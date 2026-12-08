// Lean compiler output
// Module: Lean.Meta.Match.MatcherApp.Transform
// Imports: public import Lean.Meta.Match.MatcherApp.Basic public import Lean.Meta.Match.MatchEqsExt public import Lean.Meta.Match.AltTelescopes public import Lean.Meta.AppBuilder import Lean.Meta.Tactic.Split import Lean.Meta.Tactic.Refl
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
lean_object* l_Subarray_empty___redArg();
lean_object* l_Array_instInhabited___redArg();
lean_object* l_instInhabitedOfMonad___redArg(lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Meta_whnfForall(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkLambdaFVars(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_isExprDefEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_withLocalDeclNoLocalInstanceUpdate___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
lean_object* l_Lean_Meta_instantiateForall(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Exception_isInterrupt(lean_object*);
uint8_t l_Lean_Exception_isRuntime(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Lean_Meta_isProof(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkEqHEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkArrow(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_isHEq(lean_object*);
size_t lean_array_size(lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_infer_type(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_MatcherApp_altNumParams(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Expr_getAppNumArgs(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_Lean_Expr_getRevArg_x21(lean_object*, lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_forallTelescopeReducingAux(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_forallTelescopeReducingAuxAux(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_Lean_mkConst(lean_object*, lean_object*);
lean_object* l_Lean_mkAppN(lean_object*, lean_object*);
lean_object* l_Lean_Expr_app___override(lean_object*, lean_object*);
lean_object* l_Lean_Meta_isTypeCorrect(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_instInhabitedExpr;
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_kabstract(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_expr_instantiate1(lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_set(lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_lambdaTelescopeImp(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Array_zip___redArg(lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Lean_Expr_fvarId_x21(lean_object*);
lean_object* l_Lean_LocalContext_setUserName(lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* l_Lean_MessageLog_add(lean_object*, lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l___private_Lean_Log_0__Lean_MessageData_appendDescriptionWidgetIfNamed(lean_object*);
lean_object* l_Lean_FileMap_toPosition(lean_object*, lean_object*);
uint8_t l_Lean_MessageData_hasTag(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getTailPos_x3f(lean_object*, uint8_t);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getPos_x3f(lean_object*, uint8_t);
uint8_t l_Lean_instBEqMessageSeverity_beq(uint8_t, uint8_t);
lean_object* l_Lean_Core_instMonadOptionsCoreM_checkedOptions(lean_object*);
extern lean_object* l_Lean_warningAsError;
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
uint8_t l_Lean_MessageData_hasSyntheticSorry(lean_object*);
lean_object* l_Lean_Meta_instantiateLambda(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_getLevel___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkLambdaFVars___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Array_toSubarray___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_hasFVar(lean_object*);
uint8_t l_Lean_instBEqFVarId_beq(lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofExpr(lean_object*);
lean_object* l_Subarray_copy___redArg(lean_object*);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_instantiateLambda___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_lambdaTelescope___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Meta_forallBoundedTelescope___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_throwError___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_FVarId_getUserName___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Lean_Meta_mkEqRefl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkHEqRefl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkEqHEq___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_isProof___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_isCasesOnRecursor(lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Lean_indentExpr(lean_object*);
lean_object* l_WellFounded_opaqueFix_u2083___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_inferArgumentTypesN___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_indentD(lean_object*);
lean_object* l_Lean_Meta_check___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mapErrorImp___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_panic___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkAppM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_instantiateForall___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Match_forallAltVarsTelescope___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Match_getEquationsFor___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Array_reverse___redArg(lean_object*);
lean_object* l_Lean_MessageData_ofName(lean_object*);
lean_object* l_Lean_Meta_Match_MatcherInfo_getNumDiscrEqs(lean_object*);
lean_object* l_Lean_Meta_getMatcherInfo_x3f___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_whnfD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_isFVar(lean_object*);
lean_object* l_Lean_Expr_replaceFVar(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_getLevel(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkFreshExprSyntheticOpaqueMVar(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_mvarId_x21(lean_object*);
lean_object* l_Lean_Meta_Split_simpMatchTarget(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MVarId_refl(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkEqMPR(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MVarId_admit(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_arrowDomainsN(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_sort___override(lean_object*);
lean_object* l_Lean_Meta_MatcherApp_toExpr(lean_object*);
lean_object* l_Lean_mkArrowN(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Level_succ___override(lean_object*);
lean_object* l_Lean_Meta_inferArgumentTypesN(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_FVarId_getUserName___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_get_match_equations_for(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkAppM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Match_Extension_getMatcherInfo_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_lambdaBoundedTelescope___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__1___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_lambdaBoundedTelescope___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__1___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_lambdaBoundedTelescope___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__1___redArg(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_lambdaBoundedTelescope___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_lambdaBoundedTelescope___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_lambdaBoundedTelescope___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__0(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "unexpected type at MatcherApp.addArg"};
static const lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___closed__0 = (const lean_object*)&l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___closed__1;
static const lean_string_object l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 81, .m_capacity = 81, .m_length = 80, .m_data = "unexpected matcher application, insufficient number of parameters in alternative"};
static const lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___closed__2 = (const lean_object*)&l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___closed__2_value;
static lean_once_cell_t l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___closed__3;
static const lean_string_object l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 55, .m_capacity = 55, .m_length = 54, .m_data = "unexpected matcher application, alternative must have "};
static const lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___closed__4 = (const lean_object*)&l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___closed__4_value;
static lean_once_cell_t l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___closed__5;
static const lean_string_object l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = " parameters"};
static const lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___closed__6 = (const lean_object*)&l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___closed__6_value;
static lean_once_cell_t l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___closed__7;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___usize___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 90, .m_capacity = 90, .m_length = 89, .m_data = "failed to add argument to matcher application, argument type was not refined by `casesOn`"};
static const lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___usize___closed__0 = (const lean_object*)&l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___usize___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___usize___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___usize___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___usize(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_lambdaTelescope___at___00Lean_Meta_MatcherApp_addArg_spec__1___redArg(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_lambdaTelescope___at___00Lean_Meta_MatcherApp_addArg_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_lambdaTelescope___at___00Lean_Meta_MatcherApp_addArg_spec__1(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_lambdaTelescope___at___00Lean_Meta_MatcherApp_addArg_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_foldRev___at___00Nat_foldRev___at___00Lean_Meta_MatcherApp_addArg_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_foldRev___at___00Nat_foldRev___at___00Lean_Meta_MatcherApp_addArg_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_foldRev___at___00Lean_Meta_MatcherApp_addArg_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_foldRev___at___00Lean_Meta_MatcherApp_addArg_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_MatcherApp_addArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 91, .m_capacity = 91, .m_length = 90, .m_data = "failed to add argument to matcher application, type error when constructing the new motive"};
static const lean_object* l_Lean_Meta_MatcherApp_addArg___lam__0___closed__0 = (const lean_object*)&l_Lean_Meta_MatcherApp_addArg___lam__0___closed__0_value;
static lean_once_cell_t l_Lean_Meta_MatcherApp_addArg___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_MatcherApp_addArg___lam__0___closed__1;
static const lean_string_object l_Lean_Meta_MatcherApp_addArg___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 72, .m_capacity = 72, .m_length = 71, .m_data = "unexpected matcher application, motive must be lambda expression with #"};
static const lean_object* l_Lean_Meta_MatcherApp_addArg___lam__0___closed__2 = (const lean_object*)&l_Lean_Meta_MatcherApp_addArg___lam__0___closed__2_value;
static lean_once_cell_t l_Lean_Meta_MatcherApp_addArg___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_MatcherApp_addArg___lam__0___closed__3;
static const lean_string_object l_Lean_Meta_MatcherApp_addArg___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = " arguments"};
static const lean_object* l_Lean_Meta_MatcherApp_addArg___lam__0___closed__4 = (const lean_object*)&l_Lean_Meta_MatcherApp_addArg___lam__0___closed__4_value;
static lean_once_cell_t l_Lean_Meta_MatcherApp_addArg___lam__0___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_MatcherApp_addArg___lam__0___closed__5;
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_addArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_addArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_addArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_addArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_addArg_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_addArg_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_MatcherApp_refineThrough_spec__1___redArg(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_MatcherApp_refineThrough_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_MatcherApp_refineThrough_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_MatcherApp_refineThrough_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_Meta_MatcherApp_refineThrough_spec__4___redArg(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_Meta_MatcherApp_refineThrough_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_Meta_MatcherApp_refineThrough_spec__4(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_Meta_MatcherApp_refineThrough_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_MatcherApp_refineThrough_spec__2(size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_MatcherApp_refineThrough_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Array_zipWithMAux___at___00Lean_Meta_MatcherApp_refineThrough_spec__3___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 91, .m_capacity = 91, .m_length = 90, .m_data = "failed to transfer argument through matcher application, alt type must be telescope with #"};
static const lean_object* l_Array_zipWithMAux___at___00Lean_Meta_MatcherApp_refineThrough_spec__3___lam__0___closed__0 = (const lean_object*)&l_Array_zipWithMAux___at___00Lean_Meta_MatcherApp_refineThrough_spec__3___lam__0___closed__0_value;
static lean_once_cell_t l_Array_zipWithMAux___at___00Lean_Meta_MatcherApp_refineThrough_spec__3___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_zipWithMAux___at___00Lean_Meta_MatcherApp_refineThrough_spec__3___lam__0___closed__1;
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Meta_MatcherApp_refineThrough_spec__3___lam__0(uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Meta_MatcherApp_refineThrough_spec__3___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Meta_MatcherApp_refineThrough_spec__3___usize(lean_object*, lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Meta_MatcherApp_refineThrough_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Meta_MatcherApp_refineThrough_spec__3___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Meta_MatcherApp_refineThrough_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Meta_MatcherApp_refineThrough___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_MatcherApp_refineThrough___lam__0___closed__0 = (const lean_object*)&l_Lean_Meta_MatcherApp_refineThrough___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_refineThrough___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_refineThrough___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Control_0__Nat_foldRevM_loop___at___00Lean_Meta_MatcherApp_refineThrough_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Control_0__Nat_foldRevM_loop___at___00Lean_Meta_MatcherApp_refineThrough_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_MatcherApp_refineThrough___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 101, .m_capacity = 101, .m_length = 100, .m_data = "failed to transfer argument through matcher application, type error when constructing the new motive"};
static const lean_object* l_Lean_Meta_MatcherApp_refineThrough___lam__1___closed__0 = (const lean_object*)&l_Lean_Meta_MatcherApp_refineThrough___lam__1___closed__0_value;
static lean_once_cell_t l_Lean_Meta_MatcherApp_refineThrough___lam__1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_MatcherApp_refineThrough___lam__1___closed__1;
static const lean_string_object l_Lean_Meta_MatcherApp_refineThrough___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 97, .m_capacity = 97, .m_length = 96, .m_data = "failed to transfer argument through matcher application, motive must be lambda expression with #"};
static const lean_object* l_Lean_Meta_MatcherApp_refineThrough___lam__1___closed__2 = (const lean_object*)&l_Lean_Meta_MatcherApp_refineThrough___lam__1___closed__2_value;
static lean_once_cell_t l_Lean_Meta_MatcherApp_refineThrough___lam__1___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_MatcherApp_refineThrough___lam__1___closed__3;
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_refineThrough___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_refineThrough___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_refineThrough(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_refineThrough___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Control_0__Nat_foldRevM_loop___at___00Lean_Meta_MatcherApp_refineThrough_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Control_0__Nat_foldRevM_loop___at___00Lean_Meta_MatcherApp_refineThrough_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_refineThrough_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_refineThrough_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx_x27___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_withUserNamesImpl_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx_x27___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_withUserNamesImpl_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx_x27___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_withUserNamesImpl_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx_x27___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_withUserNamesImpl_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_withUserNamesImpl_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_withUserNamesImpl_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_withUserNamesImpl___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_withUserNamesImpl___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_withUserNamesImpl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_withUserNamesImpl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_withUserNames___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_withUserNames___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_withUserNames___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_withUserNames(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_forallAltTelescope_x27___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_forallAltTelescope_x27___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_forallAltTelescope_x27___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_forallAltTelescope_x27___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_forallAltTelescope_x27___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_forallAltTelescope_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_TransformAltFVars_altParams(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_TransformAltFVars_all(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__4(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Meta_MatcherApp_transform___redArg___lam__7___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__7___closed__0 = (const lean_object*)&l_Lean_Meta_MatcherApp_transform___redArg___lam__7___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__10(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__11(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__12(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__13(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__14(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__15(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Meta_MatcherApp_transform___redArg___lam__16___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__16___closed__0 = (const lean_object*)&l_Lean_Meta_MatcherApp_transform___redArg___lam__16___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__16(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__17(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__18(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__19(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__19___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__20(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__20___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__21___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__22(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__22___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__23(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__23___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__24(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__25(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__26(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__26___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__27(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__28(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__29(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__29___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__30(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__31(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__31___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__32(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__33(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__33___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__35(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__35___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_MatcherApp_transform___redArg___lam__34___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "Function"};
static const lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__34___closed__0 = (const lean_object*)&l_Lean_Meta_MatcherApp_transform___redArg___lam__34___closed__0_value;
static const lean_string_object l_Lean_Meta_MatcherApp_transform___redArg___lam__34___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "const"};
static const lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__34___closed__1 = (const lean_object*)&l_Lean_Meta_MatcherApp_transform___redArg___lam__34___closed__1_value;
static const lean_ctor_object l_Lean_Meta_MatcherApp_transform___redArg___lam__34___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_MatcherApp_transform___redArg___lam__34___closed__0_value),LEAN_SCALAR_PTR_LITERAL(225, 8, 186, 189, 152, 89, 197, 12)}};
static const lean_ctor_object l_Lean_Meta_MatcherApp_transform___redArg___lam__34___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_MatcherApp_transform___redArg___lam__34___closed__2_value_aux_0),((lean_object*)&l_Lean_Meta_MatcherApp_transform___redArg___lam__34___closed__1_value),LEAN_SCALAR_PTR_LITERAL(231, 33, 22, 82, 100, 121, 126, 178)}};
static const lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__34___closed__2 = (const lean_object*)&l_Lean_Meta_MatcherApp_transform___redArg___lam__34___closed__2_value;
static const lean_string_object l_Lean_Meta_MatcherApp_transform___redArg___lam__34___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Unit"};
static const lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__34___closed__3 = (const lean_object*)&l_Lean_Meta_MatcherApp_transform___redArg___lam__34___closed__3_value;
static const lean_ctor_object l_Lean_Meta_MatcherApp_transform___redArg___lam__34___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_MatcherApp_transform___redArg___lam__34___closed__3_value),LEAN_SCALAR_PTR_LITERAL(230, 84, 106, 234, 91, 210, 120, 136)}};
static const lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__34___closed__4 = (const lean_object*)&l_Lean_Meta_MatcherApp_transform___redArg___lam__34___closed__4_value;
static lean_once_cell_t l_Lean_Meta_MatcherApp_transform___redArg___lam__34___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__34___closed__5;
static lean_once_cell_t l_Lean_Meta_MatcherApp_transform___redArg___lam__34___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__34___closed__6;
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__34(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__34___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__36(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__36___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__37(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__38(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__38___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__39(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__39___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__40(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__40___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__41(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__41___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__42(lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_MatcherApp_transform___redArg___lam__44___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "unit"};
static const lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__44___closed__0 = (const lean_object*)&l_Lean_Meta_MatcherApp_transform___redArg___lam__44___closed__0_value;
static const lean_ctor_object l_Lean_Meta_MatcherApp_transform___redArg___lam__44___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_MatcherApp_transform___redArg___lam__34___closed__3_value),LEAN_SCALAR_PTR_LITERAL(230, 84, 106, 234, 91, 210, 120, 136)}};
static const lean_ctor_object l_Lean_Meta_MatcherApp_transform___redArg___lam__44___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_MatcherApp_transform___redArg___lam__44___closed__1_value_aux_0),((lean_object*)&l_Lean_Meta_MatcherApp_transform___redArg___lam__44___closed__0_value),LEAN_SCALAR_PTR_LITERAL(87, 186, 243, 194, 96, 12, 218, 7)}};
static const lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__44___closed__1 = (const lean_object*)&l_Lean_Meta_MatcherApp_transform___redArg___lam__44___closed__1_value;
static lean_once_cell_t l_Lean_Meta_MatcherApp_transform___redArg___lam__44___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__44___closed__2;
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__44(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__44___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_MatcherApp_transform___redArg___lam__43___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Lean.Meta.Match.MatcherApp.Transform"};
static const lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__43___closed__0 = (const lean_object*)&l_Lean_Meta_MatcherApp_transform___redArg___lam__43___closed__0_value;
static const lean_string_object l_Lean_Meta_MatcherApp_transform___redArg___lam__43___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "Lean.Meta.MatcherApp.transform"};
static const lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__43___closed__1 = (const lean_object*)&l_Lean_Meta_MatcherApp_transform___redArg___lam__43___closed__1_value;
static const lean_string_object l_Lean_Meta_MatcherApp_transform___redArg___lam__43___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 67, .m_capacity = 67, .m_length = 66, .m_data = "assertion violation: ys.size == splitterAltInfo.numFields\n        "};
static const lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__43___closed__2 = (const lean_object*)&l_Lean_Meta_MatcherApp_transform___redArg___lam__43___closed__2_value;
static lean_once_cell_t l_Lean_Meta_MatcherApp_transform___redArg___lam__43___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__43___closed__3;
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__43(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__43___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__45(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_MatcherApp_transform___redArg___lam__46___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 52, .m_capacity = 52, .m_length = 51, .m_data = "assertion violation: altInfo.numOverlaps = 0\n      "};
static const lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__46___closed__0 = (const lean_object*)&l_Lean_Meta_MatcherApp_transform___redArg___lam__46___closed__0_value;
static lean_once_cell_t l_Lean_Meta_MatcherApp_transform___redArg___lam__46___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__46___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__46(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__46___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__47(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__47___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__48(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__48___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__49(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__49___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__50(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_MatcherApp_transform___redArg___lam__53___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 75, .m_capacity = 75, .m_length = 74, .m_data = "failed to transform matcher, type error when constructing splitter motive:"};
static const lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__53___closed__0 = (const lean_object*)&l_Lean_Meta_MatcherApp_transform___redArg___lam__53___closed__0_value;
static lean_once_cell_t l_Lean_Meta_MatcherApp_transform___redArg___lam__53___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__53___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__53(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__53___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__51(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__51___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__52(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__52___boxed(lean_object**);
static const lean_string_object l_Lean_Meta_MatcherApp_transform___redArg___lam__55___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 70, .m_capacity = 70, .m_length = 69, .m_data = "failed to transform matcher, type error when constructing new motive:"};
static const lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__55___closed__0 = (const lean_object*)&l_Lean_Meta_MatcherApp_transform___redArg___lam__55___closed__0_value;
static lean_once_cell_t l_Lean_Meta_MatcherApp_transform___redArg___lam__55___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__55___closed__1;
static const lean_string_object l_Lean_Meta_MatcherApp_transform___redArg___lam__55___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 83, .m_capacity = 83, .m_length = 82, .m_data = "failed to transform matcher, type error when constructing new pre-splitter motive:"};
static const lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__55___closed__2 = (const lean_object*)&l_Lean_Meta_MatcherApp_transform___redArg___lam__55___closed__2_value;
static lean_once_cell_t l_Lean_Meta_MatcherApp_transform___redArg___lam__55___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__55___closed__3;
static const lean_string_object l_Lean_Meta_MatcherApp_transform___redArg___lam__55___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "\nfailed with"};
static const lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__55___closed__4 = (const lean_object*)&l_Lean_Meta_MatcherApp_transform___redArg___lam__55___closed__4_value;
static lean_once_cell_t l_Lean_Meta_MatcherApp_transform___redArg___lam__55___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__55___closed__5;
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__55(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__55___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__54(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__54___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__56(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__58(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__58___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__57(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__57___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__59(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__59___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__60(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__60___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__61(lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_MatcherApp_transform___redArg___lam__63___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "matcher "};
static const lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__63___closed__0 = (const lean_object*)&l_Lean_Meta_MatcherApp_transform___redArg___lam__63___closed__0_value;
static lean_once_cell_t l_Lean_Meta_MatcherApp_transform___redArg___lam__63___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__63___closed__1;
static const lean_string_object l_Lean_Meta_MatcherApp_transform___redArg___lam__63___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = " has no MatchInfo found"};
static const lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__63___closed__2 = (const lean_object*)&l_Lean_Meta_MatcherApp_transform___redArg___lam__63___closed__2_value;
static lean_once_cell_t l_Lean_Meta_MatcherApp_transform___redArg___lam__63___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__63___closed__3;
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__63(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__63___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__64(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__64___boxed(lean_object**);
static lean_once_cell_t l_Lean_Meta_MatcherApp_transform___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_MatcherApp_transform___redArg___closed__0;
static lean_once_cell_t l_Lean_Meta_MatcherApp_transform___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_MatcherApp_transform___redArg___closed__1;
static lean_once_cell_t l_Lean_Meta_MatcherApp_transform___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_MatcherApp_transform___redArg___closed__2;
static lean_once_cell_t l_Lean_Meta_MatcherApp_transform___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_MatcherApp_transform___redArg___closed__3;
static lean_once_cell_t l_Lean_Meta_MatcherApp_transform___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_MatcherApp_transform___redArg___closed__4;
static lean_once_cell_t l_Lean_Meta_MatcherApp_transform___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_MatcherApp_transform___redArg___closed__5;
static lean_once_cell_t l_Lean_Meta_MatcherApp_transform___redArg___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_MatcherApp_transform___redArg___closed__6;
static lean_once_cell_t l_Lean_Meta_MatcherApp_transform___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_MatcherApp_transform___redArg___closed__7;
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_inferMatchType___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_inferMatchType___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_inferMatchType___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_inferMatchType___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1_spec__11(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1_spec__11___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Elab"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1___lam__0___closed__0 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1___lam__0___closed__0_value;
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1___lam__0___closed__1 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1___lam__0___closed__1_value;
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "unsolvedGoals"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1___lam__0___closed__2 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1___lam__0___closed__2_value;
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "synthPlaceholder"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1___lam__0___closed__3 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1___lam__0___closed__3_value;
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lean"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1___lam__0___closed__4 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1___lam__0___closed__4_value;
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1___lam__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "inductionWithNoAlts"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1___lam__0___closed__5 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1___lam__0___closed__5_value;
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1___lam__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "_namedError"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1___lam__0___closed__6 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1___lam__0___closed__6_value;
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1___lam__0___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1___lam__0___closed__7 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1___lam__0___closed__7_value;
LEAN_EXPORT uint8_t l_Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1___lam__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1___lam__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1___closed__0 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_MatcherApp_inferMatchType___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "Cannot close goal after splitting: "};
static const lean_object* l_Lean_Meta_MatcherApp_inferMatchType___lam__2___closed__0 = (const lean_object*)&l_Lean_Meta_MatcherApp_inferMatchType___lam__2___closed__0_value;
static lean_once_cell_t l_Lean_Meta_MatcherApp_inferMatchType___lam__2___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_MatcherApp_inferMatchType___lam__2___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_inferMatchType___lam__2(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_inferMatchType___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Meta_MatcherApp_inferMatchType_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Meta_MatcherApp_inferMatchType_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___redArg___usize___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Type "};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___redArg___usize___closed__0 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___redArg___usize___closed__0_value;
static lean_once_cell_t l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___redArg___usize___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___redArg___usize___closed__1;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___redArg___usize___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = " of alternative "};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___redArg___usize___closed__2 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___redArg___usize___closed__2_value;
static lean_once_cell_t l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___redArg___usize___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___redArg___usize___closed__3;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___redArg___usize___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = " still depends on "};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___redArg___usize___closed__4 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___redArg___usize___closed__4_value;
static lean_once_cell_t l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___redArg___usize___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___redArg___usize___closed__5;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___redArg___usize(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Meta_MatcherApp_inferMatchType_spec__3___redArg___lam__0(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Meta_MatcherApp_inferMatchType_spec__3___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Meta_MatcherApp_inferMatchType_spec__3___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Meta_MatcherApp_inferMatchType_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Meta_MatcherApp_inferMatchType___lam__3___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_MatcherApp_inferMatchType___lam__3___closed__0;
static lean_once_cell_t l_Lean_Meta_MatcherApp_inferMatchType___lam__3___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_MatcherApp_inferMatchType___lam__3___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_inferMatchType___lam__3(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_inferMatchType___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_forallAltTelescope_x27___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__13___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_forallAltTelescope_x27___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__13___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_forallAltTelescope_x27___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__13___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_forallAltTelescope_x27___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__13___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_panic___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__11___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__11___closed__0;
static const lean_closure_object l_panic___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__11___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__11___closed__1 = (const lean_object*)&l_panic___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__11___closed__1_value;
static const lean_closure_object l_panic___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__11___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__1___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__11___closed__2 = (const lean_object*)&l_panic___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__11___closed__2_value;
static const lean_closure_object l_panic___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__11___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instMonadMetaM___lam__0___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__11___closed__3 = (const lean_object*)&l_panic___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__11___closed__3_value;
static const lean_closure_object l_panic___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__11___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instMonadMetaM___lam__1___boxed, .m_arity = 9, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__11___closed__4 = (const lean_object*)&l_panic___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__11___closed__4_value;
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__11(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___lam__3(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___lam__3___boxed(lean_object**);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__12(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___usize(size_t, lean_object*, uint8_t, size_t, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__7(uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4___lam__3(lean_object*, lean_object*, lean_object*, uint8_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__8(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__5___redArg(size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___lam__5(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_withUserNames___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__9___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_withUserNames___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__9___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___usize___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___lam__3___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___usize___closed__0 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___usize___closed__0_value;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___usize(size_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__6(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_getMatcherInfo_x3f___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__15___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_getMatcherInfo_x3f___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__15___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4___boxed__const__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + sizeof(size_t)*1, .m_other = 0, .m_tag = 0}, .m_objs = {(lean_object*)(size_t)(0ULL)}};
LEAN_EXPORT const lean_object* l_Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4___boxed__const__1 = (const lean_object*)&l_Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4___boxed__const__1_value;
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_MatcherApp_inferMatchType___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_MatcherApp_inferMatchType___lam__0___boxed, .m_arity = 6, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_MatcherApp_inferMatchType___closed__0 = (const lean_object*)&l_Lean_Meta_MatcherApp_inferMatchType___closed__0_value;
static const lean_closure_object l_Lean_Meta_MatcherApp_inferMatchType___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_MatcherApp_inferMatchType___lam__1___boxed, .m_arity = 6, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_MatcherApp_inferMatchType___closed__1 = (const lean_object*)&l_Lean_Meta_MatcherApp_inferMatchType___closed__1_value;
static const lean_closure_object l_Lean_Meta_MatcherApp_inferMatchType___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_MatcherApp_inferMatchType___lam__2___boxed, .m_arity = 10, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))} };
static const lean_object* l_Lean_Meta_MatcherApp_inferMatchType___closed__2 = (const lean_object*)&l_Lean_Meta_MatcherApp_inferMatchType___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_inferMatchType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_inferMatchType___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Meta_MatcherApp_inferMatchType_spec__3(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Meta_MatcherApp_inferMatchType_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_withUserNames___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_withUserNames___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_forallAltTelescope_x27___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__13(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_forallAltTelescope_x27___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_getMatcherInfo_x3f___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__15(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_getMatcherInfo_x3f___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__15___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__5(size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_lambdaBoundedTelescope___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__1___redArg___lam__0(lean_object* v_k_1_, lean_object* v_b_2_, lean_object* v_c_3_, lean_object* v___y_4_, lean_object* v___y_5_, lean_object* v___y_6_, lean_object* v___y_7_){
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
LEAN_EXPORT lean_object* l_Lean_Meta_lambdaBoundedTelescope___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__1___redArg___lam__0___boxed(lean_object* v_k_10_, lean_object* v_b_11_, lean_object* v_c_12_, lean_object* v___y_13_, lean_object* v___y_14_, lean_object* v___y_15_, lean_object* v___y_16_, lean_object* v___y_17_){
_start:
{
lean_object* v_res_18_; 
v_res_18_ = l_Lean_Meta_lambdaBoundedTelescope___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__1___redArg___lam__0(v_k_10_, v_b_11_, v_c_12_, v___y_13_, v___y_14_, v___y_15_, v___y_16_);
lean_dec(v___y_16_);
lean_dec_ref(v___y_15_);
lean_dec(v___y_14_);
lean_dec_ref(v___y_13_);
return v_res_18_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_lambdaBoundedTelescope___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__1___redArg(lean_object* v_e_19_, lean_object* v_maxFVars_20_, lean_object* v_k_21_, uint8_t v_cleanupAnnotations_22_, lean_object* v___y_23_, lean_object* v___y_24_, lean_object* v___y_25_, lean_object* v___y_26_){
_start:
{
lean_object* v___f_28_; uint8_t v___x_29_; uint8_t v___x_30_; lean_object* v___x_31_; lean_object* v___x_32_; 
v___f_28_ = lean_alloc_closure((void*)(l_Lean_Meta_lambdaBoundedTelescope___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__1___redArg___lam__0___boxed), 8, 1);
lean_closure_set(v___f_28_, 0, v_k_21_);
v___x_29_ = 1;
v___x_30_ = 0;
v___x_31_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_31_, 0, v_maxFVars_20_);
v___x_32_ = l___private_Lean_Meta_Basic_0__Lean_Meta_lambdaTelescopeImp(lean_box(0), v_e_19_, v___x_29_, v___x_30_, v___x_29_, v___x_30_, v___x_31_, v___f_28_, v_cleanupAnnotations_22_, v___y_23_, v___y_24_, v___y_25_, v___y_26_);
lean_dec_ref_known(v___x_31_, 1);
if (lean_obj_tag(v___x_32_) == 0)
{
lean_object* v_a_33_; lean_object* v___x_35_; uint8_t v_isShared_36_; uint8_t v_isSharedCheck_40_; 
v_a_33_ = lean_ctor_get(v___x_32_, 0);
v_isSharedCheck_40_ = !lean_is_exclusive(v___x_32_);
if (v_isSharedCheck_40_ == 0)
{
v___x_35_ = v___x_32_;
v_isShared_36_ = v_isSharedCheck_40_;
goto v_resetjp_34_;
}
else
{
lean_inc(v_a_33_);
lean_dec(v___x_32_);
v___x_35_ = lean_box(0);
v_isShared_36_ = v_isSharedCheck_40_;
goto v_resetjp_34_;
}
v_resetjp_34_:
{
lean_object* v___x_38_; 
if (v_isShared_36_ == 0)
{
v___x_38_ = v___x_35_;
goto v_reusejp_37_;
}
else
{
lean_object* v_reuseFailAlloc_39_; 
v_reuseFailAlloc_39_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_39_, 0, v_a_33_);
v___x_38_ = v_reuseFailAlloc_39_;
goto v_reusejp_37_;
}
v_reusejp_37_:
{
return v___x_38_;
}
}
}
else
{
lean_object* v_a_41_; lean_object* v___x_43_; uint8_t v_isShared_44_; uint8_t v_isSharedCheck_48_; 
v_a_41_ = lean_ctor_get(v___x_32_, 0);
v_isSharedCheck_48_ = !lean_is_exclusive(v___x_32_);
if (v_isSharedCheck_48_ == 0)
{
v___x_43_ = v___x_32_;
v_isShared_44_ = v_isSharedCheck_48_;
goto v_resetjp_42_;
}
else
{
lean_inc(v_a_41_);
lean_dec(v___x_32_);
v___x_43_ = lean_box(0);
v_isShared_44_ = v_isSharedCheck_48_;
goto v_resetjp_42_;
}
v_resetjp_42_:
{
lean_object* v___x_46_; 
if (v_isShared_44_ == 0)
{
v___x_46_ = v___x_43_;
goto v_reusejp_45_;
}
else
{
lean_object* v_reuseFailAlloc_47_; 
v_reuseFailAlloc_47_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_47_, 0, v_a_41_);
v___x_46_ = v_reuseFailAlloc_47_;
goto v_reusejp_45_;
}
v_reusejp_45_:
{
return v___x_46_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_lambdaBoundedTelescope___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__1___redArg___boxed(lean_object* v_e_49_, lean_object* v_maxFVars_50_, lean_object* v_k_51_, lean_object* v_cleanupAnnotations_52_, lean_object* v___y_53_, lean_object* v___y_54_, lean_object* v___y_55_, lean_object* v___y_56_, lean_object* v___y_57_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_58_; lean_object* v_res_59_; 
v_cleanupAnnotations_boxed_58_ = lean_unbox(v_cleanupAnnotations_52_);
v_res_59_ = l_Lean_Meta_lambdaBoundedTelescope___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__1___redArg(v_e_49_, v_maxFVars_50_, v_k_51_, v_cleanupAnnotations_boxed_58_, v___y_53_, v___y_54_, v___y_55_, v___y_56_);
lean_dec(v___y_56_);
lean_dec_ref(v___y_55_);
lean_dec(v___y_54_);
lean_dec_ref(v___y_53_);
return v_res_59_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_lambdaBoundedTelescope___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__1(lean_object* v_00_u03b1_60_, lean_object* v_e_61_, lean_object* v_maxFVars_62_, lean_object* v_k_63_, uint8_t v_cleanupAnnotations_64_, lean_object* v___y_65_, lean_object* v___y_66_, lean_object* v___y_67_, lean_object* v___y_68_){
_start:
{
lean_object* v___x_70_; 
v___x_70_ = l_Lean_Meta_lambdaBoundedTelescope___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__1___redArg(v_e_61_, v_maxFVars_62_, v_k_63_, v_cleanupAnnotations_64_, v___y_65_, v___y_66_, v___y_67_, v___y_68_);
return v___x_70_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_lambdaBoundedTelescope___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__1___boxed(lean_object* v_00_u03b1_71_, lean_object* v_e_72_, lean_object* v_maxFVars_73_, lean_object* v_k_74_, lean_object* v_cleanupAnnotations_75_, lean_object* v___y_76_, lean_object* v___y_77_, lean_object* v___y_78_, lean_object* v___y_79_, lean_object* v___y_80_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_81_; lean_object* v_res_82_; 
v_cleanupAnnotations_boxed_81_ = lean_unbox(v_cleanupAnnotations_75_);
v_res_82_ = l_Lean_Meta_lambdaBoundedTelescope___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__1(v_00_u03b1_71_, v_e_72_, v_maxFVars_73_, v_k_74_, v_cleanupAnnotations_boxed_81_, v___y_76_, v___y_77_, v___y_78_, v___y_79_);
lean_dec(v___y_79_);
lean_dec_ref(v___y_78_);
lean_dec(v___y_77_);
lean_dec_ref(v___y_76_);
return v_res_82_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__0(lean_object* v_xs_83_, lean_object* v_alt_84_, uint8_t v___x_85_, uint8_t v_refined_86_, lean_object* v_unrefinedArgType_87_, lean_object* v_binderType_88_, lean_object* v_x_89_, lean_object* v___y_90_, lean_object* v___y_91_, lean_object* v___y_92_, lean_object* v___y_93_){
_start:
{
uint8_t v_refined_96_; 
if (v_refined_86_ == 0)
{
lean_object* v___x_119_; 
v___x_119_ = l_Lean_Meta_isExprDefEq(v_unrefinedArgType_87_, v_binderType_88_, v___y_90_, v___y_91_, v___y_92_, v___y_93_);
if (lean_obj_tag(v___x_119_) == 0)
{
lean_object* v_a_120_; uint8_t v___x_121_; 
v_a_120_ = lean_ctor_get(v___x_119_, 0);
lean_inc(v_a_120_);
lean_dec_ref_known(v___x_119_, 1);
v___x_121_ = lean_unbox(v_a_120_);
lean_dec(v_a_120_);
if (v___x_121_ == 0)
{
v_refined_96_ = v___x_85_;
goto v___jp_95_;
}
else
{
v_refined_96_ = v_refined_86_;
goto v___jp_95_;
}
}
else
{
lean_object* v_a_122_; lean_object* v___x_124_; uint8_t v_isShared_125_; uint8_t v_isSharedCheck_129_; 
lean_dec_ref(v_x_89_);
lean_dec_ref(v_alt_84_);
lean_dec_ref(v_xs_83_);
v_a_122_ = lean_ctor_get(v___x_119_, 0);
v_isSharedCheck_129_ = !lean_is_exclusive(v___x_119_);
if (v_isSharedCheck_129_ == 0)
{
v___x_124_ = v___x_119_;
v_isShared_125_ = v_isSharedCheck_129_;
goto v_resetjp_123_;
}
else
{
lean_inc(v_a_122_);
lean_dec(v___x_119_);
v___x_124_ = lean_box(0);
v_isShared_125_ = v_isSharedCheck_129_;
goto v_resetjp_123_;
}
v_resetjp_123_:
{
lean_object* v___x_127_; 
if (v_isShared_125_ == 0)
{
v___x_127_ = v___x_124_;
goto v_reusejp_126_;
}
else
{
lean_object* v_reuseFailAlloc_128_; 
v_reuseFailAlloc_128_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_128_, 0, v_a_122_);
v___x_127_ = v_reuseFailAlloc_128_;
goto v_reusejp_126_;
}
v_reusejp_126_:
{
return v___x_127_;
}
}
}
}
else
{
lean_dec_ref(v_binderType_88_);
lean_dec_ref(v_unrefinedArgType_87_);
v_refined_96_ = v_refined_86_;
goto v___jp_95_;
}
v___jp_95_:
{
lean_object* v___x_97_; uint8_t v___x_98_; uint8_t v___x_99_; lean_object* v___x_100_; 
v___x_97_ = lean_array_push(v_xs_83_, v_x_89_);
v___x_98_ = 0;
v___x_99_ = 1;
v___x_100_ = l_Lean_Meta_mkLambdaFVars(v___x_97_, v_alt_84_, v___x_98_, v___x_85_, v___x_98_, v___x_85_, v___x_99_, v___y_90_, v___y_91_, v___y_92_, v___y_93_);
lean_dec_ref(v___x_97_);
if (lean_obj_tag(v___x_100_) == 0)
{
lean_object* v_a_101_; lean_object* v___x_103_; uint8_t v_isShared_104_; uint8_t v_isSharedCheck_110_; 
v_a_101_ = lean_ctor_get(v___x_100_, 0);
v_isSharedCheck_110_ = !lean_is_exclusive(v___x_100_);
if (v_isSharedCheck_110_ == 0)
{
v___x_103_ = v___x_100_;
v_isShared_104_ = v_isSharedCheck_110_;
goto v_resetjp_102_;
}
else
{
lean_inc(v_a_101_);
lean_dec(v___x_100_);
v___x_103_ = lean_box(0);
v_isShared_104_ = v_isSharedCheck_110_;
goto v_resetjp_102_;
}
v_resetjp_102_:
{
lean_object* v___x_105_; lean_object* v___x_106_; lean_object* v___x_108_; 
v___x_105_ = lean_box(v_refined_96_);
v___x_106_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_106_, 0, v_a_101_);
lean_ctor_set(v___x_106_, 1, v___x_105_);
if (v_isShared_104_ == 0)
{
lean_ctor_set(v___x_103_, 0, v___x_106_);
v___x_108_ = v___x_103_;
goto v_reusejp_107_;
}
else
{
lean_object* v_reuseFailAlloc_109_; 
v_reuseFailAlloc_109_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_109_, 0, v___x_106_);
v___x_108_ = v_reuseFailAlloc_109_;
goto v_reusejp_107_;
}
v_reusejp_107_:
{
return v___x_108_;
}
}
}
else
{
lean_object* v_a_111_; lean_object* v___x_113_; uint8_t v_isShared_114_; uint8_t v_isSharedCheck_118_; 
v_a_111_ = lean_ctor_get(v___x_100_, 0);
v_isSharedCheck_118_ = !lean_is_exclusive(v___x_100_);
if (v_isSharedCheck_118_ == 0)
{
v___x_113_ = v___x_100_;
v_isShared_114_ = v_isSharedCheck_118_;
goto v_resetjp_112_;
}
else
{
lean_inc(v_a_111_);
lean_dec(v___x_100_);
v___x_113_ = lean_box(0);
v_isShared_114_ = v_isSharedCheck_118_;
goto v_resetjp_112_;
}
v_resetjp_112_:
{
lean_object* v___x_116_; 
if (v_isShared_114_ == 0)
{
v___x_116_ = v___x_113_;
goto v_reusejp_115_;
}
else
{
lean_object* v_reuseFailAlloc_117_; 
v_reuseFailAlloc_117_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_117_, 0, v_a_111_);
v___x_116_ = v_reuseFailAlloc_117_;
goto v_reusejp_115_;
}
v_reusejp_115_:
{
return v___x_116_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__0___boxed(lean_object* v_xs_130_, lean_object* v_alt_131_, lean_object* v___x_132_, lean_object* v_refined_133_, lean_object* v_unrefinedArgType_134_, lean_object* v_binderType_135_, lean_object* v_x_136_, lean_object* v___y_137_, lean_object* v___y_138_, lean_object* v___y_139_, lean_object* v___y_140_, lean_object* v___y_141_){
_start:
{
uint8_t v___x_3924__boxed_142_; uint8_t v_refined_boxed_143_; lean_object* v_res_144_; 
v___x_3924__boxed_142_ = lean_unbox(v___x_132_);
v_refined_boxed_143_ = lean_unbox(v_refined_133_);
v_res_144_ = l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__0(v_xs_130_, v_alt_131_, v___x_3924__boxed_142_, v_refined_boxed_143_, v_unrefinedArgType_134_, v_binderType_135_, v_x_136_, v___y_137_, v___y_138_, v___y_139_, v___y_140_);
lean_dec(v___y_140_);
lean_dec_ref(v___y_139_);
lean_dec(v___y_138_);
lean_dec_ref(v___y_137_);
return v_res_144_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__0_spec__0(lean_object* v_msgData_145_, lean_object* v___y_146_, lean_object* v___y_147_, lean_object* v___y_148_, lean_object* v___y_149_){
_start:
{
lean_object* v___x_151_; lean_object* v_env_152_; uint8_t v___x_153_; lean_object* v_env_154_; lean_object* v___x_155_; lean_object* v_toCold_156_; lean_object* v_mctx_157_; lean_object* v_lctx_158_; lean_object* v_options_159_; lean_object* v___x_160_; lean_object* v___x_161_; lean_object* v___x_162_; 
v___x_151_ = lean_st_ref_get(v___y_149_);
v_env_152_ = lean_ctor_get(v___x_151_, 0);
lean_inc_ref(v_env_152_);
lean_dec(v___x_151_);
v___x_153_ = 0;
v_env_154_ = l_Lean_Environment_setRecordingDeps(v_env_152_, v___x_153_);
v___x_155_ = lean_st_ref_get(v___y_147_);
v_toCold_156_ = lean_ctor_get(v___y_148_, 0);
v_mctx_157_ = lean_ctor_get(v___x_155_, 0);
lean_inc_ref(v_mctx_157_);
lean_dec(v___x_155_);
v_lctx_158_ = lean_ctor_get(v___y_146_, 2);
v_options_159_ = lean_ctor_get(v_toCold_156_, 2);
lean_inc_ref(v_options_159_);
lean_inc_ref(v_lctx_158_);
v___x_160_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_160_, 0, v_env_154_);
lean_ctor_set(v___x_160_, 1, v_mctx_157_);
lean_ctor_set(v___x_160_, 2, v_lctx_158_);
lean_ctor_set(v___x_160_, 3, v_options_159_);
v___x_161_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_161_, 0, v___x_160_);
lean_ctor_set(v___x_161_, 1, v_msgData_145_);
v___x_162_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_162_, 0, v___x_161_);
return v___x_162_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__0_spec__0___boxed(lean_object* v_msgData_163_, lean_object* v___y_164_, lean_object* v___y_165_, lean_object* v___y_166_, lean_object* v___y_167_, lean_object* v___y_168_){
_start:
{
lean_object* v_res_169_; 
v_res_169_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__0_spec__0(v_msgData_163_, v___y_164_, v___y_165_, v___y_166_, v___y_167_);
lean_dec(v___y_167_);
lean_dec_ref(v___y_166_);
lean_dec(v___y_165_);
lean_dec_ref(v___y_164_);
return v_res_169_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__0___redArg(lean_object* v_msg_170_, lean_object* v___y_171_, lean_object* v___y_172_, lean_object* v___y_173_, lean_object* v___y_174_){
_start:
{
lean_object* v_ref_176_; lean_object* v___x_177_; lean_object* v_a_178_; lean_object* v___x_180_; uint8_t v_isShared_181_; uint8_t v_isSharedCheck_186_; 
v_ref_176_ = lean_ctor_get(v___y_173_, 2);
v___x_177_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__0_spec__0(v_msg_170_, v___y_171_, v___y_172_, v___y_173_, v___y_174_);
v_a_178_ = lean_ctor_get(v___x_177_, 0);
v_isSharedCheck_186_ = !lean_is_exclusive(v___x_177_);
if (v_isSharedCheck_186_ == 0)
{
v___x_180_ = v___x_177_;
v_isShared_181_ = v_isSharedCheck_186_;
goto v_resetjp_179_;
}
else
{
lean_inc(v_a_178_);
lean_dec(v___x_177_);
v___x_180_ = lean_box(0);
v_isShared_181_ = v_isSharedCheck_186_;
goto v_resetjp_179_;
}
v_resetjp_179_:
{
lean_object* v___x_182_; lean_object* v___x_184_; 
lean_inc(v_ref_176_);
v___x_182_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_182_, 0, v_ref_176_);
lean_ctor_set(v___x_182_, 1, v_a_178_);
if (v_isShared_181_ == 0)
{
lean_ctor_set_tag(v___x_180_, 1);
lean_ctor_set(v___x_180_, 0, v___x_182_);
v___x_184_ = v___x_180_;
goto v_reusejp_183_;
}
else
{
lean_object* v_reuseFailAlloc_185_; 
v_reuseFailAlloc_185_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_185_, 0, v___x_182_);
v___x_184_ = v_reuseFailAlloc_185_;
goto v_reusejp_183_;
}
v_reusejp_183_:
{
return v___x_184_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__0___redArg___boxed(lean_object* v_msg_187_, lean_object* v___y_188_, lean_object* v___y_189_, lean_object* v___y_190_, lean_object* v___y_191_, lean_object* v___y_192_){
_start:
{
lean_object* v_res_193_; 
v_res_193_ = l_Lean_throwError___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__0___redArg(v_msg_187_, v___y_188_, v___y_189_, v___y_190_, v___y_191_);
lean_dec(v___y_191_);
lean_dec_ref(v___y_190_);
lean_dec(v___y_189_);
lean_dec_ref(v___y_188_);
return v_res_193_;
}
}
static lean_object* _init_l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___closed__1(void){
_start:
{
lean_object* v___x_195_; lean_object* v___x_196_; 
v___x_195_ = ((lean_object*)(l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___closed__0));
v___x_196_ = l_Lean_stringToMessageData(v___x_195_);
return v___x_196_;
}
}
static lean_object* _init_l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___closed__3(void){
_start:
{
lean_object* v___x_198_; lean_object* v___x_199_; 
v___x_198_ = ((lean_object*)(l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___closed__2));
v___x_199_ = l_Lean_stringToMessageData(v___x_198_);
return v___x_199_;
}
}
static lean_object* _init_l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___closed__5(void){
_start:
{
lean_object* v___x_201_; lean_object* v___x_202_; 
v___x_201_ = ((lean_object*)(l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___closed__4));
v___x_202_ = l_Lean_stringToMessageData(v___x_201_);
return v___x_202_;
}
}
static lean_object* _init_l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___closed__7(void){
_start:
{
lean_object* v___x_204_; lean_object* v___x_205_; 
v___x_204_ = ((lean_object*)(l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___closed__6));
v___x_205_ = l_Lean_stringToMessageData(v___x_204_);
return v___x_205_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1(uint8_t v___x_206_, uint8_t v_refined_207_, lean_object* v_unrefinedArgType_208_, lean_object* v_binderType_209_, lean_object* v_numParams_210_, lean_object* v_xs_211_, lean_object* v_alt_212_, lean_object* v___y_213_, lean_object* v___y_214_, lean_object* v___y_215_, lean_object* v___y_216_){
_start:
{
lean_object* v___y_219_; lean_object* v___y_220_; lean_object* v___y_221_; lean_object* v___y_222_; lean_object* v_a_223_; lean_object* v___x_270_; uint8_t v___x_271_; 
v___x_270_ = lean_array_get_size(v_xs_211_);
v___x_271_ = lean_nat_dec_eq(v___x_270_, v_numParams_210_);
if (v___x_271_ == 0)
{
lean_object* v___x_272_; lean_object* v___x_273_; lean_object* v___x_274_; lean_object* v___x_275_; lean_object* v___x_276_; lean_object* v___x_277_; lean_object* v___x_278_; lean_object* v___x_279_; 
v___x_272_ = lean_obj_once(&l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___closed__5, &l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___closed__5_once, _init_l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___closed__5);
v___x_273_ = l_Nat_reprFast(v_numParams_210_);
v___x_274_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_274_, 0, v___x_273_);
v___x_275_ = l_Lean_MessageData_ofFormat(v___x_274_);
v___x_276_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_276_, 0, v___x_272_);
lean_ctor_set(v___x_276_, 1, v___x_275_);
v___x_277_ = lean_obj_once(&l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___closed__7, &l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___closed__7_once, _init_l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___closed__7);
v___x_278_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_278_, 0, v___x_276_);
lean_ctor_set(v___x_278_, 1, v___x_277_);
v___x_279_ = l_Lean_throwError___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__0___redArg(v___x_278_, v___y_213_, v___y_214_, v___y_215_, v___y_216_);
if (lean_obj_tag(v___x_279_) == 0)
{
lean_dec_ref_known(v___x_279_, 1);
goto v___jp_243_;
}
else
{
lean_object* v_a_280_; lean_object* v___x_282_; uint8_t v_isShared_283_; uint8_t v_isSharedCheck_287_; 
lean_dec_ref(v_alt_212_);
lean_dec_ref(v_xs_211_);
lean_dec_ref(v_binderType_209_);
lean_dec_ref(v_unrefinedArgType_208_);
v_a_280_ = lean_ctor_get(v___x_279_, 0);
v_isSharedCheck_287_ = !lean_is_exclusive(v___x_279_);
if (v_isSharedCheck_287_ == 0)
{
v___x_282_ = v___x_279_;
v_isShared_283_ = v_isSharedCheck_287_;
goto v_resetjp_281_;
}
else
{
lean_inc(v_a_280_);
lean_dec(v___x_279_);
v___x_282_ = lean_box(0);
v_isShared_283_ = v_isSharedCheck_287_;
goto v_resetjp_281_;
}
v_resetjp_281_:
{
lean_object* v___x_285_; 
if (v_isShared_283_ == 0)
{
v___x_285_ = v___x_282_;
goto v_reusejp_284_;
}
else
{
lean_object* v_reuseFailAlloc_286_; 
v_reuseFailAlloc_286_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_286_, 0, v_a_280_);
v___x_285_ = v_reuseFailAlloc_286_;
goto v_reusejp_284_;
}
v_reusejp_284_:
{
return v___x_285_;
}
}
}
}
else
{
lean_dec(v_numParams_210_);
goto v___jp_243_;
}
v___jp_218_:
{
lean_object* v___x_224_; 
v___x_224_ = l_Lean_Meta_whnfForall(v_a_223_, v___y_220_, v___y_219_, v___y_222_, v___y_221_);
if (lean_obj_tag(v___x_224_) == 0)
{
lean_object* v_a_225_; 
v_a_225_ = lean_ctor_get(v___x_224_, 0);
lean_inc(v_a_225_);
lean_dec_ref_known(v___x_224_, 1);
if (lean_obj_tag(v_a_225_) == 7)
{
lean_object* v_binderName_226_; lean_object* v_binderType_227_; uint8_t v_binderInfo_228_; lean_object* v___x_229_; lean_object* v___x_230_; lean_object* v___f_231_; lean_object* v___x_232_; 
v_binderName_226_ = lean_ctor_get(v_a_225_, 0);
lean_inc(v_binderName_226_);
v_binderType_227_ = lean_ctor_get(v_a_225_, 1);
lean_inc_ref_n(v_binderType_227_, 2);
v_binderInfo_228_ = lean_ctor_get_uint8(v_a_225_, sizeof(void*)*3 + 8);
lean_dec_ref_known(v_a_225_, 3);
v___x_229_ = lean_box(v___x_206_);
v___x_230_ = lean_box(v_refined_207_);
v___f_231_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__0___boxed), 12, 6);
lean_closure_set(v___f_231_, 0, v_xs_211_);
lean_closure_set(v___f_231_, 1, v_alt_212_);
lean_closure_set(v___f_231_, 2, v___x_229_);
lean_closure_set(v___f_231_, 3, v___x_230_);
lean_closure_set(v___f_231_, 4, v_unrefinedArgType_208_);
lean_closure_set(v___f_231_, 5, v_binderType_227_);
v___x_232_ = l_Lean_Meta_withLocalDeclNoLocalInstanceUpdate___redArg(v_binderName_226_, v_binderInfo_228_, v_binderType_227_, v___f_231_, v___y_220_, v___y_219_, v___y_222_, v___y_221_);
return v___x_232_;
}
else
{
lean_object* v___x_233_; lean_object* v___x_234_; 
lean_dec(v_a_225_);
lean_dec_ref(v_alt_212_);
lean_dec_ref(v_xs_211_);
lean_dec_ref(v_unrefinedArgType_208_);
v___x_233_ = lean_obj_once(&l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___closed__1, &l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___closed__1_once, _init_l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___closed__1);
v___x_234_ = l_Lean_throwError___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__0___redArg(v___x_233_, v___y_220_, v___y_219_, v___y_222_, v___y_221_);
return v___x_234_;
}
}
else
{
lean_object* v_a_235_; lean_object* v___x_237_; uint8_t v_isShared_238_; uint8_t v_isSharedCheck_242_; 
lean_dec_ref(v_alt_212_);
lean_dec_ref(v_xs_211_);
lean_dec_ref(v_unrefinedArgType_208_);
v_a_235_ = lean_ctor_get(v___x_224_, 0);
v_isSharedCheck_242_ = !lean_is_exclusive(v___x_224_);
if (v_isSharedCheck_242_ == 0)
{
v___x_237_ = v___x_224_;
v_isShared_238_ = v_isSharedCheck_242_;
goto v_resetjp_236_;
}
else
{
lean_inc(v_a_235_);
lean_dec(v___x_224_);
v___x_237_ = lean_box(0);
v_isShared_238_ = v_isSharedCheck_242_;
goto v_resetjp_236_;
}
v_resetjp_236_:
{
lean_object* v___x_240_; 
if (v_isShared_238_ == 0)
{
v___x_240_ = v___x_237_;
goto v_reusejp_239_;
}
else
{
lean_object* v_reuseFailAlloc_241_; 
v_reuseFailAlloc_241_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_241_, 0, v_a_235_);
v___x_240_ = v_reuseFailAlloc_241_;
goto v_reusejp_239_;
}
v_reusejp_239_:
{
return v___x_240_;
}
}
}
}
v___jp_243_:
{
lean_object* v___x_244_; 
v___x_244_ = l_Lean_Meta_instantiateForall(v_binderType_209_, v_xs_211_, v___y_213_, v___y_214_, v___y_215_, v___y_216_);
if (lean_obj_tag(v___x_244_) == 0)
{
lean_object* v_a_245_; 
v_a_245_ = lean_ctor_get(v___x_244_, 0);
lean_inc(v_a_245_);
lean_dec_ref_known(v___x_244_, 1);
v___y_219_ = v___y_214_;
v___y_220_ = v___y_213_;
v___y_221_ = v___y_216_;
v___y_222_ = v___y_215_;
v_a_223_ = v_a_245_;
goto v___jp_218_;
}
else
{
lean_object* v_a_246_; lean_object* v___x_248_; uint8_t v_isShared_249_; uint8_t v_isSharedCheck_269_; 
v_a_246_ = lean_ctor_get(v___x_244_, 0);
v_isSharedCheck_269_ = !lean_is_exclusive(v___x_244_);
if (v_isSharedCheck_269_ == 0)
{
v___x_248_ = v___x_244_;
v_isShared_249_ = v_isSharedCheck_269_;
goto v_resetjp_247_;
}
else
{
lean_inc(v_a_246_);
lean_dec(v___x_244_);
v___x_248_ = lean_box(0);
v_isShared_249_ = v_isSharedCheck_269_;
goto v_resetjp_247_;
}
v_resetjp_247_:
{
uint8_t v___x_250_; 
v___x_250_ = l_Lean_Exception_isInterrupt(v_a_246_);
if (v___x_250_ == 0)
{
uint8_t v___x_251_; 
lean_inc(v_a_246_);
v___x_251_ = l_Lean_Exception_isRuntime(v_a_246_);
if (v___x_251_ == 0)
{
lean_object* v___x_252_; lean_object* v___x_253_; 
lean_del_object(v___x_248_);
lean_dec(v_a_246_);
v___x_252_ = lean_obj_once(&l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___closed__3, &l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___closed__3_once, _init_l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___closed__3);
v___x_253_ = l_Lean_throwError___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__0___redArg(v___x_252_, v___y_213_, v___y_214_, v___y_215_, v___y_216_);
if (lean_obj_tag(v___x_253_) == 0)
{
lean_object* v_a_254_; 
v_a_254_ = lean_ctor_get(v___x_253_, 0);
lean_inc(v_a_254_);
lean_dec_ref_known(v___x_253_, 1);
v___y_219_ = v___y_214_;
v___y_220_ = v___y_213_;
v___y_221_ = v___y_216_;
v___y_222_ = v___y_215_;
v_a_223_ = v_a_254_;
goto v___jp_218_;
}
else
{
lean_object* v_a_255_; lean_object* v___x_257_; uint8_t v_isShared_258_; uint8_t v_isSharedCheck_262_; 
lean_dec_ref(v_alt_212_);
lean_dec_ref(v_xs_211_);
lean_dec_ref(v_unrefinedArgType_208_);
v_a_255_ = lean_ctor_get(v___x_253_, 0);
v_isSharedCheck_262_ = !lean_is_exclusive(v___x_253_);
if (v_isSharedCheck_262_ == 0)
{
v___x_257_ = v___x_253_;
v_isShared_258_ = v_isSharedCheck_262_;
goto v_resetjp_256_;
}
else
{
lean_inc(v_a_255_);
lean_dec(v___x_253_);
v___x_257_ = lean_box(0);
v_isShared_258_ = v_isSharedCheck_262_;
goto v_resetjp_256_;
}
v_resetjp_256_:
{
lean_object* v___x_260_; 
if (v_isShared_258_ == 0)
{
v___x_260_ = v___x_257_;
goto v_reusejp_259_;
}
else
{
lean_object* v_reuseFailAlloc_261_; 
v_reuseFailAlloc_261_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_261_, 0, v_a_255_);
v___x_260_ = v_reuseFailAlloc_261_;
goto v_reusejp_259_;
}
v_reusejp_259_:
{
return v___x_260_;
}
}
}
}
else
{
lean_object* v___x_264_; 
lean_dec_ref(v_alt_212_);
lean_dec_ref(v_xs_211_);
lean_dec_ref(v_unrefinedArgType_208_);
if (v_isShared_249_ == 0)
{
v___x_264_ = v___x_248_;
goto v_reusejp_263_;
}
else
{
lean_object* v_reuseFailAlloc_265_; 
v_reuseFailAlloc_265_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_265_, 0, v_a_246_);
v___x_264_ = v_reuseFailAlloc_265_;
goto v_reusejp_263_;
}
v_reusejp_263_:
{
return v___x_264_;
}
}
}
else
{
lean_object* v___x_267_; 
lean_dec_ref(v_alt_212_);
lean_dec_ref(v_xs_211_);
lean_dec_ref(v_unrefinedArgType_208_);
if (v_isShared_249_ == 0)
{
v___x_267_ = v___x_248_;
goto v_reusejp_266_;
}
else
{
lean_object* v_reuseFailAlloc_268_; 
v_reuseFailAlloc_268_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_268_, 0, v_a_246_);
v___x_267_ = v_reuseFailAlloc_268_;
goto v_reusejp_266_;
}
v_reusejp_266_:
{
return v___x_267_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___boxed(lean_object* v___x_288_, lean_object* v_refined_289_, lean_object* v_unrefinedArgType_290_, lean_object* v_binderType_291_, lean_object* v_numParams_292_, lean_object* v_xs_293_, lean_object* v_alt_294_, lean_object* v___y_295_, lean_object* v___y_296_, lean_object* v___y_297_, lean_object* v___y_298_, lean_object* v___y_299_){
_start:
{
uint8_t v___x_4100__boxed_300_; uint8_t v_refined_boxed_301_; lean_object* v_res_302_; 
v___x_4100__boxed_300_ = lean_unbox(v___x_288_);
v_refined_boxed_301_ = lean_unbox(v_refined_289_);
v_res_302_ = l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1(v___x_4100__boxed_300_, v_refined_boxed_301_, v_unrefinedArgType_290_, v_binderType_291_, v_numParams_292_, v_xs_293_, v_alt_294_, v___y_295_, v___y_296_, v___y_297_, v___y_298_);
lean_dec(v___y_298_);
lean_dec_ref(v___y_297_);
lean_dec(v___y_296_);
lean_dec_ref(v___y_295_);
return v_res_302_;
}
}
static lean_object* _init_l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___usize___closed__1(void){
_start:
{
lean_object* v___x_304_; lean_object* v___x_305_; 
v___x_304_ = ((lean_object*)(l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___usize___closed__0));
v___x_305_ = l_Lean_stringToMessageData(v___x_304_);
return v___x_305_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___usize(lean_object* v_unrefinedArgType_306_, lean_object* v_typeNew_307_, lean_object* v_altNumParams_308_, lean_object* v_alts_309_, uint8_t v_refined_310_, size_t v_i_311_, lean_object* v_a_312_, lean_object* v_a_313_, lean_object* v_a_314_, lean_object* v_a_315_){
_start:
{
lean_object* v_i_317_; size_t v___x_318_; uint8_t v___x_319_; 
v_i_317_ = lean_usize_to_nat(v_i_311_);
v___x_318_ = lean_array_size(v_alts_309_);
v___x_319_ = lean_usize_dec_lt(v_i_311_, v___x_318_);
if (v___x_319_ == 0)
{
lean_dec(v_i_317_);
lean_dec_ref(v_typeNew_307_);
lean_dec_ref(v_unrefinedArgType_306_);
if (v_refined_310_ == 0)
{
lean_object* v___x_320_; lean_object* v___x_321_; 
lean_dec_ref(v_alts_309_);
v___x_320_ = lean_obj_once(&l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___usize___closed__1, &l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___usize___closed__1_once, _init_l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___usize___closed__1);
v___x_321_ = l_Lean_throwError___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__0___redArg(v___x_320_, v_a_312_, v_a_313_, v_a_314_, v_a_315_);
return v___x_321_;
}
else
{
lean_object* v___x_322_; 
v___x_322_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_322_, 0, v_alts_309_);
return v___x_322_;
}
}
else
{
lean_object* v___x_323_; lean_object* v_alt_324_; lean_object* v_numParams_325_; lean_object* v___x_326_; 
v___x_323_ = lean_unsigned_to_nat(0u);
v_alt_324_ = lean_array_uget_borrowed(v_alts_309_, v_i_311_);
v_numParams_325_ = lean_array_get_borrowed(v___x_323_, v_altNumParams_308_, v_i_317_);
lean_dec(v_i_317_);
v___x_326_ = l_Lean_Meta_whnfD(v_typeNew_307_, v_a_312_, v_a_313_, v_a_314_, v_a_315_);
if (lean_obj_tag(v___x_326_) == 0)
{
lean_object* v_a_327_; 
v_a_327_ = lean_ctor_get(v___x_326_, 0);
lean_inc(v_a_327_);
lean_dec_ref_known(v___x_326_, 1);
if (lean_obj_tag(v_a_327_) == 7)
{
lean_object* v_binderType_328_; lean_object* v_body_329_; lean_object* v___x_330_; lean_object* v___x_331_; lean_object* v___f_332_; uint8_t v___x_333_; lean_object* v___x_334_; 
v_binderType_328_ = lean_ctor_get(v_a_327_, 1);
lean_inc_ref(v_binderType_328_);
v_body_329_ = lean_ctor_get(v_a_327_, 2);
lean_inc_ref(v_body_329_);
lean_dec_ref_known(v_a_327_, 3);
v___x_330_ = lean_box(v___x_319_);
v___x_331_ = lean_box(v_refined_310_);
lean_inc_n(v_numParams_325_, 2);
lean_inc_ref(v_unrefinedArgType_306_);
v___f_332_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___boxed), 12, 5);
lean_closure_set(v___f_332_, 0, v___x_330_);
lean_closure_set(v___f_332_, 1, v___x_331_);
lean_closure_set(v___f_332_, 2, v_unrefinedArgType_306_);
lean_closure_set(v___f_332_, 3, v_binderType_328_);
lean_closure_set(v___f_332_, 4, v_numParams_325_);
v___x_333_ = 0;
lean_inc(v_alt_324_);
v___x_334_ = l_Lean_Meta_lambdaBoundedTelescope___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__1___redArg(v_alt_324_, v_numParams_325_, v___f_332_, v___x_333_, v_a_312_, v_a_313_, v_a_314_, v_a_315_);
if (lean_obj_tag(v___x_334_) == 0)
{
lean_object* v_a_335_; lean_object* v_fst_336_; lean_object* v_snd_337_; lean_object* v___x_338_; lean_object* v___x_339_; size_t v___x_340_; size_t v___x_341_; uint8_t v___x_342_; 
v_a_335_ = lean_ctor_get(v___x_334_, 0);
lean_inc(v_a_335_);
lean_dec_ref_known(v___x_334_, 1);
v_fst_336_ = lean_ctor_get(v_a_335_, 0);
lean_inc(v_fst_336_);
v_snd_337_ = lean_ctor_get(v_a_335_, 1);
lean_inc(v_snd_337_);
lean_dec(v_a_335_);
v___x_338_ = lean_expr_instantiate1(v_body_329_, v_fst_336_);
lean_dec_ref(v_body_329_);
v___x_339_ = lean_array_uset(v_alts_309_, v_i_311_, v_fst_336_);
v___x_340_ = ((size_t)1ULL);
v___x_341_ = lean_usize_add(v_i_311_, v___x_340_);
v___x_342_ = lean_unbox(v_snd_337_);
lean_dec(v_snd_337_);
v_typeNew_307_ = v___x_338_;
v_alts_309_ = v___x_339_;
v_refined_310_ = v___x_342_;
v_i_311_ = v___x_341_;
goto _start;
}
else
{
lean_object* v_a_344_; lean_object* v___x_346_; uint8_t v_isShared_347_; uint8_t v_isSharedCheck_351_; 
lean_dec_ref(v_body_329_);
lean_dec_ref(v_alts_309_);
lean_dec_ref(v_unrefinedArgType_306_);
v_a_344_ = lean_ctor_get(v___x_334_, 0);
v_isSharedCheck_351_ = !lean_is_exclusive(v___x_334_);
if (v_isSharedCheck_351_ == 0)
{
v___x_346_ = v___x_334_;
v_isShared_347_ = v_isSharedCheck_351_;
goto v_resetjp_345_;
}
else
{
lean_inc(v_a_344_);
lean_dec(v___x_334_);
v___x_346_ = lean_box(0);
v_isShared_347_ = v_isSharedCheck_351_;
goto v_resetjp_345_;
}
v_resetjp_345_:
{
lean_object* v___x_349_; 
if (v_isShared_347_ == 0)
{
v___x_349_ = v___x_346_;
goto v_reusejp_348_;
}
else
{
lean_object* v_reuseFailAlloc_350_; 
v_reuseFailAlloc_350_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_350_, 0, v_a_344_);
v___x_349_ = v_reuseFailAlloc_350_;
goto v_reusejp_348_;
}
v_reusejp_348_:
{
return v___x_349_;
}
}
}
}
else
{
lean_object* v___x_352_; lean_object* v___x_353_; 
lean_dec(v_a_327_);
lean_dec_ref(v_alts_309_);
lean_dec_ref(v_unrefinedArgType_306_);
v___x_352_ = lean_obj_once(&l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___closed__1, &l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___closed__1_once, _init_l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___closed__1);
v___x_353_ = l_Lean_throwError___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__0___redArg(v___x_352_, v_a_312_, v_a_313_, v_a_314_, v_a_315_);
return v___x_353_;
}
}
else
{
lean_object* v_a_354_; lean_object* v___x_356_; uint8_t v_isShared_357_; uint8_t v_isSharedCheck_361_; 
lean_dec_ref(v_alts_309_);
lean_dec_ref(v_unrefinedArgType_306_);
v_a_354_ = lean_ctor_get(v___x_326_, 0);
v_isSharedCheck_361_ = !lean_is_exclusive(v___x_326_);
if (v_isSharedCheck_361_ == 0)
{
v___x_356_ = v___x_326_;
v_isShared_357_ = v_isSharedCheck_361_;
goto v_resetjp_355_;
}
else
{
lean_inc(v_a_354_);
lean_dec(v___x_326_);
v___x_356_ = lean_box(0);
v_isShared_357_ = v_isSharedCheck_361_;
goto v_resetjp_355_;
}
v_resetjp_355_:
{
lean_object* v___x_359_; 
if (v_isShared_357_ == 0)
{
v___x_359_ = v___x_356_;
goto v_reusejp_358_;
}
else
{
lean_object* v_reuseFailAlloc_360_; 
v_reuseFailAlloc_360_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_360_, 0, v_a_354_);
v___x_359_ = v_reuseFailAlloc_360_;
goto v_reusejp_358_;
}
v_reusejp_358_:
{
return v___x_359_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts(lean_object* v_unrefinedArgType_362_, lean_object* v_typeNew_363_, lean_object* v_altNumParams_364_, lean_object* v_alts_365_, uint8_t v_refined_366_, lean_object* v_i_367_, lean_object* v_a_368_, lean_object* v_a_369_, lean_object* v_a_370_, lean_object* v_a_371_){
_start:
{
uint8_t v___x_373_; 
v___x_373_ = lean_is_scalar(v_i_367_);
if (v___x_373_ == 0)
{
lean_object* v___x_374_; uint8_t v___x_375_; 
v___x_374_ = lean_array_get_size(v_alts_365_);
v___x_375_ = lean_nat_dec_lt(v_i_367_, v___x_374_);
if (v___x_375_ == 0)
{
lean_dec(v_i_367_);
lean_dec_ref(v_typeNew_363_);
lean_dec_ref(v_unrefinedArgType_362_);
if (v_refined_366_ == 0)
{
lean_object* v___x_376_; lean_object* v___x_377_; 
lean_dec_ref(v_alts_365_);
v___x_376_ = lean_obj_once(&l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___usize___closed__1, &l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___usize___closed__1_once, _init_l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___usize___closed__1);
v___x_377_ = l_Lean_throwError___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__0___redArg(v___x_376_, v_a_368_, v_a_369_, v_a_370_, v_a_371_);
return v___x_377_;
}
else
{
lean_object* v___x_378_; 
v___x_378_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_378_, 0, v_alts_365_);
return v___x_378_;
}
}
else
{
lean_object* v___x_379_; lean_object* v_alt_380_; lean_object* v_numParams_381_; lean_object* v___x_382_; 
v___x_379_ = lean_unsigned_to_nat(0u);
v_alt_380_ = lean_array_fget_borrowed(v_alts_365_, v_i_367_);
v_numParams_381_ = lean_array_get_borrowed(v___x_379_, v_altNumParams_364_, v_i_367_);
v___x_382_ = l_Lean_Meta_whnfD(v_typeNew_363_, v_a_368_, v_a_369_, v_a_370_, v_a_371_);
if (lean_obj_tag(v___x_382_) == 0)
{
lean_object* v_a_383_; 
v_a_383_ = lean_ctor_get(v___x_382_, 0);
lean_inc(v_a_383_);
lean_dec_ref_known(v___x_382_, 1);
if (lean_obj_tag(v_a_383_) == 7)
{
lean_object* v_binderType_384_; lean_object* v_body_385_; lean_object* v___x_386_; lean_object* v___x_387_; lean_object* v___f_388_; lean_object* v___x_389_; 
v_binderType_384_ = lean_ctor_get(v_a_383_, 1);
lean_inc_ref(v_binderType_384_);
v_body_385_ = lean_ctor_get(v_a_383_, 2);
lean_inc_ref(v_body_385_);
lean_dec_ref_known(v_a_383_, 3);
v___x_386_ = lean_box(v___x_375_);
v___x_387_ = lean_box(v_refined_366_);
lean_inc_n(v_numParams_381_, 2);
lean_inc_ref(v_unrefinedArgType_362_);
v___f_388_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___boxed), 12, 5);
lean_closure_set(v___f_388_, 0, v___x_386_);
lean_closure_set(v___f_388_, 1, v___x_387_);
lean_closure_set(v___f_388_, 2, v_unrefinedArgType_362_);
lean_closure_set(v___f_388_, 3, v_binderType_384_);
lean_closure_set(v___f_388_, 4, v_numParams_381_);
lean_inc(v_alt_380_);
v___x_389_ = l_Lean_Meta_lambdaBoundedTelescope___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__1___redArg(v_alt_380_, v_numParams_381_, v___f_388_, v___x_373_, v_a_368_, v_a_369_, v_a_370_, v_a_371_);
if (lean_obj_tag(v___x_389_) == 0)
{
lean_object* v_a_390_; lean_object* v_fst_391_; lean_object* v_snd_392_; lean_object* v___x_393_; lean_object* v___x_394_; lean_object* v___x_395_; lean_object* v___x_396_; uint8_t v___x_397_; 
v_a_390_ = lean_ctor_get(v___x_389_, 0);
lean_inc(v_a_390_);
lean_dec_ref_known(v___x_389_, 1);
v_fst_391_ = lean_ctor_get(v_a_390_, 0);
lean_inc(v_fst_391_);
v_snd_392_ = lean_ctor_get(v_a_390_, 1);
lean_inc(v_snd_392_);
lean_dec(v_a_390_);
v___x_393_ = lean_expr_instantiate1(v_body_385_, v_fst_391_);
lean_dec_ref(v_body_385_);
v___x_394_ = lean_array_fset(v_alts_365_, v_i_367_, v_fst_391_);
v___x_395_ = lean_unsigned_to_nat(1u);
v___x_396_ = lean_nat_add(v_i_367_, v___x_395_);
lean_dec(v_i_367_);
v___x_397_ = lean_unbox(v_snd_392_);
lean_dec(v_snd_392_);
v_typeNew_363_ = v___x_393_;
v_alts_365_ = v___x_394_;
v_refined_366_ = v___x_397_;
v_i_367_ = v___x_396_;
goto _start;
}
else
{
lean_object* v_a_399_; lean_object* v___x_401_; uint8_t v_isShared_402_; uint8_t v_isSharedCheck_406_; 
lean_dec_ref(v_body_385_);
lean_dec(v_i_367_);
lean_dec_ref(v_alts_365_);
lean_dec_ref(v_unrefinedArgType_362_);
v_a_399_ = lean_ctor_get(v___x_389_, 0);
v_isSharedCheck_406_ = !lean_is_exclusive(v___x_389_);
if (v_isSharedCheck_406_ == 0)
{
v___x_401_ = v___x_389_;
v_isShared_402_ = v_isSharedCheck_406_;
goto v_resetjp_400_;
}
else
{
lean_inc(v_a_399_);
lean_dec(v___x_389_);
v___x_401_ = lean_box(0);
v_isShared_402_ = v_isSharedCheck_406_;
goto v_resetjp_400_;
}
v_resetjp_400_:
{
lean_object* v___x_404_; 
if (v_isShared_402_ == 0)
{
v___x_404_ = v___x_401_;
goto v_reusejp_403_;
}
else
{
lean_object* v_reuseFailAlloc_405_; 
v_reuseFailAlloc_405_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_405_, 0, v_a_399_);
v___x_404_ = v_reuseFailAlloc_405_;
goto v_reusejp_403_;
}
v_reusejp_403_:
{
return v___x_404_;
}
}
}
}
else
{
lean_object* v___x_407_; lean_object* v___x_408_; 
lean_dec(v_a_383_);
lean_dec(v_i_367_);
lean_dec_ref(v_alts_365_);
lean_dec_ref(v_unrefinedArgType_362_);
v___x_407_ = lean_obj_once(&l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___closed__1, &l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___closed__1_once, _init_l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___closed__1);
v___x_408_ = l_Lean_throwError___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__0___redArg(v___x_407_, v_a_368_, v_a_369_, v_a_370_, v_a_371_);
return v___x_408_;
}
}
else
{
lean_object* v_a_409_; lean_object* v___x_411_; uint8_t v_isShared_412_; uint8_t v_isSharedCheck_416_; 
lean_dec(v_i_367_);
lean_dec_ref(v_alts_365_);
lean_dec_ref(v_unrefinedArgType_362_);
v_a_409_ = lean_ctor_get(v___x_382_, 0);
v_isSharedCheck_416_ = !lean_is_exclusive(v___x_382_);
if (v_isSharedCheck_416_ == 0)
{
v___x_411_ = v___x_382_;
v_isShared_412_ = v_isSharedCheck_416_;
goto v_resetjp_410_;
}
else
{
lean_inc(v_a_409_);
lean_dec(v___x_382_);
v___x_411_ = lean_box(0);
v_isShared_412_ = v_isSharedCheck_416_;
goto v_resetjp_410_;
}
v_resetjp_410_:
{
lean_object* v___x_414_; 
if (v_isShared_412_ == 0)
{
v___x_414_ = v___x_411_;
goto v_reusejp_413_;
}
else
{
lean_object* v_reuseFailAlloc_415_; 
v_reuseFailAlloc_415_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_415_, 0, v_a_409_);
v___x_414_ = v_reuseFailAlloc_415_;
goto v_reusejp_413_;
}
v_reusejp_413_:
{
return v___x_414_;
}
}
}
}
}
else
{
size_t v___x_417_; lean_object* v___x_418_; 
v___x_417_ = lean_usize_of_nat(v_i_367_);
lean_dec(v_i_367_);
v___x_418_ = l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___usize(v_unrefinedArgType_362_, v_typeNew_363_, v_altNumParams_364_, v_alts_365_, v_refined_366_, v___x_417_, v_a_368_, v_a_369_, v_a_370_, v_a_371_);
return v___x_418_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___usize___boxed(lean_object* v_unrefinedArgType_419_, lean_object* v_typeNew_420_, lean_object* v_altNumParams_421_, lean_object* v_alts_422_, lean_object* v_refined_423_, lean_object* v_i_424_, lean_object* v_a_425_, lean_object* v_a_426_, lean_object* v_a_427_, lean_object* v_a_428_, lean_object* v_a_429_){
_start:
{
uint8_t v_refined_boxed_430_; size_t v_i_boxed_431_; lean_object* v_res_432_; 
v_refined_boxed_430_ = lean_unbox(v_refined_423_);
v_i_boxed_431_ = lean_unbox_usize(v_i_424_);
lean_dec(v_i_424_);
v_res_432_ = l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___usize(v_unrefinedArgType_419_, v_typeNew_420_, v_altNumParams_421_, v_alts_422_, v_refined_boxed_430_, v_i_boxed_431_, v_a_425_, v_a_426_, v_a_427_, v_a_428_);
lean_dec(v_a_428_);
lean_dec_ref(v_a_427_);
lean_dec(v_a_426_);
lean_dec_ref(v_a_425_);
lean_dec_ref(v_altNumParams_421_);
return v_res_432_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___boxed(lean_object* v_unrefinedArgType_433_, lean_object* v_typeNew_434_, lean_object* v_altNumParams_435_, lean_object* v_alts_436_, lean_object* v_refined_437_, lean_object* v_i_438_, lean_object* v_a_439_, lean_object* v_a_440_, lean_object* v_a_441_, lean_object* v_a_442_, lean_object* v_a_443_){
_start:
{
uint8_t v_refined_boxed_444_; lean_object* v_res_445_; 
v_refined_boxed_444_ = lean_unbox(v_refined_437_);
v_res_445_ = l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts(v_unrefinedArgType_433_, v_typeNew_434_, v_altNumParams_435_, v_alts_436_, v_refined_boxed_444_, v_i_438_, v_a_439_, v_a_440_, v_a_441_, v_a_442_);
lean_dec(v_a_442_);
lean_dec_ref(v_a_441_);
lean_dec(v_a_440_);
lean_dec_ref(v_a_439_);
lean_dec_ref(v_altNumParams_435_);
return v_res_445_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__0(lean_object* v_00_u03b1_446_, lean_object* v_msg_447_, lean_object* v___y_448_, lean_object* v___y_449_, lean_object* v___y_450_, lean_object* v___y_451_){
_start:
{
lean_object* v___x_453_; 
v___x_453_ = l_Lean_throwError___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__0___redArg(v_msg_447_, v___y_448_, v___y_449_, v___y_450_, v___y_451_);
return v___x_453_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__0___boxed(lean_object* v_00_u03b1_454_, lean_object* v_msg_455_, lean_object* v___y_456_, lean_object* v___y_457_, lean_object* v___y_458_, lean_object* v___y_459_, lean_object* v___y_460_){
_start:
{
lean_object* v_res_461_; 
v_res_461_ = l_Lean_throwError___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__0(v_00_u03b1_454_, v_msg_455_, v___y_456_, v___y_457_, v___y_458_, v___y_459_);
lean_dec(v___y_459_);
lean_dec_ref(v___y_458_);
lean_dec(v___y_457_);
lean_dec_ref(v___y_456_);
return v_res_461_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_lambdaTelescope___at___00Lean_Meta_MatcherApp_addArg_spec__1___redArg(lean_object* v_e_462_, lean_object* v_k_463_, uint8_t v_cleanupAnnotations_464_, lean_object* v___y_465_, lean_object* v___y_466_, lean_object* v___y_467_, lean_object* v___y_468_){
_start:
{
lean_object* v___f_470_; uint8_t v___x_471_; uint8_t v___x_472_; lean_object* v___x_473_; lean_object* v___x_474_; 
v___f_470_ = lean_alloc_closure((void*)(l_Lean_Meta_lambdaBoundedTelescope___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__1___redArg___lam__0___boxed), 8, 1);
lean_closure_set(v___f_470_, 0, v_k_463_);
v___x_471_ = 1;
v___x_472_ = 0;
v___x_473_ = lean_box(0);
v___x_474_ = l___private_Lean_Meta_Basic_0__Lean_Meta_lambdaTelescopeImp(lean_box(0), v_e_462_, v___x_471_, v___x_472_, v___x_471_, v___x_472_, v___x_473_, v___f_470_, v_cleanupAnnotations_464_, v___y_465_, v___y_466_, v___y_467_, v___y_468_);
if (lean_obj_tag(v___x_474_) == 0)
{
lean_object* v_a_475_; lean_object* v___x_477_; uint8_t v_isShared_478_; uint8_t v_isSharedCheck_482_; 
v_a_475_ = lean_ctor_get(v___x_474_, 0);
v_isSharedCheck_482_ = !lean_is_exclusive(v___x_474_);
if (v_isSharedCheck_482_ == 0)
{
v___x_477_ = v___x_474_;
v_isShared_478_ = v_isSharedCheck_482_;
goto v_resetjp_476_;
}
else
{
lean_inc(v_a_475_);
lean_dec(v___x_474_);
v___x_477_ = lean_box(0);
v_isShared_478_ = v_isSharedCheck_482_;
goto v_resetjp_476_;
}
v_resetjp_476_:
{
lean_object* v___x_480_; 
if (v_isShared_478_ == 0)
{
v___x_480_ = v___x_477_;
goto v_reusejp_479_;
}
else
{
lean_object* v_reuseFailAlloc_481_; 
v_reuseFailAlloc_481_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_481_, 0, v_a_475_);
v___x_480_ = v_reuseFailAlloc_481_;
goto v_reusejp_479_;
}
v_reusejp_479_:
{
return v___x_480_;
}
}
}
else
{
lean_object* v_a_483_; lean_object* v___x_485_; uint8_t v_isShared_486_; uint8_t v_isSharedCheck_490_; 
v_a_483_ = lean_ctor_get(v___x_474_, 0);
v_isSharedCheck_490_ = !lean_is_exclusive(v___x_474_);
if (v_isSharedCheck_490_ == 0)
{
v___x_485_ = v___x_474_;
v_isShared_486_ = v_isSharedCheck_490_;
goto v_resetjp_484_;
}
else
{
lean_inc(v_a_483_);
lean_dec(v___x_474_);
v___x_485_ = lean_box(0);
v_isShared_486_ = v_isSharedCheck_490_;
goto v_resetjp_484_;
}
v_resetjp_484_:
{
lean_object* v___x_488_; 
if (v_isShared_486_ == 0)
{
v___x_488_ = v___x_485_;
goto v_reusejp_487_;
}
else
{
lean_object* v_reuseFailAlloc_489_; 
v_reuseFailAlloc_489_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_489_, 0, v_a_483_);
v___x_488_ = v_reuseFailAlloc_489_;
goto v_reusejp_487_;
}
v_reusejp_487_:
{
return v___x_488_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_lambdaTelescope___at___00Lean_Meta_MatcherApp_addArg_spec__1___redArg___boxed(lean_object* v_e_491_, lean_object* v_k_492_, lean_object* v_cleanupAnnotations_493_, lean_object* v___y_494_, lean_object* v___y_495_, lean_object* v___y_496_, lean_object* v___y_497_, lean_object* v___y_498_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_499_; lean_object* v_res_500_; 
v_cleanupAnnotations_boxed_499_ = lean_unbox(v_cleanupAnnotations_493_);
v_res_500_ = l_Lean_Meta_lambdaTelescope___at___00Lean_Meta_MatcherApp_addArg_spec__1___redArg(v_e_491_, v_k_492_, v_cleanupAnnotations_boxed_499_, v___y_494_, v___y_495_, v___y_496_, v___y_497_);
lean_dec(v___y_497_);
lean_dec_ref(v___y_496_);
lean_dec(v___y_495_);
lean_dec_ref(v___y_494_);
return v_res_500_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_lambdaTelescope___at___00Lean_Meta_MatcherApp_addArg_spec__1(lean_object* v_00_u03b1_501_, lean_object* v_e_502_, lean_object* v_k_503_, uint8_t v_cleanupAnnotations_504_, lean_object* v___y_505_, lean_object* v___y_506_, lean_object* v___y_507_, lean_object* v___y_508_){
_start:
{
lean_object* v___x_510_; 
v___x_510_ = l_Lean_Meta_lambdaTelescope___at___00Lean_Meta_MatcherApp_addArg_spec__1___redArg(v_e_502_, v_k_503_, v_cleanupAnnotations_504_, v___y_505_, v___y_506_, v___y_507_, v___y_508_);
return v___x_510_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_lambdaTelescope___at___00Lean_Meta_MatcherApp_addArg_spec__1___boxed(lean_object* v_00_u03b1_511_, lean_object* v_e_512_, lean_object* v_k_513_, lean_object* v_cleanupAnnotations_514_, lean_object* v___y_515_, lean_object* v___y_516_, lean_object* v___y_517_, lean_object* v___y_518_, lean_object* v___y_519_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_520_; lean_object* v_res_521_; 
v_cleanupAnnotations_boxed_520_ = lean_unbox(v_cleanupAnnotations_514_);
v_res_521_ = l_Lean_Meta_lambdaTelescope___at___00Lean_Meta_MatcherApp_addArg_spec__1(v_00_u03b1_511_, v_e_512_, v_k_513_, v_cleanupAnnotations_boxed_520_, v___y_515_, v___y_516_, v___y_517_, v___y_518_);
lean_dec(v___y_518_);
lean_dec_ref(v___y_517_);
lean_dec(v___y_516_);
lean_dec_ref(v___y_515_);
return v_res_521_;
}
}
LEAN_EXPORT lean_object* l_Nat_foldRev___at___00Nat_foldRev___at___00Lean_Meta_MatcherApp_addArg_spec__0_spec__0(lean_object* v___x_522_, lean_object* v_motiveArgs_523_, lean_object* v_x_524_, lean_object* v_x_525_){
_start:
{
lean_object* v_zero_526_; uint8_t v_isZero_527_; 
v_zero_526_ = lean_unsigned_to_nat(0u);
v_isZero_527_ = lean_nat_dec_eq(v_x_524_, v_zero_526_);
if (v_isZero_527_ == 1)
{
lean_dec(v_x_524_);
return v_x_525_;
}
else
{
lean_object* v_one_528_; lean_object* v_n_529_; lean_object* v___x_530_; uint8_t v___x_531_; 
v_one_528_ = lean_unsigned_to_nat(1u);
v_n_529_ = lean_nat_sub(v_x_524_, v_one_528_);
lean_dec(v_x_524_);
v___x_530_ = lean_array_fget_borrowed(v___x_522_, v_n_529_);
v___x_531_ = l_Lean_Expr_isFVar(v___x_530_);
if (v___x_531_ == 0)
{
v_x_524_ = v_n_529_;
goto _start;
}
else
{
lean_object* v___x_533_; lean_object* v___x_534_; lean_object* v___x_535_; 
v___x_533_ = l_Lean_instInhabitedExpr;
v___x_534_ = lean_array_get_borrowed(v___x_533_, v_motiveArgs_523_, v_n_529_);
lean_inc(v___x_530_);
v___x_535_ = l_Lean_Expr_replaceFVar(v_x_525_, v___x_530_, v___x_534_);
lean_dec_ref(v_x_525_);
v_x_524_ = v_n_529_;
v_x_525_ = v___x_535_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Nat_foldRev___at___00Nat_foldRev___at___00Lean_Meta_MatcherApp_addArg_spec__0_spec__0___boxed(lean_object* v___x_537_, lean_object* v_motiveArgs_538_, lean_object* v_x_539_, lean_object* v_x_540_){
_start:
{
lean_object* v_res_541_; 
v_res_541_ = l_Nat_foldRev___at___00Nat_foldRev___at___00Lean_Meta_MatcherApp_addArg_spec__0_spec__0(v___x_537_, v_motiveArgs_538_, v_x_539_, v_x_540_);
lean_dec_ref(v_motiveArgs_538_);
lean_dec_ref(v___x_537_);
return v_res_541_;
}
}
LEAN_EXPORT lean_object* l_Nat_foldRev___at___00Lean_Meta_MatcherApp_addArg_spec__0(lean_object* v___x_542_, lean_object* v_motiveArgs_543_, lean_object* v_x_544_, lean_object* v_x_545_){
_start:
{
lean_object* v_zero_546_; uint8_t v_isZero_547_; 
v_zero_546_ = lean_unsigned_to_nat(0u);
v_isZero_547_ = lean_nat_dec_eq(v_x_544_, v_zero_546_);
if (v_isZero_547_ == 1)
{
return v_x_545_;
}
else
{
lean_object* v_one_548_; lean_object* v_n_549_; lean_object* v___x_550_; uint8_t v___x_551_; 
v_one_548_ = lean_unsigned_to_nat(1u);
v_n_549_ = lean_nat_sub(v_x_544_, v_one_548_);
v___x_550_ = lean_array_fget_borrowed(v___x_542_, v_n_549_);
v___x_551_ = l_Lean_Expr_isFVar(v___x_550_);
if (v___x_551_ == 0)
{
lean_object* v___x_552_; 
v___x_552_ = l_Nat_foldRev___at___00Nat_foldRev___at___00Lean_Meta_MatcherApp_addArg_spec__0_spec__0(v___x_542_, v_motiveArgs_543_, v_n_549_, v_x_545_);
return v___x_552_;
}
else
{
lean_object* v___x_553_; lean_object* v___x_554_; lean_object* v___x_555_; lean_object* v___x_556_; 
v___x_553_ = l_Lean_instInhabitedExpr;
v___x_554_ = lean_array_get_borrowed(v___x_553_, v_motiveArgs_543_, v_n_549_);
lean_inc(v___x_550_);
v___x_555_ = l_Lean_Expr_replaceFVar(v_x_545_, v___x_550_, v___x_554_);
lean_dec_ref(v_x_545_);
v___x_556_ = l_Nat_foldRev___at___00Nat_foldRev___at___00Lean_Meta_MatcherApp_addArg_spec__0_spec__0(v___x_542_, v_motiveArgs_543_, v_n_549_, v___x_555_);
return v___x_556_;
}
}
}
}
LEAN_EXPORT lean_object* l_Nat_foldRev___at___00Lean_Meta_MatcherApp_addArg_spec__0___boxed(lean_object* v___x_557_, lean_object* v_motiveArgs_558_, lean_object* v_x_559_, lean_object* v_x_560_){
_start:
{
lean_object* v_res_561_; 
v_res_561_ = l_Nat_foldRev___at___00Lean_Meta_MatcherApp_addArg_spec__0(v___x_557_, v_motiveArgs_558_, v_x_559_, v_x_560_);
lean_dec(v_x_559_);
lean_dec_ref(v_motiveArgs_558_);
lean_dec_ref(v___x_557_);
return v_res_561_;
}
}
static lean_object* _init_l_Lean_Meta_MatcherApp_addArg___lam__0___closed__1(void){
_start:
{
lean_object* v___x_563_; lean_object* v___x_564_; 
v___x_563_ = ((lean_object*)(l_Lean_Meta_MatcherApp_addArg___lam__0___closed__0));
v___x_564_ = l_Lean_stringToMessageData(v___x_563_);
return v___x_564_;
}
}
static lean_object* _init_l_Lean_Meta_MatcherApp_addArg___lam__0___closed__3(void){
_start:
{
lean_object* v___x_566_; lean_object* v___x_567_; 
v___x_566_ = ((lean_object*)(l_Lean_Meta_MatcherApp_addArg___lam__0___closed__2));
v___x_567_ = l_Lean_stringToMessageData(v___x_566_);
return v___x_567_;
}
}
static lean_object* _init_l_Lean_Meta_MatcherApp_addArg___lam__0___closed__5(void){
_start:
{
lean_object* v___x_569_; lean_object* v___x_570_; 
v___x_569_ = ((lean_object*)(l_Lean_Meta_MatcherApp_addArg___lam__0___closed__4));
v___x_570_ = l_Lean_stringToMessageData(v___x_569_);
return v___x_570_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_addArg___lam__0(lean_object* v_matcherApp_571_, lean_object* v_e_572_, lean_object* v_discrs_573_, lean_object* v_toMatcherInfo_574_, lean_object* v_remaining_575_, lean_object* v_params_576_, lean_object* v_matcherName_577_, lean_object* v_alts_578_, lean_object* v_matcherLevels_579_, lean_object* v_motiveArgs_580_, lean_object* v_motiveBody_581_, lean_object* v___y_582_, lean_object* v___y_583_, lean_object* v___y_584_, lean_object* v___y_585_){
_start:
{
lean_object* v___y_588_; lean_object* v___y_589_; uint8_t v___y_590_; lean_object* v___y_591_; lean_object* v___y_592_; lean_object* v___y_593_; lean_object* v___y_594_; lean_object* v___y_595_; lean_object* v___y_596_; lean_object* v___y_597_; lean_object* v___y_598_; lean_object* v___y_599_; lean_object* v___y_600_; lean_object* v___y_601_; lean_object* v___y_602_; lean_object* v___y_638_; lean_object* v___y_639_; lean_object* v___y_640_; lean_object* v___y_641_; lean_object* v___y_642_; lean_object* v___y_643_; lean_object* v___y_644_; lean_object* v___y_645_; lean_object* v_matcherLevels_646_; lean_object* v___y_647_; lean_object* v___y_648_; lean_object* v___y_649_; lean_object* v___y_650_; lean_object* v___y_691_; lean_object* v___y_692_; lean_object* v___y_693_; lean_object* v___y_694_; lean_object* v___x_731_; lean_object* v___x_732_; uint8_t v___x_733_; 
v___x_731_ = lean_array_get_size(v_motiveArgs_580_);
v___x_732_ = lean_array_get_size(v_discrs_573_);
v___x_733_ = lean_nat_dec_eq(v___x_731_, v___x_732_);
if (v___x_733_ == 0)
{
lean_object* v___x_734_; lean_object* v___x_735_; lean_object* v___x_736_; lean_object* v___x_737_; lean_object* v___x_738_; lean_object* v___x_739_; lean_object* v___x_740_; lean_object* v___x_741_; lean_object* v_a_742_; lean_object* v___x_744_; uint8_t v_isShared_745_; uint8_t v_isSharedCheck_749_; 
lean_dec_ref(v_motiveBody_581_);
lean_dec_ref(v_matcherLevels_579_);
lean_dec_ref(v_alts_578_);
lean_dec(v_matcherName_577_);
lean_dec_ref(v_params_576_);
lean_dec_ref(v_toMatcherInfo_574_);
lean_dec_ref(v_discrs_573_);
lean_dec_ref(v_e_572_);
lean_dec_ref(v_matcherApp_571_);
v___x_734_ = lean_obj_once(&l_Lean_Meta_MatcherApp_addArg___lam__0___closed__3, &l_Lean_Meta_MatcherApp_addArg___lam__0___closed__3_once, _init_l_Lean_Meta_MatcherApp_addArg___lam__0___closed__3);
v___x_735_ = l_Nat_reprFast(v___x_732_);
v___x_736_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_736_, 0, v___x_735_);
v___x_737_ = l_Lean_MessageData_ofFormat(v___x_736_);
v___x_738_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_738_, 0, v___x_734_);
lean_ctor_set(v___x_738_, 1, v___x_737_);
v___x_739_ = lean_obj_once(&l_Lean_Meta_MatcherApp_addArg___lam__0___closed__5, &l_Lean_Meta_MatcherApp_addArg___lam__0___closed__5_once, _init_l_Lean_Meta_MatcherApp_addArg___lam__0___closed__5);
v___x_740_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_740_, 0, v___x_738_);
lean_ctor_set(v___x_740_, 1, v___x_739_);
v___x_741_ = l_Lean_throwError___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__0___redArg(v___x_740_, v___y_582_, v___y_583_, v___y_584_, v___y_585_);
v_a_742_ = lean_ctor_get(v___x_741_, 0);
v_isSharedCheck_749_ = !lean_is_exclusive(v___x_741_);
if (v_isSharedCheck_749_ == 0)
{
v___x_744_ = v___x_741_;
v_isShared_745_ = v_isSharedCheck_749_;
goto v_resetjp_743_;
}
else
{
lean_inc(v_a_742_);
lean_dec(v___x_741_);
v___x_744_ = lean_box(0);
v_isShared_745_ = v_isSharedCheck_749_;
goto v_resetjp_743_;
}
v_resetjp_743_:
{
lean_object* v___x_747_; 
if (v_isShared_745_ == 0)
{
v___x_747_ = v___x_744_;
goto v_reusejp_746_;
}
else
{
lean_object* v_reuseFailAlloc_748_; 
v_reuseFailAlloc_748_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_748_, 0, v_a_742_);
v___x_747_ = v_reuseFailAlloc_748_;
goto v_reusejp_746_;
}
v_reusejp_746_:
{
return v___x_747_;
}
}
}
else
{
v___y_691_ = v___y_582_;
v___y_692_ = v___y_583_;
v___y_693_ = v___y_584_;
v___y_694_ = v___y_585_;
goto v___jp_690_;
}
v___jp_587_:
{
lean_object* v___x_603_; 
lean_inc(v___y_602_);
lean_inc_ref(v___y_601_);
lean_inc(v___y_600_);
lean_inc_ref(v___y_599_);
v___x_603_ = lean_infer_type(v___y_594_, v___y_599_, v___y_600_, v___y_601_, v___y_602_);
if (lean_obj_tag(v___x_603_) == 0)
{
lean_object* v_a_604_; lean_object* v___x_605_; lean_object* v___x_606_; lean_object* v___x_607_; 
v_a_604_ = lean_ctor_get(v___x_603_, 0);
lean_inc(v_a_604_);
lean_dec_ref_known(v___x_603_, 1);
v___x_605_ = l_Lean_Meta_MatcherApp_altNumParams(v_matcherApp_571_);
v___x_606_ = lean_unsigned_to_nat(0u);
v___x_607_ = l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts(v___y_595_, v_a_604_, v___x_605_, v___y_596_, v___y_590_, v___x_606_, v___y_599_, v___y_600_, v___y_601_, v___y_602_);
lean_dec_ref(v___x_605_);
if (lean_obj_tag(v___x_607_) == 0)
{
lean_object* v_a_608_; lean_object* v___x_610_; uint8_t v_isShared_611_; uint8_t v_isSharedCheck_620_; 
v_a_608_ = lean_ctor_get(v___x_607_, 0);
v_isSharedCheck_620_ = !lean_is_exclusive(v___x_607_);
if (v_isSharedCheck_620_ == 0)
{
v___x_610_ = v___x_607_;
v_isShared_611_ = v_isSharedCheck_620_;
goto v_resetjp_609_;
}
else
{
lean_inc(v_a_608_);
lean_dec(v___x_607_);
v___x_610_ = lean_box(0);
v_isShared_611_ = v_isSharedCheck_620_;
goto v_resetjp_609_;
}
v_resetjp_609_:
{
lean_object* v___x_612_; lean_object* v___x_613_; lean_object* v___x_614_; lean_object* v___x_615_; lean_object* v___x_616_; lean_object* v___x_618_; 
v___x_612_ = lean_unsigned_to_nat(1u);
v___x_613_ = lean_mk_empty_array_with_capacity(v___x_612_);
v___x_614_ = lean_array_push(v___x_613_, v_e_572_);
v___x_615_ = l_Array_append___redArg(v___x_614_, v___y_588_);
v___x_616_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v___x_616_, 0, v___y_593_);
lean_ctor_set(v___x_616_, 1, v___y_592_);
lean_ctor_set(v___x_616_, 2, v___y_598_);
lean_ctor_set(v___x_616_, 3, v___y_591_);
lean_ctor_set(v___x_616_, 4, v___y_589_);
lean_ctor_set(v___x_616_, 5, v___y_597_);
lean_ctor_set(v___x_616_, 6, v_a_608_);
lean_ctor_set(v___x_616_, 7, v___x_615_);
if (v_isShared_611_ == 0)
{
lean_ctor_set(v___x_610_, 0, v___x_616_);
v___x_618_ = v___x_610_;
goto v_reusejp_617_;
}
else
{
lean_object* v_reuseFailAlloc_619_; 
v_reuseFailAlloc_619_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_619_, 0, v___x_616_);
v___x_618_ = v_reuseFailAlloc_619_;
goto v_reusejp_617_;
}
v_reusejp_617_:
{
return v___x_618_;
}
}
}
else
{
lean_object* v_a_621_; lean_object* v___x_623_; uint8_t v_isShared_624_; uint8_t v_isSharedCheck_628_; 
lean_dec_ref(v___y_598_);
lean_dec_ref(v___y_597_);
lean_dec_ref(v___y_593_);
lean_dec(v___y_592_);
lean_dec_ref(v___y_591_);
lean_dec_ref(v___y_589_);
lean_dec_ref(v_e_572_);
v_a_621_ = lean_ctor_get(v___x_607_, 0);
v_isSharedCheck_628_ = !lean_is_exclusive(v___x_607_);
if (v_isSharedCheck_628_ == 0)
{
v___x_623_ = v___x_607_;
v_isShared_624_ = v_isSharedCheck_628_;
goto v_resetjp_622_;
}
else
{
lean_inc(v_a_621_);
lean_dec(v___x_607_);
v___x_623_ = lean_box(0);
v_isShared_624_ = v_isSharedCheck_628_;
goto v_resetjp_622_;
}
v_resetjp_622_:
{
lean_object* v___x_626_; 
if (v_isShared_624_ == 0)
{
v___x_626_ = v___x_623_;
goto v_reusejp_625_;
}
else
{
lean_object* v_reuseFailAlloc_627_; 
v_reuseFailAlloc_627_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_627_, 0, v_a_621_);
v___x_626_ = v_reuseFailAlloc_627_;
goto v_reusejp_625_;
}
v_reusejp_625_:
{
return v___x_626_;
}
}
}
}
else
{
lean_object* v_a_629_; lean_object* v___x_631_; uint8_t v_isShared_632_; uint8_t v_isSharedCheck_636_; 
lean_dec_ref(v___y_598_);
lean_dec_ref(v___y_597_);
lean_dec_ref(v___y_596_);
lean_dec_ref(v___y_595_);
lean_dec_ref(v___y_593_);
lean_dec(v___y_592_);
lean_dec_ref(v___y_591_);
lean_dec_ref(v___y_589_);
lean_dec_ref(v_e_572_);
lean_dec_ref(v_matcherApp_571_);
v_a_629_ = lean_ctor_get(v___x_603_, 0);
v_isSharedCheck_636_ = !lean_is_exclusive(v___x_603_);
if (v_isSharedCheck_636_ == 0)
{
v___x_631_ = v___x_603_;
v_isShared_632_ = v_isSharedCheck_636_;
goto v_resetjp_630_;
}
else
{
lean_inc(v_a_629_);
lean_dec(v___x_603_);
v___x_631_ = lean_box(0);
v_isShared_632_ = v_isSharedCheck_636_;
goto v_resetjp_630_;
}
v_resetjp_630_:
{
lean_object* v___x_634_; 
if (v_isShared_632_ == 0)
{
v___x_634_ = v___x_631_;
goto v_reusejp_633_;
}
else
{
lean_object* v_reuseFailAlloc_635_; 
v_reuseFailAlloc_635_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_635_, 0, v_a_629_);
v___x_634_ = v_reuseFailAlloc_635_;
goto v_reusejp_633_;
}
v_reusejp_633_:
{
return v___x_634_;
}
}
}
}
v___jp_637_:
{
uint8_t v___x_651_; uint8_t v___x_652_; uint8_t v___x_653_; lean_object* v___x_654_; 
v___x_651_ = 0;
v___x_652_ = 1;
v___x_653_ = 1;
v___x_654_ = l_Lean_Meta_mkLambdaFVars(v_motiveArgs_580_, v___y_639_, v___x_651_, v___x_652_, v___x_651_, v___x_652_, v___x_653_, v___y_647_, v___y_648_, v___y_649_, v___y_650_);
if (lean_obj_tag(v___x_654_) == 0)
{
lean_object* v_a_655_; lean_object* v___x_656_; lean_object* v___x_657_; lean_object* v___x_658_; lean_object* v___x_659_; lean_object* v___x_660_; lean_object* v___x_661_; 
v_a_655_ = lean_ctor_get(v___x_654_, 0);
lean_inc_n(v_a_655_, 2);
lean_dec_ref_known(v___x_654_, 1);
lean_inc_ref(v_matcherLevels_646_);
v___x_656_ = lean_array_to_list(v_matcherLevels_646_);
lean_inc(v___y_641_);
v___x_657_ = l_Lean_mkConst(v___y_641_, v___x_656_);
v___x_658_ = l_Lean_mkAppN(v___x_657_, v___y_640_);
v___x_659_ = l_Lean_Expr_app___override(v___x_658_, v_a_655_);
v___x_660_ = l_Lean_mkAppN(v___x_659_, v___y_645_);
lean_inc_ref(v___x_660_);
v___x_661_ = l_Lean_Meta_isTypeCorrect(v___x_660_, v___y_647_, v___y_648_, v___y_649_, v___y_650_);
if (lean_obj_tag(v___x_661_) == 0)
{
lean_object* v_a_662_; uint8_t v___x_663_; 
v_a_662_ = lean_ctor_get(v___x_661_, 0);
lean_inc(v_a_662_);
lean_dec_ref_known(v___x_661_, 1);
v___x_663_ = lean_unbox(v_a_662_);
lean_dec(v_a_662_);
if (v___x_663_ == 0)
{
lean_object* v___x_664_; lean_object* v___x_665_; lean_object* v_a_666_; lean_object* v___x_668_; uint8_t v_isShared_669_; uint8_t v_isSharedCheck_673_; 
lean_dec_ref(v___x_660_);
lean_dec(v_a_655_);
lean_dec_ref(v_matcherLevels_646_);
lean_dec_ref(v___y_645_);
lean_dec_ref(v___y_644_);
lean_dec_ref(v___y_643_);
lean_dec_ref(v___y_642_);
lean_dec(v___y_641_);
lean_dec_ref(v___y_640_);
lean_dec_ref(v_e_572_);
lean_dec_ref(v_matcherApp_571_);
v___x_664_ = lean_obj_once(&l_Lean_Meta_MatcherApp_addArg___lam__0___closed__1, &l_Lean_Meta_MatcherApp_addArg___lam__0___closed__1_once, _init_l_Lean_Meta_MatcherApp_addArg___lam__0___closed__1);
v___x_665_ = l_Lean_throwError___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__0___redArg(v___x_664_, v___y_647_, v___y_648_, v___y_649_, v___y_650_);
v_a_666_ = lean_ctor_get(v___x_665_, 0);
v_isSharedCheck_673_ = !lean_is_exclusive(v___x_665_);
if (v_isSharedCheck_673_ == 0)
{
v___x_668_ = v___x_665_;
v_isShared_669_ = v_isSharedCheck_673_;
goto v_resetjp_667_;
}
else
{
lean_inc(v_a_666_);
lean_dec(v___x_665_);
v___x_668_ = lean_box(0);
v_isShared_669_ = v_isSharedCheck_673_;
goto v_resetjp_667_;
}
v_resetjp_667_:
{
lean_object* v___x_671_; 
if (v_isShared_669_ == 0)
{
v___x_671_ = v___x_668_;
goto v_reusejp_670_;
}
else
{
lean_object* v_reuseFailAlloc_672_; 
v_reuseFailAlloc_672_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_672_, 0, v_a_666_);
v___x_671_ = v_reuseFailAlloc_672_;
goto v_reusejp_670_;
}
v_reusejp_670_:
{
return v___x_671_;
}
}
}
else
{
v___y_588_ = v___y_638_;
v___y_589_ = v_a_655_;
v___y_590_ = v___x_651_;
v___y_591_ = v___y_640_;
v___y_592_ = v___y_641_;
v___y_593_ = v___y_642_;
v___y_594_ = v___x_660_;
v___y_595_ = v___y_643_;
v___y_596_ = v___y_644_;
v___y_597_ = v___y_645_;
v___y_598_ = v_matcherLevels_646_;
v___y_599_ = v___y_647_;
v___y_600_ = v___y_648_;
v___y_601_ = v___y_649_;
v___y_602_ = v___y_650_;
goto v___jp_587_;
}
}
else
{
lean_object* v_a_674_; lean_object* v___x_676_; uint8_t v_isShared_677_; uint8_t v_isSharedCheck_681_; 
lean_dec_ref(v___x_660_);
lean_dec(v_a_655_);
lean_dec_ref(v_matcherLevels_646_);
lean_dec_ref(v___y_645_);
lean_dec_ref(v___y_644_);
lean_dec_ref(v___y_643_);
lean_dec_ref(v___y_642_);
lean_dec(v___y_641_);
lean_dec_ref(v___y_640_);
lean_dec_ref(v_e_572_);
lean_dec_ref(v_matcherApp_571_);
v_a_674_ = lean_ctor_get(v___x_661_, 0);
v_isSharedCheck_681_ = !lean_is_exclusive(v___x_661_);
if (v_isSharedCheck_681_ == 0)
{
v___x_676_ = v___x_661_;
v_isShared_677_ = v_isSharedCheck_681_;
goto v_resetjp_675_;
}
else
{
lean_inc(v_a_674_);
lean_dec(v___x_661_);
v___x_676_ = lean_box(0);
v_isShared_677_ = v_isSharedCheck_681_;
goto v_resetjp_675_;
}
v_resetjp_675_:
{
lean_object* v___x_679_; 
if (v_isShared_677_ == 0)
{
v___x_679_ = v___x_676_;
goto v_reusejp_678_;
}
else
{
lean_object* v_reuseFailAlloc_680_; 
v_reuseFailAlloc_680_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_680_, 0, v_a_674_);
v___x_679_ = v_reuseFailAlloc_680_;
goto v_reusejp_678_;
}
v_reusejp_678_:
{
return v___x_679_;
}
}
}
}
else
{
lean_object* v_a_682_; lean_object* v___x_684_; uint8_t v_isShared_685_; uint8_t v_isSharedCheck_689_; 
lean_dec_ref(v_matcherLevels_646_);
lean_dec_ref(v___y_645_);
lean_dec_ref(v___y_644_);
lean_dec_ref(v___y_643_);
lean_dec_ref(v___y_642_);
lean_dec(v___y_641_);
lean_dec_ref(v___y_640_);
lean_dec_ref(v_e_572_);
lean_dec_ref(v_matcherApp_571_);
v_a_682_ = lean_ctor_get(v___x_654_, 0);
v_isSharedCheck_689_ = !lean_is_exclusive(v___x_654_);
if (v_isSharedCheck_689_ == 0)
{
v___x_684_ = v___x_654_;
v_isShared_685_ = v_isSharedCheck_689_;
goto v_resetjp_683_;
}
else
{
lean_inc(v_a_682_);
lean_dec(v___x_654_);
v___x_684_ = lean_box(0);
v_isShared_685_ = v_isSharedCheck_689_;
goto v_resetjp_683_;
}
v_resetjp_683_:
{
lean_object* v___x_687_; 
if (v_isShared_685_ == 0)
{
v___x_687_ = v___x_684_;
goto v_reusejp_686_;
}
else
{
lean_object* v_reuseFailAlloc_688_; 
v_reuseFailAlloc_688_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_688_, 0, v_a_682_);
v___x_687_ = v_reuseFailAlloc_688_;
goto v_reusejp_686_;
}
v_reusejp_686_:
{
return v___x_687_;
}
}
}
}
v___jp_690_:
{
lean_object* v___x_695_; 
lean_inc(v___y_694_);
lean_inc_ref(v___y_693_);
lean_inc(v___y_692_);
lean_inc_ref(v___y_691_);
lean_inc_ref(v_e_572_);
v___x_695_ = lean_infer_type(v_e_572_, v___y_691_, v___y_692_, v___y_693_, v___y_694_);
if (lean_obj_tag(v___x_695_) == 0)
{
lean_object* v_a_696_; lean_object* v___x_697_; lean_object* v___x_698_; lean_object* v___x_699_; 
v_a_696_ = lean_ctor_get(v___x_695_, 0);
lean_inc_n(v_a_696_, 2);
lean_dec_ref_known(v___x_695_, 1);
v___x_697_ = lean_array_get_size(v_discrs_573_);
v___x_698_ = l_Nat_foldRev___at___00Lean_Meta_MatcherApp_addArg_spec__0(v_discrs_573_, v_motiveArgs_580_, v___x_697_, v_a_696_);
v___x_699_ = l_Lean_mkArrow(v___x_698_, v_motiveBody_581_, v___y_693_, v___y_694_);
if (lean_obj_tag(v___x_699_) == 0)
{
lean_object* v_uElimPos_x3f_700_; 
v_uElimPos_x3f_700_ = lean_ctor_get(v_toMatcherInfo_574_, 3);
if (lean_obj_tag(v_uElimPos_x3f_700_) == 0)
{
lean_object* v_a_701_; 
v_a_701_ = lean_ctor_get(v___x_699_, 0);
lean_inc(v_a_701_);
lean_dec_ref_known(v___x_699_, 1);
v___y_638_ = v_remaining_575_;
v___y_639_ = v_a_701_;
v___y_640_ = v_params_576_;
v___y_641_ = v_matcherName_577_;
v___y_642_ = v_toMatcherInfo_574_;
v___y_643_ = v_a_696_;
v___y_644_ = v_alts_578_;
v___y_645_ = v_discrs_573_;
v_matcherLevels_646_ = v_matcherLevels_579_;
v___y_647_ = v___y_691_;
v___y_648_ = v___y_692_;
v___y_649_ = v___y_693_;
v___y_650_ = v___y_694_;
goto v___jp_637_;
}
else
{
lean_object* v_a_702_; lean_object* v_val_703_; lean_object* v___x_704_; 
v_a_702_ = lean_ctor_get(v___x_699_, 0);
lean_inc_n(v_a_702_, 2);
lean_dec_ref_known(v___x_699_, 1);
v_val_703_ = lean_ctor_get(v_uElimPos_x3f_700_, 0);
v___x_704_ = l_Lean_Meta_getLevel(v_a_702_, v___y_691_, v___y_692_, v___y_693_, v___y_694_);
if (lean_obj_tag(v___x_704_) == 0)
{
lean_object* v_a_705_; lean_object* v___x_706_; 
v_a_705_ = lean_ctor_get(v___x_704_, 0);
lean_inc(v_a_705_);
lean_dec_ref_known(v___x_704_, 1);
v___x_706_ = lean_array_set(v_matcherLevels_579_, v_val_703_, v_a_705_);
v___y_638_ = v_remaining_575_;
v___y_639_ = v_a_702_;
v___y_640_ = v_params_576_;
v___y_641_ = v_matcherName_577_;
v___y_642_ = v_toMatcherInfo_574_;
v___y_643_ = v_a_696_;
v___y_644_ = v_alts_578_;
v___y_645_ = v_discrs_573_;
v_matcherLevels_646_ = v___x_706_;
v___y_647_ = v___y_691_;
v___y_648_ = v___y_692_;
v___y_649_ = v___y_693_;
v___y_650_ = v___y_694_;
goto v___jp_637_;
}
else
{
lean_object* v_a_707_; lean_object* v___x_709_; uint8_t v_isShared_710_; uint8_t v_isSharedCheck_714_; 
lean_dec(v_a_702_);
lean_dec(v_a_696_);
lean_dec_ref(v_matcherLevels_579_);
lean_dec_ref(v_alts_578_);
lean_dec(v_matcherName_577_);
lean_dec_ref(v_params_576_);
lean_dec_ref(v_toMatcherInfo_574_);
lean_dec_ref(v_discrs_573_);
lean_dec_ref(v_e_572_);
lean_dec_ref(v_matcherApp_571_);
v_a_707_ = lean_ctor_get(v___x_704_, 0);
v_isSharedCheck_714_ = !lean_is_exclusive(v___x_704_);
if (v_isSharedCheck_714_ == 0)
{
v___x_709_ = v___x_704_;
v_isShared_710_ = v_isSharedCheck_714_;
goto v_resetjp_708_;
}
else
{
lean_inc(v_a_707_);
lean_dec(v___x_704_);
v___x_709_ = lean_box(0);
v_isShared_710_ = v_isSharedCheck_714_;
goto v_resetjp_708_;
}
v_resetjp_708_:
{
lean_object* v___x_712_; 
if (v_isShared_710_ == 0)
{
v___x_712_ = v___x_709_;
goto v_reusejp_711_;
}
else
{
lean_object* v_reuseFailAlloc_713_; 
v_reuseFailAlloc_713_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_713_, 0, v_a_707_);
v___x_712_ = v_reuseFailAlloc_713_;
goto v_reusejp_711_;
}
v_reusejp_711_:
{
return v___x_712_;
}
}
}
}
}
else
{
lean_object* v_a_715_; lean_object* v___x_717_; uint8_t v_isShared_718_; uint8_t v_isSharedCheck_722_; 
lean_dec(v_a_696_);
lean_dec_ref(v_matcherLevels_579_);
lean_dec_ref(v_alts_578_);
lean_dec(v_matcherName_577_);
lean_dec_ref(v_params_576_);
lean_dec_ref(v_toMatcherInfo_574_);
lean_dec_ref(v_discrs_573_);
lean_dec_ref(v_e_572_);
lean_dec_ref(v_matcherApp_571_);
v_a_715_ = lean_ctor_get(v___x_699_, 0);
v_isSharedCheck_722_ = !lean_is_exclusive(v___x_699_);
if (v_isSharedCheck_722_ == 0)
{
v___x_717_ = v___x_699_;
v_isShared_718_ = v_isSharedCheck_722_;
goto v_resetjp_716_;
}
else
{
lean_inc(v_a_715_);
lean_dec(v___x_699_);
v___x_717_ = lean_box(0);
v_isShared_718_ = v_isSharedCheck_722_;
goto v_resetjp_716_;
}
v_resetjp_716_:
{
lean_object* v___x_720_; 
if (v_isShared_718_ == 0)
{
v___x_720_ = v___x_717_;
goto v_reusejp_719_;
}
else
{
lean_object* v_reuseFailAlloc_721_; 
v_reuseFailAlloc_721_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_721_, 0, v_a_715_);
v___x_720_ = v_reuseFailAlloc_721_;
goto v_reusejp_719_;
}
v_reusejp_719_:
{
return v___x_720_;
}
}
}
}
else
{
lean_object* v_a_723_; lean_object* v___x_725_; uint8_t v_isShared_726_; uint8_t v_isSharedCheck_730_; 
lean_dec_ref(v_motiveBody_581_);
lean_dec_ref(v_matcherLevels_579_);
lean_dec_ref(v_alts_578_);
lean_dec(v_matcherName_577_);
lean_dec_ref(v_params_576_);
lean_dec_ref(v_toMatcherInfo_574_);
lean_dec_ref(v_discrs_573_);
lean_dec_ref(v_e_572_);
lean_dec_ref(v_matcherApp_571_);
v_a_723_ = lean_ctor_get(v___x_695_, 0);
v_isSharedCheck_730_ = !lean_is_exclusive(v___x_695_);
if (v_isSharedCheck_730_ == 0)
{
v___x_725_ = v___x_695_;
v_isShared_726_ = v_isSharedCheck_730_;
goto v_resetjp_724_;
}
else
{
lean_inc(v_a_723_);
lean_dec(v___x_695_);
v___x_725_ = lean_box(0);
v_isShared_726_ = v_isSharedCheck_730_;
goto v_resetjp_724_;
}
v_resetjp_724_:
{
lean_object* v___x_728_; 
if (v_isShared_726_ == 0)
{
v___x_728_ = v___x_725_;
goto v_reusejp_727_;
}
else
{
lean_object* v_reuseFailAlloc_729_; 
v_reuseFailAlloc_729_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_729_, 0, v_a_723_);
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
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_addArg___lam__0___boxed(lean_object* v_matcherApp_750_, lean_object* v_e_751_, lean_object* v_discrs_752_, lean_object* v_toMatcherInfo_753_, lean_object* v_remaining_754_, lean_object* v_params_755_, lean_object* v_matcherName_756_, lean_object* v_alts_757_, lean_object* v_matcherLevels_758_, lean_object* v_motiveArgs_759_, lean_object* v_motiveBody_760_, lean_object* v___y_761_, lean_object* v___y_762_, lean_object* v___y_763_, lean_object* v___y_764_, lean_object* v___y_765_){
_start:
{
lean_object* v_res_766_; 
v_res_766_ = l_Lean_Meta_MatcherApp_addArg___lam__0(v_matcherApp_750_, v_e_751_, v_discrs_752_, v_toMatcherInfo_753_, v_remaining_754_, v_params_755_, v_matcherName_756_, v_alts_757_, v_matcherLevels_758_, v_motiveArgs_759_, v_motiveBody_760_, v___y_761_, v___y_762_, v___y_763_, v___y_764_);
lean_dec(v___y_764_);
lean_dec_ref(v___y_763_);
lean_dec(v___y_762_);
lean_dec_ref(v___y_761_);
lean_dec_ref(v_motiveArgs_759_);
lean_dec_ref(v_remaining_754_);
return v_res_766_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_addArg(lean_object* v_matcherApp_767_, lean_object* v_e_768_, lean_object* v_a_769_, lean_object* v_a_770_, lean_object* v_a_771_, lean_object* v_a_772_){
_start:
{
lean_object* v_toMatcherInfo_774_; lean_object* v_matcherName_775_; lean_object* v_matcherLevels_776_; lean_object* v_params_777_; lean_object* v_motive_778_; lean_object* v_discrs_779_; lean_object* v_alts_780_; lean_object* v_remaining_781_; lean_object* v___f_782_; uint8_t v___x_783_; lean_object* v___x_784_; 
v_toMatcherInfo_774_ = lean_ctor_get(v_matcherApp_767_, 0);
lean_inc_ref(v_toMatcherInfo_774_);
v_matcherName_775_ = lean_ctor_get(v_matcherApp_767_, 1);
lean_inc(v_matcherName_775_);
v_matcherLevels_776_ = lean_ctor_get(v_matcherApp_767_, 2);
lean_inc_ref(v_matcherLevels_776_);
v_params_777_ = lean_ctor_get(v_matcherApp_767_, 3);
lean_inc_ref(v_params_777_);
v_motive_778_ = lean_ctor_get(v_matcherApp_767_, 4);
lean_inc_ref(v_motive_778_);
v_discrs_779_ = lean_ctor_get(v_matcherApp_767_, 5);
lean_inc_ref(v_discrs_779_);
v_alts_780_ = lean_ctor_get(v_matcherApp_767_, 6);
lean_inc_ref(v_alts_780_);
v_remaining_781_ = lean_ctor_get(v_matcherApp_767_, 7);
lean_inc_ref(v_remaining_781_);
v___f_782_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_addArg___lam__0___boxed), 16, 9);
lean_closure_set(v___f_782_, 0, v_matcherApp_767_);
lean_closure_set(v___f_782_, 1, v_e_768_);
lean_closure_set(v___f_782_, 2, v_discrs_779_);
lean_closure_set(v___f_782_, 3, v_toMatcherInfo_774_);
lean_closure_set(v___f_782_, 4, v_remaining_781_);
lean_closure_set(v___f_782_, 5, v_params_777_);
lean_closure_set(v___f_782_, 6, v_matcherName_775_);
lean_closure_set(v___f_782_, 7, v_alts_780_);
lean_closure_set(v___f_782_, 8, v_matcherLevels_776_);
v___x_783_ = 0;
v___x_784_ = l_Lean_Meta_lambdaTelescope___at___00Lean_Meta_MatcherApp_addArg_spec__1___redArg(v_motive_778_, v___f_782_, v___x_783_, v_a_769_, v_a_770_, v_a_771_, v_a_772_);
return v___x_784_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_addArg___boxed(lean_object* v_matcherApp_785_, lean_object* v_e_786_, lean_object* v_a_787_, lean_object* v_a_788_, lean_object* v_a_789_, lean_object* v_a_790_, lean_object* v_a_791_){
_start:
{
lean_object* v_res_792_; 
v_res_792_ = l_Lean_Meta_MatcherApp_addArg(v_matcherApp_785_, v_e_786_, v_a_787_, v_a_788_, v_a_789_, v_a_790_);
lean_dec(v_a_790_);
lean_dec_ref(v_a_789_);
lean_dec(v_a_788_);
lean_dec_ref(v_a_787_);
return v_res_792_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_addArg_x3f(lean_object* v_matcherApp_793_, lean_object* v_e_794_, lean_object* v_a_795_, lean_object* v_a_796_, lean_object* v_a_797_, lean_object* v_a_798_){
_start:
{
lean_object* v___x_800_; 
v___x_800_ = l_Lean_Meta_MatcherApp_addArg(v_matcherApp_793_, v_e_794_, v_a_795_, v_a_796_, v_a_797_, v_a_798_);
if (lean_obj_tag(v___x_800_) == 0)
{
lean_object* v_a_801_; lean_object* v___x_803_; uint8_t v_isShared_804_; uint8_t v_isSharedCheck_809_; 
v_a_801_ = lean_ctor_get(v___x_800_, 0);
v_isSharedCheck_809_ = !lean_is_exclusive(v___x_800_);
if (v_isSharedCheck_809_ == 0)
{
v___x_803_ = v___x_800_;
v_isShared_804_ = v_isSharedCheck_809_;
goto v_resetjp_802_;
}
else
{
lean_inc(v_a_801_);
lean_dec(v___x_800_);
v___x_803_ = lean_box(0);
v_isShared_804_ = v_isSharedCheck_809_;
goto v_resetjp_802_;
}
v_resetjp_802_:
{
lean_object* v___x_805_; lean_object* v___x_807_; 
v___x_805_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_805_, 0, v_a_801_);
if (v_isShared_804_ == 0)
{
lean_ctor_set(v___x_803_, 0, v___x_805_);
v___x_807_ = v___x_803_;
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
else
{
lean_object* v_a_810_; lean_object* v___x_812_; uint8_t v_isShared_813_; uint8_t v_isSharedCheck_826_; 
v_a_810_ = lean_ctor_get(v___x_800_, 0);
v_isSharedCheck_826_ = !lean_is_exclusive(v___x_800_);
if (v_isSharedCheck_826_ == 0)
{
v___x_812_ = v___x_800_;
v_isShared_813_ = v_isSharedCheck_826_;
goto v_resetjp_811_;
}
else
{
lean_inc(v_a_810_);
lean_dec(v___x_800_);
v___x_812_ = lean_box(0);
v_isShared_813_ = v_isSharedCheck_826_;
goto v_resetjp_811_;
}
v_resetjp_811_:
{
uint8_t v___x_814_; 
v___x_814_ = l_Lean_Exception_isInterrupt(v_a_810_);
if (v___x_814_ == 0)
{
uint8_t v___x_815_; 
lean_inc(v_a_810_);
v___x_815_ = l_Lean_Exception_isRuntime(v_a_810_);
if (v___x_815_ == 0)
{
lean_object* v___x_816_; lean_object* v___x_818_; 
lean_dec(v_a_810_);
v___x_816_ = lean_box(0);
if (v_isShared_813_ == 0)
{
lean_ctor_set_tag(v___x_812_, 0);
lean_ctor_set(v___x_812_, 0, v___x_816_);
v___x_818_ = v___x_812_;
goto v_reusejp_817_;
}
else
{
lean_object* v_reuseFailAlloc_819_; 
v_reuseFailAlloc_819_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_819_, 0, v___x_816_);
v___x_818_ = v_reuseFailAlloc_819_;
goto v_reusejp_817_;
}
v_reusejp_817_:
{
return v___x_818_;
}
}
else
{
lean_object* v___x_821_; 
if (v_isShared_813_ == 0)
{
v___x_821_ = v___x_812_;
goto v_reusejp_820_;
}
else
{
lean_object* v_reuseFailAlloc_822_; 
v_reuseFailAlloc_822_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_822_, 0, v_a_810_);
v___x_821_ = v_reuseFailAlloc_822_;
goto v_reusejp_820_;
}
v_reusejp_820_:
{
return v___x_821_;
}
}
}
else
{
lean_object* v___x_824_; 
if (v_isShared_813_ == 0)
{
v___x_824_ = v___x_812_;
goto v_reusejp_823_;
}
else
{
lean_object* v_reuseFailAlloc_825_; 
v_reuseFailAlloc_825_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_825_, 0, v_a_810_);
v___x_824_ = v_reuseFailAlloc_825_;
goto v_reusejp_823_;
}
v_reusejp_823_:
{
return v___x_824_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_addArg_x3f___boxed(lean_object* v_matcherApp_827_, lean_object* v_e_828_, lean_object* v_a_829_, lean_object* v_a_830_, lean_object* v_a_831_, lean_object* v_a_832_, lean_object* v_a_833_){
_start:
{
lean_object* v_res_834_; 
v_res_834_ = l_Lean_Meta_MatcherApp_addArg_x3f(v_matcherApp_827_, v_e_828_, v_a_829_, v_a_830_, v_a_831_, v_a_832_);
lean_dec(v_a_832_);
lean_dec_ref(v_a_831_);
lean_dec(v_a_830_);
lean_dec_ref(v_a_829_);
return v_res_834_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_MatcherApp_refineThrough_spec__1___redArg(lean_object* v_type_835_, lean_object* v_maxFVars_x3f_836_, lean_object* v_k_837_, uint8_t v_cleanupAnnotations_838_, uint8_t v_whnfType_839_, lean_object* v___y_840_, lean_object* v___y_841_, lean_object* v___y_842_, lean_object* v___y_843_){
_start:
{
lean_object* v___f_845_; lean_object* v___x_846_; 
v___f_845_ = lean_alloc_closure((void*)(l_Lean_Meta_lambdaBoundedTelescope___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__1___redArg___lam__0___boxed), 8, 1);
lean_closure_set(v___f_845_, 0, v_k_837_);
v___x_846_ = l___private_Lean_Meta_Basic_0__Lean_Meta_forallTelescopeReducingAux(lean_box(0), v_type_835_, v_maxFVars_x3f_836_, v___f_845_, v_cleanupAnnotations_838_, v_whnfType_839_, v___y_840_, v___y_841_, v___y_842_, v___y_843_);
if (lean_obj_tag(v___x_846_) == 0)
{
lean_object* v_a_847_; lean_object* v___x_849_; uint8_t v_isShared_850_; uint8_t v_isSharedCheck_854_; 
v_a_847_ = lean_ctor_get(v___x_846_, 0);
v_isSharedCheck_854_ = !lean_is_exclusive(v___x_846_);
if (v_isSharedCheck_854_ == 0)
{
v___x_849_ = v___x_846_;
v_isShared_850_ = v_isSharedCheck_854_;
goto v_resetjp_848_;
}
else
{
lean_inc(v_a_847_);
lean_dec(v___x_846_);
v___x_849_ = lean_box(0);
v_isShared_850_ = v_isSharedCheck_854_;
goto v_resetjp_848_;
}
v_resetjp_848_:
{
lean_object* v___x_852_; 
if (v_isShared_850_ == 0)
{
v___x_852_ = v___x_849_;
goto v_reusejp_851_;
}
else
{
lean_object* v_reuseFailAlloc_853_; 
v_reuseFailAlloc_853_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_853_, 0, v_a_847_);
v___x_852_ = v_reuseFailAlloc_853_;
goto v_reusejp_851_;
}
v_reusejp_851_:
{
return v___x_852_;
}
}
}
else
{
lean_object* v_a_855_; lean_object* v___x_857_; uint8_t v_isShared_858_; uint8_t v_isSharedCheck_862_; 
v_a_855_ = lean_ctor_get(v___x_846_, 0);
v_isSharedCheck_862_ = !lean_is_exclusive(v___x_846_);
if (v_isSharedCheck_862_ == 0)
{
v___x_857_ = v___x_846_;
v_isShared_858_ = v_isSharedCheck_862_;
goto v_resetjp_856_;
}
else
{
lean_inc(v_a_855_);
lean_dec(v___x_846_);
v___x_857_ = lean_box(0);
v_isShared_858_ = v_isSharedCheck_862_;
goto v_resetjp_856_;
}
v_resetjp_856_:
{
lean_object* v___x_860_; 
if (v_isShared_858_ == 0)
{
v___x_860_ = v___x_857_;
goto v_reusejp_859_;
}
else
{
lean_object* v_reuseFailAlloc_861_; 
v_reuseFailAlloc_861_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_861_, 0, v_a_855_);
v___x_860_ = v_reuseFailAlloc_861_;
goto v_reusejp_859_;
}
v_reusejp_859_:
{
return v___x_860_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_MatcherApp_refineThrough_spec__1___redArg___boxed(lean_object* v_type_863_, lean_object* v_maxFVars_x3f_864_, lean_object* v_k_865_, lean_object* v_cleanupAnnotations_866_, lean_object* v_whnfType_867_, lean_object* v___y_868_, lean_object* v___y_869_, lean_object* v___y_870_, lean_object* v___y_871_, lean_object* v___y_872_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_873_; uint8_t v_whnfType_boxed_874_; lean_object* v_res_875_; 
v_cleanupAnnotations_boxed_873_ = lean_unbox(v_cleanupAnnotations_866_);
v_whnfType_boxed_874_ = lean_unbox(v_whnfType_867_);
v_res_875_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_MatcherApp_refineThrough_spec__1___redArg(v_type_863_, v_maxFVars_x3f_864_, v_k_865_, v_cleanupAnnotations_boxed_873_, v_whnfType_boxed_874_, v___y_868_, v___y_869_, v___y_870_, v___y_871_);
lean_dec(v___y_871_);
lean_dec_ref(v___y_870_);
lean_dec(v___y_869_);
lean_dec_ref(v___y_868_);
return v_res_875_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_MatcherApp_refineThrough_spec__1(lean_object* v_00_u03b1_876_, lean_object* v_type_877_, lean_object* v_maxFVars_x3f_878_, lean_object* v_k_879_, uint8_t v_cleanupAnnotations_880_, uint8_t v_whnfType_881_, lean_object* v___y_882_, lean_object* v___y_883_, lean_object* v___y_884_, lean_object* v___y_885_){
_start:
{
lean_object* v___x_887_; 
v___x_887_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_MatcherApp_refineThrough_spec__1___redArg(v_type_877_, v_maxFVars_x3f_878_, v_k_879_, v_cleanupAnnotations_880_, v_whnfType_881_, v___y_882_, v___y_883_, v___y_884_, v___y_885_);
return v___x_887_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_MatcherApp_refineThrough_spec__1___boxed(lean_object* v_00_u03b1_888_, lean_object* v_type_889_, lean_object* v_maxFVars_x3f_890_, lean_object* v_k_891_, lean_object* v_cleanupAnnotations_892_, lean_object* v_whnfType_893_, lean_object* v___y_894_, lean_object* v___y_895_, lean_object* v___y_896_, lean_object* v___y_897_, lean_object* v___y_898_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_899_; uint8_t v_whnfType_boxed_900_; lean_object* v_res_901_; 
v_cleanupAnnotations_boxed_899_ = lean_unbox(v_cleanupAnnotations_892_);
v_whnfType_boxed_900_ = lean_unbox(v_whnfType_893_);
v_res_901_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_MatcherApp_refineThrough_spec__1(v_00_u03b1_888_, v_type_889_, v_maxFVars_x3f_890_, v_k_891_, v_cleanupAnnotations_boxed_899_, v_whnfType_boxed_900_, v___y_894_, v___y_895_, v___y_896_, v___y_897_);
lean_dec(v___y_897_);
lean_dec_ref(v___y_896_);
lean_dec(v___y_895_);
lean_dec_ref(v___y_894_);
return v_res_901_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_Meta_MatcherApp_refineThrough_spec__4___redArg(lean_object* v_type_902_, lean_object* v_k_903_, uint8_t v_cleanupAnnotations_904_, lean_object* v___y_905_, lean_object* v___y_906_, lean_object* v___y_907_, lean_object* v___y_908_){
_start:
{
lean_object* v___f_910_; uint8_t v___x_911_; lean_object* v___x_912_; lean_object* v___x_913_; 
v___f_910_ = lean_alloc_closure((void*)(l_Lean_Meta_lambdaBoundedTelescope___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__1___redArg___lam__0___boxed), 8, 1);
lean_closure_set(v___f_910_, 0, v_k_903_);
v___x_911_ = 0;
v___x_912_ = lean_box(0);
v___x_913_ = l___private_Lean_Meta_Basic_0__Lean_Meta_forallTelescopeReducingAuxAux(lean_box(0), v___x_911_, v___x_912_, v_type_902_, v___f_910_, v_cleanupAnnotations_904_, v___x_911_, v___y_905_, v___y_906_, v___y_907_, v___y_908_);
if (lean_obj_tag(v___x_913_) == 0)
{
lean_object* v_a_914_; lean_object* v___x_916_; uint8_t v_isShared_917_; uint8_t v_isSharedCheck_921_; 
v_a_914_ = lean_ctor_get(v___x_913_, 0);
v_isSharedCheck_921_ = !lean_is_exclusive(v___x_913_);
if (v_isSharedCheck_921_ == 0)
{
v___x_916_ = v___x_913_;
v_isShared_917_ = v_isSharedCheck_921_;
goto v_resetjp_915_;
}
else
{
lean_inc(v_a_914_);
lean_dec(v___x_913_);
v___x_916_ = lean_box(0);
v_isShared_917_ = v_isSharedCheck_921_;
goto v_resetjp_915_;
}
v_resetjp_915_:
{
lean_object* v___x_919_; 
if (v_isShared_917_ == 0)
{
v___x_919_ = v___x_916_;
goto v_reusejp_918_;
}
else
{
lean_object* v_reuseFailAlloc_920_; 
v_reuseFailAlloc_920_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_920_, 0, v_a_914_);
v___x_919_ = v_reuseFailAlloc_920_;
goto v_reusejp_918_;
}
v_reusejp_918_:
{
return v___x_919_;
}
}
}
else
{
lean_object* v_a_922_; lean_object* v___x_924_; uint8_t v_isShared_925_; uint8_t v_isSharedCheck_929_; 
v_a_922_ = lean_ctor_get(v___x_913_, 0);
v_isSharedCheck_929_ = !lean_is_exclusive(v___x_913_);
if (v_isSharedCheck_929_ == 0)
{
v___x_924_ = v___x_913_;
v_isShared_925_ = v_isSharedCheck_929_;
goto v_resetjp_923_;
}
else
{
lean_inc(v_a_922_);
lean_dec(v___x_913_);
v___x_924_ = lean_box(0);
v_isShared_925_ = v_isSharedCheck_929_;
goto v_resetjp_923_;
}
v_resetjp_923_:
{
lean_object* v___x_927_; 
if (v_isShared_925_ == 0)
{
v___x_927_ = v___x_924_;
goto v_reusejp_926_;
}
else
{
lean_object* v_reuseFailAlloc_928_; 
v_reuseFailAlloc_928_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_928_, 0, v_a_922_);
v___x_927_ = v_reuseFailAlloc_928_;
goto v_reusejp_926_;
}
v_reusejp_926_:
{
return v___x_927_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_Meta_MatcherApp_refineThrough_spec__4___redArg___boxed(lean_object* v_type_930_, lean_object* v_k_931_, lean_object* v_cleanupAnnotations_932_, lean_object* v___y_933_, lean_object* v___y_934_, lean_object* v___y_935_, lean_object* v___y_936_, lean_object* v___y_937_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_938_; lean_object* v_res_939_; 
v_cleanupAnnotations_boxed_938_ = lean_unbox(v_cleanupAnnotations_932_);
v_res_939_ = l_Lean_Meta_forallTelescope___at___00Lean_Meta_MatcherApp_refineThrough_spec__4___redArg(v_type_930_, v_k_931_, v_cleanupAnnotations_boxed_938_, v___y_933_, v___y_934_, v___y_935_, v___y_936_);
lean_dec(v___y_936_);
lean_dec_ref(v___y_935_);
lean_dec(v___y_934_);
lean_dec_ref(v___y_933_);
return v_res_939_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_Meta_MatcherApp_refineThrough_spec__4(lean_object* v_00_u03b1_940_, lean_object* v_type_941_, lean_object* v_k_942_, uint8_t v_cleanupAnnotations_943_, lean_object* v___y_944_, lean_object* v___y_945_, lean_object* v___y_946_, lean_object* v___y_947_){
_start:
{
lean_object* v___x_949_; 
v___x_949_ = l_Lean_Meta_forallTelescope___at___00Lean_Meta_MatcherApp_refineThrough_spec__4___redArg(v_type_941_, v_k_942_, v_cleanupAnnotations_943_, v___y_944_, v___y_945_, v___y_946_, v___y_947_);
return v___x_949_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_Meta_MatcherApp_refineThrough_spec__4___boxed(lean_object* v_00_u03b1_950_, lean_object* v_type_951_, lean_object* v_k_952_, lean_object* v_cleanupAnnotations_953_, lean_object* v___y_954_, lean_object* v___y_955_, lean_object* v___y_956_, lean_object* v___y_957_, lean_object* v___y_958_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_959_; lean_object* v_res_960_; 
v_cleanupAnnotations_boxed_959_ = lean_unbox(v_cleanupAnnotations_953_);
v_res_960_ = l_Lean_Meta_forallTelescope___at___00Lean_Meta_MatcherApp_refineThrough_spec__4(v_00_u03b1_950_, v_type_951_, v_k_952_, v_cleanupAnnotations_boxed_959_, v___y_954_, v___y_955_, v___y_956_, v___y_957_);
lean_dec(v___y_957_);
lean_dec_ref(v___y_956_);
lean_dec(v___y_955_);
lean_dec_ref(v___y_954_);
return v_res_960_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_MatcherApp_refineThrough_spec__2(size_t v_sz_961_, size_t v_i_962_, lean_object* v_bs_963_, lean_object* v___y_964_, lean_object* v___y_965_, lean_object* v___y_966_, lean_object* v___y_967_){
_start:
{
uint8_t v___x_969_; 
v___x_969_ = lean_usize_dec_lt(v_i_962_, v_sz_961_);
if (v___x_969_ == 0)
{
lean_object* v___x_970_; 
v___x_970_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_970_, 0, v_bs_963_);
return v___x_970_;
}
else
{
lean_object* v_v_971_; lean_object* v___x_972_; lean_object* v_bs_x27_973_; lean_object* v___x_974_; 
v_v_971_ = lean_array_uget(v_bs_963_, v_i_962_);
v___x_972_ = lean_unsigned_to_nat(0u);
v_bs_x27_973_ = lean_array_uset(v_bs_963_, v_i_962_, v___x_972_);
lean_inc(v___y_967_);
lean_inc_ref(v___y_966_);
lean_inc(v___y_965_);
lean_inc_ref(v___y_964_);
v___x_974_ = lean_infer_type(v_v_971_, v___y_964_, v___y_965_, v___y_966_, v___y_967_);
if (lean_obj_tag(v___x_974_) == 0)
{
lean_object* v_a_975_; size_t v___x_976_; size_t v___x_977_; lean_object* v___x_978_; 
v_a_975_ = lean_ctor_get(v___x_974_, 0);
lean_inc(v_a_975_);
lean_dec_ref_known(v___x_974_, 1);
v___x_976_ = ((size_t)1ULL);
v___x_977_ = lean_usize_add(v_i_962_, v___x_976_);
v___x_978_ = lean_array_uset(v_bs_x27_973_, v_i_962_, v_a_975_);
v_i_962_ = v___x_977_;
v_bs_963_ = v___x_978_;
goto _start;
}
else
{
lean_object* v_a_980_; lean_object* v___x_982_; uint8_t v_isShared_983_; uint8_t v_isSharedCheck_987_; 
lean_dec_ref(v_bs_x27_973_);
v_a_980_ = lean_ctor_get(v___x_974_, 0);
v_isSharedCheck_987_ = !lean_is_exclusive(v___x_974_);
if (v_isSharedCheck_987_ == 0)
{
v___x_982_ = v___x_974_;
v_isShared_983_ = v_isSharedCheck_987_;
goto v_resetjp_981_;
}
else
{
lean_inc(v_a_980_);
lean_dec(v___x_974_);
v___x_982_ = lean_box(0);
v_isShared_983_ = v_isSharedCheck_987_;
goto v_resetjp_981_;
}
v_resetjp_981_:
{
lean_object* v___x_985_; 
if (v_isShared_983_ == 0)
{
v___x_985_ = v___x_982_;
goto v_reusejp_984_;
}
else
{
lean_object* v_reuseFailAlloc_986_; 
v_reuseFailAlloc_986_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_986_, 0, v_a_980_);
v___x_985_ = v_reuseFailAlloc_986_;
goto v_reusejp_984_;
}
v_reusejp_984_:
{
return v___x_985_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_MatcherApp_refineThrough_spec__2___boxed(lean_object* v_sz_988_, lean_object* v_i_989_, lean_object* v_bs_990_, lean_object* v___y_991_, lean_object* v___y_992_, lean_object* v___y_993_, lean_object* v___y_994_, lean_object* v___y_995_){
_start:
{
size_t v_sz_boxed_996_; size_t v_i_boxed_997_; lean_object* v_res_998_; 
v_sz_boxed_996_ = lean_unbox_usize(v_sz_988_);
lean_dec(v_sz_988_);
v_i_boxed_997_ = lean_unbox_usize(v_i_989_);
lean_dec(v_i_989_);
v_res_998_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_MatcherApp_refineThrough_spec__2(v_sz_boxed_996_, v_i_boxed_997_, v_bs_990_, v___y_991_, v___y_992_, v___y_993_, v___y_994_);
lean_dec(v___y_994_);
lean_dec_ref(v___y_993_);
lean_dec(v___y_992_);
lean_dec_ref(v___y_991_);
return v_res_998_;
}
}
static lean_object* _init_l_Array_zipWithMAux___at___00Lean_Meta_MatcherApp_refineThrough_spec__3___lam__0___closed__1(void){
_start:
{
lean_object* v___x_1000_; lean_object* v___x_1001_; 
v___x_1000_ = ((lean_object*)(l_Array_zipWithMAux___at___00Lean_Meta_MatcherApp_refineThrough_spec__3___lam__0___closed__0));
v___x_1001_ = l_Lean_stringToMessageData(v___x_1000_);
return v___x_1001_;
}
}
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Meta_MatcherApp_refineThrough_spec__3___lam__0(uint8_t v___x_1002_, uint8_t v___x_1003_, uint8_t v___x_1004_, lean_object* v_a_1005_, lean_object* v_fvs_1006_, lean_object* v_body_1007_, lean_object* v___y_1008_, lean_object* v___y_1009_, lean_object* v___y_1010_, lean_object* v___y_1011_){
_start:
{
lean_object* v___x_1021_; uint8_t v___x_1022_; 
v___x_1021_ = lean_array_get_size(v_fvs_1006_);
v___x_1022_ = lean_nat_dec_eq(v___x_1021_, v_a_1005_);
if (v___x_1022_ == 0)
{
lean_object* v___x_1023_; lean_object* v___x_1024_; lean_object* v___x_1025_; lean_object* v___x_1026_; lean_object* v___x_1027_; lean_object* v___x_1028_; lean_object* v___x_1029_; lean_object* v___x_1030_; lean_object* v_a_1031_; lean_object* v___x_1033_; uint8_t v_isShared_1034_; uint8_t v_isSharedCheck_1038_; 
v___x_1023_ = lean_obj_once(&l_Array_zipWithMAux___at___00Lean_Meta_MatcherApp_refineThrough_spec__3___lam__0___closed__1, &l_Array_zipWithMAux___at___00Lean_Meta_MatcherApp_refineThrough_spec__3___lam__0___closed__1_once, _init_l_Array_zipWithMAux___at___00Lean_Meta_MatcherApp_refineThrough_spec__3___lam__0___closed__1);
v___x_1024_ = l_Nat_reprFast(v_a_1005_);
v___x_1025_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1025_, 0, v___x_1024_);
v___x_1026_ = l_Lean_MessageData_ofFormat(v___x_1025_);
v___x_1027_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1027_, 0, v___x_1023_);
lean_ctor_set(v___x_1027_, 1, v___x_1026_);
v___x_1028_ = lean_obj_once(&l_Lean_Meta_MatcherApp_addArg___lam__0___closed__5, &l_Lean_Meta_MatcherApp_addArg___lam__0___closed__5_once, _init_l_Lean_Meta_MatcherApp_addArg___lam__0___closed__5);
v___x_1029_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1029_, 0, v___x_1027_);
lean_ctor_set(v___x_1029_, 1, v___x_1028_);
v___x_1030_ = l_Lean_throwError___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__0___redArg(v___x_1029_, v___y_1008_, v___y_1009_, v___y_1010_, v___y_1011_);
v_a_1031_ = lean_ctor_get(v___x_1030_, 0);
v_isSharedCheck_1038_ = !lean_is_exclusive(v___x_1030_);
if (v_isSharedCheck_1038_ == 0)
{
v___x_1033_ = v___x_1030_;
v_isShared_1034_ = v_isSharedCheck_1038_;
goto v_resetjp_1032_;
}
else
{
lean_inc(v_a_1031_);
lean_dec(v___x_1030_);
v___x_1033_ = lean_box(0);
v_isShared_1034_ = v_isSharedCheck_1038_;
goto v_resetjp_1032_;
}
v_resetjp_1032_:
{
lean_object* v___x_1036_; 
if (v_isShared_1034_ == 0)
{
v___x_1036_ = v___x_1033_;
goto v_reusejp_1035_;
}
else
{
lean_object* v_reuseFailAlloc_1037_; 
v_reuseFailAlloc_1037_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1037_, 0, v_a_1031_);
v___x_1036_ = v_reuseFailAlloc_1037_;
goto v_reusejp_1035_;
}
v_reusejp_1035_:
{
return v___x_1036_;
}
}
}
else
{
lean_dec(v_a_1005_);
goto v___jp_1013_;
}
v___jp_1013_:
{
lean_object* v___x_1014_; lean_object* v___x_1015_; lean_object* v___x_1016_; lean_object* v___x_1017_; lean_object* v___x_1018_; lean_object* v___x_1019_; lean_object* v___x_1020_; 
v___x_1014_ = lean_unsigned_to_nat(2u);
v___x_1015_ = l_Lean_Expr_getAppNumArgs(v_body_1007_);
v___x_1016_ = lean_nat_sub(v___x_1015_, v___x_1014_);
lean_dec(v___x_1015_);
v___x_1017_ = lean_unsigned_to_nat(1u);
v___x_1018_ = lean_nat_sub(v___x_1016_, v___x_1017_);
lean_dec(v___x_1016_);
v___x_1019_ = l_Lean_Expr_getRevArg_x21(v_body_1007_, v___x_1018_);
v___x_1020_ = l_Lean_Meta_mkLambdaFVars(v_fvs_1006_, v___x_1019_, v___x_1002_, v___x_1003_, v___x_1002_, v___x_1003_, v___x_1004_, v___y_1008_, v___y_1009_, v___y_1010_, v___y_1011_);
return v___x_1020_;
}
}
}
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Meta_MatcherApp_refineThrough_spec__3___lam__0___boxed(lean_object* v___x_1039_, lean_object* v___x_1040_, lean_object* v___x_1041_, lean_object* v_a_1042_, lean_object* v_fvs_1043_, lean_object* v_body_1044_, lean_object* v___y_1045_, lean_object* v___y_1046_, lean_object* v___y_1047_, lean_object* v___y_1048_, lean_object* v___y_1049_){
_start:
{
uint8_t v___x_4175__boxed_1050_; uint8_t v___x_4176__boxed_1051_; uint8_t v___x_4177__boxed_1052_; lean_object* v_res_1053_; 
v___x_4175__boxed_1050_ = lean_unbox(v___x_1039_);
v___x_4176__boxed_1051_ = lean_unbox(v___x_1040_);
v___x_4177__boxed_1052_ = lean_unbox(v___x_1041_);
v_res_1053_ = l_Array_zipWithMAux___at___00Lean_Meta_MatcherApp_refineThrough_spec__3___lam__0(v___x_4175__boxed_1050_, v___x_4176__boxed_1051_, v___x_4177__boxed_1052_, v_a_1042_, v_fvs_1043_, v_body_1044_, v___y_1045_, v___y_1046_, v___y_1047_, v___y_1048_);
lean_dec(v___y_1048_);
lean_dec_ref(v___y_1047_);
lean_dec(v___y_1046_);
lean_dec_ref(v___y_1045_);
lean_dec_ref(v_body_1044_);
lean_dec_ref(v_fvs_1043_);
return v_res_1053_;
}
}
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Meta_MatcherApp_refineThrough_spec__3___usize(lean_object* v_as_1054_, lean_object* v_bs_1055_, size_t v_i_1056_, lean_object* v_cs_1057_, lean_object* v___y_1058_, lean_object* v___y_1059_, lean_object* v___y_1060_, lean_object* v___y_1061_){
_start:
{
size_t v___x_1063_; uint8_t v___x_1064_; 
v___x_1063_ = lean_array_size(v_as_1054_);
v___x_1064_ = lean_usize_dec_lt(v_i_1056_, v___x_1063_);
if (v___x_1064_ == 0)
{
lean_object* v___x_1065_; 
v___x_1065_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1065_, 0, v_cs_1057_);
return v___x_1065_;
}
else
{
size_t v___x_1066_; uint8_t v___x_1067_; 
v___x_1066_ = lean_array_size(v_bs_1055_);
v___x_1067_ = lean_usize_dec_lt(v_i_1056_, v___x_1066_);
if (v___x_1067_ == 0)
{
lean_object* v___x_1068_; 
v___x_1068_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1068_, 0, v_cs_1057_);
return v___x_1068_;
}
else
{
uint8_t v___x_1069_; uint8_t v___x_1070_; lean_object* v_a_1071_; lean_object* v___x_1072_; lean_object* v___x_1073_; lean_object* v___x_1074_; lean_object* v___f_1075_; lean_object* v_b_1076_; lean_object* v___x_1077_; lean_object* v___x_1078_; 
v___x_1069_ = 0;
v___x_1070_ = 1;
v_a_1071_ = lean_array_uget_borrowed(v_as_1054_, v_i_1056_);
v___x_1072_ = lean_box(v___x_1069_);
v___x_1073_ = lean_box(v___x_1067_);
v___x_1074_ = lean_box(v___x_1070_);
lean_inc_n(v_a_1071_, 2);
v___f_1075_ = lean_alloc_closure((void*)(l_Array_zipWithMAux___at___00Lean_Meta_MatcherApp_refineThrough_spec__3___lam__0___boxed), 11, 4);
lean_closure_set(v___f_1075_, 0, v___x_1072_);
lean_closure_set(v___f_1075_, 1, v___x_1073_);
lean_closure_set(v___f_1075_, 2, v___x_1074_);
lean_closure_set(v___f_1075_, 3, v_a_1071_);
v_b_1076_ = lean_array_uget_borrowed(v_bs_1055_, v_i_1056_);
v___x_1077_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1077_, 0, v_a_1071_);
lean_inc(v_b_1076_);
v___x_1078_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_MatcherApp_refineThrough_spec__1___redArg(v_b_1076_, v___x_1077_, v___f_1075_, v___x_1069_, v___x_1069_, v___y_1058_, v___y_1059_, v___y_1060_, v___y_1061_);
if (lean_obj_tag(v___x_1078_) == 0)
{
lean_object* v_a_1079_; lean_object* v___x_1080_; size_t v___x_1081_; size_t v___x_1082_; 
v_a_1079_ = lean_ctor_get(v___x_1078_, 0);
lean_inc(v_a_1079_);
lean_dec_ref_known(v___x_1078_, 1);
v___x_1080_ = lean_array_push(v_cs_1057_, v_a_1079_);
v___x_1081_ = ((size_t)1ULL);
v___x_1082_ = lean_usize_add(v_i_1056_, v___x_1081_);
v_i_1056_ = v___x_1082_;
v_cs_1057_ = v___x_1080_;
goto _start;
}
else
{
lean_object* v_a_1084_; lean_object* v___x_1086_; uint8_t v_isShared_1087_; uint8_t v_isSharedCheck_1091_; 
lean_dec_ref(v_cs_1057_);
v_a_1084_ = lean_ctor_get(v___x_1078_, 0);
v_isSharedCheck_1091_ = !lean_is_exclusive(v___x_1078_);
if (v_isSharedCheck_1091_ == 0)
{
v___x_1086_ = v___x_1078_;
v_isShared_1087_ = v_isSharedCheck_1091_;
goto v_resetjp_1085_;
}
else
{
lean_inc(v_a_1084_);
lean_dec(v___x_1078_);
v___x_1086_ = lean_box(0);
v_isShared_1087_ = v_isSharedCheck_1091_;
goto v_resetjp_1085_;
}
v_resetjp_1085_:
{
lean_object* v___x_1089_; 
if (v_isShared_1087_ == 0)
{
v___x_1089_ = v___x_1086_;
goto v_reusejp_1088_;
}
else
{
lean_object* v_reuseFailAlloc_1090_; 
v_reuseFailAlloc_1090_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1090_, 0, v_a_1084_);
v___x_1089_ = v_reuseFailAlloc_1090_;
goto v_reusejp_1088_;
}
v_reusejp_1088_:
{
return v___x_1089_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Meta_MatcherApp_refineThrough_spec__3(lean_object* v_as_1092_, lean_object* v_bs_1093_, lean_object* v_i_1094_, lean_object* v_cs_1095_, lean_object* v___y_1096_, lean_object* v___y_1097_, lean_object* v___y_1098_, lean_object* v___y_1099_){
_start:
{
uint8_t v___x_1101_; 
v___x_1101_ = lean_is_scalar(v_i_1094_);
if (v___x_1101_ == 0)
{
lean_object* v___x_1102_; uint8_t v___x_1103_; 
v___x_1102_ = lean_array_get_size(v_as_1092_);
v___x_1103_ = lean_nat_dec_lt(v_i_1094_, v___x_1102_);
if (v___x_1103_ == 0)
{
lean_object* v___x_1104_; 
lean_dec(v_i_1094_);
v___x_1104_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1104_, 0, v_cs_1095_);
return v___x_1104_;
}
else
{
lean_object* v___x_1105_; uint8_t v___x_1106_; 
v___x_1105_ = lean_array_get_size(v_bs_1093_);
v___x_1106_ = lean_nat_dec_lt(v_i_1094_, v___x_1105_);
if (v___x_1106_ == 0)
{
lean_object* v___x_1107_; 
lean_dec(v_i_1094_);
v___x_1107_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1107_, 0, v_cs_1095_);
return v___x_1107_;
}
else
{
uint8_t v___x_1108_; lean_object* v_a_1109_; lean_object* v___x_1110_; lean_object* v___x_1111_; lean_object* v___x_1112_; lean_object* v___f_1113_; lean_object* v_b_1114_; lean_object* v___x_1115_; lean_object* v___x_1116_; 
v___x_1108_ = 1;
v_a_1109_ = lean_array_fget_borrowed(v_as_1092_, v_i_1094_);
v___x_1110_ = lean_box(v___x_1101_);
v___x_1111_ = lean_box(v___x_1106_);
v___x_1112_ = lean_box(v___x_1108_);
lean_inc_n(v_a_1109_, 2);
v___f_1113_ = lean_alloc_closure((void*)(l_Array_zipWithMAux___at___00Lean_Meta_MatcherApp_refineThrough_spec__3___lam__0___boxed), 11, 4);
lean_closure_set(v___f_1113_, 0, v___x_1110_);
lean_closure_set(v___f_1113_, 1, v___x_1111_);
lean_closure_set(v___f_1113_, 2, v___x_1112_);
lean_closure_set(v___f_1113_, 3, v_a_1109_);
v_b_1114_ = lean_array_fget_borrowed(v_bs_1093_, v_i_1094_);
v___x_1115_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1115_, 0, v_a_1109_);
lean_inc(v_b_1114_);
v___x_1116_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_MatcherApp_refineThrough_spec__1___redArg(v_b_1114_, v___x_1115_, v___f_1113_, v___x_1101_, v___x_1101_, v___y_1096_, v___y_1097_, v___y_1098_, v___y_1099_);
if (lean_obj_tag(v___x_1116_) == 0)
{
lean_object* v_a_1117_; lean_object* v___x_1118_; lean_object* v___x_1119_; lean_object* v___x_1120_; 
v_a_1117_ = lean_ctor_get(v___x_1116_, 0);
lean_inc(v_a_1117_);
lean_dec_ref_known(v___x_1116_, 1);
v___x_1118_ = lean_unsigned_to_nat(1u);
v___x_1119_ = lean_nat_add(v_i_1094_, v___x_1118_);
lean_dec(v_i_1094_);
v___x_1120_ = lean_array_push(v_cs_1095_, v_a_1117_);
v_i_1094_ = v___x_1119_;
v_cs_1095_ = v___x_1120_;
goto _start;
}
else
{
lean_object* v_a_1122_; lean_object* v___x_1124_; uint8_t v_isShared_1125_; uint8_t v_isSharedCheck_1129_; 
lean_dec_ref(v_cs_1095_);
lean_dec(v_i_1094_);
v_a_1122_ = lean_ctor_get(v___x_1116_, 0);
v_isSharedCheck_1129_ = !lean_is_exclusive(v___x_1116_);
if (v_isSharedCheck_1129_ == 0)
{
v___x_1124_ = v___x_1116_;
v_isShared_1125_ = v_isSharedCheck_1129_;
goto v_resetjp_1123_;
}
else
{
lean_inc(v_a_1122_);
lean_dec(v___x_1116_);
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
}
else
{
size_t v___x_1130_; lean_object* v___x_1131_; 
v___x_1130_ = lean_usize_of_nat(v_i_1094_);
lean_dec(v_i_1094_);
v___x_1131_ = l_Array_zipWithMAux___at___00Lean_Meta_MatcherApp_refineThrough_spec__3___usize(v_as_1092_, v_bs_1093_, v___x_1130_, v_cs_1095_, v___y_1096_, v___y_1097_, v___y_1098_, v___y_1099_);
return v___x_1131_;
}
}
}
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Meta_MatcherApp_refineThrough_spec__3___usize___boxed(lean_object* v_as_1132_, lean_object* v_bs_1133_, lean_object* v_i_1134_, lean_object* v_cs_1135_, lean_object* v___y_1136_, lean_object* v___y_1137_, lean_object* v___y_1138_, lean_object* v___y_1139_, lean_object* v___y_1140_){
_start:
{
size_t v_i_boxed_1141_; lean_object* v_res_1142_; 
v_i_boxed_1141_ = lean_unbox_usize(v_i_1134_);
lean_dec(v_i_1134_);
v_res_1142_ = l_Array_zipWithMAux___at___00Lean_Meta_MatcherApp_refineThrough_spec__3___usize(v_as_1132_, v_bs_1133_, v_i_boxed_1141_, v_cs_1135_, v___y_1136_, v___y_1137_, v___y_1138_, v___y_1139_);
lean_dec(v___y_1139_);
lean_dec_ref(v___y_1138_);
lean_dec(v___y_1137_);
lean_dec_ref(v___y_1136_);
lean_dec_ref(v_bs_1133_);
lean_dec_ref(v_as_1132_);
return v_res_1142_;
}
}
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Meta_MatcherApp_refineThrough_spec__3___boxed(lean_object* v_as_1143_, lean_object* v_bs_1144_, lean_object* v_i_1145_, lean_object* v_cs_1146_, lean_object* v___y_1147_, lean_object* v___y_1148_, lean_object* v___y_1149_, lean_object* v___y_1150_, lean_object* v___y_1151_){
_start:
{
lean_object* v_res_1152_; 
v_res_1152_ = l_Array_zipWithMAux___at___00Lean_Meta_MatcherApp_refineThrough_spec__3(v_as_1143_, v_bs_1144_, v_i_1145_, v_cs_1146_, v___y_1147_, v___y_1148_, v___y_1149_, v___y_1150_);
lean_dec(v___y_1150_);
lean_dec_ref(v___y_1149_);
lean_dec(v___y_1148_);
lean_dec_ref(v___y_1147_);
lean_dec_ref(v_bs_1144_);
lean_dec_ref(v_as_1143_);
return v_res_1152_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_refineThrough___lam__0(lean_object* v_matcherApp_1155_, lean_object* v_altAuxs_1156_, lean_object* v_x_1157_, lean_object* v___y_1158_, lean_object* v___y_1159_, lean_object* v___y_1160_, lean_object* v___y_1161_){
_start:
{
size_t v_sz_1163_; size_t v___x_1164_; lean_object* v___x_1165_; 
v_sz_1163_ = lean_array_size(v_altAuxs_1156_);
v___x_1164_ = ((size_t)0ULL);
v___x_1165_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_MatcherApp_refineThrough_spec__2(v_sz_1163_, v___x_1164_, v_altAuxs_1156_, v___y_1158_, v___y_1159_, v___y_1160_, v___y_1161_);
if (lean_obj_tag(v___x_1165_) == 0)
{
lean_object* v_a_1166_; lean_object* v___x_1167_; lean_object* v___x_1168_; lean_object* v___x_1169_; lean_object* v___x_1170_; 
v_a_1166_ = lean_ctor_get(v___x_1165_, 0);
lean_inc(v_a_1166_);
lean_dec_ref_known(v___x_1165_, 1);
v___x_1167_ = l_Lean_Meta_MatcherApp_altNumParams(v_matcherApp_1155_);
v___x_1168_ = lean_unsigned_to_nat(0u);
v___x_1169_ = ((lean_object*)(l_Lean_Meta_MatcherApp_refineThrough___lam__0___closed__0));
v___x_1170_ = l_Array_zipWithMAux___at___00Lean_Meta_MatcherApp_refineThrough_spec__3(v___x_1167_, v_a_1166_, v___x_1168_, v___x_1169_, v___y_1158_, v___y_1159_, v___y_1160_, v___y_1161_);
lean_dec(v_a_1166_);
lean_dec_ref(v___x_1167_);
return v___x_1170_;
}
else
{
lean_dec_ref(v_matcherApp_1155_);
return v___x_1165_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_refineThrough___lam__0___boxed(lean_object* v_matcherApp_1171_, lean_object* v_altAuxs_1172_, lean_object* v_x_1173_, lean_object* v___y_1174_, lean_object* v___y_1175_, lean_object* v___y_1176_, lean_object* v___y_1177_, lean_object* v___y_1178_){
_start:
{
lean_object* v_res_1179_; 
v_res_1179_ = l_Lean_Meta_MatcherApp_refineThrough___lam__0(v_matcherApp_1171_, v_altAuxs_1172_, v_x_1173_, v___y_1174_, v___y_1175_, v___y_1176_, v___y_1177_);
lean_dec(v___y_1177_);
lean_dec_ref(v___y_1176_);
lean_dec(v___y_1175_);
lean_dec_ref(v___y_1174_);
lean_dec_ref(v_x_1173_);
return v_res_1179_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Control_0__Nat_foldRevM_loop___at___00Lean_Meta_MatcherApp_refineThrough_spec__0___redArg(lean_object* v_motiveArgs_1180_, lean_object* v___x_1181_, lean_object* v_i_1182_, lean_object* v_a_1183_, lean_object* v___y_1184_, lean_object* v___y_1185_, lean_object* v___y_1186_, lean_object* v___y_1187_){
_start:
{
lean_object* v_zero_1189_; uint8_t v_isZero_1190_; 
v_zero_1189_ = lean_unsigned_to_nat(0u);
v_isZero_1190_ = lean_nat_dec_eq(v_i_1182_, v_zero_1189_);
if (v_isZero_1190_ == 1)
{
lean_object* v___x_1191_; 
lean_dec(v_i_1182_);
v___x_1191_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1191_, 0, v_a_1183_);
return v___x_1191_;
}
else
{
lean_object* v___x_1192_; lean_object* v_one_1193_; lean_object* v_n_1194_; lean_object* v_motiveArg_1195_; lean_object* v_discr_1196_; lean_object* v___x_1197_; lean_object* v___x_1198_; 
v___x_1192_ = l_Lean_instInhabitedExpr;
v_one_1193_ = lean_unsigned_to_nat(1u);
v_n_1194_ = lean_nat_sub(v_i_1182_, v_one_1193_);
lean_dec(v_i_1182_);
v_motiveArg_1195_ = lean_array_get_borrowed(v___x_1192_, v_motiveArgs_1180_, v_n_1194_);
v_discr_1196_ = lean_array_fget_borrowed(v___x_1181_, v_n_1194_);
v___x_1197_ = lean_box(0);
lean_inc(v_discr_1196_);
v___x_1198_ = l_Lean_Meta_kabstract(v_a_1183_, v_discr_1196_, v___x_1197_, v___y_1184_, v___y_1185_, v___y_1186_, v___y_1187_);
if (lean_obj_tag(v___x_1198_) == 0)
{
lean_object* v_a_1199_; lean_object* v___x_1200_; 
v_a_1199_ = lean_ctor_get(v___x_1198_, 0);
lean_inc(v_a_1199_);
lean_dec_ref_known(v___x_1198_, 1);
v___x_1200_ = lean_expr_instantiate1(v_a_1199_, v_motiveArg_1195_);
lean_dec(v_a_1199_);
v_i_1182_ = v_n_1194_;
v_a_1183_ = v___x_1200_;
goto _start;
}
else
{
lean_dec(v_n_1194_);
return v___x_1198_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Control_0__Nat_foldRevM_loop___at___00Lean_Meta_MatcherApp_refineThrough_spec__0___redArg___boxed(lean_object* v_motiveArgs_1202_, lean_object* v___x_1203_, lean_object* v_i_1204_, lean_object* v_a_1205_, lean_object* v___y_1206_, lean_object* v___y_1207_, lean_object* v___y_1208_, lean_object* v___y_1209_, lean_object* v___y_1210_){
_start:
{
lean_object* v_res_1211_; 
v_res_1211_ = l___private_Init_Data_Nat_Control_0__Nat_foldRevM_loop___at___00Lean_Meta_MatcherApp_refineThrough_spec__0___redArg(v_motiveArgs_1202_, v___x_1203_, v_i_1204_, v_a_1205_, v___y_1206_, v___y_1207_, v___y_1208_, v___y_1209_);
lean_dec(v___y_1209_);
lean_dec_ref(v___y_1208_);
lean_dec(v___y_1207_);
lean_dec_ref(v___y_1206_);
lean_dec_ref(v___x_1203_);
lean_dec_ref(v_motiveArgs_1202_);
return v_res_1211_;
}
}
static lean_object* _init_l_Lean_Meta_MatcherApp_refineThrough___lam__1___closed__1(void){
_start:
{
lean_object* v___x_1213_; lean_object* v___x_1214_; 
v___x_1213_ = ((lean_object*)(l_Lean_Meta_MatcherApp_refineThrough___lam__1___closed__0));
v___x_1214_ = l_Lean_stringToMessageData(v___x_1213_);
return v___x_1214_;
}
}
static lean_object* _init_l_Lean_Meta_MatcherApp_refineThrough___lam__1___closed__3(void){
_start:
{
lean_object* v___x_1216_; lean_object* v___x_1217_; 
v___x_1216_ = ((lean_object*)(l_Lean_Meta_MatcherApp_refineThrough___lam__1___closed__2));
v___x_1217_ = l_Lean_stringToMessageData(v___x_1216_);
return v___x_1217_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_refineThrough___lam__1(lean_object* v___f_1218_, lean_object* v_discrs_1219_, lean_object* v_e_1220_, lean_object* v_toMatcherInfo_1221_, lean_object* v_params_1222_, lean_object* v_matcherName_1223_, lean_object* v_matcherLevels_1224_, lean_object* v_motiveArgs_1225_, lean_object* v___motiveBody_1226_, lean_object* v___y_1227_, lean_object* v___y_1228_, lean_object* v___y_1229_, lean_object* v___y_1230_){
_start:
{
lean_object* v___y_1233_; uint8_t v___y_1234_; lean_object* v___y_1235_; lean_object* v___y_1236_; lean_object* v___y_1237_; lean_object* v___y_1238_; lean_object* v___y_1239_; lean_object* v___y_1252_; lean_object* v___y_1253_; lean_object* v___y_1254_; lean_object* v___y_1255_; lean_object* v_matcherLevels_1256_; lean_object* v___y_1257_; lean_object* v___y_1258_; lean_object* v___y_1259_; lean_object* v___y_1260_; lean_object* v___y_1301_; lean_object* v___y_1302_; lean_object* v___y_1303_; lean_object* v___y_1304_; lean_object* v___x_1331_; lean_object* v___x_1332_; uint8_t v___x_1333_; 
v___x_1331_ = lean_array_get_size(v_motiveArgs_1225_);
v___x_1332_ = lean_array_get_size(v_discrs_1219_);
v___x_1333_ = lean_nat_dec_eq(v___x_1331_, v___x_1332_);
if (v___x_1333_ == 0)
{
lean_object* v___x_1334_; lean_object* v___x_1335_; lean_object* v___x_1336_; lean_object* v___x_1337_; lean_object* v___x_1338_; lean_object* v___x_1339_; lean_object* v___x_1340_; lean_object* v___x_1341_; lean_object* v_a_1342_; lean_object* v___x_1344_; uint8_t v_isShared_1345_; uint8_t v_isSharedCheck_1349_; 
lean_dec_ref(v_matcherLevels_1224_);
lean_dec(v_matcherName_1223_);
lean_dec_ref(v_e_1220_);
lean_dec_ref(v___f_1218_);
v___x_1334_ = lean_obj_once(&l_Lean_Meta_MatcherApp_refineThrough___lam__1___closed__3, &l_Lean_Meta_MatcherApp_refineThrough___lam__1___closed__3_once, _init_l_Lean_Meta_MatcherApp_refineThrough___lam__1___closed__3);
v___x_1335_ = l_Nat_reprFast(v___x_1332_);
v___x_1336_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1336_, 0, v___x_1335_);
v___x_1337_ = l_Lean_MessageData_ofFormat(v___x_1336_);
v___x_1338_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1338_, 0, v___x_1334_);
lean_ctor_set(v___x_1338_, 1, v___x_1337_);
v___x_1339_ = lean_obj_once(&l_Lean_Meta_MatcherApp_addArg___lam__0___closed__5, &l_Lean_Meta_MatcherApp_addArg___lam__0___closed__5_once, _init_l_Lean_Meta_MatcherApp_addArg___lam__0___closed__5);
v___x_1340_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1340_, 0, v___x_1338_);
lean_ctor_set(v___x_1340_, 1, v___x_1339_);
v___x_1341_ = l_Lean_throwError___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__0___redArg(v___x_1340_, v___y_1227_, v___y_1228_, v___y_1229_, v___y_1230_);
v_a_1342_ = lean_ctor_get(v___x_1341_, 0);
v_isSharedCheck_1349_ = !lean_is_exclusive(v___x_1341_);
if (v_isSharedCheck_1349_ == 0)
{
v___x_1344_ = v___x_1341_;
v_isShared_1345_ = v_isSharedCheck_1349_;
goto v_resetjp_1343_;
}
else
{
lean_inc(v_a_1342_);
lean_dec(v___x_1341_);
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
v_reuseFailAlloc_1348_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1348_, 0, v_a_1342_);
v___x_1347_ = v_reuseFailAlloc_1348_;
goto v_reusejp_1346_;
}
v_reusejp_1346_:
{
return v___x_1347_;
}
}
}
else
{
v___y_1301_ = v___y_1227_;
v___y_1302_ = v___y_1228_;
v___y_1303_ = v___y_1229_;
v___y_1304_ = v___y_1230_;
goto v___jp_1300_;
}
v___jp_1232_:
{
lean_object* v___x_1240_; 
lean_inc(v___y_1239_);
lean_inc_ref(v___y_1238_);
lean_inc(v___y_1237_);
lean_inc_ref(v___y_1236_);
v___x_1240_ = lean_infer_type(v___y_1235_, v___y_1236_, v___y_1237_, v___y_1238_, v___y_1239_);
if (lean_obj_tag(v___x_1240_) == 0)
{
lean_object* v_a_1241_; lean_object* v___x_1242_; 
v_a_1241_ = lean_ctor_get(v___x_1240_, 0);
lean_inc(v_a_1241_);
lean_dec_ref_known(v___x_1240_, 1);
v___x_1242_ = l_Lean_Meta_forallTelescope___at___00Lean_Meta_MatcherApp_refineThrough_spec__4___redArg(v_a_1241_, v___y_1233_, v___y_1234_, v___y_1236_, v___y_1237_, v___y_1238_, v___y_1239_);
return v___x_1242_;
}
else
{
lean_object* v_a_1243_; lean_object* v___x_1245_; uint8_t v_isShared_1246_; uint8_t v_isSharedCheck_1250_; 
lean_dec_ref(v___y_1233_);
v_a_1243_ = lean_ctor_get(v___x_1240_, 0);
v_isSharedCheck_1250_ = !lean_is_exclusive(v___x_1240_);
if (v_isSharedCheck_1250_ == 0)
{
v___x_1245_ = v___x_1240_;
v_isShared_1246_ = v_isSharedCheck_1250_;
goto v_resetjp_1244_;
}
else
{
lean_inc(v_a_1243_);
lean_dec(v___x_1240_);
v___x_1245_ = lean_box(0);
v_isShared_1246_ = v_isSharedCheck_1250_;
goto v_resetjp_1244_;
}
v_resetjp_1244_:
{
lean_object* v___x_1248_; 
if (v_isShared_1246_ == 0)
{
v___x_1248_ = v___x_1245_;
goto v_reusejp_1247_;
}
else
{
lean_object* v_reuseFailAlloc_1249_; 
v_reuseFailAlloc_1249_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1249_, 0, v_a_1243_);
v___x_1248_ = v_reuseFailAlloc_1249_;
goto v_reusejp_1247_;
}
v_reusejp_1247_:
{
return v___x_1248_;
}
}
}
}
v___jp_1251_:
{
uint8_t v___x_1261_; uint8_t v___x_1262_; uint8_t v___x_1263_; lean_object* v___x_1264_; 
v___x_1261_ = 0;
v___x_1262_ = 1;
v___x_1263_ = 1;
v___x_1264_ = l_Lean_Meta_mkLambdaFVars(v_motiveArgs_1225_, v___y_1253_, v___x_1261_, v___x_1262_, v___x_1261_, v___x_1262_, v___x_1263_, v___y_1257_, v___y_1258_, v___y_1259_, v___y_1260_);
if (lean_obj_tag(v___x_1264_) == 0)
{
lean_object* v_a_1265_; lean_object* v___x_1266_; lean_object* v___x_1267_; lean_object* v___x_1268_; lean_object* v___x_1269_; lean_object* v___x_1270_; lean_object* v___x_1271_; 
v_a_1265_ = lean_ctor_get(v___x_1264_, 0);
lean_inc(v_a_1265_);
lean_dec_ref_known(v___x_1264_, 1);
v___x_1266_ = lean_array_to_list(v_matcherLevels_1256_);
v___x_1267_ = l_Lean_mkConst(v___y_1255_, v___x_1266_);
v___x_1268_ = l_Lean_mkAppN(v___x_1267_, v___y_1252_);
v___x_1269_ = l_Lean_Expr_app___override(v___x_1268_, v_a_1265_);
v___x_1270_ = l_Lean_mkAppN(v___x_1269_, v___y_1254_);
lean_inc_ref(v___x_1270_);
v___x_1271_ = l_Lean_Meta_isTypeCorrect(v___x_1270_, v___y_1257_, v___y_1258_, v___y_1259_, v___y_1260_);
if (lean_obj_tag(v___x_1271_) == 0)
{
lean_object* v_a_1272_; uint8_t v___x_1273_; 
v_a_1272_ = lean_ctor_get(v___x_1271_, 0);
lean_inc(v_a_1272_);
lean_dec_ref_known(v___x_1271_, 1);
v___x_1273_ = lean_unbox(v_a_1272_);
lean_dec(v_a_1272_);
if (v___x_1273_ == 0)
{
lean_object* v___x_1274_; lean_object* v___x_1275_; lean_object* v_a_1276_; lean_object* v___x_1278_; uint8_t v_isShared_1279_; uint8_t v_isSharedCheck_1283_; 
lean_dec_ref(v___x_1270_);
lean_dec_ref(v___f_1218_);
v___x_1274_ = lean_obj_once(&l_Lean_Meta_MatcherApp_refineThrough___lam__1___closed__1, &l_Lean_Meta_MatcherApp_refineThrough___lam__1___closed__1_once, _init_l_Lean_Meta_MatcherApp_refineThrough___lam__1___closed__1);
v___x_1275_ = l_Lean_throwError___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__0___redArg(v___x_1274_, v___y_1257_, v___y_1258_, v___y_1259_, v___y_1260_);
v_a_1276_ = lean_ctor_get(v___x_1275_, 0);
v_isSharedCheck_1283_ = !lean_is_exclusive(v___x_1275_);
if (v_isSharedCheck_1283_ == 0)
{
v___x_1278_ = v___x_1275_;
v_isShared_1279_ = v_isSharedCheck_1283_;
goto v_resetjp_1277_;
}
else
{
lean_inc(v_a_1276_);
lean_dec(v___x_1275_);
v___x_1278_ = lean_box(0);
v_isShared_1279_ = v_isSharedCheck_1283_;
goto v_resetjp_1277_;
}
v_resetjp_1277_:
{
lean_object* v___x_1281_; 
if (v_isShared_1279_ == 0)
{
v___x_1281_ = v___x_1278_;
goto v_reusejp_1280_;
}
else
{
lean_object* v_reuseFailAlloc_1282_; 
v_reuseFailAlloc_1282_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1282_, 0, v_a_1276_);
v___x_1281_ = v_reuseFailAlloc_1282_;
goto v_reusejp_1280_;
}
v_reusejp_1280_:
{
return v___x_1281_;
}
}
}
else
{
v___y_1233_ = v___f_1218_;
v___y_1234_ = v___x_1261_;
v___y_1235_ = v___x_1270_;
v___y_1236_ = v___y_1257_;
v___y_1237_ = v___y_1258_;
v___y_1238_ = v___y_1259_;
v___y_1239_ = v___y_1260_;
goto v___jp_1232_;
}
}
else
{
lean_object* v_a_1284_; lean_object* v___x_1286_; uint8_t v_isShared_1287_; uint8_t v_isSharedCheck_1291_; 
lean_dec_ref(v___x_1270_);
lean_dec_ref(v___f_1218_);
v_a_1284_ = lean_ctor_get(v___x_1271_, 0);
v_isSharedCheck_1291_ = !lean_is_exclusive(v___x_1271_);
if (v_isSharedCheck_1291_ == 0)
{
v___x_1286_ = v___x_1271_;
v_isShared_1287_ = v_isSharedCheck_1291_;
goto v_resetjp_1285_;
}
else
{
lean_inc(v_a_1284_);
lean_dec(v___x_1271_);
v___x_1286_ = lean_box(0);
v_isShared_1287_ = v_isSharedCheck_1291_;
goto v_resetjp_1285_;
}
v_resetjp_1285_:
{
lean_object* v___x_1289_; 
if (v_isShared_1287_ == 0)
{
v___x_1289_ = v___x_1286_;
goto v_reusejp_1288_;
}
else
{
lean_object* v_reuseFailAlloc_1290_; 
v_reuseFailAlloc_1290_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1290_, 0, v_a_1284_);
v___x_1289_ = v_reuseFailAlloc_1290_;
goto v_reusejp_1288_;
}
v_reusejp_1288_:
{
return v___x_1289_;
}
}
}
}
else
{
lean_object* v_a_1292_; lean_object* v___x_1294_; uint8_t v_isShared_1295_; uint8_t v_isSharedCheck_1299_; 
lean_dec_ref(v_matcherLevels_1256_);
lean_dec(v___y_1255_);
lean_dec_ref(v___f_1218_);
v_a_1292_ = lean_ctor_get(v___x_1264_, 0);
v_isSharedCheck_1299_ = !lean_is_exclusive(v___x_1264_);
if (v_isSharedCheck_1299_ == 0)
{
v___x_1294_ = v___x_1264_;
v_isShared_1295_ = v_isSharedCheck_1299_;
goto v_resetjp_1293_;
}
else
{
lean_inc(v_a_1292_);
lean_dec(v___x_1264_);
v___x_1294_ = lean_box(0);
v_isShared_1295_ = v_isSharedCheck_1299_;
goto v_resetjp_1293_;
}
v_resetjp_1293_:
{
lean_object* v___x_1297_; 
if (v_isShared_1295_ == 0)
{
v___x_1297_ = v___x_1294_;
goto v_reusejp_1296_;
}
else
{
lean_object* v_reuseFailAlloc_1298_; 
v_reuseFailAlloc_1298_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1298_, 0, v_a_1292_);
v___x_1297_ = v_reuseFailAlloc_1298_;
goto v_reusejp_1296_;
}
v_reusejp_1296_:
{
return v___x_1297_;
}
}
}
}
v___jp_1300_:
{
lean_object* v___x_1305_; lean_object* v___x_1306_; 
v___x_1305_ = lean_array_get_size(v_discrs_1219_);
v___x_1306_ = l___private_Init_Data_Nat_Control_0__Nat_foldRevM_loop___at___00Lean_Meta_MatcherApp_refineThrough_spec__0___redArg(v_motiveArgs_1225_, v_discrs_1219_, v___x_1305_, v_e_1220_, v___y_1301_, v___y_1302_, v___y_1303_, v___y_1304_);
if (lean_obj_tag(v___x_1306_) == 0)
{
lean_object* v_a_1307_; lean_object* v___x_1308_; 
v_a_1307_ = lean_ctor_get(v___x_1306_, 0);
lean_inc_n(v_a_1307_, 2);
lean_dec_ref_known(v___x_1306_, 1);
v___x_1308_ = l_Lean_Meta_mkEq(v_a_1307_, v_a_1307_, v___y_1301_, v___y_1302_, v___y_1303_, v___y_1304_);
if (lean_obj_tag(v___x_1308_) == 0)
{
lean_object* v_uElimPos_x3f_1309_; 
v_uElimPos_x3f_1309_ = lean_ctor_get(v_toMatcherInfo_1221_, 3);
if (lean_obj_tag(v_uElimPos_x3f_1309_) == 0)
{
lean_object* v_a_1310_; 
v_a_1310_ = lean_ctor_get(v___x_1308_, 0);
lean_inc(v_a_1310_);
lean_dec_ref_known(v___x_1308_, 1);
v___y_1252_ = v_params_1222_;
v___y_1253_ = v_a_1310_;
v___y_1254_ = v_discrs_1219_;
v___y_1255_ = v_matcherName_1223_;
v_matcherLevels_1256_ = v_matcherLevels_1224_;
v___y_1257_ = v___y_1301_;
v___y_1258_ = v___y_1302_;
v___y_1259_ = v___y_1303_;
v___y_1260_ = v___y_1304_;
goto v___jp_1251_;
}
else
{
lean_object* v_a_1311_; lean_object* v_val_1312_; lean_object* v___x_1313_; lean_object* v___x_1314_; 
v_a_1311_ = lean_ctor_get(v___x_1308_, 0);
lean_inc(v_a_1311_);
lean_dec_ref_known(v___x_1308_, 1);
v_val_1312_ = lean_ctor_get(v_uElimPos_x3f_1309_, 0);
v___x_1313_ = lean_box(0);
v___x_1314_ = lean_array_set(v_matcherLevels_1224_, v_val_1312_, v___x_1313_);
v___y_1252_ = v_params_1222_;
v___y_1253_ = v_a_1311_;
v___y_1254_ = v_discrs_1219_;
v___y_1255_ = v_matcherName_1223_;
v_matcherLevels_1256_ = v___x_1314_;
v___y_1257_ = v___y_1301_;
v___y_1258_ = v___y_1302_;
v___y_1259_ = v___y_1303_;
v___y_1260_ = v___y_1304_;
goto v___jp_1251_;
}
}
else
{
lean_object* v_a_1315_; lean_object* v___x_1317_; uint8_t v_isShared_1318_; uint8_t v_isSharedCheck_1322_; 
lean_dec_ref(v_matcherLevels_1224_);
lean_dec(v_matcherName_1223_);
lean_dec_ref(v___f_1218_);
v_a_1315_ = lean_ctor_get(v___x_1308_, 0);
v_isSharedCheck_1322_ = !lean_is_exclusive(v___x_1308_);
if (v_isSharedCheck_1322_ == 0)
{
v___x_1317_ = v___x_1308_;
v_isShared_1318_ = v_isSharedCheck_1322_;
goto v_resetjp_1316_;
}
else
{
lean_inc(v_a_1315_);
lean_dec(v___x_1308_);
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
else
{
lean_object* v_a_1323_; lean_object* v___x_1325_; uint8_t v_isShared_1326_; uint8_t v_isSharedCheck_1330_; 
lean_dec_ref(v_matcherLevels_1224_);
lean_dec(v_matcherName_1223_);
lean_dec_ref(v___f_1218_);
v_a_1323_ = lean_ctor_get(v___x_1306_, 0);
v_isSharedCheck_1330_ = !lean_is_exclusive(v___x_1306_);
if (v_isSharedCheck_1330_ == 0)
{
v___x_1325_ = v___x_1306_;
v_isShared_1326_ = v_isSharedCheck_1330_;
goto v_resetjp_1324_;
}
else
{
lean_inc(v_a_1323_);
lean_dec(v___x_1306_);
v___x_1325_ = lean_box(0);
v_isShared_1326_ = v_isSharedCheck_1330_;
goto v_resetjp_1324_;
}
v_resetjp_1324_:
{
lean_object* v___x_1328_; 
if (v_isShared_1326_ == 0)
{
v___x_1328_ = v___x_1325_;
goto v_reusejp_1327_;
}
else
{
lean_object* v_reuseFailAlloc_1329_; 
v_reuseFailAlloc_1329_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1329_, 0, v_a_1323_);
v___x_1328_ = v_reuseFailAlloc_1329_;
goto v_reusejp_1327_;
}
v_reusejp_1327_:
{
return v___x_1328_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_refineThrough___lam__1___boxed(lean_object* v___f_1350_, lean_object* v_discrs_1351_, lean_object* v_e_1352_, lean_object* v_toMatcherInfo_1353_, lean_object* v_params_1354_, lean_object* v_matcherName_1355_, lean_object* v_matcherLevels_1356_, lean_object* v_motiveArgs_1357_, lean_object* v___motiveBody_1358_, lean_object* v___y_1359_, lean_object* v___y_1360_, lean_object* v___y_1361_, lean_object* v___y_1362_, lean_object* v___y_1363_){
_start:
{
lean_object* v_res_1364_; 
v_res_1364_ = l_Lean_Meta_MatcherApp_refineThrough___lam__1(v___f_1350_, v_discrs_1351_, v_e_1352_, v_toMatcherInfo_1353_, v_params_1354_, v_matcherName_1355_, v_matcherLevels_1356_, v_motiveArgs_1357_, v___motiveBody_1358_, v___y_1359_, v___y_1360_, v___y_1361_, v___y_1362_);
lean_dec(v___y_1362_);
lean_dec_ref(v___y_1361_);
lean_dec(v___y_1360_);
lean_dec_ref(v___y_1359_);
lean_dec_ref(v___motiveBody_1358_);
lean_dec_ref(v_motiveArgs_1357_);
lean_dec_ref(v_params_1354_);
lean_dec_ref(v_toMatcherInfo_1353_);
lean_dec_ref(v_discrs_1351_);
return v_res_1364_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_refineThrough(lean_object* v_matcherApp_1365_, lean_object* v_e_1366_, lean_object* v_a_1367_, lean_object* v_a_1368_, lean_object* v_a_1369_, lean_object* v_a_1370_){
_start:
{
lean_object* v_toMatcherInfo_1372_; lean_object* v_matcherName_1373_; lean_object* v_matcherLevels_1374_; lean_object* v_params_1375_; lean_object* v_motive_1376_; lean_object* v_discrs_1377_; lean_object* v___f_1378_; lean_object* v___f_1379_; uint8_t v___x_1380_; lean_object* v___x_1381_; 
v_toMatcherInfo_1372_ = lean_ctor_get(v_matcherApp_1365_, 0);
lean_inc_ref(v_toMatcherInfo_1372_);
v_matcherName_1373_ = lean_ctor_get(v_matcherApp_1365_, 1);
lean_inc(v_matcherName_1373_);
v_matcherLevels_1374_ = lean_ctor_get(v_matcherApp_1365_, 2);
lean_inc_ref(v_matcherLevels_1374_);
v_params_1375_ = lean_ctor_get(v_matcherApp_1365_, 3);
lean_inc_ref(v_params_1375_);
v_motive_1376_ = lean_ctor_get(v_matcherApp_1365_, 4);
lean_inc_ref(v_motive_1376_);
v_discrs_1377_ = lean_ctor_get(v_matcherApp_1365_, 5);
lean_inc_ref(v_discrs_1377_);
v___f_1378_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_refineThrough___lam__0___boxed), 8, 1);
lean_closure_set(v___f_1378_, 0, v_matcherApp_1365_);
v___f_1379_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_refineThrough___lam__1___boxed), 14, 7);
lean_closure_set(v___f_1379_, 0, v___f_1378_);
lean_closure_set(v___f_1379_, 1, v_discrs_1377_);
lean_closure_set(v___f_1379_, 2, v_e_1366_);
lean_closure_set(v___f_1379_, 3, v_toMatcherInfo_1372_);
lean_closure_set(v___f_1379_, 4, v_params_1375_);
lean_closure_set(v___f_1379_, 5, v_matcherName_1373_);
lean_closure_set(v___f_1379_, 6, v_matcherLevels_1374_);
v___x_1380_ = 0;
v___x_1381_ = l_Lean_Meta_lambdaTelescope___at___00Lean_Meta_MatcherApp_addArg_spec__1___redArg(v_motive_1376_, v___f_1379_, v___x_1380_, v_a_1367_, v_a_1368_, v_a_1369_, v_a_1370_);
return v___x_1381_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_refineThrough___boxed(lean_object* v_matcherApp_1382_, lean_object* v_e_1383_, lean_object* v_a_1384_, lean_object* v_a_1385_, lean_object* v_a_1386_, lean_object* v_a_1387_, lean_object* v_a_1388_){
_start:
{
lean_object* v_res_1389_; 
v_res_1389_ = l_Lean_Meta_MatcherApp_refineThrough(v_matcherApp_1382_, v_e_1383_, v_a_1384_, v_a_1385_, v_a_1386_, v_a_1387_);
lean_dec(v_a_1387_);
lean_dec_ref(v_a_1386_);
lean_dec(v_a_1385_);
lean_dec_ref(v_a_1384_);
return v_res_1389_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Control_0__Nat_foldRevM_loop___at___00Lean_Meta_MatcherApp_refineThrough_spec__0(lean_object* v_motiveArgs_1390_, lean_object* v___x_1391_, lean_object* v_n_1392_, lean_object* v_i_1393_, lean_object* v_a_1394_, lean_object* v_a_1395_, lean_object* v___y_1396_, lean_object* v___y_1397_, lean_object* v___y_1398_, lean_object* v___y_1399_){
_start:
{
lean_object* v___x_1401_; 
v___x_1401_ = l___private_Init_Data_Nat_Control_0__Nat_foldRevM_loop___at___00Lean_Meta_MatcherApp_refineThrough_spec__0___redArg(v_motiveArgs_1390_, v___x_1391_, v_i_1393_, v_a_1395_, v___y_1396_, v___y_1397_, v___y_1398_, v___y_1399_);
return v___x_1401_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Control_0__Nat_foldRevM_loop___at___00Lean_Meta_MatcherApp_refineThrough_spec__0___boxed(lean_object* v_motiveArgs_1402_, lean_object* v___x_1403_, lean_object* v_n_1404_, lean_object* v_i_1405_, lean_object* v_a_1406_, lean_object* v_a_1407_, lean_object* v___y_1408_, lean_object* v___y_1409_, lean_object* v___y_1410_, lean_object* v___y_1411_, lean_object* v___y_1412_){
_start:
{
lean_object* v_res_1413_; 
v_res_1413_ = l___private_Init_Data_Nat_Control_0__Nat_foldRevM_loop___at___00Lean_Meta_MatcherApp_refineThrough_spec__0(v_motiveArgs_1402_, v___x_1403_, v_n_1404_, v_i_1405_, v_a_1406_, v_a_1407_, v___y_1408_, v___y_1409_, v___y_1410_, v___y_1411_);
lean_dec(v___y_1411_);
lean_dec_ref(v___y_1410_);
lean_dec(v___y_1409_);
lean_dec_ref(v___y_1408_);
lean_dec(v_n_1404_);
lean_dec_ref(v___x_1403_);
lean_dec_ref(v_motiveArgs_1402_);
return v_res_1413_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_refineThrough_x3f(lean_object* v_matcherApp_1414_, lean_object* v_e_1415_, lean_object* v_a_1416_, lean_object* v_a_1417_, lean_object* v_a_1418_, lean_object* v_a_1419_){
_start:
{
lean_object* v___x_1421_; 
v___x_1421_ = l_Lean_Meta_MatcherApp_refineThrough(v_matcherApp_1414_, v_e_1415_, v_a_1416_, v_a_1417_, v_a_1418_, v_a_1419_);
if (lean_obj_tag(v___x_1421_) == 0)
{
lean_object* v_a_1422_; lean_object* v___x_1424_; uint8_t v_isShared_1425_; uint8_t v_isSharedCheck_1430_; 
v_a_1422_ = lean_ctor_get(v___x_1421_, 0);
v_isSharedCheck_1430_ = !lean_is_exclusive(v___x_1421_);
if (v_isSharedCheck_1430_ == 0)
{
v___x_1424_ = v___x_1421_;
v_isShared_1425_ = v_isSharedCheck_1430_;
goto v_resetjp_1423_;
}
else
{
lean_inc(v_a_1422_);
lean_dec(v___x_1421_);
v___x_1424_ = lean_box(0);
v_isShared_1425_ = v_isSharedCheck_1430_;
goto v_resetjp_1423_;
}
v_resetjp_1423_:
{
lean_object* v___x_1426_; lean_object* v___x_1428_; 
v___x_1426_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1426_, 0, v_a_1422_);
if (v_isShared_1425_ == 0)
{
lean_ctor_set(v___x_1424_, 0, v___x_1426_);
v___x_1428_ = v___x_1424_;
goto v_reusejp_1427_;
}
else
{
lean_object* v_reuseFailAlloc_1429_; 
v_reuseFailAlloc_1429_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1429_, 0, v___x_1426_);
v___x_1428_ = v_reuseFailAlloc_1429_;
goto v_reusejp_1427_;
}
v_reusejp_1427_:
{
return v___x_1428_;
}
}
}
else
{
lean_object* v_a_1431_; lean_object* v___x_1433_; uint8_t v_isShared_1434_; uint8_t v_isSharedCheck_1447_; 
v_a_1431_ = lean_ctor_get(v___x_1421_, 0);
v_isSharedCheck_1447_ = !lean_is_exclusive(v___x_1421_);
if (v_isSharedCheck_1447_ == 0)
{
v___x_1433_ = v___x_1421_;
v_isShared_1434_ = v_isSharedCheck_1447_;
goto v_resetjp_1432_;
}
else
{
lean_inc(v_a_1431_);
lean_dec(v___x_1421_);
v___x_1433_ = lean_box(0);
v_isShared_1434_ = v_isSharedCheck_1447_;
goto v_resetjp_1432_;
}
v_resetjp_1432_:
{
uint8_t v___x_1435_; 
v___x_1435_ = l_Lean_Exception_isInterrupt(v_a_1431_);
if (v___x_1435_ == 0)
{
uint8_t v___x_1436_; 
lean_inc(v_a_1431_);
v___x_1436_ = l_Lean_Exception_isRuntime(v_a_1431_);
if (v___x_1436_ == 0)
{
lean_object* v___x_1437_; lean_object* v___x_1439_; 
lean_dec(v_a_1431_);
v___x_1437_ = lean_box(0);
if (v_isShared_1434_ == 0)
{
lean_ctor_set_tag(v___x_1433_, 0);
lean_ctor_set(v___x_1433_, 0, v___x_1437_);
v___x_1439_ = v___x_1433_;
goto v_reusejp_1438_;
}
else
{
lean_object* v_reuseFailAlloc_1440_; 
v_reuseFailAlloc_1440_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1440_, 0, v___x_1437_);
v___x_1439_ = v_reuseFailAlloc_1440_;
goto v_reusejp_1438_;
}
v_reusejp_1438_:
{
return v___x_1439_;
}
}
else
{
lean_object* v___x_1442_; 
if (v_isShared_1434_ == 0)
{
v___x_1442_ = v___x_1433_;
goto v_reusejp_1441_;
}
else
{
lean_object* v_reuseFailAlloc_1443_; 
v_reuseFailAlloc_1443_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1443_, 0, v_a_1431_);
v___x_1442_ = v_reuseFailAlloc_1443_;
goto v_reusejp_1441_;
}
v_reusejp_1441_:
{
return v___x_1442_;
}
}
}
else
{
lean_object* v___x_1445_; 
if (v_isShared_1434_ == 0)
{
v___x_1445_ = v___x_1433_;
goto v_reusejp_1444_;
}
else
{
lean_object* v_reuseFailAlloc_1446_; 
v_reuseFailAlloc_1446_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1446_, 0, v_a_1431_);
v___x_1445_ = v_reuseFailAlloc_1446_;
goto v_reusejp_1444_;
}
v_reusejp_1444_:
{
return v___x_1445_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_refineThrough_x3f___boxed(lean_object* v_matcherApp_1448_, lean_object* v_e_1449_, lean_object* v_a_1450_, lean_object* v_a_1451_, lean_object* v_a_1452_, lean_object* v_a_1453_, lean_object* v_a_1454_){
_start:
{
lean_object* v_res_1455_; 
v_res_1455_ = l_Lean_Meta_MatcherApp_refineThrough_x3f(v_matcherApp_1448_, v_e_1449_, v_a_1450_, v_a_1451_, v_a_1452_, v_a_1453_);
lean_dec(v_a_1453_);
lean_dec_ref(v_a_1452_);
lean_dec(v_a_1451_);
lean_dec_ref(v_a_1450_);
return v_res_1455_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx_x27___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_withUserNamesImpl_spec__0___redArg(lean_object* v_lctx_1456_, lean_object* v_x_1457_, lean_object* v___y_1458_, lean_object* v___y_1459_, lean_object* v___y_1460_, lean_object* v___y_1461_){
_start:
{
lean_object* v_keyedConfig_1463_; uint8_t v_trackZetaDelta_1464_; lean_object* v_zetaDeltaSet_1465_; lean_object* v_localInstances_1466_; lean_object* v_defEqCtx_x3f_1467_; lean_object* v_synthPendingDepth_1468_; lean_object* v_customCanUnfoldPredicate_x3f_1469_; uint8_t v_univApprox_1470_; uint8_t v_inTypeClassResolution_1471_; uint8_t v_cacheInferType_1472_; lean_object* v___x_1473_; lean_object* v___x_1474_; 
v_keyedConfig_1463_ = lean_ctor_get(v___y_1458_, 0);
v_trackZetaDelta_1464_ = lean_ctor_get_uint8(v___y_1458_, sizeof(void*)*7);
v_zetaDeltaSet_1465_ = lean_ctor_get(v___y_1458_, 1);
v_localInstances_1466_ = lean_ctor_get(v___y_1458_, 3);
v_defEqCtx_x3f_1467_ = lean_ctor_get(v___y_1458_, 4);
v_synthPendingDepth_1468_ = lean_ctor_get(v___y_1458_, 5);
v_customCanUnfoldPredicate_x3f_1469_ = lean_ctor_get(v___y_1458_, 6);
v_univApprox_1470_ = lean_ctor_get_uint8(v___y_1458_, sizeof(void*)*7 + 1);
v_inTypeClassResolution_1471_ = lean_ctor_get_uint8(v___y_1458_, sizeof(void*)*7 + 2);
v_cacheInferType_1472_ = lean_ctor_get_uint8(v___y_1458_, sizeof(void*)*7 + 3);
lean_inc(v_customCanUnfoldPredicate_x3f_1469_);
lean_inc(v_synthPendingDepth_1468_);
lean_inc(v_defEqCtx_x3f_1467_);
lean_inc_ref(v_localInstances_1466_);
lean_inc(v_zetaDeltaSet_1465_);
lean_inc_ref(v_keyedConfig_1463_);
v___x_1473_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v___x_1473_, 0, v_keyedConfig_1463_);
lean_ctor_set(v___x_1473_, 1, v_zetaDeltaSet_1465_);
lean_ctor_set(v___x_1473_, 2, v_lctx_1456_);
lean_ctor_set(v___x_1473_, 3, v_localInstances_1466_);
lean_ctor_set(v___x_1473_, 4, v_defEqCtx_x3f_1467_);
lean_ctor_set(v___x_1473_, 5, v_synthPendingDepth_1468_);
lean_ctor_set(v___x_1473_, 6, v_customCanUnfoldPredicate_x3f_1469_);
lean_ctor_set_uint8(v___x_1473_, sizeof(void*)*7, v_trackZetaDelta_1464_);
lean_ctor_set_uint8(v___x_1473_, sizeof(void*)*7 + 1, v_univApprox_1470_);
lean_ctor_set_uint8(v___x_1473_, sizeof(void*)*7 + 2, v_inTypeClassResolution_1471_);
lean_ctor_set_uint8(v___x_1473_, sizeof(void*)*7 + 3, v_cacheInferType_1472_);
lean_inc(v___y_1461_);
lean_inc_ref(v___y_1460_);
lean_inc(v___y_1459_);
v___x_1474_ = lean_apply_5(v_x_1457_, v___x_1473_, v___y_1459_, v___y_1460_, v___y_1461_, lean_box(0));
return v___x_1474_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx_x27___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_withUserNamesImpl_spec__0___redArg___boxed(lean_object* v_lctx_1475_, lean_object* v_x_1476_, lean_object* v___y_1477_, lean_object* v___y_1478_, lean_object* v___y_1479_, lean_object* v___y_1480_, lean_object* v___y_1481_){
_start:
{
lean_object* v_res_1482_; 
v_res_1482_ = l_Lean_Meta_withLCtx_x27___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_withUserNamesImpl_spec__0___redArg(v_lctx_1475_, v_x_1476_, v___y_1477_, v___y_1478_, v___y_1479_, v___y_1480_);
lean_dec(v___y_1480_);
lean_dec_ref(v___y_1479_);
lean_dec(v___y_1478_);
lean_dec_ref(v___y_1477_);
return v_res_1482_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx_x27___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_withUserNamesImpl_spec__0(lean_object* v_00_u03b1_1483_, lean_object* v_lctx_1484_, lean_object* v_x_1485_, lean_object* v___y_1486_, lean_object* v___y_1487_, lean_object* v___y_1488_, lean_object* v___y_1489_){
_start:
{
lean_object* v___x_1491_; 
v___x_1491_ = l_Lean_Meta_withLCtx_x27___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_withUserNamesImpl_spec__0___redArg(v_lctx_1484_, v_x_1485_, v___y_1486_, v___y_1487_, v___y_1488_, v___y_1489_);
return v___x_1491_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx_x27___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_withUserNamesImpl_spec__0___boxed(lean_object* v_00_u03b1_1492_, lean_object* v_lctx_1493_, lean_object* v_x_1494_, lean_object* v___y_1495_, lean_object* v___y_1496_, lean_object* v___y_1497_, lean_object* v___y_1498_, lean_object* v___y_1499_){
_start:
{
lean_object* v_res_1500_; 
v_res_1500_ = l_Lean_Meta_withLCtx_x27___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_withUserNamesImpl_spec__0(v_00_u03b1_1492_, v_lctx_1493_, v_x_1494_, v___y_1495_, v___y_1496_, v___y_1497_, v___y_1498_);
lean_dec(v___y_1498_);
lean_dec_ref(v___y_1497_);
lean_dec(v___y_1496_);
lean_dec_ref(v___y_1495_);
return v_res_1500_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_withUserNamesImpl_spec__1(lean_object* v_as_1501_, size_t v_i_1502_, size_t v_stop_1503_, lean_object* v_b_1504_){
_start:
{
uint8_t v___x_1505_; 
v___x_1505_ = lean_usize_dec_eq(v_i_1502_, v_stop_1503_);
if (v___x_1505_ == 0)
{
lean_object* v___x_1506_; lean_object* v_fst_1507_; lean_object* v_snd_1508_; lean_object* v___x_1509_; lean_object* v___x_1510_; size_t v___x_1511_; size_t v___x_1512_; 
v___x_1506_ = lean_array_uget_borrowed(v_as_1501_, v_i_1502_);
v_fst_1507_ = lean_ctor_get(v___x_1506_, 0);
v_snd_1508_ = lean_ctor_get(v___x_1506_, 1);
v___x_1509_ = l_Lean_Expr_fvarId_x21(v_fst_1507_);
lean_inc(v_snd_1508_);
v___x_1510_ = l_Lean_LocalContext_setUserName(v_b_1504_, v___x_1509_, v_snd_1508_);
v___x_1511_ = ((size_t)1ULL);
v___x_1512_ = lean_usize_add(v_i_1502_, v___x_1511_);
v_i_1502_ = v___x_1512_;
v_b_1504_ = v___x_1510_;
goto _start;
}
else
{
return v_b_1504_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_withUserNamesImpl_spec__1___boxed(lean_object* v_as_1514_, lean_object* v_i_1515_, lean_object* v_stop_1516_, lean_object* v_b_1517_){
_start:
{
size_t v_i_boxed_1518_; size_t v_stop_boxed_1519_; lean_object* v_res_1520_; 
v_i_boxed_1518_ = lean_unbox_usize(v_i_1515_);
lean_dec(v_i_1515_);
v_stop_boxed_1519_ = lean_unbox_usize(v_stop_1516_);
lean_dec(v_stop_1516_);
v_res_1520_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_withUserNamesImpl_spec__1(v_as_1514_, v_i_boxed_1518_, v_stop_boxed_1519_, v_b_1517_);
lean_dec_ref(v_as_1514_);
return v_res_1520_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_withUserNamesImpl___redArg(lean_object* v_fvars_1521_, lean_object* v_names_1522_, lean_object* v_k_1523_, lean_object* v_a_1524_, lean_object* v_a_1525_, lean_object* v_a_1526_, lean_object* v_a_1527_){
_start:
{
lean_object* v_lctx_1529_; lean_object* v___x_1530_; lean_object* v___x_1531_; lean_object* v___x_1532_; uint8_t v___x_1533_; 
v_lctx_1529_ = lean_ctor_get(v_a_1524_, 2);
v___x_1530_ = l_Array_zip___redArg(v_fvars_1521_, v_names_1522_);
v___x_1531_ = lean_unsigned_to_nat(0u);
v___x_1532_ = lean_array_get_size(v___x_1530_);
v___x_1533_ = lean_nat_dec_lt(v___x_1531_, v___x_1532_);
if (v___x_1533_ == 0)
{
lean_object* v___x_1534_; 
lean_dec_ref(v___x_1530_);
lean_inc_ref(v_lctx_1529_);
v___x_1534_ = l_Lean_Meta_withLCtx_x27___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_withUserNamesImpl_spec__0___redArg(v_lctx_1529_, v_k_1523_, v_a_1524_, v_a_1525_, v_a_1526_, v_a_1527_);
return v___x_1534_;
}
else
{
size_t v___x_1535_; size_t v___x_1536_; lean_object* v___x_1537_; lean_object* v___x_1538_; 
v___x_1535_ = ((size_t)0ULL);
v___x_1536_ = lean_usize_of_nat(v___x_1532_);
lean_inc_ref(v_lctx_1529_);
v___x_1537_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_withUserNamesImpl_spec__1(v___x_1530_, v___x_1535_, v___x_1536_, v_lctx_1529_);
lean_dec_ref(v___x_1530_);
v___x_1538_ = l_Lean_Meta_withLCtx_x27___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_withUserNamesImpl_spec__0___redArg(v___x_1537_, v_k_1523_, v_a_1524_, v_a_1525_, v_a_1526_, v_a_1527_);
return v___x_1538_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_withUserNamesImpl___redArg___boxed(lean_object* v_fvars_1539_, lean_object* v_names_1540_, lean_object* v_k_1541_, lean_object* v_a_1542_, lean_object* v_a_1543_, lean_object* v_a_1544_, lean_object* v_a_1545_, lean_object* v_a_1546_){
_start:
{
lean_object* v_res_1547_; 
v_res_1547_ = l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_withUserNamesImpl___redArg(v_fvars_1539_, v_names_1540_, v_k_1541_, v_a_1542_, v_a_1543_, v_a_1544_, v_a_1545_);
lean_dec(v_a_1545_);
lean_dec_ref(v_a_1544_);
lean_dec(v_a_1543_);
lean_dec_ref(v_a_1542_);
lean_dec_ref(v_names_1540_);
lean_dec_ref(v_fvars_1539_);
return v_res_1547_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_withUserNamesImpl(lean_object* v_00_u03b1_1548_, lean_object* v_fvars_1549_, lean_object* v_names_1550_, lean_object* v_k_1551_, lean_object* v_a_1552_, lean_object* v_a_1553_, lean_object* v_a_1554_, lean_object* v_a_1555_){
_start:
{
lean_object* v___x_1557_; 
v___x_1557_ = l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_withUserNamesImpl___redArg(v_fvars_1549_, v_names_1550_, v_k_1551_, v_a_1552_, v_a_1553_, v_a_1554_, v_a_1555_);
return v___x_1557_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_withUserNamesImpl___boxed(lean_object* v_00_u03b1_1558_, lean_object* v_fvars_1559_, lean_object* v_names_1560_, lean_object* v_k_1561_, lean_object* v_a_1562_, lean_object* v_a_1563_, lean_object* v_a_1564_, lean_object* v_a_1565_, lean_object* v_a_1566_){
_start:
{
lean_object* v_res_1567_; 
v_res_1567_ = l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_withUserNamesImpl(v_00_u03b1_1558_, v_fvars_1559_, v_names_1560_, v_k_1561_, v_a_1562_, v_a_1563_, v_a_1564_, v_a_1565_);
lean_dec(v_a_1565_);
lean_dec_ref(v_a_1564_);
lean_dec(v_a_1563_);
lean_dec_ref(v_a_1562_);
lean_dec_ref(v_names_1560_);
lean_dec_ref(v_fvars_1559_);
return v_res_1567_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_withUserNames___redArg___lam__0(lean_object* v_k_1568_, lean_object* v_fvars_1569_, lean_object* v_names_1570_, lean_object* v_runInBase_1571_, lean_object* v___y_1572_, lean_object* v___y_1573_, lean_object* v___y_1574_, lean_object* v___y_1575_){
_start:
{
lean_object* v___x_1577_; lean_object* v___x_1578_; 
v___x_1577_ = lean_apply_2(v_runInBase_1571_, lean_box(0), v_k_1568_);
v___x_1578_ = l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_withUserNamesImpl___redArg(v_fvars_1569_, v_names_1570_, v___x_1577_, v___y_1572_, v___y_1573_, v___y_1574_, v___y_1575_);
return v___x_1578_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_withUserNames___redArg___lam__0___boxed(lean_object* v_k_1579_, lean_object* v_fvars_1580_, lean_object* v_names_1581_, lean_object* v_runInBase_1582_, lean_object* v___y_1583_, lean_object* v___y_1584_, lean_object* v___y_1585_, lean_object* v___y_1586_, lean_object* v___y_1587_){
_start:
{
lean_object* v_res_1588_; 
v_res_1588_ = l_Lean_Meta_MatcherApp_withUserNames___redArg___lam__0(v_k_1579_, v_fvars_1580_, v_names_1581_, v_runInBase_1582_, v___y_1583_, v___y_1584_, v___y_1585_, v___y_1586_);
lean_dec(v___y_1586_);
lean_dec_ref(v___y_1585_);
lean_dec(v___y_1584_);
lean_dec_ref(v___y_1583_);
lean_dec_ref(v_names_1581_);
lean_dec_ref(v_fvars_1580_);
return v_res_1588_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_withUserNames___redArg(lean_object* v_inst_1589_, lean_object* v_inst_1590_, lean_object* v_fvars_1591_, lean_object* v_names_1592_, lean_object* v_k_1593_){
_start:
{
lean_object* v_toBind_1594_; lean_object* v_liftWith_1595_; lean_object* v_restoreM_1596_; lean_object* v___f_1597_; lean_object* v___x_1598_; lean_object* v___x_1599_; lean_object* v___x_1600_; 
v_toBind_1594_ = lean_ctor_get(v_inst_1590_, 1);
lean_inc(v_toBind_1594_);
lean_dec_ref(v_inst_1590_);
v_liftWith_1595_ = lean_ctor_get(v_inst_1589_, 0);
lean_inc(v_liftWith_1595_);
v_restoreM_1596_ = lean_ctor_get(v_inst_1589_, 1);
lean_inc(v_restoreM_1596_);
lean_dec_ref(v_inst_1589_);
v___f_1597_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_withUserNames___redArg___lam__0___boxed), 9, 3);
lean_closure_set(v___f_1597_, 0, v_k_1593_);
lean_closure_set(v___f_1597_, 1, v_fvars_1591_);
lean_closure_set(v___f_1597_, 2, v_names_1592_);
v___x_1598_ = lean_apply_2(v_liftWith_1595_, lean_box(0), v___f_1597_);
v___x_1599_ = lean_apply_1(v_restoreM_1596_, lean_box(0));
v___x_1600_ = lean_apply_4(v_toBind_1594_, lean_box(0), lean_box(0), v___x_1598_, v___x_1599_);
return v___x_1600_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_withUserNames(lean_object* v_n_1601_, lean_object* v_inst_1602_, lean_object* v_inst_1603_, lean_object* v_00_u03b1_1604_, lean_object* v_fvars_1605_, lean_object* v_names_1606_, lean_object* v_k_1607_){
_start:
{
lean_object* v___x_1608_; 
v___x_1608_ = l_Lean_Meta_MatcherApp_withUserNames___redArg(v_inst_1602_, v_inst_1603_, v_fvars_1605_, v_names_1606_, v_k_1607_);
return v___x_1608_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_forallAltTelescope_x27___redArg___lam__0(lean_object* v_k_1609_, lean_object* v_runInBase_1610_, lean_object* v_ys_1611_, lean_object* v_args_1612_, lean_object* v___mask_1613_, lean_object* v___bodyType_1614_, lean_object* v___y_1615_, lean_object* v___y_1616_, lean_object* v___y_1617_, lean_object* v___y_1618_){
_start:
{
lean_object* v___x_1620_; lean_object* v___x_1621_; 
v___x_1620_ = lean_apply_2(v_k_1609_, v_ys_1611_, v_args_1612_);
lean_inc(v___y_1618_);
lean_inc_ref(v___y_1617_);
lean_inc(v___y_1616_);
lean_inc_ref(v___y_1615_);
v___x_1621_ = lean_apply_7(v_runInBase_1610_, lean_box(0), v___x_1620_, v___y_1615_, v___y_1616_, v___y_1617_, v___y_1618_, lean_box(0));
return v___x_1621_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_forallAltTelescope_x27___redArg___lam__0___boxed(lean_object* v_k_1622_, lean_object* v_runInBase_1623_, lean_object* v_ys_1624_, lean_object* v_args_1625_, lean_object* v___mask_1626_, lean_object* v___bodyType_1627_, lean_object* v___y_1628_, lean_object* v___y_1629_, lean_object* v___y_1630_, lean_object* v___y_1631_, lean_object* v___y_1632_){
_start:
{
lean_object* v_res_1633_; 
v_res_1633_ = l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_forallAltTelescope_x27___redArg___lam__0(v_k_1622_, v_runInBase_1623_, v_ys_1624_, v_args_1625_, v___mask_1626_, v___bodyType_1627_, v___y_1628_, v___y_1629_, v___y_1630_, v___y_1631_);
lean_dec(v___y_1631_);
lean_dec_ref(v___y_1630_);
lean_dec(v___y_1629_);
lean_dec_ref(v___y_1628_);
lean_dec_ref(v___bodyType_1627_);
lean_dec_ref(v___mask_1626_);
return v_res_1633_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_forallAltTelescope_x27___redArg___lam__1(lean_object* v_k_1634_, lean_object* v_origAltType_1635_, lean_object* v_altInfo_1636_, lean_object* v_runInBase_1637_, lean_object* v___y_1638_, lean_object* v___y_1639_, lean_object* v___y_1640_, lean_object* v___y_1641_){
_start:
{
lean_object* v___f_1643_; lean_object* v___x_1644_; 
v___f_1643_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_forallAltTelescope_x27___redArg___lam__0___boxed), 11, 2);
lean_closure_set(v___f_1643_, 0, v_k_1634_);
lean_closure_set(v___f_1643_, 1, v_runInBase_1637_);
v___x_1644_ = l_Lean_Meta_Match_forallAltVarsTelescope___redArg(v_origAltType_1635_, v_altInfo_1636_, v___f_1643_, v___y_1638_, v___y_1639_, v___y_1640_, v___y_1641_);
return v___x_1644_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_forallAltTelescope_x27___redArg___lam__1___boxed(lean_object* v_k_1645_, lean_object* v_origAltType_1646_, lean_object* v_altInfo_1647_, lean_object* v_runInBase_1648_, lean_object* v___y_1649_, lean_object* v___y_1650_, lean_object* v___y_1651_, lean_object* v___y_1652_, lean_object* v___y_1653_){
_start:
{
lean_object* v_res_1654_; 
v_res_1654_ = l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_forallAltTelescope_x27___redArg___lam__1(v_k_1645_, v_origAltType_1646_, v_altInfo_1647_, v_runInBase_1648_, v___y_1649_, v___y_1650_, v___y_1651_, v___y_1652_);
lean_dec(v___y_1652_);
lean_dec_ref(v___y_1651_);
lean_dec(v___y_1650_);
lean_dec_ref(v___y_1649_);
return v_res_1654_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_forallAltTelescope_x27___redArg(lean_object* v_inst_1655_, lean_object* v_inst_1656_, lean_object* v_origAltType_1657_, lean_object* v_altInfo_1658_, lean_object* v_k_1659_){
_start:
{
lean_object* v_toBind_1660_; lean_object* v_liftWith_1661_; lean_object* v_restoreM_1662_; lean_object* v___f_1663_; lean_object* v___x_1664_; lean_object* v___x_1665_; lean_object* v___x_1666_; 
v_toBind_1660_ = lean_ctor_get(v_inst_1655_, 1);
lean_inc(v_toBind_1660_);
lean_dec_ref(v_inst_1655_);
v_liftWith_1661_ = lean_ctor_get(v_inst_1656_, 0);
lean_inc(v_liftWith_1661_);
v_restoreM_1662_ = lean_ctor_get(v_inst_1656_, 1);
lean_inc(v_restoreM_1662_);
lean_dec_ref(v_inst_1656_);
v___f_1663_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_forallAltTelescope_x27___redArg___lam__1___boxed), 9, 3);
lean_closure_set(v___f_1663_, 0, v_k_1659_);
lean_closure_set(v___f_1663_, 1, v_origAltType_1657_);
lean_closure_set(v___f_1663_, 2, v_altInfo_1658_);
v___x_1664_ = lean_apply_2(v_liftWith_1661_, lean_box(0), v___f_1663_);
v___x_1665_ = lean_apply_1(v_restoreM_1662_, lean_box(0));
v___x_1666_ = lean_apply_4(v_toBind_1660_, lean_box(0), lean_box(0), v___x_1664_, v___x_1665_);
return v___x_1666_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_forallAltTelescope_x27(lean_object* v_n_1667_, lean_object* v_inst_1668_, lean_object* v_inst_1669_, lean_object* v_00_u03b1_1670_, lean_object* v_origAltType_1671_, lean_object* v_altInfo_1672_, lean_object* v_k_1673_){
_start:
{
lean_object* v___x_1674_; 
v___x_1674_ = l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_forallAltTelescope_x27___redArg(v_inst_1668_, v_inst_1669_, v_origAltType_1671_, v_altInfo_1672_, v_k_1673_);
return v___x_1674_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_TransformAltFVars_altParams(lean_object* v_fvars_1675_){
_start:
{
lean_object* v_args_1676_; lean_object* v_discrEqs_1677_; lean_object* v___x_1678_; 
v_args_1676_ = lean_ctor_get(v_fvars_1675_, 0);
lean_inc_ref(v_args_1676_);
v_discrEqs_1677_ = lean_ctor_get(v_fvars_1675_, 3);
lean_inc_ref(v_discrEqs_1677_);
lean_dec_ref(v_fvars_1675_);
v___x_1678_ = l_Array_append___redArg(v_args_1676_, v_discrEqs_1677_);
lean_dec_ref(v_discrEqs_1677_);
return v___x_1678_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_TransformAltFVars_all(lean_object* v_fvars_1679_){
_start:
{
lean_object* v_fields_1680_; lean_object* v_overlaps_1681_; lean_object* v_discrEqs_1682_; lean_object* v_extraEqs_1683_; lean_object* v___x_1684_; lean_object* v___x_1685_; lean_object* v___x_1686_; 
v_fields_1680_ = lean_ctor_get(v_fvars_1679_, 1);
lean_inc_ref(v_fields_1680_);
v_overlaps_1681_ = lean_ctor_get(v_fvars_1679_, 2);
lean_inc_ref(v_overlaps_1681_);
v_discrEqs_1682_ = lean_ctor_get(v_fvars_1679_, 3);
lean_inc_ref(v_discrEqs_1682_);
v_extraEqs_1683_ = lean_ctor_get(v_fvars_1679_, 4);
lean_inc_ref(v_extraEqs_1683_);
lean_dec_ref(v_fvars_1679_);
v___x_1684_ = l_Array_append___redArg(v_fields_1680_, v_overlaps_1681_);
lean_dec_ref(v_overlaps_1681_);
v___x_1685_ = l_Array_append___redArg(v___x_1684_, v_discrEqs_1682_);
lean_dec_ref(v_discrEqs_1682_);
v___x_1686_ = l_Array_append___redArg(v___x_1685_, v_extraEqs_1683_);
lean_dec_ref(v_extraEqs_1683_);
return v___x_1686_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__0(lean_object* v_inst_1687_, lean_object* v_inst_1688_, lean_object* v_x_1689_){
_start:
{
lean_object* v___x_1690_; lean_object* v___x_1691_; 
v___x_1690_ = lean_obj_once(&l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___closed__3, &l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___closed__3_once, _init_l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___closed__3);
v___x_1691_ = l_Lean_throwError___redArg(v_inst_1687_, v_inst_1688_, v___x_1690_);
return v___x_1691_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__0___boxed(lean_object* v_inst_1692_, lean_object* v_inst_1693_, lean_object* v_x_1694_){
_start:
{
lean_object* v_res_1695_; 
v_res_1695_ = l_Lean_Meta_MatcherApp_transform___redArg___lam__0(v_inst_1692_, v_inst_1693_, v_x_1694_);
lean_dec_ref(v_x_1694_);
return v_res_1695_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__1(lean_object* v_inst_1696_, lean_object* v_x_1697_){
_start:
{
lean_object* v___x_1698_; lean_object* v___x_1699_; lean_object* v___x_1700_; 
v___x_1698_ = l_Lean_Expr_fvarId_x21(v_x_1697_);
v___x_1699_ = lean_alloc_closure((void*)(l_Lean_FVarId_getUserName___boxed), 6, 1);
lean_closure_set(v___x_1699_, 0, v___x_1698_);
v___x_1700_ = lean_apply_2(v_inst_1696_, lean_box(0), v___x_1699_);
return v___x_1700_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__1___boxed(lean_object* v_inst_1701_, lean_object* v_x_1702_){
_start:
{
lean_object* v_res_1703_; 
v_res_1703_ = l_Lean_Meta_MatcherApp_transform___redArg___lam__1(v_inst_1701_, v_x_1702_);
lean_dec_ref(v_x_1702_);
return v_res_1703_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__2(lean_object* v_inst_1704_, lean_object* v___f_1705_, lean_object* v_xs_1706_, lean_object* v_x_1707_){
_start:
{
size_t v_sz_1708_; size_t v___x_1709_; lean_object* v___x_1710_; 
v_sz_1708_ = lean_array_size(v_xs_1706_);
v___x_1709_ = ((size_t)0ULL);
v___x_1710_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v_inst_1704_, v___f_1705_, v_sz_1708_, v___x_1709_, v_xs_1706_);
return v___x_1710_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__2___boxed(lean_object* v_inst_1711_, lean_object* v___f_1712_, lean_object* v_xs_1713_, lean_object* v_x_1714_){
_start:
{
lean_object* v_res_1715_; 
v_res_1715_ = l_Lean_Meta_MatcherApp_transform___redArg___lam__2(v_inst_1711_, v___f_1712_, v_xs_1713_, v_x_1714_);
lean_dec_ref(v_x_1714_);
return v_res_1715_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__3(lean_object* v_fst_1716_, lean_object* v_fst_1717_, lean_object* v___x_1718_, lean_object* v___x_1719_, lean_object* v_toPure_1720_, lean_object* v_____do__lift_1721_){
_start:
{
lean_object* v___x_1722_; lean_object* v___x_1723_; lean_object* v___x_1724_; lean_object* v___x_1725_; lean_object* v___x_1726_; lean_object* v___x_1727_; 
v___x_1722_ = lean_array_push(v_fst_1716_, v_____do__lift_1721_);
v___x_1723_ = lean_nat_add(v_fst_1717_, v___x_1718_);
v___x_1724_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1724_, 0, v___x_1723_);
lean_ctor_set(v___x_1724_, 1, v___x_1719_);
v___x_1725_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1725_, 0, v___x_1722_);
lean_ctor_set(v___x_1725_, 1, v___x_1724_);
v___x_1726_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1726_, 0, v___x_1725_);
v___x_1727_ = lean_apply_2(v_toPure_1720_, lean_box(0), v___x_1726_);
return v___x_1727_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__3___boxed(lean_object* v_fst_1728_, lean_object* v_fst_1729_, lean_object* v___x_1730_, lean_object* v___x_1731_, lean_object* v_toPure_1732_, lean_object* v_____do__lift_1733_){
_start:
{
lean_object* v_res_1734_; 
v_res_1734_ = l_Lean_Meta_MatcherApp_transform___redArg___lam__3(v_fst_1728_, v_fst_1729_, v___x_1730_, v___x_1731_, v_toPure_1732_, v_____do__lift_1733_);
lean_dec(v___x_1730_);
lean_dec(v_fst_1729_);
return v_res_1734_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__4(uint8_t v_val_1735_, lean_object* v_a_1736_, lean_object* v___y_1737_, lean_object* v___y_1738_, lean_object* v___y_1739_, lean_object* v___y_1740_){
_start:
{
if (v_val_1735_ == 0)
{
lean_object* v___x_1742_; 
v___x_1742_ = l_Lean_Meta_mkEqRefl(v_a_1736_, v___y_1737_, v___y_1738_, v___y_1739_, v___y_1740_);
return v___x_1742_;
}
else
{
lean_object* v___x_1743_; 
v___x_1743_ = l_Lean_Meta_mkHEqRefl(v_a_1736_, v___y_1737_, v___y_1738_, v___y_1739_, v___y_1740_);
return v___x_1743_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__4___boxed(lean_object* v_val_1744_, lean_object* v_a_1745_, lean_object* v___y_1746_, lean_object* v___y_1747_, lean_object* v___y_1748_, lean_object* v___y_1749_, lean_object* v___y_1750_){
_start:
{
uint8_t v_val_12191__boxed_1751_; lean_object* v_res_1752_; 
v_val_12191__boxed_1751_ = lean_unbox(v_val_1744_);
v_res_1752_ = l_Lean_Meta_MatcherApp_transform___redArg___lam__4(v_val_12191__boxed_1751_, v_a_1745_, v___y_1746_, v___y_1747_, v___y_1748_, v___y_1749_);
lean_dec(v___y_1749_);
lean_dec_ref(v___y_1748_);
lean_dec(v___y_1747_);
lean_dec_ref(v___y_1746_);
return v_res_1752_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__5(lean_object* v_toPure_1753_, lean_object* v_inst_1754_, lean_object* v_toBind_1755_, lean_object* v_a_1756_, lean_object* v_x_1757_, lean_object* v___y_1758_){
_start:
{
lean_object* v_snd_1759_; lean_object* v_snd_1760_; lean_object* v_fst_1761_; lean_object* v___x_1763_; uint8_t v_isShared_1764_; uint8_t v_isSharedCheck_1809_; 
v_snd_1759_ = lean_ctor_get(v___y_1758_, 1);
lean_inc(v_snd_1759_);
v_snd_1760_ = lean_ctor_get(v_snd_1759_, 1);
lean_inc(v_snd_1760_);
v_fst_1761_ = lean_ctor_get(v___y_1758_, 0);
v_isSharedCheck_1809_ = !lean_is_exclusive(v___y_1758_);
if (v_isSharedCheck_1809_ == 0)
{
lean_object* v_unused_1810_; 
v_unused_1810_ = lean_ctor_get(v___y_1758_, 1);
lean_dec(v_unused_1810_);
v___x_1763_ = v___y_1758_;
v_isShared_1764_ = v_isSharedCheck_1809_;
goto v_resetjp_1762_;
}
else
{
lean_inc(v_fst_1761_);
lean_dec(v___y_1758_);
v___x_1763_ = lean_box(0);
v_isShared_1764_ = v_isSharedCheck_1809_;
goto v_resetjp_1762_;
}
v_resetjp_1762_:
{
lean_object* v_fst_1765_; lean_object* v___x_1767_; uint8_t v_isShared_1768_; uint8_t v_isSharedCheck_1807_; 
v_fst_1765_ = lean_ctor_get(v_snd_1759_, 0);
v_isSharedCheck_1807_ = !lean_is_exclusive(v_snd_1759_);
if (v_isSharedCheck_1807_ == 0)
{
lean_object* v_unused_1808_; 
v_unused_1808_ = lean_ctor_get(v_snd_1759_, 1);
lean_dec(v_unused_1808_);
v___x_1767_ = v_snd_1759_;
v_isShared_1768_ = v_isSharedCheck_1807_;
goto v_resetjp_1766_;
}
else
{
lean_inc(v_fst_1765_);
lean_dec(v_snd_1759_);
v___x_1767_ = lean_box(0);
v_isShared_1768_ = v_isSharedCheck_1807_;
goto v_resetjp_1766_;
}
v_resetjp_1766_:
{
lean_object* v_array_1769_; lean_object* v_start_1770_; lean_object* v_stop_1771_; uint8_t v___x_1772_; 
v_array_1769_ = lean_ctor_get(v_snd_1760_, 0);
v_start_1770_ = lean_ctor_get(v_snd_1760_, 1);
v_stop_1771_ = lean_ctor_get(v_snd_1760_, 2);
v___x_1772_ = lean_nat_dec_lt(v_start_1770_, v_stop_1771_);
if (v___x_1772_ == 0)
{
lean_object* v___x_1774_; 
lean_dec_ref(v_a_1756_);
lean_dec(v_toBind_1755_);
lean_dec(v_inst_1754_);
if (v_isShared_1768_ == 0)
{
v___x_1774_ = v___x_1767_;
goto v_reusejp_1773_;
}
else
{
lean_object* v_reuseFailAlloc_1780_; 
v_reuseFailAlloc_1780_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1780_, 0, v_fst_1765_);
lean_ctor_set(v_reuseFailAlloc_1780_, 1, v_snd_1760_);
v___x_1774_ = v_reuseFailAlloc_1780_;
goto v_reusejp_1773_;
}
v_reusejp_1773_:
{
lean_object* v___x_1776_; 
if (v_isShared_1764_ == 0)
{
lean_ctor_set(v___x_1763_, 1, v___x_1774_);
v___x_1776_ = v___x_1763_;
goto v_reusejp_1775_;
}
else
{
lean_object* v_reuseFailAlloc_1779_; 
v_reuseFailAlloc_1779_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1779_, 0, v_fst_1761_);
lean_ctor_set(v_reuseFailAlloc_1779_, 1, v___x_1774_);
v___x_1776_ = v_reuseFailAlloc_1779_;
goto v_reusejp_1775_;
}
v_reusejp_1775_:
{
lean_object* v___x_1777_; lean_object* v___x_1778_; 
v___x_1777_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1777_, 0, v___x_1776_);
v___x_1778_ = lean_apply_2(v_toPure_1753_, lean_box(0), v___x_1777_);
return v___x_1778_;
}
}
}
else
{
lean_object* v___x_1782_; uint8_t v_isShared_1783_; uint8_t v_isSharedCheck_1803_; 
lean_inc(v_stop_1771_);
lean_inc(v_start_1770_);
lean_inc_ref(v_array_1769_);
v_isSharedCheck_1803_ = !lean_is_exclusive(v_snd_1760_);
if (v_isSharedCheck_1803_ == 0)
{
lean_object* v_unused_1804_; lean_object* v_unused_1805_; lean_object* v_unused_1806_; 
v_unused_1804_ = lean_ctor_get(v_snd_1760_, 2);
lean_dec(v_unused_1804_);
v_unused_1805_ = lean_ctor_get(v_snd_1760_, 1);
lean_dec(v_unused_1805_);
v_unused_1806_ = lean_ctor_get(v_snd_1760_, 0);
lean_dec(v_unused_1806_);
v___x_1782_ = v_snd_1760_;
v_isShared_1783_ = v_isSharedCheck_1803_;
goto v_resetjp_1781_;
}
else
{
lean_dec(v_snd_1760_);
v___x_1782_ = lean_box(0);
v_isShared_1783_ = v_isSharedCheck_1803_;
goto v_resetjp_1781_;
}
v_resetjp_1781_:
{
lean_object* v___x_1784_; lean_object* v___x_1785_; lean_object* v___x_1786_; lean_object* v___x_1788_; 
v___x_1784_ = lean_array_fget(v_array_1769_, v_start_1770_);
v___x_1785_ = lean_unsigned_to_nat(1u);
v___x_1786_ = lean_nat_add(v_start_1770_, v___x_1785_);
lean_dec(v_start_1770_);
if (v_isShared_1783_ == 0)
{
lean_ctor_set(v___x_1782_, 1, v___x_1786_);
v___x_1788_ = v___x_1782_;
goto v_reusejp_1787_;
}
else
{
lean_object* v_reuseFailAlloc_1802_; 
v_reuseFailAlloc_1802_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1802_, 0, v_array_1769_);
lean_ctor_set(v_reuseFailAlloc_1802_, 1, v___x_1786_);
lean_ctor_set(v_reuseFailAlloc_1802_, 2, v_stop_1771_);
v___x_1788_ = v_reuseFailAlloc_1802_;
goto v_reusejp_1787_;
}
v_reusejp_1787_:
{
if (lean_obj_tag(v___x_1784_) == 0)
{
lean_object* v___x_1790_; 
lean_dec_ref(v_a_1756_);
lean_dec(v_toBind_1755_);
lean_dec(v_inst_1754_);
if (v_isShared_1768_ == 0)
{
lean_ctor_set(v___x_1767_, 1, v___x_1788_);
v___x_1790_ = v___x_1767_;
goto v_reusejp_1789_;
}
else
{
lean_object* v_reuseFailAlloc_1796_; 
v_reuseFailAlloc_1796_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1796_, 0, v_fst_1765_);
lean_ctor_set(v_reuseFailAlloc_1796_, 1, v___x_1788_);
v___x_1790_ = v_reuseFailAlloc_1796_;
goto v_reusejp_1789_;
}
v_reusejp_1789_:
{
lean_object* v___x_1792_; 
if (v_isShared_1764_ == 0)
{
lean_ctor_set(v___x_1763_, 1, v___x_1790_);
v___x_1792_ = v___x_1763_;
goto v_reusejp_1791_;
}
else
{
lean_object* v_reuseFailAlloc_1795_; 
v_reuseFailAlloc_1795_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1795_, 0, v_fst_1761_);
lean_ctor_set(v_reuseFailAlloc_1795_, 1, v___x_1790_);
v___x_1792_ = v_reuseFailAlloc_1795_;
goto v_reusejp_1791_;
}
v_reusejp_1791_:
{
lean_object* v___x_1793_; lean_object* v___x_1794_; 
v___x_1793_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1793_, 0, v___x_1792_);
v___x_1794_ = lean_apply_2(v_toPure_1753_, lean_box(0), v___x_1793_);
return v___x_1794_;
}
}
}
else
{
lean_object* v_val_1797_; lean_object* v___f_1798_; lean_object* v___f_1799_; lean_object* v___x_1800_; lean_object* v___x_1801_; 
lean_del_object(v___x_1767_);
lean_del_object(v___x_1763_);
v_val_1797_ = lean_ctor_get(v___x_1784_, 0);
lean_inc(v_val_1797_);
lean_dec_ref_known(v___x_1784_, 1);
v___f_1798_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__3___boxed), 6, 5);
lean_closure_set(v___f_1798_, 0, v_fst_1761_);
lean_closure_set(v___f_1798_, 1, v_fst_1765_);
lean_closure_set(v___f_1798_, 2, v___x_1785_);
lean_closure_set(v___f_1798_, 3, v___x_1788_);
lean_closure_set(v___f_1798_, 4, v_toPure_1753_);
v___f_1799_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__4___boxed), 7, 2);
lean_closure_set(v___f_1799_, 0, v_val_1797_);
lean_closure_set(v___f_1799_, 1, v_a_1756_);
v___x_1800_ = lean_apply_2(v_inst_1754_, lean_box(0), v___f_1799_);
v___x_1801_ = lean_apply_4(v_toBind_1755_, lean_box(0), lean_box(0), v___x_1800_, v___f_1798_);
return v___x_1801_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__6(lean_object* v_heq_1811_, lean_object* v_fst_1812_, lean_object* v___y_1813_, lean_object* v___y_1814_, lean_object* v___y_1815_, lean_object* v___y_1816_){
_start:
{
lean_object* v___x_1818_; 
v___x_1818_ = l_Lean_mkArrow(v_heq_1811_, v_fst_1812_, v___y_1815_, v___y_1816_);
return v___x_1818_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__6___boxed(lean_object* v_heq_1819_, lean_object* v_fst_1820_, lean_object* v___y_1821_, lean_object* v___y_1822_, lean_object* v___y_1823_, lean_object* v___y_1824_, lean_object* v___y_1825_){
_start:
{
lean_object* v_res_1826_; 
v_res_1826_ = l_Lean_Meta_MatcherApp_transform___redArg___lam__6(v_heq_1819_, v_fst_1820_, v___y_1821_, v___y_1822_, v___y_1823_, v___y_1824_);
lean_dec(v___y_1824_);
lean_dec_ref(v___y_1823_);
lean_dec(v___y_1822_);
lean_dec_ref(v___y_1821_);
return v_res_1826_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__7(lean_object* v_heq_1829_, lean_object* v_fst_1830_, lean_object* v_fst_1831_, lean_object* v___x_1832_, lean_object* v___x_1833_, lean_object* v_toPure_1834_, lean_object* v_____x_1835_){
_start:
{
uint8_t v___x_1836_; lean_object* v___x_1837_; lean_object* v___x_1838_; lean_object* v___x_1839_; lean_object* v___x_1840_; lean_object* v___x_1841_; lean_object* v___x_1842_; lean_object* v___x_1843_; lean_object* v___x_1844_; lean_object* v___x_1845_; lean_object* v___x_1846_; lean_object* v___x_1847_; 
v___x_1836_ = l_Lean_Expr_isHEq(v_heq_1829_);
v___x_1837_ = lean_box(v___x_1836_);
v___x_1838_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1838_, 0, v___x_1837_);
v___x_1839_ = lean_array_push(v_fst_1830_, v___x_1838_);
v___x_1840_ = ((lean_object*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__7___closed__0));
v___x_1841_ = lean_array_push(v_fst_1831_, v___x_1840_);
v___x_1842_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1842_, 0, v___x_1832_);
lean_ctor_set(v___x_1842_, 1, v___x_1833_);
v___x_1843_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1843_, 0, v___x_1841_);
lean_ctor_set(v___x_1843_, 1, v___x_1842_);
v___x_1844_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1844_, 0, v___x_1839_);
lean_ctor_set(v___x_1844_, 1, v___x_1843_);
v___x_1845_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1845_, 0, v_____x_1835_);
lean_ctor_set(v___x_1845_, 1, v___x_1844_);
v___x_1846_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1846_, 0, v___x_1845_);
v___x_1847_ = lean_apply_2(v_toPure_1834_, lean_box(0), v___x_1846_);
return v___x_1847_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__7___boxed(lean_object* v_heq_1848_, lean_object* v_fst_1849_, lean_object* v_fst_1850_, lean_object* v___x_1851_, lean_object* v___x_1852_, lean_object* v_toPure_1853_, lean_object* v_____x_1854_){
_start:
{
lean_object* v_res_1855_; 
v_res_1855_ = l_Lean_Meta_MatcherApp_transform___redArg___lam__7(v_heq_1848_, v_fst_1849_, v_fst_1850_, v___x_1851_, v___x_1852_, v_toPure_1853_, v_____x_1854_);
lean_dec_ref(v_heq_1848_);
return v_res_1855_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__8(lean_object* v_fst_1856_, lean_object* v_fst_1857_, lean_object* v_fst_1858_, lean_object* v___x_1859_, lean_object* v___x_1860_, lean_object* v_toPure_1861_, lean_object* v_inst_1862_, lean_object* v_toBind_1863_, lean_object* v_heq_1864_){
_start:
{
lean_object* v___f_1865_; lean_object* v___f_1866_; lean_object* v___x_1867_; lean_object* v___x_1868_; 
lean_inc_ref(v_heq_1864_);
v___f_1865_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__6___boxed), 7, 2);
lean_closure_set(v___f_1865_, 0, v_heq_1864_);
lean_closure_set(v___f_1865_, 1, v_fst_1856_);
v___f_1866_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__7___boxed), 7, 6);
lean_closure_set(v___f_1866_, 0, v_heq_1864_);
lean_closure_set(v___f_1866_, 1, v_fst_1857_);
lean_closure_set(v___f_1866_, 2, v_fst_1858_);
lean_closure_set(v___f_1866_, 3, v___x_1859_);
lean_closure_set(v___f_1866_, 4, v___x_1860_);
lean_closure_set(v___f_1866_, 5, v_toPure_1861_);
v___x_1867_ = lean_apply_2(v_inst_1862_, lean_box(0), v___f_1865_);
v___x_1868_ = lean_apply_4(v_toBind_1863_, lean_box(0), lean_box(0), v___x_1867_, v___f_1866_);
return v___x_1868_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__9(lean_object* v___x_1869_, lean_object* v_a_1870_, lean_object* v_inst_1871_, lean_object* v_toBind_1872_, lean_object* v___f_1873_, lean_object* v_fst_1874_, lean_object* v_fst_1875_, lean_object* v___x_1876_, lean_object* v___x_1877_, lean_object* v___x_1878_, lean_object* v_fst_1879_, lean_object* v_toPure_1880_, uint8_t v_____do__lift_1881_){
_start:
{
if (v_____do__lift_1881_ == 0)
{
lean_object* v___x_1882_; lean_object* v___x_1883_; lean_object* v___x_1884_; 
lean_dec(v_toPure_1880_);
lean_dec(v_fst_1879_);
lean_dec_ref(v___x_1878_);
lean_dec_ref(v___x_1877_);
lean_dec(v___x_1876_);
lean_dec(v_fst_1875_);
lean_dec(v_fst_1874_);
v___x_1882_ = lean_alloc_closure((void*)(l_Lean_Meta_mkEqHEq___boxed), 7, 2);
lean_closure_set(v___x_1882_, 0, v___x_1869_);
lean_closure_set(v___x_1882_, 1, v_a_1870_);
v___x_1883_ = lean_apply_2(v_inst_1871_, lean_box(0), v___x_1882_);
v___x_1884_ = lean_apply_4(v_toBind_1872_, lean_box(0), lean_box(0), v___x_1883_, v___f_1873_);
return v___x_1884_;
}
else
{
lean_object* v___x_1885_; lean_object* v___x_1886_; lean_object* v___x_1887_; lean_object* v___x_1888_; lean_object* v___x_1889_; lean_object* v___x_1890_; lean_object* v___x_1891_; lean_object* v___x_1892_; lean_object* v___x_1893_; 
lean_dec(v___f_1873_);
lean_dec(v_toBind_1872_);
lean_dec(v_inst_1871_);
lean_dec_ref(v_a_1870_);
lean_dec_ref(v___x_1869_);
v___x_1885_ = lean_box(0);
v___x_1886_ = lean_array_push(v_fst_1874_, v___x_1885_);
v___x_1887_ = lean_array_push(v_fst_1875_, v___x_1876_);
v___x_1888_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1888_, 0, v___x_1877_);
lean_ctor_set(v___x_1888_, 1, v___x_1878_);
v___x_1889_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1889_, 0, v___x_1887_);
lean_ctor_set(v___x_1889_, 1, v___x_1888_);
v___x_1890_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1890_, 0, v___x_1886_);
lean_ctor_set(v___x_1890_, 1, v___x_1889_);
v___x_1891_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1891_, 0, v_fst_1879_);
lean_ctor_set(v___x_1891_, 1, v___x_1890_);
v___x_1892_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1892_, 0, v___x_1891_);
v___x_1893_ = lean_apply_2(v_toPure_1880_, lean_box(0), v___x_1892_);
return v___x_1893_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__9___boxed(lean_object* v___x_1894_, lean_object* v_a_1895_, lean_object* v_inst_1896_, lean_object* v_toBind_1897_, lean_object* v___f_1898_, lean_object* v_fst_1899_, lean_object* v_fst_1900_, lean_object* v___x_1901_, lean_object* v___x_1902_, lean_object* v___x_1903_, lean_object* v_fst_1904_, lean_object* v_toPure_1905_, lean_object* v_____do__lift_1906_){
_start:
{
uint8_t v_____do__lift_12385__boxed_1907_; lean_object* v_res_1908_; 
v_____do__lift_12385__boxed_1907_ = lean_unbox(v_____do__lift_1906_);
v_res_1908_ = l_Lean_Meta_MatcherApp_transform___redArg___lam__9(v___x_1894_, v_a_1895_, v_inst_1896_, v_toBind_1897_, v___f_1898_, v_fst_1899_, v_fst_1900_, v___x_1901_, v___x_1902_, v___x_1903_, v_fst_1904_, v_toPure_1905_, v_____do__lift_12385__boxed_1907_);
return v_res_1908_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__10(lean_object* v_toPure_1909_, uint8_t v_addEqualities_1910_, lean_object* v_inst_1911_, lean_object* v_toBind_1912_, lean_object* v_a_1913_, lean_object* v_x_1914_, lean_object* v___y_1915_){
_start:
{
lean_object* v_snd_1916_; lean_object* v_snd_1917_; lean_object* v_snd_1918_; lean_object* v_snd_1919_; lean_object* v_fst_1920_; lean_object* v___x_1922_; uint8_t v_isShared_1923_; uint8_t v_isSharedCheck_2026_; 
v_snd_1916_ = lean_ctor_get(v___y_1915_, 1);
lean_inc(v_snd_1916_);
v_snd_1917_ = lean_ctor_get(v_snd_1916_, 1);
lean_inc(v_snd_1917_);
v_snd_1918_ = lean_ctor_get(v_snd_1917_, 1);
lean_inc(v_snd_1918_);
v_snd_1919_ = lean_ctor_get(v_snd_1918_, 1);
lean_inc(v_snd_1919_);
v_fst_1920_ = lean_ctor_get(v___y_1915_, 0);
v_isSharedCheck_2026_ = !lean_is_exclusive(v___y_1915_);
if (v_isSharedCheck_2026_ == 0)
{
lean_object* v_unused_2027_; 
v_unused_2027_ = lean_ctor_get(v___y_1915_, 1);
lean_dec(v_unused_2027_);
v___x_1922_ = v___y_1915_;
v_isShared_1923_ = v_isSharedCheck_2026_;
goto v_resetjp_1921_;
}
else
{
lean_inc(v_fst_1920_);
lean_dec(v___y_1915_);
v___x_1922_ = lean_box(0);
v_isShared_1923_ = v_isSharedCheck_2026_;
goto v_resetjp_1921_;
}
v_resetjp_1921_:
{
lean_object* v_fst_1924_; lean_object* v___x_1926_; uint8_t v_isShared_1927_; uint8_t v_isSharedCheck_2024_; 
v_fst_1924_ = lean_ctor_get(v_snd_1916_, 0);
v_isSharedCheck_2024_ = !lean_is_exclusive(v_snd_1916_);
if (v_isSharedCheck_2024_ == 0)
{
lean_object* v_unused_2025_; 
v_unused_2025_ = lean_ctor_get(v_snd_1916_, 1);
lean_dec(v_unused_2025_);
v___x_1926_ = v_snd_1916_;
v_isShared_1927_ = v_isSharedCheck_2024_;
goto v_resetjp_1925_;
}
else
{
lean_inc(v_fst_1924_);
lean_dec(v_snd_1916_);
v___x_1926_ = lean_box(0);
v_isShared_1927_ = v_isSharedCheck_2024_;
goto v_resetjp_1925_;
}
v_resetjp_1925_:
{
lean_object* v_fst_1928_; lean_object* v___x_1930_; uint8_t v_isShared_1931_; uint8_t v_isSharedCheck_2022_; 
v_fst_1928_ = lean_ctor_get(v_snd_1917_, 0);
v_isSharedCheck_2022_ = !lean_is_exclusive(v_snd_1917_);
if (v_isSharedCheck_2022_ == 0)
{
lean_object* v_unused_2023_; 
v_unused_2023_ = lean_ctor_get(v_snd_1917_, 1);
lean_dec(v_unused_2023_);
v___x_1930_ = v_snd_1917_;
v_isShared_1931_ = v_isSharedCheck_2022_;
goto v_resetjp_1929_;
}
else
{
lean_inc(v_fst_1928_);
lean_dec(v_snd_1917_);
v___x_1930_ = lean_box(0);
v_isShared_1931_ = v_isSharedCheck_2022_;
goto v_resetjp_1929_;
}
v_resetjp_1929_:
{
lean_object* v_fst_1932_; lean_object* v___x_1934_; uint8_t v_isShared_1935_; uint8_t v_isSharedCheck_2020_; 
v_fst_1932_ = lean_ctor_get(v_snd_1918_, 0);
v_isSharedCheck_2020_ = !lean_is_exclusive(v_snd_1918_);
if (v_isSharedCheck_2020_ == 0)
{
lean_object* v_unused_2021_; 
v_unused_2021_ = lean_ctor_get(v_snd_1918_, 1);
lean_dec(v_unused_2021_);
v___x_1934_ = v_snd_1918_;
v_isShared_1935_ = v_isSharedCheck_2020_;
goto v_resetjp_1933_;
}
else
{
lean_inc(v_fst_1932_);
lean_dec(v_snd_1918_);
v___x_1934_ = lean_box(0);
v_isShared_1935_ = v_isSharedCheck_2020_;
goto v_resetjp_1933_;
}
v_resetjp_1933_:
{
lean_object* v_array_1936_; lean_object* v_start_1937_; lean_object* v_stop_1938_; uint8_t v___x_1939_; 
v_array_1936_ = lean_ctor_get(v_snd_1919_, 0);
v_start_1937_ = lean_ctor_get(v_snd_1919_, 1);
v_stop_1938_ = lean_ctor_get(v_snd_1919_, 2);
v___x_1939_ = lean_nat_dec_lt(v_start_1937_, v_stop_1938_);
if (v___x_1939_ == 0)
{
lean_object* v___x_1941_; 
lean_dec_ref(v_a_1913_);
lean_dec(v_toBind_1912_);
lean_dec(v_inst_1911_);
if (v_isShared_1935_ == 0)
{
v___x_1941_ = v___x_1934_;
goto v_reusejp_1940_;
}
else
{
lean_object* v_reuseFailAlloc_1953_; 
v_reuseFailAlloc_1953_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1953_, 0, v_fst_1932_);
lean_ctor_set(v_reuseFailAlloc_1953_, 1, v_snd_1919_);
v___x_1941_ = v_reuseFailAlloc_1953_;
goto v_reusejp_1940_;
}
v_reusejp_1940_:
{
lean_object* v___x_1943_; 
if (v_isShared_1931_ == 0)
{
lean_ctor_set(v___x_1930_, 1, v___x_1941_);
v___x_1943_ = v___x_1930_;
goto v_reusejp_1942_;
}
else
{
lean_object* v_reuseFailAlloc_1952_; 
v_reuseFailAlloc_1952_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1952_, 0, v_fst_1928_);
lean_ctor_set(v_reuseFailAlloc_1952_, 1, v___x_1941_);
v___x_1943_ = v_reuseFailAlloc_1952_;
goto v_reusejp_1942_;
}
v_reusejp_1942_:
{
lean_object* v___x_1945_; 
if (v_isShared_1927_ == 0)
{
lean_ctor_set(v___x_1926_, 1, v___x_1943_);
v___x_1945_ = v___x_1926_;
goto v_reusejp_1944_;
}
else
{
lean_object* v_reuseFailAlloc_1951_; 
v_reuseFailAlloc_1951_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1951_, 0, v_fst_1924_);
lean_ctor_set(v_reuseFailAlloc_1951_, 1, v___x_1943_);
v___x_1945_ = v_reuseFailAlloc_1951_;
goto v_reusejp_1944_;
}
v_reusejp_1944_:
{
lean_object* v___x_1947_; 
if (v_isShared_1923_ == 0)
{
lean_ctor_set(v___x_1922_, 1, v___x_1945_);
v___x_1947_ = v___x_1922_;
goto v_reusejp_1946_;
}
else
{
lean_object* v_reuseFailAlloc_1950_; 
v_reuseFailAlloc_1950_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1950_, 0, v_fst_1920_);
lean_ctor_set(v_reuseFailAlloc_1950_, 1, v___x_1945_);
v___x_1947_ = v_reuseFailAlloc_1950_;
goto v_reusejp_1946_;
}
v_reusejp_1946_:
{
lean_object* v___x_1948_; lean_object* v___x_1949_; 
v___x_1948_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1948_, 0, v___x_1947_);
v___x_1949_ = lean_apply_2(v_toPure_1909_, lean_box(0), v___x_1948_);
return v___x_1949_;
}
}
}
}
}
else
{
lean_object* v___x_1955_; uint8_t v_isShared_1956_; uint8_t v_isSharedCheck_2016_; 
lean_inc(v_stop_1938_);
lean_inc(v_start_1937_);
lean_inc_ref(v_array_1936_);
v_isSharedCheck_2016_ = !lean_is_exclusive(v_snd_1919_);
if (v_isSharedCheck_2016_ == 0)
{
lean_object* v_unused_2017_; lean_object* v_unused_2018_; lean_object* v_unused_2019_; 
v_unused_2017_ = lean_ctor_get(v_snd_1919_, 2);
lean_dec(v_unused_2017_);
v_unused_2018_ = lean_ctor_get(v_snd_1919_, 1);
lean_dec(v_unused_2018_);
v_unused_2019_ = lean_ctor_get(v_snd_1919_, 0);
lean_dec(v_unused_2019_);
v___x_1955_ = v_snd_1919_;
v_isShared_1956_ = v_isSharedCheck_2016_;
goto v_resetjp_1954_;
}
else
{
lean_dec(v_snd_1919_);
v___x_1955_ = lean_box(0);
v_isShared_1956_ = v_isSharedCheck_2016_;
goto v_resetjp_1954_;
}
v_resetjp_1954_:
{
lean_object* v_array_1957_; lean_object* v_start_1958_; lean_object* v_stop_1959_; lean_object* v___x_1960_; lean_object* v___x_1961_; lean_object* v___x_1962_; lean_object* v___x_1964_; 
v_array_1957_ = lean_ctor_get(v_fst_1932_, 0);
v_start_1958_ = lean_ctor_get(v_fst_1932_, 1);
v_stop_1959_ = lean_ctor_get(v_fst_1932_, 2);
v___x_1960_ = lean_array_fget(v_array_1936_, v_start_1937_);
v___x_1961_ = lean_unsigned_to_nat(1u);
v___x_1962_ = lean_nat_add(v_start_1937_, v___x_1961_);
lean_dec(v_start_1937_);
if (v_isShared_1956_ == 0)
{
lean_ctor_set(v___x_1955_, 1, v___x_1962_);
v___x_1964_ = v___x_1955_;
goto v_reusejp_1963_;
}
else
{
lean_object* v_reuseFailAlloc_2015_; 
v_reuseFailAlloc_2015_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2015_, 0, v_array_1936_);
lean_ctor_set(v_reuseFailAlloc_2015_, 1, v___x_1962_);
lean_ctor_set(v_reuseFailAlloc_2015_, 2, v_stop_1938_);
v___x_1964_ = v_reuseFailAlloc_2015_;
goto v_reusejp_1963_;
}
v_reusejp_1963_:
{
uint8_t v___x_1965_; 
v___x_1965_ = lean_nat_dec_lt(v_start_1958_, v_stop_1959_);
if (v___x_1965_ == 0)
{
lean_object* v___x_1967_; 
lean_dec(v___x_1960_);
lean_dec_ref(v_a_1913_);
lean_dec(v_toBind_1912_);
lean_dec(v_inst_1911_);
if (v_isShared_1935_ == 0)
{
lean_ctor_set(v___x_1934_, 1, v___x_1964_);
v___x_1967_ = v___x_1934_;
goto v_reusejp_1966_;
}
else
{
lean_object* v_reuseFailAlloc_1979_; 
v_reuseFailAlloc_1979_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1979_, 0, v_fst_1932_);
lean_ctor_set(v_reuseFailAlloc_1979_, 1, v___x_1964_);
v___x_1967_ = v_reuseFailAlloc_1979_;
goto v_reusejp_1966_;
}
v_reusejp_1966_:
{
lean_object* v___x_1969_; 
if (v_isShared_1931_ == 0)
{
lean_ctor_set(v___x_1930_, 1, v___x_1967_);
v___x_1969_ = v___x_1930_;
goto v_reusejp_1968_;
}
else
{
lean_object* v_reuseFailAlloc_1978_; 
v_reuseFailAlloc_1978_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1978_, 0, v_fst_1928_);
lean_ctor_set(v_reuseFailAlloc_1978_, 1, v___x_1967_);
v___x_1969_ = v_reuseFailAlloc_1978_;
goto v_reusejp_1968_;
}
v_reusejp_1968_:
{
lean_object* v___x_1971_; 
if (v_isShared_1927_ == 0)
{
lean_ctor_set(v___x_1926_, 1, v___x_1969_);
v___x_1971_ = v___x_1926_;
goto v_reusejp_1970_;
}
else
{
lean_object* v_reuseFailAlloc_1977_; 
v_reuseFailAlloc_1977_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1977_, 0, v_fst_1924_);
lean_ctor_set(v_reuseFailAlloc_1977_, 1, v___x_1969_);
v___x_1971_ = v_reuseFailAlloc_1977_;
goto v_reusejp_1970_;
}
v_reusejp_1970_:
{
lean_object* v___x_1973_; 
if (v_isShared_1923_ == 0)
{
lean_ctor_set(v___x_1922_, 1, v___x_1971_);
v___x_1973_ = v___x_1922_;
goto v_reusejp_1972_;
}
else
{
lean_object* v_reuseFailAlloc_1976_; 
v_reuseFailAlloc_1976_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1976_, 0, v_fst_1920_);
lean_ctor_set(v_reuseFailAlloc_1976_, 1, v___x_1971_);
v___x_1973_ = v_reuseFailAlloc_1976_;
goto v_reusejp_1972_;
}
v_reusejp_1972_:
{
lean_object* v___x_1974_; lean_object* v___x_1975_; 
v___x_1974_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1974_, 0, v___x_1973_);
v___x_1975_ = lean_apply_2(v_toPure_1909_, lean_box(0), v___x_1974_);
return v___x_1975_;
}
}
}
}
}
else
{
lean_object* v___x_1981_; uint8_t v_isShared_1982_; uint8_t v_isSharedCheck_2011_; 
lean_inc(v_stop_1959_);
lean_inc(v_start_1958_);
lean_inc_ref(v_array_1957_);
v_isSharedCheck_2011_ = !lean_is_exclusive(v_fst_1932_);
if (v_isSharedCheck_2011_ == 0)
{
lean_object* v_unused_2012_; lean_object* v_unused_2013_; lean_object* v_unused_2014_; 
v_unused_2012_ = lean_ctor_get(v_fst_1932_, 2);
lean_dec(v_unused_2012_);
v_unused_2013_ = lean_ctor_get(v_fst_1932_, 1);
lean_dec(v_unused_2013_);
v_unused_2014_ = lean_ctor_get(v_fst_1932_, 0);
lean_dec(v_unused_2014_);
v___x_1981_ = v_fst_1932_;
v_isShared_1982_ = v_isSharedCheck_2011_;
goto v_resetjp_1980_;
}
else
{
lean_dec(v_fst_1932_);
v___x_1981_ = lean_box(0);
v_isShared_1982_ = v_isSharedCheck_2011_;
goto v_resetjp_1980_;
}
v_resetjp_1980_:
{
lean_object* v___x_1983_; lean_object* v___x_1984_; lean_object* v___x_1986_; 
v___x_1983_ = lean_array_fget(v_array_1957_, v_start_1958_);
v___x_1984_ = lean_nat_add(v_start_1958_, v___x_1961_);
lean_dec(v_start_1958_);
if (v_isShared_1982_ == 0)
{
lean_ctor_set(v___x_1981_, 1, v___x_1984_);
v___x_1986_ = v___x_1981_;
goto v_reusejp_1985_;
}
else
{
lean_object* v_reuseFailAlloc_2010_; 
v_reuseFailAlloc_2010_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2010_, 0, v_array_1957_);
lean_ctor_set(v_reuseFailAlloc_2010_, 1, v___x_1984_);
lean_ctor_set(v_reuseFailAlloc_2010_, 2, v_stop_1959_);
v___x_1986_ = v_reuseFailAlloc_2010_;
goto v_reusejp_1985_;
}
v_reusejp_1985_:
{
if (v_addEqualities_1910_ == 0)
{
lean_dec(v___x_1983_);
lean_dec_ref(v_a_1913_);
lean_dec(v_toBind_1912_);
lean_dec(v_inst_1911_);
goto v___jp_1987_;
}
else
{
if (lean_obj_tag(v___x_1960_) == 0)
{
lean_object* v___f_2005_; lean_object* v___f_2006_; lean_object* v___x_2007_; lean_object* v___x_2008_; lean_object* v___x_2009_; 
lean_del_object(v___x_1934_);
lean_del_object(v___x_1930_);
lean_del_object(v___x_1926_);
lean_del_object(v___x_1922_);
lean_inc_n(v_toBind_1912_, 2);
lean_inc_n(v_inst_1911_, 2);
lean_inc(v_toPure_1909_);
lean_inc_ref(v___x_1964_);
lean_inc_ref(v___x_1986_);
lean_inc(v_fst_1928_);
lean_inc(v_fst_1924_);
lean_inc(v_fst_1920_);
v___f_2005_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__8), 9, 8);
lean_closure_set(v___f_2005_, 0, v_fst_1920_);
lean_closure_set(v___f_2005_, 1, v_fst_1924_);
lean_closure_set(v___f_2005_, 2, v_fst_1928_);
lean_closure_set(v___f_2005_, 3, v___x_1986_);
lean_closure_set(v___f_2005_, 4, v___x_1964_);
lean_closure_set(v___f_2005_, 5, v_toPure_1909_);
lean_closure_set(v___f_2005_, 6, v_inst_1911_);
lean_closure_set(v___f_2005_, 7, v_toBind_1912_);
lean_inc_ref(v_a_1913_);
v___f_2006_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__9___boxed), 13, 12);
lean_closure_set(v___f_2006_, 0, v___x_1983_);
lean_closure_set(v___f_2006_, 1, v_a_1913_);
lean_closure_set(v___f_2006_, 2, v_inst_1911_);
lean_closure_set(v___f_2006_, 3, v_toBind_1912_);
lean_closure_set(v___f_2006_, 4, v___f_2005_);
lean_closure_set(v___f_2006_, 5, v_fst_1924_);
lean_closure_set(v___f_2006_, 6, v_fst_1928_);
lean_closure_set(v___f_2006_, 7, v___x_1960_);
lean_closure_set(v___f_2006_, 8, v___x_1986_);
lean_closure_set(v___f_2006_, 9, v___x_1964_);
lean_closure_set(v___f_2006_, 10, v_fst_1920_);
lean_closure_set(v___f_2006_, 11, v_toPure_1909_);
v___x_2007_ = lean_alloc_closure((void*)(l_Lean_Meta_isProof___boxed), 6, 1);
lean_closure_set(v___x_2007_, 0, v_a_1913_);
v___x_2008_ = lean_apply_2(v_inst_1911_, lean_box(0), v___x_2007_);
v___x_2009_ = lean_apply_4(v_toBind_1912_, lean_box(0), lean_box(0), v___x_2008_, v___f_2006_);
return v___x_2009_;
}
else
{
lean_dec(v___x_1983_);
lean_dec_ref(v_a_1913_);
lean_dec(v_toBind_1912_);
lean_dec(v_inst_1911_);
goto v___jp_1987_;
}
}
v___jp_1987_:
{
lean_object* v___x_1988_; lean_object* v___x_1989_; lean_object* v___x_1990_; lean_object* v___x_1992_; 
v___x_1988_ = lean_box(0);
v___x_1989_ = lean_array_push(v_fst_1924_, v___x_1988_);
v___x_1990_ = lean_array_push(v_fst_1928_, v___x_1960_);
if (v_isShared_1935_ == 0)
{
lean_ctor_set(v___x_1934_, 1, v___x_1964_);
lean_ctor_set(v___x_1934_, 0, v___x_1986_);
v___x_1992_ = v___x_1934_;
goto v_reusejp_1991_;
}
else
{
lean_object* v_reuseFailAlloc_2004_; 
v_reuseFailAlloc_2004_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2004_, 0, v___x_1986_);
lean_ctor_set(v_reuseFailAlloc_2004_, 1, v___x_1964_);
v___x_1992_ = v_reuseFailAlloc_2004_;
goto v_reusejp_1991_;
}
v_reusejp_1991_:
{
lean_object* v___x_1994_; 
if (v_isShared_1931_ == 0)
{
lean_ctor_set(v___x_1930_, 1, v___x_1992_);
lean_ctor_set(v___x_1930_, 0, v___x_1990_);
v___x_1994_ = v___x_1930_;
goto v_reusejp_1993_;
}
else
{
lean_object* v_reuseFailAlloc_2003_; 
v_reuseFailAlloc_2003_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2003_, 0, v___x_1990_);
lean_ctor_set(v_reuseFailAlloc_2003_, 1, v___x_1992_);
v___x_1994_ = v_reuseFailAlloc_2003_;
goto v_reusejp_1993_;
}
v_reusejp_1993_:
{
lean_object* v___x_1996_; 
if (v_isShared_1927_ == 0)
{
lean_ctor_set(v___x_1926_, 1, v___x_1994_);
lean_ctor_set(v___x_1926_, 0, v___x_1989_);
v___x_1996_ = v___x_1926_;
goto v_reusejp_1995_;
}
else
{
lean_object* v_reuseFailAlloc_2002_; 
v_reuseFailAlloc_2002_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2002_, 0, v___x_1989_);
lean_ctor_set(v_reuseFailAlloc_2002_, 1, v___x_1994_);
v___x_1996_ = v_reuseFailAlloc_2002_;
goto v_reusejp_1995_;
}
v_reusejp_1995_:
{
lean_object* v___x_1998_; 
if (v_isShared_1923_ == 0)
{
lean_ctor_set(v___x_1922_, 1, v___x_1996_);
v___x_1998_ = v___x_1922_;
goto v_reusejp_1997_;
}
else
{
lean_object* v_reuseFailAlloc_2001_; 
v_reuseFailAlloc_2001_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2001_, 0, v_fst_1920_);
lean_ctor_set(v_reuseFailAlloc_2001_, 1, v___x_1996_);
v___x_1998_ = v_reuseFailAlloc_2001_;
goto v_reusejp_1997_;
}
v_reusejp_1997_:
{
lean_object* v___x_1999_; lean_object* v___x_2000_; 
v___x_1999_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1999_, 0, v___x_1998_);
v___x_2000_ = lean_apply_2(v_toPure_1909_, lean_box(0), v___x_1999_);
return v___x_2000_;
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
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__10___boxed(lean_object* v_toPure_2028_, lean_object* v_addEqualities_2029_, lean_object* v_inst_2030_, lean_object* v_toBind_2031_, lean_object* v_a_2032_, lean_object* v_x_2033_, lean_object* v___y_2034_){
_start:
{
uint8_t v_addEqualities_boxed_2035_; lean_object* v_res_2036_; 
v_addEqualities_boxed_2035_ = lean_unbox(v_addEqualities_2029_);
v_res_2036_ = l_Lean_Meta_MatcherApp_transform___redArg___lam__10(v_toPure_2028_, v_addEqualities_boxed_2035_, v_inst_2030_, v_toBind_2031_, v_a_2032_, v_x_2033_, v___y_2034_);
return v_res_2036_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__11(lean_object* v_toPure_2037_, lean_object* v_____do__lift_2038_){
_start:
{
lean_object* v___x_2039_; 
v___x_2039_ = lean_apply_2(v_toPure_2037_, lean_box(0), v_____do__lift_2038_);
return v___x_2039_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__12(lean_object* v_toPure_2040_, lean_object* v_____do__lift_2041_){
_start:
{
lean_object* v___x_2042_; 
v___x_2042_ = lean_apply_2(v_toPure_2040_, lean_box(0), v_____do__lift_2041_);
return v___x_2042_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__13(lean_object* v_fst_2043_, lean_object* v_fst_2044_, lean_object* v_____do__lift_2045_, lean_object* v_toPure_2046_, lean_object* v_____do__lift_2047_){
_start:
{
lean_object* v___x_2048_; lean_object* v___x_2049_; lean_object* v___x_2050_; lean_object* v___x_2051_; 
v___x_2048_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2048_, 0, v_fst_2043_);
lean_ctor_set(v___x_2048_, 1, v_fst_2044_);
v___x_2049_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2049_, 0, v_____do__lift_2047_);
lean_ctor_set(v___x_2049_, 1, v___x_2048_);
v___x_2050_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2050_, 0, v_____do__lift_2045_);
lean_ctor_set(v___x_2050_, 1, v___x_2049_);
v___x_2051_ = lean_apply_2(v_toPure_2046_, lean_box(0), v___x_2050_);
return v___x_2051_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__14(lean_object* v_fst_2052_, lean_object* v_fst_2053_, lean_object* v_toPure_2054_, lean_object* v_fst_2055_, lean_object* v_inst_2056_, lean_object* v_toBind_2057_, lean_object* v_____do__lift_2058_){
_start:
{
lean_object* v___f_2059_; lean_object* v___x_2060_; lean_object* v___x_2061_; lean_object* v___x_2062_; 
v___f_2059_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__13), 5, 4);
lean_closure_set(v___f_2059_, 0, v_fst_2052_);
lean_closure_set(v___f_2059_, 1, v_fst_2053_);
lean_closure_set(v___f_2059_, 2, v_____do__lift_2058_);
lean_closure_set(v___f_2059_, 3, v_toPure_2054_);
v___x_2060_ = lean_alloc_closure((void*)(l_Lean_Meta_getLevel___boxed), 6, 1);
lean_closure_set(v___x_2060_, 0, v_fst_2055_);
v___x_2061_ = lean_apply_2(v_inst_2056_, lean_box(0), v___x_2060_);
v___x_2062_ = lean_apply_4(v_toBind_2057_, lean_box(0), lean_box(0), v___x_2061_, v___f_2059_);
return v___x_2062_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__15(lean_object* v_toPure_2063_, lean_object* v_inst_2064_, lean_object* v_toBind_2065_, lean_object* v_motiveArgs_2066_, lean_object* v_____s_2067_){
_start:
{
lean_object* v_snd_2068_; lean_object* v_snd_2069_; lean_object* v_fst_2070_; lean_object* v_fst_2071_; lean_object* v_fst_2072_; lean_object* v___f_2073_; uint8_t v___x_2074_; uint8_t v___x_2075_; uint8_t v___x_2076_; lean_object* v___x_2077_; lean_object* v___x_2078_; lean_object* v___x_2079_; lean_object* v___x_2080_; lean_object* v___x_2081_; lean_object* v___x_2082_; lean_object* v___x_2083_; lean_object* v___x_2084_; 
v_snd_2068_ = lean_ctor_get(v_____s_2067_, 1);
lean_inc(v_snd_2068_);
v_snd_2069_ = lean_ctor_get(v_snd_2068_, 1);
lean_inc(v_snd_2069_);
v_fst_2070_ = lean_ctor_get(v_____s_2067_, 0);
lean_inc_n(v_fst_2070_, 2);
lean_dec_ref(v_____s_2067_);
v_fst_2071_ = lean_ctor_get(v_snd_2068_, 0);
lean_inc(v_fst_2071_);
lean_dec(v_snd_2068_);
v_fst_2072_ = lean_ctor_get(v_snd_2069_, 0);
lean_inc(v_fst_2072_);
lean_dec(v_snd_2069_);
lean_inc(v_toBind_2065_);
lean_inc(v_inst_2064_);
v___f_2073_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__14), 7, 6);
lean_closure_set(v___f_2073_, 0, v_fst_2071_);
lean_closure_set(v___f_2073_, 1, v_fst_2072_);
lean_closure_set(v___f_2073_, 2, v_toPure_2063_);
lean_closure_set(v___f_2073_, 3, v_fst_2070_);
lean_closure_set(v___f_2073_, 4, v_inst_2064_);
lean_closure_set(v___f_2073_, 5, v_toBind_2065_);
v___x_2074_ = 0;
v___x_2075_ = 1;
v___x_2076_ = 1;
v___x_2077_ = lean_box(v___x_2074_);
v___x_2078_ = lean_box(v___x_2075_);
v___x_2079_ = lean_box(v___x_2074_);
v___x_2080_ = lean_box(v___x_2075_);
v___x_2081_ = lean_box(v___x_2076_);
v___x_2082_ = lean_alloc_closure((void*)(l_Lean_Meta_mkLambdaFVars___boxed), 12, 7);
lean_closure_set(v___x_2082_, 0, v_motiveArgs_2066_);
lean_closure_set(v___x_2082_, 1, v_fst_2070_);
lean_closure_set(v___x_2082_, 2, v___x_2077_);
lean_closure_set(v___x_2082_, 3, v___x_2078_);
lean_closure_set(v___x_2082_, 4, v___x_2079_);
lean_closure_set(v___x_2082_, 5, v___x_2080_);
lean_closure_set(v___x_2082_, 6, v___x_2081_);
v___x_2083_ = lean_apply_2(v_inst_2064_, lean_box(0), v___x_2082_);
v___x_2084_ = lean_apply_4(v_toBind_2065_, lean_box(0), lean_box(0), v___x_2083_, v___f_2073_);
return v___x_2084_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__16(lean_object* v_toMatcherInfo_2087_, lean_object* v_discrs_x27_2088_, lean_object* v_motiveArgs_2089_, lean_object* v_inst_2090_, lean_object* v___f_2091_, lean_object* v_toBind_2092_, lean_object* v___f_2093_, lean_object* v_motiveBody_x27_2094_){
_start:
{
lean_object* v_discrInfos_2095_; lean_object* v___x_2096_; lean_object* v_addHEqualities_2097_; lean_object* v___x_2098_; lean_object* v___x_2099_; lean_object* v___x_2100_; lean_object* v___x_2101_; lean_object* v___x_2102_; lean_object* v___x_2103_; lean_object* v___x_2104_; lean_object* v___x_2105_; size_t v_sz_2106_; size_t v___x_2107_; lean_object* v___x_2108_; lean_object* v___x_2109_; 
v_discrInfos_2095_ = lean_ctor_get(v_toMatcherInfo_2087_, 4);
lean_inc_ref(v_discrInfos_2095_);
lean_dec_ref(v_toMatcherInfo_2087_);
v___x_2096_ = lean_unsigned_to_nat(0u);
v_addHEqualities_2097_ = ((lean_object*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__16___closed__0));
v___x_2098_ = lean_array_get_size(v_discrs_x27_2088_);
v___x_2099_ = l_Array_toSubarray___redArg(v_discrs_x27_2088_, v___x_2096_, v___x_2098_);
v___x_2100_ = lean_array_get_size(v_discrInfos_2095_);
v___x_2101_ = l_Array_toSubarray___redArg(v_discrInfos_2095_, v___x_2096_, v___x_2100_);
v___x_2102_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2102_, 0, v___x_2099_);
lean_ctor_set(v___x_2102_, 1, v___x_2101_);
v___x_2103_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2103_, 0, v_addHEqualities_2097_);
lean_ctor_set(v___x_2103_, 1, v___x_2102_);
v___x_2104_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2104_, 0, v_addHEqualities_2097_);
lean_ctor_set(v___x_2104_, 1, v___x_2103_);
v___x_2105_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2105_, 0, v_motiveBody_x27_2094_);
lean_ctor_set(v___x_2105_, 1, v___x_2104_);
v_sz_2106_ = lean_array_size(v_motiveArgs_2089_);
v___x_2107_ = ((size_t)0ULL);
v___x_2108_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v_inst_2090_, v_motiveArgs_2089_, v___f_2091_, v_sz_2106_, v___x_2107_, v___x_2105_);
v___x_2109_ = lean_apply_4(v_toBind_2092_, lean_box(0), lean_box(0), v___x_2108_, v___f_2093_);
return v___x_2109_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__17(lean_object* v_onMotive_2110_, lean_object* v_motiveArgs_2111_, lean_object* v_motiveBody_2112_, lean_object* v_toBind_2113_, lean_object* v___f_2114_, lean_object* v_____r_2115_){
_start:
{
lean_object* v___x_2116_; lean_object* v___x_2117_; 
v___x_2116_ = lean_apply_2(v_onMotive_2110_, v_motiveArgs_2111_, v_motiveBody_2112_);
v___x_2117_ = lean_apply_4(v_toBind_2113_, lean_box(0), lean_box(0), v___x_2116_, v___f_2114_);
return v___x_2117_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__18(lean_object* v___f_2118_, lean_object* v_____r_2119_){
_start:
{
lean_object* v___x_2120_; 
v___x_2120_ = lean_apply_1(v___f_2118_, v_____r_2119_);
return v___x_2120_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__19(lean_object* v_toPure_2121_, lean_object* v_inst_2122_, lean_object* v_toBind_2123_, lean_object* v_toMatcherInfo_2124_, lean_object* v_discrs_x27_2125_, lean_object* v_inst_2126_, lean_object* v___f_2127_, lean_object* v_onMotive_2128_, lean_object* v_discrs_2129_, lean_object* v_inst_2130_, lean_object* v_motiveArgs_2131_, lean_object* v_motiveBody_2132_){
_start:
{
lean_object* v___f_2133_; lean_object* v___f_2134_; lean_object* v___x_2135_; lean_object* v___x_2136_; uint8_t v___x_2137_; 
lean_inc_ref_n(v_motiveArgs_2131_, 2);
lean_inc_n(v_toBind_2123_, 2);
v___f_2133_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__15), 5, 4);
lean_closure_set(v___f_2133_, 0, v_toPure_2121_);
lean_closure_set(v___f_2133_, 1, v_inst_2122_);
lean_closure_set(v___f_2133_, 2, v_toBind_2123_);
lean_closure_set(v___f_2133_, 3, v_motiveArgs_2131_);
lean_inc_ref(v_inst_2126_);
v___f_2134_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__16), 8, 7);
lean_closure_set(v___f_2134_, 0, v_toMatcherInfo_2124_);
lean_closure_set(v___f_2134_, 1, v_discrs_x27_2125_);
lean_closure_set(v___f_2134_, 2, v_motiveArgs_2131_);
lean_closure_set(v___f_2134_, 3, v_inst_2126_);
lean_closure_set(v___f_2134_, 4, v___f_2127_);
lean_closure_set(v___f_2134_, 5, v_toBind_2123_);
lean_closure_set(v___f_2134_, 6, v___f_2133_);
v___x_2135_ = lean_array_get_size(v_motiveArgs_2131_);
v___x_2136_ = lean_array_get_size(v_discrs_2129_);
v___x_2137_ = lean_nat_dec_eq(v___x_2135_, v___x_2136_);
if (v___x_2137_ == 0)
{
lean_object* v___f_2138_; lean_object* v___f_2139_; lean_object* v___x_2140_; lean_object* v___x_2141_; lean_object* v___x_2142_; lean_object* v___x_2143_; lean_object* v___x_2144_; lean_object* v___x_2145_; lean_object* v___x_2146_; lean_object* v___x_2147_; lean_object* v___x_2148_; 
lean_inc(v_toBind_2123_);
v___f_2138_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__17), 6, 5);
lean_closure_set(v___f_2138_, 0, v_onMotive_2128_);
lean_closure_set(v___f_2138_, 1, v_motiveArgs_2131_);
lean_closure_set(v___f_2138_, 2, v_motiveBody_2132_);
lean_closure_set(v___f_2138_, 3, v_toBind_2123_);
lean_closure_set(v___f_2138_, 4, v___f_2134_);
v___f_2139_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__18), 2, 1);
lean_closure_set(v___f_2139_, 0, v___f_2138_);
v___x_2140_ = lean_obj_once(&l_Lean_Meta_MatcherApp_addArg___lam__0___closed__3, &l_Lean_Meta_MatcherApp_addArg___lam__0___closed__3_once, _init_l_Lean_Meta_MatcherApp_addArg___lam__0___closed__3);
v___x_2141_ = l_Nat_reprFast(v___x_2136_);
v___x_2142_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2142_, 0, v___x_2141_);
v___x_2143_ = l_Lean_MessageData_ofFormat(v___x_2142_);
v___x_2144_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2144_, 0, v___x_2140_);
lean_ctor_set(v___x_2144_, 1, v___x_2143_);
v___x_2145_ = lean_obj_once(&l_Lean_Meta_MatcherApp_addArg___lam__0___closed__5, &l_Lean_Meta_MatcherApp_addArg___lam__0___closed__5_once, _init_l_Lean_Meta_MatcherApp_addArg___lam__0___closed__5);
v___x_2146_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2146_, 0, v___x_2144_);
lean_ctor_set(v___x_2146_, 1, v___x_2145_);
v___x_2147_ = l_Lean_throwError___redArg(v_inst_2126_, v_inst_2130_, v___x_2146_);
v___x_2148_ = lean_apply_4(v_toBind_2123_, lean_box(0), lean_box(0), v___x_2147_, v___f_2139_);
return v___x_2148_;
}
else
{
lean_object* v___x_2149_; lean_object* v___x_2150_; 
lean_dec_ref(v_inst_2130_);
lean_dec_ref(v_inst_2126_);
v___x_2149_ = lean_box(0);
v___x_2150_ = l_Lean_Meta_MatcherApp_transform___redArg___lam__17(v_onMotive_2128_, v_motiveArgs_2131_, v_motiveBody_2132_, v_toBind_2123_, v___f_2134_, v___x_2149_);
return v___x_2150_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__19___boxed(lean_object* v_toPure_2151_, lean_object* v_inst_2152_, lean_object* v_toBind_2153_, lean_object* v_toMatcherInfo_2154_, lean_object* v_discrs_x27_2155_, lean_object* v_inst_2156_, lean_object* v___f_2157_, lean_object* v_onMotive_2158_, lean_object* v_discrs_2159_, lean_object* v_inst_2160_, lean_object* v_motiveArgs_2161_, lean_object* v_motiveBody_2162_){
_start:
{
lean_object* v_res_2163_; 
v_res_2163_ = l_Lean_Meta_MatcherApp_transform___redArg___lam__19(v_toPure_2151_, v_inst_2152_, v_toBind_2153_, v_toMatcherInfo_2154_, v_discrs_x27_2155_, v_inst_2156_, v___f_2157_, v_onMotive_2158_, v_discrs_2159_, v_inst_2160_, v_motiveArgs_2161_, v_motiveBody_2162_);
lean_dec_ref(v_discrs_2159_);
return v_res_2163_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__20(lean_object* v_fst_2164_, lean_object* v_numParams_2165_, lean_object* v_numDiscrs_2166_, lean_object* v_altInfos_2167_, lean_object* v_uElimPos_x3f_2168_, lean_object* v_snd_2169_, lean_object* v_overlaps_2170_, lean_object* v_matcherName_2171_, lean_object* v_matcherLevels_2172_, lean_object* v_params_x27_2173_, lean_object* v_fst_2174_, lean_object* v_discrs_x27_2175_, lean_object* v_fst_2176_, lean_object* v_toPure_2177_, lean_object* v_____do__lift_2178_){
_start:
{
lean_object* v_remaining_x27_2179_; lean_object* v___x_2180_; lean_object* v___x_2181_; lean_object* v___x_2182_; 
v_remaining_x27_2179_ = l_Array_append___redArg(v_fst_2164_, v_____do__lift_2178_);
v___x_2180_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_2180_, 0, v_numParams_2165_);
lean_ctor_set(v___x_2180_, 1, v_numDiscrs_2166_);
lean_ctor_set(v___x_2180_, 2, v_altInfos_2167_);
lean_ctor_set(v___x_2180_, 3, v_uElimPos_x3f_2168_);
lean_ctor_set(v___x_2180_, 4, v_snd_2169_);
lean_ctor_set(v___x_2180_, 5, v_overlaps_2170_);
v___x_2181_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v___x_2181_, 0, v___x_2180_);
lean_ctor_set(v___x_2181_, 1, v_matcherName_2171_);
lean_ctor_set(v___x_2181_, 2, v_matcherLevels_2172_);
lean_ctor_set(v___x_2181_, 3, v_params_x27_2173_);
lean_ctor_set(v___x_2181_, 4, v_fst_2174_);
lean_ctor_set(v___x_2181_, 5, v_discrs_x27_2175_);
lean_ctor_set(v___x_2181_, 6, v_fst_2176_);
lean_ctor_set(v___x_2181_, 7, v_remaining_x27_2179_);
v___x_2182_ = lean_apply_2(v_toPure_2177_, lean_box(0), v___x_2181_);
return v___x_2182_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__20___boxed(lean_object* v_fst_2183_, lean_object* v_numParams_2184_, lean_object* v_numDiscrs_2185_, lean_object* v_altInfos_2186_, lean_object* v_uElimPos_x3f_2187_, lean_object* v_snd_2188_, lean_object* v_overlaps_2189_, lean_object* v_matcherName_2190_, lean_object* v_matcherLevels_2191_, lean_object* v_params_x27_2192_, lean_object* v_fst_2193_, lean_object* v_discrs_x27_2194_, lean_object* v_fst_2195_, lean_object* v_toPure_2196_, lean_object* v_____do__lift_2197_){
_start:
{
lean_object* v_res_2198_; 
v_res_2198_ = l_Lean_Meta_MatcherApp_transform___redArg___lam__20(v_fst_2183_, v_numParams_2184_, v_numDiscrs_2185_, v_altInfos_2186_, v_uElimPos_x3f_2187_, v_snd_2188_, v_overlaps_2189_, v_matcherName_2190_, v_matcherLevels_2191_, v_params_x27_2192_, v_fst_2193_, v_discrs_x27_2194_, v_fst_2195_, v_toPure_2196_, v_____do__lift_2197_);
lean_dec_ref(v_____do__lift_2197_);
return v_res_2198_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__21(lean_object* v_fst_2199_, lean_object* v_numParams_2200_, lean_object* v_numDiscrs_2201_, lean_object* v_altInfos_2202_, lean_object* v_uElimPos_x3f_2203_, lean_object* v_snd_2204_, lean_object* v_overlaps_2205_, lean_object* v_matcherName_2206_, lean_object* v_matcherLevels_2207_, lean_object* v_params_x27_2208_, lean_object* v_fst_2209_, lean_object* v_discrs_x27_2210_, lean_object* v_toPure_2211_, lean_object* v_onRemaining_2212_, lean_object* v_remaining_2213_, lean_object* v_toBind_2214_, lean_object* v_____s_2215_){
_start:
{
lean_object* v_fst_2216_; lean_object* v___f_2217_; lean_object* v___x_2218_; lean_object* v___x_2219_; 
v_fst_2216_ = lean_ctor_get(v_____s_2215_, 0);
lean_inc(v_fst_2216_);
lean_dec_ref(v_____s_2215_);
v___f_2217_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__20___boxed), 15, 14);
lean_closure_set(v___f_2217_, 0, v_fst_2199_);
lean_closure_set(v___f_2217_, 1, v_numParams_2200_);
lean_closure_set(v___f_2217_, 2, v_numDiscrs_2201_);
lean_closure_set(v___f_2217_, 3, v_altInfos_2202_);
lean_closure_set(v___f_2217_, 4, v_uElimPos_x3f_2203_);
lean_closure_set(v___f_2217_, 5, v_snd_2204_);
lean_closure_set(v___f_2217_, 6, v_overlaps_2205_);
lean_closure_set(v___f_2217_, 7, v_matcherName_2206_);
lean_closure_set(v___f_2217_, 8, v_matcherLevels_2207_);
lean_closure_set(v___f_2217_, 9, v_params_x27_2208_);
lean_closure_set(v___f_2217_, 10, v_fst_2209_);
lean_closure_set(v___f_2217_, 11, v_discrs_x27_2210_);
lean_closure_set(v___f_2217_, 12, v_fst_2216_);
lean_closure_set(v___f_2217_, 13, v_toPure_2211_);
v___x_2218_ = lean_apply_1(v_onRemaining_2212_, v_remaining_2213_);
v___x_2219_ = lean_apply_4(v_toBind_2214_, lean_box(0), lean_box(0), v___x_2218_, v___f_2217_);
return v___x_2219_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__21___boxed(lean_object** _args){
lean_object* v_fst_2220_ = _args[0];
lean_object* v_numParams_2221_ = _args[1];
lean_object* v_numDiscrs_2222_ = _args[2];
lean_object* v_altInfos_2223_ = _args[3];
lean_object* v_uElimPos_x3f_2224_ = _args[4];
lean_object* v_snd_2225_ = _args[5];
lean_object* v_overlaps_2226_ = _args[6];
lean_object* v_matcherName_2227_ = _args[7];
lean_object* v_matcherLevels_2228_ = _args[8];
lean_object* v_params_x27_2229_ = _args[9];
lean_object* v_fst_2230_ = _args[10];
lean_object* v_discrs_x27_2231_ = _args[11];
lean_object* v_toPure_2232_ = _args[12];
lean_object* v_onRemaining_2233_ = _args[13];
lean_object* v_remaining_2234_ = _args[14];
lean_object* v_toBind_2235_ = _args[15];
lean_object* v_____s_2236_ = _args[16];
_start:
{
lean_object* v_res_2237_; 
v_res_2237_ = l_Lean_Meta_MatcherApp_transform___redArg___lam__21(v_fst_2220_, v_numParams_2221_, v_numDiscrs_2222_, v_altInfos_2223_, v_uElimPos_x3f_2224_, v_snd_2225_, v_overlaps_2226_, v_matcherName_2227_, v_matcherLevels_2228_, v_params_x27_2229_, v_fst_2230_, v_discrs_x27_2231_, v_toPure_2232_, v_onRemaining_2233_, v_remaining_2234_, v_toBind_2235_, v_____s_2236_);
return v_res_2237_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__22(lean_object* v_toPure_2238_, lean_object* v_next_2239_, lean_object* v_G_2240_, lean_object* v_____do__lift_2241_){
_start:
{
if (lean_obj_tag(v_____do__lift_2241_) == 0)
{
lean_object* v_a_2242_; lean_object* v___x_2243_; 
lean_dec(v_G_2240_);
v_a_2242_ = lean_ctor_get(v_____do__lift_2241_, 0);
lean_inc(v_a_2242_);
lean_dec_ref_known(v_____do__lift_2241_, 1);
v___x_2243_ = lean_apply_2(v_toPure_2238_, lean_box(0), v_a_2242_);
return v___x_2243_;
}
else
{
lean_object* v_a_2244_; lean_object* v___x_2245_; lean_object* v___x_2246_; lean_object* v___x_2247_; 
lean_dec(v_toPure_2238_);
v_a_2244_ = lean_ctor_get(v_____do__lift_2241_, 0);
lean_inc(v_a_2244_);
lean_dec_ref_known(v_____do__lift_2241_, 1);
v___x_2245_ = lean_unsigned_to_nat(1u);
v___x_2246_ = lean_nat_add(v_next_2239_, v___x_2245_);
v___x_2247_ = lean_apply_4(v_G_2240_, v___x_2246_, v_a_2244_, lean_box(0), lean_box(0));
return v___x_2247_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__22___boxed(lean_object* v_toPure_2248_, lean_object* v_next_2249_, lean_object* v_G_2250_, lean_object* v_____do__lift_2251_){
_start:
{
lean_object* v_res_2252_; 
v_res_2252_ = l_Lean_Meta_MatcherApp_transform___redArg___lam__22(v_toPure_2248_, v_next_2249_, v_G_2250_, v_____do__lift_2251_);
lean_dec(v_next_2249_);
return v_res_2252_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__23(lean_object* v_xs_2253_, lean_object* v_ys4_2254_, uint8_t v___x_2255_, uint8_t v___x_2256_, lean_object* v_inst_2257_, lean_object* v_alt_x27_2258_){
_start:
{
lean_object* v___x_2259_; uint8_t v___x_2260_; lean_object* v___x_2261_; lean_object* v___x_2262_; lean_object* v___x_2263_; lean_object* v___x_2264_; lean_object* v___x_2265_; lean_object* v___x_2266_; lean_object* v___x_2267_; 
v___x_2259_ = l_Array_append___redArg(v_xs_2253_, v_ys4_2254_);
v___x_2260_ = 1;
v___x_2261_ = lean_box(v___x_2255_);
v___x_2262_ = lean_box(v___x_2256_);
v___x_2263_ = lean_box(v___x_2255_);
v___x_2264_ = lean_box(v___x_2256_);
v___x_2265_ = lean_box(v___x_2260_);
v___x_2266_ = lean_alloc_closure((void*)(l_Lean_Meta_mkLambdaFVars___boxed), 12, 7);
lean_closure_set(v___x_2266_, 0, v___x_2259_);
lean_closure_set(v___x_2266_, 1, v_alt_x27_2258_);
lean_closure_set(v___x_2266_, 2, v___x_2261_);
lean_closure_set(v___x_2266_, 3, v___x_2262_);
lean_closure_set(v___x_2266_, 4, v___x_2263_);
lean_closure_set(v___x_2266_, 5, v___x_2264_);
lean_closure_set(v___x_2266_, 6, v___x_2265_);
v___x_2267_ = lean_apply_2(v_inst_2257_, lean_box(0), v___x_2266_);
return v___x_2267_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__23___boxed(lean_object* v_xs_2268_, lean_object* v_ys4_2269_, lean_object* v___x_2270_, lean_object* v___x_2271_, lean_object* v_inst_2272_, lean_object* v_alt_x27_2273_){
_start:
{
uint8_t v___x_12838__boxed_2274_; uint8_t v___x_12839__boxed_2275_; lean_object* v_res_2276_; 
v___x_12838__boxed_2274_ = lean_unbox(v___x_2270_);
v___x_12839__boxed_2275_ = lean_unbox(v___x_2271_);
v_res_2276_ = l_Lean_Meta_MatcherApp_transform___redArg___lam__23(v_xs_2268_, v_ys4_2269_, v___x_12838__boxed_2274_, v___x_12839__boxed_2275_, v_inst_2272_, v_alt_x27_2273_);
lean_dec_ref(v_ys4_2269_);
return v_res_2276_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__24(lean_object* v_xs_2277_, lean_object* v_remaining_x27_2278_, lean_object* v_ys4_2279_, lean_object* v_onAlt_2280_, lean_object* v_next_2281_, lean_object* v_altType_2282_, lean_object* v_toBind_2283_, lean_object* v___f_2284_, lean_object* v_alt_2285_){
_start:
{
lean_object* v___x_2286_; lean_object* v___x_2287_; lean_object* v___x_2288_; 
lean_inc_ref(v_remaining_x27_2278_);
lean_inc_ref(v_xs_2277_);
v___x_2286_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2286_, 0, v_xs_2277_);
lean_ctor_set(v___x_2286_, 1, v_xs_2277_);
lean_ctor_set(v___x_2286_, 2, v_remaining_x27_2278_);
lean_ctor_set(v___x_2286_, 3, v_remaining_x27_2278_);
lean_ctor_set(v___x_2286_, 4, v_ys4_2279_);
v___x_2287_ = lean_apply_4(v_onAlt_2280_, v_next_2281_, v_altType_2282_, v___x_2286_, v_alt_2285_);
v___x_2288_ = lean_apply_4(v_toBind_2283_, lean_box(0), lean_box(0), v___x_2287_, v___f_2284_);
return v___x_2288_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__25(lean_object* v___x_2289_, lean_object* v_xs_2290_, lean_object* v_inst_2291_, lean_object* v_toBind_2292_, lean_object* v___f_2293_, lean_object* v_inst_2294_, lean_object* v_inst_2295_, lean_object* v_names_2296_){
_start:
{
lean_object* v___x_2297_; lean_object* v___x_2298_; lean_object* v___x_2299_; lean_object* v___x_2300_; 
lean_inc_ref(v_xs_2290_);
v___x_2297_ = lean_alloc_closure((void*)(l_Lean_Meta_instantiateLambda___boxed), 7, 2);
lean_closure_set(v___x_2297_, 0, v___x_2289_);
lean_closure_set(v___x_2297_, 1, v_xs_2290_);
v___x_2298_ = lean_apply_2(v_inst_2291_, lean_box(0), v___x_2297_);
v___x_2299_ = lean_apply_4(v_toBind_2292_, lean_box(0), lean_box(0), v___x_2298_, v___f_2293_);
v___x_2300_ = l_Lean_Meta_MatcherApp_withUserNames___redArg(v_inst_2294_, v_inst_2295_, v_xs_2290_, v_names_2296_, v___x_2299_);
return v___x_2300_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__26(lean_object* v_xs_2301_, uint8_t v___x_2302_, uint8_t v___x_2303_, lean_object* v_inst_2304_, lean_object* v_remaining_x27_2305_, lean_object* v_onAlt_2306_, lean_object* v_next_2307_, lean_object* v_toBind_2308_, lean_object* v___x_2309_, lean_object* v_inst_2310_, lean_object* v_inst_2311_, lean_object* v___f_2312_, lean_object* v_ys4_2313_, lean_object* v_altType_2314_){
_start:
{
lean_object* v___x_2315_; lean_object* v___x_2316_; lean_object* v___f_2317_; lean_object* v___f_2318_; lean_object* v___f_2319_; lean_object* v___x_2320_; lean_object* v___x_2321_; 
v___x_2315_ = lean_box(v___x_2302_);
v___x_2316_ = lean_box(v___x_2303_);
lean_inc(v_inst_2304_);
lean_inc_ref(v_ys4_2313_);
lean_inc_ref_n(v_xs_2301_, 2);
v___f_2317_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__23___boxed), 6, 5);
lean_closure_set(v___f_2317_, 0, v_xs_2301_);
lean_closure_set(v___f_2317_, 1, v_ys4_2313_);
lean_closure_set(v___f_2317_, 2, v___x_2315_);
lean_closure_set(v___f_2317_, 3, v___x_2316_);
lean_closure_set(v___f_2317_, 4, v_inst_2304_);
lean_inc_n(v_toBind_2308_, 2);
v___f_2318_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__24), 9, 8);
lean_closure_set(v___f_2318_, 0, v_xs_2301_);
lean_closure_set(v___f_2318_, 1, v_remaining_x27_2305_);
lean_closure_set(v___f_2318_, 2, v_ys4_2313_);
lean_closure_set(v___f_2318_, 3, v_onAlt_2306_);
lean_closure_set(v___f_2318_, 4, v_next_2307_);
lean_closure_set(v___f_2318_, 5, v_altType_2314_);
lean_closure_set(v___f_2318_, 6, v_toBind_2308_);
lean_closure_set(v___f_2318_, 7, v___f_2317_);
lean_inc_ref(v_inst_2311_);
lean_inc_ref(v_inst_2310_);
lean_inc_ref(v___x_2309_);
v___f_2319_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__25), 8, 7);
lean_closure_set(v___f_2319_, 0, v___x_2309_);
lean_closure_set(v___f_2319_, 1, v_xs_2301_);
lean_closure_set(v___f_2319_, 2, v_inst_2304_);
lean_closure_set(v___f_2319_, 3, v_toBind_2308_);
lean_closure_set(v___f_2319_, 4, v___f_2318_);
lean_closure_set(v___f_2319_, 5, v_inst_2310_);
lean_closure_set(v___f_2319_, 6, v_inst_2311_);
v___x_2320_ = l_Lean_Meta_lambdaTelescope___redArg(v_inst_2310_, v_inst_2311_, v___x_2309_, v___f_2312_, v___x_2302_);
v___x_2321_ = lean_apply_4(v_toBind_2308_, lean_box(0), lean_box(0), v___x_2320_, v___f_2319_);
return v___x_2321_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__26___boxed(lean_object* v_xs_2322_, lean_object* v___x_2323_, lean_object* v___x_2324_, lean_object* v_inst_2325_, lean_object* v_remaining_x27_2326_, lean_object* v_onAlt_2327_, lean_object* v_next_2328_, lean_object* v_toBind_2329_, lean_object* v___x_2330_, lean_object* v_inst_2331_, lean_object* v_inst_2332_, lean_object* v___f_2333_, lean_object* v_ys4_2334_, lean_object* v_altType_2335_){
_start:
{
uint8_t v___x_12891__boxed_2336_; uint8_t v___x_12892__boxed_2337_; lean_object* v_res_2338_; 
v___x_12891__boxed_2336_ = lean_unbox(v___x_2323_);
v___x_12892__boxed_2337_ = lean_unbox(v___x_2324_);
v_res_2338_ = l_Lean_Meta_MatcherApp_transform___redArg___lam__26(v_xs_2322_, v___x_12891__boxed_2336_, v___x_12892__boxed_2337_, v_inst_2325_, v_remaining_x27_2326_, v_onAlt_2327_, v_next_2328_, v_toBind_2329_, v___x_2330_, v_inst_2331_, v_inst_2332_, v___f_2333_, v_ys4_2334_, v_altType_2335_);
return v_res_2338_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__27(uint8_t v___x_2339_, uint8_t v___x_2340_, lean_object* v_inst_2341_, lean_object* v_remaining_x27_2342_, lean_object* v_onAlt_2343_, lean_object* v_next_2344_, lean_object* v_toBind_2345_, lean_object* v___x_2346_, lean_object* v_inst_2347_, lean_object* v_inst_2348_, lean_object* v___f_2349_, lean_object* v_fst_2350_, lean_object* v_xs_2351_, lean_object* v_altType_2352_){
_start:
{
lean_object* v___x_2353_; lean_object* v___x_2354_; lean_object* v___f_2355_; lean_object* v___x_2356_; lean_object* v___x_2357_; 
v___x_2353_ = lean_box(v___x_2339_);
v___x_2354_ = lean_box(v___x_2340_);
lean_inc_ref(v_inst_2348_);
lean_inc_ref(v_inst_2347_);
v___f_2355_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__26___boxed), 14, 12);
lean_closure_set(v___f_2355_, 0, v_xs_2351_);
lean_closure_set(v___f_2355_, 1, v___x_2353_);
lean_closure_set(v___f_2355_, 2, v___x_2354_);
lean_closure_set(v___f_2355_, 3, v_inst_2341_);
lean_closure_set(v___f_2355_, 4, v_remaining_x27_2342_);
lean_closure_set(v___f_2355_, 5, v_onAlt_2343_);
lean_closure_set(v___f_2355_, 6, v_next_2344_);
lean_closure_set(v___f_2355_, 7, v_toBind_2345_);
lean_closure_set(v___f_2355_, 8, v___x_2346_);
lean_closure_set(v___f_2355_, 9, v_inst_2347_);
lean_closure_set(v___f_2355_, 10, v_inst_2348_);
lean_closure_set(v___f_2355_, 11, v___f_2349_);
v___x_2356_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2356_, 0, v_fst_2350_);
v___x_2357_ = l_Lean_Meta_forallBoundedTelescope___redArg(v_inst_2347_, v_inst_2348_, v_altType_2352_, v___x_2356_, v___f_2355_, v___x_2339_, v___x_2339_);
return v___x_2357_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__27___boxed(lean_object* v___x_2358_, lean_object* v___x_2359_, lean_object* v_inst_2360_, lean_object* v_remaining_x27_2361_, lean_object* v_onAlt_2362_, lean_object* v_next_2363_, lean_object* v_toBind_2364_, lean_object* v___x_2365_, lean_object* v_inst_2366_, lean_object* v_inst_2367_, lean_object* v___f_2368_, lean_object* v_fst_2369_, lean_object* v_xs_2370_, lean_object* v_altType_2371_){
_start:
{
uint8_t v___x_12926__boxed_2372_; uint8_t v___x_12927__boxed_2373_; lean_object* v_res_2374_; 
v___x_12926__boxed_2372_ = lean_unbox(v___x_2358_);
v___x_12927__boxed_2373_ = lean_unbox(v___x_2359_);
v_res_2374_ = l_Lean_Meta_MatcherApp_transform___redArg___lam__27(v___x_12926__boxed_2372_, v___x_12927__boxed_2373_, v_inst_2360_, v_remaining_x27_2361_, v_onAlt_2362_, v_next_2363_, v_toBind_2364_, v___x_2365_, v_inst_2366_, v_inst_2367_, v___f_2368_, v_fst_2369_, v_xs_2370_, v_altType_2371_);
return v_res_2374_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__28(lean_object* v_fst_2375_, lean_object* v___x_2376_, lean_object* v___x_2377_, lean_object* v___x_2378_, lean_object* v_toPure_2379_, lean_object* v_alt_x27_2380_){
_start:
{
lean_object* v___x_2381_; lean_object* v___x_2382_; lean_object* v___x_2383_; lean_object* v___x_2384_; lean_object* v___x_2385_; lean_object* v___x_2386_; 
v___x_2381_ = lean_array_push(v_fst_2375_, v_alt_x27_2380_);
v___x_2382_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2382_, 0, v___x_2376_);
lean_ctor_set(v___x_2382_, 1, v___x_2377_);
v___x_2383_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2383_, 0, v___x_2378_);
lean_ctor_set(v___x_2383_, 1, v___x_2382_);
v___x_2384_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2384_, 0, v___x_2381_);
lean_ctor_set(v___x_2384_, 1, v___x_2383_);
v___x_2385_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2385_, 0, v___x_2384_);
v___x_2386_ = lean_apply_2(v_toPure_2379_, lean_box(0), v___x_2385_);
return v___x_2386_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__29(lean_object* v___x_2387_, lean_object* v_toPure_2388_, lean_object* v_toBind_2389_, lean_object* v___f_2390_, uint8_t v___x_2391_, uint8_t v___x_2392_, lean_object* v_inst_2393_, lean_object* v_remaining_x27_2394_, lean_object* v_onAlt_2395_, lean_object* v_inst_2396_, lean_object* v_inst_2397_, lean_object* v___f_2398_, lean_object* v_fst_2399_, lean_object* v_next_2400_, lean_object* v_acc_2401_, lean_object* v_h_2402_, lean_object* v_G_2403_){
_start:
{
uint8_t v___x_2404_; 
v___x_2404_ = lean_nat_dec_lt(v_next_2400_, v___x_2387_);
if (v___x_2404_ == 0)
{
lean_object* v___x_2405_; 
lean_dec(v_G_2403_);
lean_dec(v_next_2400_);
lean_dec(v_fst_2399_);
lean_dec(v___f_2398_);
lean_dec_ref(v_inst_2397_);
lean_dec_ref(v_inst_2396_);
lean_dec(v_onAlt_2395_);
lean_dec_ref(v_remaining_x27_2394_);
lean_dec(v_inst_2393_);
lean_dec(v___f_2390_);
lean_dec(v_toBind_2389_);
v___x_2405_ = lean_apply_2(v_toPure_2388_, lean_box(0), v_acc_2401_);
return v___x_2405_;
}
else
{
lean_object* v_snd_2406_; lean_object* v_snd_2407_; lean_object* v_snd_2408_; lean_object* v_fst_2409_; lean_object* v___x_2411_; uint8_t v_isShared_2412_; uint8_t v_isSharedCheck_2519_; 
v_snd_2406_ = lean_ctor_get(v_acc_2401_, 1);
lean_inc(v_snd_2406_);
v_snd_2407_ = lean_ctor_get(v_snd_2406_, 1);
lean_inc(v_snd_2407_);
v_snd_2408_ = lean_ctor_get(v_snd_2407_, 1);
lean_inc(v_snd_2408_);
v_fst_2409_ = lean_ctor_get(v_acc_2401_, 0);
v_isSharedCheck_2519_ = !lean_is_exclusive(v_acc_2401_);
if (v_isSharedCheck_2519_ == 0)
{
lean_object* v_unused_2520_; 
v_unused_2520_ = lean_ctor_get(v_acc_2401_, 1);
lean_dec(v_unused_2520_);
v___x_2411_ = v_acc_2401_;
v_isShared_2412_ = v_isSharedCheck_2519_;
goto v_resetjp_2410_;
}
else
{
lean_inc(v_fst_2409_);
lean_dec(v_acc_2401_);
v___x_2411_ = lean_box(0);
v_isShared_2412_ = v_isSharedCheck_2519_;
goto v_resetjp_2410_;
}
v_resetjp_2410_:
{
lean_object* v_fst_2413_; lean_object* v___x_2415_; uint8_t v_isShared_2416_; uint8_t v_isSharedCheck_2517_; 
v_fst_2413_ = lean_ctor_get(v_snd_2406_, 0);
v_isSharedCheck_2517_ = !lean_is_exclusive(v_snd_2406_);
if (v_isSharedCheck_2517_ == 0)
{
lean_object* v_unused_2518_; 
v_unused_2518_ = lean_ctor_get(v_snd_2406_, 1);
lean_dec(v_unused_2518_);
v___x_2415_ = v_snd_2406_;
v_isShared_2416_ = v_isSharedCheck_2517_;
goto v_resetjp_2414_;
}
else
{
lean_inc(v_fst_2413_);
lean_dec(v_snd_2406_);
v___x_2415_ = lean_box(0);
v_isShared_2416_ = v_isSharedCheck_2517_;
goto v_resetjp_2414_;
}
v_resetjp_2414_:
{
lean_object* v_fst_2417_; lean_object* v___x_2419_; uint8_t v_isShared_2420_; uint8_t v_isSharedCheck_2515_; 
v_fst_2417_ = lean_ctor_get(v_snd_2407_, 0);
v_isSharedCheck_2515_ = !lean_is_exclusive(v_snd_2407_);
if (v_isSharedCheck_2515_ == 0)
{
lean_object* v_unused_2516_; 
v_unused_2516_ = lean_ctor_get(v_snd_2407_, 1);
lean_dec(v_unused_2516_);
v___x_2419_ = v_snd_2407_;
v_isShared_2420_ = v_isSharedCheck_2515_;
goto v_resetjp_2418_;
}
else
{
lean_inc(v_fst_2417_);
lean_dec(v_snd_2407_);
v___x_2419_ = lean_box(0);
v_isShared_2420_ = v_isSharedCheck_2515_;
goto v_resetjp_2418_;
}
v_resetjp_2418_:
{
lean_object* v_array_2421_; lean_object* v_start_2422_; lean_object* v_stop_2423_; lean_object* v___f_2424_; lean_object* v___y_2426_; uint8_t v___x_2429_; 
v_array_2421_ = lean_ctor_get(v_snd_2408_, 0);
v_start_2422_ = lean_ctor_get(v_snd_2408_, 1);
v_stop_2423_ = lean_ctor_get(v_snd_2408_, 2);
lean_inc(v_next_2400_);
lean_inc(v_toPure_2388_);
v___f_2424_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__22___boxed), 4, 3);
lean_closure_set(v___f_2424_, 0, v_toPure_2388_);
lean_closure_set(v___f_2424_, 1, v_next_2400_);
lean_closure_set(v___f_2424_, 2, v_G_2403_);
v___x_2429_ = lean_nat_dec_lt(v_start_2422_, v_stop_2423_);
if (v___x_2429_ == 0)
{
lean_object* v___x_2431_; 
lean_dec(v_next_2400_);
lean_dec(v_fst_2399_);
lean_dec(v___f_2398_);
lean_dec_ref(v_inst_2397_);
lean_dec_ref(v_inst_2396_);
lean_dec(v_onAlt_2395_);
lean_dec_ref(v_remaining_x27_2394_);
lean_dec(v_inst_2393_);
if (v_isShared_2420_ == 0)
{
v___x_2431_ = v___x_2419_;
goto v_reusejp_2430_;
}
else
{
lean_object* v_reuseFailAlloc_2440_; 
v_reuseFailAlloc_2440_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2440_, 0, v_fst_2417_);
lean_ctor_set(v_reuseFailAlloc_2440_, 1, v_snd_2408_);
v___x_2431_ = v_reuseFailAlloc_2440_;
goto v_reusejp_2430_;
}
v_reusejp_2430_:
{
lean_object* v___x_2433_; 
if (v_isShared_2416_ == 0)
{
lean_ctor_set(v___x_2415_, 1, v___x_2431_);
v___x_2433_ = v___x_2415_;
goto v_reusejp_2432_;
}
else
{
lean_object* v_reuseFailAlloc_2439_; 
v_reuseFailAlloc_2439_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2439_, 0, v_fst_2413_);
lean_ctor_set(v_reuseFailAlloc_2439_, 1, v___x_2431_);
v___x_2433_ = v_reuseFailAlloc_2439_;
goto v_reusejp_2432_;
}
v_reusejp_2432_:
{
lean_object* v___x_2435_; 
if (v_isShared_2412_ == 0)
{
lean_ctor_set(v___x_2411_, 1, v___x_2433_);
v___x_2435_ = v___x_2411_;
goto v_reusejp_2434_;
}
else
{
lean_object* v_reuseFailAlloc_2438_; 
v_reuseFailAlloc_2438_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2438_, 0, v_fst_2409_);
lean_ctor_set(v_reuseFailAlloc_2438_, 1, v___x_2433_);
v___x_2435_ = v_reuseFailAlloc_2438_;
goto v_reusejp_2434_;
}
v_reusejp_2434_:
{
lean_object* v___x_2436_; lean_object* v___x_2437_; 
v___x_2436_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2436_, 0, v___x_2435_);
v___x_2437_ = lean_apply_2(v_toPure_2388_, lean_box(0), v___x_2436_);
v___y_2426_ = v___x_2437_;
goto v___jp_2425_;
}
}
}
}
else
{
lean_object* v___x_2442_; uint8_t v_isShared_2443_; uint8_t v_isSharedCheck_2511_; 
lean_inc(v_stop_2423_);
lean_inc(v_start_2422_);
lean_inc_ref(v_array_2421_);
v_isSharedCheck_2511_ = !lean_is_exclusive(v_snd_2408_);
if (v_isSharedCheck_2511_ == 0)
{
lean_object* v_unused_2512_; lean_object* v_unused_2513_; lean_object* v_unused_2514_; 
v_unused_2512_ = lean_ctor_get(v_snd_2408_, 2);
lean_dec(v_unused_2512_);
v_unused_2513_ = lean_ctor_get(v_snd_2408_, 1);
lean_dec(v_unused_2513_);
v_unused_2514_ = lean_ctor_get(v_snd_2408_, 0);
lean_dec(v_unused_2514_);
v___x_2442_ = v_snd_2408_;
v_isShared_2443_ = v_isSharedCheck_2511_;
goto v_resetjp_2441_;
}
else
{
lean_dec(v_snd_2408_);
v___x_2442_ = lean_box(0);
v_isShared_2443_ = v_isSharedCheck_2511_;
goto v_resetjp_2441_;
}
v_resetjp_2441_:
{
lean_object* v_array_2444_; lean_object* v_start_2445_; lean_object* v_stop_2446_; lean_object* v___x_2447_; lean_object* v___x_2448_; lean_object* v___x_2449_; lean_object* v___x_2451_; 
v_array_2444_ = lean_ctor_get(v_fst_2417_, 0);
v_start_2445_ = lean_ctor_get(v_fst_2417_, 1);
v_stop_2446_ = lean_ctor_get(v_fst_2417_, 2);
v___x_2447_ = lean_array_fget(v_array_2421_, v_start_2422_);
v___x_2448_ = lean_unsigned_to_nat(1u);
v___x_2449_ = lean_nat_add(v_start_2422_, v___x_2448_);
lean_dec(v_start_2422_);
if (v_isShared_2443_ == 0)
{
lean_ctor_set(v___x_2442_, 1, v___x_2449_);
v___x_2451_ = v___x_2442_;
goto v_reusejp_2450_;
}
else
{
lean_object* v_reuseFailAlloc_2510_; 
v_reuseFailAlloc_2510_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2510_, 0, v_array_2421_);
lean_ctor_set(v_reuseFailAlloc_2510_, 1, v___x_2449_);
lean_ctor_set(v_reuseFailAlloc_2510_, 2, v_stop_2423_);
v___x_2451_ = v_reuseFailAlloc_2510_;
goto v_reusejp_2450_;
}
v_reusejp_2450_:
{
uint8_t v___x_2452_; 
v___x_2452_ = lean_nat_dec_lt(v_start_2445_, v_stop_2446_);
if (v___x_2452_ == 0)
{
lean_object* v___x_2454_; 
lean_dec(v___x_2447_);
lean_dec(v_next_2400_);
lean_dec(v_fst_2399_);
lean_dec(v___f_2398_);
lean_dec_ref(v_inst_2397_);
lean_dec_ref(v_inst_2396_);
lean_dec(v_onAlt_2395_);
lean_dec_ref(v_remaining_x27_2394_);
lean_dec(v_inst_2393_);
if (v_isShared_2420_ == 0)
{
lean_ctor_set(v___x_2419_, 1, v___x_2451_);
v___x_2454_ = v___x_2419_;
goto v_reusejp_2453_;
}
else
{
lean_object* v_reuseFailAlloc_2463_; 
v_reuseFailAlloc_2463_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2463_, 0, v_fst_2417_);
lean_ctor_set(v_reuseFailAlloc_2463_, 1, v___x_2451_);
v___x_2454_ = v_reuseFailAlloc_2463_;
goto v_reusejp_2453_;
}
v_reusejp_2453_:
{
lean_object* v___x_2456_; 
if (v_isShared_2416_ == 0)
{
lean_ctor_set(v___x_2415_, 1, v___x_2454_);
v___x_2456_ = v___x_2415_;
goto v_reusejp_2455_;
}
else
{
lean_object* v_reuseFailAlloc_2462_; 
v_reuseFailAlloc_2462_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2462_, 0, v_fst_2413_);
lean_ctor_set(v_reuseFailAlloc_2462_, 1, v___x_2454_);
v___x_2456_ = v_reuseFailAlloc_2462_;
goto v_reusejp_2455_;
}
v_reusejp_2455_:
{
lean_object* v___x_2458_; 
if (v_isShared_2412_ == 0)
{
lean_ctor_set(v___x_2411_, 1, v___x_2456_);
v___x_2458_ = v___x_2411_;
goto v_reusejp_2457_;
}
else
{
lean_object* v_reuseFailAlloc_2461_; 
v_reuseFailAlloc_2461_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2461_, 0, v_fst_2409_);
lean_ctor_set(v_reuseFailAlloc_2461_, 1, v___x_2456_);
v___x_2458_ = v_reuseFailAlloc_2461_;
goto v_reusejp_2457_;
}
v_reusejp_2457_:
{
lean_object* v___x_2459_; lean_object* v___x_2460_; 
v___x_2459_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2459_, 0, v___x_2458_);
v___x_2460_ = lean_apply_2(v_toPure_2388_, lean_box(0), v___x_2459_);
v___y_2426_ = v___x_2460_;
goto v___jp_2425_;
}
}
}
}
else
{
lean_object* v___x_2465_; uint8_t v_isShared_2466_; uint8_t v_isSharedCheck_2506_; 
lean_inc(v_stop_2446_);
lean_inc(v_start_2445_);
lean_inc_ref(v_array_2444_);
v_isSharedCheck_2506_ = !lean_is_exclusive(v_fst_2417_);
if (v_isSharedCheck_2506_ == 0)
{
lean_object* v_unused_2507_; lean_object* v_unused_2508_; lean_object* v_unused_2509_; 
v_unused_2507_ = lean_ctor_get(v_fst_2417_, 2);
lean_dec(v_unused_2507_);
v_unused_2508_ = lean_ctor_get(v_fst_2417_, 1);
lean_dec(v_unused_2508_);
v_unused_2509_ = lean_ctor_get(v_fst_2417_, 0);
lean_dec(v_unused_2509_);
v___x_2465_ = v_fst_2417_;
v_isShared_2466_ = v_isSharedCheck_2506_;
goto v_resetjp_2464_;
}
else
{
lean_dec(v_fst_2417_);
v___x_2465_ = lean_box(0);
v_isShared_2466_ = v_isSharedCheck_2506_;
goto v_resetjp_2464_;
}
v_resetjp_2464_:
{
lean_object* v_array_2467_; lean_object* v_start_2468_; lean_object* v_stop_2469_; lean_object* v___x_2470_; lean_object* v___x_2471_; lean_object* v___x_2473_; 
v_array_2467_ = lean_ctor_get(v_fst_2413_, 0);
v_start_2468_ = lean_ctor_get(v_fst_2413_, 1);
v_stop_2469_ = lean_ctor_get(v_fst_2413_, 2);
v___x_2470_ = lean_array_fget(v_array_2444_, v_start_2445_);
v___x_2471_ = lean_nat_add(v_start_2445_, v___x_2448_);
lean_dec(v_start_2445_);
if (v_isShared_2466_ == 0)
{
lean_ctor_set(v___x_2465_, 1, v___x_2471_);
v___x_2473_ = v___x_2465_;
goto v_reusejp_2472_;
}
else
{
lean_object* v_reuseFailAlloc_2505_; 
v_reuseFailAlloc_2505_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2505_, 0, v_array_2444_);
lean_ctor_set(v_reuseFailAlloc_2505_, 1, v___x_2471_);
lean_ctor_set(v_reuseFailAlloc_2505_, 2, v_stop_2446_);
v___x_2473_ = v_reuseFailAlloc_2505_;
goto v_reusejp_2472_;
}
v_reusejp_2472_:
{
uint8_t v___x_2474_; 
v___x_2474_ = lean_nat_dec_lt(v_start_2468_, v_stop_2469_);
if (v___x_2474_ == 0)
{
lean_object* v___x_2476_; 
lean_dec(v___x_2470_);
lean_dec(v___x_2447_);
lean_dec(v_next_2400_);
lean_dec(v_fst_2399_);
lean_dec(v___f_2398_);
lean_dec_ref(v_inst_2397_);
lean_dec_ref(v_inst_2396_);
lean_dec(v_onAlt_2395_);
lean_dec_ref(v_remaining_x27_2394_);
lean_dec(v_inst_2393_);
if (v_isShared_2420_ == 0)
{
lean_ctor_set(v___x_2419_, 1, v___x_2451_);
lean_ctor_set(v___x_2419_, 0, v___x_2473_);
v___x_2476_ = v___x_2419_;
goto v_reusejp_2475_;
}
else
{
lean_object* v_reuseFailAlloc_2485_; 
v_reuseFailAlloc_2485_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2485_, 0, v___x_2473_);
lean_ctor_set(v_reuseFailAlloc_2485_, 1, v___x_2451_);
v___x_2476_ = v_reuseFailAlloc_2485_;
goto v_reusejp_2475_;
}
v_reusejp_2475_:
{
lean_object* v___x_2478_; 
if (v_isShared_2416_ == 0)
{
lean_ctor_set(v___x_2415_, 1, v___x_2476_);
v___x_2478_ = v___x_2415_;
goto v_reusejp_2477_;
}
else
{
lean_object* v_reuseFailAlloc_2484_; 
v_reuseFailAlloc_2484_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2484_, 0, v_fst_2413_);
lean_ctor_set(v_reuseFailAlloc_2484_, 1, v___x_2476_);
v___x_2478_ = v_reuseFailAlloc_2484_;
goto v_reusejp_2477_;
}
v_reusejp_2477_:
{
lean_object* v___x_2480_; 
if (v_isShared_2412_ == 0)
{
lean_ctor_set(v___x_2411_, 1, v___x_2478_);
v___x_2480_ = v___x_2411_;
goto v_reusejp_2479_;
}
else
{
lean_object* v_reuseFailAlloc_2483_; 
v_reuseFailAlloc_2483_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2483_, 0, v_fst_2409_);
lean_ctor_set(v_reuseFailAlloc_2483_, 1, v___x_2478_);
v___x_2480_ = v_reuseFailAlloc_2483_;
goto v_reusejp_2479_;
}
v_reusejp_2479_:
{
lean_object* v___x_2481_; lean_object* v___x_2482_; 
v___x_2481_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2481_, 0, v___x_2480_);
v___x_2482_ = lean_apply_2(v_toPure_2388_, lean_box(0), v___x_2481_);
v___y_2426_ = v___x_2482_;
goto v___jp_2425_;
}
}
}
}
else
{
lean_object* v___x_2487_; uint8_t v_isShared_2488_; uint8_t v_isSharedCheck_2501_; 
lean_inc(v_stop_2469_);
lean_inc(v_start_2468_);
lean_inc_ref(v_array_2467_);
lean_del_object(v___x_2419_);
lean_del_object(v___x_2415_);
lean_del_object(v___x_2411_);
v_isSharedCheck_2501_ = !lean_is_exclusive(v_fst_2413_);
if (v_isSharedCheck_2501_ == 0)
{
lean_object* v_unused_2502_; lean_object* v_unused_2503_; lean_object* v_unused_2504_; 
v_unused_2502_ = lean_ctor_get(v_fst_2413_, 2);
lean_dec(v_unused_2502_);
v_unused_2503_ = lean_ctor_get(v_fst_2413_, 1);
lean_dec(v_unused_2503_);
v_unused_2504_ = lean_ctor_get(v_fst_2413_, 0);
lean_dec(v_unused_2504_);
v___x_2487_ = v_fst_2413_;
v_isShared_2488_ = v_isSharedCheck_2501_;
goto v_resetjp_2486_;
}
else
{
lean_dec(v_fst_2413_);
v___x_2487_ = lean_box(0);
v_isShared_2488_ = v_isSharedCheck_2501_;
goto v_resetjp_2486_;
}
v_resetjp_2486_:
{
lean_object* v___x_2489_; lean_object* v___x_2490_; lean_object* v___x_2491_; lean_object* v___f_2492_; lean_object* v___x_2493_; lean_object* v___x_2495_; 
v___x_2489_ = lean_array_fget_borrowed(v_array_2467_, v_start_2468_);
v___x_2490_ = lean_box(v___x_2391_);
v___x_2491_ = lean_box(v___x_2392_);
lean_inc_ref(v_inst_2397_);
lean_inc_ref(v_inst_2396_);
lean_inc(v___x_2489_);
lean_inc(v_toBind_2389_);
v___f_2492_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__27___boxed), 14, 12);
lean_closure_set(v___f_2492_, 0, v___x_2490_);
lean_closure_set(v___f_2492_, 1, v___x_2491_);
lean_closure_set(v___f_2492_, 2, v_inst_2393_);
lean_closure_set(v___f_2492_, 3, v_remaining_x27_2394_);
lean_closure_set(v___f_2492_, 4, v_onAlt_2395_);
lean_closure_set(v___f_2492_, 5, v_next_2400_);
lean_closure_set(v___f_2492_, 6, v_toBind_2389_);
lean_closure_set(v___f_2492_, 7, v___x_2489_);
lean_closure_set(v___f_2492_, 8, v_inst_2396_);
lean_closure_set(v___f_2492_, 9, v_inst_2397_);
lean_closure_set(v___f_2492_, 10, v___f_2398_);
lean_closure_set(v___f_2492_, 11, v_fst_2399_);
v___x_2493_ = lean_nat_add(v_start_2468_, v___x_2448_);
lean_dec(v_start_2468_);
if (v_isShared_2488_ == 0)
{
lean_ctor_set(v___x_2487_, 1, v___x_2493_);
v___x_2495_ = v___x_2487_;
goto v_reusejp_2494_;
}
else
{
lean_object* v_reuseFailAlloc_2500_; 
v_reuseFailAlloc_2500_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2500_, 0, v_array_2467_);
lean_ctor_set(v_reuseFailAlloc_2500_, 1, v___x_2493_);
lean_ctor_set(v_reuseFailAlloc_2500_, 2, v_stop_2469_);
v___x_2495_ = v_reuseFailAlloc_2500_;
goto v_reusejp_2494_;
}
v_reusejp_2494_:
{
lean_object* v___f_2496_; lean_object* v___x_2497_; lean_object* v___x_2498_; lean_object* v___x_2499_; 
v___f_2496_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__28), 6, 5);
lean_closure_set(v___f_2496_, 0, v_fst_2409_);
lean_closure_set(v___f_2496_, 1, v___x_2473_);
lean_closure_set(v___f_2496_, 2, v___x_2451_);
lean_closure_set(v___f_2496_, 3, v___x_2495_);
lean_closure_set(v___f_2496_, 4, v_toPure_2388_);
v___x_2497_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2497_, 0, v___x_2470_);
v___x_2498_ = l_Lean_Meta_forallBoundedTelescope___redArg(v_inst_2396_, v_inst_2397_, v___x_2447_, v___x_2497_, v___f_2492_, v___x_2391_, v___x_2391_);
lean_inc(v_toBind_2389_);
v___x_2499_ = lean_apply_4(v_toBind_2389_, lean_box(0), lean_box(0), v___x_2498_, v___f_2496_);
v___y_2426_ = v___x_2499_;
goto v___jp_2425_;
}
}
}
}
}
}
}
}
}
v___jp_2425_:
{
lean_object* v___x_2427_; lean_object* v___x_2428_; 
lean_inc(v_toBind_2389_);
v___x_2427_ = lean_apply_4(v_toBind_2389_, lean_box(0), lean_box(0), v___y_2426_, v___f_2390_);
v___x_2428_ = lean_apply_4(v_toBind_2389_, lean_box(0), lean_box(0), v___x_2427_, v___f_2424_);
return v___x_2428_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__29___boxed(lean_object** _args){
lean_object* v___x_2521_ = _args[0];
lean_object* v_toPure_2522_ = _args[1];
lean_object* v_toBind_2523_ = _args[2];
lean_object* v___f_2524_ = _args[3];
lean_object* v___x_2525_ = _args[4];
lean_object* v___x_2526_ = _args[5];
lean_object* v_inst_2527_ = _args[6];
lean_object* v_remaining_x27_2528_ = _args[7];
lean_object* v_onAlt_2529_ = _args[8];
lean_object* v_inst_2530_ = _args[9];
lean_object* v_inst_2531_ = _args[10];
lean_object* v___f_2532_ = _args[11];
lean_object* v_fst_2533_ = _args[12];
lean_object* v_next_2534_ = _args[13];
lean_object* v_acc_2535_ = _args[14];
lean_object* v_h_2536_ = _args[15];
lean_object* v_G_2537_ = _args[16];
_start:
{
uint8_t v___x_12977__boxed_2538_; uint8_t v___x_12978__boxed_2539_; lean_object* v_res_2540_; 
v___x_12977__boxed_2538_ = lean_unbox(v___x_2525_);
v___x_12978__boxed_2539_ = lean_unbox(v___x_2526_);
v_res_2540_ = l_Lean_Meta_MatcherApp_transform___redArg___lam__29(v___x_2521_, v_toPure_2522_, v_toBind_2523_, v___f_2524_, v___x_12977__boxed_2538_, v___x_12978__boxed_2539_, v_inst_2527_, v_remaining_x27_2528_, v_onAlt_2529_, v_inst_2530_, v_inst_2531_, v___f_2532_, v_fst_2533_, v_next_2534_, v_acc_2535_, v_h_2536_, v_G_2537_);
lean_dec(v___x_2521_);
return v_res_2540_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__30(lean_object* v_matcherApp_2541_, lean_object* v_alts_2542_, lean_object* v___x_2543_, lean_object* v___x_2544_, lean_object* v_remaining_x27_2545_, lean_object* v___f_2546_, lean_object* v_toBind_2547_, lean_object* v___f_2548_, lean_object* v_altTypes_2549_){
_start:
{
lean_object* v___x_2550_; lean_object* v___x_2551_; lean_object* v___x_2552_; lean_object* v___x_2553_; lean_object* v___x_2554_; lean_object* v___x_2555_; lean_object* v___x_2556_; lean_object* v___x_2557_; lean_object* v___x_2558_; lean_object* v___x_2559_; lean_object* v___x_2560_; 
v___x_2550_ = l_Lean_Meta_MatcherApp_altNumParams(v_matcherApp_2541_);
v___x_2551_ = lean_array_get_size(v___x_2550_);
v___x_2552_ = lean_array_get_size(v_altTypes_2549_);
lean_inc_n(v___x_2543_, 3);
v___x_2553_ = l_Array_toSubarray___redArg(v_alts_2542_, v___x_2543_, v___x_2544_);
v___x_2554_ = l_Array_toSubarray___redArg(v___x_2550_, v___x_2543_, v___x_2551_);
v___x_2555_ = l_Array_toSubarray___redArg(v_altTypes_2549_, v___x_2543_, v___x_2552_);
v___x_2556_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2556_, 0, v___x_2554_);
lean_ctor_set(v___x_2556_, 1, v___x_2555_);
v___x_2557_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2557_, 0, v___x_2553_);
lean_ctor_set(v___x_2557_, 1, v___x_2556_);
v___x_2558_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2558_, 0, v_remaining_x27_2545_);
lean_ctor_set(v___x_2558_, 1, v___x_2557_);
v___x_2559_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_2546_, v___x_2543_, v___x_2558_, lean_box(0));
v___x_2560_ = lean_apply_4(v_toBind_2547_, lean_box(0), lean_box(0), v___x_2559_, v___f_2548_);
return v___x_2560_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__31(lean_object* v_alts_2561_, lean_object* v_toPure_2562_, lean_object* v_toBind_2563_, lean_object* v___f_2564_, uint8_t v___x_2565_, uint8_t v___x_2566_, lean_object* v_inst_2567_, lean_object* v_remaining_x27_2568_, lean_object* v_onAlt_2569_, lean_object* v_inst_2570_, lean_object* v_inst_2571_, lean_object* v___f_2572_, lean_object* v_fst_2573_, lean_object* v_matcherApp_2574_, lean_object* v___x_2575_, lean_object* v___f_2576_, lean_object* v_aux_2577_, lean_object* v_____r_2578_){
_start:
{
lean_object* v___x_2579_; lean_object* v___x_2580_; lean_object* v___x_2581_; lean_object* v___f_2582_; lean_object* v___f_2583_; lean_object* v___x_2584_; lean_object* v___x_2585_; lean_object* v___x_2586_; 
v___x_2579_ = lean_array_get_size(v_alts_2561_);
v___x_2580_ = lean_box(v___x_2565_);
v___x_2581_ = lean_box(v___x_2566_);
lean_inc_ref(v_remaining_x27_2568_);
lean_inc(v_inst_2567_);
lean_inc_n(v_toBind_2563_, 2);
v___f_2582_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__29___boxed), 17, 13);
lean_closure_set(v___f_2582_, 0, v___x_2579_);
lean_closure_set(v___f_2582_, 1, v_toPure_2562_);
lean_closure_set(v___f_2582_, 2, v_toBind_2563_);
lean_closure_set(v___f_2582_, 3, v___f_2564_);
lean_closure_set(v___f_2582_, 4, v___x_2580_);
lean_closure_set(v___f_2582_, 5, v___x_2581_);
lean_closure_set(v___f_2582_, 6, v_inst_2567_);
lean_closure_set(v___f_2582_, 7, v_remaining_x27_2568_);
lean_closure_set(v___f_2582_, 8, v_onAlt_2569_);
lean_closure_set(v___f_2582_, 9, v_inst_2570_);
lean_closure_set(v___f_2582_, 10, v_inst_2571_);
lean_closure_set(v___f_2582_, 11, v___f_2572_);
lean_closure_set(v___f_2582_, 12, v_fst_2573_);
v___f_2583_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__30), 9, 8);
lean_closure_set(v___f_2583_, 0, v_matcherApp_2574_);
lean_closure_set(v___f_2583_, 1, v_alts_2561_);
lean_closure_set(v___f_2583_, 2, v___x_2575_);
lean_closure_set(v___f_2583_, 3, v___x_2579_);
lean_closure_set(v___f_2583_, 4, v_remaining_x27_2568_);
lean_closure_set(v___f_2583_, 5, v___f_2582_);
lean_closure_set(v___f_2583_, 6, v_toBind_2563_);
lean_closure_set(v___f_2583_, 7, v___f_2576_);
v___x_2584_ = lean_alloc_closure((void*)(l_Lean_Meta_inferArgumentTypesN___boxed), 7, 2);
lean_closure_set(v___x_2584_, 0, v___x_2579_);
lean_closure_set(v___x_2584_, 1, v_aux_2577_);
v___x_2585_ = lean_apply_2(v_inst_2567_, lean_box(0), v___x_2584_);
v___x_2586_ = lean_apply_4(v_toBind_2563_, lean_box(0), lean_box(0), v___x_2585_, v___f_2583_);
return v___x_2586_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__31___boxed(lean_object** _args){
lean_object* v_alts_2587_ = _args[0];
lean_object* v_toPure_2588_ = _args[1];
lean_object* v_toBind_2589_ = _args[2];
lean_object* v___f_2590_ = _args[3];
lean_object* v___x_2591_ = _args[4];
lean_object* v___x_2592_ = _args[5];
lean_object* v_inst_2593_ = _args[6];
lean_object* v_remaining_x27_2594_ = _args[7];
lean_object* v_onAlt_2595_ = _args[8];
lean_object* v_inst_2596_ = _args[9];
lean_object* v_inst_2597_ = _args[10];
lean_object* v___f_2598_ = _args[11];
lean_object* v_fst_2599_ = _args[12];
lean_object* v_matcherApp_2600_ = _args[13];
lean_object* v___x_2601_ = _args[14];
lean_object* v___f_2602_ = _args[15];
lean_object* v_aux_2603_ = _args[16];
lean_object* v_____r_2604_ = _args[17];
_start:
{
uint8_t v___x_13234__boxed_2605_; uint8_t v___x_13235__boxed_2606_; lean_object* v_res_2607_; 
v___x_13234__boxed_2605_ = lean_unbox(v___x_2591_);
v___x_13235__boxed_2606_ = lean_unbox(v___x_2592_);
v_res_2607_ = l_Lean_Meta_MatcherApp_transform___redArg___lam__31(v_alts_2587_, v_toPure_2588_, v_toBind_2589_, v___f_2590_, v___x_13234__boxed_2605_, v___x_13235__boxed_2606_, v_inst_2593_, v_remaining_x27_2594_, v_onAlt_2595_, v_inst_2596_, v_inst_2597_, v___f_2598_, v_fst_2599_, v_matcherApp_2600_, v___x_2601_, v___f_2602_, v_aux_2603_, v_____r_2604_);
return v_res_2607_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__32(lean_object* v___x_2608_, lean_object* v_e_2609_){
_start:
{
lean_object* v___x_2610_; lean_object* v___x_2611_; 
v___x_2610_ = l_Lean_indentD(v_e_2609_);
v___x_2611_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2611_, 0, v___x_2608_);
lean_ctor_set(v___x_2611_, 1, v___x_2610_);
return v___x_2611_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__33(lean_object* v___x_2612_, lean_object* v___f_2613_, lean_object* v_runInBase_2614_, lean_object* v___y_2615_, lean_object* v___y_2616_, lean_object* v___y_2617_, lean_object* v___y_2618_){
_start:
{
lean_object* v___x_2620_; lean_object* v___x_2621_; 
v___x_2620_ = lean_apply_2(v_runInBase_2614_, lean_box(0), v___x_2612_);
v___x_2621_ = l_Lean_Meta_mapErrorImp___redArg(v___x_2620_, v___f_2613_, v___y_2615_, v___y_2616_, v___y_2617_, v___y_2618_);
return v___x_2621_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__33___boxed(lean_object* v___x_2622_, lean_object* v___f_2623_, lean_object* v_runInBase_2624_, lean_object* v___y_2625_, lean_object* v___y_2626_, lean_object* v___y_2627_, lean_object* v___y_2628_, lean_object* v___y_2629_){
_start:
{
lean_object* v_res_2630_; 
v_res_2630_ = l_Lean_Meta_MatcherApp_transform___redArg___lam__33(v___x_2622_, v___f_2623_, v_runInBase_2624_, v___y_2625_, v___y_2626_, v___y_2627_, v___y_2628_);
lean_dec(v___y_2628_);
lean_dec_ref(v___y_2627_);
lean_dec(v___y_2626_);
lean_dec_ref(v___y_2625_);
return v_res_2630_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__35(lean_object* v_toPure_2631_, lean_object* v_next_2632_, lean_object* v_G_2633_, lean_object* v_____do__lift_2634_){
_start:
{
if (lean_obj_tag(v_____do__lift_2634_) == 0)
{
lean_object* v_a_2635_; lean_object* v___x_2636_; 
lean_dec(v_G_2633_);
v_a_2635_ = lean_ctor_get(v_____do__lift_2634_, 0);
lean_inc(v_a_2635_);
lean_dec_ref_known(v_____do__lift_2634_, 1);
v___x_2636_ = lean_apply_2(v_toPure_2631_, lean_box(0), v_a_2635_);
return v___x_2636_;
}
else
{
lean_object* v_a_2637_; lean_object* v___x_2638_; lean_object* v___x_2639_; lean_object* v___x_2640_; 
lean_dec(v_toPure_2631_);
v_a_2637_ = lean_ctor_get(v_____do__lift_2634_, 0);
lean_inc(v_a_2637_);
lean_dec_ref_known(v_____do__lift_2634_, 1);
v___x_2638_ = lean_unsigned_to_nat(1u);
v___x_2639_ = lean_nat_add(v_next_2632_, v___x_2638_);
v___x_2640_ = lean_apply_4(v_G_2633_, v___x_2639_, v_a_2637_, lean_box(0), lean_box(0));
return v___x_2640_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__35___boxed(lean_object* v_toPure_2641_, lean_object* v_next_2642_, lean_object* v_G_2643_, lean_object* v_____do__lift_2644_){
_start:
{
lean_object* v_res_2645_; 
v_res_2645_ = l_Lean_Meta_MatcherApp_transform___redArg___lam__35(v_toPure_2641_, v_next_2642_, v_G_2643_, v_____do__lift_2644_);
lean_dec(v_next_2642_);
return v_res_2645_;
}
}
static lean_object* _init_l_Lean_Meta_MatcherApp_transform___redArg___lam__34___closed__5(void){
_start:
{
lean_object* v___x_2654_; lean_object* v___x_2655_; lean_object* v___x_2656_; 
v___x_2654_ = lean_box(0);
v___x_2655_ = ((lean_object*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__34___closed__4));
v___x_2656_ = l_Lean_mkConst(v___x_2655_, v___x_2654_);
return v___x_2656_;
}
}
static lean_object* _init_l_Lean_Meta_MatcherApp_transform___redArg___lam__34___closed__6(void){
_start:
{
lean_object* v___x_2657_; lean_object* v___x_2658_; lean_object* v___x_2659_; lean_object* v___x_2660_; 
v___x_2657_ = lean_obj_once(&l_Lean_Meta_MatcherApp_transform___redArg___lam__34___closed__5, &l_Lean_Meta_MatcherApp_transform___redArg___lam__34___closed__5_once, _init_l_Lean_Meta_MatcherApp_transform___redArg___lam__34___closed__5);
v___x_2658_ = lean_unsigned_to_nat(2u);
v___x_2659_ = lean_mk_empty_array_with_capacity(v___x_2658_);
v___x_2660_ = lean_array_push(v___x_2659_, v___x_2657_);
return v___x_2660_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__34(lean_object* v___x_2661_, lean_object* v_toPure_2662_, lean_object* v_inst_2663_, lean_object* v_alt_x27_2664_){
_start:
{
uint8_t v_hasUnitThunk_2665_; 
v_hasUnitThunk_2665_ = lean_ctor_get_uint8(v___x_2661_, sizeof(void*)*2);
if (v_hasUnitThunk_2665_ == 0)
{
lean_object* v___x_2666_; 
lean_dec(v_inst_2663_);
v___x_2666_ = lean_apply_2(v_toPure_2662_, lean_box(0), v_alt_x27_2664_);
return v___x_2666_;
}
else
{
lean_object* v___x_2667_; lean_object* v___x_2668_; lean_object* v___x_2669_; lean_object* v___x_2670_; lean_object* v___x_2671_; 
lean_dec(v_toPure_2662_);
v___x_2667_ = ((lean_object*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__34___closed__2));
v___x_2668_ = lean_obj_once(&l_Lean_Meta_MatcherApp_transform___redArg___lam__34___closed__6, &l_Lean_Meta_MatcherApp_transform___redArg___lam__34___closed__6_once, _init_l_Lean_Meta_MatcherApp_transform___redArg___lam__34___closed__6);
v___x_2669_ = lean_array_push(v___x_2668_, v_alt_x27_2664_);
v___x_2670_ = lean_alloc_closure((void*)(l_Lean_Meta_mkAppM___boxed), 7, 2);
lean_closure_set(v___x_2670_, 0, v___x_2667_);
lean_closure_set(v___x_2670_, 1, v___x_2669_);
v___x_2671_ = lean_apply_2(v_inst_2663_, lean_box(0), v___x_2670_);
return v___x_2671_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__34___boxed(lean_object* v___x_2672_, lean_object* v_toPure_2673_, lean_object* v_inst_2674_, lean_object* v_alt_x27_2675_){
_start:
{
lean_object* v_res_2676_; 
v_res_2676_ = l_Lean_Meta_MatcherApp_transform___redArg___lam__34(v___x_2672_, v_toPure_2673_, v_inst_2674_, v_alt_x27_2675_);
lean_dec_ref(v___x_2672_);
return v_res_2676_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__36(lean_object* v_ys_2677_, lean_object* v_ys2_2678_, lean_object* v_ys3_2679_, lean_object* v_ys4_2680_, uint8_t v___x_2681_, uint8_t v_useSplitter_2682_, lean_object* v_inst_2683_, lean_object* v_alt_x27_2684_){
_start:
{
lean_object* v___x_2685_; lean_object* v___x_2686_; lean_object* v___x_2687_; uint8_t v___x_2688_; lean_object* v___x_2689_; lean_object* v___x_2690_; lean_object* v___x_2691_; lean_object* v___x_2692_; lean_object* v___x_2693_; lean_object* v___x_2694_; lean_object* v___x_2695_; 
v___x_2685_ = l_Array_append___redArg(v_ys_2677_, v_ys2_2678_);
v___x_2686_ = l_Array_append___redArg(v___x_2685_, v_ys3_2679_);
v___x_2687_ = l_Array_append___redArg(v___x_2686_, v_ys4_2680_);
v___x_2688_ = 1;
v___x_2689_ = lean_box(v___x_2681_);
v___x_2690_ = lean_box(v_useSplitter_2682_);
v___x_2691_ = lean_box(v___x_2681_);
v___x_2692_ = lean_box(v_useSplitter_2682_);
v___x_2693_ = lean_box(v___x_2688_);
v___x_2694_ = lean_alloc_closure((void*)(l_Lean_Meta_mkLambdaFVars___boxed), 12, 7);
lean_closure_set(v___x_2694_, 0, v___x_2687_);
lean_closure_set(v___x_2694_, 1, v_alt_x27_2684_);
lean_closure_set(v___x_2694_, 2, v___x_2689_);
lean_closure_set(v___x_2694_, 3, v___x_2690_);
lean_closure_set(v___x_2694_, 4, v___x_2691_);
lean_closure_set(v___x_2694_, 5, v___x_2692_);
lean_closure_set(v___x_2694_, 6, v___x_2693_);
v___x_2695_ = lean_apply_2(v_inst_2683_, lean_box(0), v___x_2694_);
return v___x_2695_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__36___boxed(lean_object* v_ys_2696_, lean_object* v_ys2_2697_, lean_object* v_ys3_2698_, lean_object* v_ys4_2699_, lean_object* v___x_2700_, lean_object* v_useSplitter_2701_, lean_object* v_inst_2702_, lean_object* v_alt_x27_2703_){
_start:
{
uint8_t v___x_13388__boxed_2704_; uint8_t v_useSplitter_boxed_2705_; lean_object* v_res_2706_; 
v___x_13388__boxed_2704_ = lean_unbox(v___x_2700_);
v_useSplitter_boxed_2705_ = lean_unbox(v_useSplitter_2701_);
v_res_2706_ = l_Lean_Meta_MatcherApp_transform___redArg___lam__36(v_ys_2696_, v_ys2_2697_, v_ys3_2698_, v_ys4_2699_, v___x_13388__boxed_2704_, v_useSplitter_boxed_2705_, v_inst_2702_, v_alt_x27_2703_);
lean_dec_ref(v_ys4_2699_);
lean_dec_ref(v_ys3_2698_);
lean_dec_ref(v_ys2_2697_);
return v_res_2706_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__37(lean_object* v_args_2707_, lean_object* v_ys_2708_, lean_object* v_ys2_2709_, lean_object* v_ys3_2710_, lean_object* v_ys4_2711_, lean_object* v_onAlt_2712_, lean_object* v_next_2713_, lean_object* v_altType_2714_, lean_object* v_toBind_2715_, lean_object* v___f_2716_, lean_object* v_alt_2717_){
_start:
{
lean_object* v___x_2718_; lean_object* v___x_2719_; lean_object* v___x_2720_; 
v___x_2718_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2718_, 0, v_args_2707_);
lean_ctor_set(v___x_2718_, 1, v_ys_2708_);
lean_ctor_set(v___x_2718_, 2, v_ys2_2709_);
lean_ctor_set(v___x_2718_, 3, v_ys3_2710_);
lean_ctor_set(v___x_2718_, 4, v_ys4_2711_);
v___x_2719_ = lean_apply_4(v_onAlt_2712_, v_next_2713_, v_altType_2714_, v___x_2718_, v_alt_2717_);
v___x_2720_ = lean_apply_4(v_toBind_2715_, lean_box(0), lean_box(0), v___x_2719_, v___f_2716_);
return v___x_2720_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__38(lean_object* v_toMonadExceptOf_2721_, lean_object* v_ys_2722_, lean_object* v_ys2_2723_, lean_object* v_ys3_2724_, uint8_t v___x_2725_, uint8_t v_useSplitter_2726_, lean_object* v_inst_2727_, lean_object* v_args_2728_, lean_object* v_onAlt_2729_, lean_object* v_next_2730_, lean_object* v_toBind_2731_, lean_object* v___x_2732_, lean_object* v___f_2733_, lean_object* v_ys4_2734_, lean_object* v_altType_2735_){
_start:
{
lean_object* v_tryCatch_2736_; lean_object* v___x_2737_; lean_object* v___x_2738_; lean_object* v___f_2739_; lean_object* v___f_2740_; lean_object* v___x_2741_; lean_object* v___x_2742_; lean_object* v___x_2743_; lean_object* v___x_2744_; lean_object* v___x_2745_; 
v_tryCatch_2736_ = lean_ctor_get(v_toMonadExceptOf_2721_, 1);
lean_inc(v_tryCatch_2736_);
lean_dec_ref(v_toMonadExceptOf_2721_);
v___x_2737_ = lean_box(v___x_2725_);
v___x_2738_ = lean_box(v_useSplitter_2726_);
lean_inc(v_inst_2727_);
lean_inc_ref(v_ys4_2734_);
lean_inc_ref_n(v_ys3_2724_, 2);
lean_inc_ref(v_ys2_2723_);
lean_inc_ref(v_ys_2722_);
v___f_2739_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__36___boxed), 8, 7);
lean_closure_set(v___f_2739_, 0, v_ys_2722_);
lean_closure_set(v___f_2739_, 1, v_ys2_2723_);
lean_closure_set(v___f_2739_, 2, v_ys3_2724_);
lean_closure_set(v___f_2739_, 3, v_ys4_2734_);
lean_closure_set(v___f_2739_, 4, v___x_2737_);
lean_closure_set(v___f_2739_, 5, v___x_2738_);
lean_closure_set(v___f_2739_, 6, v_inst_2727_);
lean_inc(v_toBind_2731_);
lean_inc_ref(v_args_2728_);
v___f_2740_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__37), 11, 10);
lean_closure_set(v___f_2740_, 0, v_args_2728_);
lean_closure_set(v___f_2740_, 1, v_ys_2722_);
lean_closure_set(v___f_2740_, 2, v_ys2_2723_);
lean_closure_set(v___f_2740_, 3, v_ys3_2724_);
lean_closure_set(v___f_2740_, 4, v_ys4_2734_);
lean_closure_set(v___f_2740_, 5, v_onAlt_2729_);
lean_closure_set(v___f_2740_, 6, v_next_2730_);
lean_closure_set(v___f_2740_, 7, v_altType_2735_);
lean_closure_set(v___f_2740_, 8, v_toBind_2731_);
lean_closure_set(v___f_2740_, 9, v___f_2739_);
v___x_2741_ = l_Array_append___redArg(v_args_2728_, v_ys3_2724_);
lean_dec_ref(v_ys3_2724_);
v___x_2742_ = lean_alloc_closure((void*)(l_Lean_Meta_instantiateLambda___boxed), 7, 2);
lean_closure_set(v___x_2742_, 0, v___x_2732_);
lean_closure_set(v___x_2742_, 1, v___x_2741_);
v___x_2743_ = lean_apply_2(v_inst_2727_, lean_box(0), v___x_2742_);
v___x_2744_ = lean_apply_3(v_tryCatch_2736_, lean_box(0), v___x_2743_, v___f_2733_);
v___x_2745_ = lean_apply_4(v_toBind_2731_, lean_box(0), lean_box(0), v___x_2744_, v___f_2740_);
return v___x_2745_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__38___boxed(lean_object* v_toMonadExceptOf_2746_, lean_object* v_ys_2747_, lean_object* v_ys2_2748_, lean_object* v_ys3_2749_, lean_object* v___x_2750_, lean_object* v_useSplitter_2751_, lean_object* v_inst_2752_, lean_object* v_args_2753_, lean_object* v_onAlt_2754_, lean_object* v_next_2755_, lean_object* v_toBind_2756_, lean_object* v___x_2757_, lean_object* v___f_2758_, lean_object* v_ys4_2759_, lean_object* v_altType_2760_){
_start:
{
uint8_t v___x_13424__boxed_2761_; uint8_t v_useSplitter_boxed_2762_; lean_object* v_res_2763_; 
v___x_13424__boxed_2761_ = lean_unbox(v___x_2750_);
v_useSplitter_boxed_2762_ = lean_unbox(v_useSplitter_2751_);
v_res_2763_ = l_Lean_Meta_MatcherApp_transform___redArg___lam__38(v_toMonadExceptOf_2746_, v_ys_2747_, v_ys2_2748_, v_ys3_2749_, v___x_13424__boxed_2761_, v_useSplitter_boxed_2762_, v_inst_2752_, v_args_2753_, v_onAlt_2754_, v_next_2755_, v_toBind_2756_, v___x_2757_, v___f_2758_, v_ys4_2759_, v_altType_2760_);
return v_res_2763_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__39(lean_object* v_toMonadExceptOf_2764_, lean_object* v_ys_2765_, lean_object* v_ys2_2766_, uint8_t v___x_2767_, uint8_t v_useSplitter_2768_, lean_object* v_inst_2769_, lean_object* v_args_2770_, lean_object* v_onAlt_2771_, lean_object* v_next_2772_, lean_object* v_toBind_2773_, lean_object* v___x_2774_, lean_object* v___f_2775_, lean_object* v_fst_2776_, lean_object* v_inst_2777_, lean_object* v_inst_2778_, lean_object* v_ys3_2779_, lean_object* v_altType_2780_){
_start:
{
lean_object* v___x_2781_; lean_object* v___x_2782_; lean_object* v___f_2783_; lean_object* v___x_2784_; lean_object* v___x_2785_; 
v___x_2781_ = lean_box(v___x_2767_);
v___x_2782_ = lean_box(v_useSplitter_2768_);
v___f_2783_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__38___boxed), 15, 13);
lean_closure_set(v___f_2783_, 0, v_toMonadExceptOf_2764_);
lean_closure_set(v___f_2783_, 1, v_ys_2765_);
lean_closure_set(v___f_2783_, 2, v_ys2_2766_);
lean_closure_set(v___f_2783_, 3, v_ys3_2779_);
lean_closure_set(v___f_2783_, 4, v___x_2781_);
lean_closure_set(v___f_2783_, 5, v___x_2782_);
lean_closure_set(v___f_2783_, 6, v_inst_2769_);
lean_closure_set(v___f_2783_, 7, v_args_2770_);
lean_closure_set(v___f_2783_, 8, v_onAlt_2771_);
lean_closure_set(v___f_2783_, 9, v_next_2772_);
lean_closure_set(v___f_2783_, 10, v_toBind_2773_);
lean_closure_set(v___f_2783_, 11, v___x_2774_);
lean_closure_set(v___f_2783_, 12, v___f_2775_);
v___x_2784_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2784_, 0, v_fst_2776_);
v___x_2785_ = l_Lean_Meta_forallBoundedTelescope___redArg(v_inst_2777_, v_inst_2778_, v_altType_2780_, v___x_2784_, v___f_2783_, v___x_2767_, v___x_2767_);
return v___x_2785_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__39___boxed(lean_object** _args){
lean_object* v_toMonadExceptOf_2786_ = _args[0];
lean_object* v_ys_2787_ = _args[1];
lean_object* v_ys2_2788_ = _args[2];
lean_object* v___x_2789_ = _args[3];
lean_object* v_useSplitter_2790_ = _args[4];
lean_object* v_inst_2791_ = _args[5];
lean_object* v_args_2792_ = _args[6];
lean_object* v_onAlt_2793_ = _args[7];
lean_object* v_next_2794_ = _args[8];
lean_object* v_toBind_2795_ = _args[9];
lean_object* v___x_2796_ = _args[10];
lean_object* v___f_2797_ = _args[11];
lean_object* v_fst_2798_ = _args[12];
lean_object* v_inst_2799_ = _args[13];
lean_object* v_inst_2800_ = _args[14];
lean_object* v_ys3_2801_ = _args[15];
lean_object* v_altType_2802_ = _args[16];
_start:
{
uint8_t v___x_13454__boxed_2803_; uint8_t v_useSplitter_boxed_2804_; lean_object* v_res_2805_; 
v___x_13454__boxed_2803_ = lean_unbox(v___x_2789_);
v_useSplitter_boxed_2804_ = lean_unbox(v_useSplitter_2790_);
v_res_2805_ = l_Lean_Meta_MatcherApp_transform___redArg___lam__39(v_toMonadExceptOf_2786_, v_ys_2787_, v_ys2_2788_, v___x_13454__boxed_2803_, v_useSplitter_boxed_2804_, v_inst_2791_, v_args_2792_, v_onAlt_2793_, v_next_2794_, v_toBind_2795_, v___x_2796_, v___f_2797_, v_fst_2798_, v_inst_2799_, v_inst_2800_, v_ys3_2801_, v_altType_2802_);
return v_res_2805_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__40(lean_object* v_toMonadExceptOf_2806_, lean_object* v_ys_2807_, uint8_t v___x_2808_, uint8_t v_useSplitter_2809_, lean_object* v_inst_2810_, lean_object* v_args_2811_, lean_object* v_onAlt_2812_, lean_object* v_next_2813_, lean_object* v_toBind_2814_, lean_object* v___x_2815_, lean_object* v___f_2816_, lean_object* v_fst_2817_, lean_object* v_inst_2818_, lean_object* v_inst_2819_, lean_object* v_numDiscrEqs_2820_, lean_object* v_ys2_2821_, lean_object* v_altType_2822_){
_start:
{
lean_object* v___x_2823_; lean_object* v___x_2824_; lean_object* v___f_2825_; lean_object* v___x_2826_; lean_object* v___x_2827_; 
v___x_2823_ = lean_box(v___x_2808_);
v___x_2824_ = lean_box(v_useSplitter_2809_);
lean_inc_ref(v_inst_2819_);
lean_inc_ref(v_inst_2818_);
v___f_2825_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__39___boxed), 17, 15);
lean_closure_set(v___f_2825_, 0, v_toMonadExceptOf_2806_);
lean_closure_set(v___f_2825_, 1, v_ys_2807_);
lean_closure_set(v___f_2825_, 2, v_ys2_2821_);
lean_closure_set(v___f_2825_, 3, v___x_2823_);
lean_closure_set(v___f_2825_, 4, v___x_2824_);
lean_closure_set(v___f_2825_, 5, v_inst_2810_);
lean_closure_set(v___f_2825_, 6, v_args_2811_);
lean_closure_set(v___f_2825_, 7, v_onAlt_2812_);
lean_closure_set(v___f_2825_, 8, v_next_2813_);
lean_closure_set(v___f_2825_, 9, v_toBind_2814_);
lean_closure_set(v___f_2825_, 10, v___x_2815_);
lean_closure_set(v___f_2825_, 11, v___f_2816_);
lean_closure_set(v___f_2825_, 12, v_fst_2817_);
lean_closure_set(v___f_2825_, 13, v_inst_2818_);
lean_closure_set(v___f_2825_, 14, v_inst_2819_);
v___x_2826_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2826_, 0, v_numDiscrEqs_2820_);
v___x_2827_ = l_Lean_Meta_forallBoundedTelescope___redArg(v_inst_2818_, v_inst_2819_, v_altType_2822_, v___x_2826_, v___f_2825_, v___x_2808_, v___x_2808_);
return v___x_2827_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__40___boxed(lean_object** _args){
lean_object* v_toMonadExceptOf_2828_ = _args[0];
lean_object* v_ys_2829_ = _args[1];
lean_object* v___x_2830_ = _args[2];
lean_object* v_useSplitter_2831_ = _args[3];
lean_object* v_inst_2832_ = _args[4];
lean_object* v_args_2833_ = _args[5];
lean_object* v_onAlt_2834_ = _args[6];
lean_object* v_next_2835_ = _args[7];
lean_object* v_toBind_2836_ = _args[8];
lean_object* v___x_2837_ = _args[9];
lean_object* v___f_2838_ = _args[10];
lean_object* v_fst_2839_ = _args[11];
lean_object* v_inst_2840_ = _args[12];
lean_object* v_inst_2841_ = _args[13];
lean_object* v_numDiscrEqs_2842_ = _args[14];
lean_object* v_ys2_2843_ = _args[15];
lean_object* v_altType_2844_ = _args[16];
_start:
{
uint8_t v___x_13482__boxed_2845_; uint8_t v_useSplitter_boxed_2846_; lean_object* v_res_2847_; 
v___x_13482__boxed_2845_ = lean_unbox(v___x_2830_);
v_useSplitter_boxed_2846_ = lean_unbox(v_useSplitter_2831_);
v_res_2847_ = l_Lean_Meta_MatcherApp_transform___redArg___lam__40(v_toMonadExceptOf_2828_, v_ys_2829_, v___x_13482__boxed_2845_, v_useSplitter_boxed_2846_, v_inst_2832_, v_args_2833_, v_onAlt_2834_, v_next_2835_, v_toBind_2836_, v___x_2837_, v___f_2838_, v_fst_2839_, v_inst_2840_, v_inst_2841_, v_numDiscrEqs_2842_, v_ys2_2843_, v_altType_2844_);
return v_res_2847_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__41(lean_object* v_numOverlaps_2848_, lean_object* v_inst_2849_, lean_object* v_inst_2850_, lean_object* v___f_2851_, uint8_t v___x_2852_, lean_object* v_toBind_2853_, lean_object* v___f_2854_, lean_object* v_altType_2855_){
_start:
{
lean_object* v___x_2856_; lean_object* v___x_2857_; lean_object* v___x_2858_; 
v___x_2856_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2856_, 0, v_numOverlaps_2848_);
v___x_2857_ = l_Lean_Meta_forallBoundedTelescope___redArg(v_inst_2849_, v_inst_2850_, v_altType_2855_, v___x_2856_, v___f_2851_, v___x_2852_, v___x_2852_);
v___x_2858_ = lean_apply_4(v_toBind_2853_, lean_box(0), lean_box(0), v___x_2857_, v___f_2854_);
return v___x_2858_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__41___boxed(lean_object* v_numOverlaps_2859_, lean_object* v_inst_2860_, lean_object* v_inst_2861_, lean_object* v___f_2862_, lean_object* v___x_2863_, lean_object* v_toBind_2864_, lean_object* v___f_2865_, lean_object* v_altType_2866_){
_start:
{
uint8_t v___x_13513__boxed_2867_; lean_object* v_res_2868_; 
v___x_13513__boxed_2867_ = lean_unbox(v___x_2863_);
v_res_2868_ = l_Lean_Meta_MatcherApp_transform___redArg___lam__41(v_numOverlaps_2859_, v_inst_2860_, v_inst_2861_, v___f_2862_, v___x_13513__boxed_2867_, v_toBind_2864_, v___f_2865_, v_altType_2866_);
return v_res_2868_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__42(lean_object* v___f_2869_, lean_object* v_altType_2870_){
_start:
{
lean_object* v___x_2871_; 
v___x_2871_ = lean_apply_1(v___f_2869_, v_altType_2870_);
return v___x_2871_;
}
}
static lean_object* _init_l_Lean_Meta_MatcherApp_transform___redArg___lam__44___closed__2(void){
_start:
{
lean_object* v___x_2876_; lean_object* v___x_2877_; lean_object* v___x_2878_; 
v___x_2876_ = lean_box(0);
v___x_2877_ = ((lean_object*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__44___closed__1));
v___x_2878_ = l_Lean_mkConst(v___x_2877_, v___x_2876_);
return v___x_2878_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__44(uint8_t v_hasUnitThunk_2879_, lean_object* v_toPure_2880_, lean_object* v_toBind_2881_, lean_object* v___f_2882_, lean_object* v___x_2883_, lean_object* v_inst_2884_, lean_object* v___f_2885_, lean_object* v_altType_2886_){
_start:
{
if (v_hasUnitThunk_2879_ == 0)
{
lean_object* v___x_2887_; lean_object* v___x_2888_; 
lean_dec(v___f_2885_);
lean_dec(v_inst_2884_);
v___x_2887_ = lean_apply_2(v_toPure_2880_, lean_box(0), v_altType_2886_);
v___x_2888_ = lean_apply_4(v_toBind_2881_, lean_box(0), lean_box(0), v___x_2887_, v___f_2882_);
return v___x_2888_;
}
else
{
lean_object* v___x_2889_; lean_object* v___x_2890_; lean_object* v___x_2891_; lean_object* v___x_2892_; lean_object* v___x_2893_; lean_object* v___x_2894_; 
lean_dec(v___f_2882_);
lean_dec(v_toPure_2880_);
v___x_2889_ = lean_obj_once(&l_Lean_Meta_MatcherApp_transform___redArg___lam__44___closed__2, &l_Lean_Meta_MatcherApp_transform___redArg___lam__44___closed__2_once, _init_l_Lean_Meta_MatcherApp_transform___redArg___lam__44___closed__2);
v___x_2890_ = lean_mk_empty_array_with_capacity(v___x_2883_);
v___x_2891_ = lean_array_push(v___x_2890_, v___x_2889_);
v___x_2892_ = lean_alloc_closure((void*)(l_Lean_Meta_instantiateForall___boxed), 7, 2);
lean_closure_set(v___x_2892_, 0, v_altType_2886_);
lean_closure_set(v___x_2892_, 1, v___x_2891_);
v___x_2893_ = lean_apply_2(v_inst_2884_, lean_box(0), v___x_2892_);
v___x_2894_ = lean_apply_4(v_toBind_2881_, lean_box(0), lean_box(0), v___x_2893_, v___f_2885_);
return v___x_2894_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__44___boxed(lean_object* v_hasUnitThunk_2895_, lean_object* v_toPure_2896_, lean_object* v_toBind_2897_, lean_object* v___f_2898_, lean_object* v___x_2899_, lean_object* v_inst_2900_, lean_object* v___f_2901_, lean_object* v_altType_2902_){
_start:
{
uint8_t v_hasUnitThunk_boxed_2903_; lean_object* v_res_2904_; 
v_hasUnitThunk_boxed_2903_ = lean_unbox(v_hasUnitThunk_2895_);
v_res_2904_ = l_Lean_Meta_MatcherApp_transform___redArg___lam__44(v_hasUnitThunk_boxed_2903_, v_toPure_2896_, v_toBind_2897_, v___f_2898_, v___x_2899_, v_inst_2900_, v___f_2901_, v_altType_2902_);
lean_dec(v___x_2899_);
return v_res_2904_;
}
}
static lean_object* _init_l_Lean_Meta_MatcherApp_transform___redArg___lam__43___closed__3(void){
_start:
{
lean_object* v___x_2908_; lean_object* v___x_2909_; lean_object* v___x_2910_; lean_object* v___x_2911_; lean_object* v___x_2912_; lean_object* v___x_2913_; 
v___x_2908_ = ((lean_object*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__43___closed__2));
v___x_2909_ = lean_unsigned_to_nat(8u);
v___x_2910_ = lean_unsigned_to_nat(363u);
v___x_2911_ = ((lean_object*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__43___closed__1));
v___x_2912_ = ((lean_object*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__43___closed__0));
v___x_2913_ = l_mkPanicMessageWithDecl(v___x_2912_, v___x_2911_, v___x_2910_, v___x_2909_, v___x_2908_);
return v___x_2913_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__43(lean_object* v___x_2914_, lean_object* v___x_2915_, lean_object* v_toMonadExceptOf_2916_, uint8_t v___x_2917_, uint8_t v_useSplitter_2918_, lean_object* v_inst_2919_, lean_object* v_onAlt_2920_, lean_object* v_next_2921_, lean_object* v_toBind_2922_, lean_object* v___x_2923_, lean_object* v___f_2924_, lean_object* v_fst_2925_, lean_object* v_inst_2926_, lean_object* v_inst_2927_, lean_object* v_numDiscrEqs_2928_, lean_object* v___f_2929_, lean_object* v_toPure_2930_, lean_object* v___x_2931_, lean_object* v___x_2932_, lean_object* v_ys_2933_, lean_object* v_args_2934_){
_start:
{
lean_object* v_numFields_2935_; lean_object* v_numOverlaps_2936_; uint8_t v_hasUnitThunk_2937_; lean_object* v___x_2938_; uint8_t v___x_2939_; 
v_numFields_2935_ = lean_ctor_get(v___x_2914_, 0);
lean_inc(v_numFields_2935_);
v_numOverlaps_2936_ = lean_ctor_get(v___x_2914_, 1);
lean_inc(v_numOverlaps_2936_);
v_hasUnitThunk_2937_ = lean_ctor_get_uint8(v___x_2914_, sizeof(void*)*2);
lean_dec_ref(v___x_2914_);
v___x_2938_ = lean_array_get_size(v_ys_2933_);
v___x_2939_ = lean_nat_dec_eq(v___x_2938_, v_numFields_2935_);
lean_dec(v_numFields_2935_);
if (v___x_2939_ == 0)
{
lean_object* v___x_2940_; lean_object* v___x_2941_; 
lean_dec(v_numOverlaps_2936_);
lean_dec_ref(v_args_2934_);
lean_dec_ref(v_ys_2933_);
lean_dec_ref(v___x_2932_);
lean_dec(v___x_2931_);
lean_dec(v_toPure_2930_);
lean_dec(v___f_2929_);
lean_dec(v_numDiscrEqs_2928_);
lean_dec_ref(v_inst_2927_);
lean_dec_ref(v_inst_2926_);
lean_dec(v_fst_2925_);
lean_dec(v___f_2924_);
lean_dec_ref(v___x_2923_);
lean_dec(v_toBind_2922_);
lean_dec(v_next_2921_);
lean_dec(v_onAlt_2920_);
lean_dec(v_inst_2919_);
lean_dec_ref(v_toMonadExceptOf_2916_);
v___x_2940_ = lean_obj_once(&l_Lean_Meta_MatcherApp_transform___redArg___lam__43___closed__3, &l_Lean_Meta_MatcherApp_transform___redArg___lam__43___closed__3_once, _init_l_Lean_Meta_MatcherApp_transform___redArg___lam__43___closed__3);
v___x_2941_ = l_panic___redArg(v___x_2915_, v___x_2940_);
return v___x_2941_;
}
else
{
lean_object* v___x_2942_; lean_object* v___x_2943_; lean_object* v___f_2944_; lean_object* v___x_2945_; lean_object* v___f_2946_; lean_object* v___f_2947_; lean_object* v___x_2948_; lean_object* v___f_2949_; lean_object* v___x_2950_; lean_object* v___x_2951_; lean_object* v___x_2952_; 
v___x_2942_ = lean_box(v___x_2917_);
v___x_2943_ = lean_box(v_useSplitter_2918_);
lean_inc_ref(v_inst_2927_);
lean_inc_ref(v_inst_2926_);
lean_inc_n(v_toBind_2922_, 3);
lean_inc_n(v_inst_2919_, 2);
lean_inc_ref(v_ys_2933_);
v___f_2944_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__40___boxed), 17, 15);
lean_closure_set(v___f_2944_, 0, v_toMonadExceptOf_2916_);
lean_closure_set(v___f_2944_, 1, v_ys_2933_);
lean_closure_set(v___f_2944_, 2, v___x_2942_);
lean_closure_set(v___f_2944_, 3, v___x_2943_);
lean_closure_set(v___f_2944_, 4, v_inst_2919_);
lean_closure_set(v___f_2944_, 5, v_args_2934_);
lean_closure_set(v___f_2944_, 6, v_onAlt_2920_);
lean_closure_set(v___f_2944_, 7, v_next_2921_);
lean_closure_set(v___f_2944_, 8, v_toBind_2922_);
lean_closure_set(v___f_2944_, 9, v___x_2923_);
lean_closure_set(v___f_2944_, 10, v___f_2924_);
lean_closure_set(v___f_2944_, 11, v_fst_2925_);
lean_closure_set(v___f_2944_, 12, v_inst_2926_);
lean_closure_set(v___f_2944_, 13, v_inst_2927_);
lean_closure_set(v___f_2944_, 14, v_numDiscrEqs_2928_);
v___x_2945_ = lean_box(v___x_2917_);
v___f_2946_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__41___boxed), 8, 7);
lean_closure_set(v___f_2946_, 0, v_numOverlaps_2936_);
lean_closure_set(v___f_2946_, 1, v_inst_2926_);
lean_closure_set(v___f_2946_, 2, v_inst_2927_);
lean_closure_set(v___f_2946_, 3, v___f_2944_);
lean_closure_set(v___f_2946_, 4, v___x_2945_);
lean_closure_set(v___f_2946_, 5, v_toBind_2922_);
lean_closure_set(v___f_2946_, 6, v___f_2929_);
v___f_2947_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__42), 2, 1);
lean_closure_set(v___f_2947_, 0, v___f_2946_);
v___x_2948_ = lean_box(v_hasUnitThunk_2937_);
lean_inc_ref(v___f_2947_);
v___f_2949_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__44___boxed), 8, 7);
lean_closure_set(v___f_2949_, 0, v___x_2948_);
lean_closure_set(v___f_2949_, 1, v_toPure_2930_);
lean_closure_set(v___f_2949_, 2, v_toBind_2922_);
lean_closure_set(v___f_2949_, 3, v___f_2947_);
lean_closure_set(v___f_2949_, 4, v___x_2931_);
lean_closure_set(v___f_2949_, 5, v_inst_2919_);
lean_closure_set(v___f_2949_, 6, v___f_2947_);
v___x_2950_ = lean_alloc_closure((void*)(l_Lean_Meta_instantiateForall___boxed), 7, 2);
lean_closure_set(v___x_2950_, 0, v___x_2932_);
lean_closure_set(v___x_2950_, 1, v_ys_2933_);
v___x_2951_ = lean_apply_2(v_inst_2919_, lean_box(0), v___x_2950_);
v___x_2952_ = lean_apply_4(v_toBind_2922_, lean_box(0), lean_box(0), v___x_2951_, v___f_2949_);
return v___x_2952_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__43___boxed(lean_object** _args){
lean_object* v___x_2953_ = _args[0];
lean_object* v___x_2954_ = _args[1];
lean_object* v_toMonadExceptOf_2955_ = _args[2];
lean_object* v___x_2956_ = _args[3];
lean_object* v_useSplitter_2957_ = _args[4];
lean_object* v_inst_2958_ = _args[5];
lean_object* v_onAlt_2959_ = _args[6];
lean_object* v_next_2960_ = _args[7];
lean_object* v_toBind_2961_ = _args[8];
lean_object* v___x_2962_ = _args[9];
lean_object* v___f_2963_ = _args[10];
lean_object* v_fst_2964_ = _args[11];
lean_object* v_inst_2965_ = _args[12];
lean_object* v_inst_2966_ = _args[13];
lean_object* v_numDiscrEqs_2967_ = _args[14];
lean_object* v___f_2968_ = _args[15];
lean_object* v_toPure_2969_ = _args[16];
lean_object* v___x_2970_ = _args[17];
lean_object* v___x_2971_ = _args[18];
lean_object* v_ys_2972_ = _args[19];
lean_object* v_args_2973_ = _args[20];
_start:
{
uint8_t v___x_13605__boxed_2974_; uint8_t v_useSplitter_boxed_2975_; lean_object* v_res_2976_; 
v___x_13605__boxed_2974_ = lean_unbox(v___x_2956_);
v_useSplitter_boxed_2975_ = lean_unbox(v_useSplitter_2957_);
v_res_2976_ = l_Lean_Meta_MatcherApp_transform___redArg___lam__43(v___x_2953_, v___x_2954_, v_toMonadExceptOf_2955_, v___x_13605__boxed_2974_, v_useSplitter_boxed_2975_, v_inst_2958_, v_onAlt_2959_, v_next_2960_, v_toBind_2961_, v___x_2962_, v___f_2963_, v_fst_2964_, v_inst_2965_, v_inst_2966_, v_numDiscrEqs_2967_, v___f_2968_, v_toPure_2969_, v___x_2970_, v___x_2971_, v_ys_2972_, v_args_2973_);
lean_dec(v___x_2954_);
return v_res_2976_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__45(lean_object* v_fst_2977_, lean_object* v___x_2978_, lean_object* v___x_2979_, lean_object* v___x_2980_, lean_object* v___x_2981_, lean_object* v___x_2982_, lean_object* v_toPure_2983_, lean_object* v_alt_x27_2984_){
_start:
{
lean_object* v___x_2985_; lean_object* v___x_2986_; lean_object* v___x_2987_; lean_object* v___x_2988_; lean_object* v___x_2989_; lean_object* v___x_2990_; lean_object* v___x_2991_; lean_object* v___x_2992_; 
v___x_2985_ = lean_array_push(v_fst_2977_, v_alt_x27_2984_);
v___x_2986_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2986_, 0, v___x_2978_);
lean_ctor_set(v___x_2986_, 1, v___x_2979_);
v___x_2987_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2987_, 0, v___x_2980_);
lean_ctor_set(v___x_2987_, 1, v___x_2986_);
v___x_2988_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2988_, 0, v___x_2981_);
lean_ctor_set(v___x_2988_, 1, v___x_2987_);
v___x_2989_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2989_, 0, v___x_2982_);
lean_ctor_set(v___x_2989_, 1, v___x_2988_);
v___x_2990_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2990_, 0, v___x_2985_);
lean_ctor_set(v___x_2990_, 1, v___x_2989_);
v___x_2991_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2991_, 0, v___x_2990_);
v___x_2992_ = lean_apply_2(v_toPure_2983_, lean_box(0), v___x_2991_);
return v___x_2992_;
}
}
static lean_object* _init_l_Lean_Meta_MatcherApp_transform___redArg___lam__46___closed__1(void){
_start:
{
lean_object* v___x_2994_; lean_object* v___x_2995_; lean_object* v___x_2996_; lean_object* v___x_2997_; lean_object* v___x_2998_; lean_object* v___x_2999_; 
v___x_2994_ = ((lean_object*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__46___closed__0));
v___x_2995_ = lean_unsigned_to_nat(6u);
v___x_2996_ = lean_unsigned_to_nat(361u);
v___x_2997_ = ((lean_object*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__43___closed__1));
v___x_2998_ = ((lean_object*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__43___closed__0));
v___x_2999_ = l_mkPanicMessageWithDecl(v___x_2998_, v___x_2997_, v___x_2996_, v___x_2995_, v___x_2994_);
return v___x_2999_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__46(lean_object* v___x_3000_, lean_object* v_toPure_3001_, lean_object* v_toBind_3002_, lean_object* v___f_3003_, lean_object* v___x_3004_, lean_object* v___x_3005_, lean_object* v_inst_3006_, lean_object* v___x_3007_, lean_object* v_toMonadExceptOf_3008_, uint8_t v___x_3009_, uint8_t v_useSplitter_3010_, lean_object* v_onAlt_3011_, lean_object* v___f_3012_, lean_object* v_fst_3013_, lean_object* v_inst_3014_, lean_object* v_inst_3015_, lean_object* v_numDiscrEqs_3016_, lean_object* v_next_3017_, lean_object* v_acc_3018_, lean_object* v_h_3019_, lean_object* v_G_3020_){
_start:
{
uint8_t v___x_3021_; 
v___x_3021_ = lean_nat_dec_lt(v_next_3017_, v___x_3000_);
if (v___x_3021_ == 0)
{
lean_object* v___x_3022_; 
lean_dec(v_G_3020_);
lean_dec(v_next_3017_);
lean_dec(v_numDiscrEqs_3016_);
lean_dec_ref(v_inst_3015_);
lean_dec_ref(v_inst_3014_);
lean_dec(v_fst_3013_);
lean_dec(v___f_3012_);
lean_dec(v_onAlt_3011_);
lean_dec_ref(v_toMonadExceptOf_3008_);
lean_dec(v___x_3007_);
lean_dec(v_inst_3006_);
lean_dec(v___f_3003_);
lean_dec(v_toBind_3002_);
v___x_3022_ = lean_apply_2(v_toPure_3001_, lean_box(0), v_acc_3018_);
return v___x_3022_;
}
else
{
lean_object* v_snd_3023_; lean_object* v_snd_3024_; lean_object* v_snd_3025_; lean_object* v_snd_3026_; lean_object* v_snd_3027_; lean_object* v_fst_3028_; lean_object* v___x_3030_; uint8_t v_isShared_3031_; uint8_t v_isSharedCheck_3238_; 
v_snd_3023_ = lean_ctor_get(v_acc_3018_, 1);
lean_inc(v_snd_3023_);
v_snd_3024_ = lean_ctor_get(v_snd_3023_, 1);
lean_inc(v_snd_3024_);
v_snd_3025_ = lean_ctor_get(v_snd_3024_, 1);
lean_inc(v_snd_3025_);
v_snd_3026_ = lean_ctor_get(v_snd_3025_, 1);
lean_inc(v_snd_3026_);
v_snd_3027_ = lean_ctor_get(v_snd_3026_, 1);
lean_inc(v_snd_3027_);
v_fst_3028_ = lean_ctor_get(v_acc_3018_, 0);
v_isSharedCheck_3238_ = !lean_is_exclusive(v_acc_3018_);
if (v_isSharedCheck_3238_ == 0)
{
lean_object* v_unused_3239_; 
v_unused_3239_ = lean_ctor_get(v_acc_3018_, 1);
lean_dec(v_unused_3239_);
v___x_3030_ = v_acc_3018_;
v_isShared_3031_ = v_isSharedCheck_3238_;
goto v_resetjp_3029_;
}
else
{
lean_inc(v_fst_3028_);
lean_dec(v_acc_3018_);
v___x_3030_ = lean_box(0);
v_isShared_3031_ = v_isSharedCheck_3238_;
goto v_resetjp_3029_;
}
v_resetjp_3029_:
{
lean_object* v_fst_3032_; lean_object* v___x_3034_; uint8_t v_isShared_3035_; uint8_t v_isSharedCheck_3236_; 
v_fst_3032_ = lean_ctor_get(v_snd_3023_, 0);
v_isSharedCheck_3236_ = !lean_is_exclusive(v_snd_3023_);
if (v_isSharedCheck_3236_ == 0)
{
lean_object* v_unused_3237_; 
v_unused_3237_ = lean_ctor_get(v_snd_3023_, 1);
lean_dec(v_unused_3237_);
v___x_3034_ = v_snd_3023_;
v_isShared_3035_ = v_isSharedCheck_3236_;
goto v_resetjp_3033_;
}
else
{
lean_inc(v_fst_3032_);
lean_dec(v_snd_3023_);
v___x_3034_ = lean_box(0);
v_isShared_3035_ = v_isSharedCheck_3236_;
goto v_resetjp_3033_;
}
v_resetjp_3033_:
{
lean_object* v_fst_3036_; lean_object* v___x_3038_; uint8_t v_isShared_3039_; uint8_t v_isSharedCheck_3234_; 
v_fst_3036_ = lean_ctor_get(v_snd_3024_, 0);
v_isSharedCheck_3234_ = !lean_is_exclusive(v_snd_3024_);
if (v_isSharedCheck_3234_ == 0)
{
lean_object* v_unused_3235_; 
v_unused_3235_ = lean_ctor_get(v_snd_3024_, 1);
lean_dec(v_unused_3235_);
v___x_3038_ = v_snd_3024_;
v_isShared_3039_ = v_isSharedCheck_3234_;
goto v_resetjp_3037_;
}
else
{
lean_inc(v_fst_3036_);
lean_dec(v_snd_3024_);
v___x_3038_ = lean_box(0);
v_isShared_3039_ = v_isSharedCheck_3234_;
goto v_resetjp_3037_;
}
v_resetjp_3037_:
{
lean_object* v_fst_3040_; lean_object* v___x_3042_; uint8_t v_isShared_3043_; uint8_t v_isSharedCheck_3232_; 
v_fst_3040_ = lean_ctor_get(v_snd_3025_, 0);
v_isSharedCheck_3232_ = !lean_is_exclusive(v_snd_3025_);
if (v_isSharedCheck_3232_ == 0)
{
lean_object* v_unused_3233_; 
v_unused_3233_ = lean_ctor_get(v_snd_3025_, 1);
lean_dec(v_unused_3233_);
v___x_3042_ = v_snd_3025_;
v_isShared_3043_ = v_isSharedCheck_3232_;
goto v_resetjp_3041_;
}
else
{
lean_inc(v_fst_3040_);
lean_dec(v_snd_3025_);
v___x_3042_ = lean_box(0);
v_isShared_3043_ = v_isSharedCheck_3232_;
goto v_resetjp_3041_;
}
v_resetjp_3041_:
{
lean_object* v_fst_3044_; lean_object* v___x_3046_; uint8_t v_isShared_3047_; uint8_t v_isSharedCheck_3230_; 
v_fst_3044_ = lean_ctor_get(v_snd_3026_, 0);
v_isSharedCheck_3230_ = !lean_is_exclusive(v_snd_3026_);
if (v_isSharedCheck_3230_ == 0)
{
lean_object* v_unused_3231_; 
v_unused_3231_ = lean_ctor_get(v_snd_3026_, 1);
lean_dec(v_unused_3231_);
v___x_3046_ = v_snd_3026_;
v_isShared_3047_ = v_isSharedCheck_3230_;
goto v_resetjp_3045_;
}
else
{
lean_inc(v_fst_3044_);
lean_dec(v_snd_3026_);
v___x_3046_ = lean_box(0);
v_isShared_3047_ = v_isSharedCheck_3230_;
goto v_resetjp_3045_;
}
v_resetjp_3045_:
{
lean_object* v_array_3048_; lean_object* v_start_3049_; lean_object* v_stop_3050_; lean_object* v___f_3051_; lean_object* v___y_3053_; uint8_t v___x_3056_; 
v_array_3048_ = lean_ctor_get(v_snd_3027_, 0);
v_start_3049_ = lean_ctor_get(v_snd_3027_, 1);
v_stop_3050_ = lean_ctor_get(v_snd_3027_, 2);
lean_inc(v_next_3017_);
lean_inc(v_toPure_3001_);
v___f_3051_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__35___boxed), 4, 3);
lean_closure_set(v___f_3051_, 0, v_toPure_3001_);
lean_closure_set(v___f_3051_, 1, v_next_3017_);
lean_closure_set(v___f_3051_, 2, v_G_3020_);
v___x_3056_ = lean_nat_dec_lt(v_start_3049_, v_stop_3050_);
if (v___x_3056_ == 0)
{
lean_object* v___x_3058_; 
lean_dec(v_next_3017_);
lean_dec(v_numDiscrEqs_3016_);
lean_dec_ref(v_inst_3015_);
lean_dec_ref(v_inst_3014_);
lean_dec(v_fst_3013_);
lean_dec(v___f_3012_);
lean_dec(v_onAlt_3011_);
lean_dec_ref(v_toMonadExceptOf_3008_);
lean_dec(v___x_3007_);
lean_dec(v_inst_3006_);
if (v_isShared_3047_ == 0)
{
v___x_3058_ = v___x_3046_;
goto v_reusejp_3057_;
}
else
{
lean_object* v_reuseFailAlloc_3073_; 
v_reuseFailAlloc_3073_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3073_, 0, v_fst_3044_);
lean_ctor_set(v_reuseFailAlloc_3073_, 1, v_snd_3027_);
v___x_3058_ = v_reuseFailAlloc_3073_;
goto v_reusejp_3057_;
}
v_reusejp_3057_:
{
lean_object* v___x_3060_; 
if (v_isShared_3043_ == 0)
{
lean_ctor_set(v___x_3042_, 1, v___x_3058_);
v___x_3060_ = v___x_3042_;
goto v_reusejp_3059_;
}
else
{
lean_object* v_reuseFailAlloc_3072_; 
v_reuseFailAlloc_3072_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3072_, 0, v_fst_3040_);
lean_ctor_set(v_reuseFailAlloc_3072_, 1, v___x_3058_);
v___x_3060_ = v_reuseFailAlloc_3072_;
goto v_reusejp_3059_;
}
v_reusejp_3059_:
{
lean_object* v___x_3062_; 
if (v_isShared_3039_ == 0)
{
lean_ctor_set(v___x_3038_, 1, v___x_3060_);
v___x_3062_ = v___x_3038_;
goto v_reusejp_3061_;
}
else
{
lean_object* v_reuseFailAlloc_3071_; 
v_reuseFailAlloc_3071_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3071_, 0, v_fst_3036_);
lean_ctor_set(v_reuseFailAlloc_3071_, 1, v___x_3060_);
v___x_3062_ = v_reuseFailAlloc_3071_;
goto v_reusejp_3061_;
}
v_reusejp_3061_:
{
lean_object* v___x_3064_; 
if (v_isShared_3035_ == 0)
{
lean_ctor_set(v___x_3034_, 1, v___x_3062_);
v___x_3064_ = v___x_3034_;
goto v_reusejp_3063_;
}
else
{
lean_object* v_reuseFailAlloc_3070_; 
v_reuseFailAlloc_3070_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3070_, 0, v_fst_3032_);
lean_ctor_set(v_reuseFailAlloc_3070_, 1, v___x_3062_);
v___x_3064_ = v_reuseFailAlloc_3070_;
goto v_reusejp_3063_;
}
v_reusejp_3063_:
{
lean_object* v___x_3066_; 
if (v_isShared_3031_ == 0)
{
lean_ctor_set(v___x_3030_, 1, v___x_3064_);
v___x_3066_ = v___x_3030_;
goto v_reusejp_3065_;
}
else
{
lean_object* v_reuseFailAlloc_3069_; 
v_reuseFailAlloc_3069_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3069_, 0, v_fst_3028_);
lean_ctor_set(v_reuseFailAlloc_3069_, 1, v___x_3064_);
v___x_3066_ = v_reuseFailAlloc_3069_;
goto v_reusejp_3065_;
}
v_reusejp_3065_:
{
lean_object* v___x_3067_; lean_object* v___x_3068_; 
v___x_3067_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3067_, 0, v___x_3066_);
v___x_3068_ = lean_apply_2(v_toPure_3001_, lean_box(0), v___x_3067_);
v___y_3053_ = v___x_3068_;
goto v___jp_3052_;
}
}
}
}
}
}
else
{
lean_object* v___x_3075_; uint8_t v_isShared_3076_; uint8_t v_isSharedCheck_3226_; 
lean_inc(v_stop_3050_);
lean_inc(v_start_3049_);
lean_inc_ref(v_array_3048_);
v_isSharedCheck_3226_ = !lean_is_exclusive(v_snd_3027_);
if (v_isSharedCheck_3226_ == 0)
{
lean_object* v_unused_3227_; lean_object* v_unused_3228_; lean_object* v_unused_3229_; 
v_unused_3227_ = lean_ctor_get(v_snd_3027_, 2);
lean_dec(v_unused_3227_);
v_unused_3228_ = lean_ctor_get(v_snd_3027_, 1);
lean_dec(v_unused_3228_);
v_unused_3229_ = lean_ctor_get(v_snd_3027_, 0);
lean_dec(v_unused_3229_);
v___x_3075_ = v_snd_3027_;
v_isShared_3076_ = v_isSharedCheck_3226_;
goto v_resetjp_3074_;
}
else
{
lean_dec(v_snd_3027_);
v___x_3075_ = lean_box(0);
v_isShared_3076_ = v_isSharedCheck_3226_;
goto v_resetjp_3074_;
}
v_resetjp_3074_:
{
lean_object* v_array_3077_; lean_object* v_start_3078_; lean_object* v_stop_3079_; lean_object* v___x_3080_; lean_object* v___x_3081_; lean_object* v___x_3082_; lean_object* v___x_3084_; 
v_array_3077_ = lean_ctor_get(v_fst_3044_, 0);
v_start_3078_ = lean_ctor_get(v_fst_3044_, 1);
v_stop_3079_ = lean_ctor_get(v_fst_3044_, 2);
v___x_3080_ = lean_array_fget(v_array_3048_, v_start_3049_);
v___x_3081_ = lean_unsigned_to_nat(1u);
v___x_3082_ = lean_nat_add(v_start_3049_, v___x_3081_);
lean_dec(v_start_3049_);
if (v_isShared_3076_ == 0)
{
lean_ctor_set(v___x_3075_, 1, v___x_3082_);
v___x_3084_ = v___x_3075_;
goto v_reusejp_3083_;
}
else
{
lean_object* v_reuseFailAlloc_3225_; 
v_reuseFailAlloc_3225_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3225_, 0, v_array_3048_);
lean_ctor_set(v_reuseFailAlloc_3225_, 1, v___x_3082_);
lean_ctor_set(v_reuseFailAlloc_3225_, 2, v_stop_3050_);
v___x_3084_ = v_reuseFailAlloc_3225_;
goto v_reusejp_3083_;
}
v_reusejp_3083_:
{
uint8_t v___x_3085_; 
v___x_3085_ = lean_nat_dec_lt(v_start_3078_, v_stop_3079_);
if (v___x_3085_ == 0)
{
lean_object* v___x_3087_; 
lean_dec(v___x_3080_);
lean_dec(v_next_3017_);
lean_dec(v_numDiscrEqs_3016_);
lean_dec_ref(v_inst_3015_);
lean_dec_ref(v_inst_3014_);
lean_dec(v_fst_3013_);
lean_dec(v___f_3012_);
lean_dec(v_onAlt_3011_);
lean_dec_ref(v_toMonadExceptOf_3008_);
lean_dec(v___x_3007_);
lean_dec(v_inst_3006_);
if (v_isShared_3047_ == 0)
{
lean_ctor_set(v___x_3046_, 1, v___x_3084_);
v___x_3087_ = v___x_3046_;
goto v_reusejp_3086_;
}
else
{
lean_object* v_reuseFailAlloc_3102_; 
v_reuseFailAlloc_3102_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3102_, 0, v_fst_3044_);
lean_ctor_set(v_reuseFailAlloc_3102_, 1, v___x_3084_);
v___x_3087_ = v_reuseFailAlloc_3102_;
goto v_reusejp_3086_;
}
v_reusejp_3086_:
{
lean_object* v___x_3089_; 
if (v_isShared_3043_ == 0)
{
lean_ctor_set(v___x_3042_, 1, v___x_3087_);
v___x_3089_ = v___x_3042_;
goto v_reusejp_3088_;
}
else
{
lean_object* v_reuseFailAlloc_3101_; 
v_reuseFailAlloc_3101_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3101_, 0, v_fst_3040_);
lean_ctor_set(v_reuseFailAlloc_3101_, 1, v___x_3087_);
v___x_3089_ = v_reuseFailAlloc_3101_;
goto v_reusejp_3088_;
}
v_reusejp_3088_:
{
lean_object* v___x_3091_; 
if (v_isShared_3039_ == 0)
{
lean_ctor_set(v___x_3038_, 1, v___x_3089_);
v___x_3091_ = v___x_3038_;
goto v_reusejp_3090_;
}
else
{
lean_object* v_reuseFailAlloc_3100_; 
v_reuseFailAlloc_3100_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3100_, 0, v_fst_3036_);
lean_ctor_set(v_reuseFailAlloc_3100_, 1, v___x_3089_);
v___x_3091_ = v_reuseFailAlloc_3100_;
goto v_reusejp_3090_;
}
v_reusejp_3090_:
{
lean_object* v___x_3093_; 
if (v_isShared_3035_ == 0)
{
lean_ctor_set(v___x_3034_, 1, v___x_3091_);
v___x_3093_ = v___x_3034_;
goto v_reusejp_3092_;
}
else
{
lean_object* v_reuseFailAlloc_3099_; 
v_reuseFailAlloc_3099_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3099_, 0, v_fst_3032_);
lean_ctor_set(v_reuseFailAlloc_3099_, 1, v___x_3091_);
v___x_3093_ = v_reuseFailAlloc_3099_;
goto v_reusejp_3092_;
}
v_reusejp_3092_:
{
lean_object* v___x_3095_; 
if (v_isShared_3031_ == 0)
{
lean_ctor_set(v___x_3030_, 1, v___x_3093_);
v___x_3095_ = v___x_3030_;
goto v_reusejp_3094_;
}
else
{
lean_object* v_reuseFailAlloc_3098_; 
v_reuseFailAlloc_3098_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3098_, 0, v_fst_3028_);
lean_ctor_set(v_reuseFailAlloc_3098_, 1, v___x_3093_);
v___x_3095_ = v_reuseFailAlloc_3098_;
goto v_reusejp_3094_;
}
v_reusejp_3094_:
{
lean_object* v___x_3096_; lean_object* v___x_3097_; 
v___x_3096_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3096_, 0, v___x_3095_);
v___x_3097_ = lean_apply_2(v_toPure_3001_, lean_box(0), v___x_3096_);
v___y_3053_ = v___x_3097_;
goto v___jp_3052_;
}
}
}
}
}
}
else
{
lean_object* v___x_3104_; uint8_t v_isShared_3105_; uint8_t v_isSharedCheck_3221_; 
lean_inc(v_stop_3079_);
lean_inc(v_start_3078_);
lean_inc_ref(v_array_3077_);
v_isSharedCheck_3221_ = !lean_is_exclusive(v_fst_3044_);
if (v_isSharedCheck_3221_ == 0)
{
lean_object* v_unused_3222_; lean_object* v_unused_3223_; lean_object* v_unused_3224_; 
v_unused_3222_ = lean_ctor_get(v_fst_3044_, 2);
lean_dec(v_unused_3222_);
v_unused_3223_ = lean_ctor_get(v_fst_3044_, 1);
lean_dec(v_unused_3223_);
v_unused_3224_ = lean_ctor_get(v_fst_3044_, 0);
lean_dec(v_unused_3224_);
v___x_3104_ = v_fst_3044_;
v_isShared_3105_ = v_isSharedCheck_3221_;
goto v_resetjp_3103_;
}
else
{
lean_dec(v_fst_3044_);
v___x_3104_ = lean_box(0);
v_isShared_3105_ = v_isSharedCheck_3221_;
goto v_resetjp_3103_;
}
v_resetjp_3103_:
{
lean_object* v_array_3106_; lean_object* v_start_3107_; lean_object* v_stop_3108_; lean_object* v___x_3109_; lean_object* v___x_3110_; lean_object* v___x_3112_; 
v_array_3106_ = lean_ctor_get(v_fst_3040_, 0);
v_start_3107_ = lean_ctor_get(v_fst_3040_, 1);
v_stop_3108_ = lean_ctor_get(v_fst_3040_, 2);
v___x_3109_ = lean_array_fget(v_array_3077_, v_start_3078_);
v___x_3110_ = lean_nat_add(v_start_3078_, v___x_3081_);
lean_dec(v_start_3078_);
if (v_isShared_3105_ == 0)
{
lean_ctor_set(v___x_3104_, 1, v___x_3110_);
v___x_3112_ = v___x_3104_;
goto v_reusejp_3111_;
}
else
{
lean_object* v_reuseFailAlloc_3220_; 
v_reuseFailAlloc_3220_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3220_, 0, v_array_3077_);
lean_ctor_set(v_reuseFailAlloc_3220_, 1, v___x_3110_);
lean_ctor_set(v_reuseFailAlloc_3220_, 2, v_stop_3079_);
v___x_3112_ = v_reuseFailAlloc_3220_;
goto v_reusejp_3111_;
}
v_reusejp_3111_:
{
uint8_t v___x_3113_; 
v___x_3113_ = lean_nat_dec_lt(v_start_3107_, v_stop_3108_);
if (v___x_3113_ == 0)
{
lean_object* v___x_3115_; 
lean_dec(v___x_3109_);
lean_dec(v___x_3080_);
lean_dec(v_next_3017_);
lean_dec(v_numDiscrEqs_3016_);
lean_dec_ref(v_inst_3015_);
lean_dec_ref(v_inst_3014_);
lean_dec(v_fst_3013_);
lean_dec(v___f_3012_);
lean_dec(v_onAlt_3011_);
lean_dec_ref(v_toMonadExceptOf_3008_);
lean_dec(v___x_3007_);
lean_dec(v_inst_3006_);
if (v_isShared_3047_ == 0)
{
lean_ctor_set(v___x_3046_, 1, v___x_3084_);
lean_ctor_set(v___x_3046_, 0, v___x_3112_);
v___x_3115_ = v___x_3046_;
goto v_reusejp_3114_;
}
else
{
lean_object* v_reuseFailAlloc_3130_; 
v_reuseFailAlloc_3130_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3130_, 0, v___x_3112_);
lean_ctor_set(v_reuseFailAlloc_3130_, 1, v___x_3084_);
v___x_3115_ = v_reuseFailAlloc_3130_;
goto v_reusejp_3114_;
}
v_reusejp_3114_:
{
lean_object* v___x_3117_; 
if (v_isShared_3043_ == 0)
{
lean_ctor_set(v___x_3042_, 1, v___x_3115_);
v___x_3117_ = v___x_3042_;
goto v_reusejp_3116_;
}
else
{
lean_object* v_reuseFailAlloc_3129_; 
v_reuseFailAlloc_3129_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3129_, 0, v_fst_3040_);
lean_ctor_set(v_reuseFailAlloc_3129_, 1, v___x_3115_);
v___x_3117_ = v_reuseFailAlloc_3129_;
goto v_reusejp_3116_;
}
v_reusejp_3116_:
{
lean_object* v___x_3119_; 
if (v_isShared_3039_ == 0)
{
lean_ctor_set(v___x_3038_, 1, v___x_3117_);
v___x_3119_ = v___x_3038_;
goto v_reusejp_3118_;
}
else
{
lean_object* v_reuseFailAlloc_3128_; 
v_reuseFailAlloc_3128_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3128_, 0, v_fst_3036_);
lean_ctor_set(v_reuseFailAlloc_3128_, 1, v___x_3117_);
v___x_3119_ = v_reuseFailAlloc_3128_;
goto v_reusejp_3118_;
}
v_reusejp_3118_:
{
lean_object* v___x_3121_; 
if (v_isShared_3035_ == 0)
{
lean_ctor_set(v___x_3034_, 1, v___x_3119_);
v___x_3121_ = v___x_3034_;
goto v_reusejp_3120_;
}
else
{
lean_object* v_reuseFailAlloc_3127_; 
v_reuseFailAlloc_3127_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3127_, 0, v_fst_3032_);
lean_ctor_set(v_reuseFailAlloc_3127_, 1, v___x_3119_);
v___x_3121_ = v_reuseFailAlloc_3127_;
goto v_reusejp_3120_;
}
v_reusejp_3120_:
{
lean_object* v___x_3123_; 
if (v_isShared_3031_ == 0)
{
lean_ctor_set(v___x_3030_, 1, v___x_3121_);
v___x_3123_ = v___x_3030_;
goto v_reusejp_3122_;
}
else
{
lean_object* v_reuseFailAlloc_3126_; 
v_reuseFailAlloc_3126_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3126_, 0, v_fst_3028_);
lean_ctor_set(v_reuseFailAlloc_3126_, 1, v___x_3121_);
v___x_3123_ = v_reuseFailAlloc_3126_;
goto v_reusejp_3122_;
}
v_reusejp_3122_:
{
lean_object* v___x_3124_; lean_object* v___x_3125_; 
v___x_3124_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3124_, 0, v___x_3123_);
v___x_3125_ = lean_apply_2(v_toPure_3001_, lean_box(0), v___x_3124_);
v___y_3053_ = v___x_3125_;
goto v___jp_3052_;
}
}
}
}
}
}
else
{
lean_object* v___x_3132_; uint8_t v_isShared_3133_; uint8_t v_isSharedCheck_3216_; 
lean_inc(v_stop_3108_);
lean_inc(v_start_3107_);
lean_inc_ref(v_array_3106_);
v_isSharedCheck_3216_ = !lean_is_exclusive(v_fst_3040_);
if (v_isSharedCheck_3216_ == 0)
{
lean_object* v_unused_3217_; lean_object* v_unused_3218_; lean_object* v_unused_3219_; 
v_unused_3217_ = lean_ctor_get(v_fst_3040_, 2);
lean_dec(v_unused_3217_);
v_unused_3218_ = lean_ctor_get(v_fst_3040_, 1);
lean_dec(v_unused_3218_);
v_unused_3219_ = lean_ctor_get(v_fst_3040_, 0);
lean_dec(v_unused_3219_);
v___x_3132_ = v_fst_3040_;
v_isShared_3133_ = v_isSharedCheck_3216_;
goto v_resetjp_3131_;
}
else
{
lean_dec(v_fst_3040_);
v___x_3132_ = lean_box(0);
v_isShared_3133_ = v_isSharedCheck_3216_;
goto v_resetjp_3131_;
}
v_resetjp_3131_:
{
lean_object* v_array_3134_; lean_object* v_start_3135_; lean_object* v_stop_3136_; lean_object* v___x_3137_; lean_object* v___x_3138_; lean_object* v___x_3140_; 
v_array_3134_ = lean_ctor_get(v_fst_3036_, 0);
v_start_3135_ = lean_ctor_get(v_fst_3036_, 1);
v_stop_3136_ = lean_ctor_get(v_fst_3036_, 2);
v___x_3137_ = lean_array_fget(v_array_3106_, v_start_3107_);
v___x_3138_ = lean_nat_add(v_start_3107_, v___x_3081_);
lean_dec(v_start_3107_);
if (v_isShared_3133_ == 0)
{
lean_ctor_set(v___x_3132_, 1, v___x_3138_);
v___x_3140_ = v___x_3132_;
goto v_reusejp_3139_;
}
else
{
lean_object* v_reuseFailAlloc_3215_; 
v_reuseFailAlloc_3215_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3215_, 0, v_array_3106_);
lean_ctor_set(v_reuseFailAlloc_3215_, 1, v___x_3138_);
lean_ctor_set(v_reuseFailAlloc_3215_, 2, v_stop_3108_);
v___x_3140_ = v_reuseFailAlloc_3215_;
goto v_reusejp_3139_;
}
v_reusejp_3139_:
{
uint8_t v___x_3141_; 
v___x_3141_ = lean_nat_dec_lt(v_start_3135_, v_stop_3136_);
if (v___x_3141_ == 0)
{
lean_object* v___x_3143_; 
lean_dec(v___x_3137_);
lean_dec(v___x_3109_);
lean_dec(v___x_3080_);
lean_dec(v_next_3017_);
lean_dec(v_numDiscrEqs_3016_);
lean_dec_ref(v_inst_3015_);
lean_dec_ref(v_inst_3014_);
lean_dec(v_fst_3013_);
lean_dec(v___f_3012_);
lean_dec(v_onAlt_3011_);
lean_dec_ref(v_toMonadExceptOf_3008_);
lean_dec(v___x_3007_);
lean_dec(v_inst_3006_);
if (v_isShared_3047_ == 0)
{
lean_ctor_set(v___x_3046_, 1, v___x_3084_);
lean_ctor_set(v___x_3046_, 0, v___x_3112_);
v___x_3143_ = v___x_3046_;
goto v_reusejp_3142_;
}
else
{
lean_object* v_reuseFailAlloc_3158_; 
v_reuseFailAlloc_3158_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3158_, 0, v___x_3112_);
lean_ctor_set(v_reuseFailAlloc_3158_, 1, v___x_3084_);
v___x_3143_ = v_reuseFailAlloc_3158_;
goto v_reusejp_3142_;
}
v_reusejp_3142_:
{
lean_object* v___x_3145_; 
if (v_isShared_3043_ == 0)
{
lean_ctor_set(v___x_3042_, 1, v___x_3143_);
lean_ctor_set(v___x_3042_, 0, v___x_3140_);
v___x_3145_ = v___x_3042_;
goto v_reusejp_3144_;
}
else
{
lean_object* v_reuseFailAlloc_3157_; 
v_reuseFailAlloc_3157_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3157_, 0, v___x_3140_);
lean_ctor_set(v_reuseFailAlloc_3157_, 1, v___x_3143_);
v___x_3145_ = v_reuseFailAlloc_3157_;
goto v_reusejp_3144_;
}
v_reusejp_3144_:
{
lean_object* v___x_3147_; 
if (v_isShared_3039_ == 0)
{
lean_ctor_set(v___x_3038_, 1, v___x_3145_);
v___x_3147_ = v___x_3038_;
goto v_reusejp_3146_;
}
else
{
lean_object* v_reuseFailAlloc_3156_; 
v_reuseFailAlloc_3156_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3156_, 0, v_fst_3036_);
lean_ctor_set(v_reuseFailAlloc_3156_, 1, v___x_3145_);
v___x_3147_ = v_reuseFailAlloc_3156_;
goto v_reusejp_3146_;
}
v_reusejp_3146_:
{
lean_object* v___x_3149_; 
if (v_isShared_3035_ == 0)
{
lean_ctor_set(v___x_3034_, 1, v___x_3147_);
v___x_3149_ = v___x_3034_;
goto v_reusejp_3148_;
}
else
{
lean_object* v_reuseFailAlloc_3155_; 
v_reuseFailAlloc_3155_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3155_, 0, v_fst_3032_);
lean_ctor_set(v_reuseFailAlloc_3155_, 1, v___x_3147_);
v___x_3149_ = v_reuseFailAlloc_3155_;
goto v_reusejp_3148_;
}
v_reusejp_3148_:
{
lean_object* v___x_3151_; 
if (v_isShared_3031_ == 0)
{
lean_ctor_set(v___x_3030_, 1, v___x_3149_);
v___x_3151_ = v___x_3030_;
goto v_reusejp_3150_;
}
else
{
lean_object* v_reuseFailAlloc_3154_; 
v_reuseFailAlloc_3154_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3154_, 0, v_fst_3028_);
lean_ctor_set(v_reuseFailAlloc_3154_, 1, v___x_3149_);
v___x_3151_ = v_reuseFailAlloc_3154_;
goto v_reusejp_3150_;
}
v_reusejp_3150_:
{
lean_object* v___x_3152_; lean_object* v___x_3153_; 
v___x_3152_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3152_, 0, v___x_3151_);
v___x_3153_ = lean_apply_2(v_toPure_3001_, lean_box(0), v___x_3152_);
v___y_3053_ = v___x_3153_;
goto v___jp_3052_;
}
}
}
}
}
}
else
{
lean_object* v___x_3160_; uint8_t v_isShared_3161_; uint8_t v_isSharedCheck_3211_; 
lean_inc(v_stop_3136_);
lean_inc(v_start_3135_);
lean_inc_ref(v_array_3134_);
v_isSharedCheck_3211_ = !lean_is_exclusive(v_fst_3036_);
if (v_isSharedCheck_3211_ == 0)
{
lean_object* v_unused_3212_; lean_object* v_unused_3213_; lean_object* v_unused_3214_; 
v_unused_3212_ = lean_ctor_get(v_fst_3036_, 2);
lean_dec(v_unused_3212_);
v_unused_3213_ = lean_ctor_get(v_fst_3036_, 1);
lean_dec(v_unused_3213_);
v_unused_3214_ = lean_ctor_get(v_fst_3036_, 0);
lean_dec(v_unused_3214_);
v___x_3160_ = v_fst_3036_;
v_isShared_3161_ = v_isSharedCheck_3211_;
goto v_resetjp_3159_;
}
else
{
lean_dec(v_fst_3036_);
v___x_3160_ = lean_box(0);
v_isShared_3161_ = v_isSharedCheck_3211_;
goto v_resetjp_3159_;
}
v_resetjp_3159_:
{
lean_object* v_array_3162_; lean_object* v_start_3163_; lean_object* v_stop_3164_; lean_object* v___x_3165_; lean_object* v___x_3166_; lean_object* v___x_3168_; 
v_array_3162_ = lean_ctor_get(v_fst_3032_, 0);
v_start_3163_ = lean_ctor_get(v_fst_3032_, 1);
v_stop_3164_ = lean_ctor_get(v_fst_3032_, 2);
v___x_3165_ = lean_array_fget(v_array_3134_, v_start_3135_);
v___x_3166_ = lean_nat_add(v_start_3135_, v___x_3081_);
lean_dec(v_start_3135_);
if (v_isShared_3161_ == 0)
{
lean_ctor_set(v___x_3160_, 1, v___x_3166_);
v___x_3168_ = v___x_3160_;
goto v_reusejp_3167_;
}
else
{
lean_object* v_reuseFailAlloc_3210_; 
v_reuseFailAlloc_3210_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3210_, 0, v_array_3134_);
lean_ctor_set(v_reuseFailAlloc_3210_, 1, v___x_3166_);
lean_ctor_set(v_reuseFailAlloc_3210_, 2, v_stop_3136_);
v___x_3168_ = v_reuseFailAlloc_3210_;
goto v_reusejp_3167_;
}
v_reusejp_3167_:
{
uint8_t v___x_3169_; 
v___x_3169_ = lean_nat_dec_lt(v_start_3163_, v_stop_3164_);
if (v___x_3169_ == 0)
{
lean_object* v___x_3171_; 
lean_dec(v___x_3165_);
lean_dec(v___x_3137_);
lean_dec(v___x_3109_);
lean_dec(v___x_3080_);
lean_dec(v_next_3017_);
lean_dec(v_numDiscrEqs_3016_);
lean_dec_ref(v_inst_3015_);
lean_dec_ref(v_inst_3014_);
lean_dec(v_fst_3013_);
lean_dec(v___f_3012_);
lean_dec(v_onAlt_3011_);
lean_dec_ref(v_toMonadExceptOf_3008_);
lean_dec(v___x_3007_);
lean_dec(v_inst_3006_);
if (v_isShared_3047_ == 0)
{
lean_ctor_set(v___x_3046_, 1, v___x_3084_);
lean_ctor_set(v___x_3046_, 0, v___x_3112_);
v___x_3171_ = v___x_3046_;
goto v_reusejp_3170_;
}
else
{
lean_object* v_reuseFailAlloc_3186_; 
v_reuseFailAlloc_3186_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3186_, 0, v___x_3112_);
lean_ctor_set(v_reuseFailAlloc_3186_, 1, v___x_3084_);
v___x_3171_ = v_reuseFailAlloc_3186_;
goto v_reusejp_3170_;
}
v_reusejp_3170_:
{
lean_object* v___x_3173_; 
if (v_isShared_3043_ == 0)
{
lean_ctor_set(v___x_3042_, 1, v___x_3171_);
lean_ctor_set(v___x_3042_, 0, v___x_3140_);
v___x_3173_ = v___x_3042_;
goto v_reusejp_3172_;
}
else
{
lean_object* v_reuseFailAlloc_3185_; 
v_reuseFailAlloc_3185_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3185_, 0, v___x_3140_);
lean_ctor_set(v_reuseFailAlloc_3185_, 1, v___x_3171_);
v___x_3173_ = v_reuseFailAlloc_3185_;
goto v_reusejp_3172_;
}
v_reusejp_3172_:
{
lean_object* v___x_3175_; 
if (v_isShared_3039_ == 0)
{
lean_ctor_set(v___x_3038_, 1, v___x_3173_);
lean_ctor_set(v___x_3038_, 0, v___x_3168_);
v___x_3175_ = v___x_3038_;
goto v_reusejp_3174_;
}
else
{
lean_object* v_reuseFailAlloc_3184_; 
v_reuseFailAlloc_3184_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3184_, 0, v___x_3168_);
lean_ctor_set(v_reuseFailAlloc_3184_, 1, v___x_3173_);
v___x_3175_ = v_reuseFailAlloc_3184_;
goto v_reusejp_3174_;
}
v_reusejp_3174_:
{
lean_object* v___x_3177_; 
if (v_isShared_3035_ == 0)
{
lean_ctor_set(v___x_3034_, 1, v___x_3175_);
v___x_3177_ = v___x_3034_;
goto v_reusejp_3176_;
}
else
{
lean_object* v_reuseFailAlloc_3183_; 
v_reuseFailAlloc_3183_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3183_, 0, v_fst_3032_);
lean_ctor_set(v_reuseFailAlloc_3183_, 1, v___x_3175_);
v___x_3177_ = v_reuseFailAlloc_3183_;
goto v_reusejp_3176_;
}
v_reusejp_3176_:
{
lean_object* v___x_3179_; 
if (v_isShared_3031_ == 0)
{
lean_ctor_set(v___x_3030_, 1, v___x_3177_);
v___x_3179_ = v___x_3030_;
goto v_reusejp_3178_;
}
else
{
lean_object* v_reuseFailAlloc_3182_; 
v_reuseFailAlloc_3182_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3182_, 0, v_fst_3028_);
lean_ctor_set(v_reuseFailAlloc_3182_, 1, v___x_3177_);
v___x_3179_ = v_reuseFailAlloc_3182_;
goto v_reusejp_3178_;
}
v_reusejp_3178_:
{
lean_object* v___x_3180_; lean_object* v___x_3181_; 
v___x_3180_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3180_, 0, v___x_3179_);
v___x_3181_ = lean_apply_2(v_toPure_3001_, lean_box(0), v___x_3180_);
v___y_3053_ = v___x_3181_;
goto v___jp_3052_;
}
}
}
}
}
}
else
{
lean_object* v___x_3188_; uint8_t v_isShared_3189_; uint8_t v_isSharedCheck_3206_; 
lean_inc(v_stop_3164_);
lean_inc(v_start_3163_);
lean_inc_ref(v_array_3162_);
lean_del_object(v___x_3046_);
lean_del_object(v___x_3042_);
lean_del_object(v___x_3038_);
lean_del_object(v___x_3034_);
lean_del_object(v___x_3030_);
v_isSharedCheck_3206_ = !lean_is_exclusive(v_fst_3032_);
if (v_isSharedCheck_3206_ == 0)
{
lean_object* v_unused_3207_; lean_object* v_unused_3208_; lean_object* v_unused_3209_; 
v_unused_3207_ = lean_ctor_get(v_fst_3032_, 2);
lean_dec(v_unused_3207_);
v_unused_3208_ = lean_ctor_get(v_fst_3032_, 1);
lean_dec(v_unused_3208_);
v_unused_3209_ = lean_ctor_get(v_fst_3032_, 0);
lean_dec(v_unused_3209_);
v___x_3188_ = v_fst_3032_;
v_isShared_3189_ = v_isSharedCheck_3206_;
goto v_resetjp_3187_;
}
else
{
lean_dec(v_fst_3032_);
v___x_3188_ = lean_box(0);
v_isShared_3189_ = v_isSharedCheck_3206_;
goto v_resetjp_3187_;
}
v_resetjp_3187_:
{
lean_object* v_numOverlaps_3190_; uint8_t v___x_3191_; 
v_numOverlaps_3190_ = lean_ctor_get(v___x_3165_, 1);
v___x_3191_ = lean_nat_dec_eq(v_numOverlaps_3190_, v___x_3004_);
if (v___x_3191_ == 0)
{
lean_object* v___x_3192_; lean_object* v___x_3193_; 
lean_del_object(v___x_3188_);
lean_dec_ref(v___x_3168_);
lean_dec(v___x_3165_);
lean_dec(v_stop_3164_);
lean_dec(v_start_3163_);
lean_dec_ref(v_array_3162_);
lean_dec_ref(v___x_3140_);
lean_dec(v___x_3137_);
lean_dec_ref(v___x_3112_);
lean_dec(v___x_3109_);
lean_dec_ref(v___x_3084_);
lean_dec(v___x_3080_);
lean_dec(v_fst_3028_);
lean_dec(v_next_3017_);
lean_dec(v_numDiscrEqs_3016_);
lean_dec_ref(v_inst_3015_);
lean_dec_ref(v_inst_3014_);
lean_dec(v_fst_3013_);
lean_dec(v___f_3012_);
lean_dec(v_onAlt_3011_);
lean_dec_ref(v_toMonadExceptOf_3008_);
lean_dec(v___x_3007_);
lean_dec(v_inst_3006_);
lean_dec(v_toPure_3001_);
v___x_3192_ = lean_obj_once(&l_Lean_Meta_MatcherApp_transform___redArg___lam__46___closed__1, &l_Lean_Meta_MatcherApp_transform___redArg___lam__46___closed__1_once, _init_l_Lean_Meta_MatcherApp_transform___redArg___lam__46___closed__1);
v___x_3193_ = l_panic___redArg(v___x_3005_, v___x_3192_);
v___y_3053_ = v___x_3193_;
goto v___jp_3052_;
}
else
{
lean_object* v___f_3194_; lean_object* v___x_3195_; lean_object* v___x_3196_; lean_object* v___x_3197_; lean_object* v___f_3198_; lean_object* v___x_3199_; lean_object* v___x_3201_; 
lean_inc(v_inst_3006_);
lean_inc_n(v_toPure_3001_, 2);
lean_inc(v___x_3137_);
v___f_3194_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__34___boxed), 4, 3);
lean_closure_set(v___f_3194_, 0, v___x_3137_);
lean_closure_set(v___f_3194_, 1, v_toPure_3001_);
lean_closure_set(v___f_3194_, 2, v_inst_3006_);
v___x_3195_ = lean_array_fget_borrowed(v_array_3162_, v_start_3163_);
v___x_3196_ = lean_box(v___x_3009_);
v___x_3197_ = lean_box(v_useSplitter_3010_);
lean_inc_ref(v_inst_3015_);
lean_inc_ref(v_inst_3014_);
lean_inc(v___x_3195_);
lean_inc(v_toBind_3002_);
v___f_3198_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__43___boxed), 21, 19);
lean_closure_set(v___f_3198_, 0, v___x_3137_);
lean_closure_set(v___f_3198_, 1, v___x_3007_);
lean_closure_set(v___f_3198_, 2, v_toMonadExceptOf_3008_);
lean_closure_set(v___f_3198_, 3, v___x_3196_);
lean_closure_set(v___f_3198_, 4, v___x_3197_);
lean_closure_set(v___f_3198_, 5, v_inst_3006_);
lean_closure_set(v___f_3198_, 6, v_onAlt_3011_);
lean_closure_set(v___f_3198_, 7, v_next_3017_);
lean_closure_set(v___f_3198_, 8, v_toBind_3002_);
lean_closure_set(v___f_3198_, 9, v___x_3195_);
lean_closure_set(v___f_3198_, 10, v___f_3012_);
lean_closure_set(v___f_3198_, 11, v_fst_3013_);
lean_closure_set(v___f_3198_, 12, v_inst_3014_);
lean_closure_set(v___f_3198_, 13, v_inst_3015_);
lean_closure_set(v___f_3198_, 14, v_numDiscrEqs_3016_);
lean_closure_set(v___f_3198_, 15, v___f_3194_);
lean_closure_set(v___f_3198_, 16, v_toPure_3001_);
lean_closure_set(v___f_3198_, 17, v___x_3081_);
lean_closure_set(v___f_3198_, 18, v___x_3080_);
v___x_3199_ = lean_nat_add(v_start_3163_, v___x_3081_);
lean_dec(v_start_3163_);
if (v_isShared_3189_ == 0)
{
lean_ctor_set(v___x_3188_, 1, v___x_3199_);
v___x_3201_ = v___x_3188_;
goto v_reusejp_3200_;
}
else
{
lean_object* v_reuseFailAlloc_3205_; 
v_reuseFailAlloc_3205_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3205_, 0, v_array_3162_);
lean_ctor_set(v_reuseFailAlloc_3205_, 1, v___x_3199_);
lean_ctor_set(v_reuseFailAlloc_3205_, 2, v_stop_3164_);
v___x_3201_ = v_reuseFailAlloc_3205_;
goto v_reusejp_3200_;
}
v_reusejp_3200_:
{
lean_object* v___f_3202_; lean_object* v___x_3203_; lean_object* v___x_3204_; 
v___f_3202_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__45), 8, 7);
lean_closure_set(v___f_3202_, 0, v_fst_3028_);
lean_closure_set(v___f_3202_, 1, v___x_3112_);
lean_closure_set(v___f_3202_, 2, v___x_3084_);
lean_closure_set(v___f_3202_, 3, v___x_3140_);
lean_closure_set(v___f_3202_, 4, v___x_3168_);
lean_closure_set(v___f_3202_, 5, v___x_3201_);
lean_closure_set(v___f_3202_, 6, v_toPure_3001_);
v___x_3203_ = l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_forallAltTelescope_x27___redArg(v_inst_3015_, v_inst_3014_, v___x_3109_, v___x_3165_, v___f_3198_);
lean_inc(v_toBind_3002_);
v___x_3204_ = lean_apply_4(v_toBind_3002_, lean_box(0), lean_box(0), v___x_3203_, v___f_3202_);
v___y_3053_ = v___x_3204_;
goto v___jp_3052_;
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
v___jp_3052_:
{
lean_object* v___x_3054_; lean_object* v___x_3055_; 
lean_inc(v_toBind_3002_);
v___x_3054_ = lean_apply_4(v_toBind_3002_, lean_box(0), lean_box(0), v___y_3053_, v___f_3003_);
v___x_3055_ = lean_apply_4(v_toBind_3002_, lean_box(0), lean_box(0), v___x_3054_, v___f_3051_);
return v___x_3055_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__46___boxed(lean_object** _args){
lean_object* v___x_3240_ = _args[0];
lean_object* v_toPure_3241_ = _args[1];
lean_object* v_toBind_3242_ = _args[2];
lean_object* v___f_3243_ = _args[3];
lean_object* v___x_3244_ = _args[4];
lean_object* v___x_3245_ = _args[5];
lean_object* v_inst_3246_ = _args[6];
lean_object* v___x_3247_ = _args[7];
lean_object* v_toMonadExceptOf_3248_ = _args[8];
lean_object* v___x_3249_ = _args[9];
lean_object* v_useSplitter_3250_ = _args[10];
lean_object* v_onAlt_3251_ = _args[11];
lean_object* v___f_3252_ = _args[12];
lean_object* v_fst_3253_ = _args[13];
lean_object* v_inst_3254_ = _args[14];
lean_object* v_inst_3255_ = _args[15];
lean_object* v_numDiscrEqs_3256_ = _args[16];
lean_object* v_next_3257_ = _args[17];
lean_object* v_acc_3258_ = _args[18];
lean_object* v_h_3259_ = _args[19];
lean_object* v_G_3260_ = _args[20];
_start:
{
uint8_t v___x_13723__boxed_3261_; uint8_t v_useSplitter_boxed_3262_; lean_object* v_res_3263_; 
v___x_13723__boxed_3261_ = lean_unbox(v___x_3249_);
v_useSplitter_boxed_3262_ = lean_unbox(v_useSplitter_3250_);
v_res_3263_ = l_Lean_Meta_MatcherApp_transform___redArg___lam__46(v___x_3240_, v_toPure_3241_, v_toBind_3242_, v___f_3243_, v___x_3244_, v___x_3245_, v_inst_3246_, v___x_3247_, v_toMonadExceptOf_3248_, v___x_13723__boxed_3261_, v_useSplitter_boxed_3262_, v_onAlt_3251_, v___f_3252_, v_fst_3253_, v_inst_3254_, v_inst_3255_, v_numDiscrEqs_3256_, v_next_3257_, v_acc_3258_, v_h_3259_, v_G_3260_);
lean_dec(v___x_3245_);
lean_dec(v___x_3244_);
lean_dec(v___x_3240_);
return v_res_3263_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__47(lean_object* v_fst_3264_, lean_object* v_numParams_3265_, lean_object* v_numDiscrs_3266_, lean_object* v_altInfos_3267_, lean_object* v_uElimPos_x3f_3268_, lean_object* v_snd_3269_, lean_object* v_overlaps_3270_, lean_object* v_splitterName_3271_, lean_object* v_matcherLevels_3272_, lean_object* v_params_x27_3273_, lean_object* v_fst_3274_, lean_object* v_discrs_x27_3275_, lean_object* v_fst_3276_, lean_object* v_toPure_3277_, lean_object* v_____do__lift_3278_){
_start:
{
lean_object* v_remaining_x27_3279_; lean_object* v___x_3280_; lean_object* v___x_3281_; lean_object* v___x_3282_; 
v_remaining_x27_3279_ = l_Array_append___redArg(v_fst_3264_, v_____do__lift_3278_);
v___x_3280_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_3280_, 0, v_numParams_3265_);
lean_ctor_set(v___x_3280_, 1, v_numDiscrs_3266_);
lean_ctor_set(v___x_3280_, 2, v_altInfos_3267_);
lean_ctor_set(v___x_3280_, 3, v_uElimPos_x3f_3268_);
lean_ctor_set(v___x_3280_, 4, v_snd_3269_);
lean_ctor_set(v___x_3280_, 5, v_overlaps_3270_);
v___x_3281_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v___x_3281_, 0, v___x_3280_);
lean_ctor_set(v___x_3281_, 1, v_splitterName_3271_);
lean_ctor_set(v___x_3281_, 2, v_matcherLevels_3272_);
lean_ctor_set(v___x_3281_, 3, v_params_x27_3273_);
lean_ctor_set(v___x_3281_, 4, v_fst_3274_);
lean_ctor_set(v___x_3281_, 5, v_discrs_x27_3275_);
lean_ctor_set(v___x_3281_, 6, v_fst_3276_);
lean_ctor_set(v___x_3281_, 7, v_remaining_x27_3279_);
v___x_3282_ = lean_apply_2(v_toPure_3277_, lean_box(0), v___x_3281_);
return v___x_3282_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__47___boxed(lean_object* v_fst_3283_, lean_object* v_numParams_3284_, lean_object* v_numDiscrs_3285_, lean_object* v_altInfos_3286_, lean_object* v_uElimPos_x3f_3287_, lean_object* v_snd_3288_, lean_object* v_overlaps_3289_, lean_object* v_splitterName_3290_, lean_object* v_matcherLevels_3291_, lean_object* v_params_x27_3292_, lean_object* v_fst_3293_, lean_object* v_discrs_x27_3294_, lean_object* v_fst_3295_, lean_object* v_toPure_3296_, lean_object* v_____do__lift_3297_){
_start:
{
lean_object* v_res_3298_; 
v_res_3298_ = l_Lean_Meta_MatcherApp_transform___redArg___lam__47(v_fst_3283_, v_numParams_3284_, v_numDiscrs_3285_, v_altInfos_3286_, v_uElimPos_x3f_3287_, v_snd_3288_, v_overlaps_3289_, v_splitterName_3290_, v_matcherLevels_3291_, v_params_x27_3292_, v_fst_3293_, v_discrs_x27_3294_, v_fst_3295_, v_toPure_3296_, v_____do__lift_3297_);
lean_dec_ref(v_____do__lift_3297_);
return v_res_3298_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__48(lean_object* v_fst_3299_, lean_object* v_numParams_3300_, lean_object* v_numDiscrs_3301_, lean_object* v_altInfos_3302_, lean_object* v_uElimPos_x3f_3303_, lean_object* v_snd_3304_, lean_object* v_overlaps_3305_, lean_object* v_splitterName_3306_, lean_object* v_matcherLevels_3307_, lean_object* v_params_x27_3308_, lean_object* v_fst_3309_, lean_object* v_discrs_x27_3310_, lean_object* v_toPure_3311_, lean_object* v_onRemaining_3312_, lean_object* v_remaining_3313_, lean_object* v_toBind_3314_, lean_object* v_____s_3315_){
_start:
{
lean_object* v_fst_3316_; lean_object* v___f_3317_; lean_object* v___x_3318_; lean_object* v___x_3319_; 
v_fst_3316_ = lean_ctor_get(v_____s_3315_, 0);
lean_inc(v_fst_3316_);
lean_dec_ref(v_____s_3315_);
v___f_3317_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__47___boxed), 15, 14);
lean_closure_set(v___f_3317_, 0, v_fst_3299_);
lean_closure_set(v___f_3317_, 1, v_numParams_3300_);
lean_closure_set(v___f_3317_, 2, v_numDiscrs_3301_);
lean_closure_set(v___f_3317_, 3, v_altInfos_3302_);
lean_closure_set(v___f_3317_, 4, v_uElimPos_x3f_3303_);
lean_closure_set(v___f_3317_, 5, v_snd_3304_);
lean_closure_set(v___f_3317_, 6, v_overlaps_3305_);
lean_closure_set(v___f_3317_, 7, v_splitterName_3306_);
lean_closure_set(v___f_3317_, 8, v_matcherLevels_3307_);
lean_closure_set(v___f_3317_, 9, v_params_x27_3308_);
lean_closure_set(v___f_3317_, 10, v_fst_3309_);
lean_closure_set(v___f_3317_, 11, v_discrs_x27_3310_);
lean_closure_set(v___f_3317_, 12, v_fst_3316_);
lean_closure_set(v___f_3317_, 13, v_toPure_3311_);
v___x_3318_ = lean_apply_1(v_onRemaining_3312_, v_remaining_3313_);
v___x_3319_ = lean_apply_4(v_toBind_3314_, lean_box(0), lean_box(0), v___x_3318_, v___f_3317_);
return v___x_3319_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__48___boxed(lean_object** _args){
lean_object* v_fst_3320_ = _args[0];
lean_object* v_numParams_3321_ = _args[1];
lean_object* v_numDiscrs_3322_ = _args[2];
lean_object* v_altInfos_3323_ = _args[3];
lean_object* v_uElimPos_x3f_3324_ = _args[4];
lean_object* v_snd_3325_ = _args[5];
lean_object* v_overlaps_3326_ = _args[6];
lean_object* v_splitterName_3327_ = _args[7];
lean_object* v_matcherLevels_3328_ = _args[8];
lean_object* v_params_x27_3329_ = _args[9];
lean_object* v_fst_3330_ = _args[10];
lean_object* v_discrs_x27_3331_ = _args[11];
lean_object* v_toPure_3332_ = _args[12];
lean_object* v_onRemaining_3333_ = _args[13];
lean_object* v_remaining_3334_ = _args[14];
lean_object* v_toBind_3335_ = _args[15];
lean_object* v_____s_3336_ = _args[16];
_start:
{
lean_object* v_res_3337_; 
v_res_3337_ = l_Lean_Meta_MatcherApp_transform___redArg___lam__48(v_fst_3320_, v_numParams_3321_, v_numDiscrs_3322_, v_altInfos_3323_, v_uElimPos_x3f_3324_, v_snd_3325_, v_overlaps_3326_, v_splitterName_3327_, v_matcherLevels_3328_, v_params_x27_3329_, v_fst_3330_, v_discrs_x27_3331_, v_toPure_3332_, v_onRemaining_3333_, v_remaining_3334_, v_toBind_3335_, v_____s_3336_);
return v_res_3337_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__49(lean_object* v_splitterMatchInfo_3338_, lean_object* v_fst_3339_, lean_object* v_numParams_3340_, lean_object* v_numDiscrs_3341_, lean_object* v_altInfos_3342_, lean_object* v_uElimPos_x3f_3343_, lean_object* v_snd_3344_, lean_object* v_overlaps_3345_, lean_object* v_splitterName_3346_, lean_object* v_matcherLevels_3347_, lean_object* v_params_x27_3348_, lean_object* v_fst_3349_, lean_object* v_discrs_x27_3350_, lean_object* v_toPure_3351_, lean_object* v_onRemaining_3352_, lean_object* v_remaining_3353_, lean_object* v_toBind_3354_, lean_object* v_origAltTypes_3355_, lean_object* v_alts_3356_, lean_object* v___x_3357_, lean_object* v___x_3358_, lean_object* v_remaining_x27_3359_, lean_object* v___f_3360_, lean_object* v_altTypes_3361_){
_start:
{
lean_object* v_altInfos_3362_; lean_object* v___f_3363_; lean_object* v___x_3364_; lean_object* v___x_3365_; lean_object* v___x_3366_; lean_object* v___x_3367_; lean_object* v___x_3368_; lean_object* v___x_3369_; lean_object* v___x_3370_; lean_object* v___x_3371_; lean_object* v___x_3372_; lean_object* v___x_3373_; lean_object* v___x_3374_; lean_object* v___x_3375_; lean_object* v___x_3376_; lean_object* v___x_3377_; lean_object* v___x_3378_; lean_object* v___x_3379_; 
v_altInfos_3362_ = lean_ctor_get(v_splitterMatchInfo_3338_, 2);
lean_inc_ref(v_altInfos_3362_);
lean_dec_ref(v_splitterMatchInfo_3338_);
lean_inc(v_toBind_3354_);
lean_inc_ref(v_altInfos_3342_);
v___f_3363_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__48___boxed), 17, 16);
lean_closure_set(v___f_3363_, 0, v_fst_3339_);
lean_closure_set(v___f_3363_, 1, v_numParams_3340_);
lean_closure_set(v___f_3363_, 2, v_numDiscrs_3341_);
lean_closure_set(v___f_3363_, 3, v_altInfos_3342_);
lean_closure_set(v___f_3363_, 4, v_uElimPos_x3f_3343_);
lean_closure_set(v___f_3363_, 5, v_snd_3344_);
lean_closure_set(v___f_3363_, 6, v_overlaps_3345_);
lean_closure_set(v___f_3363_, 7, v_splitterName_3346_);
lean_closure_set(v___f_3363_, 8, v_matcherLevels_3347_);
lean_closure_set(v___f_3363_, 9, v_params_x27_3348_);
lean_closure_set(v___f_3363_, 10, v_fst_3349_);
lean_closure_set(v___f_3363_, 11, v_discrs_x27_3350_);
lean_closure_set(v___f_3363_, 12, v_toPure_3351_);
lean_closure_set(v___f_3363_, 13, v_onRemaining_3352_);
lean_closure_set(v___f_3363_, 14, v_remaining_3353_);
lean_closure_set(v___f_3363_, 15, v_toBind_3354_);
v___x_3364_ = lean_array_get_size(v_altInfos_3342_);
v___x_3365_ = lean_array_get_size(v_altInfos_3362_);
v___x_3366_ = lean_array_get_size(v_origAltTypes_3355_);
v___x_3367_ = lean_array_get_size(v_altTypes_3361_);
lean_inc_n(v___x_3357_, 5);
v___x_3368_ = l_Array_toSubarray___redArg(v_alts_3356_, v___x_3357_, v___x_3358_);
v___x_3369_ = l_Array_toSubarray___redArg(v_altInfos_3342_, v___x_3357_, v___x_3364_);
v___x_3370_ = l_Array_toSubarray___redArg(v_altInfos_3362_, v___x_3357_, v___x_3365_);
v___x_3371_ = l_Array_toSubarray___redArg(v_origAltTypes_3355_, v___x_3357_, v___x_3366_);
v___x_3372_ = l_Array_toSubarray___redArg(v_altTypes_3361_, v___x_3357_, v___x_3367_);
v___x_3373_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3373_, 0, v___x_3371_);
lean_ctor_set(v___x_3373_, 1, v___x_3372_);
v___x_3374_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3374_, 0, v___x_3370_);
lean_ctor_set(v___x_3374_, 1, v___x_3373_);
v___x_3375_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3375_, 0, v___x_3369_);
lean_ctor_set(v___x_3375_, 1, v___x_3374_);
v___x_3376_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3376_, 0, v___x_3368_);
lean_ctor_set(v___x_3376_, 1, v___x_3375_);
v___x_3377_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3377_, 0, v_remaining_x27_3359_);
lean_ctor_set(v___x_3377_, 1, v___x_3376_);
v___x_3378_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_3360_, v___x_3357_, v___x_3377_, lean_box(0));
v___x_3379_ = lean_apply_4(v_toBind_3354_, lean_box(0), lean_box(0), v___x_3378_, v___f_3363_);
return v___x_3379_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__49___boxed(lean_object** _args){
lean_object* v_splitterMatchInfo_3380_ = _args[0];
lean_object* v_fst_3381_ = _args[1];
lean_object* v_numParams_3382_ = _args[2];
lean_object* v_numDiscrs_3383_ = _args[3];
lean_object* v_altInfos_3384_ = _args[4];
lean_object* v_uElimPos_x3f_3385_ = _args[5];
lean_object* v_snd_3386_ = _args[6];
lean_object* v_overlaps_3387_ = _args[7];
lean_object* v_splitterName_3388_ = _args[8];
lean_object* v_matcherLevels_3389_ = _args[9];
lean_object* v_params_x27_3390_ = _args[10];
lean_object* v_fst_3391_ = _args[11];
lean_object* v_discrs_x27_3392_ = _args[12];
lean_object* v_toPure_3393_ = _args[13];
lean_object* v_onRemaining_3394_ = _args[14];
lean_object* v_remaining_3395_ = _args[15];
lean_object* v_toBind_3396_ = _args[16];
lean_object* v_origAltTypes_3397_ = _args[17];
lean_object* v_alts_3398_ = _args[18];
lean_object* v___x_3399_ = _args[19];
lean_object* v___x_3400_ = _args[20];
lean_object* v_remaining_x27_3401_ = _args[21];
lean_object* v___f_3402_ = _args[22];
lean_object* v_altTypes_3403_ = _args[23];
_start:
{
lean_object* v_res_3404_; 
v_res_3404_ = l_Lean_Meta_MatcherApp_transform___redArg___lam__49(v_splitterMatchInfo_3380_, v_fst_3381_, v_numParams_3382_, v_numDiscrs_3383_, v_altInfos_3384_, v_uElimPos_x3f_3385_, v_snd_3386_, v_overlaps_3387_, v_splitterName_3388_, v_matcherLevels_3389_, v_params_x27_3390_, v_fst_3391_, v_discrs_x27_3392_, v_toPure_3393_, v_onRemaining_3394_, v_remaining_3395_, v_toBind_3396_, v_origAltTypes_3397_, v_alts_3398_, v___x_3399_, v___x_3400_, v_remaining_x27_3401_, v___f_3402_, v_altTypes_3403_);
return v_res_3404_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__50(lean_object* v___x_3405_, lean_object* v_aux2_3406_, lean_object* v_inst_3407_, lean_object* v_toBind_3408_, lean_object* v___f_3409_, lean_object* v_____r_3410_){
_start:
{
lean_object* v___x_3411_; lean_object* v___x_3412_; lean_object* v___x_3413_; 
v___x_3411_ = lean_alloc_closure((void*)(l_Lean_Meta_inferArgumentTypesN___boxed), 7, 2);
lean_closure_set(v___x_3411_, 0, v___x_3405_);
lean_closure_set(v___x_3411_, 1, v_aux2_3406_);
v___x_3412_ = lean_apply_2(v_inst_3407_, lean_box(0), v___x_3411_);
v___x_3413_ = lean_apply_4(v_toBind_3408_, lean_box(0), lean_box(0), v___x_3412_, v___f_3409_);
return v___x_3413_;
}
}
static lean_object* _init_l_Lean_Meta_MatcherApp_transform___redArg___lam__53___closed__1(void){
_start:
{
lean_object* v___x_3415_; lean_object* v___x_3416_; 
v___x_3415_ = ((lean_object*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__53___closed__0));
v___x_3416_ = l_Lean_stringToMessageData(v___x_3415_);
return v___x_3416_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__53(lean_object* v___x_3417_, lean_object* v_params_x27_3418_, lean_object* v_fst_3419_, lean_object* v_discrs_x27_3420_, lean_object* v_fst_3421_, lean_object* v_numParams_3422_, lean_object* v_numDiscrs_3423_, lean_object* v_altInfos_3424_, lean_object* v_uElimPos_x3f_3425_, lean_object* v_snd_3426_, lean_object* v_overlaps_3427_, lean_object* v_matcherLevels_3428_, lean_object* v_toPure_3429_, lean_object* v_onRemaining_3430_, lean_object* v_remaining_3431_, lean_object* v_toBind_3432_, lean_object* v_origAltTypes_3433_, lean_object* v_alts_3434_, lean_object* v___x_3435_, lean_object* v___x_3436_, lean_object* v_remaining_x27_3437_, lean_object* v___f_3438_, lean_object* v_inst_3439_, lean_object* v___x_3440_, uint8_t v___x_3441_, lean_object* v_liftWith_3442_, lean_object* v_restoreM_3443_, lean_object* v_matchEqns_3444_){
_start:
{
lean_object* v_splitterName_3445_; lean_object* v_splitterMatchInfo_3446_; lean_object* v___x_3447_; lean_object* v_aux2_3448_; lean_object* v_aux2_3449_; lean_object* v_aux2_3450_; lean_object* v___x_3451_; lean_object* v___f_3452_; lean_object* v___f_3453_; lean_object* v___x_3454_; lean_object* v___x_3455_; lean_object* v___x_3456_; lean_object* v___f_3457_; lean_object* v___x_3458_; lean_object* v___x_3459_; lean_object* v___x_3460_; lean_object* v___f_3461_; lean_object* v___x_3462_; lean_object* v___x_3463_; lean_object* v___x_3464_; lean_object* v___x_3465_; 
v_splitterName_3445_ = lean_ctor_get(v_matchEqns_3444_, 1);
lean_inc_n(v_splitterName_3445_, 2);
v_splitterMatchInfo_3446_ = lean_ctor_get(v_matchEqns_3444_, 2);
lean_inc_ref(v_splitterMatchInfo_3446_);
lean_dec_ref(v_matchEqns_3444_);
v___x_3447_ = l_Lean_mkConst(v_splitterName_3445_, v___x_3417_);
v_aux2_3448_ = l_Lean_mkAppN(v___x_3447_, v_params_x27_3418_);
lean_inc_ref(v_fst_3419_);
v_aux2_3449_ = l_Lean_Expr_app___override(v_aux2_3448_, v_fst_3419_);
v_aux2_3450_ = l_Lean_mkAppN(v_aux2_3449_, v_discrs_x27_3420_);
lean_inc_ref_n(v_aux2_3450_, 2);
v___x_3451_ = l_Lean_indentExpr(v_aux2_3450_);
lean_inc(v___x_3436_);
lean_inc_n(v_toBind_3432_, 3);
v___f_3452_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__49___boxed), 24, 23);
lean_closure_set(v___f_3452_, 0, v_splitterMatchInfo_3446_);
lean_closure_set(v___f_3452_, 1, v_fst_3421_);
lean_closure_set(v___f_3452_, 2, v_numParams_3422_);
lean_closure_set(v___f_3452_, 3, v_numDiscrs_3423_);
lean_closure_set(v___f_3452_, 4, v_altInfos_3424_);
lean_closure_set(v___f_3452_, 5, v_uElimPos_x3f_3425_);
lean_closure_set(v___f_3452_, 6, v_snd_3426_);
lean_closure_set(v___f_3452_, 7, v_overlaps_3427_);
lean_closure_set(v___f_3452_, 8, v_splitterName_3445_);
lean_closure_set(v___f_3452_, 9, v_matcherLevels_3428_);
lean_closure_set(v___f_3452_, 10, v_params_x27_3418_);
lean_closure_set(v___f_3452_, 11, v_fst_3419_);
lean_closure_set(v___f_3452_, 12, v_discrs_x27_3420_);
lean_closure_set(v___f_3452_, 13, v_toPure_3429_);
lean_closure_set(v___f_3452_, 14, v_onRemaining_3430_);
lean_closure_set(v___f_3452_, 15, v_remaining_3431_);
lean_closure_set(v___f_3452_, 16, v_toBind_3432_);
lean_closure_set(v___f_3452_, 17, v_origAltTypes_3433_);
lean_closure_set(v___f_3452_, 18, v_alts_3434_);
lean_closure_set(v___f_3452_, 19, v___x_3435_);
lean_closure_set(v___f_3452_, 20, v___x_3436_);
lean_closure_set(v___f_3452_, 21, v_remaining_x27_3437_);
lean_closure_set(v___f_3452_, 22, v___f_3438_);
lean_inc(v_inst_3439_);
v___f_3453_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__50), 6, 5);
lean_closure_set(v___f_3453_, 0, v___x_3436_);
lean_closure_set(v___f_3453_, 1, v_aux2_3450_);
lean_closure_set(v___f_3453_, 2, v_inst_3439_);
lean_closure_set(v___f_3453_, 3, v_toBind_3432_);
lean_closure_set(v___f_3453_, 4, v___f_3452_);
v___x_3454_ = lean_obj_once(&l_Lean_Meta_MatcherApp_transform___redArg___lam__53___closed__1, &l_Lean_Meta_MatcherApp_transform___redArg___lam__53___closed__1_once, _init_l_Lean_Meta_MatcherApp_transform___redArg___lam__53___closed__1);
v___x_3455_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3455_, 0, v___x_3454_);
lean_ctor_set(v___x_3455_, 1, v___x_3451_);
v___x_3456_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3456_, 0, v___x_3455_);
lean_ctor_set(v___x_3456_, 1, v___x_3440_);
v___f_3457_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__32), 2, 1);
lean_closure_set(v___f_3457_, 0, v___x_3456_);
v___x_3458_ = lean_box(v___x_3441_);
v___x_3459_ = lean_alloc_closure((void*)(l_Lean_Meta_check___boxed), 7, 2);
lean_closure_set(v___x_3459_, 0, v_aux2_3450_);
lean_closure_set(v___x_3459_, 1, v___x_3458_);
v___x_3460_ = lean_apply_2(v_inst_3439_, lean_box(0), v___x_3459_);
v___f_3461_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__33___boxed), 8, 2);
lean_closure_set(v___f_3461_, 0, v___x_3460_);
lean_closure_set(v___f_3461_, 1, v___f_3457_);
v___x_3462_ = lean_apply_2(v_liftWith_3442_, lean_box(0), v___f_3461_);
v___x_3463_ = lean_apply_1(v_restoreM_3443_, lean_box(0));
v___x_3464_ = lean_apply_4(v_toBind_3432_, lean_box(0), lean_box(0), v___x_3462_, v___x_3463_);
v___x_3465_ = lean_apply_4(v_toBind_3432_, lean_box(0), lean_box(0), v___x_3464_, v___f_3453_);
return v___x_3465_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__53___boxed(lean_object** _args){
lean_object* v___x_3466_ = _args[0];
lean_object* v_params_x27_3467_ = _args[1];
lean_object* v_fst_3468_ = _args[2];
lean_object* v_discrs_x27_3469_ = _args[3];
lean_object* v_fst_3470_ = _args[4];
lean_object* v_numParams_3471_ = _args[5];
lean_object* v_numDiscrs_3472_ = _args[6];
lean_object* v_altInfos_3473_ = _args[7];
lean_object* v_uElimPos_x3f_3474_ = _args[8];
lean_object* v_snd_3475_ = _args[9];
lean_object* v_overlaps_3476_ = _args[10];
lean_object* v_matcherLevels_3477_ = _args[11];
lean_object* v_toPure_3478_ = _args[12];
lean_object* v_onRemaining_3479_ = _args[13];
lean_object* v_remaining_3480_ = _args[14];
lean_object* v_toBind_3481_ = _args[15];
lean_object* v_origAltTypes_3482_ = _args[16];
lean_object* v_alts_3483_ = _args[17];
lean_object* v___x_3484_ = _args[18];
lean_object* v___x_3485_ = _args[19];
lean_object* v_remaining_x27_3486_ = _args[20];
lean_object* v___f_3487_ = _args[21];
lean_object* v_inst_3488_ = _args[22];
lean_object* v___x_3489_ = _args[23];
lean_object* v___x_3490_ = _args[24];
lean_object* v_liftWith_3491_ = _args[25];
lean_object* v_restoreM_3492_ = _args[26];
lean_object* v_matchEqns_3493_ = _args[27];
_start:
{
uint8_t v___x_14247__boxed_3494_; lean_object* v_res_3495_; 
v___x_14247__boxed_3494_ = lean_unbox(v___x_3490_);
v_res_3495_ = l_Lean_Meta_MatcherApp_transform___redArg___lam__53(v___x_3466_, v_params_x27_3467_, v_fst_3468_, v_discrs_x27_3469_, v_fst_3470_, v_numParams_3471_, v_numDiscrs_3472_, v_altInfos_3473_, v_uElimPos_x3f_3474_, v_snd_3475_, v_overlaps_3476_, v_matcherLevels_3477_, v_toPure_3478_, v_onRemaining_3479_, v_remaining_3480_, v_toBind_3481_, v_origAltTypes_3482_, v_alts_3483_, v___x_3484_, v___x_3485_, v_remaining_x27_3486_, v___f_3487_, v_inst_3488_, v___x_3489_, v___x_14247__boxed_3494_, v_liftWith_3491_, v_restoreM_3492_, v_matchEqns_3493_);
return v_res_3495_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__51(lean_object* v___x_3496_, lean_object* v_params_x27_3497_, lean_object* v_fst_3498_, lean_object* v_discrs_x27_3499_, lean_object* v_fst_3500_, lean_object* v_numParams_3501_, lean_object* v_numDiscrs_3502_, lean_object* v_altInfos_3503_, lean_object* v_uElimPos_x3f_3504_, lean_object* v_snd_3505_, lean_object* v_overlaps_3506_, lean_object* v_matcherLevels_3507_, lean_object* v_toPure_3508_, lean_object* v_onRemaining_3509_, lean_object* v_remaining_3510_, lean_object* v_toBind_3511_, lean_object* v_alts_3512_, lean_object* v___x_3513_, lean_object* v___x_3514_, lean_object* v_remaining_x27_3515_, lean_object* v___f_3516_, lean_object* v_inst_3517_, lean_object* v___x_3518_, uint8_t v___x_3519_, lean_object* v_liftWith_3520_, lean_object* v_restoreM_3521_, lean_object* v_matcherName_3522_, lean_object* v_origAltTypes_3523_){
_start:
{
lean_object* v___x_3524_; lean_object* v___f_3525_; lean_object* v___x_3526_; lean_object* v___x_3527_; lean_object* v___x_3528_; 
v___x_3524_ = lean_box(v___x_3519_);
lean_inc(v_inst_3517_);
lean_inc(v_toBind_3511_);
v___f_3525_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__53___boxed), 28, 27);
lean_closure_set(v___f_3525_, 0, v___x_3496_);
lean_closure_set(v___f_3525_, 1, v_params_x27_3497_);
lean_closure_set(v___f_3525_, 2, v_fst_3498_);
lean_closure_set(v___f_3525_, 3, v_discrs_x27_3499_);
lean_closure_set(v___f_3525_, 4, v_fst_3500_);
lean_closure_set(v___f_3525_, 5, v_numParams_3501_);
lean_closure_set(v___f_3525_, 6, v_numDiscrs_3502_);
lean_closure_set(v___f_3525_, 7, v_altInfos_3503_);
lean_closure_set(v___f_3525_, 8, v_uElimPos_x3f_3504_);
lean_closure_set(v___f_3525_, 9, v_snd_3505_);
lean_closure_set(v___f_3525_, 10, v_overlaps_3506_);
lean_closure_set(v___f_3525_, 11, v_matcherLevels_3507_);
lean_closure_set(v___f_3525_, 12, v_toPure_3508_);
lean_closure_set(v___f_3525_, 13, v_onRemaining_3509_);
lean_closure_set(v___f_3525_, 14, v_remaining_3510_);
lean_closure_set(v___f_3525_, 15, v_toBind_3511_);
lean_closure_set(v___f_3525_, 16, v_origAltTypes_3523_);
lean_closure_set(v___f_3525_, 17, v_alts_3512_);
lean_closure_set(v___f_3525_, 18, v___x_3513_);
lean_closure_set(v___f_3525_, 19, v___x_3514_);
lean_closure_set(v___f_3525_, 20, v_remaining_x27_3515_);
lean_closure_set(v___f_3525_, 21, v___f_3516_);
lean_closure_set(v___f_3525_, 22, v_inst_3517_);
lean_closure_set(v___f_3525_, 23, v___x_3518_);
lean_closure_set(v___f_3525_, 24, v___x_3524_);
lean_closure_set(v___f_3525_, 25, v_liftWith_3520_);
lean_closure_set(v___f_3525_, 26, v_restoreM_3521_);
v___x_3526_ = lean_alloc_closure((void*)(l_Lean_Meta_Match_getEquationsFor___boxed), 6, 1);
lean_closure_set(v___x_3526_, 0, v_matcherName_3522_);
v___x_3527_ = lean_apply_2(v_inst_3517_, lean_box(0), v___x_3526_);
v___x_3528_ = lean_apply_4(v_toBind_3511_, lean_box(0), lean_box(0), v___x_3527_, v___f_3525_);
return v___x_3528_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__51___boxed(lean_object** _args){
lean_object* v___x_3529_ = _args[0];
lean_object* v_params_x27_3530_ = _args[1];
lean_object* v_fst_3531_ = _args[2];
lean_object* v_discrs_x27_3532_ = _args[3];
lean_object* v_fst_3533_ = _args[4];
lean_object* v_numParams_3534_ = _args[5];
lean_object* v_numDiscrs_3535_ = _args[6];
lean_object* v_altInfos_3536_ = _args[7];
lean_object* v_uElimPos_x3f_3537_ = _args[8];
lean_object* v_snd_3538_ = _args[9];
lean_object* v_overlaps_3539_ = _args[10];
lean_object* v_matcherLevels_3540_ = _args[11];
lean_object* v_toPure_3541_ = _args[12];
lean_object* v_onRemaining_3542_ = _args[13];
lean_object* v_remaining_3543_ = _args[14];
lean_object* v_toBind_3544_ = _args[15];
lean_object* v_alts_3545_ = _args[16];
lean_object* v___x_3546_ = _args[17];
lean_object* v___x_3547_ = _args[18];
lean_object* v_remaining_x27_3548_ = _args[19];
lean_object* v___f_3549_ = _args[20];
lean_object* v_inst_3550_ = _args[21];
lean_object* v___x_3551_ = _args[22];
lean_object* v___x_3552_ = _args[23];
lean_object* v_liftWith_3553_ = _args[24];
lean_object* v_restoreM_3554_ = _args[25];
lean_object* v_matcherName_3555_ = _args[26];
lean_object* v_origAltTypes_3556_ = _args[27];
_start:
{
uint8_t v___x_14309__boxed_3557_; lean_object* v_res_3558_; 
v___x_14309__boxed_3557_ = lean_unbox(v___x_3552_);
v_res_3558_ = l_Lean_Meta_MatcherApp_transform___redArg___lam__51(v___x_3529_, v_params_x27_3530_, v_fst_3531_, v_discrs_x27_3532_, v_fst_3533_, v_numParams_3534_, v_numDiscrs_3535_, v_altInfos_3536_, v_uElimPos_x3f_3537_, v_snd_3538_, v_overlaps_3539_, v_matcherLevels_3540_, v_toPure_3541_, v_onRemaining_3542_, v_remaining_3543_, v_toBind_3544_, v_alts_3545_, v___x_3546_, v___x_3547_, v_remaining_x27_3548_, v___f_3549_, v_inst_3550_, v___x_3551_, v___x_14309__boxed_3557_, v_liftWith_3553_, v_restoreM_3554_, v_matcherName_3555_, v_origAltTypes_3556_);
return v_res_3558_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__52(lean_object* v_alts_3559_, lean_object* v_toPure_3560_, lean_object* v_toBind_3561_, lean_object* v___f_3562_, lean_object* v___x_3563_, lean_object* v___x_3564_, lean_object* v_inst_3565_, lean_object* v___x_3566_, lean_object* v_toMonadExceptOf_3567_, uint8_t v___x_3568_, uint8_t v_useSplitter_3569_, lean_object* v_onAlt_3570_, lean_object* v___f_3571_, lean_object* v_fst_3572_, lean_object* v_inst_3573_, lean_object* v_inst_3574_, lean_object* v_numDiscrEqs_3575_, lean_object* v___x_3576_, lean_object* v_params_x27_3577_, lean_object* v_fst_3578_, lean_object* v_discrs_x27_3579_, lean_object* v_fst_3580_, lean_object* v_numParams_3581_, lean_object* v_numDiscrs_3582_, lean_object* v_altInfos_3583_, lean_object* v_uElimPos_x3f_3584_, lean_object* v_snd_3585_, lean_object* v_overlaps_3586_, lean_object* v_matcherLevels_3587_, lean_object* v_onRemaining_3588_, lean_object* v_remaining_3589_, lean_object* v_remaining_x27_3590_, lean_object* v___x_3591_, uint8_t v___x_3592_, lean_object* v_liftWith_3593_, lean_object* v_restoreM_3594_, lean_object* v_matcherName_3595_, lean_object* v_aux1_3596_, lean_object* v_____r_3597_){
_start:
{
lean_object* v___x_3598_; lean_object* v___x_3599_; lean_object* v___x_3600_; lean_object* v___f_3601_; lean_object* v___x_3602_; lean_object* v___f_3603_; lean_object* v___x_3604_; lean_object* v___x_3605_; lean_object* v___x_3606_; 
v___x_3598_ = lean_array_get_size(v_alts_3559_);
v___x_3599_ = lean_box(v___x_3568_);
v___x_3600_ = lean_box(v_useSplitter_3569_);
lean_inc_n(v_inst_3565_, 2);
lean_inc(v___x_3563_);
lean_inc_n(v_toBind_3561_, 2);
lean_inc(v_toPure_3560_);
v___f_3601_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__46___boxed), 21, 17);
lean_closure_set(v___f_3601_, 0, v___x_3598_);
lean_closure_set(v___f_3601_, 1, v_toPure_3560_);
lean_closure_set(v___f_3601_, 2, v_toBind_3561_);
lean_closure_set(v___f_3601_, 3, v___f_3562_);
lean_closure_set(v___f_3601_, 4, v___x_3563_);
lean_closure_set(v___f_3601_, 5, v___x_3564_);
lean_closure_set(v___f_3601_, 6, v_inst_3565_);
lean_closure_set(v___f_3601_, 7, v___x_3566_);
lean_closure_set(v___f_3601_, 8, v_toMonadExceptOf_3567_);
lean_closure_set(v___f_3601_, 9, v___x_3599_);
lean_closure_set(v___f_3601_, 10, v___x_3600_);
lean_closure_set(v___f_3601_, 11, v_onAlt_3570_);
lean_closure_set(v___f_3601_, 12, v___f_3571_);
lean_closure_set(v___f_3601_, 13, v_fst_3572_);
lean_closure_set(v___f_3601_, 14, v_inst_3573_);
lean_closure_set(v___f_3601_, 15, v_inst_3574_);
lean_closure_set(v___f_3601_, 16, v_numDiscrEqs_3575_);
v___x_3602_ = lean_box(v___x_3592_);
v___f_3603_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__51___boxed), 28, 27);
lean_closure_set(v___f_3603_, 0, v___x_3576_);
lean_closure_set(v___f_3603_, 1, v_params_x27_3577_);
lean_closure_set(v___f_3603_, 2, v_fst_3578_);
lean_closure_set(v___f_3603_, 3, v_discrs_x27_3579_);
lean_closure_set(v___f_3603_, 4, v_fst_3580_);
lean_closure_set(v___f_3603_, 5, v_numParams_3581_);
lean_closure_set(v___f_3603_, 6, v_numDiscrs_3582_);
lean_closure_set(v___f_3603_, 7, v_altInfos_3583_);
lean_closure_set(v___f_3603_, 8, v_uElimPos_x3f_3584_);
lean_closure_set(v___f_3603_, 9, v_snd_3585_);
lean_closure_set(v___f_3603_, 10, v_overlaps_3586_);
lean_closure_set(v___f_3603_, 11, v_matcherLevels_3587_);
lean_closure_set(v___f_3603_, 12, v_toPure_3560_);
lean_closure_set(v___f_3603_, 13, v_onRemaining_3588_);
lean_closure_set(v___f_3603_, 14, v_remaining_3589_);
lean_closure_set(v___f_3603_, 15, v_toBind_3561_);
lean_closure_set(v___f_3603_, 16, v_alts_3559_);
lean_closure_set(v___f_3603_, 17, v___x_3563_);
lean_closure_set(v___f_3603_, 18, v___x_3598_);
lean_closure_set(v___f_3603_, 19, v_remaining_x27_3590_);
lean_closure_set(v___f_3603_, 20, v___f_3601_);
lean_closure_set(v___f_3603_, 21, v_inst_3565_);
lean_closure_set(v___f_3603_, 22, v___x_3591_);
lean_closure_set(v___f_3603_, 23, v___x_3602_);
lean_closure_set(v___f_3603_, 24, v_liftWith_3593_);
lean_closure_set(v___f_3603_, 25, v_restoreM_3594_);
lean_closure_set(v___f_3603_, 26, v_matcherName_3595_);
v___x_3604_ = lean_alloc_closure((void*)(l_Lean_Meta_inferArgumentTypesN___boxed), 7, 2);
lean_closure_set(v___x_3604_, 0, v___x_3598_);
lean_closure_set(v___x_3604_, 1, v_aux1_3596_);
v___x_3605_ = lean_apply_2(v_inst_3565_, lean_box(0), v___x_3604_);
v___x_3606_ = lean_apply_4(v_toBind_3561_, lean_box(0), lean_box(0), v___x_3605_, v___f_3603_);
return v___x_3606_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__52___boxed(lean_object** _args){
lean_object* v_alts_3607_ = _args[0];
lean_object* v_toPure_3608_ = _args[1];
lean_object* v_toBind_3609_ = _args[2];
lean_object* v___f_3610_ = _args[3];
lean_object* v___x_3611_ = _args[4];
lean_object* v___x_3612_ = _args[5];
lean_object* v_inst_3613_ = _args[6];
lean_object* v___x_3614_ = _args[7];
lean_object* v_toMonadExceptOf_3615_ = _args[8];
lean_object* v___x_3616_ = _args[9];
lean_object* v_useSplitter_3617_ = _args[10];
lean_object* v_onAlt_3618_ = _args[11];
lean_object* v___f_3619_ = _args[12];
lean_object* v_fst_3620_ = _args[13];
lean_object* v_inst_3621_ = _args[14];
lean_object* v_inst_3622_ = _args[15];
lean_object* v_numDiscrEqs_3623_ = _args[16];
lean_object* v___x_3624_ = _args[17];
lean_object* v_params_x27_3625_ = _args[18];
lean_object* v_fst_3626_ = _args[19];
lean_object* v_discrs_x27_3627_ = _args[20];
lean_object* v_fst_3628_ = _args[21];
lean_object* v_numParams_3629_ = _args[22];
lean_object* v_numDiscrs_3630_ = _args[23];
lean_object* v_altInfos_3631_ = _args[24];
lean_object* v_uElimPos_x3f_3632_ = _args[25];
lean_object* v_snd_3633_ = _args[26];
lean_object* v_overlaps_3634_ = _args[27];
lean_object* v_matcherLevels_3635_ = _args[28];
lean_object* v_onRemaining_3636_ = _args[29];
lean_object* v_remaining_3637_ = _args[30];
lean_object* v_remaining_x27_3638_ = _args[31];
lean_object* v___x_3639_ = _args[32];
lean_object* v___x_3640_ = _args[33];
lean_object* v_liftWith_3641_ = _args[34];
lean_object* v_restoreM_3642_ = _args[35];
lean_object* v_matcherName_3643_ = _args[36];
lean_object* v_aux1_3644_ = _args[37];
lean_object* v_____r_3645_ = _args[38];
_start:
{
uint8_t v___x_14343__boxed_3646_; uint8_t v_useSplitter_boxed_3647_; uint8_t v___x_14351__boxed_3648_; lean_object* v_res_3649_; 
v___x_14343__boxed_3646_ = lean_unbox(v___x_3616_);
v_useSplitter_boxed_3647_ = lean_unbox(v_useSplitter_3617_);
v___x_14351__boxed_3648_ = lean_unbox(v___x_3640_);
v_res_3649_ = l_Lean_Meta_MatcherApp_transform___redArg___lam__52(v_alts_3607_, v_toPure_3608_, v_toBind_3609_, v___f_3610_, v___x_3611_, v___x_3612_, v_inst_3613_, v___x_3614_, v_toMonadExceptOf_3615_, v___x_14343__boxed_3646_, v_useSplitter_boxed_3647_, v_onAlt_3618_, v___f_3619_, v_fst_3620_, v_inst_3621_, v_inst_3622_, v_numDiscrEqs_3623_, v___x_3624_, v_params_x27_3625_, v_fst_3626_, v_discrs_x27_3627_, v_fst_3628_, v_numParams_3629_, v_numDiscrs_3630_, v_altInfos_3631_, v_uElimPos_x3f_3632_, v_snd_3633_, v_overlaps_3634_, v_matcherLevels_3635_, v_onRemaining_3636_, v_remaining_3637_, v_remaining_x27_3638_, v___x_3639_, v___x_14351__boxed_3648_, v_liftWith_3641_, v_restoreM_3642_, v_matcherName_3643_, v_aux1_3644_, v_____r_3645_);
return v_res_3649_;
}
}
static lean_object* _init_l_Lean_Meta_MatcherApp_transform___redArg___lam__55___closed__1(void){
_start:
{
lean_object* v___x_3651_; lean_object* v___x_3652_; 
v___x_3651_ = ((lean_object*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__55___closed__0));
v___x_3652_ = l_Lean_stringToMessageData(v___x_3651_);
return v___x_3652_;
}
}
static lean_object* _init_l_Lean_Meta_MatcherApp_transform___redArg___lam__55___closed__3(void){
_start:
{
lean_object* v___x_3654_; lean_object* v___x_3655_; 
v___x_3654_ = ((lean_object*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__55___closed__2));
v___x_3655_ = l_Lean_stringToMessageData(v___x_3654_);
return v___x_3655_;
}
}
static lean_object* _init_l_Lean_Meta_MatcherApp_transform___redArg___lam__55___closed__5(void){
_start:
{
lean_object* v___x_3657_; lean_object* v___x_3658_; 
v___x_3657_ = ((lean_object*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__55___closed__4));
v___x_3658_ = l_Lean_stringToMessageData(v___x_3657_);
return v___x_3658_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__55(lean_object* v_numParams_3659_, lean_object* v_numDiscrs_3660_, lean_object* v_altInfos_3661_, lean_object* v_uElimPos_x3f_3662_, lean_object* v_snd_3663_, lean_object* v_overlaps_3664_, lean_object* v_matcherName_3665_, lean_object* v_matcherLevels_3666_, lean_object* v_params_x27_3667_, lean_object* v_fst_3668_, lean_object* v_discrs_x27_3669_, lean_object* v_toPure_3670_, lean_object* v_onRemaining_3671_, lean_object* v_remaining_3672_, lean_object* v_toBind_3673_, lean_object* v_inst_3674_, lean_object* v_alts_3675_, lean_object* v___f_3676_, uint8_t v___x_3677_, lean_object* v_inst_3678_, lean_object* v_remaining_x27_3679_, lean_object* v_onAlt_3680_, lean_object* v_inst_3681_, lean_object* v___f_3682_, lean_object* v_matcherApp_3683_, lean_object* v___x_3684_, uint8_t v_useSplitter_3685_, uint8_t v_isCasesOn_3686_, lean_object* v___f_3687_, lean_object* v___x_3688_, lean_object* v___x_3689_, lean_object* v_toMonadExceptOf_3690_, lean_object* v___f_3691_, lean_object* v_numDiscrEqs_3692_, lean_object* v_____s_3693_){
_start:
{
lean_object* v_snd_3694_; lean_object* v_fst_3695_; lean_object* v___x_3697_; uint8_t v_isShared_3698_; uint8_t v_isSharedCheck_3761_; 
v_snd_3694_ = lean_ctor_get(v_____s_3693_, 1);
v_fst_3695_ = lean_ctor_get(v_____s_3693_, 0);
v_isSharedCheck_3761_ = !lean_is_exclusive(v_____s_3693_);
if (v_isSharedCheck_3761_ == 0)
{
v___x_3697_ = v_____s_3693_;
v_isShared_3698_ = v_isSharedCheck_3761_;
goto v_resetjp_3696_;
}
else
{
lean_inc(v_snd_3694_);
lean_inc(v_fst_3695_);
lean_dec(v_____s_3693_);
v___x_3697_ = lean_box(0);
v_isShared_3698_ = v_isSharedCheck_3761_;
goto v_resetjp_3696_;
}
v_resetjp_3696_:
{
lean_object* v_fst_3699_; lean_object* v___x_3701_; uint8_t v_isShared_3702_; uint8_t v_isSharedCheck_3759_; 
v_fst_3699_ = lean_ctor_get(v_snd_3694_, 0);
v_isSharedCheck_3759_ = !lean_is_exclusive(v_snd_3694_);
if (v_isSharedCheck_3759_ == 0)
{
lean_object* v_unused_3760_; 
v_unused_3760_ = lean_ctor_get(v_snd_3694_, 1);
lean_dec(v_unused_3760_);
v___x_3701_ = v_snd_3694_;
v_isShared_3702_ = v_isSharedCheck_3759_;
goto v_resetjp_3700_;
}
else
{
lean_inc(v_fst_3699_);
lean_dec(v_snd_3694_);
v___x_3701_ = lean_box(0);
v_isShared_3702_ = v_isSharedCheck_3759_;
goto v_resetjp_3700_;
}
v_resetjp_3700_:
{
lean_object* v___f_3703_; 
lean_inc(v_toBind_3673_);
lean_inc_ref(v_remaining_3672_);
lean_inc(v_onRemaining_3671_);
lean_inc(v_toPure_3670_);
lean_inc_ref(v_discrs_x27_3669_);
lean_inc_ref(v_fst_3668_);
lean_inc_ref(v_params_x27_3667_);
lean_inc_ref(v_matcherLevels_3666_);
lean_inc(v_matcherName_3665_);
lean_inc_ref(v_overlaps_3664_);
lean_inc_ref(v_snd_3663_);
lean_inc(v_uElimPos_x3f_3662_);
lean_inc_ref(v_altInfos_3661_);
lean_inc(v_numDiscrs_3660_);
lean_inc(v_numParams_3659_);
lean_inc(v_fst_3695_);
v___f_3703_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__21___boxed), 17, 16);
lean_closure_set(v___f_3703_, 0, v_fst_3695_);
lean_closure_set(v___f_3703_, 1, v_numParams_3659_);
lean_closure_set(v___f_3703_, 2, v_numDiscrs_3660_);
lean_closure_set(v___f_3703_, 3, v_altInfos_3661_);
lean_closure_set(v___f_3703_, 4, v_uElimPos_x3f_3662_);
lean_closure_set(v___f_3703_, 5, v_snd_3663_);
lean_closure_set(v___f_3703_, 6, v_overlaps_3664_);
lean_closure_set(v___f_3703_, 7, v_matcherName_3665_);
lean_closure_set(v___f_3703_, 8, v_matcherLevels_3666_);
lean_closure_set(v___f_3703_, 9, v_params_x27_3667_);
lean_closure_set(v___f_3703_, 10, v_fst_3668_);
lean_closure_set(v___f_3703_, 11, v_discrs_x27_3669_);
lean_closure_set(v___f_3703_, 12, v_toPure_3670_);
lean_closure_set(v___f_3703_, 13, v_onRemaining_3671_);
lean_closure_set(v___f_3703_, 14, v_remaining_3672_);
lean_closure_set(v___f_3703_, 15, v_toBind_3673_);
if (v_useSplitter_3685_ == 0)
{
lean_del_object(v___x_3697_);
lean_dec(v_fst_3695_);
lean_dec(v_numDiscrEqs_3692_);
lean_dec(v___f_3691_);
lean_dec_ref(v_toMonadExceptOf_3690_);
lean_dec(v___x_3689_);
lean_dec(v___x_3688_);
lean_dec(v___f_3687_);
lean_dec_ref(v_remaining_3672_);
lean_dec(v_onRemaining_3671_);
lean_dec_ref(v_overlaps_3664_);
lean_dec_ref(v_snd_3663_);
lean_dec(v_uElimPos_x3f_3662_);
lean_dec_ref(v_altInfos_3661_);
lean_dec(v_numDiscrs_3660_);
lean_dec(v_numParams_3659_);
goto v___jp_3704_;
}
else
{
if (v_isCasesOn_3686_ == 0)
{
lean_object* v_liftWith_3731_; lean_object* v_restoreM_3732_; lean_object* v___x_3733_; lean_object* v___x_3734_; lean_object* v_aux1_3735_; lean_object* v_aux1_3736_; lean_object* v_aux1_3737_; lean_object* v___x_3738_; lean_object* v___x_3739_; lean_object* v___x_3741_; 
lean_dec_ref(v___f_3703_);
lean_del_object(v___x_3701_);
lean_dec_ref(v_matcherApp_3683_);
lean_dec(v___f_3682_);
lean_dec(v___f_3676_);
v_liftWith_3731_ = lean_ctor_get(v_inst_3674_, 0);
lean_inc(v_liftWith_3731_);
v_restoreM_3732_ = lean_ctor_get(v_inst_3674_, 1);
lean_inc(v_restoreM_3732_);
lean_inc_ref(v_matcherLevels_3666_);
v___x_3733_ = lean_array_to_list(v_matcherLevels_3666_);
lean_inc(v___x_3733_);
lean_inc(v_matcherName_3665_);
v___x_3734_ = l_Lean_mkConst(v_matcherName_3665_, v___x_3733_);
v_aux1_3735_ = l_Lean_mkAppN(v___x_3734_, v_params_x27_3667_);
lean_inc_ref(v_fst_3668_);
v_aux1_3736_ = l_Lean_Expr_app___override(v_aux1_3735_, v_fst_3668_);
v_aux1_3737_ = l_Lean_mkAppN(v_aux1_3736_, v_discrs_x27_3669_);
lean_inc_ref(v_aux1_3737_);
v___x_3738_ = l_Lean_indentExpr(v_aux1_3737_);
v___x_3739_ = lean_obj_once(&l_Lean_Meta_MatcherApp_transform___redArg___lam__55___closed__3, &l_Lean_Meta_MatcherApp_transform___redArg___lam__55___closed__3_once, _init_l_Lean_Meta_MatcherApp_transform___redArg___lam__55___closed__3);
if (v_isShared_3698_ == 0)
{
lean_ctor_set_tag(v___x_3697_, 7);
lean_ctor_set(v___x_3697_, 1, v___x_3738_);
lean_ctor_set(v___x_3697_, 0, v___x_3739_);
v___x_3741_ = v___x_3697_;
goto v_reusejp_3740_;
}
else
{
lean_object* v_reuseFailAlloc_3758_; 
v_reuseFailAlloc_3758_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3758_, 0, v___x_3739_);
lean_ctor_set(v_reuseFailAlloc_3758_, 1, v___x_3738_);
v___x_3741_ = v_reuseFailAlloc_3758_;
goto v_reusejp_3740_;
}
v_reusejp_3740_:
{
lean_object* v___x_3742_; lean_object* v___x_3743_; lean_object* v___f_3744_; uint8_t v___x_3745_; lean_object* v___x_3746_; lean_object* v___x_3747_; lean_object* v___x_3748_; lean_object* v___f_3749_; lean_object* v___x_3750_; lean_object* v___x_3751_; lean_object* v___x_3752_; lean_object* v___f_3753_; lean_object* v___x_3754_; lean_object* v___x_3755_; lean_object* v___x_3756_; lean_object* v___x_3757_; 
v___x_3742_ = lean_obj_once(&l_Lean_Meta_MatcherApp_transform___redArg___lam__55___closed__5, &l_Lean_Meta_MatcherApp_transform___redArg___lam__55___closed__5_once, _init_l_Lean_Meta_MatcherApp_transform___redArg___lam__55___closed__5);
v___x_3743_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3743_, 0, v___x_3741_);
lean_ctor_set(v___x_3743_, 1, v___x_3742_);
v___f_3744_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__32), 2, 1);
lean_closure_set(v___f_3744_, 0, v___x_3743_);
v___x_3745_ = 0;
v___x_3746_ = lean_box(v___x_3677_);
v___x_3747_ = lean_box(v_useSplitter_3685_);
v___x_3748_ = lean_box(v___x_3745_);
lean_inc_ref(v_aux1_3737_);
lean_inc(v_restoreM_3732_);
lean_inc(v_liftWith_3731_);
lean_inc(v_inst_3678_);
lean_inc_n(v_toBind_3673_, 2);
v___f_3749_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__52___boxed), 39, 38);
lean_closure_set(v___f_3749_, 0, v_alts_3675_);
lean_closure_set(v___f_3749_, 1, v_toPure_3670_);
lean_closure_set(v___f_3749_, 2, v_toBind_3673_);
lean_closure_set(v___f_3749_, 3, v___f_3687_);
lean_closure_set(v___f_3749_, 4, v___x_3684_);
lean_closure_set(v___f_3749_, 5, v___x_3688_);
lean_closure_set(v___f_3749_, 6, v_inst_3678_);
lean_closure_set(v___f_3749_, 7, v___x_3689_);
lean_closure_set(v___f_3749_, 8, v_toMonadExceptOf_3690_);
lean_closure_set(v___f_3749_, 9, v___x_3746_);
lean_closure_set(v___f_3749_, 10, v___x_3747_);
lean_closure_set(v___f_3749_, 11, v_onAlt_3680_);
lean_closure_set(v___f_3749_, 12, v___f_3691_);
lean_closure_set(v___f_3749_, 13, v_fst_3699_);
lean_closure_set(v___f_3749_, 14, v_inst_3674_);
lean_closure_set(v___f_3749_, 15, v_inst_3681_);
lean_closure_set(v___f_3749_, 16, v_numDiscrEqs_3692_);
lean_closure_set(v___f_3749_, 17, v___x_3733_);
lean_closure_set(v___f_3749_, 18, v_params_x27_3667_);
lean_closure_set(v___f_3749_, 19, v_fst_3668_);
lean_closure_set(v___f_3749_, 20, v_discrs_x27_3669_);
lean_closure_set(v___f_3749_, 21, v_fst_3695_);
lean_closure_set(v___f_3749_, 22, v_numParams_3659_);
lean_closure_set(v___f_3749_, 23, v_numDiscrs_3660_);
lean_closure_set(v___f_3749_, 24, v_altInfos_3661_);
lean_closure_set(v___f_3749_, 25, v_uElimPos_x3f_3662_);
lean_closure_set(v___f_3749_, 26, v_snd_3663_);
lean_closure_set(v___f_3749_, 27, v_overlaps_3664_);
lean_closure_set(v___f_3749_, 28, v_matcherLevels_3666_);
lean_closure_set(v___f_3749_, 29, v_onRemaining_3671_);
lean_closure_set(v___f_3749_, 30, v_remaining_3672_);
lean_closure_set(v___f_3749_, 31, v_remaining_x27_3679_);
lean_closure_set(v___f_3749_, 32, v___x_3742_);
lean_closure_set(v___f_3749_, 33, v___x_3748_);
lean_closure_set(v___f_3749_, 34, v_liftWith_3731_);
lean_closure_set(v___f_3749_, 35, v_restoreM_3732_);
lean_closure_set(v___f_3749_, 36, v_matcherName_3665_);
lean_closure_set(v___f_3749_, 37, v_aux1_3737_);
v___x_3750_ = lean_box(v___x_3745_);
v___x_3751_ = lean_alloc_closure((void*)(l_Lean_Meta_check___boxed), 7, 2);
lean_closure_set(v___x_3751_, 0, v_aux1_3737_);
lean_closure_set(v___x_3751_, 1, v___x_3750_);
v___x_3752_ = lean_apply_2(v_inst_3678_, lean_box(0), v___x_3751_);
v___f_3753_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__33___boxed), 8, 2);
lean_closure_set(v___f_3753_, 0, v___x_3752_);
lean_closure_set(v___f_3753_, 1, v___f_3744_);
v___x_3754_ = lean_apply_2(v_liftWith_3731_, lean_box(0), v___f_3753_);
v___x_3755_ = lean_apply_1(v_restoreM_3732_, lean_box(0));
v___x_3756_ = lean_apply_4(v_toBind_3673_, lean_box(0), lean_box(0), v___x_3754_, v___x_3755_);
v___x_3757_ = lean_apply_4(v_toBind_3673_, lean_box(0), lean_box(0), v___x_3756_, v___f_3749_);
return v___x_3757_;
}
}
else
{
lean_del_object(v___x_3697_);
lean_dec(v_fst_3695_);
lean_dec(v_numDiscrEqs_3692_);
lean_dec(v___f_3691_);
lean_dec_ref(v_toMonadExceptOf_3690_);
lean_dec(v___x_3689_);
lean_dec(v___x_3688_);
lean_dec(v___f_3687_);
lean_dec_ref(v_remaining_3672_);
lean_dec(v_onRemaining_3671_);
lean_dec_ref(v_overlaps_3664_);
lean_dec_ref(v_snd_3663_);
lean_dec(v_uElimPos_x3f_3662_);
lean_dec_ref(v_altInfos_3661_);
lean_dec(v_numDiscrs_3660_);
lean_dec(v_numParams_3659_);
goto v___jp_3704_;
}
}
v___jp_3704_:
{
lean_object* v_liftWith_3705_; lean_object* v_restoreM_3706_; lean_object* v___x_3707_; lean_object* v___x_3708_; lean_object* v_aux_3709_; lean_object* v_aux_3710_; lean_object* v_aux_3711_; lean_object* v___x_3712_; uint8_t v___x_3713_; lean_object* v___x_3714_; lean_object* v___x_3715_; lean_object* v___f_3716_; lean_object* v___x_3717_; lean_object* v___x_3719_; 
v_liftWith_3705_ = lean_ctor_get(v_inst_3674_, 0);
lean_inc(v_liftWith_3705_);
v_restoreM_3706_ = lean_ctor_get(v_inst_3674_, 1);
lean_inc(v_restoreM_3706_);
v___x_3707_ = lean_array_to_list(v_matcherLevels_3666_);
v___x_3708_ = l_Lean_mkConst(v_matcherName_3665_, v___x_3707_);
v_aux_3709_ = l_Lean_mkAppN(v___x_3708_, v_params_x27_3667_);
lean_dec_ref(v_params_x27_3667_);
v_aux_3710_ = l_Lean_Expr_app___override(v_aux_3709_, v_fst_3668_);
v_aux_3711_ = l_Lean_mkAppN(v_aux_3710_, v_discrs_x27_3669_);
lean_dec_ref(v_discrs_x27_3669_);
lean_inc_ref_n(v_aux_3711_, 2);
v___x_3712_ = l_Lean_indentExpr(v_aux_3711_);
v___x_3713_ = 1;
v___x_3714_ = lean_box(v___x_3677_);
v___x_3715_ = lean_box(v___x_3713_);
lean_inc(v_inst_3678_);
lean_inc(v_toBind_3673_);
v___f_3716_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__31___boxed), 18, 17);
lean_closure_set(v___f_3716_, 0, v_alts_3675_);
lean_closure_set(v___f_3716_, 1, v_toPure_3670_);
lean_closure_set(v___f_3716_, 2, v_toBind_3673_);
lean_closure_set(v___f_3716_, 3, v___f_3676_);
lean_closure_set(v___f_3716_, 4, v___x_3714_);
lean_closure_set(v___f_3716_, 5, v___x_3715_);
lean_closure_set(v___f_3716_, 6, v_inst_3678_);
lean_closure_set(v___f_3716_, 7, v_remaining_x27_3679_);
lean_closure_set(v___f_3716_, 8, v_onAlt_3680_);
lean_closure_set(v___f_3716_, 9, v_inst_3674_);
lean_closure_set(v___f_3716_, 10, v_inst_3681_);
lean_closure_set(v___f_3716_, 11, v___f_3682_);
lean_closure_set(v___f_3716_, 12, v_fst_3699_);
lean_closure_set(v___f_3716_, 13, v_matcherApp_3683_);
lean_closure_set(v___f_3716_, 14, v___x_3684_);
lean_closure_set(v___f_3716_, 15, v___f_3703_);
lean_closure_set(v___f_3716_, 16, v_aux_3711_);
v___x_3717_ = lean_obj_once(&l_Lean_Meta_MatcherApp_transform___redArg___lam__55___closed__1, &l_Lean_Meta_MatcherApp_transform___redArg___lam__55___closed__1_once, _init_l_Lean_Meta_MatcherApp_transform___redArg___lam__55___closed__1);
if (v_isShared_3702_ == 0)
{
lean_ctor_set_tag(v___x_3701_, 7);
lean_ctor_set(v___x_3701_, 1, v___x_3712_);
lean_ctor_set(v___x_3701_, 0, v___x_3717_);
v___x_3719_ = v___x_3701_;
goto v_reusejp_3718_;
}
else
{
lean_object* v_reuseFailAlloc_3730_; 
v_reuseFailAlloc_3730_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3730_, 0, v___x_3717_);
lean_ctor_set(v_reuseFailAlloc_3730_, 1, v___x_3712_);
v___x_3719_ = v_reuseFailAlloc_3730_;
goto v_reusejp_3718_;
}
v_reusejp_3718_:
{
lean_object* v___f_3720_; uint8_t v___x_3721_; lean_object* v___x_3722_; lean_object* v___x_3723_; lean_object* v___x_3724_; lean_object* v___f_3725_; lean_object* v___x_3726_; lean_object* v___x_3727_; lean_object* v___x_3728_; lean_object* v___x_3729_; 
v___f_3720_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__32), 2, 1);
lean_closure_set(v___f_3720_, 0, v___x_3719_);
v___x_3721_ = 0;
v___x_3722_ = lean_box(v___x_3721_);
v___x_3723_ = lean_alloc_closure((void*)(l_Lean_Meta_check___boxed), 7, 2);
lean_closure_set(v___x_3723_, 0, v_aux_3711_);
lean_closure_set(v___x_3723_, 1, v___x_3722_);
v___x_3724_ = lean_apply_2(v_inst_3678_, lean_box(0), v___x_3723_);
v___f_3725_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__33___boxed), 8, 2);
lean_closure_set(v___f_3725_, 0, v___x_3724_);
lean_closure_set(v___f_3725_, 1, v___f_3720_);
v___x_3726_ = lean_apply_2(v_liftWith_3705_, lean_box(0), v___f_3725_);
v___x_3727_ = lean_apply_1(v_restoreM_3706_, lean_box(0));
lean_inc(v_toBind_3673_);
v___x_3728_ = lean_apply_4(v_toBind_3673_, lean_box(0), lean_box(0), v___x_3726_, v___x_3727_);
v___x_3729_ = lean_apply_4(v_toBind_3673_, lean_box(0), lean_box(0), v___x_3728_, v___f_3716_);
return v___x_3729_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__55___boxed(lean_object** _args){
lean_object* v_numParams_3762_ = _args[0];
lean_object* v_numDiscrs_3763_ = _args[1];
lean_object* v_altInfos_3764_ = _args[2];
lean_object* v_uElimPos_x3f_3765_ = _args[3];
lean_object* v_snd_3766_ = _args[4];
lean_object* v_overlaps_3767_ = _args[5];
lean_object* v_matcherName_3768_ = _args[6];
lean_object* v_matcherLevels_3769_ = _args[7];
lean_object* v_params_x27_3770_ = _args[8];
lean_object* v_fst_3771_ = _args[9];
lean_object* v_discrs_x27_3772_ = _args[10];
lean_object* v_toPure_3773_ = _args[11];
lean_object* v_onRemaining_3774_ = _args[12];
lean_object* v_remaining_3775_ = _args[13];
lean_object* v_toBind_3776_ = _args[14];
lean_object* v_inst_3777_ = _args[15];
lean_object* v_alts_3778_ = _args[16];
lean_object* v___f_3779_ = _args[17];
lean_object* v___x_3780_ = _args[18];
lean_object* v_inst_3781_ = _args[19];
lean_object* v_remaining_x27_3782_ = _args[20];
lean_object* v_onAlt_3783_ = _args[21];
lean_object* v_inst_3784_ = _args[22];
lean_object* v___f_3785_ = _args[23];
lean_object* v_matcherApp_3786_ = _args[24];
lean_object* v___x_3787_ = _args[25];
lean_object* v_useSplitter_3788_ = _args[26];
lean_object* v_isCasesOn_3789_ = _args[27];
lean_object* v___f_3790_ = _args[28];
lean_object* v___x_3791_ = _args[29];
lean_object* v___x_3792_ = _args[30];
lean_object* v_toMonadExceptOf_3793_ = _args[31];
lean_object* v___f_3794_ = _args[32];
lean_object* v_numDiscrEqs_3795_ = _args[33];
lean_object* v_____s_3796_ = _args[34];
_start:
{
uint8_t v___x_14423__boxed_3797_; uint8_t v_useSplitter_boxed_3798_; uint8_t v_isCasesOn_boxed_3799_; lean_object* v_res_3800_; 
v___x_14423__boxed_3797_ = lean_unbox(v___x_3780_);
v_useSplitter_boxed_3798_ = lean_unbox(v_useSplitter_3788_);
v_isCasesOn_boxed_3799_ = lean_unbox(v_isCasesOn_3789_);
v_res_3800_ = l_Lean_Meta_MatcherApp_transform___redArg___lam__55(v_numParams_3762_, v_numDiscrs_3763_, v_altInfos_3764_, v_uElimPos_x3f_3765_, v_snd_3766_, v_overlaps_3767_, v_matcherName_3768_, v_matcherLevels_3769_, v_params_x27_3770_, v_fst_3771_, v_discrs_x27_3772_, v_toPure_3773_, v_onRemaining_3774_, v_remaining_3775_, v_toBind_3776_, v_inst_3777_, v_alts_3778_, v___f_3779_, v___x_14423__boxed_3797_, v_inst_3781_, v_remaining_x27_3782_, v_onAlt_3783_, v_inst_3784_, v___f_3785_, v_matcherApp_3786_, v___x_3787_, v_useSplitter_boxed_3798_, v_isCasesOn_boxed_3799_, v___f_3790_, v___x_3791_, v___x_3792_, v_toMonadExceptOf_3793_, v___f_3794_, v_numDiscrEqs_3795_, v_____s_3796_);
return v_res_3800_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__54(lean_object* v_numParams_3801_, lean_object* v_numDiscrs_3802_, lean_object* v_altInfos_3803_, lean_object* v_uElimPos_x3f_3804_, lean_object* v_snd_3805_, lean_object* v_overlaps_3806_, lean_object* v_matcherName_3807_, lean_object* v_params_x27_3808_, lean_object* v_fst_3809_, lean_object* v_discrs_x27_3810_, lean_object* v_toPure_3811_, lean_object* v_onRemaining_3812_, lean_object* v_remaining_3813_, lean_object* v_toBind_3814_, lean_object* v_inst_3815_, lean_object* v_alts_3816_, lean_object* v___f_3817_, uint8_t v___x_3818_, lean_object* v_inst_3819_, lean_object* v_onAlt_3820_, lean_object* v_inst_3821_, lean_object* v___f_3822_, lean_object* v_matcherApp_3823_, uint8_t v_useSplitter_3824_, uint8_t v_isCasesOn_3825_, lean_object* v___f_3826_, lean_object* v___x_3827_, lean_object* v___x_3828_, lean_object* v_toMonadExceptOf_3829_, lean_object* v___f_3830_, lean_object* v_numDiscrEqs_3831_, lean_object* v_fst_3832_, lean_object* v___f_3833_, lean_object* v_matcherLevels_3834_){
_start:
{
lean_object* v___x_3835_; lean_object* v_remaining_x27_3836_; lean_object* v___x_3837_; lean_object* v___x_3838_; lean_object* v___x_3839_; lean_object* v___f_3840_; lean_object* v___x_3841_; lean_object* v___x_3842_; lean_object* v___x_3843_; lean_object* v___x_3844_; lean_object* v___x_3845_; lean_object* v___x_3846_; size_t v_sz_3847_; size_t v___x_3848_; lean_object* v___x_3849_; lean_object* v___x_3850_; 
v___x_3835_ = lean_unsigned_to_nat(0u);
v_remaining_x27_3836_ = ((lean_object*)(l_Lean_Meta_MatcherApp_refineThrough___lam__0___closed__0));
v___x_3837_ = lean_box(v___x_3818_);
v___x_3838_ = lean_box(v_useSplitter_3824_);
v___x_3839_ = lean_box(v_isCasesOn_3825_);
lean_inc_ref(v_inst_3821_);
lean_inc(v_toBind_3814_);
lean_inc_ref(v_discrs_x27_3810_);
v___f_3840_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__55___boxed), 35, 34);
lean_closure_set(v___f_3840_, 0, v_numParams_3801_);
lean_closure_set(v___f_3840_, 1, v_numDiscrs_3802_);
lean_closure_set(v___f_3840_, 2, v_altInfos_3803_);
lean_closure_set(v___f_3840_, 3, v_uElimPos_x3f_3804_);
lean_closure_set(v___f_3840_, 4, v_snd_3805_);
lean_closure_set(v___f_3840_, 5, v_overlaps_3806_);
lean_closure_set(v___f_3840_, 6, v_matcherName_3807_);
lean_closure_set(v___f_3840_, 7, v_matcherLevels_3834_);
lean_closure_set(v___f_3840_, 8, v_params_x27_3808_);
lean_closure_set(v___f_3840_, 9, v_fst_3809_);
lean_closure_set(v___f_3840_, 10, v_discrs_x27_3810_);
lean_closure_set(v___f_3840_, 11, v_toPure_3811_);
lean_closure_set(v___f_3840_, 12, v_onRemaining_3812_);
lean_closure_set(v___f_3840_, 13, v_remaining_3813_);
lean_closure_set(v___f_3840_, 14, v_toBind_3814_);
lean_closure_set(v___f_3840_, 15, v_inst_3815_);
lean_closure_set(v___f_3840_, 16, v_alts_3816_);
lean_closure_set(v___f_3840_, 17, v___f_3817_);
lean_closure_set(v___f_3840_, 18, v___x_3837_);
lean_closure_set(v___f_3840_, 19, v_inst_3819_);
lean_closure_set(v___f_3840_, 20, v_remaining_x27_3836_);
lean_closure_set(v___f_3840_, 21, v_onAlt_3820_);
lean_closure_set(v___f_3840_, 22, v_inst_3821_);
lean_closure_set(v___f_3840_, 23, v___f_3822_);
lean_closure_set(v___f_3840_, 24, v_matcherApp_3823_);
lean_closure_set(v___f_3840_, 25, v___x_3835_);
lean_closure_set(v___f_3840_, 26, v___x_3838_);
lean_closure_set(v___f_3840_, 27, v___x_3839_);
lean_closure_set(v___f_3840_, 28, v___f_3826_);
lean_closure_set(v___f_3840_, 29, v___x_3827_);
lean_closure_set(v___f_3840_, 30, v___x_3828_);
lean_closure_set(v___f_3840_, 31, v_toMonadExceptOf_3829_);
lean_closure_set(v___f_3840_, 32, v___f_3830_);
lean_closure_set(v___f_3840_, 33, v_numDiscrEqs_3831_);
v___x_3841_ = l_Array_reverse___redArg(v_fst_3832_);
v___x_3842_ = lean_array_get_size(v___x_3841_);
v___x_3843_ = l_Array_toSubarray___redArg(v___x_3841_, v___x_3835_, v___x_3842_);
v___x_3844_ = l_Array_reverse___redArg(v_discrs_x27_3810_);
v___x_3845_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3845_, 0, v___x_3835_);
lean_ctor_set(v___x_3845_, 1, v___x_3843_);
v___x_3846_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3846_, 0, v_remaining_x27_3836_);
lean_ctor_set(v___x_3846_, 1, v___x_3845_);
v_sz_3847_ = lean_array_size(v___x_3844_);
v___x_3848_ = ((size_t)0ULL);
v___x_3849_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v_inst_3821_, v___x_3844_, v___f_3833_, v_sz_3847_, v___x_3848_, v___x_3846_);
v___x_3850_ = lean_apply_4(v_toBind_3814_, lean_box(0), lean_box(0), v___x_3849_, v___f_3840_);
return v___x_3850_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__54___boxed(lean_object** _args){
lean_object* v_numParams_3851_ = _args[0];
lean_object* v_numDiscrs_3852_ = _args[1];
lean_object* v_altInfos_3853_ = _args[2];
lean_object* v_uElimPos_x3f_3854_ = _args[3];
lean_object* v_snd_3855_ = _args[4];
lean_object* v_overlaps_3856_ = _args[5];
lean_object* v_matcherName_3857_ = _args[6];
lean_object* v_params_x27_3858_ = _args[7];
lean_object* v_fst_3859_ = _args[8];
lean_object* v_discrs_x27_3860_ = _args[9];
lean_object* v_toPure_3861_ = _args[10];
lean_object* v_onRemaining_3862_ = _args[11];
lean_object* v_remaining_3863_ = _args[12];
lean_object* v_toBind_3864_ = _args[13];
lean_object* v_inst_3865_ = _args[14];
lean_object* v_alts_3866_ = _args[15];
lean_object* v___f_3867_ = _args[16];
lean_object* v___x_3868_ = _args[17];
lean_object* v_inst_3869_ = _args[18];
lean_object* v_onAlt_3870_ = _args[19];
lean_object* v_inst_3871_ = _args[20];
lean_object* v___f_3872_ = _args[21];
lean_object* v_matcherApp_3873_ = _args[22];
lean_object* v_useSplitter_3874_ = _args[23];
lean_object* v_isCasesOn_3875_ = _args[24];
lean_object* v___f_3876_ = _args[25];
lean_object* v___x_3877_ = _args[26];
lean_object* v___x_3878_ = _args[27];
lean_object* v_toMonadExceptOf_3879_ = _args[28];
lean_object* v___f_3880_ = _args[29];
lean_object* v_numDiscrEqs_3881_ = _args[30];
lean_object* v_fst_3882_ = _args[31];
lean_object* v___f_3883_ = _args[32];
lean_object* v_matcherLevels_3884_ = _args[33];
_start:
{
uint8_t v___x_14585__boxed_3885_; uint8_t v_useSplitter_boxed_3886_; uint8_t v_isCasesOn_boxed_3887_; lean_object* v_res_3888_; 
v___x_14585__boxed_3885_ = lean_unbox(v___x_3868_);
v_useSplitter_boxed_3886_ = lean_unbox(v_useSplitter_3874_);
v_isCasesOn_boxed_3887_ = lean_unbox(v_isCasesOn_3875_);
v_res_3888_ = l_Lean_Meta_MatcherApp_transform___redArg___lam__54(v_numParams_3851_, v_numDiscrs_3852_, v_altInfos_3853_, v_uElimPos_x3f_3854_, v_snd_3855_, v_overlaps_3856_, v_matcherName_3857_, v_params_x27_3858_, v_fst_3859_, v_discrs_x27_3860_, v_toPure_3861_, v_onRemaining_3862_, v_remaining_3863_, v_toBind_3864_, v_inst_3865_, v_alts_3866_, v___f_3867_, v___x_14585__boxed_3885_, v_inst_3869_, v_onAlt_3870_, v_inst_3871_, v___f_3872_, v_matcherApp_3873_, v_useSplitter_boxed_3886_, v_isCasesOn_boxed_3887_, v___f_3876_, v___x_3877_, v___x_3878_, v_toMonadExceptOf_3879_, v___f_3880_, v_numDiscrEqs_3881_, v_fst_3882_, v___f_3883_, v_matcherLevels_3884_);
return v_res_3888_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__56(lean_object* v___f_3889_, lean_object* v_matcherLevels_3890_){
_start:
{
lean_object* v___x_3891_; 
v___x_3891_ = lean_apply_1(v___f_3889_, v_matcherLevels_3890_);
return v___x_3891_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__58(lean_object* v_toMatcherInfo_3892_, lean_object* v_matcherName_3893_, lean_object* v_params_x27_3894_, lean_object* v_discrs_x27_3895_, lean_object* v_toPure_3896_, lean_object* v_onRemaining_3897_, lean_object* v_remaining_3898_, lean_object* v_toBind_3899_, lean_object* v_inst_3900_, lean_object* v_alts_3901_, lean_object* v___f_3902_, uint8_t v___x_3903_, lean_object* v_inst_3904_, lean_object* v_onAlt_3905_, lean_object* v_inst_3906_, lean_object* v___f_3907_, lean_object* v_matcherApp_3908_, uint8_t v_useSplitter_3909_, uint8_t v_isCasesOn_3910_, lean_object* v___f_3911_, lean_object* v___x_3912_, lean_object* v___x_3913_, lean_object* v_toMonadExceptOf_3914_, lean_object* v___f_3915_, lean_object* v_numDiscrEqs_3916_, lean_object* v___f_3917_, lean_object* v_matcherLevels_3918_, lean_object* v_____x_3919_){
_start:
{
lean_object* v_snd_3920_; lean_object* v_snd_3921_; lean_object* v_fst_3922_; lean_object* v_fst_3923_; lean_object* v_fst_3924_; lean_object* v_snd_3925_; lean_object* v_numParams_3926_; lean_object* v_numDiscrs_3927_; lean_object* v_altInfos_3928_; lean_object* v_uElimPos_x3f_3929_; lean_object* v_overlaps_3930_; lean_object* v___x_3931_; lean_object* v___x_3932_; lean_object* v___x_3933_; lean_object* v___f_3934_; 
v_snd_3920_ = lean_ctor_get(v_____x_3919_, 1);
lean_inc(v_snd_3920_);
v_snd_3921_ = lean_ctor_get(v_snd_3920_, 1);
lean_inc(v_snd_3921_);
v_fst_3922_ = lean_ctor_get(v_____x_3919_, 0);
lean_inc(v_fst_3922_);
lean_dec_ref(v_____x_3919_);
v_fst_3923_ = lean_ctor_get(v_snd_3920_, 0);
lean_inc(v_fst_3923_);
lean_dec(v_snd_3920_);
v_fst_3924_ = lean_ctor_get(v_snd_3921_, 0);
lean_inc(v_fst_3924_);
v_snd_3925_ = lean_ctor_get(v_snd_3921_, 1);
lean_inc(v_snd_3925_);
lean_dec(v_snd_3921_);
v_numParams_3926_ = lean_ctor_get(v_toMatcherInfo_3892_, 0);
lean_inc(v_numParams_3926_);
v_numDiscrs_3927_ = lean_ctor_get(v_toMatcherInfo_3892_, 1);
lean_inc(v_numDiscrs_3927_);
v_altInfos_3928_ = lean_ctor_get(v_toMatcherInfo_3892_, 2);
lean_inc_ref(v_altInfos_3928_);
v_uElimPos_x3f_3929_ = lean_ctor_get(v_toMatcherInfo_3892_, 3);
lean_inc_n(v_uElimPos_x3f_3929_, 2);
v_overlaps_3930_ = lean_ctor_get(v_toMatcherInfo_3892_, 5);
lean_inc_ref(v_overlaps_3930_);
lean_dec_ref(v_toMatcherInfo_3892_);
v___x_3931_ = lean_box(v___x_3903_);
v___x_3932_ = lean_box(v_useSplitter_3909_);
v___x_3933_ = lean_box(v_isCasesOn_3910_);
lean_inc(v_toBind_3899_);
lean_inc(v_toPure_3896_);
v___f_3934_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__54___boxed), 34, 33);
lean_closure_set(v___f_3934_, 0, v_numParams_3926_);
lean_closure_set(v___f_3934_, 1, v_numDiscrs_3927_);
lean_closure_set(v___f_3934_, 2, v_altInfos_3928_);
lean_closure_set(v___f_3934_, 3, v_uElimPos_x3f_3929_);
lean_closure_set(v___f_3934_, 4, v_snd_3925_);
lean_closure_set(v___f_3934_, 5, v_overlaps_3930_);
lean_closure_set(v___f_3934_, 6, v_matcherName_3893_);
lean_closure_set(v___f_3934_, 7, v_params_x27_3894_);
lean_closure_set(v___f_3934_, 8, v_fst_3922_);
lean_closure_set(v___f_3934_, 9, v_discrs_x27_3895_);
lean_closure_set(v___f_3934_, 10, v_toPure_3896_);
lean_closure_set(v___f_3934_, 11, v_onRemaining_3897_);
lean_closure_set(v___f_3934_, 12, v_remaining_3898_);
lean_closure_set(v___f_3934_, 13, v_toBind_3899_);
lean_closure_set(v___f_3934_, 14, v_inst_3900_);
lean_closure_set(v___f_3934_, 15, v_alts_3901_);
lean_closure_set(v___f_3934_, 16, v___f_3902_);
lean_closure_set(v___f_3934_, 17, v___x_3931_);
lean_closure_set(v___f_3934_, 18, v_inst_3904_);
lean_closure_set(v___f_3934_, 19, v_onAlt_3905_);
lean_closure_set(v___f_3934_, 20, v_inst_3906_);
lean_closure_set(v___f_3934_, 21, v___f_3907_);
lean_closure_set(v___f_3934_, 22, v_matcherApp_3908_);
lean_closure_set(v___f_3934_, 23, v___x_3932_);
lean_closure_set(v___f_3934_, 24, v___x_3933_);
lean_closure_set(v___f_3934_, 25, v___f_3911_);
lean_closure_set(v___f_3934_, 26, v___x_3912_);
lean_closure_set(v___f_3934_, 27, v___x_3913_);
lean_closure_set(v___f_3934_, 28, v_toMonadExceptOf_3914_);
lean_closure_set(v___f_3934_, 29, v___f_3915_);
lean_closure_set(v___f_3934_, 30, v_numDiscrEqs_3916_);
lean_closure_set(v___f_3934_, 31, v_fst_3924_);
lean_closure_set(v___f_3934_, 32, v___f_3917_);
if (lean_obj_tag(v_uElimPos_x3f_3929_) == 0)
{
lean_object* v___f_3935_; lean_object* v___x_3936_; lean_object* v___x_3937_; 
lean_dec(v_fst_3923_);
v___f_3935_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__56), 2, 1);
lean_closure_set(v___f_3935_, 0, v___f_3934_);
v___x_3936_ = lean_apply_2(v_toPure_3896_, lean_box(0), v_matcherLevels_3918_);
v___x_3937_ = lean_apply_4(v_toBind_3899_, lean_box(0), lean_box(0), v___x_3936_, v___f_3935_);
return v___x_3937_;
}
else
{
lean_object* v_val_3938_; lean_object* v___f_3939_; lean_object* v___x_3940_; lean_object* v___x_3941_; lean_object* v___x_3942_; 
v_val_3938_ = lean_ctor_get(v_uElimPos_x3f_3929_, 0);
lean_inc(v_val_3938_);
lean_dec_ref_known(v_uElimPos_x3f_3929_, 1);
v___f_3939_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__56), 2, 1);
lean_closure_set(v___f_3939_, 0, v___f_3934_);
v___x_3940_ = lean_array_set(v_matcherLevels_3918_, v_val_3938_, v_fst_3923_);
lean_dec(v_val_3938_);
v___x_3941_ = lean_apply_2(v_toPure_3896_, lean_box(0), v___x_3940_);
v___x_3942_ = lean_apply_4(v_toBind_3899_, lean_box(0), lean_box(0), v___x_3941_, v___f_3939_);
return v___x_3942_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__58___boxed(lean_object** _args){
lean_object* v_toMatcherInfo_3943_ = _args[0];
lean_object* v_matcherName_3944_ = _args[1];
lean_object* v_params_x27_3945_ = _args[2];
lean_object* v_discrs_x27_3946_ = _args[3];
lean_object* v_toPure_3947_ = _args[4];
lean_object* v_onRemaining_3948_ = _args[5];
lean_object* v_remaining_3949_ = _args[6];
lean_object* v_toBind_3950_ = _args[7];
lean_object* v_inst_3951_ = _args[8];
lean_object* v_alts_3952_ = _args[9];
lean_object* v___f_3953_ = _args[10];
lean_object* v___x_3954_ = _args[11];
lean_object* v_inst_3955_ = _args[12];
lean_object* v_onAlt_3956_ = _args[13];
lean_object* v_inst_3957_ = _args[14];
lean_object* v___f_3958_ = _args[15];
lean_object* v_matcherApp_3959_ = _args[16];
lean_object* v_useSplitter_3960_ = _args[17];
lean_object* v_isCasesOn_3961_ = _args[18];
lean_object* v___f_3962_ = _args[19];
lean_object* v___x_3963_ = _args[20];
lean_object* v___x_3964_ = _args[21];
lean_object* v_toMonadExceptOf_3965_ = _args[22];
lean_object* v___f_3966_ = _args[23];
lean_object* v_numDiscrEqs_3967_ = _args[24];
lean_object* v___f_3968_ = _args[25];
lean_object* v_matcherLevels_3969_ = _args[26];
lean_object* v_____x_3970_ = _args[27];
_start:
{
uint8_t v___x_14657__boxed_3971_; uint8_t v_useSplitter_boxed_3972_; uint8_t v_isCasesOn_boxed_3973_; lean_object* v_res_3974_; 
v___x_14657__boxed_3971_ = lean_unbox(v___x_3954_);
v_useSplitter_boxed_3972_ = lean_unbox(v_useSplitter_3960_);
v_isCasesOn_boxed_3973_ = lean_unbox(v_isCasesOn_3961_);
v_res_3974_ = l_Lean_Meta_MatcherApp_transform___redArg___lam__58(v_toMatcherInfo_3943_, v_matcherName_3944_, v_params_x27_3945_, v_discrs_x27_3946_, v_toPure_3947_, v_onRemaining_3948_, v_remaining_3949_, v_toBind_3950_, v_inst_3951_, v_alts_3952_, v___f_3953_, v___x_14657__boxed_3971_, v_inst_3955_, v_onAlt_3956_, v_inst_3957_, v___f_3958_, v_matcherApp_3959_, v_useSplitter_boxed_3972_, v_isCasesOn_boxed_3973_, v___f_3962_, v___x_3963_, v___x_3964_, v_toMonadExceptOf_3965_, v___f_3966_, v_numDiscrEqs_3967_, v___f_3968_, v_matcherLevels_3969_, v_____x_3970_);
return v_res_3974_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__57(lean_object* v_toPure_3975_, lean_object* v_inst_3976_, lean_object* v_toBind_3977_, lean_object* v_toMatcherInfo_3978_, lean_object* v_inst_3979_, lean_object* v___f_3980_, lean_object* v_onMotive_3981_, lean_object* v_discrs_3982_, lean_object* v_inst_3983_, lean_object* v_matcherName_3984_, lean_object* v_params_x27_3985_, lean_object* v_onRemaining_3986_, lean_object* v_remaining_3987_, lean_object* v_inst_3988_, lean_object* v_alts_3989_, lean_object* v___f_3990_, lean_object* v_onAlt_3991_, lean_object* v___f_3992_, lean_object* v_matcherApp_3993_, uint8_t v_useSplitter_3994_, uint8_t v_isCasesOn_3995_, lean_object* v___f_3996_, lean_object* v___x_3997_, lean_object* v___x_3998_, lean_object* v_toMonadExceptOf_3999_, lean_object* v___f_4000_, lean_object* v_numDiscrEqs_4001_, lean_object* v___f_4002_, lean_object* v_matcherLevels_4003_, lean_object* v_motive_4004_, lean_object* v_discrs_x27_4005_){
_start:
{
lean_object* v___f_4006_; uint8_t v___x_4007_; lean_object* v___x_4008_; lean_object* v___x_4009_; lean_object* v___x_4010_; lean_object* v___f_4011_; lean_object* v___x_4012_; lean_object* v___x_4013_; 
lean_inc_ref_n(v_inst_3979_, 2);
lean_inc_ref(v_discrs_x27_4005_);
lean_inc_ref(v_toMatcherInfo_3978_);
lean_inc_n(v_toBind_3977_, 2);
lean_inc(v_inst_3976_);
lean_inc(v_toPure_3975_);
v___f_4006_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__19___boxed), 12, 10);
lean_closure_set(v___f_4006_, 0, v_toPure_3975_);
lean_closure_set(v___f_4006_, 1, v_inst_3976_);
lean_closure_set(v___f_4006_, 2, v_toBind_3977_);
lean_closure_set(v___f_4006_, 3, v_toMatcherInfo_3978_);
lean_closure_set(v___f_4006_, 4, v_discrs_x27_4005_);
lean_closure_set(v___f_4006_, 5, v_inst_3979_);
lean_closure_set(v___f_4006_, 6, v___f_3980_);
lean_closure_set(v___f_4006_, 7, v_onMotive_3981_);
lean_closure_set(v___f_4006_, 8, v_discrs_3982_);
lean_closure_set(v___f_4006_, 9, v_inst_3983_);
v___x_4007_ = 0;
v___x_4008_ = lean_box(v___x_4007_);
v___x_4009_ = lean_box(v_useSplitter_3994_);
v___x_4010_ = lean_box(v_isCasesOn_3995_);
lean_inc_ref(v_inst_3988_);
v___f_4011_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__58___boxed), 28, 27);
lean_closure_set(v___f_4011_, 0, v_toMatcherInfo_3978_);
lean_closure_set(v___f_4011_, 1, v_matcherName_3984_);
lean_closure_set(v___f_4011_, 2, v_params_x27_3985_);
lean_closure_set(v___f_4011_, 3, v_discrs_x27_4005_);
lean_closure_set(v___f_4011_, 4, v_toPure_3975_);
lean_closure_set(v___f_4011_, 5, v_onRemaining_3986_);
lean_closure_set(v___f_4011_, 6, v_remaining_3987_);
lean_closure_set(v___f_4011_, 7, v_toBind_3977_);
lean_closure_set(v___f_4011_, 8, v_inst_3988_);
lean_closure_set(v___f_4011_, 9, v_alts_3989_);
lean_closure_set(v___f_4011_, 10, v___f_3990_);
lean_closure_set(v___f_4011_, 11, v___x_4008_);
lean_closure_set(v___f_4011_, 12, v_inst_3976_);
lean_closure_set(v___f_4011_, 13, v_onAlt_3991_);
lean_closure_set(v___f_4011_, 14, v_inst_3979_);
lean_closure_set(v___f_4011_, 15, v___f_3992_);
lean_closure_set(v___f_4011_, 16, v_matcherApp_3993_);
lean_closure_set(v___f_4011_, 17, v___x_4009_);
lean_closure_set(v___f_4011_, 18, v___x_4010_);
lean_closure_set(v___f_4011_, 19, v___f_3996_);
lean_closure_set(v___f_4011_, 20, v___x_3997_);
lean_closure_set(v___f_4011_, 21, v___x_3998_);
lean_closure_set(v___f_4011_, 22, v_toMonadExceptOf_3999_);
lean_closure_set(v___f_4011_, 23, v___f_4000_);
lean_closure_set(v___f_4011_, 24, v_numDiscrEqs_4001_);
lean_closure_set(v___f_4011_, 25, v___f_4002_);
lean_closure_set(v___f_4011_, 26, v_matcherLevels_4003_);
v___x_4012_ = l_Lean_Meta_lambdaTelescope___redArg(v_inst_3988_, v_inst_3979_, v_motive_4004_, v___f_4006_, v___x_4007_);
v___x_4013_ = lean_apply_4(v_toBind_3977_, lean_box(0), lean_box(0), v___x_4012_, v___f_4011_);
return v___x_4013_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__57___boxed(lean_object** _args){
lean_object* v_toPure_4014_ = _args[0];
lean_object* v_inst_4015_ = _args[1];
lean_object* v_toBind_4016_ = _args[2];
lean_object* v_toMatcherInfo_4017_ = _args[3];
lean_object* v_inst_4018_ = _args[4];
lean_object* v___f_4019_ = _args[5];
lean_object* v_onMotive_4020_ = _args[6];
lean_object* v_discrs_4021_ = _args[7];
lean_object* v_inst_4022_ = _args[8];
lean_object* v_matcherName_4023_ = _args[9];
lean_object* v_params_x27_4024_ = _args[10];
lean_object* v_onRemaining_4025_ = _args[11];
lean_object* v_remaining_4026_ = _args[12];
lean_object* v_inst_4027_ = _args[13];
lean_object* v_alts_4028_ = _args[14];
lean_object* v___f_4029_ = _args[15];
lean_object* v_onAlt_4030_ = _args[16];
lean_object* v___f_4031_ = _args[17];
lean_object* v_matcherApp_4032_ = _args[18];
lean_object* v_useSplitter_4033_ = _args[19];
lean_object* v_isCasesOn_4034_ = _args[20];
lean_object* v___f_4035_ = _args[21];
lean_object* v___x_4036_ = _args[22];
lean_object* v___x_4037_ = _args[23];
lean_object* v_toMonadExceptOf_4038_ = _args[24];
lean_object* v___f_4039_ = _args[25];
lean_object* v_numDiscrEqs_4040_ = _args[26];
lean_object* v___f_4041_ = _args[27];
lean_object* v_matcherLevels_4042_ = _args[28];
lean_object* v_motive_4043_ = _args[29];
lean_object* v_discrs_x27_4044_ = _args[30];
_start:
{
uint8_t v_useSplitter_boxed_4045_; uint8_t v_isCasesOn_boxed_4046_; lean_object* v_res_4047_; 
v_useSplitter_boxed_4045_ = lean_unbox(v_useSplitter_4033_);
v_isCasesOn_boxed_4046_ = lean_unbox(v_isCasesOn_4034_);
v_res_4047_ = l_Lean_Meta_MatcherApp_transform___redArg___lam__57(v_toPure_4014_, v_inst_4015_, v_toBind_4016_, v_toMatcherInfo_4017_, v_inst_4018_, v___f_4019_, v_onMotive_4020_, v_discrs_4021_, v_inst_4022_, v_matcherName_4023_, v_params_x27_4024_, v_onRemaining_4025_, v_remaining_4026_, v_inst_4027_, v_alts_4028_, v___f_4029_, v_onAlt_4030_, v___f_4031_, v_matcherApp_4032_, v_useSplitter_boxed_4045_, v_isCasesOn_boxed_4046_, v___f_4035_, v___x_4036_, v___x_4037_, v_toMonadExceptOf_4038_, v___f_4039_, v_numDiscrEqs_4040_, v___f_4041_, v_matcherLevels_4042_, v_motive_4043_, v_discrs_x27_4044_);
return v_res_4047_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__59(lean_object* v_toPure_4048_, lean_object* v_inst_4049_, lean_object* v_toBind_4050_, lean_object* v_toMatcherInfo_4051_, lean_object* v_inst_4052_, lean_object* v___f_4053_, lean_object* v_onMotive_4054_, lean_object* v_discrs_4055_, lean_object* v_inst_4056_, lean_object* v_matcherName_4057_, lean_object* v_onRemaining_4058_, lean_object* v_remaining_4059_, lean_object* v_inst_4060_, lean_object* v_alts_4061_, lean_object* v___f_4062_, lean_object* v_onAlt_4063_, lean_object* v___f_4064_, lean_object* v_matcherApp_4065_, uint8_t v_useSplitter_4066_, uint8_t v_isCasesOn_4067_, lean_object* v___f_4068_, lean_object* v___x_4069_, lean_object* v___x_4070_, lean_object* v_toMonadExceptOf_4071_, lean_object* v___f_4072_, lean_object* v_numDiscrEqs_4073_, lean_object* v___f_4074_, lean_object* v_matcherLevels_4075_, lean_object* v_motive_4076_, lean_object* v_onParams_4077_, lean_object* v_params_x27_4078_){
_start:
{
lean_object* v___x_4079_; lean_object* v___x_4080_; lean_object* v___f_4081_; size_t v_sz_4082_; size_t v___x_4083_; lean_object* v___x_4084_; lean_object* v___x_4085_; 
v___x_4079_ = lean_box(v_useSplitter_4066_);
v___x_4080_ = lean_box(v_isCasesOn_4067_);
lean_inc_ref(v_discrs_4055_);
lean_inc_ref(v_inst_4052_);
lean_inc(v_toBind_4050_);
v___f_4081_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__57___boxed), 31, 30);
lean_closure_set(v___f_4081_, 0, v_toPure_4048_);
lean_closure_set(v___f_4081_, 1, v_inst_4049_);
lean_closure_set(v___f_4081_, 2, v_toBind_4050_);
lean_closure_set(v___f_4081_, 3, v_toMatcherInfo_4051_);
lean_closure_set(v___f_4081_, 4, v_inst_4052_);
lean_closure_set(v___f_4081_, 5, v___f_4053_);
lean_closure_set(v___f_4081_, 6, v_onMotive_4054_);
lean_closure_set(v___f_4081_, 7, v_discrs_4055_);
lean_closure_set(v___f_4081_, 8, v_inst_4056_);
lean_closure_set(v___f_4081_, 9, v_matcherName_4057_);
lean_closure_set(v___f_4081_, 10, v_params_x27_4078_);
lean_closure_set(v___f_4081_, 11, v_onRemaining_4058_);
lean_closure_set(v___f_4081_, 12, v_remaining_4059_);
lean_closure_set(v___f_4081_, 13, v_inst_4060_);
lean_closure_set(v___f_4081_, 14, v_alts_4061_);
lean_closure_set(v___f_4081_, 15, v___f_4062_);
lean_closure_set(v___f_4081_, 16, v_onAlt_4063_);
lean_closure_set(v___f_4081_, 17, v___f_4064_);
lean_closure_set(v___f_4081_, 18, v_matcherApp_4065_);
lean_closure_set(v___f_4081_, 19, v___x_4079_);
lean_closure_set(v___f_4081_, 20, v___x_4080_);
lean_closure_set(v___f_4081_, 21, v___f_4068_);
lean_closure_set(v___f_4081_, 22, v___x_4069_);
lean_closure_set(v___f_4081_, 23, v___x_4070_);
lean_closure_set(v___f_4081_, 24, v_toMonadExceptOf_4071_);
lean_closure_set(v___f_4081_, 25, v___f_4072_);
lean_closure_set(v___f_4081_, 26, v_numDiscrEqs_4073_);
lean_closure_set(v___f_4081_, 27, v___f_4074_);
lean_closure_set(v___f_4081_, 28, v_matcherLevels_4075_);
lean_closure_set(v___f_4081_, 29, v_motive_4076_);
v_sz_4082_ = lean_array_size(v_discrs_4055_);
v___x_4083_ = ((size_t)0ULL);
v___x_4084_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v_inst_4052_, v_onParams_4077_, v_sz_4082_, v___x_4083_, v_discrs_4055_);
v___x_4085_ = lean_apply_4(v_toBind_4050_, lean_box(0), lean_box(0), v___x_4084_, v___f_4081_);
return v___x_4085_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__59___boxed(lean_object** _args){
lean_object* v_toPure_4086_ = _args[0];
lean_object* v_inst_4087_ = _args[1];
lean_object* v_toBind_4088_ = _args[2];
lean_object* v_toMatcherInfo_4089_ = _args[3];
lean_object* v_inst_4090_ = _args[4];
lean_object* v___f_4091_ = _args[5];
lean_object* v_onMotive_4092_ = _args[6];
lean_object* v_discrs_4093_ = _args[7];
lean_object* v_inst_4094_ = _args[8];
lean_object* v_matcherName_4095_ = _args[9];
lean_object* v_onRemaining_4096_ = _args[10];
lean_object* v_remaining_4097_ = _args[11];
lean_object* v_inst_4098_ = _args[12];
lean_object* v_alts_4099_ = _args[13];
lean_object* v___f_4100_ = _args[14];
lean_object* v_onAlt_4101_ = _args[15];
lean_object* v___f_4102_ = _args[16];
lean_object* v_matcherApp_4103_ = _args[17];
lean_object* v_useSplitter_4104_ = _args[18];
lean_object* v_isCasesOn_4105_ = _args[19];
lean_object* v___f_4106_ = _args[20];
lean_object* v___x_4107_ = _args[21];
lean_object* v___x_4108_ = _args[22];
lean_object* v_toMonadExceptOf_4109_ = _args[23];
lean_object* v___f_4110_ = _args[24];
lean_object* v_numDiscrEqs_4111_ = _args[25];
lean_object* v___f_4112_ = _args[26];
lean_object* v_matcherLevels_4113_ = _args[27];
lean_object* v_motive_4114_ = _args[28];
lean_object* v_onParams_4115_ = _args[29];
lean_object* v_params_x27_4116_ = _args[30];
_start:
{
uint8_t v_useSplitter_boxed_4117_; uint8_t v_isCasesOn_boxed_4118_; lean_object* v_res_4119_; 
v_useSplitter_boxed_4117_ = lean_unbox(v_useSplitter_4104_);
v_isCasesOn_boxed_4118_ = lean_unbox(v_isCasesOn_4105_);
v_res_4119_ = l_Lean_Meta_MatcherApp_transform___redArg___lam__59(v_toPure_4086_, v_inst_4087_, v_toBind_4088_, v_toMatcherInfo_4089_, v_inst_4090_, v___f_4091_, v_onMotive_4092_, v_discrs_4093_, v_inst_4094_, v_matcherName_4095_, v_onRemaining_4096_, v_remaining_4097_, v_inst_4098_, v_alts_4099_, v___f_4100_, v_onAlt_4101_, v___f_4102_, v_matcherApp_4103_, v_useSplitter_boxed_4117_, v_isCasesOn_boxed_4118_, v___f_4106_, v___x_4107_, v___x_4108_, v_toMonadExceptOf_4109_, v___f_4110_, v_numDiscrEqs_4111_, v___f_4112_, v_matcherLevels_4113_, v_motive_4114_, v_onParams_4115_, v_params_x27_4116_);
return v_res_4119_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__60(lean_object* v_toPure_4120_, lean_object* v_inst_4121_, lean_object* v_toBind_4122_, lean_object* v_toMatcherInfo_4123_, lean_object* v_inst_4124_, lean_object* v___f_4125_, lean_object* v_onMotive_4126_, lean_object* v_discrs_4127_, lean_object* v_inst_4128_, lean_object* v_matcherName_4129_, lean_object* v_onRemaining_4130_, lean_object* v_remaining_4131_, lean_object* v_inst_4132_, lean_object* v_alts_4133_, lean_object* v___f_4134_, lean_object* v_onAlt_4135_, lean_object* v___f_4136_, lean_object* v_matcherApp_4137_, uint8_t v_useSplitter_4138_, uint8_t v_isCasesOn_4139_, lean_object* v___f_4140_, lean_object* v___x_4141_, lean_object* v___x_4142_, lean_object* v_toMonadExceptOf_4143_, lean_object* v___f_4144_, lean_object* v___f_4145_, lean_object* v_matcherLevels_4146_, lean_object* v_motive_4147_, lean_object* v_onParams_4148_, lean_object* v_params_4149_, lean_object* v_numDiscrEqs_4150_){
_start:
{
lean_object* v___x_4151_; lean_object* v___x_4152_; lean_object* v___f_4153_; size_t v_sz_4154_; size_t v___x_4155_; lean_object* v___x_4156_; lean_object* v___x_4157_; 
v___x_4151_ = lean_box(v_useSplitter_4138_);
v___x_4152_ = lean_box(v_isCasesOn_4139_);
lean_inc(v_onParams_4148_);
lean_inc_ref(v_inst_4124_);
lean_inc(v_toBind_4122_);
v___f_4153_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__59___boxed), 31, 30);
lean_closure_set(v___f_4153_, 0, v_toPure_4120_);
lean_closure_set(v___f_4153_, 1, v_inst_4121_);
lean_closure_set(v___f_4153_, 2, v_toBind_4122_);
lean_closure_set(v___f_4153_, 3, v_toMatcherInfo_4123_);
lean_closure_set(v___f_4153_, 4, v_inst_4124_);
lean_closure_set(v___f_4153_, 5, v___f_4125_);
lean_closure_set(v___f_4153_, 6, v_onMotive_4126_);
lean_closure_set(v___f_4153_, 7, v_discrs_4127_);
lean_closure_set(v___f_4153_, 8, v_inst_4128_);
lean_closure_set(v___f_4153_, 9, v_matcherName_4129_);
lean_closure_set(v___f_4153_, 10, v_onRemaining_4130_);
lean_closure_set(v___f_4153_, 11, v_remaining_4131_);
lean_closure_set(v___f_4153_, 12, v_inst_4132_);
lean_closure_set(v___f_4153_, 13, v_alts_4133_);
lean_closure_set(v___f_4153_, 14, v___f_4134_);
lean_closure_set(v___f_4153_, 15, v_onAlt_4135_);
lean_closure_set(v___f_4153_, 16, v___f_4136_);
lean_closure_set(v___f_4153_, 17, v_matcherApp_4137_);
lean_closure_set(v___f_4153_, 18, v___x_4151_);
lean_closure_set(v___f_4153_, 19, v___x_4152_);
lean_closure_set(v___f_4153_, 20, v___f_4140_);
lean_closure_set(v___f_4153_, 21, v___x_4141_);
lean_closure_set(v___f_4153_, 22, v___x_4142_);
lean_closure_set(v___f_4153_, 23, v_toMonadExceptOf_4143_);
lean_closure_set(v___f_4153_, 24, v___f_4144_);
lean_closure_set(v___f_4153_, 25, v_numDiscrEqs_4150_);
lean_closure_set(v___f_4153_, 26, v___f_4145_);
lean_closure_set(v___f_4153_, 27, v_matcherLevels_4146_);
lean_closure_set(v___f_4153_, 28, v_motive_4147_);
lean_closure_set(v___f_4153_, 29, v_onParams_4148_);
v_sz_4154_ = lean_array_size(v_params_4149_);
v___x_4155_ = ((size_t)0ULL);
v___x_4156_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v_inst_4124_, v_onParams_4148_, v_sz_4154_, v___x_4155_, v_params_4149_);
v___x_4157_ = lean_apply_4(v_toBind_4122_, lean_box(0), lean_box(0), v___x_4156_, v___f_4153_);
return v___x_4157_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__60___boxed(lean_object** _args){
lean_object* v_toPure_4158_ = _args[0];
lean_object* v_inst_4159_ = _args[1];
lean_object* v_toBind_4160_ = _args[2];
lean_object* v_toMatcherInfo_4161_ = _args[3];
lean_object* v_inst_4162_ = _args[4];
lean_object* v___f_4163_ = _args[5];
lean_object* v_onMotive_4164_ = _args[6];
lean_object* v_discrs_4165_ = _args[7];
lean_object* v_inst_4166_ = _args[8];
lean_object* v_matcherName_4167_ = _args[9];
lean_object* v_onRemaining_4168_ = _args[10];
lean_object* v_remaining_4169_ = _args[11];
lean_object* v_inst_4170_ = _args[12];
lean_object* v_alts_4171_ = _args[13];
lean_object* v___f_4172_ = _args[14];
lean_object* v_onAlt_4173_ = _args[15];
lean_object* v___f_4174_ = _args[16];
lean_object* v_matcherApp_4175_ = _args[17];
lean_object* v_useSplitter_4176_ = _args[18];
lean_object* v_isCasesOn_4177_ = _args[19];
lean_object* v___f_4178_ = _args[20];
lean_object* v___x_4179_ = _args[21];
lean_object* v___x_4180_ = _args[22];
lean_object* v_toMonadExceptOf_4181_ = _args[23];
lean_object* v___f_4182_ = _args[24];
lean_object* v___f_4183_ = _args[25];
lean_object* v_matcherLevels_4184_ = _args[26];
lean_object* v_motive_4185_ = _args[27];
lean_object* v_onParams_4186_ = _args[28];
lean_object* v_params_4187_ = _args[29];
lean_object* v_numDiscrEqs_4188_ = _args[30];
_start:
{
uint8_t v_useSplitter_boxed_4189_; uint8_t v_isCasesOn_boxed_4190_; lean_object* v_res_4191_; 
v_useSplitter_boxed_4189_ = lean_unbox(v_useSplitter_4176_);
v_isCasesOn_boxed_4190_ = lean_unbox(v_isCasesOn_4177_);
v_res_4191_ = l_Lean_Meta_MatcherApp_transform___redArg___lam__60(v_toPure_4158_, v_inst_4159_, v_toBind_4160_, v_toMatcherInfo_4161_, v_inst_4162_, v___f_4163_, v_onMotive_4164_, v_discrs_4165_, v_inst_4166_, v_matcherName_4167_, v_onRemaining_4168_, v_remaining_4169_, v_inst_4170_, v_alts_4171_, v___f_4172_, v_onAlt_4173_, v___f_4174_, v_matcherApp_4175_, v_useSplitter_boxed_4189_, v_isCasesOn_boxed_4190_, v___f_4178_, v___x_4179_, v___x_4180_, v_toMonadExceptOf_4181_, v___f_4182_, v___f_4183_, v_matcherLevels_4184_, v_motive_4185_, v_onParams_4186_, v_params_4187_, v_numDiscrEqs_4188_);
return v_res_4191_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__61(lean_object* v___f_4192_, lean_object* v_numDiscrEqs_4193_){
_start:
{
lean_object* v___x_4194_; 
v___x_4194_ = lean_apply_1(v___f_4192_, v_numDiscrEqs_4193_);
return v___x_4194_;
}
}
static lean_object* _init_l_Lean_Meta_MatcherApp_transform___redArg___lam__63___closed__1(void){
_start:
{
lean_object* v___x_4196_; lean_object* v___x_4197_; 
v___x_4196_ = ((lean_object*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__63___closed__0));
v___x_4197_ = l_Lean_stringToMessageData(v___x_4196_);
return v___x_4197_;
}
}
static lean_object* _init_l_Lean_Meta_MatcherApp_transform___redArg___lam__63___closed__3(void){
_start:
{
lean_object* v___x_4199_; lean_object* v___x_4200_; 
v___x_4199_ = ((lean_object*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__63___closed__2));
v___x_4200_ = l_Lean_stringToMessageData(v___x_4199_);
return v___x_4200_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__63(lean_object* v_matcherName_4201_, lean_object* v_inst_4202_, lean_object* v_inst_4203_, lean_object* v_toBind_4204_, lean_object* v___f_4205_, lean_object* v_toPure_4206_, lean_object* v___f_4207_, lean_object* v_____do__lift_4208_){
_start:
{
if (lean_obj_tag(v_____do__lift_4208_) == 0)
{
lean_object* v___x_4209_; lean_object* v___x_4210_; lean_object* v___x_4211_; lean_object* v___x_4212_; lean_object* v___x_4213_; lean_object* v___x_4214_; lean_object* v___x_4215_; 
lean_dec(v___f_4207_);
lean_dec(v_toPure_4206_);
v___x_4209_ = lean_obj_once(&l_Lean_Meta_MatcherApp_transform___redArg___lam__63___closed__1, &l_Lean_Meta_MatcherApp_transform___redArg___lam__63___closed__1_once, _init_l_Lean_Meta_MatcherApp_transform___redArg___lam__63___closed__1);
v___x_4210_ = l_Lean_MessageData_ofName(v_matcherName_4201_);
v___x_4211_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4211_, 0, v___x_4209_);
lean_ctor_set(v___x_4211_, 1, v___x_4210_);
v___x_4212_ = lean_obj_once(&l_Lean_Meta_MatcherApp_transform___redArg___lam__63___closed__3, &l_Lean_Meta_MatcherApp_transform___redArg___lam__63___closed__3_once, _init_l_Lean_Meta_MatcherApp_transform___redArg___lam__63___closed__3);
v___x_4213_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4213_, 0, v___x_4211_);
lean_ctor_set(v___x_4213_, 1, v___x_4212_);
v___x_4214_ = l_Lean_throwError___redArg(v_inst_4202_, v_inst_4203_, v___x_4213_);
v___x_4215_ = lean_apply_4(v_toBind_4204_, lean_box(0), lean_box(0), v___x_4214_, v___f_4205_);
return v___x_4215_;
}
else
{
lean_object* v_val_4216_; lean_object* v___x_4217_; lean_object* v___x_4218_; lean_object* v___x_4219_; 
lean_dec(v___f_4205_);
lean_dec_ref(v_inst_4203_);
lean_dec_ref(v_inst_4202_);
lean_dec(v_matcherName_4201_);
v_val_4216_ = lean_ctor_get(v_____do__lift_4208_, 0);
v___x_4217_ = l_Lean_Meta_Match_MatcherInfo_getNumDiscrEqs(v_val_4216_);
v___x_4218_ = lean_apply_2(v_toPure_4206_, lean_box(0), v___x_4217_);
v___x_4219_ = lean_apply_4(v_toBind_4204_, lean_box(0), lean_box(0), v___x_4218_, v___f_4207_);
return v___x_4219_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__63___boxed(lean_object* v_matcherName_4220_, lean_object* v_inst_4221_, lean_object* v_inst_4222_, lean_object* v_toBind_4223_, lean_object* v___f_4224_, lean_object* v_toPure_4225_, lean_object* v___f_4226_, lean_object* v_____do__lift_4227_){
_start:
{
lean_object* v_res_4228_; 
v_res_4228_ = l_Lean_Meta_MatcherApp_transform___redArg___lam__63(v_matcherName_4220_, v_inst_4221_, v_inst_4222_, v_toBind_4223_, v___f_4224_, v_toPure_4225_, v___f_4226_, v_____do__lift_4227_);
lean_dec(v_____do__lift_4227_);
return v_res_4228_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__64(lean_object* v_matcherApp_4229_, lean_object* v_toPure_4230_, lean_object* v_inst_4231_, lean_object* v_toBind_4232_, lean_object* v_inst_4233_, lean_object* v___f_4234_, lean_object* v_onMotive_4235_, lean_object* v_inst_4236_, lean_object* v_onRemaining_4237_, lean_object* v_inst_4238_, lean_object* v___f_4239_, lean_object* v_onAlt_4240_, lean_object* v___f_4241_, uint8_t v_useSplitter_4242_, lean_object* v___f_4243_, lean_object* v___x_4244_, lean_object* v___x_4245_, lean_object* v_toMonadExceptOf_4246_, lean_object* v___f_4247_, lean_object* v___f_4248_, lean_object* v_onParams_4249_, lean_object* v_inst_4250_, lean_object* v_____do__lift_4251_){
_start:
{
lean_object* v_toMatcherInfo_4252_; lean_object* v_matcherName_4253_; lean_object* v_matcherLevels_4254_; lean_object* v_params_4255_; lean_object* v_motive_4256_; lean_object* v_discrs_4257_; lean_object* v_alts_4258_; lean_object* v_remaining_4259_; uint8_t v_isCasesOn_4260_; lean_object* v___x_4261_; lean_object* v___x_4262_; lean_object* v___f_4263_; 
v_toMatcherInfo_4252_ = lean_ctor_get(v_matcherApp_4229_, 0);
lean_inc_ref(v_toMatcherInfo_4252_);
v_matcherName_4253_ = lean_ctor_get(v_matcherApp_4229_, 1);
lean_inc_n(v_matcherName_4253_, 3);
v_matcherLevels_4254_ = lean_ctor_get(v_matcherApp_4229_, 2);
lean_inc_ref(v_matcherLevels_4254_);
v_params_4255_ = lean_ctor_get(v_matcherApp_4229_, 3);
lean_inc_ref(v_params_4255_);
v_motive_4256_ = lean_ctor_get(v_matcherApp_4229_, 4);
lean_inc_ref(v_motive_4256_);
v_discrs_4257_ = lean_ctor_get(v_matcherApp_4229_, 5);
lean_inc_ref(v_discrs_4257_);
v_alts_4258_ = lean_ctor_get(v_matcherApp_4229_, 6);
lean_inc_ref(v_alts_4258_);
v_remaining_4259_ = lean_ctor_get(v_matcherApp_4229_, 7);
lean_inc_ref(v_remaining_4259_);
v_isCasesOn_4260_ = l_Lean_isCasesOnRecursor(v_____do__lift_4251_, v_matcherName_4253_);
v___x_4261_ = lean_box(v_useSplitter_4242_);
v___x_4262_ = lean_box(v_isCasesOn_4260_);
lean_inc_ref(v_inst_4236_);
lean_inc_ref(v_inst_4233_);
lean_inc(v_toBind_4232_);
lean_inc(v_toPure_4230_);
v___f_4263_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__60___boxed), 31, 30);
lean_closure_set(v___f_4263_, 0, v_toPure_4230_);
lean_closure_set(v___f_4263_, 1, v_inst_4231_);
lean_closure_set(v___f_4263_, 2, v_toBind_4232_);
lean_closure_set(v___f_4263_, 3, v_toMatcherInfo_4252_);
lean_closure_set(v___f_4263_, 4, v_inst_4233_);
lean_closure_set(v___f_4263_, 5, v___f_4234_);
lean_closure_set(v___f_4263_, 6, v_onMotive_4235_);
lean_closure_set(v___f_4263_, 7, v_discrs_4257_);
lean_closure_set(v___f_4263_, 8, v_inst_4236_);
lean_closure_set(v___f_4263_, 9, v_matcherName_4253_);
lean_closure_set(v___f_4263_, 10, v_onRemaining_4237_);
lean_closure_set(v___f_4263_, 11, v_remaining_4259_);
lean_closure_set(v___f_4263_, 12, v_inst_4238_);
lean_closure_set(v___f_4263_, 13, v_alts_4258_);
lean_closure_set(v___f_4263_, 14, v___f_4239_);
lean_closure_set(v___f_4263_, 15, v_onAlt_4240_);
lean_closure_set(v___f_4263_, 16, v___f_4241_);
lean_closure_set(v___f_4263_, 17, v_matcherApp_4229_);
lean_closure_set(v___f_4263_, 18, v___x_4261_);
lean_closure_set(v___f_4263_, 19, v___x_4262_);
lean_closure_set(v___f_4263_, 20, v___f_4243_);
lean_closure_set(v___f_4263_, 21, v___x_4244_);
lean_closure_set(v___f_4263_, 22, v___x_4245_);
lean_closure_set(v___f_4263_, 23, v_toMonadExceptOf_4246_);
lean_closure_set(v___f_4263_, 24, v___f_4247_);
lean_closure_set(v___f_4263_, 25, v___f_4248_);
lean_closure_set(v___f_4263_, 26, v_matcherLevels_4254_);
lean_closure_set(v___f_4263_, 27, v_motive_4256_);
lean_closure_set(v___f_4263_, 28, v_onParams_4249_);
lean_closure_set(v___f_4263_, 29, v_params_4255_);
if (v_isCasesOn_4260_ == 0)
{
lean_object* v___f_4264_; lean_object* v___f_4265_; lean_object* v___x_4266_; lean_object* v___x_4267_; 
v___f_4264_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__61), 2, 1);
lean_closure_set(v___f_4264_, 0, v___f_4263_);
lean_inc_ref(v___f_4264_);
lean_inc(v_toBind_4232_);
lean_inc_ref(v_inst_4233_);
lean_inc(v_matcherName_4253_);
v___f_4265_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__63___boxed), 8, 7);
lean_closure_set(v___f_4265_, 0, v_matcherName_4253_);
lean_closure_set(v___f_4265_, 1, v_inst_4233_);
lean_closure_set(v___f_4265_, 2, v_inst_4236_);
lean_closure_set(v___f_4265_, 3, v_toBind_4232_);
lean_closure_set(v___f_4265_, 4, v___f_4264_);
lean_closure_set(v___f_4265_, 5, v_toPure_4230_);
lean_closure_set(v___f_4265_, 6, v___f_4264_);
v___x_4266_ = l_Lean_Meta_getMatcherInfo_x3f___redArg(v_inst_4233_, v_inst_4250_, v_matcherName_4253_);
v___x_4267_ = lean_apply_4(v_toBind_4232_, lean_box(0), lean_box(0), v___x_4266_, v___f_4265_);
return v___x_4267_;
}
else
{
lean_object* v___f_4268_; lean_object* v___x_4269_; lean_object* v___x_4270_; lean_object* v___x_4271_; 
lean_dec(v_matcherName_4253_);
lean_dec_ref(v_inst_4250_);
lean_dec_ref(v_inst_4236_);
lean_dec_ref(v_inst_4233_);
v___f_4268_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__61), 2, 1);
lean_closure_set(v___f_4268_, 0, v___f_4263_);
v___x_4269_ = lean_unsigned_to_nat(0u);
v___x_4270_ = lean_apply_2(v_toPure_4230_, lean_box(0), v___x_4269_);
v___x_4271_ = lean_apply_4(v_toBind_4232_, lean_box(0), lean_box(0), v___x_4270_, v___f_4268_);
return v___x_4271_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___lam__64___boxed(lean_object** _args){
lean_object* v_matcherApp_4272_ = _args[0];
lean_object* v_toPure_4273_ = _args[1];
lean_object* v_inst_4274_ = _args[2];
lean_object* v_toBind_4275_ = _args[3];
lean_object* v_inst_4276_ = _args[4];
lean_object* v___f_4277_ = _args[5];
lean_object* v_onMotive_4278_ = _args[6];
lean_object* v_inst_4279_ = _args[7];
lean_object* v_onRemaining_4280_ = _args[8];
lean_object* v_inst_4281_ = _args[9];
lean_object* v___f_4282_ = _args[10];
lean_object* v_onAlt_4283_ = _args[11];
lean_object* v___f_4284_ = _args[12];
lean_object* v_useSplitter_4285_ = _args[13];
lean_object* v___f_4286_ = _args[14];
lean_object* v___x_4287_ = _args[15];
lean_object* v___x_4288_ = _args[16];
lean_object* v_toMonadExceptOf_4289_ = _args[17];
lean_object* v___f_4290_ = _args[18];
lean_object* v___f_4291_ = _args[19];
lean_object* v_onParams_4292_ = _args[20];
lean_object* v_inst_4293_ = _args[21];
lean_object* v_____do__lift_4294_ = _args[22];
_start:
{
uint8_t v_useSplitter_boxed_4295_; lean_object* v_res_4296_; 
v_useSplitter_boxed_4295_ = lean_unbox(v_useSplitter_4285_);
v_res_4296_ = l_Lean_Meta_MatcherApp_transform___redArg___lam__64(v_matcherApp_4272_, v_toPure_4273_, v_inst_4274_, v_toBind_4275_, v_inst_4276_, v___f_4277_, v_onMotive_4278_, v_inst_4279_, v_onRemaining_4280_, v_inst_4281_, v___f_4282_, v_onAlt_4283_, v___f_4284_, v_useSplitter_boxed_4295_, v___f_4286_, v___x_4287_, v___x_4288_, v_toMonadExceptOf_4289_, v___f_4290_, v___f_4291_, v_onParams_4292_, v_inst_4293_, v_____do__lift_4294_);
return v_res_4296_;
}
}
static lean_object* _init_l_Lean_Meta_MatcherApp_transform___redArg___closed__0(void){
_start:
{
lean_object* v___x_4297_; 
v___x_4297_ = l_Subarray_empty___redArg();
return v___x_4297_;
}
}
static lean_object* _init_l_Lean_Meta_MatcherApp_transform___redArg___closed__1(void){
_start:
{
lean_object* v___x_4298_; lean_object* v___x_4299_; 
v___x_4298_ = lean_obj_once(&l_Lean_Meta_MatcherApp_transform___redArg___closed__0, &l_Lean_Meta_MatcherApp_transform___redArg___closed__0_once, _init_l_Lean_Meta_MatcherApp_transform___redArg___closed__0);
v___x_4299_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4299_, 0, v___x_4298_);
lean_ctor_set(v___x_4299_, 1, v___x_4298_);
return v___x_4299_;
}
}
static lean_object* _init_l_Lean_Meta_MatcherApp_transform___redArg___closed__2(void){
_start:
{
lean_object* v___x_4300_; lean_object* v___x_4301_; lean_object* v___x_4302_; 
v___x_4300_ = lean_obj_once(&l_Lean_Meta_MatcherApp_transform___redArg___closed__1, &l_Lean_Meta_MatcherApp_transform___redArg___closed__1_once, _init_l_Lean_Meta_MatcherApp_transform___redArg___closed__1);
v___x_4301_ = lean_obj_once(&l_Lean_Meta_MatcherApp_transform___redArg___closed__0, &l_Lean_Meta_MatcherApp_transform___redArg___closed__0_once, _init_l_Lean_Meta_MatcherApp_transform___redArg___closed__0);
v___x_4302_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4302_, 0, v___x_4301_);
lean_ctor_set(v___x_4302_, 1, v___x_4300_);
return v___x_4302_;
}
}
static lean_object* _init_l_Lean_Meta_MatcherApp_transform___redArg___closed__3(void){
_start:
{
lean_object* v___x_4303_; 
v___x_4303_ = l_Array_instInhabited___redArg();
return v___x_4303_;
}
}
static lean_object* _init_l_Lean_Meta_MatcherApp_transform___redArg___closed__4(void){
_start:
{
lean_object* v___x_4304_; lean_object* v___x_4305_; lean_object* v___x_4306_; 
v___x_4304_ = lean_obj_once(&l_Lean_Meta_MatcherApp_transform___redArg___closed__2, &l_Lean_Meta_MatcherApp_transform___redArg___closed__2_once, _init_l_Lean_Meta_MatcherApp_transform___redArg___closed__2);
v___x_4305_ = lean_obj_once(&l_Lean_Meta_MatcherApp_transform___redArg___closed__0, &l_Lean_Meta_MatcherApp_transform___redArg___closed__0_once, _init_l_Lean_Meta_MatcherApp_transform___redArg___closed__0);
v___x_4306_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4306_, 0, v___x_4305_);
lean_ctor_set(v___x_4306_, 1, v___x_4304_);
return v___x_4306_;
}
}
static lean_object* _init_l_Lean_Meta_MatcherApp_transform___redArg___closed__5(void){
_start:
{
lean_object* v___x_4307_; lean_object* v___x_4308_; lean_object* v___x_4309_; 
v___x_4307_ = lean_obj_once(&l_Lean_Meta_MatcherApp_transform___redArg___closed__4, &l_Lean_Meta_MatcherApp_transform___redArg___closed__4_once, _init_l_Lean_Meta_MatcherApp_transform___redArg___closed__4);
v___x_4308_ = lean_obj_once(&l_Lean_Meta_MatcherApp_transform___redArg___closed__0, &l_Lean_Meta_MatcherApp_transform___redArg___closed__0_once, _init_l_Lean_Meta_MatcherApp_transform___redArg___closed__0);
v___x_4309_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4309_, 0, v___x_4308_);
lean_ctor_set(v___x_4309_, 1, v___x_4307_);
return v___x_4309_;
}
}
static lean_object* _init_l_Lean_Meta_MatcherApp_transform___redArg___closed__6(void){
_start:
{
lean_object* v___x_4310_; lean_object* v___x_4311_; lean_object* v___x_4312_; 
v___x_4310_ = lean_obj_once(&l_Lean_Meta_MatcherApp_transform___redArg___closed__5, &l_Lean_Meta_MatcherApp_transform___redArg___closed__5_once, _init_l_Lean_Meta_MatcherApp_transform___redArg___closed__5);
v___x_4311_ = lean_obj_once(&l_Lean_Meta_MatcherApp_transform___redArg___closed__3, &l_Lean_Meta_MatcherApp_transform___redArg___closed__3_once, _init_l_Lean_Meta_MatcherApp_transform___redArg___closed__3);
v___x_4312_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4312_, 0, v___x_4311_);
lean_ctor_set(v___x_4312_, 1, v___x_4310_);
return v___x_4312_;
}
}
static lean_object* _init_l_Lean_Meta_MatcherApp_transform___redArg___closed__7(void){
_start:
{
lean_object* v___x_4313_; lean_object* v___x_4314_; 
v___x_4313_ = lean_obj_once(&l_Lean_Meta_MatcherApp_transform___redArg___closed__6, &l_Lean_Meta_MatcherApp_transform___redArg___closed__6_once, _init_l_Lean_Meta_MatcherApp_transform___redArg___closed__6);
v___x_4314_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4314_, 0, v___x_4313_);
return v___x_4314_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg(lean_object* v_inst_4315_, lean_object* v_inst_4316_, lean_object* v_inst_4317_, lean_object* v_inst_4318_, lean_object* v_inst_4319_, lean_object* v_matcherApp_4320_, uint8_t v_useSplitter_4321_, uint8_t v_addEqualities_4322_, lean_object* v_onParams_4323_, lean_object* v_onMotive_4324_, lean_object* v_onAlt_4325_, lean_object* v_onRemaining_4326_){
_start:
{
lean_object* v_toApplicative_4327_; lean_object* v_toBind_4328_; lean_object* v_getEnv_4329_; lean_object* v_toPure_4330_; lean_object* v_toMonadExceptOf_4331_; lean_object* v___x_4332_; lean_object* v___x_4333_; lean_object* v___f_4334_; lean_object* v___f_4335_; lean_object* v___f_4336_; lean_object* v___x_4337_; lean_object* v___f_4338_; lean_object* v___x_4339_; lean_object* v___f_4340_; lean_object* v___f_4341_; lean_object* v___f_4342_; lean_object* v___x_4343_; lean_object* v___x_4344_; lean_object* v___f_4345_; lean_object* v___x_4346_; 
v_toApplicative_4327_ = lean_ctor_get(v_inst_4317_, 0);
v_toBind_4328_ = lean_ctor_get(v_inst_4317_, 1);
lean_inc_n(v_toBind_4328_, 4);
v_getEnv_4329_ = lean_ctor_get(v_inst_4319_, 0);
lean_inc(v_getEnv_4329_);
v_toPure_4330_ = lean_ctor_get(v_toApplicative_4327_, 1);
lean_inc_n(v_toPure_4330_, 5);
v_toMonadExceptOf_4331_ = lean_ctor_get(v_inst_4318_, 0);
lean_inc_ref(v_toMonadExceptOf_4331_);
v___x_4332_ = lean_obj_once(&l_Lean_Meta_MatcherApp_transform___redArg___closed__7, &l_Lean_Meta_MatcherApp_transform___redArg___closed__7_once, _init_l_Lean_Meta_MatcherApp_transform___redArg___closed__7);
lean_inc_ref_n(v_inst_4317_, 4);
v___x_4333_ = l_instInhabitedOfMonad___redArg(v_inst_4317_, v___x_4332_);
lean_inc_ref(v_inst_4318_);
v___f_4334_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_4334_, 0, v_inst_4317_);
lean_closure_set(v___f_4334_, 1, v_inst_4318_);
lean_inc_n(v_inst_4315_, 3);
v___f_4335_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_4335_, 0, v_inst_4315_);
v___f_4336_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__2___boxed), 4, 2);
lean_closure_set(v___f_4336_, 0, v_inst_4317_);
lean_closure_set(v___f_4336_, 1, v___f_4335_);
v___x_4337_ = l_Lean_instInhabitedExpr;
v___f_4338_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__5), 6, 3);
lean_closure_set(v___f_4338_, 0, v_toPure_4330_);
lean_closure_set(v___f_4338_, 1, v_inst_4315_);
lean_closure_set(v___f_4338_, 2, v_toBind_4328_);
v___x_4339_ = lean_box(v_addEqualities_4322_);
v___f_4340_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__10___boxed), 7, 4);
lean_closure_set(v___f_4340_, 0, v_toPure_4330_);
lean_closure_set(v___f_4340_, 1, v___x_4339_);
lean_closure_set(v___f_4340_, 2, v_inst_4315_);
lean_closure_set(v___f_4340_, 3, v_toBind_4328_);
v___f_4341_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__11), 2, 1);
lean_closure_set(v___f_4341_, 0, v_toPure_4330_);
v___f_4342_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__12), 2, 1);
lean_closure_set(v___f_4342_, 0, v_toPure_4330_);
v___x_4343_ = l_instInhabitedOfMonad___redArg(v_inst_4317_, v___x_4337_);
v___x_4344_ = lean_box(v_useSplitter_4321_);
v___f_4345_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__64___boxed), 23, 22);
lean_closure_set(v___f_4345_, 0, v_matcherApp_4320_);
lean_closure_set(v___f_4345_, 1, v_toPure_4330_);
lean_closure_set(v___f_4345_, 2, v_inst_4315_);
lean_closure_set(v___f_4345_, 3, v_toBind_4328_);
lean_closure_set(v___f_4345_, 4, v_inst_4317_);
lean_closure_set(v___f_4345_, 5, v___f_4340_);
lean_closure_set(v___f_4345_, 6, v_onMotive_4324_);
lean_closure_set(v___f_4345_, 7, v_inst_4318_);
lean_closure_set(v___f_4345_, 8, v_onRemaining_4326_);
lean_closure_set(v___f_4345_, 9, v_inst_4316_);
lean_closure_set(v___f_4345_, 10, v___f_4342_);
lean_closure_set(v___f_4345_, 11, v_onAlt_4325_);
lean_closure_set(v___f_4345_, 12, v___f_4336_);
lean_closure_set(v___f_4345_, 13, v___x_4344_);
lean_closure_set(v___f_4345_, 14, v___f_4341_);
lean_closure_set(v___f_4345_, 15, v___x_4333_);
lean_closure_set(v___f_4345_, 16, v___x_4343_);
lean_closure_set(v___f_4345_, 17, v_toMonadExceptOf_4331_);
lean_closure_set(v___f_4345_, 18, v___f_4334_);
lean_closure_set(v___f_4345_, 19, v___f_4338_);
lean_closure_set(v___f_4345_, 20, v_onParams_4323_);
lean_closure_set(v___f_4345_, 21, v_inst_4319_);
v___x_4346_ = lean_apply_4(v_toBind_4328_, lean_box(0), lean_box(0), v_getEnv_4329_, v___f_4345_);
return v___x_4346_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___redArg___boxed(lean_object* v_inst_4347_, lean_object* v_inst_4348_, lean_object* v_inst_4349_, lean_object* v_inst_4350_, lean_object* v_inst_4351_, lean_object* v_matcherApp_4352_, lean_object* v_useSplitter_4353_, lean_object* v_addEqualities_4354_, lean_object* v_onParams_4355_, lean_object* v_onMotive_4356_, lean_object* v_onAlt_4357_, lean_object* v_onRemaining_4358_){
_start:
{
uint8_t v_useSplitter_boxed_4359_; uint8_t v_addEqualities_boxed_4360_; lean_object* v_res_4361_; 
v_useSplitter_boxed_4359_ = lean_unbox(v_useSplitter_4353_);
v_addEqualities_boxed_4360_ = lean_unbox(v_addEqualities_4354_);
v_res_4361_ = l_Lean_Meta_MatcherApp_transform___redArg(v_inst_4347_, v_inst_4348_, v_inst_4349_, v_inst_4350_, v_inst_4351_, v_matcherApp_4352_, v_useSplitter_boxed_4359_, v_addEqualities_boxed_4360_, v_onParams_4355_, v_onMotive_4356_, v_onAlt_4357_, v_onRemaining_4358_);
return v_res_4361_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform(lean_object* v_n_4362_, lean_object* v_inst_4363_, lean_object* v_inst_4364_, lean_object* v_inst_4365_, lean_object* v_inst_4366_, lean_object* v_inst_4367_, lean_object* v_inst_4368_, lean_object* v_inst_4369_, lean_object* v_inst_4370_, lean_object* v_matcherApp_4371_, uint8_t v_useSplitter_4372_, uint8_t v_addEqualities_4373_, lean_object* v_onParams_4374_, lean_object* v_onMotive_4375_, lean_object* v_onAlt_4376_, lean_object* v_onRemaining_4377_){
_start:
{
lean_object* v___x_4378_; 
v___x_4378_ = l_Lean_Meta_MatcherApp_transform___redArg(v_inst_4363_, v_inst_4364_, v_inst_4365_, v_inst_4366_, v_inst_4367_, v_matcherApp_4371_, v_useSplitter_4372_, v_addEqualities_4373_, v_onParams_4374_, v_onMotive_4375_, v_onAlt_4376_, v_onRemaining_4377_);
return v___x_4378_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___boxed(lean_object* v_n_4379_, lean_object* v_inst_4380_, lean_object* v_inst_4381_, lean_object* v_inst_4382_, lean_object* v_inst_4383_, lean_object* v_inst_4384_, lean_object* v_inst_4385_, lean_object* v_inst_4386_, lean_object* v_inst_4387_, lean_object* v_matcherApp_4388_, lean_object* v_useSplitter_4389_, lean_object* v_addEqualities_4390_, lean_object* v_onParams_4391_, lean_object* v_onMotive_4392_, lean_object* v_onAlt_4393_, lean_object* v_onRemaining_4394_){
_start:
{
uint8_t v_useSplitter_boxed_4395_; uint8_t v_addEqualities_boxed_4396_; lean_object* v_res_4397_; 
v_useSplitter_boxed_4395_ = lean_unbox(v_useSplitter_4389_);
v_addEqualities_boxed_4396_ = lean_unbox(v_addEqualities_4390_);
v_res_4397_ = l_Lean_Meta_MatcherApp_transform(v_n_4379_, v_inst_4380_, v_inst_4381_, v_inst_4382_, v_inst_4383_, v_inst_4384_, v_inst_4385_, v_inst_4386_, v_inst_4387_, v_matcherApp_4388_, v_useSplitter_boxed_4395_, v_addEqualities_boxed_4396_, v_onParams_4391_, v_onMotive_4392_, v_onAlt_4393_, v_onRemaining_4394_);
lean_dec_ref(v_inst_4387_);
lean_dec(v_inst_4386_);
lean_dec_ref(v_inst_4385_);
return v_res_4397_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_inferMatchType___lam__0(lean_object* v___y_4398_, lean_object* v___y_4399_, lean_object* v___y_4400_, lean_object* v___y_4401_, lean_object* v___y_4402_){
_start:
{
lean_object* v___x_4404_; 
v___x_4404_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4404_, 0, v___y_4398_);
return v___x_4404_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_inferMatchType___lam__0___boxed(lean_object* v___y_4405_, lean_object* v___y_4406_, lean_object* v___y_4407_, lean_object* v___y_4408_, lean_object* v___y_4409_, lean_object* v___y_4410_){
_start:
{
lean_object* v_res_4411_; 
v_res_4411_ = l_Lean_Meta_MatcherApp_inferMatchType___lam__0(v___y_4405_, v___y_4406_, v___y_4407_, v___y_4408_, v___y_4409_);
lean_dec(v___y_4409_);
lean_dec_ref(v___y_4408_);
lean_dec(v___y_4407_);
lean_dec_ref(v___y_4406_);
return v_res_4411_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_inferMatchType___lam__1(lean_object* v___y_4412_, lean_object* v___y_4413_, lean_object* v___y_4414_, lean_object* v___y_4415_, lean_object* v___y_4416_){
_start:
{
lean_object* v___x_4418_; 
v___x_4418_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4418_, 0, v___y_4412_);
return v___x_4418_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_inferMatchType___lam__1___boxed(lean_object* v___y_4419_, lean_object* v___y_4420_, lean_object* v___y_4421_, lean_object* v___y_4422_, lean_object* v___y_4423_, lean_object* v___y_4424_){
_start:
{
lean_object* v_res_4425_; 
v_res_4425_ = l_Lean_Meta_MatcherApp_inferMatchType___lam__1(v___y_4419_, v___y_4420_, v___y_4421_, v___y_4422_, v___y_4423_);
lean_dec(v___y_4423_);
lean_dec_ref(v___y_4422_);
lean_dec(v___y_4421_);
lean_dec_ref(v___y_4420_);
return v_res_4425_;
}
}
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1_spec__11(lean_object* v_opts_4426_, lean_object* v_opt_4427_){
_start:
{
lean_object* v_name_4428_; lean_object* v_defValue_4429_; lean_object* v_map_4430_; lean_object* v___x_4431_; 
v_name_4428_ = lean_ctor_get(v_opt_4427_, 0);
v_defValue_4429_ = lean_ctor_get(v_opt_4427_, 1);
v_map_4430_ = lean_ctor_get(v_opts_4426_, 0);
v___x_4431_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_4430_, v_name_4428_);
if (lean_obj_tag(v___x_4431_) == 0)
{
uint8_t v___x_4432_; 
v___x_4432_ = lean_unbox(v_defValue_4429_);
return v___x_4432_;
}
else
{
lean_object* v_val_4433_; 
v_val_4433_ = lean_ctor_get(v___x_4431_, 0);
lean_inc(v_val_4433_);
lean_dec_ref_known(v___x_4431_, 1);
if (lean_obj_tag(v_val_4433_) == 1)
{
uint8_t v_v_4434_; 
v_v_4434_ = lean_ctor_get_uint8(v_val_4433_, 0);
lean_dec_ref_known(v_val_4433_, 0);
return v_v_4434_;
}
else
{
uint8_t v___x_4435_; 
lean_dec(v_val_4433_);
v___x_4435_ = lean_unbox(v_defValue_4429_);
return v___x_4435_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1_spec__11___boxed(lean_object* v_opts_4436_, lean_object* v_opt_4437_){
_start:
{
uint8_t v_res_4438_; lean_object* v_r_4439_; 
v_res_4438_ = l_Lean_Option_get___at___00Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1_spec__11(v_opts_4436_, v_opt_4437_);
lean_dec_ref(v_opt_4437_);
lean_dec_ref(v_opts_4436_);
v_r_4439_ = lean_box(v_res_4438_);
return v_r_4439_;
}
}
LEAN_EXPORT uint8_t l_Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1___lam__0(uint8_t v_suppressElabErrors_4448_, lean_object* v_x_4449_){
_start:
{
if (lean_obj_tag(v_x_4449_) == 1)
{
lean_object* v_pre_4450_; 
v_pre_4450_ = lean_ctor_get(v_x_4449_, 0);
switch(lean_obj_tag(v_pre_4450_))
{
case 1:
{
lean_object* v_pre_4451_; 
v_pre_4451_ = lean_ctor_get(v_pre_4450_, 0);
switch(lean_obj_tag(v_pre_4451_))
{
case 0:
{
lean_object* v_str_4452_; lean_object* v_str_4453_; lean_object* v___x_4454_; uint8_t v___x_4455_; 
v_str_4452_ = lean_ctor_get(v_x_4449_, 1);
v_str_4453_ = lean_ctor_get(v_pre_4450_, 1);
v___x_4454_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1___lam__0___closed__0));
v___x_4455_ = lean_string_dec_eq(v_str_4453_, v___x_4454_);
if (v___x_4455_ == 0)
{
lean_object* v___x_4456_; uint8_t v___x_4457_; 
v___x_4456_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1___lam__0___closed__1));
v___x_4457_ = lean_string_dec_eq(v_str_4453_, v___x_4456_);
if (v___x_4457_ == 0)
{
return v___x_4457_;
}
else
{
lean_object* v___x_4458_; uint8_t v___x_4459_; 
v___x_4458_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1___lam__0___closed__2));
v___x_4459_ = lean_string_dec_eq(v_str_4452_, v___x_4458_);
if (v___x_4459_ == 0)
{
return v___x_4459_;
}
else
{
return v_suppressElabErrors_4448_;
}
}
}
else
{
lean_object* v___x_4460_; uint8_t v___x_4461_; 
v___x_4460_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1___lam__0___closed__3));
v___x_4461_ = lean_string_dec_eq(v_str_4452_, v___x_4460_);
if (v___x_4461_ == 0)
{
return v___x_4461_;
}
else
{
return v_suppressElabErrors_4448_;
}
}
}
case 1:
{
lean_object* v_pre_4462_; 
v_pre_4462_ = lean_ctor_get(v_pre_4451_, 0);
if (lean_obj_tag(v_pre_4462_) == 0)
{
lean_object* v_str_4463_; lean_object* v_str_4464_; lean_object* v_str_4465_; lean_object* v___x_4466_; uint8_t v___x_4467_; 
v_str_4463_ = lean_ctor_get(v_x_4449_, 1);
v_str_4464_ = lean_ctor_get(v_pre_4450_, 1);
v_str_4465_ = lean_ctor_get(v_pre_4451_, 1);
v___x_4466_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1___lam__0___closed__4));
v___x_4467_ = lean_string_dec_eq(v_str_4465_, v___x_4466_);
if (v___x_4467_ == 0)
{
return v___x_4467_;
}
else
{
lean_object* v___x_4468_; uint8_t v___x_4469_; 
v___x_4468_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1___lam__0___closed__5));
v___x_4469_ = lean_string_dec_eq(v_str_4464_, v___x_4468_);
if (v___x_4469_ == 0)
{
return v___x_4469_;
}
else
{
lean_object* v___x_4470_; uint8_t v___x_4471_; 
v___x_4470_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1___lam__0___closed__6));
v___x_4471_ = lean_string_dec_eq(v_str_4463_, v___x_4470_);
if (v___x_4471_ == 0)
{
return v___x_4471_;
}
else
{
return v_suppressElabErrors_4448_;
}
}
}
}
else
{
uint8_t v___x_4472_; 
v___x_4472_ = 0;
return v___x_4472_;
}
}
default: 
{
uint8_t v___x_4473_; 
v___x_4473_ = 0;
return v___x_4473_;
}
}
}
case 0:
{
lean_object* v_str_4474_; lean_object* v___x_4475_; uint8_t v___x_4476_; 
v_str_4474_ = lean_ctor_get(v_x_4449_, 1);
v___x_4475_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1___lam__0___closed__7));
v___x_4476_ = lean_string_dec_eq(v_str_4474_, v___x_4475_);
if (v___x_4476_ == 0)
{
return v___x_4476_;
}
else
{
return v_suppressElabErrors_4448_;
}
}
default: 
{
uint8_t v___x_4477_; 
v___x_4477_ = 0;
return v___x_4477_;
}
}
}
else
{
uint8_t v___x_4478_; 
v___x_4478_ = 0;
return v___x_4478_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1___lam__0___boxed(lean_object* v_suppressElabErrors_4479_, lean_object* v_x_4480_){
_start:
{
uint8_t v_suppressElabErrors_boxed_4481_; uint8_t v_res_4482_; lean_object* v_r_4483_; 
v_suppressElabErrors_boxed_4481_ = lean_unbox(v_suppressElabErrors_4479_);
v_res_4482_ = l_Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1___lam__0(v_suppressElabErrors_boxed_4481_, v_x_4480_);
lean_dec(v_x_4480_);
v_r_4483_ = lean_box(v_res_4482_);
return v_r_4483_;
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1(lean_object* v_ref_4485_, lean_object* v_msgData_4486_, uint8_t v_severity_4487_, uint8_t v_isSilent_4488_, lean_object* v___y_4489_, lean_object* v___y_4490_, lean_object* v___y_4491_, lean_object* v___y_4492_){
_start:
{
lean_object* v___y_4495_; lean_object* v___y_4496_; lean_object* v___y_4497_; lean_object* v___y_4498_; uint8_t v___y_4499_; uint8_t v___y_4500_; lean_object* v___y_4501_; lean_object* v_toCold_4502_; lean_object* v___y_4503_; lean_object* v___y_4532_; lean_object* v___y_4533_; uint8_t v___y_4534_; lean_object* v___y_4535_; lean_object* v___y_4536_; uint8_t v___y_4537_; uint8_t v___y_4538_; lean_object* v___y_4539_; uint8_t v___y_4559_; lean_object* v___y_4560_; lean_object* v___y_4561_; lean_object* v___y_4562_; uint8_t v___y_4563_; uint8_t v___y_4564_; lean_object* v___y_4565_; uint8_t v___y_4569_; uint8_t v___y_4570_; uint8_t v___x_4580_; uint8_t v___y_4582_; uint8_t v___x_4588_; 
v___x_4580_ = 2;
v___x_4588_ = l_Lean_instBEqMessageSeverity_beq(v_severity_4487_, v___x_4580_);
if (v___x_4588_ == 0)
{
v___y_4582_ = v___x_4588_;
goto v___jp_4581_;
}
else
{
uint8_t v___x_4589_; 
lean_inc_ref(v_msgData_4486_);
v___x_4589_ = l_Lean_MessageData_hasSyntheticSorry(v_msgData_4486_);
if (v___x_4589_ == 0)
{
v___y_4582_ = v___x_4589_;
goto v___jp_4581_;
}
else
{
lean_object* v___x_4590_; lean_object* v___x_4591_; 
lean_dec_ref(v_msgData_4486_);
v___x_4590_ = lean_box(0);
v___x_4591_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4591_, 0, v___x_4590_);
return v___x_4591_;
}
}
v___jp_4494_:
{
lean_object* v_currNamespace_4504_; lean_object* v_openDecls_4505_; lean_object* v___x_4506_; lean_object* v___x_4507_; lean_object* v___x_4508_; lean_object* v___x_4509_; lean_object* v_env_4510_; lean_object* v_nextMacroScope_4511_; lean_object* v_ngen_4512_; lean_object* v_auxDeclNGen_4513_; lean_object* v_traceState_4514_; lean_object* v_cache_4515_; lean_object* v_recordedDeps_4516_; lean_object* v_messages_4517_; lean_object* v_infoState_4518_; lean_object* v_snapshotTasks_4519_; lean_object* v___x_4521_; uint8_t v_isShared_4522_; uint8_t v_isSharedCheck_4530_; 
v_currNamespace_4504_ = lean_ctor_get(v_toCold_4502_, 4);
v_openDecls_4505_ = lean_ctor_get(v_toCold_4502_, 5);
lean_inc(v_openDecls_4505_);
lean_inc(v_currNamespace_4504_);
v___x_4506_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4506_, 0, v_currNamespace_4504_);
lean_ctor_set(v___x_4506_, 1, v_openDecls_4505_);
v___x_4507_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_4507_, 0, v___x_4506_);
lean_ctor_set(v___x_4507_, 1, v___y_4496_);
lean_inc_ref(v___y_4497_);
lean_inc_ref(v___y_4501_);
v___x_4508_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v___x_4508_, 0, v___y_4501_);
lean_ctor_set(v___x_4508_, 1, v___y_4495_);
lean_ctor_set(v___x_4508_, 2, v___y_4498_);
lean_ctor_set(v___x_4508_, 3, v___y_4497_);
lean_ctor_set(v___x_4508_, 4, v___x_4507_);
lean_ctor_set_uint8(v___x_4508_, sizeof(void*)*5, v___y_4500_);
lean_ctor_set_uint8(v___x_4508_, sizeof(void*)*5 + 1, v___y_4499_);
lean_ctor_set_uint8(v___x_4508_, sizeof(void*)*5 + 2, v_isSilent_4488_);
v___x_4509_ = lean_st_ref_take(v___y_4503_);
v_env_4510_ = lean_ctor_get(v___x_4509_, 0);
v_nextMacroScope_4511_ = lean_ctor_get(v___x_4509_, 1);
v_ngen_4512_ = lean_ctor_get(v___x_4509_, 2);
v_auxDeclNGen_4513_ = lean_ctor_get(v___x_4509_, 3);
v_traceState_4514_ = lean_ctor_get(v___x_4509_, 4);
v_cache_4515_ = lean_ctor_get(v___x_4509_, 5);
v_recordedDeps_4516_ = lean_ctor_get(v___x_4509_, 6);
v_messages_4517_ = lean_ctor_get(v___x_4509_, 7);
v_infoState_4518_ = lean_ctor_get(v___x_4509_, 8);
v_snapshotTasks_4519_ = lean_ctor_get(v___x_4509_, 9);
v_isSharedCheck_4530_ = !lean_is_exclusive(v___x_4509_);
if (v_isSharedCheck_4530_ == 0)
{
v___x_4521_ = v___x_4509_;
v_isShared_4522_ = v_isSharedCheck_4530_;
goto v_resetjp_4520_;
}
else
{
lean_inc(v_snapshotTasks_4519_);
lean_inc(v_infoState_4518_);
lean_inc(v_messages_4517_);
lean_inc(v_recordedDeps_4516_);
lean_inc(v_cache_4515_);
lean_inc(v_traceState_4514_);
lean_inc(v_auxDeclNGen_4513_);
lean_inc(v_ngen_4512_);
lean_inc(v_nextMacroScope_4511_);
lean_inc(v_env_4510_);
lean_dec(v___x_4509_);
v___x_4521_ = lean_box(0);
v_isShared_4522_ = v_isSharedCheck_4530_;
goto v_resetjp_4520_;
}
v_resetjp_4520_:
{
lean_object* v___x_4523_; lean_object* v___x_4524_; lean_object* v___x_4526_; 
v___x_4523_ = lean_box(0);
v___x_4524_ = l_Lean_MessageLog_add(v___x_4508_, v_messages_4517_);
if (v_isShared_4522_ == 0)
{
lean_ctor_set(v___x_4521_, 7, v___x_4524_);
v___x_4526_ = v___x_4521_;
goto v_reusejp_4525_;
}
else
{
lean_object* v_reuseFailAlloc_4529_; 
v_reuseFailAlloc_4529_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_4529_, 0, v_env_4510_);
lean_ctor_set(v_reuseFailAlloc_4529_, 1, v_nextMacroScope_4511_);
lean_ctor_set(v_reuseFailAlloc_4529_, 2, v_ngen_4512_);
lean_ctor_set(v_reuseFailAlloc_4529_, 3, v_auxDeclNGen_4513_);
lean_ctor_set(v_reuseFailAlloc_4529_, 4, v_traceState_4514_);
lean_ctor_set(v_reuseFailAlloc_4529_, 5, v_cache_4515_);
lean_ctor_set(v_reuseFailAlloc_4529_, 6, v_recordedDeps_4516_);
lean_ctor_set(v_reuseFailAlloc_4529_, 7, v___x_4524_);
lean_ctor_set(v_reuseFailAlloc_4529_, 8, v_infoState_4518_);
lean_ctor_set(v_reuseFailAlloc_4529_, 9, v_snapshotTasks_4519_);
v___x_4526_ = v_reuseFailAlloc_4529_;
goto v_reusejp_4525_;
}
v_reusejp_4525_:
{
lean_object* v___x_4527_; lean_object* v___x_4528_; 
v___x_4527_ = lean_st_ref_put(v___y_4503_, v___x_4526_);
v___x_4528_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4528_, 0, v___x_4523_);
return v___x_4528_;
}
}
}
v___jp_4531_:
{
lean_object* v_fileName_4540_; lean_object* v_fileMap_4541_; lean_object* v___x_4542_; lean_object* v___x_4543_; lean_object* v_a_4544_; lean_object* v___x_4546_; uint8_t v_isShared_4547_; uint8_t v_isSharedCheck_4557_; 
v_fileName_4540_ = lean_ctor_get(v___y_4536_, 0);
v_fileMap_4541_ = lean_ctor_get(v___y_4536_, 1);
v___x_4542_ = l___private_Lean_Log_0__Lean_MessageData_appendDescriptionWidgetIfNamed(v_msgData_4486_);
v___x_4543_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__0_spec__0(v___x_4542_, v___y_4489_, v___y_4490_, v___y_4491_, v___y_4492_);
v_a_4544_ = lean_ctor_get(v___x_4543_, 0);
v_isSharedCheck_4557_ = !lean_is_exclusive(v___x_4543_);
if (v_isSharedCheck_4557_ == 0)
{
v___x_4546_ = v___x_4543_;
v_isShared_4547_ = v_isSharedCheck_4557_;
goto v_resetjp_4545_;
}
else
{
lean_inc(v_a_4544_);
lean_dec(v___x_4543_);
v___x_4546_ = lean_box(0);
v_isShared_4547_ = v_isSharedCheck_4557_;
goto v_resetjp_4545_;
}
v_resetjp_4545_:
{
lean_object* v___x_4548_; lean_object* v___x_4549_; lean_object* v___x_4550_; lean_object* v___x_4551_; 
lean_inc_ref_n(v_fileMap_4541_, 2);
v___x_4548_ = l_Lean_FileMap_toPosition(v_fileMap_4541_, v___y_4535_);
lean_dec(v___y_4535_);
v___x_4549_ = l_Lean_FileMap_toPosition(v_fileMap_4541_, v___y_4539_);
lean_dec(v___y_4539_);
v___x_4550_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4550_, 0, v___x_4549_);
v___x_4551_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1___closed__0));
if (v___y_4534_ == 0)
{
lean_del_object(v___x_4546_);
lean_dec_ref(v___y_4532_);
v___y_4495_ = v___x_4548_;
v___y_4496_ = v_a_4544_;
v___y_4497_ = v___x_4551_;
v___y_4498_ = v___x_4550_;
v___y_4499_ = v___y_4538_;
v___y_4500_ = v___y_4537_;
v___y_4501_ = v_fileName_4540_;
v_toCold_4502_ = v___y_4533_;
v___y_4503_ = v___y_4492_;
goto v___jp_4494_;
}
else
{
uint8_t v___x_4552_; 
lean_inc(v_a_4544_);
v___x_4552_ = l_Lean_MessageData_hasTag(v___y_4532_, v_a_4544_);
if (v___x_4552_ == 0)
{
lean_object* v___x_4553_; lean_object* v___x_4555_; 
lean_dec_ref_known(v___x_4550_, 1);
lean_dec_ref(v___x_4548_);
lean_dec(v_a_4544_);
v___x_4553_ = lean_box(0);
if (v_isShared_4547_ == 0)
{
lean_ctor_set(v___x_4546_, 0, v___x_4553_);
v___x_4555_ = v___x_4546_;
goto v_reusejp_4554_;
}
else
{
lean_object* v_reuseFailAlloc_4556_; 
v_reuseFailAlloc_4556_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4556_, 0, v___x_4553_);
v___x_4555_ = v_reuseFailAlloc_4556_;
goto v_reusejp_4554_;
}
v_reusejp_4554_:
{
return v___x_4555_;
}
}
else
{
lean_del_object(v___x_4546_);
v___y_4495_ = v___x_4548_;
v___y_4496_ = v_a_4544_;
v___y_4497_ = v___x_4551_;
v___y_4498_ = v___x_4550_;
v___y_4499_ = v___y_4538_;
v___y_4500_ = v___y_4537_;
v___y_4501_ = v_fileName_4540_;
v_toCold_4502_ = v___y_4533_;
v___y_4503_ = v___y_4492_;
goto v___jp_4494_;
}
}
}
}
v___jp_4558_:
{
lean_object* v___x_4566_; 
v___x_4566_ = l_Lean_Syntax_getTailPos_x3f(v___y_4562_, v___y_4564_);
lean_dec(v___y_4562_);
if (lean_obj_tag(v___x_4566_) == 0)
{
lean_inc(v___y_4565_);
v___y_4532_ = v___y_4560_;
v___y_4533_ = v___y_4561_;
v___y_4534_ = v___y_4559_;
v___y_4535_ = v___y_4565_;
v___y_4536_ = v___y_4561_;
v___y_4537_ = v___y_4564_;
v___y_4538_ = v___y_4563_;
v___y_4539_ = v___y_4565_;
goto v___jp_4531_;
}
else
{
lean_object* v_val_4567_; 
v_val_4567_ = lean_ctor_get(v___x_4566_, 0);
lean_inc(v_val_4567_);
lean_dec_ref_known(v___x_4566_, 1);
v___y_4532_ = v___y_4560_;
v___y_4533_ = v___y_4561_;
v___y_4534_ = v___y_4559_;
v___y_4535_ = v___y_4565_;
v___y_4536_ = v___y_4561_;
v___y_4537_ = v___y_4564_;
v___y_4538_ = v___y_4563_;
v___y_4539_ = v_val_4567_;
goto v___jp_4531_;
}
}
v___jp_4568_:
{
lean_object* v_toCold_4571_; lean_object* v_ref_4572_; uint8_t v_suppressElabErrors_4573_; lean_object* v___x_4574_; lean_object* v___f_4575_; lean_object* v_ref_4576_; lean_object* v___x_4577_; 
v_toCold_4571_ = lean_ctor_get(v___y_4491_, 0);
v_ref_4572_ = lean_ctor_get(v___y_4491_, 2);
v_suppressElabErrors_4573_ = lean_ctor_get_uint8(v___y_4491_, sizeof(void*)*3 + 2);
v___x_4574_ = lean_box(v_suppressElabErrors_4573_);
v___f_4575_ = lean_alloc_closure((void*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1___lam__0___boxed), 2, 1);
lean_closure_set(v___f_4575_, 0, v___x_4574_);
v_ref_4576_ = l_Lean_replaceRef(v_ref_4485_, v_ref_4572_);
v___x_4577_ = l_Lean_Syntax_getPos_x3f(v_ref_4576_, v___y_4569_);
if (lean_obj_tag(v___x_4577_) == 0)
{
lean_object* v___x_4578_; 
v___x_4578_ = lean_unsigned_to_nat(0u);
v___y_4559_ = v_suppressElabErrors_4573_;
v___y_4560_ = v___f_4575_;
v___y_4561_ = v_toCold_4571_;
v___y_4562_ = v_ref_4576_;
v___y_4563_ = v___y_4570_;
v___y_4564_ = v___y_4569_;
v___y_4565_ = v___x_4578_;
goto v___jp_4558_;
}
else
{
lean_object* v_val_4579_; 
v_val_4579_ = lean_ctor_get(v___x_4577_, 0);
lean_inc(v_val_4579_);
lean_dec_ref_known(v___x_4577_, 1);
v___y_4559_ = v_suppressElabErrors_4573_;
v___y_4560_ = v___f_4575_;
v___y_4561_ = v_toCold_4571_;
v___y_4562_ = v_ref_4576_;
v___y_4563_ = v___y_4570_;
v___y_4564_ = v___y_4569_;
v___y_4565_ = v_val_4579_;
goto v___jp_4558_;
}
}
v___jp_4581_:
{
uint8_t v___x_4583_; uint8_t v___x_4584_; 
v___x_4583_ = 1;
v___x_4584_ = l_Lean_instBEqMessageSeverity_beq(v_severity_4487_, v___x_4583_);
if (v___x_4584_ == 0)
{
v___y_4569_ = v___y_4582_;
v___y_4570_ = v_severity_4487_;
goto v___jp_4568_;
}
else
{
lean_object* v___x_4585_; lean_object* v___x_4586_; uint8_t v___x_4587_; 
v___x_4585_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_4491_);
v___x_4586_ = l_Lean_warningAsError;
v___x_4587_ = l_Lean_Option_get___at___00Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1_spec__11(v___x_4585_, v___x_4586_);
lean_dec_ref(v___x_4585_);
if (v___x_4587_ == 0)
{
v___y_4569_ = v___y_4582_;
v___y_4570_ = v_severity_4487_;
goto v___jp_4568_;
}
else
{
v___y_4569_ = v___y_4582_;
v___y_4570_ = v___x_4580_;
goto v___jp_4568_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1___boxed(lean_object* v_ref_4592_, lean_object* v_msgData_4593_, lean_object* v_severity_4594_, lean_object* v_isSilent_4595_, lean_object* v___y_4596_, lean_object* v___y_4597_, lean_object* v___y_4598_, lean_object* v___y_4599_, lean_object* v___y_4600_){
_start:
{
uint8_t v_severity_boxed_4601_; uint8_t v_isSilent_boxed_4602_; lean_object* v_res_4603_; 
v_severity_boxed_4601_ = lean_unbox(v_severity_4594_);
v_isSilent_boxed_4602_ = lean_unbox(v_isSilent_4595_);
v_res_4603_ = l_Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1(v_ref_4592_, v_msgData_4593_, v_severity_boxed_4601_, v_isSilent_boxed_4602_, v___y_4596_, v___y_4597_, v___y_4598_, v___y_4599_);
lean_dec(v___y_4599_);
lean_dec_ref(v___y_4598_);
lean_dec(v___y_4597_);
lean_dec_ref(v___y_4596_);
lean_dec(v_ref_4592_);
return v_res_4603_;
}
}
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0(lean_object* v_msgData_4604_, uint8_t v_severity_4605_, uint8_t v_isSilent_4606_, lean_object* v___y_4607_, lean_object* v___y_4608_, lean_object* v___y_4609_, lean_object* v___y_4610_){
_start:
{
lean_object* v_ref_4612_; lean_object* v___x_4613_; 
v_ref_4612_ = lean_ctor_get(v___y_4609_, 2);
v___x_4613_ = l_Lean_logAt___at___00Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0_spec__1(v_ref_4612_, v_msgData_4604_, v_severity_4605_, v_isSilent_4606_, v___y_4607_, v___y_4608_, v___y_4609_, v___y_4610_);
return v___x_4613_;
}
}
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0___boxed(lean_object* v_msgData_4614_, lean_object* v_severity_4615_, lean_object* v_isSilent_4616_, lean_object* v___y_4617_, lean_object* v___y_4618_, lean_object* v___y_4619_, lean_object* v___y_4620_, lean_object* v___y_4621_){
_start:
{
uint8_t v_severity_boxed_4622_; uint8_t v_isSilent_boxed_4623_; lean_object* v_res_4624_; 
v_severity_boxed_4622_ = lean_unbox(v_severity_4615_);
v_isSilent_boxed_4623_ = lean_unbox(v_isSilent_4616_);
v_res_4624_ = l_Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0(v_msgData_4614_, v_severity_boxed_4622_, v_isSilent_boxed_4623_, v___y_4617_, v___y_4618_, v___y_4619_, v___y_4620_);
lean_dec(v___y_4620_);
lean_dec_ref(v___y_4619_);
lean_dec(v___y_4618_);
lean_dec_ref(v___y_4617_);
return v_res_4624_;
}
}
LEAN_EXPORT lean_object* l_Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0(lean_object* v_msgData_4625_, lean_object* v___y_4626_, lean_object* v___y_4627_, lean_object* v___y_4628_, lean_object* v___y_4629_){
_start:
{
uint8_t v___x_4631_; uint8_t v___x_4632_; lean_object* v___x_4633_; 
v___x_4631_ = 0;
v___x_4632_ = 0;
v___x_4633_ = l_Lean_log___at___00Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0_spec__0(v_msgData_4625_, v___x_4631_, v___x_4632_, v___y_4626_, v___y_4627_, v___y_4628_, v___y_4629_);
return v___x_4633_;
}
}
LEAN_EXPORT lean_object* l_Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0___boxed(lean_object* v_msgData_4634_, lean_object* v___y_4635_, lean_object* v___y_4636_, lean_object* v___y_4637_, lean_object* v___y_4638_, lean_object* v___y_4639_){
_start:
{
lean_object* v_res_4640_; 
v_res_4640_ = l_Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0(v_msgData_4634_, v___y_4635_, v___y_4636_, v___y_4637_, v___y_4638_);
lean_dec(v___y_4638_);
lean_dec_ref(v___y_4637_);
lean_dec(v___y_4636_);
lean_dec_ref(v___y_4635_);
return v_res_4640_;
}
}
static lean_object* _init_l_Lean_Meta_MatcherApp_inferMatchType___lam__2___closed__1(void){
_start:
{
lean_object* v___x_4642_; lean_object* v___x_4643_; 
v___x_4642_ = ((lean_object*)(l_Lean_Meta_MatcherApp_inferMatchType___lam__2___closed__0));
v___x_4643_ = l_Lean_stringToMessageData(v___x_4642_);
return v___x_4643_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_inferMatchType___lam__2(uint8_t v___x_4644_, lean_object* v___altIdx_4645_, lean_object* v_expAltType_4646_, lean_object* v___altFVars_4647_, lean_object* v_alt_4648_, lean_object* v___y_4649_, lean_object* v___y_4650_, lean_object* v___y_4651_, lean_object* v___y_4652_){
_start:
{
lean_object* v___x_4654_; 
lean_inc(v___y_4652_);
lean_inc_ref(v___y_4651_);
lean_inc(v___y_4650_);
lean_inc_ref(v___y_4649_);
lean_inc_ref(v_alt_4648_);
v___x_4654_ = lean_infer_type(v_alt_4648_, v___y_4649_, v___y_4650_, v___y_4651_, v___y_4652_);
if (lean_obj_tag(v___x_4654_) == 0)
{
lean_object* v_a_4655_; lean_object* v___x_4656_; 
v_a_4655_ = lean_ctor_get(v___x_4654_, 0);
lean_inc(v_a_4655_);
lean_dec_ref_known(v___x_4654_, 1);
v___x_4656_ = l_Lean_Meta_mkEq(v_expAltType_4646_, v_a_4655_, v___y_4649_, v___y_4650_, v___y_4651_, v___y_4652_);
if (lean_obj_tag(v___x_4656_) == 0)
{
lean_object* v_a_4657_; lean_object* v___x_4658_; lean_object* v___x_4659_; 
v_a_4657_ = lean_ctor_get(v___x_4656_, 0);
lean_inc(v_a_4657_);
lean_dec_ref_known(v___x_4656_, 1);
v___x_4658_ = lean_box(0);
v___x_4659_ = l_Lean_Meta_mkFreshExprSyntheticOpaqueMVar(v_a_4657_, v___x_4658_, v___y_4649_, v___y_4650_, v___y_4651_, v___y_4652_);
if (lean_obj_tag(v___x_4659_) == 0)
{
lean_object* v_a_4660_; lean_object* v___x_4662_; uint8_t v_isShared_4663_; uint8_t v_isSharedCheck_4714_; 
v_a_4660_ = lean_ctor_get(v___x_4659_, 0);
v_isSharedCheck_4714_ = !lean_is_exclusive(v___x_4659_);
if (v_isSharedCheck_4714_ == 0)
{
v___x_4662_ = v___x_4659_;
v_isShared_4663_ = v_isSharedCheck_4714_;
goto v_resetjp_4661_;
}
else
{
lean_inc(v_a_4660_);
lean_dec(v___x_4659_);
v___x_4662_ = lean_box(0);
v_isShared_4663_ = v_isSharedCheck_4714_;
goto v_resetjp_4661_;
}
v_resetjp_4661_:
{
lean_object* v___x_4664_; lean_object* v___x_4665_; 
v___x_4664_ = l_Lean_Expr_mvarId_x21(v_a_4660_);
v___x_4665_ = l_Lean_Meta_Split_simpMatchTarget(v___x_4664_, v___y_4649_, v___y_4650_, v___y_4651_, v___y_4652_);
if (lean_obj_tag(v___x_4665_) == 0)
{
lean_object* v_a_4666_; lean_object* v___x_4667_; 
v_a_4666_ = lean_ctor_get(v___x_4665_, 0);
lean_inc_n(v_a_4666_, 2);
lean_dec_ref_known(v___x_4665_, 1);
v___x_4667_ = l_Lean_MVarId_refl(v_a_4666_, v___x_4644_, v___y_4649_, v___y_4650_, v___y_4651_, v___y_4652_);
if (lean_obj_tag(v___x_4667_) == 0)
{
lean_object* v___x_4668_; 
lean_dec_ref_known(v___x_4667_, 1);
lean_dec(v_a_4666_);
lean_del_object(v___x_4662_);
v___x_4668_ = l_Lean_Meta_mkEqMPR(v_a_4660_, v_alt_4648_, v___y_4649_, v___y_4650_, v___y_4651_, v___y_4652_);
return v___x_4668_;
}
else
{
lean_object* v_a_4669_; lean_object* v___x_4671_; uint8_t v_isShared_4672_; uint8_t v_isSharedCheck_4705_; 
v_a_4669_ = lean_ctor_get(v___x_4667_, 0);
v_isSharedCheck_4705_ = !lean_is_exclusive(v___x_4667_);
if (v_isSharedCheck_4705_ == 0)
{
v___x_4671_ = v___x_4667_;
v_isShared_4672_ = v_isSharedCheck_4705_;
goto v_resetjp_4670_;
}
else
{
lean_inc(v_a_4669_);
lean_dec(v___x_4667_);
v___x_4671_ = lean_box(0);
v_isShared_4672_ = v_isSharedCheck_4705_;
goto v_resetjp_4670_;
}
v_resetjp_4670_:
{
uint8_t v___x_4673_; 
v___x_4673_ = l_Lean_Exception_isInterrupt(v_a_4669_);
if (v___x_4673_ == 0)
{
uint8_t v___x_4674_; 
lean_inc(v_a_4669_);
v___x_4674_ = l_Lean_Exception_isRuntime(v_a_4669_);
if (v___x_4674_ == 0)
{
lean_object* v___x_4675_; lean_object* v___x_4677_; 
lean_del_object(v___x_4671_);
lean_dec(v_a_4669_);
v___x_4675_ = lean_obj_once(&l_Lean_Meta_MatcherApp_inferMatchType___lam__2___closed__1, &l_Lean_Meta_MatcherApp_inferMatchType___lam__2___closed__1_once, _init_l_Lean_Meta_MatcherApp_inferMatchType___lam__2___closed__1);
lean_inc(v_a_4666_);
if (v_isShared_4663_ == 0)
{
lean_ctor_set_tag(v___x_4662_, 1);
lean_ctor_set(v___x_4662_, 0, v_a_4666_);
v___x_4677_ = v___x_4662_;
goto v_reusejp_4676_;
}
else
{
lean_object* v_reuseFailAlloc_4698_; 
v_reuseFailAlloc_4698_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4698_, 0, v_a_4666_);
v___x_4677_ = v_reuseFailAlloc_4698_;
goto v_reusejp_4676_;
}
v_reusejp_4676_:
{
lean_object* v___x_4678_; lean_object* v___x_4679_; 
v___x_4678_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4678_, 0, v___x_4675_);
lean_ctor_set(v___x_4678_, 1, v___x_4677_);
v___x_4679_ = l_Lean_logInfo___at___00Lean_Meta_MatcherApp_inferMatchType_spec__0(v___x_4678_, v___y_4649_, v___y_4650_, v___y_4651_, v___y_4652_);
if (lean_obj_tag(v___x_4679_) == 0)
{
lean_object* v___x_4680_; 
lean_dec_ref_known(v___x_4679_, 1);
v___x_4680_ = l_Lean_MVarId_admit(v_a_4666_, v___x_4644_, v___y_4649_, v___y_4650_, v___y_4651_, v___y_4652_);
if (lean_obj_tag(v___x_4680_) == 0)
{
lean_object* v___x_4681_; 
lean_dec_ref_known(v___x_4680_, 1);
v___x_4681_ = l_Lean_Meta_mkEqMPR(v_a_4660_, v_alt_4648_, v___y_4649_, v___y_4650_, v___y_4651_, v___y_4652_);
return v___x_4681_;
}
else
{
lean_object* v_a_4682_; lean_object* v___x_4684_; uint8_t v_isShared_4685_; uint8_t v_isSharedCheck_4689_; 
lean_dec(v_a_4660_);
lean_dec_ref(v_alt_4648_);
v_a_4682_ = lean_ctor_get(v___x_4680_, 0);
v_isSharedCheck_4689_ = !lean_is_exclusive(v___x_4680_);
if (v_isSharedCheck_4689_ == 0)
{
v___x_4684_ = v___x_4680_;
v_isShared_4685_ = v_isSharedCheck_4689_;
goto v_resetjp_4683_;
}
else
{
lean_inc(v_a_4682_);
lean_dec(v___x_4680_);
v___x_4684_ = lean_box(0);
v_isShared_4685_ = v_isSharedCheck_4689_;
goto v_resetjp_4683_;
}
v_resetjp_4683_:
{
lean_object* v___x_4687_; 
if (v_isShared_4685_ == 0)
{
v___x_4687_ = v___x_4684_;
goto v_reusejp_4686_;
}
else
{
lean_object* v_reuseFailAlloc_4688_; 
v_reuseFailAlloc_4688_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4688_, 0, v_a_4682_);
v___x_4687_ = v_reuseFailAlloc_4688_;
goto v_reusejp_4686_;
}
v_reusejp_4686_:
{
return v___x_4687_;
}
}
}
}
else
{
lean_object* v_a_4690_; lean_object* v___x_4692_; uint8_t v_isShared_4693_; uint8_t v_isSharedCheck_4697_; 
lean_dec(v_a_4666_);
lean_dec(v_a_4660_);
lean_dec_ref(v_alt_4648_);
v_a_4690_ = lean_ctor_get(v___x_4679_, 0);
v_isSharedCheck_4697_ = !lean_is_exclusive(v___x_4679_);
if (v_isSharedCheck_4697_ == 0)
{
v___x_4692_ = v___x_4679_;
v_isShared_4693_ = v_isSharedCheck_4697_;
goto v_resetjp_4691_;
}
else
{
lean_inc(v_a_4690_);
lean_dec(v___x_4679_);
v___x_4692_ = lean_box(0);
v_isShared_4693_ = v_isSharedCheck_4697_;
goto v_resetjp_4691_;
}
v_resetjp_4691_:
{
lean_object* v___x_4695_; 
if (v_isShared_4693_ == 0)
{
v___x_4695_ = v___x_4692_;
goto v_reusejp_4694_;
}
else
{
lean_object* v_reuseFailAlloc_4696_; 
v_reuseFailAlloc_4696_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4696_, 0, v_a_4690_);
v___x_4695_ = v_reuseFailAlloc_4696_;
goto v_reusejp_4694_;
}
v_reusejp_4694_:
{
return v___x_4695_;
}
}
}
}
}
else
{
lean_object* v___x_4700_; 
lean_dec(v_a_4666_);
lean_del_object(v___x_4662_);
lean_dec(v_a_4660_);
lean_dec_ref(v_alt_4648_);
if (v_isShared_4672_ == 0)
{
v___x_4700_ = v___x_4671_;
goto v_reusejp_4699_;
}
else
{
lean_object* v_reuseFailAlloc_4701_; 
v_reuseFailAlloc_4701_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4701_, 0, v_a_4669_);
v___x_4700_ = v_reuseFailAlloc_4701_;
goto v_reusejp_4699_;
}
v_reusejp_4699_:
{
return v___x_4700_;
}
}
}
else
{
lean_object* v___x_4703_; 
lean_dec(v_a_4666_);
lean_del_object(v___x_4662_);
lean_dec(v_a_4660_);
lean_dec_ref(v_alt_4648_);
if (v_isShared_4672_ == 0)
{
v___x_4703_ = v___x_4671_;
goto v_reusejp_4702_;
}
else
{
lean_object* v_reuseFailAlloc_4704_; 
v_reuseFailAlloc_4704_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4704_, 0, v_a_4669_);
v___x_4703_ = v_reuseFailAlloc_4704_;
goto v_reusejp_4702_;
}
v_reusejp_4702_:
{
return v___x_4703_;
}
}
}
}
}
else
{
lean_object* v_a_4706_; lean_object* v___x_4708_; uint8_t v_isShared_4709_; uint8_t v_isSharedCheck_4713_; 
lean_del_object(v___x_4662_);
lean_dec(v_a_4660_);
lean_dec_ref(v_alt_4648_);
v_a_4706_ = lean_ctor_get(v___x_4665_, 0);
v_isSharedCheck_4713_ = !lean_is_exclusive(v___x_4665_);
if (v_isSharedCheck_4713_ == 0)
{
v___x_4708_ = v___x_4665_;
v_isShared_4709_ = v_isSharedCheck_4713_;
goto v_resetjp_4707_;
}
else
{
lean_inc(v_a_4706_);
lean_dec(v___x_4665_);
v___x_4708_ = lean_box(0);
v_isShared_4709_ = v_isSharedCheck_4713_;
goto v_resetjp_4707_;
}
v_resetjp_4707_:
{
lean_object* v___x_4711_; 
if (v_isShared_4709_ == 0)
{
v___x_4711_ = v___x_4708_;
goto v_reusejp_4710_;
}
else
{
lean_object* v_reuseFailAlloc_4712_; 
v_reuseFailAlloc_4712_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4712_, 0, v_a_4706_);
v___x_4711_ = v_reuseFailAlloc_4712_;
goto v_reusejp_4710_;
}
v_reusejp_4710_:
{
return v___x_4711_;
}
}
}
}
}
else
{
lean_dec_ref(v_alt_4648_);
return v___x_4659_;
}
}
else
{
lean_dec_ref(v_alt_4648_);
return v___x_4656_;
}
}
else
{
lean_dec_ref(v_alt_4648_);
lean_dec_ref(v_expAltType_4646_);
return v___x_4654_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_inferMatchType___lam__2___boxed(lean_object* v___x_4715_, lean_object* v___altIdx_4716_, lean_object* v_expAltType_4717_, lean_object* v___altFVars_4718_, lean_object* v_alt_4719_, lean_object* v___y_4720_, lean_object* v___y_4721_, lean_object* v___y_4722_, lean_object* v___y_4723_, lean_object* v___y_4724_){
_start:
{
uint8_t v___x_32797__boxed_4725_; lean_object* v_res_4726_; 
v___x_32797__boxed_4725_ = lean_unbox(v___x_4715_);
v_res_4726_ = l_Lean_Meta_MatcherApp_inferMatchType___lam__2(v___x_32797__boxed_4725_, v___altIdx_4716_, v_expAltType_4717_, v___altFVars_4718_, v_alt_4719_, v___y_4720_, v___y_4721_, v___y_4722_, v___y_4723_);
lean_dec(v___y_4723_);
lean_dec_ref(v___y_4722_);
lean_dec(v___y_4721_);
lean_dec_ref(v___y_4720_);
lean_dec_ref(v___altFVars_4718_);
lean_dec(v___altIdx_4716_);
return v_res_4726_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Meta_MatcherApp_inferMatchType_spec__1(lean_object* v___x_4727_, lean_object* v_e_4728_){
_start:
{
uint8_t v___x_4729_; 
v___x_4729_ = l_Lean_Expr_hasFVar(v_e_4728_);
if (v___x_4729_ == 0)
{
return v___x_4729_;
}
else
{
lean_object* v_d_4731_; lean_object* v_b_4732_; 
switch(lean_obj_tag(v_e_4728_))
{
case 7:
{
lean_object* v_binderType_4735_; lean_object* v_body_4736_; 
v_binderType_4735_ = lean_ctor_get(v_e_4728_, 1);
v_body_4736_ = lean_ctor_get(v_e_4728_, 2);
v_d_4731_ = v_binderType_4735_;
v_b_4732_ = v_body_4736_;
goto v___jp_4730_;
}
case 6:
{
lean_object* v_binderType_4737_; lean_object* v_body_4738_; 
v_binderType_4737_ = lean_ctor_get(v_e_4728_, 1);
v_body_4738_ = lean_ctor_get(v_e_4728_, 2);
v_d_4731_ = v_binderType_4737_;
v_b_4732_ = v_body_4738_;
goto v___jp_4730_;
}
case 10:
{
lean_object* v_expr_4739_; 
v_expr_4739_ = lean_ctor_get(v_e_4728_, 1);
v_e_4728_ = v_expr_4739_;
goto _start;
}
case 8:
{
lean_object* v_type_4741_; lean_object* v_value_4742_; lean_object* v_body_4743_; uint8_t v___x_4744_; 
v_type_4741_ = lean_ctor_get(v_e_4728_, 1);
v_value_4742_ = lean_ctor_get(v_e_4728_, 2);
v_body_4743_ = lean_ctor_get(v_e_4728_, 3);
v___x_4744_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Meta_MatcherApp_inferMatchType_spec__1(v___x_4727_, v_type_4741_);
if (v___x_4744_ == 0)
{
uint8_t v___x_4745_; 
v___x_4745_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Meta_MatcherApp_inferMatchType_spec__1(v___x_4727_, v_value_4742_);
if (v___x_4745_ == 0)
{
v_e_4728_ = v_body_4743_;
goto _start;
}
else
{
return v___x_4729_;
}
}
else
{
return v___x_4729_;
}
}
case 5:
{
lean_object* v_fn_4747_; lean_object* v_arg_4748_; uint8_t v___x_4749_; 
v_fn_4747_ = lean_ctor_get(v_e_4728_, 0);
v_arg_4748_ = lean_ctor_get(v_e_4728_, 1);
v___x_4749_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Meta_MatcherApp_inferMatchType_spec__1(v___x_4727_, v_fn_4747_);
if (v___x_4749_ == 0)
{
v_e_4728_ = v_arg_4748_;
goto _start;
}
else
{
return v___x_4729_;
}
}
case 11:
{
lean_object* v_struct_4751_; 
v_struct_4751_ = lean_ctor_get(v_e_4728_, 2);
v_e_4728_ = v_struct_4751_;
goto _start;
}
case 1:
{
lean_object* v_fvarId_4753_; lean_object* v___x_4754_; uint8_t v___x_4755_; 
v_fvarId_4753_ = lean_ctor_get(v_e_4728_, 0);
v___x_4754_ = l_Lean_Expr_fvarId_x21(v___x_4727_);
v___x_4755_ = l_Lean_instBEqFVarId_beq(v_fvarId_4753_, v___x_4754_);
lean_dec(v___x_4754_);
return v___x_4755_;
}
default: 
{
uint8_t v___x_4756_; 
v___x_4756_ = 0;
return v___x_4756_;
}
}
v___jp_4730_:
{
uint8_t v___x_4733_; 
v___x_4733_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Meta_MatcherApp_inferMatchType_spec__1(v___x_4727_, v_d_4731_);
if (v___x_4733_ == 0)
{
v_e_4728_ = v_b_4732_;
goto _start;
}
else
{
return v___x_4729_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Meta_MatcherApp_inferMatchType_spec__1___boxed(lean_object* v___x_4757_, lean_object* v_e_4758_){
_start:
{
uint8_t v_res_4759_; lean_object* v_r_4760_; 
v_res_4759_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Meta_MatcherApp_inferMatchType_spec__1(v___x_4757_, v_e_4758_);
lean_dec_ref(v_e_4758_);
lean_dec_ref(v___x_4757_);
v_r_4760_ = lean_box(v_res_4759_);
return v_r_4760_;
}
}
static lean_object* _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___redArg___usize___closed__1(void){
_start:
{
lean_object* v___x_4762_; lean_object* v___x_4763_; 
v___x_4762_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___redArg___usize___closed__0));
v___x_4763_ = l_Lean_stringToMessageData(v___x_4762_);
return v___x_4763_;
}
}
static lean_object* _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___redArg___usize___closed__3(void){
_start:
{
lean_object* v___x_4765_; lean_object* v___x_4766_; 
v___x_4765_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___redArg___usize___closed__2));
v___x_4766_ = l_Lean_stringToMessageData(v___x_4765_);
return v___x_4766_;
}
}
static lean_object* _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___redArg___usize___closed__5(void){
_start:
{
lean_object* v___x_4768_; lean_object* v___x_4769_; 
v___x_4768_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___redArg___usize___closed__4));
v___x_4769_ = l_Lean_stringToMessageData(v___x_4768_);
return v___x_4769_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___redArg___usize(lean_object* v_a_4770_, lean_object* v_a_4771_, lean_object* v_array_4772_, size_t v_start_4773_, size_t v_stop_4774_, lean_object* v_b_4775_, lean_object* v___y_4776_, lean_object* v___y_4777_, lean_object* v___y_4778_, lean_object* v___y_4779_){
_start:
{
uint8_t v___x_4781_; 
v___x_4781_ = lean_usize_dec_lt(v_start_4773_, v_stop_4774_);
if (v___x_4781_ == 0)
{
lean_object* v___x_4782_; 
lean_dec_ref(v_a_4771_);
lean_dec_ref(v_a_4770_);
v___x_4782_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4782_, 0, v_b_4775_);
return v___x_4782_;
}
else
{
lean_object* v___x_4783_; lean_object* v___x_4784_; uint8_t v___x_4785_; 
v___x_4783_ = lean_box(0);
v___x_4784_ = lean_array_uget_borrowed(v_array_4772_, v_start_4773_);
v___x_4785_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Meta_MatcherApp_inferMatchType_spec__1(v___x_4784_, v_a_4770_);
if (v___x_4785_ == 0)
{
size_t v___x_4786_; size_t v___x_4787_; 
v___x_4786_ = ((size_t)1ULL);
v___x_4787_ = lean_usize_add(v_start_4773_, v___x_4786_);
v_start_4773_ = v___x_4787_;
v_b_4775_ = v___x_4783_;
goto _start;
}
else
{
lean_object* v___x_4789_; lean_object* v___x_4790_; lean_object* v___x_4791_; lean_object* v___x_4792_; lean_object* v___x_4793_; lean_object* v___x_4794_; lean_object* v___x_4795_; lean_object* v___x_4796_; lean_object* v___x_4797_; lean_object* v___x_4798_; lean_object* v___x_4799_; lean_object* v___x_4800_; 
v___x_4789_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___redArg___usize___closed__1, &l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___redArg___usize___closed__1_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___redArg___usize___closed__1);
lean_inc_ref(v_a_4770_);
v___x_4790_ = l_Lean_MessageData_ofExpr(v_a_4770_);
v___x_4791_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4791_, 0, v___x_4789_);
lean_ctor_set(v___x_4791_, 1, v___x_4790_);
v___x_4792_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___redArg___usize___closed__3, &l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___redArg___usize___closed__3_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___redArg___usize___closed__3);
v___x_4793_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4793_, 0, v___x_4791_);
lean_ctor_set(v___x_4793_, 1, v___x_4792_);
lean_inc_ref(v_a_4771_);
v___x_4794_ = l_Lean_MessageData_ofExpr(v_a_4771_);
v___x_4795_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4795_, 0, v___x_4793_);
lean_ctor_set(v___x_4795_, 1, v___x_4794_);
v___x_4796_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___redArg___usize___closed__5, &l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___redArg___usize___closed__5_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___redArg___usize___closed__5);
v___x_4797_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4797_, 0, v___x_4795_);
lean_ctor_set(v___x_4797_, 1, v___x_4796_);
lean_inc(v___x_4784_);
v___x_4798_ = l_Lean_MessageData_ofExpr(v___x_4784_);
v___x_4799_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4799_, 0, v___x_4797_);
lean_ctor_set(v___x_4799_, 1, v___x_4798_);
v___x_4800_ = l_Lean_throwError___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__0___redArg(v___x_4799_, v___y_4776_, v___y_4777_, v___y_4778_, v___y_4779_);
if (lean_obj_tag(v___x_4800_) == 0)
{
size_t v___x_4801_; size_t v___x_4802_; 
lean_dec_ref_known(v___x_4800_, 1);
v___x_4801_ = ((size_t)1ULL);
v___x_4802_ = lean_usize_add(v_start_4773_, v___x_4801_);
v_start_4773_ = v___x_4802_;
v_b_4775_ = v___x_4783_;
goto _start;
}
else
{
lean_dec_ref(v_a_4771_);
lean_dec_ref(v_a_4770_);
return v___x_4800_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___redArg(lean_object* v_a_4804_, lean_object* v_a_4805_, lean_object* v_array_4806_, lean_object* v_start_4807_, lean_object* v_stop_4808_, lean_object* v_b_4809_, lean_object* v___y_4810_, lean_object* v___y_4811_, lean_object* v___y_4812_, lean_object* v___y_4813_){
_start:
{
uint8_t v___x_4837_; 
v___x_4837_ = lean_is_scalar(v_start_4807_);
if (v___x_4837_ == 0)
{
goto v___jp_4815_;
}
else
{
uint8_t v___x_4838_; 
v___x_4838_ = lean_is_scalar(v_stop_4808_);
if (v___x_4838_ == 0)
{
goto v___jp_4815_;
}
else
{
size_t v___x_4839_; size_t v___x_4840_; lean_object* v___x_4841_; 
v___x_4839_ = lean_usize_of_nat(v_start_4807_);
lean_dec(v_start_4807_);
v___x_4840_ = lean_usize_of_nat(v_stop_4808_);
v___x_4841_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___redArg___usize(v_a_4804_, v_a_4805_, v_array_4806_, v___x_4839_, v___x_4840_, v_b_4809_, v___y_4810_, v___y_4811_, v___y_4812_, v___y_4813_);
return v___x_4841_;
}
}
v___jp_4815_:
{
uint8_t v___x_4816_; 
v___x_4816_ = lean_nat_dec_lt(v_start_4807_, v_stop_4808_);
if (v___x_4816_ == 0)
{
lean_object* v___x_4817_; 
lean_dec(v_start_4807_);
lean_dec_ref(v_a_4805_);
lean_dec_ref(v_a_4804_);
v___x_4817_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4817_, 0, v_b_4809_);
return v___x_4817_;
}
else
{
lean_object* v___x_4818_; lean_object* v___x_4819_; lean_object* v___x_4820_; lean_object* v___x_4821_; uint8_t v___x_4822_; 
v___x_4818_ = lean_box(0);
v___x_4819_ = lean_unsigned_to_nat(1u);
v___x_4820_ = lean_nat_add(v_start_4807_, v___x_4819_);
v___x_4821_ = lean_array_fget_borrowed(v_array_4806_, v_start_4807_);
lean_dec(v_start_4807_);
v___x_4822_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Meta_MatcherApp_inferMatchType_spec__1(v___x_4821_, v_a_4804_);
if (v___x_4822_ == 0)
{
v_start_4807_ = v___x_4820_;
v_b_4809_ = v___x_4818_;
goto _start;
}
else
{
lean_object* v___x_4824_; lean_object* v___x_4825_; lean_object* v___x_4826_; lean_object* v___x_4827_; lean_object* v___x_4828_; lean_object* v___x_4829_; lean_object* v___x_4830_; lean_object* v___x_4831_; lean_object* v___x_4832_; lean_object* v___x_4833_; lean_object* v___x_4834_; lean_object* v___x_4835_; 
v___x_4824_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___redArg___usize___closed__1, &l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___redArg___usize___closed__1_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___redArg___usize___closed__1);
lean_inc_ref(v_a_4804_);
v___x_4825_ = l_Lean_MessageData_ofExpr(v_a_4804_);
v___x_4826_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4826_, 0, v___x_4824_);
lean_ctor_set(v___x_4826_, 1, v___x_4825_);
v___x_4827_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___redArg___usize___closed__3, &l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___redArg___usize___closed__3_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___redArg___usize___closed__3);
v___x_4828_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4828_, 0, v___x_4826_);
lean_ctor_set(v___x_4828_, 1, v___x_4827_);
lean_inc_ref(v_a_4805_);
v___x_4829_ = l_Lean_MessageData_ofExpr(v_a_4805_);
v___x_4830_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4830_, 0, v___x_4828_);
lean_ctor_set(v___x_4830_, 1, v___x_4829_);
v___x_4831_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___redArg___usize___closed__5, &l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___redArg___usize___closed__5_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___redArg___usize___closed__5);
v___x_4832_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4832_, 0, v___x_4830_);
lean_ctor_set(v___x_4832_, 1, v___x_4831_);
lean_inc(v___x_4821_);
v___x_4833_ = l_Lean_MessageData_ofExpr(v___x_4821_);
v___x_4834_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4834_, 0, v___x_4832_);
lean_ctor_set(v___x_4834_, 1, v___x_4833_);
v___x_4835_ = l_Lean_throwError___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__0___redArg(v___x_4834_, v___y_4810_, v___y_4811_, v___y_4812_, v___y_4813_);
if (lean_obj_tag(v___x_4835_) == 0)
{
lean_dec_ref_known(v___x_4835_, 1);
v_start_4807_ = v___x_4820_;
v_b_4809_ = v___x_4818_;
goto _start;
}
else
{
lean_dec(v___x_4820_);
lean_dec_ref(v_a_4805_);
lean_dec_ref(v_a_4804_);
return v___x_4835_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___redArg___usize___boxed(lean_object* v_a_4842_, lean_object* v_a_4843_, lean_object* v_array_4844_, lean_object* v_start_4845_, lean_object* v_stop_4846_, lean_object* v_b_4847_, lean_object* v___y_4848_, lean_object* v___y_4849_, lean_object* v___y_4850_, lean_object* v___y_4851_, lean_object* v___y_4852_){
_start:
{
size_t v_start_boxed_4853_; size_t v_stop_boxed_4854_; lean_object* v_res_4855_; 
v_start_boxed_4853_ = lean_unbox_usize(v_start_4845_);
lean_dec(v_start_4845_);
v_stop_boxed_4854_ = lean_unbox_usize(v_stop_4846_);
lean_dec(v_stop_4846_);
v_res_4855_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___redArg___usize(v_a_4842_, v_a_4843_, v_array_4844_, v_start_boxed_4853_, v_stop_boxed_4854_, v_b_4847_, v___y_4848_, v___y_4849_, v___y_4850_, v___y_4851_);
lean_dec(v___y_4851_);
lean_dec_ref(v___y_4850_);
lean_dec(v___y_4849_);
lean_dec_ref(v___y_4848_);
lean_dec_ref(v_array_4844_);
return v_res_4855_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___redArg___boxed(lean_object* v_a_4856_, lean_object* v_a_4857_, lean_object* v_array_4858_, lean_object* v_start_4859_, lean_object* v_stop_4860_, lean_object* v_b_4861_, lean_object* v___y_4862_, lean_object* v___y_4863_, lean_object* v___y_4864_, lean_object* v___y_4865_, lean_object* v___y_4866_){
_start:
{
lean_object* v_res_4867_; 
v_res_4867_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___redArg(v_a_4856_, v_a_4857_, v_array_4858_, v_start_4859_, v_stop_4860_, v_b_4861_, v___y_4862_, v___y_4863_, v___y_4864_, v___y_4865_);
lean_dec(v___y_4865_);
lean_dec_ref(v___y_4864_);
lean_dec(v___y_4863_);
lean_dec_ref(v___y_4862_);
lean_dec(v_stop_4860_);
lean_dec_ref(v_array_4858_);
return v_res_4867_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Meta_MatcherApp_inferMatchType_spec__3___redArg___lam__0(lean_object* v_nExtra_4868_, lean_object* v_v_4869_, uint8_t v___x_4870_, uint8_t v___x_4871_, uint8_t v___x_4872_, lean_object* v_xs_4873_, lean_object* v_termAltBody_4874_, lean_object* v___y_4875_, lean_object* v___y_4876_, lean_object* v___y_4877_, lean_object* v___y_4878_){
_start:
{
lean_object* v___x_4880_; lean_object* v___x_4881_; lean_object* v___x_4882_; lean_object* v___x_4883_; lean_object* v___x_4884_; lean_object* v___x_4885_; 
v___x_4880_ = lean_array_get_size(v_xs_4873_);
v___x_4881_ = lean_nat_sub(v___x_4880_, v_nExtra_4868_);
v___x_4882_ = lean_unsigned_to_nat(0u);
lean_inc(v___x_4881_);
lean_inc_ref(v_xs_4873_);
v___x_4883_ = l_Array_toSubarray___redArg(v_xs_4873_, v___x_4882_, v___x_4881_);
v___x_4884_ = l_Array_toSubarray___redArg(v_xs_4873_, v___x_4881_, v___x_4880_);
lean_inc(v___y_4878_);
lean_inc_ref(v___y_4877_);
lean_inc(v___y_4876_);
lean_inc_ref(v___y_4875_);
v___x_4885_ = lean_infer_type(v_termAltBody_4874_, v___y_4875_, v___y_4876_, v___y_4877_, v___y_4878_);
if (lean_obj_tag(v___x_4885_) == 0)
{
lean_object* v_a_4886_; lean_object* v___f_4887_; lean_object* v___f_4888_; lean_object* v___f_4889_; lean_object* v___x_4890_; lean_object* v___x_4891_; 
v_a_4886_ = lean_ctor_get(v___x_4885_, 0);
lean_inc_n(v_a_4886_, 2);
lean_dec_ref_known(v___x_4885_, 1);
v___f_4887_ = lean_ctor_get(v___x_4884_, 0);
lean_inc_ref(v___f_4887_);
v___f_4888_ = lean_ctor_get(v___x_4884_, 1);
lean_inc(v___f_4888_);
v___f_4889_ = lean_ctor_get(v___x_4884_, 2);
lean_inc(v___f_4889_);
lean_dec_ref(v___x_4884_);
v___x_4890_ = lean_box(0);
v___x_4891_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___redArg(v_a_4886_, v_v_4869_, v___f_4887_, v___f_4888_, v___f_4889_, v___x_4890_, v___y_4875_, v___y_4876_, v___y_4877_, v___y_4878_);
lean_dec(v___f_4889_);
lean_dec_ref(v___f_4887_);
if (lean_obj_tag(v___x_4891_) == 0)
{
lean_object* v___x_4892_; lean_object* v___x_4893_; 
lean_dec_ref_known(v___x_4891_, 1);
v___x_4892_ = l_Subarray_copy___redArg(v___x_4883_);
v___x_4893_ = l_Lean_Meta_mkLambdaFVars(v___x_4892_, v_a_4886_, v___x_4870_, v___x_4871_, v___x_4870_, v___x_4871_, v___x_4872_, v___y_4875_, v___y_4876_, v___y_4877_, v___y_4878_);
lean_dec_ref(v___x_4892_);
return v___x_4893_;
}
else
{
lean_object* v_a_4894_; lean_object* v___x_4896_; uint8_t v_isShared_4897_; uint8_t v_isSharedCheck_4901_; 
lean_dec(v_a_4886_);
lean_dec_ref(v___x_4883_);
v_a_4894_ = lean_ctor_get(v___x_4891_, 0);
v_isSharedCheck_4901_ = !lean_is_exclusive(v___x_4891_);
if (v_isSharedCheck_4901_ == 0)
{
v___x_4896_ = v___x_4891_;
v_isShared_4897_ = v_isSharedCheck_4901_;
goto v_resetjp_4895_;
}
else
{
lean_inc(v_a_4894_);
lean_dec(v___x_4891_);
v___x_4896_ = lean_box(0);
v_isShared_4897_ = v_isSharedCheck_4901_;
goto v_resetjp_4895_;
}
v_resetjp_4895_:
{
lean_object* v___x_4899_; 
if (v_isShared_4897_ == 0)
{
v___x_4899_ = v___x_4896_;
goto v_reusejp_4898_;
}
else
{
lean_object* v_reuseFailAlloc_4900_; 
v_reuseFailAlloc_4900_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4900_, 0, v_a_4894_);
v___x_4899_ = v_reuseFailAlloc_4900_;
goto v_reusejp_4898_;
}
v_reusejp_4898_:
{
return v___x_4899_;
}
}
}
}
else
{
lean_dec_ref(v___x_4884_);
lean_dec_ref(v___x_4883_);
lean_dec(v_v_4869_);
return v___x_4885_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Meta_MatcherApp_inferMatchType_spec__3___redArg___lam__0___boxed(lean_object* v_nExtra_4902_, lean_object* v_v_4903_, lean_object* v___x_4904_, lean_object* v___x_4905_, lean_object* v___x_4906_, lean_object* v_xs_4907_, lean_object* v_termAltBody_4908_, lean_object* v___y_4909_, lean_object* v___y_4910_, lean_object* v___y_4911_, lean_object* v___y_4912_, lean_object* v___y_4913_){
_start:
{
uint8_t v___x_33233__boxed_4914_; uint8_t v___x_33234__boxed_4915_; uint8_t v___x_33235__boxed_4916_; lean_object* v_res_4917_; 
v___x_33233__boxed_4914_ = lean_unbox(v___x_4904_);
v___x_33234__boxed_4915_ = lean_unbox(v___x_4905_);
v___x_33235__boxed_4916_ = lean_unbox(v___x_4906_);
v_res_4917_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Meta_MatcherApp_inferMatchType_spec__3___redArg___lam__0(v_nExtra_4902_, v_v_4903_, v___x_33233__boxed_4914_, v___x_33234__boxed_4915_, v___x_33235__boxed_4916_, v_xs_4907_, v_termAltBody_4908_, v___y_4909_, v___y_4910_, v___y_4911_, v___y_4912_);
lean_dec(v___y_4912_);
lean_dec_ref(v___y_4911_);
lean_dec(v___y_4910_);
lean_dec_ref(v___y_4909_);
lean_dec(v_nExtra_4902_);
return v_res_4917_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Meta_MatcherApp_inferMatchType_spec__3___redArg(lean_object* v_nExtra_4918_, lean_object* v_matcherApp_4919_, size_t v_sz_4920_, size_t v_i_4921_, lean_object* v_bs_4922_, lean_object* v___y_4923_, lean_object* v___y_4924_, lean_object* v___y_4925_, lean_object* v___y_4926_){
_start:
{
uint8_t v___x_4928_; 
v___x_4928_ = lean_usize_dec_lt(v_i_4921_, v_sz_4920_);
if (v___x_4928_ == 0)
{
lean_object* v___x_4929_; 
lean_dec_ref(v_matcherApp_4919_);
lean_dec(v_nExtra_4918_);
v___x_4929_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4929_, 0, v_bs_4922_);
return v___x_4929_;
}
else
{
uint8_t v___x_4930_; uint8_t v___x_4931_; lean_object* v___x_4932_; lean_object* v_v_4933_; lean_object* v___x_4934_; lean_object* v___x_4935_; lean_object* v___x_4936_; lean_object* v___f_4937_; lean_object* v_bs_x27_4938_; lean_object* v___x_4939_; lean_object* v___x_4940_; lean_object* v___x_4941_; lean_object* v___x_4942_; lean_object* v___x_4943_; 
v___x_4930_ = 0;
v___x_4931_ = 1;
v___x_4932_ = lean_unsigned_to_nat(0u);
v_v_4933_ = lean_array_uget(v_bs_4922_, v_i_4921_);
v___x_4934_ = lean_box(v___x_4930_);
v___x_4935_ = lean_box(v___x_4928_);
v___x_4936_ = lean_box(v___x_4931_);
lean_inc(v_v_4933_);
lean_inc(v_nExtra_4918_);
v___f_4937_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Meta_MatcherApp_inferMatchType_spec__3___redArg___lam__0___boxed), 12, 5);
lean_closure_set(v___f_4937_, 0, v_nExtra_4918_);
lean_closure_set(v___f_4937_, 1, v_v_4933_);
lean_closure_set(v___f_4937_, 2, v___x_4934_);
lean_closure_set(v___f_4937_, 3, v___x_4935_);
lean_closure_set(v___f_4937_, 4, v___x_4936_);
v_bs_x27_4938_ = lean_array_uset(v_bs_4922_, v_i_4921_, v___x_4932_);
v___x_4939_ = lean_usize_to_nat(v_i_4921_);
lean_inc_ref(v_matcherApp_4919_);
v___x_4940_ = l_Lean_Meta_MatcherApp_altNumParams(v_matcherApp_4919_);
v___x_4941_ = lean_array_get(v___x_4932_, v___x_4940_, v___x_4939_);
lean_dec(v___x_4939_);
lean_dec_ref(v___x_4940_);
v___x_4942_ = lean_nat_add(v___x_4941_, v_nExtra_4918_);
lean_dec(v___x_4941_);
v___x_4943_ = l_Lean_Meta_lambdaBoundedTelescope___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__1___redArg(v_v_4933_, v___x_4942_, v___f_4937_, v___x_4930_, v___y_4923_, v___y_4924_, v___y_4925_, v___y_4926_);
if (lean_obj_tag(v___x_4943_) == 0)
{
lean_object* v_a_4944_; size_t v___x_4945_; size_t v___x_4946_; lean_object* v___x_4947_; 
v_a_4944_ = lean_ctor_get(v___x_4943_, 0);
lean_inc(v_a_4944_);
lean_dec_ref_known(v___x_4943_, 1);
v___x_4945_ = ((size_t)1ULL);
v___x_4946_ = lean_usize_add(v_i_4921_, v___x_4945_);
v___x_4947_ = lean_array_uset(v_bs_x27_4938_, v_i_4921_, v_a_4944_);
v_i_4921_ = v___x_4946_;
v_bs_4922_ = v___x_4947_;
goto _start;
}
else
{
lean_object* v_a_4949_; lean_object* v___x_4951_; uint8_t v_isShared_4952_; uint8_t v_isSharedCheck_4956_; 
lean_dec_ref(v_bs_x27_4938_);
lean_dec_ref(v_matcherApp_4919_);
lean_dec(v_nExtra_4918_);
v_a_4949_ = lean_ctor_get(v___x_4943_, 0);
v_isSharedCheck_4956_ = !lean_is_exclusive(v___x_4943_);
if (v_isSharedCheck_4956_ == 0)
{
v___x_4951_ = v___x_4943_;
v_isShared_4952_ = v_isSharedCheck_4956_;
goto v_resetjp_4950_;
}
else
{
lean_inc(v_a_4949_);
lean_dec(v___x_4943_);
v___x_4951_ = lean_box(0);
v_isShared_4952_ = v_isSharedCheck_4956_;
goto v_resetjp_4950_;
}
v_resetjp_4950_:
{
lean_object* v___x_4954_; 
if (v_isShared_4952_ == 0)
{
v___x_4954_ = v___x_4951_;
goto v_reusejp_4953_;
}
else
{
lean_object* v_reuseFailAlloc_4955_; 
v_reuseFailAlloc_4955_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4955_, 0, v_a_4949_);
v___x_4954_ = v_reuseFailAlloc_4955_;
goto v_reusejp_4953_;
}
v_reusejp_4953_:
{
return v___x_4954_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Meta_MatcherApp_inferMatchType_spec__3___redArg___boxed(lean_object* v_nExtra_4957_, lean_object* v_matcherApp_4958_, lean_object* v_sz_4959_, lean_object* v_i_4960_, lean_object* v_bs_4961_, lean_object* v___y_4962_, lean_object* v___y_4963_, lean_object* v___y_4964_, lean_object* v___y_4965_, lean_object* v___y_4966_){
_start:
{
size_t v_sz_boxed_4967_; size_t v_i_boxed_4968_; lean_object* v_res_4969_; 
v_sz_boxed_4967_ = lean_unbox_usize(v_sz_4959_);
lean_dec(v_sz_4959_);
v_i_boxed_4968_ = lean_unbox_usize(v_i_4960_);
lean_dec(v_i_4960_);
v_res_4969_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Meta_MatcherApp_inferMatchType_spec__3___redArg(v_nExtra_4957_, v_matcherApp_4958_, v_sz_boxed_4967_, v_i_boxed_4968_, v_bs_4961_, v___y_4962_, v___y_4963_, v___y_4964_, v___y_4965_);
lean_dec(v___y_4965_);
lean_dec_ref(v___y_4964_);
lean_dec(v___y_4963_);
lean_dec_ref(v___y_4962_);
return v_res_4969_;
}
}
static lean_object* _init_l_Lean_Meta_MatcherApp_inferMatchType___lam__3___closed__0(void){
_start:
{
lean_object* v___x_4970_; lean_object* v___x_4971_; 
v___x_4970_ = lean_box(0);
v___x_4971_ = l_Lean_Expr_sort___override(v___x_4970_);
return v___x_4971_;
}
}
static lean_object* _init_l_Lean_Meta_MatcherApp_inferMatchType___lam__3___closed__1(void){
_start:
{
lean_object* v___x_4972_; lean_object* v___x_4973_; 
v___x_4972_ = lean_box(0);
v___x_4973_ = l_Lean_Level_succ___override(v___x_4972_);
return v___x_4973_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_inferMatchType___lam__3(lean_object* v_nExtra_4974_, uint8_t v___x_4975_, uint8_t v___x_4976_, lean_object* v_alts_4977_, lean_object* v_matcherApp_4978_, lean_object* v_toMatcherInfo_4979_, lean_object* v_matcherName_4980_, lean_object* v_params_4981_, lean_object* v_matcherLevels_4982_, lean_object* v_motiveArgs_4983_, lean_object* v_body_4984_, lean_object* v___y_4985_, lean_object* v___y_4986_, lean_object* v___y_4987_, lean_object* v___y_4988_){
_start:
{
lean_object* v___x_4990_; 
lean_inc(v_nExtra_4974_);
v___x_4990_ = l_Lean_Meta_arrowDomainsN(v_nExtra_4974_, v_body_4984_, v___y_4985_, v___y_4986_, v___y_4987_, v___y_4988_);
if (lean_obj_tag(v___x_4990_) == 0)
{
lean_object* v_a_4991_; lean_object* v___x_4992_; uint8_t v___x_4993_; lean_object* v___x_4994_; 
v_a_4991_ = lean_ctor_get(v___x_4990_, 0);
lean_inc(v_a_4991_);
lean_dec_ref_known(v___x_4990_, 1);
v___x_4992_ = lean_obj_once(&l_Lean_Meta_MatcherApp_inferMatchType___lam__3___closed__0, &l_Lean_Meta_MatcherApp_inferMatchType___lam__3___closed__0_once, _init_l_Lean_Meta_MatcherApp_inferMatchType___lam__3___closed__0);
v___x_4993_ = 1;
v___x_4994_ = l_Lean_Meta_mkLambdaFVars(v_motiveArgs_4983_, v___x_4992_, v___x_4975_, v___x_4976_, v___x_4975_, v___x_4976_, v___x_4993_, v___y_4985_, v___y_4986_, v___y_4987_, v___y_4988_);
if (lean_obj_tag(v___x_4994_) == 0)
{
lean_object* v_a_4995_; size_t v_sz_4996_; size_t v___x_4997_; lean_object* v___x_4998_; 
v_a_4995_ = lean_ctor_get(v___x_4994_, 0);
lean_inc(v_a_4995_);
lean_dec_ref_known(v___x_4994_, 1);
v_sz_4996_ = lean_array_size(v_alts_4977_);
v___x_4997_ = ((size_t)0ULL);
v___x_4998_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Meta_MatcherApp_inferMatchType_spec__3___redArg(v_nExtra_4974_, v_matcherApp_4978_, v_sz_4996_, v___x_4997_, v_alts_4977_, v___y_4985_, v___y_4986_, v___y_4987_, v___y_4988_);
if (lean_obj_tag(v___x_4998_) == 0)
{
lean_object* v_a_4999_; lean_object* v_uElimPos_x3f_5000_; lean_object* v_matcherLevels_5002_; lean_object* v___y_5003_; lean_object* v___y_5004_; 
v_a_4999_ = lean_ctor_get(v___x_4998_, 0);
lean_inc(v_a_4999_);
lean_dec_ref_known(v___x_4998_, 1);
v_uElimPos_x3f_5000_ = lean_ctor_get(v_toMatcherInfo_4979_, 3);
if (lean_obj_tag(v_uElimPos_x3f_5000_) == 0)
{
v_matcherLevels_5002_ = v_matcherLevels_4982_;
v___y_5003_ = v___y_4987_;
v___y_5004_ = v___y_4988_;
goto v___jp_5001_;
}
else
{
lean_object* v_val_5009_; lean_object* v___x_5010_; lean_object* v___x_5011_; 
v_val_5009_ = lean_ctor_get(v_uElimPos_x3f_5000_, 0);
v___x_5010_ = lean_obj_once(&l_Lean_Meta_MatcherApp_inferMatchType___lam__3___closed__1, &l_Lean_Meta_MatcherApp_inferMatchType___lam__3___closed__1_once, _init_l_Lean_Meta_MatcherApp_inferMatchType___lam__3___closed__1);
v___x_5011_ = lean_array_set(v_matcherLevels_4982_, v_val_5009_, v___x_5010_);
v_matcherLevels_5002_ = v___x_5011_;
v___y_5003_ = v___y_4987_;
v___y_5004_ = v___y_4988_;
goto v___jp_5001_;
}
v___jp_5001_:
{
lean_object* v___x_5005_; lean_object* v___x_5006_; lean_object* v___x_5007_; lean_object* v___x_5008_; 
v___x_5005_ = ((lean_object*)(l_Lean_Meta_MatcherApp_refineThrough___lam__0___closed__0));
v___x_5006_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v___x_5006_, 0, v_toMatcherInfo_4979_);
lean_ctor_set(v___x_5006_, 1, v_matcherName_4980_);
lean_ctor_set(v___x_5006_, 2, v_matcherLevels_5002_);
lean_ctor_set(v___x_5006_, 3, v_params_4981_);
lean_ctor_set(v___x_5006_, 4, v_a_4995_);
lean_ctor_set(v___x_5006_, 5, v_motiveArgs_4983_);
lean_ctor_set(v___x_5006_, 6, v_a_4999_);
lean_ctor_set(v___x_5006_, 7, v___x_5005_);
v___x_5007_ = l_Lean_Meta_MatcherApp_toExpr(v___x_5006_);
v___x_5008_ = l_Lean_mkArrowN(v_a_4991_, v___x_5007_, v___y_5003_, v___y_5004_);
lean_dec(v_a_4991_);
return v___x_5008_;
}
}
else
{
lean_object* v_a_5012_; lean_object* v___x_5014_; uint8_t v_isShared_5015_; uint8_t v_isSharedCheck_5019_; 
lean_dec(v_a_4995_);
lean_dec(v_a_4991_);
lean_dec_ref(v_motiveArgs_4983_);
lean_dec_ref(v_matcherLevels_4982_);
lean_dec_ref(v_params_4981_);
lean_dec(v_matcherName_4980_);
lean_dec_ref(v_toMatcherInfo_4979_);
v_a_5012_ = lean_ctor_get(v___x_4998_, 0);
v_isSharedCheck_5019_ = !lean_is_exclusive(v___x_4998_);
if (v_isSharedCheck_5019_ == 0)
{
v___x_5014_ = v___x_4998_;
v_isShared_5015_ = v_isSharedCheck_5019_;
goto v_resetjp_5013_;
}
else
{
lean_inc(v_a_5012_);
lean_dec(v___x_4998_);
v___x_5014_ = lean_box(0);
v_isShared_5015_ = v_isSharedCheck_5019_;
goto v_resetjp_5013_;
}
v_resetjp_5013_:
{
lean_object* v___x_5017_; 
if (v_isShared_5015_ == 0)
{
v___x_5017_ = v___x_5014_;
goto v_reusejp_5016_;
}
else
{
lean_object* v_reuseFailAlloc_5018_; 
v_reuseFailAlloc_5018_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5018_, 0, v_a_5012_);
v___x_5017_ = v_reuseFailAlloc_5018_;
goto v_reusejp_5016_;
}
v_reusejp_5016_:
{
return v___x_5017_;
}
}
}
}
else
{
lean_dec(v_a_4991_);
lean_dec_ref(v_motiveArgs_4983_);
lean_dec_ref(v_matcherLevels_4982_);
lean_dec_ref(v_params_4981_);
lean_dec(v_matcherName_4980_);
lean_dec_ref(v_toMatcherInfo_4979_);
lean_dec_ref(v_matcherApp_4978_);
lean_dec_ref(v_alts_4977_);
lean_dec(v_nExtra_4974_);
return v___x_4994_;
}
}
else
{
lean_object* v_a_5020_; lean_object* v___x_5022_; uint8_t v_isShared_5023_; uint8_t v_isSharedCheck_5027_; 
lean_dec_ref(v_motiveArgs_4983_);
lean_dec_ref(v_matcherLevels_4982_);
lean_dec_ref(v_params_4981_);
lean_dec(v_matcherName_4980_);
lean_dec_ref(v_toMatcherInfo_4979_);
lean_dec_ref(v_matcherApp_4978_);
lean_dec_ref(v_alts_4977_);
lean_dec(v_nExtra_4974_);
v_a_5020_ = lean_ctor_get(v___x_4990_, 0);
v_isSharedCheck_5027_ = !lean_is_exclusive(v___x_4990_);
if (v_isSharedCheck_5027_ == 0)
{
v___x_5022_ = v___x_4990_;
v_isShared_5023_ = v_isSharedCheck_5027_;
goto v_resetjp_5021_;
}
else
{
lean_inc(v_a_5020_);
lean_dec(v___x_4990_);
v___x_5022_ = lean_box(0);
v_isShared_5023_ = v_isSharedCheck_5027_;
goto v_resetjp_5021_;
}
v_resetjp_5021_:
{
lean_object* v___x_5025_; 
if (v_isShared_5023_ == 0)
{
v___x_5025_ = v___x_5022_;
goto v_reusejp_5024_;
}
else
{
lean_object* v_reuseFailAlloc_5026_; 
v_reuseFailAlloc_5026_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5026_, 0, v_a_5020_);
v___x_5025_ = v_reuseFailAlloc_5026_;
goto v_reusejp_5024_;
}
v_reusejp_5024_:
{
return v___x_5025_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_inferMatchType___lam__3___boxed(lean_object* v_nExtra_5028_, lean_object* v___x_5029_, lean_object* v___x_5030_, lean_object* v_alts_5031_, lean_object* v_matcherApp_5032_, lean_object* v_toMatcherInfo_5033_, lean_object* v_matcherName_5034_, lean_object* v_params_5035_, lean_object* v_matcherLevels_5036_, lean_object* v_motiveArgs_5037_, lean_object* v_body_5038_, lean_object* v___y_5039_, lean_object* v___y_5040_, lean_object* v___y_5041_, lean_object* v___y_5042_, lean_object* v___y_5043_){
_start:
{
uint8_t v___x_33376__boxed_5044_; uint8_t v___x_33377__boxed_5045_; lean_object* v_res_5046_; 
v___x_33376__boxed_5044_ = lean_unbox(v___x_5029_);
v___x_33377__boxed_5045_ = lean_unbox(v___x_5030_);
v_res_5046_ = l_Lean_Meta_MatcherApp_inferMatchType___lam__3(v_nExtra_5028_, v___x_33376__boxed_5044_, v___x_33377__boxed_5045_, v_alts_5031_, v_matcherApp_5032_, v_toMatcherInfo_5033_, v_matcherName_5034_, v_params_5035_, v_matcherLevels_5036_, v_motiveArgs_5037_, v_body_5038_, v___y_5039_, v___y_5040_, v___y_5041_, v___y_5042_);
lean_dec(v___y_5042_);
lean_dec_ref(v___y_5041_);
lean_dec(v___y_5040_);
lean_dec_ref(v___y_5039_);
return v_res_5046_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_forallAltTelescope_x27___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__13___redArg___lam__0(lean_object* v_k_5047_, lean_object* v_ys_5048_, lean_object* v_args_5049_, lean_object* v___mask_5050_, lean_object* v___bodyType_5051_, lean_object* v___y_5052_, lean_object* v___y_5053_, lean_object* v___y_5054_, lean_object* v___y_5055_){
_start:
{
lean_object* v___x_5057_; 
lean_inc(v___y_5055_);
lean_inc_ref(v___y_5054_);
lean_inc(v___y_5053_);
lean_inc_ref(v___y_5052_);
v___x_5057_ = lean_apply_7(v_k_5047_, v_ys_5048_, v_args_5049_, v___y_5052_, v___y_5053_, v___y_5054_, v___y_5055_, lean_box(0));
return v___x_5057_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_forallAltTelescope_x27___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__13___redArg___lam__0___boxed(lean_object* v_k_5058_, lean_object* v_ys_5059_, lean_object* v_args_5060_, lean_object* v___mask_5061_, lean_object* v___bodyType_5062_, lean_object* v___y_5063_, lean_object* v___y_5064_, lean_object* v___y_5065_, lean_object* v___y_5066_, lean_object* v___y_5067_){
_start:
{
lean_object* v_res_5068_; 
v_res_5068_ = l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_forallAltTelescope_x27___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__13___redArg___lam__0(v_k_5058_, v_ys_5059_, v_args_5060_, v___mask_5061_, v___bodyType_5062_, v___y_5063_, v___y_5064_, v___y_5065_, v___y_5066_);
lean_dec(v___y_5066_);
lean_dec_ref(v___y_5065_);
lean_dec(v___y_5064_);
lean_dec_ref(v___y_5063_);
lean_dec_ref(v___bodyType_5062_);
lean_dec_ref(v___mask_5061_);
return v_res_5068_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_forallAltTelescope_x27___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__13___redArg(lean_object* v_origAltType_5069_, lean_object* v_altInfo_5070_, lean_object* v_k_5071_, lean_object* v___y_5072_, lean_object* v___y_5073_, lean_object* v___y_5074_, lean_object* v___y_5075_){
_start:
{
lean_object* v___f_5077_; lean_object* v___x_5078_; 
v___f_5077_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_forallAltTelescope_x27___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__13___redArg___lam__0___boxed), 10, 1);
lean_closure_set(v___f_5077_, 0, v_k_5071_);
v___x_5078_ = l_Lean_Meta_Match_forallAltVarsTelescope___redArg(v_origAltType_5069_, v_altInfo_5070_, v___f_5077_, v___y_5072_, v___y_5073_, v___y_5074_, v___y_5075_);
if (lean_obj_tag(v___x_5078_) == 0)
{
lean_object* v_a_5079_; lean_object* v___x_5081_; uint8_t v_isShared_5082_; uint8_t v_isSharedCheck_5086_; 
v_a_5079_ = lean_ctor_get(v___x_5078_, 0);
v_isSharedCheck_5086_ = !lean_is_exclusive(v___x_5078_);
if (v_isSharedCheck_5086_ == 0)
{
v___x_5081_ = v___x_5078_;
v_isShared_5082_ = v_isSharedCheck_5086_;
goto v_resetjp_5080_;
}
else
{
lean_inc(v_a_5079_);
lean_dec(v___x_5078_);
v___x_5081_ = lean_box(0);
v_isShared_5082_ = v_isSharedCheck_5086_;
goto v_resetjp_5080_;
}
v_resetjp_5080_:
{
lean_object* v___x_5084_; 
if (v_isShared_5082_ == 0)
{
v___x_5084_ = v___x_5081_;
goto v_reusejp_5083_;
}
else
{
lean_object* v_reuseFailAlloc_5085_; 
v_reuseFailAlloc_5085_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5085_, 0, v_a_5079_);
v___x_5084_ = v_reuseFailAlloc_5085_;
goto v_reusejp_5083_;
}
v_reusejp_5083_:
{
return v___x_5084_;
}
}
}
else
{
lean_object* v_a_5087_; lean_object* v___x_5089_; uint8_t v_isShared_5090_; uint8_t v_isSharedCheck_5094_; 
v_a_5087_ = lean_ctor_get(v___x_5078_, 0);
v_isSharedCheck_5094_ = !lean_is_exclusive(v___x_5078_);
if (v_isSharedCheck_5094_ == 0)
{
v___x_5089_ = v___x_5078_;
v_isShared_5090_ = v_isSharedCheck_5094_;
goto v_resetjp_5088_;
}
else
{
lean_inc(v_a_5087_);
lean_dec(v___x_5078_);
v___x_5089_ = lean_box(0);
v_isShared_5090_ = v_isSharedCheck_5094_;
goto v_resetjp_5088_;
}
v_resetjp_5088_:
{
lean_object* v___x_5092_; 
if (v_isShared_5090_ == 0)
{
v___x_5092_ = v___x_5089_;
goto v_reusejp_5091_;
}
else
{
lean_object* v_reuseFailAlloc_5093_; 
v_reuseFailAlloc_5093_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5093_, 0, v_a_5087_);
v___x_5092_ = v_reuseFailAlloc_5093_;
goto v_reusejp_5091_;
}
v_reusejp_5091_:
{
return v___x_5092_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_forallAltTelescope_x27___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__13___redArg___boxed(lean_object* v_origAltType_5095_, lean_object* v_altInfo_5096_, lean_object* v_k_5097_, lean_object* v___y_5098_, lean_object* v___y_5099_, lean_object* v___y_5100_, lean_object* v___y_5101_, lean_object* v___y_5102_){
_start:
{
lean_object* v_res_5103_; 
v_res_5103_ = l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_forallAltTelescope_x27___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__13___redArg(v_origAltType_5095_, v_altInfo_5096_, v_k_5097_, v___y_5098_, v___y_5099_, v___y_5100_, v___y_5101_);
lean_dec(v___y_5101_);
lean_dec_ref(v___y_5100_);
lean_dec(v___y_5099_);
lean_dec_ref(v___y_5098_);
return v_res_5103_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___lam__4(lean_object* v___x_5104_, lean_object* v___x_5105_, lean_object* v___f_5106_, lean_object* v_fst_5107_, lean_object* v___x_5108_, lean_object* v___x_5109_, lean_object* v___x_5110_, lean_object* v___x_5111_, lean_object* v___x_5112_, lean_object* v___y_5113_, lean_object* v___y_5114_, lean_object* v___y_5115_, lean_object* v___y_5116_){
_start:
{
lean_object* v___x_5118_; 
v___x_5118_ = l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_forallAltTelescope_x27___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__13___redArg(v___x_5104_, v___x_5105_, v___f_5106_, v___y_5113_, v___y_5114_, v___y_5115_, v___y_5116_);
if (lean_obj_tag(v___x_5118_) == 0)
{
lean_object* v_a_5119_; lean_object* v___x_5121_; uint8_t v_isShared_5122_; uint8_t v_isSharedCheck_5133_; 
v_a_5119_ = lean_ctor_get(v___x_5118_, 0);
v_isSharedCheck_5133_ = !lean_is_exclusive(v___x_5118_);
if (v_isSharedCheck_5133_ == 0)
{
v___x_5121_ = v___x_5118_;
v_isShared_5122_ = v_isSharedCheck_5133_;
goto v_resetjp_5120_;
}
else
{
lean_inc(v_a_5119_);
lean_dec(v___x_5118_);
v___x_5121_ = lean_box(0);
v_isShared_5122_ = v_isSharedCheck_5133_;
goto v_resetjp_5120_;
}
v_resetjp_5120_:
{
lean_object* v___x_5123_; lean_object* v___x_5124_; lean_object* v___x_5125_; lean_object* v___x_5126_; lean_object* v___x_5127_; lean_object* v___x_5128_; lean_object* v___x_5129_; lean_object* v___x_5131_; 
v___x_5123_ = lean_array_push(v_fst_5107_, v_a_5119_);
v___x_5124_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5124_, 0, v___x_5108_);
lean_ctor_set(v___x_5124_, 1, v___x_5109_);
v___x_5125_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5125_, 0, v___x_5110_);
lean_ctor_set(v___x_5125_, 1, v___x_5124_);
v___x_5126_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5126_, 0, v___x_5111_);
lean_ctor_set(v___x_5126_, 1, v___x_5125_);
v___x_5127_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5127_, 0, v___x_5112_);
lean_ctor_set(v___x_5127_, 1, v___x_5126_);
v___x_5128_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5128_, 0, v___x_5123_);
lean_ctor_set(v___x_5128_, 1, v___x_5127_);
v___x_5129_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5129_, 0, v___x_5128_);
if (v_isShared_5122_ == 0)
{
lean_ctor_set(v___x_5121_, 0, v___x_5129_);
v___x_5131_ = v___x_5121_;
goto v_reusejp_5130_;
}
else
{
lean_object* v_reuseFailAlloc_5132_; 
v_reuseFailAlloc_5132_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5132_, 0, v___x_5129_);
v___x_5131_ = v_reuseFailAlloc_5132_;
goto v_reusejp_5130_;
}
v_reusejp_5130_:
{
return v___x_5131_;
}
}
}
else
{
lean_object* v_a_5134_; lean_object* v___x_5136_; uint8_t v_isShared_5137_; uint8_t v_isSharedCheck_5141_; 
lean_dec_ref(v___x_5112_);
lean_dec_ref(v___x_5111_);
lean_dec_ref(v___x_5110_);
lean_dec_ref(v___x_5109_);
lean_dec_ref(v___x_5108_);
lean_dec(v_fst_5107_);
v_a_5134_ = lean_ctor_get(v___x_5118_, 0);
v_isSharedCheck_5141_ = !lean_is_exclusive(v___x_5118_);
if (v_isSharedCheck_5141_ == 0)
{
v___x_5136_ = v___x_5118_;
v_isShared_5137_ = v_isSharedCheck_5141_;
goto v_resetjp_5135_;
}
else
{
lean_inc(v_a_5134_);
lean_dec(v___x_5118_);
v___x_5136_ = lean_box(0);
v_isShared_5137_ = v_isSharedCheck_5141_;
goto v_resetjp_5135_;
}
v_resetjp_5135_:
{
lean_object* v___x_5139_; 
if (v_isShared_5137_ == 0)
{
v___x_5139_ = v___x_5136_;
goto v_reusejp_5138_;
}
else
{
lean_object* v_reuseFailAlloc_5140_; 
v_reuseFailAlloc_5140_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5140_, 0, v_a_5134_);
v___x_5139_ = v_reuseFailAlloc_5140_;
goto v_reusejp_5138_;
}
v_reusejp_5138_:
{
return v___x_5139_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___lam__4___boxed(lean_object* v___x_5142_, lean_object* v___x_5143_, lean_object* v___f_5144_, lean_object* v_fst_5145_, lean_object* v___x_5146_, lean_object* v___x_5147_, lean_object* v___x_5148_, lean_object* v___x_5149_, lean_object* v___x_5150_, lean_object* v___y_5151_, lean_object* v___y_5152_, lean_object* v___y_5153_, lean_object* v___y_5154_, lean_object* v___y_5155_){
_start:
{
lean_object* v_res_5156_; 
v_res_5156_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___lam__4(v___x_5142_, v___x_5143_, v___f_5144_, v_fst_5145_, v___x_5146_, v___x_5147_, v___x_5148_, v___x_5149_, v___x_5150_, v___y_5151_, v___y_5152_, v___y_5153_, v___y_5154_);
lean_dec(v___y_5154_);
lean_dec_ref(v___y_5153_);
lean_dec(v___y_5152_);
lean_dec_ref(v___y_5151_);
return v_res_5156_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___lam__5(lean_object* v_args_5157_, lean_object* v_ys_5158_, lean_object* v_ys2_5159_, lean_object* v_ys3_5160_, lean_object* v_onAlt_5161_, lean_object* v_a_5162_, uint8_t v___x_5163_, uint8_t v_useSplitter_5164_, lean_object* v___x_5165_, lean_object* v_ys4_5166_, lean_object* v_altType_5167_, lean_object* v___y_5168_, lean_object* v___y_5169_, lean_object* v___y_5170_, lean_object* v___y_5171_){
_start:
{
lean_object* v_a_5174_; lean_object* v___x_5183_; lean_object* v___x_5184_; 
lean_inc_ref(v_args_5157_);
v___x_5183_ = l_Array_append___redArg(v_args_5157_, v_ys3_5160_);
v___x_5184_ = l_Lean_Meta_instantiateLambda(v___x_5165_, v___x_5183_, v___y_5168_, v___y_5169_, v___y_5170_, v___y_5171_);
lean_dec_ref(v___x_5183_);
if (lean_obj_tag(v___x_5184_) == 0)
{
lean_object* v_a_5185_; 
v_a_5185_ = lean_ctor_get(v___x_5184_, 0);
lean_inc(v_a_5185_);
lean_dec_ref_known(v___x_5184_, 1);
v_a_5174_ = v_a_5185_;
goto v___jp_5173_;
}
else
{
lean_object* v_a_5186_; uint8_t v___x_5187_; 
v_a_5186_ = lean_ctor_get(v___x_5184_, 0);
v___x_5187_ = l_Lean_Exception_isInterrupt(v_a_5186_);
if (v___x_5187_ == 0)
{
uint8_t v___x_5188_; 
lean_inc(v_a_5186_);
v___x_5188_ = l_Lean_Exception_isRuntime(v_a_5186_);
if (v___x_5188_ == 0)
{
lean_object* v___x_5189_; lean_object* v___x_5190_; 
lean_dec_ref_known(v___x_5184_, 1);
v___x_5189_ = lean_obj_once(&l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___closed__3, &l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___closed__3_once, _init_l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts___lam__1___closed__3);
v___x_5190_ = l_Lean_throwError___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__0___redArg(v___x_5189_, v___y_5168_, v___y_5169_, v___y_5170_, v___y_5171_);
if (lean_obj_tag(v___x_5190_) == 0)
{
lean_object* v_a_5191_; 
v_a_5191_ = lean_ctor_get(v___x_5190_, 0);
lean_inc(v_a_5191_);
lean_dec_ref_known(v___x_5190_, 1);
v_a_5174_ = v_a_5191_;
goto v___jp_5173_;
}
else
{
lean_dec_ref(v_altType_5167_);
lean_dec_ref(v_ys4_5166_);
lean_dec(v_a_5162_);
lean_dec_ref(v_onAlt_5161_);
lean_dec_ref(v_ys3_5160_);
lean_dec_ref(v_ys2_5159_);
lean_dec_ref(v_ys_5158_);
lean_dec_ref(v_args_5157_);
return v___x_5190_;
}
}
else
{
lean_dec_ref(v_altType_5167_);
lean_dec_ref(v_ys4_5166_);
lean_dec(v_a_5162_);
lean_dec_ref(v_onAlt_5161_);
lean_dec_ref(v_ys3_5160_);
lean_dec_ref(v_ys2_5159_);
lean_dec_ref(v_ys_5158_);
lean_dec_ref(v_args_5157_);
return v___x_5184_;
}
}
else
{
lean_dec_ref(v_altType_5167_);
lean_dec_ref(v_ys4_5166_);
lean_dec(v_a_5162_);
lean_dec_ref(v_onAlt_5161_);
lean_dec_ref(v_ys3_5160_);
lean_dec_ref(v_ys2_5159_);
lean_dec_ref(v_ys_5158_);
lean_dec_ref(v_args_5157_);
return v___x_5184_;
}
}
v___jp_5173_:
{
lean_object* v___x_5175_; lean_object* v___x_5176_; 
lean_inc_ref(v_ys4_5166_);
lean_inc_ref(v_ys3_5160_);
lean_inc_ref(v_ys2_5159_);
lean_inc_ref(v_ys_5158_);
v___x_5175_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_5175_, 0, v_args_5157_);
lean_ctor_set(v___x_5175_, 1, v_ys_5158_);
lean_ctor_set(v___x_5175_, 2, v_ys2_5159_);
lean_ctor_set(v___x_5175_, 3, v_ys3_5160_);
lean_ctor_set(v___x_5175_, 4, v_ys4_5166_);
lean_inc(v___y_5171_);
lean_inc_ref(v___y_5170_);
lean_inc(v___y_5169_);
lean_inc_ref(v___y_5168_);
v___x_5176_ = lean_apply_9(v_onAlt_5161_, v_a_5162_, v_altType_5167_, v___x_5175_, v_a_5174_, v___y_5168_, v___y_5169_, v___y_5170_, v___y_5171_, lean_box(0));
if (lean_obj_tag(v___x_5176_) == 0)
{
lean_object* v_a_5177_; lean_object* v___x_5178_; lean_object* v___x_5179_; lean_object* v___x_5180_; uint8_t v___x_5181_; lean_object* v___x_5182_; 
v_a_5177_ = lean_ctor_get(v___x_5176_, 0);
lean_inc(v_a_5177_);
lean_dec_ref_known(v___x_5176_, 1);
v___x_5178_ = l_Array_append___redArg(v_ys_5158_, v_ys2_5159_);
lean_dec_ref(v_ys2_5159_);
v___x_5179_ = l_Array_append___redArg(v___x_5178_, v_ys3_5160_);
lean_dec_ref(v_ys3_5160_);
v___x_5180_ = l_Array_append___redArg(v___x_5179_, v_ys4_5166_);
lean_dec_ref(v_ys4_5166_);
v___x_5181_ = 1;
v___x_5182_ = l_Lean_Meta_mkLambdaFVars(v___x_5180_, v_a_5177_, v___x_5163_, v_useSplitter_5164_, v___x_5163_, v_useSplitter_5164_, v___x_5181_, v___y_5168_, v___y_5169_, v___y_5170_, v___y_5171_);
lean_dec_ref(v___x_5180_);
return v___x_5182_;
}
else
{
lean_dec_ref(v_ys4_5166_);
lean_dec_ref(v_ys3_5160_);
lean_dec_ref(v_ys2_5159_);
lean_dec_ref(v_ys_5158_);
return v___x_5176_;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___lam__5___boxed(lean_object* v_args_5192_, lean_object* v_ys_5193_, lean_object* v_ys2_5194_, lean_object* v_ys3_5195_, lean_object* v_onAlt_5196_, lean_object* v_a_5197_, lean_object* v___x_5198_, lean_object* v_useSplitter_5199_, lean_object* v___x_5200_, lean_object* v_ys4_5201_, lean_object* v_altType_5202_, lean_object* v___y_5203_, lean_object* v___y_5204_, lean_object* v___y_5205_, lean_object* v___y_5206_, lean_object* v___y_5207_){
_start:
{
uint8_t v___x_33630__boxed_5208_; uint8_t v_useSplitter_boxed_5209_; lean_object* v_res_5210_; 
v___x_33630__boxed_5208_ = lean_unbox(v___x_5198_);
v_useSplitter_boxed_5209_ = lean_unbox(v_useSplitter_5199_);
v_res_5210_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___lam__5(v_args_5192_, v_ys_5193_, v_ys2_5194_, v_ys3_5195_, v_onAlt_5196_, v_a_5197_, v___x_33630__boxed_5208_, v_useSplitter_boxed_5209_, v___x_5200_, v_ys4_5201_, v_altType_5202_, v___y_5203_, v___y_5204_, v___y_5205_, v___y_5206_);
lean_dec(v___y_5206_);
lean_dec_ref(v___y_5205_);
lean_dec(v___y_5204_);
lean_dec_ref(v___y_5203_);
return v_res_5210_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___lam__1(lean_object* v_args_5211_, lean_object* v_ys_5212_, lean_object* v_ys2_5213_, lean_object* v_onAlt_5214_, lean_object* v_a_5215_, uint8_t v___x_5216_, uint8_t v_useSplitter_5217_, lean_object* v___x_5218_, lean_object* v_extraEqualities_5219_, lean_object* v_ys3_5220_, lean_object* v_altType_5221_, lean_object* v___y_5222_, lean_object* v___y_5223_, lean_object* v___y_5224_, lean_object* v___y_5225_){
_start:
{
lean_object* v___x_5227_; lean_object* v___x_5228_; lean_object* v___f_5229_; lean_object* v___x_5230_; lean_object* v___x_5231_; 
v___x_5227_ = lean_box(v___x_5216_);
v___x_5228_ = lean_box(v_useSplitter_5217_);
v___f_5229_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___lam__5___boxed), 16, 9);
lean_closure_set(v___f_5229_, 0, v_args_5211_);
lean_closure_set(v___f_5229_, 1, v_ys_5212_);
lean_closure_set(v___f_5229_, 2, v_ys2_5213_);
lean_closure_set(v___f_5229_, 3, v_ys3_5220_);
lean_closure_set(v___f_5229_, 4, v_onAlt_5214_);
lean_closure_set(v___f_5229_, 5, v_a_5215_);
lean_closure_set(v___f_5229_, 6, v___x_5227_);
lean_closure_set(v___f_5229_, 7, v___x_5228_);
lean_closure_set(v___f_5229_, 8, v___x_5218_);
v___x_5230_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5230_, 0, v_extraEqualities_5219_);
v___x_5231_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_MatcherApp_refineThrough_spec__1___redArg(v_altType_5221_, v___x_5230_, v___f_5229_, v___x_5216_, v___x_5216_, v___y_5222_, v___y_5223_, v___y_5224_, v___y_5225_);
return v___x_5231_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___lam__1___boxed(lean_object* v_args_5232_, lean_object* v_ys_5233_, lean_object* v_ys2_5234_, lean_object* v_onAlt_5235_, lean_object* v_a_5236_, lean_object* v___x_5237_, lean_object* v_useSplitter_5238_, lean_object* v___x_5239_, lean_object* v_extraEqualities_5240_, lean_object* v_ys3_5241_, lean_object* v_altType_5242_, lean_object* v___y_5243_, lean_object* v___y_5244_, lean_object* v___y_5245_, lean_object* v___y_5246_, lean_object* v___y_5247_){
_start:
{
uint8_t v___x_33692__boxed_5248_; uint8_t v_useSplitter_boxed_5249_; lean_object* v_res_5250_; 
v___x_33692__boxed_5248_ = lean_unbox(v___x_5237_);
v_useSplitter_boxed_5249_ = lean_unbox(v_useSplitter_5238_);
v_res_5250_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___lam__1(v_args_5232_, v_ys_5233_, v_ys2_5234_, v_onAlt_5235_, v_a_5236_, v___x_33692__boxed_5248_, v_useSplitter_boxed_5249_, v___x_5239_, v_extraEqualities_5240_, v_ys3_5241_, v_altType_5242_, v___y_5243_, v___y_5244_, v___y_5245_, v___y_5246_);
lean_dec(v___y_5246_);
lean_dec_ref(v___y_5245_);
lean_dec(v___y_5244_);
lean_dec_ref(v___y_5243_);
return v_res_5250_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___lam__2(lean_object* v_args_5251_, lean_object* v_ys_5252_, lean_object* v_onAlt_5253_, lean_object* v_a_5254_, uint8_t v___x_5255_, uint8_t v_useSplitter_5256_, lean_object* v___x_5257_, lean_object* v_extraEqualities_5258_, lean_object* v_numDiscrEqs_5259_, lean_object* v_ys2_5260_, lean_object* v_altType_5261_, lean_object* v___y_5262_, lean_object* v___y_5263_, lean_object* v___y_5264_, lean_object* v___y_5265_){
_start:
{
lean_object* v___x_5267_; lean_object* v___x_5268_; lean_object* v___f_5269_; lean_object* v___x_5270_; lean_object* v___x_5271_; 
v___x_5267_ = lean_box(v___x_5255_);
v___x_5268_ = lean_box(v_useSplitter_5256_);
v___f_5269_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___lam__1___boxed), 16, 9);
lean_closure_set(v___f_5269_, 0, v_args_5251_);
lean_closure_set(v___f_5269_, 1, v_ys_5252_);
lean_closure_set(v___f_5269_, 2, v_ys2_5260_);
lean_closure_set(v___f_5269_, 3, v_onAlt_5253_);
lean_closure_set(v___f_5269_, 4, v_a_5254_);
lean_closure_set(v___f_5269_, 5, v___x_5267_);
lean_closure_set(v___f_5269_, 6, v___x_5268_);
lean_closure_set(v___f_5269_, 7, v___x_5257_);
lean_closure_set(v___f_5269_, 8, v_extraEqualities_5258_);
v___x_5270_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5270_, 0, v_numDiscrEqs_5259_);
v___x_5271_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_MatcherApp_refineThrough_spec__1___redArg(v_altType_5261_, v___x_5270_, v___f_5269_, v___x_5255_, v___x_5255_, v___y_5262_, v___y_5263_, v___y_5264_, v___y_5265_);
return v___x_5271_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___lam__2___boxed(lean_object* v_args_5272_, lean_object* v_ys_5273_, lean_object* v_onAlt_5274_, lean_object* v_a_5275_, lean_object* v___x_5276_, lean_object* v_useSplitter_5277_, lean_object* v___x_5278_, lean_object* v_extraEqualities_5279_, lean_object* v_numDiscrEqs_5280_, lean_object* v_ys2_5281_, lean_object* v_altType_5282_, lean_object* v___y_5283_, lean_object* v___y_5284_, lean_object* v___y_5285_, lean_object* v___y_5286_, lean_object* v___y_5287_){
_start:
{
uint8_t v___x_33723__boxed_5288_; uint8_t v_useSplitter_boxed_5289_; lean_object* v_res_5290_; 
v___x_33723__boxed_5288_ = lean_unbox(v___x_5276_);
v_useSplitter_boxed_5289_ = lean_unbox(v_useSplitter_5277_);
v_res_5290_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___lam__2(v_args_5272_, v_ys_5273_, v_onAlt_5274_, v_a_5275_, v___x_33723__boxed_5288_, v_useSplitter_boxed_5289_, v___x_5278_, v_extraEqualities_5279_, v_numDiscrEqs_5280_, v_ys2_5281_, v_altType_5282_, v___y_5283_, v___y_5284_, v___y_5285_, v___y_5286_);
lean_dec(v___y_5286_);
lean_dec_ref(v___y_5285_);
lean_dec(v___y_5284_);
lean_dec_ref(v___y_5283_);
return v_res_5290_;
}
}
static lean_object* _init_l_panic___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__11___closed__0(void){
_start:
{
lean_object* v___x_5291_; 
v___x_5291_ = l_instMonadEIO___redArg();
return v___x_5291_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__11(lean_object* v_msg_5296_, lean_object* v___y_5297_, lean_object* v___y_5298_, lean_object* v___y_5299_, lean_object* v___y_5300_){
_start:
{
lean_object* v___x_5302_; lean_object* v___x_5303_; lean_object* v_toApplicative_5304_; lean_object* v___x_5306_; uint8_t v_isShared_5307_; uint8_t v_isSharedCheck_5365_; 
v___x_5302_ = lean_obj_once(&l_panic___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__11___closed__0, &l_panic___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__11___closed__0_once, _init_l_panic___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__11___closed__0);
v___x_5303_ = l_StateRefT_x27_instMonad___redArg(v___x_5302_);
v_toApplicative_5304_ = lean_ctor_get(v___x_5303_, 0);
v_isSharedCheck_5365_ = !lean_is_exclusive(v___x_5303_);
if (v_isSharedCheck_5365_ == 0)
{
lean_object* v_unused_5366_; 
v_unused_5366_ = lean_ctor_get(v___x_5303_, 1);
lean_dec(v_unused_5366_);
v___x_5306_ = v___x_5303_;
v_isShared_5307_ = v_isSharedCheck_5365_;
goto v_resetjp_5305_;
}
else
{
lean_inc(v_toApplicative_5304_);
lean_dec(v___x_5303_);
v___x_5306_ = lean_box(0);
v_isShared_5307_ = v_isSharedCheck_5365_;
goto v_resetjp_5305_;
}
v_resetjp_5305_:
{
lean_object* v_toFunctor_5308_; lean_object* v_toSeq_5309_; lean_object* v_toSeqLeft_5310_; lean_object* v_toSeqRight_5311_; lean_object* v___x_5313_; uint8_t v_isShared_5314_; uint8_t v_isSharedCheck_5363_; 
v_toFunctor_5308_ = lean_ctor_get(v_toApplicative_5304_, 0);
v_toSeq_5309_ = lean_ctor_get(v_toApplicative_5304_, 2);
v_toSeqLeft_5310_ = lean_ctor_get(v_toApplicative_5304_, 3);
v_toSeqRight_5311_ = lean_ctor_get(v_toApplicative_5304_, 4);
v_isSharedCheck_5363_ = !lean_is_exclusive(v_toApplicative_5304_);
if (v_isSharedCheck_5363_ == 0)
{
lean_object* v_unused_5364_; 
v_unused_5364_ = lean_ctor_get(v_toApplicative_5304_, 1);
lean_dec(v_unused_5364_);
v___x_5313_ = v_toApplicative_5304_;
v_isShared_5314_ = v_isSharedCheck_5363_;
goto v_resetjp_5312_;
}
else
{
lean_inc(v_toSeqRight_5311_);
lean_inc(v_toSeqLeft_5310_);
lean_inc(v_toSeq_5309_);
lean_inc(v_toFunctor_5308_);
lean_dec(v_toApplicative_5304_);
v___x_5313_ = lean_box(0);
v_isShared_5314_ = v_isSharedCheck_5363_;
goto v_resetjp_5312_;
}
v_resetjp_5312_:
{
lean_object* v___f_5315_; lean_object* v___f_5316_; lean_object* v___f_5317_; lean_object* v___f_5318_; lean_object* v___x_5319_; lean_object* v___f_5320_; lean_object* v___f_5321_; lean_object* v___f_5322_; lean_object* v___x_5324_; 
v___f_5315_ = ((lean_object*)(l_panic___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__11___closed__1));
v___f_5316_ = ((lean_object*)(l_panic___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__11___closed__2));
lean_inc_ref(v_toFunctor_5308_);
v___f_5317_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_5317_, 0, v_toFunctor_5308_);
v___f_5318_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_5318_, 0, v_toFunctor_5308_);
v___x_5319_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5319_, 0, v___f_5317_);
lean_ctor_set(v___x_5319_, 1, v___f_5318_);
v___f_5320_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_5320_, 0, v_toSeqRight_5311_);
v___f_5321_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_5321_, 0, v_toSeqLeft_5310_);
v___f_5322_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_5322_, 0, v_toSeq_5309_);
if (v_isShared_5314_ == 0)
{
lean_ctor_set(v___x_5313_, 4, v___f_5320_);
lean_ctor_set(v___x_5313_, 3, v___f_5321_);
lean_ctor_set(v___x_5313_, 2, v___f_5322_);
lean_ctor_set(v___x_5313_, 1, v___f_5315_);
lean_ctor_set(v___x_5313_, 0, v___x_5319_);
v___x_5324_ = v___x_5313_;
goto v_reusejp_5323_;
}
else
{
lean_object* v_reuseFailAlloc_5362_; 
v_reuseFailAlloc_5362_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5362_, 0, v___x_5319_);
lean_ctor_set(v_reuseFailAlloc_5362_, 1, v___f_5315_);
lean_ctor_set(v_reuseFailAlloc_5362_, 2, v___f_5322_);
lean_ctor_set(v_reuseFailAlloc_5362_, 3, v___f_5321_);
lean_ctor_set(v_reuseFailAlloc_5362_, 4, v___f_5320_);
v___x_5324_ = v_reuseFailAlloc_5362_;
goto v_reusejp_5323_;
}
v_reusejp_5323_:
{
lean_object* v___x_5326_; 
if (v_isShared_5307_ == 0)
{
lean_ctor_set(v___x_5306_, 1, v___f_5316_);
lean_ctor_set(v___x_5306_, 0, v___x_5324_);
v___x_5326_ = v___x_5306_;
goto v_reusejp_5325_;
}
else
{
lean_object* v_reuseFailAlloc_5361_; 
v_reuseFailAlloc_5361_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5361_, 0, v___x_5324_);
lean_ctor_set(v_reuseFailAlloc_5361_, 1, v___f_5316_);
v___x_5326_ = v_reuseFailAlloc_5361_;
goto v_reusejp_5325_;
}
v_reusejp_5325_:
{
lean_object* v___x_5327_; lean_object* v_toApplicative_5328_; lean_object* v___x_5330_; uint8_t v_isShared_5331_; uint8_t v_isSharedCheck_5359_; 
v___x_5327_ = l_StateRefT_x27_instMonad___redArg(v___x_5326_);
v_toApplicative_5328_ = lean_ctor_get(v___x_5327_, 0);
v_isSharedCheck_5359_ = !lean_is_exclusive(v___x_5327_);
if (v_isSharedCheck_5359_ == 0)
{
lean_object* v_unused_5360_; 
v_unused_5360_ = lean_ctor_get(v___x_5327_, 1);
lean_dec(v_unused_5360_);
v___x_5330_ = v___x_5327_;
v_isShared_5331_ = v_isSharedCheck_5359_;
goto v_resetjp_5329_;
}
else
{
lean_inc(v_toApplicative_5328_);
lean_dec(v___x_5327_);
v___x_5330_ = lean_box(0);
v_isShared_5331_ = v_isSharedCheck_5359_;
goto v_resetjp_5329_;
}
v_resetjp_5329_:
{
lean_object* v_toFunctor_5332_; lean_object* v_toSeq_5333_; lean_object* v_toSeqLeft_5334_; lean_object* v_toSeqRight_5335_; lean_object* v___x_5337_; uint8_t v_isShared_5338_; uint8_t v_isSharedCheck_5357_; 
v_toFunctor_5332_ = lean_ctor_get(v_toApplicative_5328_, 0);
v_toSeq_5333_ = lean_ctor_get(v_toApplicative_5328_, 2);
v_toSeqLeft_5334_ = lean_ctor_get(v_toApplicative_5328_, 3);
v_toSeqRight_5335_ = lean_ctor_get(v_toApplicative_5328_, 4);
v_isSharedCheck_5357_ = !lean_is_exclusive(v_toApplicative_5328_);
if (v_isSharedCheck_5357_ == 0)
{
lean_object* v_unused_5358_; 
v_unused_5358_ = lean_ctor_get(v_toApplicative_5328_, 1);
lean_dec(v_unused_5358_);
v___x_5337_ = v_toApplicative_5328_;
v_isShared_5338_ = v_isSharedCheck_5357_;
goto v_resetjp_5336_;
}
else
{
lean_inc(v_toSeqRight_5335_);
lean_inc(v_toSeqLeft_5334_);
lean_inc(v_toSeq_5333_);
lean_inc(v_toFunctor_5332_);
lean_dec(v_toApplicative_5328_);
v___x_5337_ = lean_box(0);
v_isShared_5338_ = v_isSharedCheck_5357_;
goto v_resetjp_5336_;
}
v_resetjp_5336_:
{
lean_object* v___f_5339_; lean_object* v___f_5340_; lean_object* v___f_5341_; lean_object* v___f_5342_; lean_object* v___x_5343_; lean_object* v___f_5344_; lean_object* v___f_5345_; lean_object* v___f_5346_; lean_object* v___x_5348_; 
v___f_5339_ = ((lean_object*)(l_panic___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__11___closed__3));
v___f_5340_ = ((lean_object*)(l_panic___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__11___closed__4));
lean_inc_ref(v_toFunctor_5332_);
v___f_5341_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_5341_, 0, v_toFunctor_5332_);
v___f_5342_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_5342_, 0, v_toFunctor_5332_);
v___x_5343_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5343_, 0, v___f_5341_);
lean_ctor_set(v___x_5343_, 1, v___f_5342_);
v___f_5344_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_5344_, 0, v_toSeqRight_5335_);
v___f_5345_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_5345_, 0, v_toSeqLeft_5334_);
v___f_5346_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_5346_, 0, v_toSeq_5333_);
if (v_isShared_5338_ == 0)
{
lean_ctor_set(v___x_5337_, 4, v___f_5344_);
lean_ctor_set(v___x_5337_, 3, v___f_5345_);
lean_ctor_set(v___x_5337_, 2, v___f_5346_);
lean_ctor_set(v___x_5337_, 1, v___f_5339_);
lean_ctor_set(v___x_5337_, 0, v___x_5343_);
v___x_5348_ = v___x_5337_;
goto v_reusejp_5347_;
}
else
{
lean_object* v_reuseFailAlloc_5356_; 
v_reuseFailAlloc_5356_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5356_, 0, v___x_5343_);
lean_ctor_set(v_reuseFailAlloc_5356_, 1, v___f_5339_);
lean_ctor_set(v_reuseFailAlloc_5356_, 2, v___f_5346_);
lean_ctor_set(v_reuseFailAlloc_5356_, 3, v___f_5345_);
lean_ctor_set(v_reuseFailAlloc_5356_, 4, v___f_5344_);
v___x_5348_ = v_reuseFailAlloc_5356_;
goto v_reusejp_5347_;
}
v_reusejp_5347_:
{
lean_object* v___x_5350_; 
if (v_isShared_5331_ == 0)
{
lean_ctor_set(v___x_5330_, 1, v___f_5340_);
lean_ctor_set(v___x_5330_, 0, v___x_5348_);
v___x_5350_ = v___x_5330_;
goto v_reusejp_5349_;
}
else
{
lean_object* v_reuseFailAlloc_5355_; 
v_reuseFailAlloc_5355_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5355_, 0, v___x_5348_);
lean_ctor_set(v_reuseFailAlloc_5355_, 1, v___f_5340_);
v___x_5350_ = v_reuseFailAlloc_5355_;
goto v_reusejp_5349_;
}
v_reusejp_5349_:
{
lean_object* v___x_5351_; lean_object* v___x_5352_; lean_object* v___x_27519__overap_5353_; lean_object* v___x_5354_; 
v___x_5351_ = l_Lean_instInhabitedExpr;
v___x_5352_ = l_instInhabitedOfMonad___redArg(v___x_5350_, v___x_5351_);
v___x_27519__overap_5353_ = lean_panic_fn_borrowed(v___x_5352_, v_msg_5296_);
lean_dec(v___x_5352_);
lean_inc(v___y_5300_);
lean_inc_ref(v___y_5299_);
lean_inc(v___y_5298_);
lean_inc_ref(v___y_5297_);
v___x_5354_ = lean_apply_5(v___x_27519__overap_5353_, v___y_5297_, v___y_5298_, v___y_5299_, v___y_5300_, lean_box(0));
return v___x_5354_;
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
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__11___boxed(lean_object* v_msg_5367_, lean_object* v___y_5368_, lean_object* v___y_5369_, lean_object* v___y_5370_, lean_object* v___y_5371_, lean_object* v___y_5372_){
_start:
{
lean_object* v_res_5373_; 
v_res_5373_ = l_panic___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__11(v_msg_5367_, v___y_5368_, v___y_5369_, v___y_5370_, v___y_5371_);
lean_dec(v___y_5371_);
lean_dec_ref(v___y_5370_);
lean_dec(v___y_5369_);
lean_dec_ref(v___y_5368_);
return v_res_5373_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___lam__3(lean_object* v___x_5374_, lean_object* v_onAlt_5375_, lean_object* v_a_5376_, uint8_t v___x_5377_, uint8_t v_useSplitter_5378_, lean_object* v___x_5379_, lean_object* v_extraEqualities_5380_, lean_object* v_numDiscrEqs_5381_, lean_object* v___x_5382_, lean_object* v___x_5383_, lean_object* v_ys_5384_, lean_object* v_args_5385_, lean_object* v___y_5386_, lean_object* v___y_5387_, lean_object* v___y_5388_, lean_object* v___y_5389_){
_start:
{
lean_object* v_numFields_5391_; lean_object* v_numOverlaps_5392_; uint8_t v_hasUnitThunk_5393_; lean_object* v___x_5394_; uint8_t v___x_5395_; 
v_numFields_5391_ = lean_ctor_get(v___x_5374_, 0);
v_numOverlaps_5392_ = lean_ctor_get(v___x_5374_, 1);
v_hasUnitThunk_5393_ = lean_ctor_get_uint8(v___x_5374_, sizeof(void*)*2);
v___x_5394_ = lean_array_get_size(v_ys_5384_);
v___x_5395_ = lean_nat_dec_eq(v___x_5394_, v_numFields_5391_);
if (v___x_5395_ == 0)
{
lean_object* v___x_5396_; lean_object* v___x_5397_; 
lean_dec_ref(v_args_5385_);
lean_dec_ref(v_ys_5384_);
lean_dec_ref(v___x_5382_);
lean_dec(v_numDiscrEqs_5381_);
lean_dec(v_extraEqualities_5380_);
lean_dec_ref(v___x_5379_);
lean_dec(v_a_5376_);
lean_dec_ref(v_onAlt_5375_);
v___x_5396_ = lean_obj_once(&l_Lean_Meta_MatcherApp_transform___redArg___lam__43___closed__3, &l_Lean_Meta_MatcherApp_transform___redArg___lam__43___closed__3_once, _init_l_Lean_Meta_MatcherApp_transform___redArg___lam__43___closed__3);
v___x_5397_ = l_panic___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__11(v___x_5396_, v___y_5386_, v___y_5387_, v___y_5388_, v___y_5389_);
return v___x_5397_;
}
else
{
lean_object* v___x_5398_; lean_object* v___x_5399_; lean_object* v___f_5400_; lean_object* v_altType_5402_; lean_object* v___y_5403_; lean_object* v___y_5404_; lean_object* v___y_5405_; lean_object* v___y_5406_; lean_object* v___x_5416_; 
v___x_5398_ = lean_box(v___x_5377_);
v___x_5399_ = lean_box(v_useSplitter_5378_);
lean_inc_ref(v_ys_5384_);
v___f_5400_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___lam__2___boxed), 16, 9);
lean_closure_set(v___f_5400_, 0, v_args_5385_);
lean_closure_set(v___f_5400_, 1, v_ys_5384_);
lean_closure_set(v___f_5400_, 2, v_onAlt_5375_);
lean_closure_set(v___f_5400_, 3, v_a_5376_);
lean_closure_set(v___f_5400_, 4, v___x_5398_);
lean_closure_set(v___f_5400_, 5, v___x_5399_);
lean_closure_set(v___f_5400_, 6, v___x_5379_);
lean_closure_set(v___f_5400_, 7, v_extraEqualities_5380_);
lean_closure_set(v___f_5400_, 8, v_numDiscrEqs_5381_);
v___x_5416_ = l_Lean_Meta_instantiateForall(v___x_5382_, v_ys_5384_, v___y_5386_, v___y_5387_, v___y_5388_, v___y_5389_);
lean_dec_ref(v_ys_5384_);
if (lean_obj_tag(v___x_5416_) == 0)
{
if (v_hasUnitThunk_5393_ == 0)
{
lean_object* v_a_5417_; 
v_a_5417_ = lean_ctor_get(v___x_5416_, 0);
lean_inc(v_a_5417_);
lean_dec_ref_known(v___x_5416_, 1);
v_altType_5402_ = v_a_5417_;
v___y_5403_ = v___y_5386_;
v___y_5404_ = v___y_5387_;
v___y_5405_ = v___y_5388_;
v___y_5406_ = v___y_5389_;
goto v___jp_5401_;
}
else
{
lean_object* v_a_5418_; lean_object* v___x_5419_; lean_object* v___x_5420_; lean_object* v___x_5421_; lean_object* v___x_5422_; 
v_a_5418_ = lean_ctor_get(v___x_5416_, 0);
lean_inc(v_a_5418_);
lean_dec_ref_known(v___x_5416_, 1);
v___x_5419_ = lean_obj_once(&l_Lean_Meta_MatcherApp_transform___redArg___lam__44___closed__2, &l_Lean_Meta_MatcherApp_transform___redArg___lam__44___closed__2_once, _init_l_Lean_Meta_MatcherApp_transform___redArg___lam__44___closed__2);
v___x_5420_ = lean_mk_empty_array_with_capacity(v___x_5383_);
v___x_5421_ = lean_array_push(v___x_5420_, v___x_5419_);
v___x_5422_ = l_Lean_Meta_instantiateForall(v_a_5418_, v___x_5421_, v___y_5386_, v___y_5387_, v___y_5388_, v___y_5389_);
lean_dec_ref(v___x_5421_);
if (lean_obj_tag(v___x_5422_) == 0)
{
lean_object* v_a_5423_; 
v_a_5423_ = lean_ctor_get(v___x_5422_, 0);
lean_inc(v_a_5423_);
lean_dec_ref_known(v___x_5422_, 1);
v_altType_5402_ = v_a_5423_;
v___y_5403_ = v___y_5386_;
v___y_5404_ = v___y_5387_;
v___y_5405_ = v___y_5388_;
v___y_5406_ = v___y_5389_;
goto v___jp_5401_;
}
else
{
lean_dec_ref(v___f_5400_);
return v___x_5422_;
}
}
}
else
{
lean_dec_ref(v___f_5400_);
return v___x_5416_;
}
v___jp_5401_:
{
lean_object* v___x_5407_; lean_object* v___x_5408_; 
lean_inc(v_numOverlaps_5392_);
v___x_5407_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5407_, 0, v_numOverlaps_5392_);
v___x_5408_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_MatcherApp_refineThrough_spec__1___redArg(v_altType_5402_, v___x_5407_, v___f_5400_, v___x_5377_, v___x_5377_, v___y_5403_, v___y_5404_, v___y_5405_, v___y_5406_);
if (lean_obj_tag(v___x_5408_) == 0)
{
if (v_hasUnitThunk_5393_ == 0)
{
return v___x_5408_;
}
else
{
lean_object* v_a_5409_; lean_object* v___x_5410_; lean_object* v___x_5411_; lean_object* v___x_5412_; lean_object* v___x_5413_; lean_object* v___x_5414_; lean_object* v___x_5415_; 
v_a_5409_ = lean_ctor_get(v___x_5408_, 0);
lean_inc(v_a_5409_);
lean_dec_ref_known(v___x_5408_, 1);
v___x_5410_ = ((lean_object*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__34___closed__2));
v___x_5411_ = lean_unsigned_to_nat(2u);
v___x_5412_ = lean_mk_empty_array_with_capacity(v___x_5411_);
lean_dec_ref(v___x_5412_);
v___x_5413_ = lean_obj_once(&l_Lean_Meta_MatcherApp_transform___redArg___lam__34___closed__6, &l_Lean_Meta_MatcherApp_transform___redArg___lam__34___closed__6_once, _init_l_Lean_Meta_MatcherApp_transform___redArg___lam__34___closed__6);
v___x_5414_ = lean_array_push(v___x_5413_, v_a_5409_);
v___x_5415_ = l_Lean_Meta_mkAppM(v___x_5410_, v___x_5414_, v___y_5403_, v___y_5404_, v___y_5405_, v___y_5406_);
return v___x_5415_;
}
}
else
{
return v___x_5408_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___lam__3___boxed(lean_object** _args){
lean_object* v___x_5424_ = _args[0];
lean_object* v_onAlt_5425_ = _args[1];
lean_object* v_a_5426_ = _args[2];
lean_object* v___x_5427_ = _args[3];
lean_object* v_useSplitter_5428_ = _args[4];
lean_object* v___x_5429_ = _args[5];
lean_object* v_extraEqualities_5430_ = _args[6];
lean_object* v_numDiscrEqs_5431_ = _args[7];
lean_object* v___x_5432_ = _args[8];
lean_object* v___x_5433_ = _args[9];
lean_object* v_ys_5434_ = _args[10];
lean_object* v_args_5435_ = _args[11];
lean_object* v___y_5436_ = _args[12];
lean_object* v___y_5437_ = _args[13];
lean_object* v___y_5438_ = _args[14];
lean_object* v___y_5439_ = _args[15];
lean_object* v___y_5440_ = _args[16];
_start:
{
uint8_t v___x_33925__boxed_5441_; uint8_t v_useSplitter_boxed_5442_; lean_object* v_res_5443_; 
v___x_33925__boxed_5441_ = lean_unbox(v___x_5427_);
v_useSplitter_boxed_5442_ = lean_unbox(v_useSplitter_5428_);
v_res_5443_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___lam__3(v___x_5424_, v_onAlt_5425_, v_a_5426_, v___x_33925__boxed_5441_, v_useSplitter_boxed_5442_, v___x_5429_, v_extraEqualities_5430_, v_numDiscrEqs_5431_, v___x_5432_, v___x_5433_, v_ys_5434_, v_args_5435_, v___y_5436_, v___y_5437_, v___y_5438_, v___y_5439_);
lean_dec(v___y_5439_);
lean_dec_ref(v___y_5438_);
lean_dec(v___y_5437_);
lean_dec_ref(v___y_5436_);
lean_dec(v___x_5433_);
lean_dec_ref(v___x_5424_);
return v_res_5443_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__12(lean_object* v_msg_5444_, lean_object* v___y_5445_, lean_object* v___y_5446_, lean_object* v___y_5447_, lean_object* v___y_5448_){
_start:
{
lean_object* v___x_5450_; lean_object* v___x_5451_; lean_object* v_toApplicative_5452_; lean_object* v___x_5454_; uint8_t v_isShared_5455_; uint8_t v_isSharedCheck_5513_; 
v___x_5450_ = lean_obj_once(&l_panic___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__11___closed__0, &l_panic___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__11___closed__0_once, _init_l_panic___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__11___closed__0);
v___x_5451_ = l_StateRefT_x27_instMonad___redArg(v___x_5450_);
v_toApplicative_5452_ = lean_ctor_get(v___x_5451_, 0);
v_isSharedCheck_5513_ = !lean_is_exclusive(v___x_5451_);
if (v_isSharedCheck_5513_ == 0)
{
lean_object* v_unused_5514_; 
v_unused_5514_ = lean_ctor_get(v___x_5451_, 1);
lean_dec(v_unused_5514_);
v___x_5454_ = v___x_5451_;
v_isShared_5455_ = v_isSharedCheck_5513_;
goto v_resetjp_5453_;
}
else
{
lean_inc(v_toApplicative_5452_);
lean_dec(v___x_5451_);
v___x_5454_ = lean_box(0);
v_isShared_5455_ = v_isSharedCheck_5513_;
goto v_resetjp_5453_;
}
v_resetjp_5453_:
{
lean_object* v_toFunctor_5456_; lean_object* v_toSeq_5457_; lean_object* v_toSeqLeft_5458_; lean_object* v_toSeqRight_5459_; lean_object* v___x_5461_; uint8_t v_isShared_5462_; uint8_t v_isSharedCheck_5511_; 
v_toFunctor_5456_ = lean_ctor_get(v_toApplicative_5452_, 0);
v_toSeq_5457_ = lean_ctor_get(v_toApplicative_5452_, 2);
v_toSeqLeft_5458_ = lean_ctor_get(v_toApplicative_5452_, 3);
v_toSeqRight_5459_ = lean_ctor_get(v_toApplicative_5452_, 4);
v_isSharedCheck_5511_ = !lean_is_exclusive(v_toApplicative_5452_);
if (v_isSharedCheck_5511_ == 0)
{
lean_object* v_unused_5512_; 
v_unused_5512_ = lean_ctor_get(v_toApplicative_5452_, 1);
lean_dec(v_unused_5512_);
v___x_5461_ = v_toApplicative_5452_;
v_isShared_5462_ = v_isSharedCheck_5511_;
goto v_resetjp_5460_;
}
else
{
lean_inc(v_toSeqRight_5459_);
lean_inc(v_toSeqLeft_5458_);
lean_inc(v_toSeq_5457_);
lean_inc(v_toFunctor_5456_);
lean_dec(v_toApplicative_5452_);
v___x_5461_ = lean_box(0);
v_isShared_5462_ = v_isSharedCheck_5511_;
goto v_resetjp_5460_;
}
v_resetjp_5460_:
{
lean_object* v___f_5463_; lean_object* v___f_5464_; lean_object* v___f_5465_; lean_object* v___f_5466_; lean_object* v___x_5467_; lean_object* v___f_5468_; lean_object* v___f_5469_; lean_object* v___f_5470_; lean_object* v___x_5472_; 
v___f_5463_ = ((lean_object*)(l_panic___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__11___closed__1));
v___f_5464_ = ((lean_object*)(l_panic___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__11___closed__2));
lean_inc_ref(v_toFunctor_5456_);
v___f_5465_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_5465_, 0, v_toFunctor_5456_);
v___f_5466_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_5466_, 0, v_toFunctor_5456_);
v___x_5467_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5467_, 0, v___f_5465_);
lean_ctor_set(v___x_5467_, 1, v___f_5466_);
v___f_5468_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_5468_, 0, v_toSeqRight_5459_);
v___f_5469_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_5469_, 0, v_toSeqLeft_5458_);
v___f_5470_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_5470_, 0, v_toSeq_5457_);
if (v_isShared_5462_ == 0)
{
lean_ctor_set(v___x_5461_, 4, v___f_5468_);
lean_ctor_set(v___x_5461_, 3, v___f_5469_);
lean_ctor_set(v___x_5461_, 2, v___f_5470_);
lean_ctor_set(v___x_5461_, 1, v___f_5463_);
lean_ctor_set(v___x_5461_, 0, v___x_5467_);
v___x_5472_ = v___x_5461_;
goto v_reusejp_5471_;
}
else
{
lean_object* v_reuseFailAlloc_5510_; 
v_reuseFailAlloc_5510_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5510_, 0, v___x_5467_);
lean_ctor_set(v_reuseFailAlloc_5510_, 1, v___f_5463_);
lean_ctor_set(v_reuseFailAlloc_5510_, 2, v___f_5470_);
lean_ctor_set(v_reuseFailAlloc_5510_, 3, v___f_5469_);
lean_ctor_set(v_reuseFailAlloc_5510_, 4, v___f_5468_);
v___x_5472_ = v_reuseFailAlloc_5510_;
goto v_reusejp_5471_;
}
v_reusejp_5471_:
{
lean_object* v___x_5474_; 
if (v_isShared_5455_ == 0)
{
lean_ctor_set(v___x_5454_, 1, v___f_5464_);
lean_ctor_set(v___x_5454_, 0, v___x_5472_);
v___x_5474_ = v___x_5454_;
goto v_reusejp_5473_;
}
else
{
lean_object* v_reuseFailAlloc_5509_; 
v_reuseFailAlloc_5509_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5509_, 0, v___x_5472_);
lean_ctor_set(v_reuseFailAlloc_5509_, 1, v___f_5464_);
v___x_5474_ = v_reuseFailAlloc_5509_;
goto v_reusejp_5473_;
}
v_reusejp_5473_:
{
lean_object* v___x_5475_; lean_object* v_toApplicative_5476_; lean_object* v___x_5478_; uint8_t v_isShared_5479_; uint8_t v_isSharedCheck_5507_; 
v___x_5475_ = l_StateRefT_x27_instMonad___redArg(v___x_5474_);
v_toApplicative_5476_ = lean_ctor_get(v___x_5475_, 0);
v_isSharedCheck_5507_ = !lean_is_exclusive(v___x_5475_);
if (v_isSharedCheck_5507_ == 0)
{
lean_object* v_unused_5508_; 
v_unused_5508_ = lean_ctor_get(v___x_5475_, 1);
lean_dec(v_unused_5508_);
v___x_5478_ = v___x_5475_;
v_isShared_5479_ = v_isSharedCheck_5507_;
goto v_resetjp_5477_;
}
else
{
lean_inc(v_toApplicative_5476_);
lean_dec(v___x_5475_);
v___x_5478_ = lean_box(0);
v_isShared_5479_ = v_isSharedCheck_5507_;
goto v_resetjp_5477_;
}
v_resetjp_5477_:
{
lean_object* v_toFunctor_5480_; lean_object* v_toSeq_5481_; lean_object* v_toSeqLeft_5482_; lean_object* v_toSeqRight_5483_; lean_object* v___x_5485_; uint8_t v_isShared_5486_; uint8_t v_isSharedCheck_5505_; 
v_toFunctor_5480_ = lean_ctor_get(v_toApplicative_5476_, 0);
v_toSeq_5481_ = lean_ctor_get(v_toApplicative_5476_, 2);
v_toSeqLeft_5482_ = lean_ctor_get(v_toApplicative_5476_, 3);
v_toSeqRight_5483_ = lean_ctor_get(v_toApplicative_5476_, 4);
v_isSharedCheck_5505_ = !lean_is_exclusive(v_toApplicative_5476_);
if (v_isSharedCheck_5505_ == 0)
{
lean_object* v_unused_5506_; 
v_unused_5506_ = lean_ctor_get(v_toApplicative_5476_, 1);
lean_dec(v_unused_5506_);
v___x_5485_ = v_toApplicative_5476_;
v_isShared_5486_ = v_isSharedCheck_5505_;
goto v_resetjp_5484_;
}
else
{
lean_inc(v_toSeqRight_5483_);
lean_inc(v_toSeqLeft_5482_);
lean_inc(v_toSeq_5481_);
lean_inc(v_toFunctor_5480_);
lean_dec(v_toApplicative_5476_);
v___x_5485_ = lean_box(0);
v_isShared_5486_ = v_isSharedCheck_5505_;
goto v_resetjp_5484_;
}
v_resetjp_5484_:
{
lean_object* v___f_5487_; lean_object* v___f_5488_; lean_object* v___f_5489_; lean_object* v___f_5490_; lean_object* v___x_5491_; lean_object* v___f_5492_; lean_object* v___f_5493_; lean_object* v___f_5494_; lean_object* v___x_5496_; 
v___f_5487_ = ((lean_object*)(l_panic___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__11___closed__3));
v___f_5488_ = ((lean_object*)(l_panic___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__11___closed__4));
lean_inc_ref(v_toFunctor_5480_);
v___f_5489_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_5489_, 0, v_toFunctor_5480_);
v___f_5490_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_5490_, 0, v_toFunctor_5480_);
v___x_5491_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5491_, 0, v___f_5489_);
lean_ctor_set(v___x_5491_, 1, v___f_5490_);
v___f_5492_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_5492_, 0, v_toSeqRight_5483_);
v___f_5493_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_5493_, 0, v_toSeqLeft_5482_);
v___f_5494_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_5494_, 0, v_toSeq_5481_);
if (v_isShared_5486_ == 0)
{
lean_ctor_set(v___x_5485_, 4, v___f_5492_);
lean_ctor_set(v___x_5485_, 3, v___f_5493_);
lean_ctor_set(v___x_5485_, 2, v___f_5494_);
lean_ctor_set(v___x_5485_, 1, v___f_5487_);
lean_ctor_set(v___x_5485_, 0, v___x_5491_);
v___x_5496_ = v___x_5485_;
goto v_reusejp_5495_;
}
else
{
lean_object* v_reuseFailAlloc_5504_; 
v_reuseFailAlloc_5504_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5504_, 0, v___x_5491_);
lean_ctor_set(v_reuseFailAlloc_5504_, 1, v___f_5487_);
lean_ctor_set(v_reuseFailAlloc_5504_, 2, v___f_5494_);
lean_ctor_set(v_reuseFailAlloc_5504_, 3, v___f_5493_);
lean_ctor_set(v_reuseFailAlloc_5504_, 4, v___f_5492_);
v___x_5496_ = v_reuseFailAlloc_5504_;
goto v_reusejp_5495_;
}
v_reusejp_5495_:
{
lean_object* v___x_5498_; 
if (v_isShared_5479_ == 0)
{
lean_ctor_set(v___x_5478_, 1, v___f_5488_);
lean_ctor_set(v___x_5478_, 0, v___x_5496_);
v___x_5498_ = v___x_5478_;
goto v_reusejp_5497_;
}
else
{
lean_object* v_reuseFailAlloc_5503_; 
v_reuseFailAlloc_5503_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5503_, 0, v___x_5496_);
lean_ctor_set(v_reuseFailAlloc_5503_, 1, v___f_5488_);
v___x_5498_ = v_reuseFailAlloc_5503_;
goto v_reusejp_5497_;
}
v_reusejp_5497_:
{
lean_object* v___x_5499_; lean_object* v___x_5500_; lean_object* v___x_27539__overap_5501_; lean_object* v___x_5502_; 
v___x_5499_ = lean_obj_once(&l_Lean_Meta_MatcherApp_transform___redArg___closed__7, &l_Lean_Meta_MatcherApp_transform___redArg___closed__7_once, _init_l_Lean_Meta_MatcherApp_transform___redArg___closed__7);
v___x_5500_ = l_instInhabitedOfMonad___redArg(v___x_5498_, v___x_5499_);
v___x_27539__overap_5501_ = lean_panic_fn_borrowed(v___x_5500_, v_msg_5444_);
lean_dec(v___x_5500_);
lean_inc(v___y_5448_);
lean_inc_ref(v___y_5447_);
lean_inc(v___y_5446_);
lean_inc_ref(v___y_5445_);
v___x_5502_ = lean_apply_5(v___x_27539__overap_5501_, v___y_5445_, v___y_5446_, v___y_5447_, v___y_5448_, lean_box(0));
return v___x_5502_;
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
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__12___boxed(lean_object* v_msg_5515_, lean_object* v___y_5516_, lean_object* v___y_5517_, lean_object* v___y_5518_, lean_object* v___y_5519_, lean_object* v___y_5520_){
_start:
{
lean_object* v_res_5521_; 
v_res_5521_ = l_panic___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__12(v_msg_5515_, v___y_5516_, v___y_5517_, v___y_5518_, v___y_5519_);
lean_dec(v___y_5519_);
lean_dec_ref(v___y_5518_);
lean_dec(v___y_5517_);
lean_dec_ref(v___y_5516_);
return v_res_5521_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___lam__0(lean_object* v___x_5522_, lean_object* v___y_5523_, lean_object* v___y_5524_, lean_object* v___y_5525_, lean_object* v___y_5526_){
_start:
{
lean_object* v___x_5528_; 
v___x_5528_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5528_, 0, v___x_5522_);
return v___x_5528_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___lam__0___boxed(lean_object* v___x_5529_, lean_object* v___y_5530_, lean_object* v___y_5531_, lean_object* v___y_5532_, lean_object* v___y_5533_, lean_object* v___y_5534_){
_start:
{
lean_object* v_res_5535_; 
v_res_5535_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___lam__0(v___x_5529_, v___y_5530_, v___y_5531_, v___y_5532_, v___y_5533_);
lean_dec(v___y_5533_);
lean_dec_ref(v___y_5532_);
lean_dec(v___y_5531_);
lean_dec_ref(v___y_5530_);
return v_res_5535_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___usize(size_t v_upperBound_5536_, lean_object* v_onAlt_5537_, uint8_t v_useSplitter_5538_, size_t v_extraEqualities_5539_, size_t v_numDiscrEqs_5540_, size_t v_a_5541_, lean_object* v_b_5542_, lean_object* v___y_5543_, lean_object* v___y_5544_, lean_object* v___y_5545_, lean_object* v___y_5546_){
_start:
{
lean_object* v_a_5548_; uint8_t v___x_5549_; 
v_a_5548_ = lean_usize_to_nat(v_a_5541_);
v___x_5549_ = lean_usize_dec_lt(v_a_5541_, v_upperBound_5536_);
if (v___x_5549_ == 0)
{
lean_object* v___x_5550_; 
lean_dec(v_a_5548_);
lean_dec_ref(v_onAlt_5537_);
v___x_5550_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5550_, 0, v_b_5542_);
return v___x_5550_;
}
else
{
lean_object* v_snd_5551_; lean_object* v_snd_5552_; lean_object* v_snd_5553_; lean_object* v_snd_5554_; lean_object* v_snd_5555_; lean_object* v_fst_5556_; lean_object* v___x_5558_; uint8_t v_isShared_5559_; uint8_t v_isSharedCheck_5786_; 
v_snd_5551_ = lean_ctor_get(v_b_5542_, 1);
lean_inc(v_snd_5551_);
v_snd_5552_ = lean_ctor_get(v_snd_5551_, 1);
lean_inc(v_snd_5552_);
v_snd_5553_ = lean_ctor_get(v_snd_5552_, 1);
lean_inc(v_snd_5553_);
v_snd_5554_ = lean_ctor_get(v_snd_5553_, 1);
lean_inc(v_snd_5554_);
v_snd_5555_ = lean_ctor_get(v_snd_5554_, 1);
lean_inc(v_snd_5555_);
v_fst_5556_ = lean_ctor_get(v_b_5542_, 0);
v_isSharedCheck_5786_ = !lean_is_exclusive(v_b_5542_);
if (v_isSharedCheck_5786_ == 0)
{
lean_object* v_unused_5787_; 
v_unused_5787_ = lean_ctor_get(v_b_5542_, 1);
lean_dec(v_unused_5787_);
v___x_5558_ = v_b_5542_;
v_isShared_5559_ = v_isSharedCheck_5786_;
goto v_resetjp_5557_;
}
else
{
lean_inc(v_fst_5556_);
lean_dec(v_b_5542_);
v___x_5558_ = lean_box(0);
v_isShared_5559_ = v_isSharedCheck_5786_;
goto v_resetjp_5557_;
}
v_resetjp_5557_:
{
lean_object* v_fst_5560_; lean_object* v___x_5562_; uint8_t v_isShared_5563_; uint8_t v_isSharedCheck_5784_; 
v_fst_5560_ = lean_ctor_get(v_snd_5551_, 0);
v_isSharedCheck_5784_ = !lean_is_exclusive(v_snd_5551_);
if (v_isSharedCheck_5784_ == 0)
{
lean_object* v_unused_5785_; 
v_unused_5785_ = lean_ctor_get(v_snd_5551_, 1);
lean_dec(v_unused_5785_);
v___x_5562_ = v_snd_5551_;
v_isShared_5563_ = v_isSharedCheck_5784_;
goto v_resetjp_5561_;
}
else
{
lean_inc(v_fst_5560_);
lean_dec(v_snd_5551_);
v___x_5562_ = lean_box(0);
v_isShared_5563_ = v_isSharedCheck_5784_;
goto v_resetjp_5561_;
}
v_resetjp_5561_:
{
lean_object* v_fst_5564_; lean_object* v___x_5566_; uint8_t v_isShared_5567_; uint8_t v_isSharedCheck_5782_; 
v_fst_5564_ = lean_ctor_get(v_snd_5552_, 0);
v_isSharedCheck_5782_ = !lean_is_exclusive(v_snd_5552_);
if (v_isSharedCheck_5782_ == 0)
{
lean_object* v_unused_5783_; 
v_unused_5783_ = lean_ctor_get(v_snd_5552_, 1);
lean_dec(v_unused_5783_);
v___x_5566_ = v_snd_5552_;
v_isShared_5567_ = v_isSharedCheck_5782_;
goto v_resetjp_5565_;
}
else
{
lean_inc(v_fst_5564_);
lean_dec(v_snd_5552_);
v___x_5566_ = lean_box(0);
v_isShared_5567_ = v_isSharedCheck_5782_;
goto v_resetjp_5565_;
}
v_resetjp_5565_:
{
lean_object* v_fst_5568_; lean_object* v___x_5570_; uint8_t v_isShared_5571_; uint8_t v_isSharedCheck_5780_; 
v_fst_5568_ = lean_ctor_get(v_snd_5553_, 0);
v_isSharedCheck_5780_ = !lean_is_exclusive(v_snd_5553_);
if (v_isSharedCheck_5780_ == 0)
{
lean_object* v_unused_5781_; 
v_unused_5781_ = lean_ctor_get(v_snd_5553_, 1);
lean_dec(v_unused_5781_);
v___x_5570_ = v_snd_5553_;
v_isShared_5571_ = v_isSharedCheck_5780_;
goto v_resetjp_5569_;
}
else
{
lean_inc(v_fst_5568_);
lean_dec(v_snd_5553_);
v___x_5570_ = lean_box(0);
v_isShared_5571_ = v_isSharedCheck_5780_;
goto v_resetjp_5569_;
}
v_resetjp_5569_:
{
lean_object* v_fst_5572_; lean_object* v___x_5574_; uint8_t v_isShared_5575_; uint8_t v_isSharedCheck_5778_; 
v_fst_5572_ = lean_ctor_get(v_snd_5554_, 0);
v_isSharedCheck_5778_ = !lean_is_exclusive(v_snd_5554_);
if (v_isSharedCheck_5778_ == 0)
{
lean_object* v_unused_5779_; 
v_unused_5779_ = lean_ctor_get(v_snd_5554_, 1);
lean_dec(v_unused_5779_);
v___x_5574_ = v_snd_5554_;
v_isShared_5575_ = v_isSharedCheck_5778_;
goto v_resetjp_5573_;
}
else
{
lean_inc(v_fst_5572_);
lean_dec(v_snd_5554_);
v___x_5574_ = lean_box(0);
v_isShared_5575_ = v_isSharedCheck_5778_;
goto v_resetjp_5573_;
}
v_resetjp_5573_:
{
lean_object* v_array_5576_; lean_object* v_start_5577_; lean_object* v_stop_5578_; lean_object* v___y_5580_; uint8_t v___x_5603_; 
v_array_5576_ = lean_ctor_get(v_snd_5555_, 0);
v_start_5577_ = lean_ctor_get(v_snd_5555_, 1);
v_stop_5578_ = lean_ctor_get(v_snd_5555_, 2);
v___x_5603_ = lean_nat_dec_lt(v_start_5577_, v_stop_5578_);
if (v___x_5603_ == 0)
{
lean_object* v___x_5605_; 
lean_dec(v_a_5548_);
if (v_isShared_5575_ == 0)
{
v___x_5605_ = v___x_5574_;
goto v_reusejp_5604_;
}
else
{
lean_object* v_reuseFailAlloc_5620_; 
v_reuseFailAlloc_5620_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5620_, 0, v_fst_5572_);
lean_ctor_set(v_reuseFailAlloc_5620_, 1, v_snd_5555_);
v___x_5605_ = v_reuseFailAlloc_5620_;
goto v_reusejp_5604_;
}
v_reusejp_5604_:
{
lean_object* v___x_5607_; 
if (v_isShared_5571_ == 0)
{
lean_ctor_set(v___x_5570_, 1, v___x_5605_);
v___x_5607_ = v___x_5570_;
goto v_reusejp_5606_;
}
else
{
lean_object* v_reuseFailAlloc_5619_; 
v_reuseFailAlloc_5619_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5619_, 0, v_fst_5568_);
lean_ctor_set(v_reuseFailAlloc_5619_, 1, v___x_5605_);
v___x_5607_ = v_reuseFailAlloc_5619_;
goto v_reusejp_5606_;
}
v_reusejp_5606_:
{
lean_object* v___x_5609_; 
if (v_isShared_5567_ == 0)
{
lean_ctor_set(v___x_5566_, 1, v___x_5607_);
v___x_5609_ = v___x_5566_;
goto v_reusejp_5608_;
}
else
{
lean_object* v_reuseFailAlloc_5618_; 
v_reuseFailAlloc_5618_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5618_, 0, v_fst_5564_);
lean_ctor_set(v_reuseFailAlloc_5618_, 1, v___x_5607_);
v___x_5609_ = v_reuseFailAlloc_5618_;
goto v_reusejp_5608_;
}
v_reusejp_5608_:
{
lean_object* v___x_5611_; 
if (v_isShared_5563_ == 0)
{
lean_ctor_set(v___x_5562_, 1, v___x_5609_);
v___x_5611_ = v___x_5562_;
goto v_reusejp_5610_;
}
else
{
lean_object* v_reuseFailAlloc_5617_; 
v_reuseFailAlloc_5617_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5617_, 0, v_fst_5560_);
lean_ctor_set(v_reuseFailAlloc_5617_, 1, v___x_5609_);
v___x_5611_ = v_reuseFailAlloc_5617_;
goto v_reusejp_5610_;
}
v_reusejp_5610_:
{
lean_object* v___x_5613_; 
if (v_isShared_5559_ == 0)
{
lean_ctor_set(v___x_5558_, 1, v___x_5611_);
v___x_5613_ = v___x_5558_;
goto v_reusejp_5612_;
}
else
{
lean_object* v_reuseFailAlloc_5616_; 
v_reuseFailAlloc_5616_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5616_, 0, v_fst_5556_);
lean_ctor_set(v_reuseFailAlloc_5616_, 1, v___x_5611_);
v___x_5613_ = v_reuseFailAlloc_5616_;
goto v_reusejp_5612_;
}
v_reusejp_5612_:
{
lean_object* v___x_5614_; lean_object* v___f_5615_; 
v___x_5614_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5614_, 0, v___x_5613_);
v___f_5615_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___lam__0___boxed), 6, 1);
lean_closure_set(v___f_5615_, 0, v___x_5614_);
v___y_5580_ = v___f_5615_;
goto v___jp_5579_;
}
}
}
}
}
}
else
{
lean_object* v___x_5622_; uint8_t v_isShared_5623_; uint8_t v_isSharedCheck_5774_; 
lean_inc(v_stop_5578_);
lean_inc(v_start_5577_);
lean_inc_ref(v_array_5576_);
v_isSharedCheck_5774_ = !lean_is_exclusive(v_snd_5555_);
if (v_isSharedCheck_5774_ == 0)
{
lean_object* v_unused_5775_; lean_object* v_unused_5776_; lean_object* v_unused_5777_; 
v_unused_5775_ = lean_ctor_get(v_snd_5555_, 2);
lean_dec(v_unused_5775_);
v_unused_5776_ = lean_ctor_get(v_snd_5555_, 1);
lean_dec(v_unused_5776_);
v_unused_5777_ = lean_ctor_get(v_snd_5555_, 0);
lean_dec(v_unused_5777_);
v___x_5622_ = v_snd_5555_;
v_isShared_5623_ = v_isSharedCheck_5774_;
goto v_resetjp_5621_;
}
else
{
lean_dec(v_snd_5555_);
v___x_5622_ = lean_box(0);
v_isShared_5623_ = v_isSharedCheck_5774_;
goto v_resetjp_5621_;
}
v_resetjp_5621_:
{
lean_object* v_array_5624_; lean_object* v_start_5625_; lean_object* v_stop_5626_; lean_object* v___x_5627_; lean_object* v___x_5628_; lean_object* v___x_5629_; lean_object* v___x_5631_; 
v_array_5624_ = lean_ctor_get(v_fst_5572_, 0);
v_start_5625_ = lean_ctor_get(v_fst_5572_, 1);
v_stop_5626_ = lean_ctor_get(v_fst_5572_, 2);
v___x_5627_ = lean_array_fget(v_array_5576_, v_start_5577_);
v___x_5628_ = lean_unsigned_to_nat(1u);
v___x_5629_ = lean_nat_add(v_start_5577_, v___x_5628_);
lean_dec(v_start_5577_);
if (v_isShared_5623_ == 0)
{
lean_ctor_set(v___x_5622_, 1, v___x_5629_);
v___x_5631_ = v___x_5622_;
goto v_reusejp_5630_;
}
else
{
lean_object* v_reuseFailAlloc_5773_; 
v_reuseFailAlloc_5773_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_5773_, 0, v_array_5576_);
lean_ctor_set(v_reuseFailAlloc_5773_, 1, v___x_5629_);
lean_ctor_set(v_reuseFailAlloc_5773_, 2, v_stop_5578_);
v___x_5631_ = v_reuseFailAlloc_5773_;
goto v_reusejp_5630_;
}
v_reusejp_5630_:
{
uint8_t v___x_5632_; 
v___x_5632_ = lean_nat_dec_lt(v_start_5625_, v_stop_5626_);
if (v___x_5632_ == 0)
{
lean_object* v___x_5634_; 
lean_dec(v___x_5627_);
lean_dec(v_a_5548_);
if (v_isShared_5575_ == 0)
{
lean_ctor_set(v___x_5574_, 1, v___x_5631_);
v___x_5634_ = v___x_5574_;
goto v_reusejp_5633_;
}
else
{
lean_object* v_reuseFailAlloc_5649_; 
v_reuseFailAlloc_5649_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5649_, 0, v_fst_5572_);
lean_ctor_set(v_reuseFailAlloc_5649_, 1, v___x_5631_);
v___x_5634_ = v_reuseFailAlloc_5649_;
goto v_reusejp_5633_;
}
v_reusejp_5633_:
{
lean_object* v___x_5636_; 
if (v_isShared_5571_ == 0)
{
lean_ctor_set(v___x_5570_, 1, v___x_5634_);
v___x_5636_ = v___x_5570_;
goto v_reusejp_5635_;
}
else
{
lean_object* v_reuseFailAlloc_5648_; 
v_reuseFailAlloc_5648_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5648_, 0, v_fst_5568_);
lean_ctor_set(v_reuseFailAlloc_5648_, 1, v___x_5634_);
v___x_5636_ = v_reuseFailAlloc_5648_;
goto v_reusejp_5635_;
}
v_reusejp_5635_:
{
lean_object* v___x_5638_; 
if (v_isShared_5567_ == 0)
{
lean_ctor_set(v___x_5566_, 1, v___x_5636_);
v___x_5638_ = v___x_5566_;
goto v_reusejp_5637_;
}
else
{
lean_object* v_reuseFailAlloc_5647_; 
v_reuseFailAlloc_5647_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5647_, 0, v_fst_5564_);
lean_ctor_set(v_reuseFailAlloc_5647_, 1, v___x_5636_);
v___x_5638_ = v_reuseFailAlloc_5647_;
goto v_reusejp_5637_;
}
v_reusejp_5637_:
{
lean_object* v___x_5640_; 
if (v_isShared_5563_ == 0)
{
lean_ctor_set(v___x_5562_, 1, v___x_5638_);
v___x_5640_ = v___x_5562_;
goto v_reusejp_5639_;
}
else
{
lean_object* v_reuseFailAlloc_5646_; 
v_reuseFailAlloc_5646_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5646_, 0, v_fst_5560_);
lean_ctor_set(v_reuseFailAlloc_5646_, 1, v___x_5638_);
v___x_5640_ = v_reuseFailAlloc_5646_;
goto v_reusejp_5639_;
}
v_reusejp_5639_:
{
lean_object* v___x_5642_; 
if (v_isShared_5559_ == 0)
{
lean_ctor_set(v___x_5558_, 1, v___x_5640_);
v___x_5642_ = v___x_5558_;
goto v_reusejp_5641_;
}
else
{
lean_object* v_reuseFailAlloc_5645_; 
v_reuseFailAlloc_5645_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5645_, 0, v_fst_5556_);
lean_ctor_set(v_reuseFailAlloc_5645_, 1, v___x_5640_);
v___x_5642_ = v_reuseFailAlloc_5645_;
goto v_reusejp_5641_;
}
v_reusejp_5641_:
{
lean_object* v___x_5643_; lean_object* v___f_5644_; 
v___x_5643_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5643_, 0, v___x_5642_);
v___f_5644_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___lam__0___boxed), 6, 1);
lean_closure_set(v___f_5644_, 0, v___x_5643_);
v___y_5580_ = v___f_5644_;
goto v___jp_5579_;
}
}
}
}
}
}
else
{
lean_object* v___x_5651_; uint8_t v_isShared_5652_; uint8_t v_isSharedCheck_5769_; 
lean_inc(v_stop_5626_);
lean_inc(v_start_5625_);
lean_inc_ref(v_array_5624_);
v_isSharedCheck_5769_ = !lean_is_exclusive(v_fst_5572_);
if (v_isSharedCheck_5769_ == 0)
{
lean_object* v_unused_5770_; lean_object* v_unused_5771_; lean_object* v_unused_5772_; 
v_unused_5770_ = lean_ctor_get(v_fst_5572_, 2);
lean_dec(v_unused_5770_);
v_unused_5771_ = lean_ctor_get(v_fst_5572_, 1);
lean_dec(v_unused_5771_);
v_unused_5772_ = lean_ctor_get(v_fst_5572_, 0);
lean_dec(v_unused_5772_);
v___x_5651_ = v_fst_5572_;
v_isShared_5652_ = v_isSharedCheck_5769_;
goto v_resetjp_5650_;
}
else
{
lean_dec(v_fst_5572_);
v___x_5651_ = lean_box(0);
v_isShared_5652_ = v_isSharedCheck_5769_;
goto v_resetjp_5650_;
}
v_resetjp_5650_:
{
lean_object* v_array_5653_; lean_object* v_start_5654_; lean_object* v_stop_5655_; lean_object* v___x_5656_; lean_object* v___x_5657_; lean_object* v___x_5659_; 
v_array_5653_ = lean_ctor_get(v_fst_5568_, 0);
v_start_5654_ = lean_ctor_get(v_fst_5568_, 1);
v_stop_5655_ = lean_ctor_get(v_fst_5568_, 2);
v___x_5656_ = lean_array_fget(v_array_5624_, v_start_5625_);
v___x_5657_ = lean_nat_add(v_start_5625_, v___x_5628_);
lean_dec(v_start_5625_);
if (v_isShared_5652_ == 0)
{
lean_ctor_set(v___x_5651_, 1, v___x_5657_);
v___x_5659_ = v___x_5651_;
goto v_reusejp_5658_;
}
else
{
lean_object* v_reuseFailAlloc_5768_; 
v_reuseFailAlloc_5768_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_5768_, 0, v_array_5624_);
lean_ctor_set(v_reuseFailAlloc_5768_, 1, v___x_5657_);
lean_ctor_set(v_reuseFailAlloc_5768_, 2, v_stop_5626_);
v___x_5659_ = v_reuseFailAlloc_5768_;
goto v_reusejp_5658_;
}
v_reusejp_5658_:
{
uint8_t v___x_5660_; 
v___x_5660_ = lean_nat_dec_lt(v_start_5654_, v_stop_5655_);
if (v___x_5660_ == 0)
{
lean_object* v___x_5662_; 
lean_dec(v___x_5656_);
lean_dec(v___x_5627_);
lean_dec(v_a_5548_);
if (v_isShared_5575_ == 0)
{
lean_ctor_set(v___x_5574_, 1, v___x_5631_);
lean_ctor_set(v___x_5574_, 0, v___x_5659_);
v___x_5662_ = v___x_5574_;
goto v_reusejp_5661_;
}
else
{
lean_object* v_reuseFailAlloc_5677_; 
v_reuseFailAlloc_5677_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5677_, 0, v___x_5659_);
lean_ctor_set(v_reuseFailAlloc_5677_, 1, v___x_5631_);
v___x_5662_ = v_reuseFailAlloc_5677_;
goto v_reusejp_5661_;
}
v_reusejp_5661_:
{
lean_object* v___x_5664_; 
if (v_isShared_5571_ == 0)
{
lean_ctor_set(v___x_5570_, 1, v___x_5662_);
v___x_5664_ = v___x_5570_;
goto v_reusejp_5663_;
}
else
{
lean_object* v_reuseFailAlloc_5676_; 
v_reuseFailAlloc_5676_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5676_, 0, v_fst_5568_);
lean_ctor_set(v_reuseFailAlloc_5676_, 1, v___x_5662_);
v___x_5664_ = v_reuseFailAlloc_5676_;
goto v_reusejp_5663_;
}
v_reusejp_5663_:
{
lean_object* v___x_5666_; 
if (v_isShared_5567_ == 0)
{
lean_ctor_set(v___x_5566_, 1, v___x_5664_);
v___x_5666_ = v___x_5566_;
goto v_reusejp_5665_;
}
else
{
lean_object* v_reuseFailAlloc_5675_; 
v_reuseFailAlloc_5675_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5675_, 0, v_fst_5564_);
lean_ctor_set(v_reuseFailAlloc_5675_, 1, v___x_5664_);
v___x_5666_ = v_reuseFailAlloc_5675_;
goto v_reusejp_5665_;
}
v_reusejp_5665_:
{
lean_object* v___x_5668_; 
if (v_isShared_5563_ == 0)
{
lean_ctor_set(v___x_5562_, 1, v___x_5666_);
v___x_5668_ = v___x_5562_;
goto v_reusejp_5667_;
}
else
{
lean_object* v_reuseFailAlloc_5674_; 
v_reuseFailAlloc_5674_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5674_, 0, v_fst_5560_);
lean_ctor_set(v_reuseFailAlloc_5674_, 1, v___x_5666_);
v___x_5668_ = v_reuseFailAlloc_5674_;
goto v_reusejp_5667_;
}
v_reusejp_5667_:
{
lean_object* v___x_5670_; 
if (v_isShared_5559_ == 0)
{
lean_ctor_set(v___x_5558_, 1, v___x_5668_);
v___x_5670_ = v___x_5558_;
goto v_reusejp_5669_;
}
else
{
lean_object* v_reuseFailAlloc_5673_; 
v_reuseFailAlloc_5673_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5673_, 0, v_fst_5556_);
lean_ctor_set(v_reuseFailAlloc_5673_, 1, v___x_5668_);
v___x_5670_ = v_reuseFailAlloc_5673_;
goto v_reusejp_5669_;
}
v_reusejp_5669_:
{
lean_object* v___x_5671_; lean_object* v___f_5672_; 
v___x_5671_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5671_, 0, v___x_5670_);
v___f_5672_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___lam__0___boxed), 6, 1);
lean_closure_set(v___f_5672_, 0, v___x_5671_);
v___y_5580_ = v___f_5672_;
goto v___jp_5579_;
}
}
}
}
}
}
else
{
lean_object* v___x_5679_; uint8_t v_isShared_5680_; uint8_t v_isSharedCheck_5764_; 
lean_inc(v_stop_5655_);
lean_inc(v_start_5654_);
lean_inc_ref(v_array_5653_);
v_isSharedCheck_5764_ = !lean_is_exclusive(v_fst_5568_);
if (v_isSharedCheck_5764_ == 0)
{
lean_object* v_unused_5765_; lean_object* v_unused_5766_; lean_object* v_unused_5767_; 
v_unused_5765_ = lean_ctor_get(v_fst_5568_, 2);
lean_dec(v_unused_5765_);
v_unused_5766_ = lean_ctor_get(v_fst_5568_, 1);
lean_dec(v_unused_5766_);
v_unused_5767_ = lean_ctor_get(v_fst_5568_, 0);
lean_dec(v_unused_5767_);
v___x_5679_ = v_fst_5568_;
v_isShared_5680_ = v_isSharedCheck_5764_;
goto v_resetjp_5678_;
}
else
{
lean_dec(v_fst_5568_);
v___x_5679_ = lean_box(0);
v_isShared_5680_ = v_isSharedCheck_5764_;
goto v_resetjp_5678_;
}
v_resetjp_5678_:
{
lean_object* v_array_5681_; lean_object* v_start_5682_; lean_object* v_stop_5683_; lean_object* v___x_5684_; lean_object* v___x_5685_; lean_object* v___x_5687_; 
v_array_5681_ = lean_ctor_get(v_fst_5564_, 0);
v_start_5682_ = lean_ctor_get(v_fst_5564_, 1);
v_stop_5683_ = lean_ctor_get(v_fst_5564_, 2);
v___x_5684_ = lean_array_fget(v_array_5653_, v_start_5654_);
v___x_5685_ = lean_nat_add(v_start_5654_, v___x_5628_);
lean_dec(v_start_5654_);
if (v_isShared_5680_ == 0)
{
lean_ctor_set(v___x_5679_, 1, v___x_5685_);
v___x_5687_ = v___x_5679_;
goto v_reusejp_5686_;
}
else
{
lean_object* v_reuseFailAlloc_5763_; 
v_reuseFailAlloc_5763_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_5763_, 0, v_array_5653_);
lean_ctor_set(v_reuseFailAlloc_5763_, 1, v___x_5685_);
lean_ctor_set(v_reuseFailAlloc_5763_, 2, v_stop_5655_);
v___x_5687_ = v_reuseFailAlloc_5763_;
goto v_reusejp_5686_;
}
v_reusejp_5686_:
{
uint8_t v___x_5688_; 
v___x_5688_ = lean_nat_dec_lt(v_start_5682_, v_stop_5683_);
if (v___x_5688_ == 0)
{
lean_object* v___x_5690_; 
lean_dec(v___x_5684_);
lean_dec(v___x_5656_);
lean_dec(v___x_5627_);
lean_dec(v_a_5548_);
if (v_isShared_5575_ == 0)
{
lean_ctor_set(v___x_5574_, 1, v___x_5631_);
lean_ctor_set(v___x_5574_, 0, v___x_5659_);
v___x_5690_ = v___x_5574_;
goto v_reusejp_5689_;
}
else
{
lean_object* v_reuseFailAlloc_5705_; 
v_reuseFailAlloc_5705_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5705_, 0, v___x_5659_);
lean_ctor_set(v_reuseFailAlloc_5705_, 1, v___x_5631_);
v___x_5690_ = v_reuseFailAlloc_5705_;
goto v_reusejp_5689_;
}
v_reusejp_5689_:
{
lean_object* v___x_5692_; 
if (v_isShared_5571_ == 0)
{
lean_ctor_set(v___x_5570_, 1, v___x_5690_);
lean_ctor_set(v___x_5570_, 0, v___x_5687_);
v___x_5692_ = v___x_5570_;
goto v_reusejp_5691_;
}
else
{
lean_object* v_reuseFailAlloc_5704_; 
v_reuseFailAlloc_5704_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5704_, 0, v___x_5687_);
lean_ctor_set(v_reuseFailAlloc_5704_, 1, v___x_5690_);
v___x_5692_ = v_reuseFailAlloc_5704_;
goto v_reusejp_5691_;
}
v_reusejp_5691_:
{
lean_object* v___x_5694_; 
if (v_isShared_5567_ == 0)
{
lean_ctor_set(v___x_5566_, 1, v___x_5692_);
v___x_5694_ = v___x_5566_;
goto v_reusejp_5693_;
}
else
{
lean_object* v_reuseFailAlloc_5703_; 
v_reuseFailAlloc_5703_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5703_, 0, v_fst_5564_);
lean_ctor_set(v_reuseFailAlloc_5703_, 1, v___x_5692_);
v___x_5694_ = v_reuseFailAlloc_5703_;
goto v_reusejp_5693_;
}
v_reusejp_5693_:
{
lean_object* v___x_5696_; 
if (v_isShared_5563_ == 0)
{
lean_ctor_set(v___x_5562_, 1, v___x_5694_);
v___x_5696_ = v___x_5562_;
goto v_reusejp_5695_;
}
else
{
lean_object* v_reuseFailAlloc_5702_; 
v_reuseFailAlloc_5702_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5702_, 0, v_fst_5560_);
lean_ctor_set(v_reuseFailAlloc_5702_, 1, v___x_5694_);
v___x_5696_ = v_reuseFailAlloc_5702_;
goto v_reusejp_5695_;
}
v_reusejp_5695_:
{
lean_object* v___x_5698_; 
if (v_isShared_5559_ == 0)
{
lean_ctor_set(v___x_5558_, 1, v___x_5696_);
v___x_5698_ = v___x_5558_;
goto v_reusejp_5697_;
}
else
{
lean_object* v_reuseFailAlloc_5701_; 
v_reuseFailAlloc_5701_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5701_, 0, v_fst_5556_);
lean_ctor_set(v_reuseFailAlloc_5701_, 1, v___x_5696_);
v___x_5698_ = v_reuseFailAlloc_5701_;
goto v_reusejp_5697_;
}
v_reusejp_5697_:
{
lean_object* v___x_5699_; lean_object* v___f_5700_; 
v___x_5699_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5699_, 0, v___x_5698_);
v___f_5700_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___lam__0___boxed), 6, 1);
lean_closure_set(v___f_5700_, 0, v___x_5699_);
v___y_5580_ = v___f_5700_;
goto v___jp_5579_;
}
}
}
}
}
}
else
{
lean_object* v___x_5707_; uint8_t v_isShared_5708_; uint8_t v_isSharedCheck_5759_; 
lean_inc(v_stop_5683_);
lean_inc(v_start_5682_);
lean_inc_ref(v_array_5681_);
v_isSharedCheck_5759_ = !lean_is_exclusive(v_fst_5564_);
if (v_isSharedCheck_5759_ == 0)
{
lean_object* v_unused_5760_; lean_object* v_unused_5761_; lean_object* v_unused_5762_; 
v_unused_5760_ = lean_ctor_get(v_fst_5564_, 2);
lean_dec(v_unused_5760_);
v_unused_5761_ = lean_ctor_get(v_fst_5564_, 1);
lean_dec(v_unused_5761_);
v_unused_5762_ = lean_ctor_get(v_fst_5564_, 0);
lean_dec(v_unused_5762_);
v___x_5707_ = v_fst_5564_;
v_isShared_5708_ = v_isSharedCheck_5759_;
goto v_resetjp_5706_;
}
else
{
lean_dec(v_fst_5564_);
v___x_5707_ = lean_box(0);
v_isShared_5708_ = v_isSharedCheck_5759_;
goto v_resetjp_5706_;
}
v_resetjp_5706_:
{
lean_object* v_array_5709_; lean_object* v_start_5710_; lean_object* v_stop_5711_; lean_object* v___x_5712_; lean_object* v___x_5713_; lean_object* v___x_5715_; 
v_array_5709_ = lean_ctor_get(v_fst_5560_, 0);
v_start_5710_ = lean_ctor_get(v_fst_5560_, 1);
v_stop_5711_ = lean_ctor_get(v_fst_5560_, 2);
v___x_5712_ = lean_array_fget(v_array_5681_, v_start_5682_);
v___x_5713_ = lean_nat_add(v_start_5682_, v___x_5628_);
lean_dec(v_start_5682_);
if (v_isShared_5708_ == 0)
{
lean_ctor_set(v___x_5707_, 1, v___x_5713_);
v___x_5715_ = v___x_5707_;
goto v_reusejp_5714_;
}
else
{
lean_object* v_reuseFailAlloc_5758_; 
v_reuseFailAlloc_5758_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_5758_, 0, v_array_5681_);
lean_ctor_set(v_reuseFailAlloc_5758_, 1, v___x_5713_);
lean_ctor_set(v_reuseFailAlloc_5758_, 2, v_stop_5683_);
v___x_5715_ = v_reuseFailAlloc_5758_;
goto v_reusejp_5714_;
}
v_reusejp_5714_:
{
uint8_t v___x_5716_; 
v___x_5716_ = lean_nat_dec_lt(v_start_5710_, v_stop_5711_);
if (v___x_5716_ == 0)
{
lean_object* v___x_5718_; 
lean_dec(v___x_5712_);
lean_dec(v___x_5684_);
lean_dec(v___x_5656_);
lean_dec(v___x_5627_);
lean_dec(v_a_5548_);
if (v_isShared_5575_ == 0)
{
lean_ctor_set(v___x_5574_, 1, v___x_5631_);
lean_ctor_set(v___x_5574_, 0, v___x_5659_);
v___x_5718_ = v___x_5574_;
goto v_reusejp_5717_;
}
else
{
lean_object* v_reuseFailAlloc_5733_; 
v_reuseFailAlloc_5733_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5733_, 0, v___x_5659_);
lean_ctor_set(v_reuseFailAlloc_5733_, 1, v___x_5631_);
v___x_5718_ = v_reuseFailAlloc_5733_;
goto v_reusejp_5717_;
}
v_reusejp_5717_:
{
lean_object* v___x_5720_; 
if (v_isShared_5571_ == 0)
{
lean_ctor_set(v___x_5570_, 1, v___x_5718_);
lean_ctor_set(v___x_5570_, 0, v___x_5687_);
v___x_5720_ = v___x_5570_;
goto v_reusejp_5719_;
}
else
{
lean_object* v_reuseFailAlloc_5732_; 
v_reuseFailAlloc_5732_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5732_, 0, v___x_5687_);
lean_ctor_set(v_reuseFailAlloc_5732_, 1, v___x_5718_);
v___x_5720_ = v_reuseFailAlloc_5732_;
goto v_reusejp_5719_;
}
v_reusejp_5719_:
{
lean_object* v___x_5722_; 
if (v_isShared_5567_ == 0)
{
lean_ctor_set(v___x_5566_, 1, v___x_5720_);
lean_ctor_set(v___x_5566_, 0, v___x_5715_);
v___x_5722_ = v___x_5566_;
goto v_reusejp_5721_;
}
else
{
lean_object* v_reuseFailAlloc_5731_; 
v_reuseFailAlloc_5731_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5731_, 0, v___x_5715_);
lean_ctor_set(v_reuseFailAlloc_5731_, 1, v___x_5720_);
v___x_5722_ = v_reuseFailAlloc_5731_;
goto v_reusejp_5721_;
}
v_reusejp_5721_:
{
lean_object* v___x_5724_; 
if (v_isShared_5563_ == 0)
{
lean_ctor_set(v___x_5562_, 1, v___x_5722_);
v___x_5724_ = v___x_5562_;
goto v_reusejp_5723_;
}
else
{
lean_object* v_reuseFailAlloc_5730_; 
v_reuseFailAlloc_5730_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5730_, 0, v_fst_5560_);
lean_ctor_set(v_reuseFailAlloc_5730_, 1, v___x_5722_);
v___x_5724_ = v_reuseFailAlloc_5730_;
goto v_reusejp_5723_;
}
v_reusejp_5723_:
{
lean_object* v___x_5726_; 
if (v_isShared_5559_ == 0)
{
lean_ctor_set(v___x_5558_, 1, v___x_5724_);
v___x_5726_ = v___x_5558_;
goto v_reusejp_5725_;
}
else
{
lean_object* v_reuseFailAlloc_5729_; 
v_reuseFailAlloc_5729_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5729_, 0, v_fst_5556_);
lean_ctor_set(v_reuseFailAlloc_5729_, 1, v___x_5724_);
v___x_5726_ = v_reuseFailAlloc_5729_;
goto v_reusejp_5725_;
}
v_reusejp_5725_:
{
lean_object* v___x_5727_; lean_object* v___f_5728_; 
v___x_5727_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5727_, 0, v___x_5726_);
v___f_5728_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___lam__0___boxed), 6, 1);
lean_closure_set(v___f_5728_, 0, v___x_5727_);
v___y_5580_ = v___f_5728_;
goto v___jp_5579_;
}
}
}
}
}
}
else
{
lean_object* v___x_5735_; uint8_t v_isShared_5736_; uint8_t v_isSharedCheck_5754_; 
lean_inc(v_stop_5711_);
lean_inc(v_start_5710_);
lean_inc_ref(v_array_5709_);
lean_del_object(v___x_5574_);
lean_del_object(v___x_5570_);
lean_del_object(v___x_5566_);
lean_del_object(v___x_5562_);
lean_del_object(v___x_5558_);
v_isSharedCheck_5754_ = !lean_is_exclusive(v_fst_5560_);
if (v_isSharedCheck_5754_ == 0)
{
lean_object* v_unused_5755_; lean_object* v_unused_5756_; lean_object* v_unused_5757_; 
v_unused_5755_ = lean_ctor_get(v_fst_5560_, 2);
lean_dec(v_unused_5755_);
v_unused_5756_ = lean_ctor_get(v_fst_5560_, 1);
lean_dec(v_unused_5756_);
v_unused_5757_ = lean_ctor_get(v_fst_5560_, 0);
lean_dec(v_unused_5757_);
v___x_5735_ = v_fst_5560_;
v_isShared_5736_ = v_isSharedCheck_5754_;
goto v_resetjp_5734_;
}
else
{
lean_dec(v_fst_5560_);
v___x_5735_ = lean_box(0);
v_isShared_5736_ = v_isSharedCheck_5754_;
goto v_resetjp_5734_;
}
v_resetjp_5734_:
{
lean_object* v_numOverlaps_5737_; lean_object* v___x_5738_; uint8_t v___x_5739_; 
v_numOverlaps_5737_ = lean_ctor_get(v___x_5712_, 1);
v___x_5738_ = lean_unsigned_to_nat(0u);
v___x_5739_ = lean_nat_dec_eq(v_numOverlaps_5737_, v___x_5738_);
if (v___x_5739_ == 0)
{
lean_object* v___x_5740_; lean_object* v___x_5741_; 
lean_del_object(v___x_5735_);
lean_dec_ref(v___x_5715_);
lean_dec(v___x_5712_);
lean_dec(v_stop_5711_);
lean_dec(v_start_5710_);
lean_dec_ref(v_array_5709_);
lean_dec_ref(v___x_5687_);
lean_dec(v___x_5684_);
lean_dec_ref(v___x_5659_);
lean_dec(v___x_5656_);
lean_dec_ref(v___x_5631_);
lean_dec(v___x_5627_);
lean_dec(v_fst_5556_);
lean_dec(v_a_5548_);
v___x_5740_ = lean_obj_once(&l_Lean_Meta_MatcherApp_transform___redArg___lam__46___closed__1, &l_Lean_Meta_MatcherApp_transform___redArg___lam__46___closed__1_once, _init_l_Lean_Meta_MatcherApp_transform___redArg___lam__46___closed__1);
v___x_5741_ = lean_alloc_closure((void*)(l_panic___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__12___boxed), 6, 1);
lean_closure_set(v___x_5741_, 0, v___x_5740_);
v___y_5580_ = v___x_5741_;
goto v___jp_5579_;
}
else
{
lean_object* v_extraEqualities_5742_; lean_object* v_numDiscrEqs_5743_; uint8_t v___x_5744_; lean_object* v___x_5745_; lean_object* v___x_5746_; lean_object* v___x_5747_; lean_object* v___f_5748_; lean_object* v___x_5749_; lean_object* v___x_5751_; 
v_extraEqualities_5742_ = lean_usize_to_nat(v_extraEqualities_5539_);
v_numDiscrEqs_5743_ = lean_usize_to_nat(v_numDiscrEqs_5540_);
v___x_5744_ = 0;
v___x_5745_ = lean_array_fget_borrowed(v_array_5709_, v_start_5710_);
v___x_5746_ = lean_box(v___x_5744_);
v___x_5747_ = lean_box(v_useSplitter_5538_);
lean_inc(v___x_5745_);
lean_inc_ref(v_onAlt_5537_);
v___f_5748_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___lam__3___boxed), 17, 10);
lean_closure_set(v___f_5748_, 0, v___x_5684_);
lean_closure_set(v___f_5748_, 1, v_onAlt_5537_);
lean_closure_set(v___f_5748_, 2, v_a_5548_);
lean_closure_set(v___f_5748_, 3, v___x_5746_);
lean_closure_set(v___f_5748_, 4, v___x_5747_);
lean_closure_set(v___f_5748_, 5, v___x_5745_);
lean_closure_set(v___f_5748_, 6, v_extraEqualities_5742_);
lean_closure_set(v___f_5748_, 7, v_numDiscrEqs_5743_);
lean_closure_set(v___f_5748_, 8, v___x_5627_);
lean_closure_set(v___f_5748_, 9, v___x_5628_);
v___x_5749_ = lean_nat_add(v_start_5710_, v___x_5628_);
lean_dec(v_start_5710_);
if (v_isShared_5736_ == 0)
{
lean_ctor_set(v___x_5735_, 1, v___x_5749_);
v___x_5751_ = v___x_5735_;
goto v_reusejp_5750_;
}
else
{
lean_object* v_reuseFailAlloc_5753_; 
v_reuseFailAlloc_5753_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_5753_, 0, v_array_5709_);
lean_ctor_set(v_reuseFailAlloc_5753_, 1, v___x_5749_);
lean_ctor_set(v_reuseFailAlloc_5753_, 2, v_stop_5711_);
v___x_5751_ = v_reuseFailAlloc_5753_;
goto v_reusejp_5750_;
}
v_reusejp_5750_:
{
lean_object* v___f_5752_; 
v___f_5752_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___lam__4___boxed), 14, 9);
lean_closure_set(v___f_5752_, 0, v___x_5656_);
lean_closure_set(v___f_5752_, 1, v___x_5712_);
lean_closure_set(v___f_5752_, 2, v___f_5748_);
lean_closure_set(v___f_5752_, 3, v_fst_5556_);
lean_closure_set(v___f_5752_, 4, v___x_5659_);
lean_closure_set(v___f_5752_, 5, v___x_5631_);
lean_closure_set(v___f_5752_, 6, v___x_5687_);
lean_closure_set(v___f_5752_, 7, v___x_5715_);
lean_closure_set(v___f_5752_, 8, v___x_5751_);
v___y_5580_ = v___f_5752_;
goto v___jp_5579_;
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
v___jp_5579_:
{
lean_object* v___x_5581_; 
lean_inc(v___y_5546_);
lean_inc_ref(v___y_5545_);
lean_inc(v___y_5544_);
lean_inc_ref(v___y_5543_);
v___x_5581_ = lean_apply_5(v___y_5580_, v___y_5543_, v___y_5544_, v___y_5545_, v___y_5546_, lean_box(0));
if (lean_obj_tag(v___x_5581_) == 0)
{
lean_object* v_a_5582_; lean_object* v___x_5584_; uint8_t v_isShared_5585_; uint8_t v_isSharedCheck_5594_; 
v_a_5582_ = lean_ctor_get(v___x_5581_, 0);
v_isSharedCheck_5594_ = !lean_is_exclusive(v___x_5581_);
if (v_isSharedCheck_5594_ == 0)
{
v___x_5584_ = v___x_5581_;
v_isShared_5585_ = v_isSharedCheck_5594_;
goto v_resetjp_5583_;
}
else
{
lean_inc(v_a_5582_);
lean_dec(v___x_5581_);
v___x_5584_ = lean_box(0);
v_isShared_5585_ = v_isSharedCheck_5594_;
goto v_resetjp_5583_;
}
v_resetjp_5583_:
{
if (lean_obj_tag(v_a_5582_) == 0)
{
lean_object* v_a_5586_; lean_object* v___x_5588_; 
lean_dec_ref(v_onAlt_5537_);
v_a_5586_ = lean_ctor_get(v_a_5582_, 0);
lean_inc(v_a_5586_);
lean_dec_ref_known(v_a_5582_, 1);
if (v_isShared_5585_ == 0)
{
lean_ctor_set(v___x_5584_, 0, v_a_5586_);
v___x_5588_ = v___x_5584_;
goto v_reusejp_5587_;
}
else
{
lean_object* v_reuseFailAlloc_5589_; 
v_reuseFailAlloc_5589_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5589_, 0, v_a_5586_);
v___x_5588_ = v_reuseFailAlloc_5589_;
goto v_reusejp_5587_;
}
v_reusejp_5587_:
{
return v___x_5588_;
}
}
else
{
lean_object* v_a_5590_; size_t v___x_5591_; size_t v___x_5592_; 
lean_del_object(v___x_5584_);
v_a_5590_ = lean_ctor_get(v_a_5582_, 0);
lean_inc(v_a_5590_);
lean_dec_ref_known(v_a_5582_, 1);
v___x_5591_ = ((size_t)1ULL);
v___x_5592_ = lean_usize_add(v_a_5541_, v___x_5591_);
v_a_5541_ = v___x_5592_;
v_b_5542_ = v_a_5590_;
goto _start;
}
}
}
else
{
lean_object* v_a_5595_; lean_object* v___x_5597_; uint8_t v_isShared_5598_; uint8_t v_isSharedCheck_5602_; 
lean_dec_ref(v_onAlt_5537_);
v_a_5595_ = lean_ctor_get(v___x_5581_, 0);
v_isSharedCheck_5602_ = !lean_is_exclusive(v___x_5581_);
if (v_isSharedCheck_5602_ == 0)
{
v___x_5597_ = v___x_5581_;
v_isShared_5598_ = v_isSharedCheck_5602_;
goto v_resetjp_5596_;
}
else
{
lean_inc(v_a_5595_);
lean_dec(v___x_5581_);
v___x_5597_ = lean_box(0);
v_isShared_5598_ = v_isSharedCheck_5602_;
goto v_resetjp_5596_;
}
v_resetjp_5596_:
{
lean_object* v___x_5600_; 
if (v_isShared_5598_ == 0)
{
v___x_5600_ = v___x_5597_;
goto v_reusejp_5599_;
}
else
{
lean_object* v_reuseFailAlloc_5601_; 
v_reuseFailAlloc_5601_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5601_, 0, v_a_5595_);
v___x_5600_ = v_reuseFailAlloc_5601_;
goto v_reusejp_5599_;
}
v_reusejp_5599_:
{
return v___x_5600_;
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
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg(lean_object* v_upperBound_5788_, lean_object* v_onAlt_5789_, uint8_t v_useSplitter_5790_, lean_object* v_extraEqualities_5791_, lean_object* v_numDiscrEqs_5792_, lean_object* v_a_5793_, lean_object* v_b_5794_, lean_object* v___y_5795_, lean_object* v___y_5796_, lean_object* v___y_5797_, lean_object* v___y_5798_){
_start:
{
uint8_t v___x_6038_; 
v___x_6038_ = lean_is_scalar(v_upperBound_5788_);
if (v___x_6038_ == 0)
{
goto v___jp_5800_;
}
else
{
uint8_t v___x_6039_; 
v___x_6039_ = lean_is_scalar(v_extraEqualities_5791_);
if (v___x_6039_ == 0)
{
goto v___jp_5800_;
}
else
{
uint8_t v___x_6040_; 
v___x_6040_ = lean_is_scalar(v_numDiscrEqs_5792_);
if (v___x_6040_ == 0)
{
goto v___jp_5800_;
}
else
{
uint8_t v___x_6041_; 
v___x_6041_ = lean_is_scalar(v_a_5793_);
if (v___x_6041_ == 0)
{
goto v___jp_5800_;
}
else
{
size_t v___x_6042_; size_t v___x_6043_; size_t v___x_6044_; size_t v___x_6045_; lean_object* v___x_6046_; 
v___x_6042_ = lean_usize_of_nat(v_upperBound_5788_);
v___x_6043_ = lean_usize_of_nat(v_extraEqualities_5791_);
lean_dec(v_extraEqualities_5791_);
v___x_6044_ = lean_usize_of_nat(v_numDiscrEqs_5792_);
lean_dec(v_numDiscrEqs_5792_);
v___x_6045_ = lean_usize_of_nat(v_a_5793_);
lean_dec(v_a_5793_);
v___x_6046_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___usize(v___x_6042_, v_onAlt_5789_, v_useSplitter_5790_, v___x_6043_, v___x_6044_, v___x_6045_, v_b_5794_, v___y_5795_, v___y_5796_, v___y_5797_, v___y_5798_);
return v___x_6046_;
}
}
}
}
v___jp_5800_:
{
uint8_t v___x_5801_; 
v___x_5801_ = lean_nat_dec_lt(v_a_5793_, v_upperBound_5788_);
if (v___x_5801_ == 0)
{
lean_object* v___x_5802_; 
lean_dec(v_a_5793_);
lean_dec(v_numDiscrEqs_5792_);
lean_dec(v_extraEqualities_5791_);
lean_dec_ref(v_onAlt_5789_);
v___x_5802_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5802_, 0, v_b_5794_);
return v___x_5802_;
}
else
{
lean_object* v_snd_5803_; lean_object* v_snd_5804_; lean_object* v_snd_5805_; lean_object* v_snd_5806_; lean_object* v_snd_5807_; lean_object* v_fst_5808_; lean_object* v___x_5810_; uint8_t v_isShared_5811_; uint8_t v_isSharedCheck_6036_; 
v_snd_5803_ = lean_ctor_get(v_b_5794_, 1);
lean_inc(v_snd_5803_);
v_snd_5804_ = lean_ctor_get(v_snd_5803_, 1);
lean_inc(v_snd_5804_);
v_snd_5805_ = lean_ctor_get(v_snd_5804_, 1);
lean_inc(v_snd_5805_);
v_snd_5806_ = lean_ctor_get(v_snd_5805_, 1);
lean_inc(v_snd_5806_);
v_snd_5807_ = lean_ctor_get(v_snd_5806_, 1);
lean_inc(v_snd_5807_);
v_fst_5808_ = lean_ctor_get(v_b_5794_, 0);
v_isSharedCheck_6036_ = !lean_is_exclusive(v_b_5794_);
if (v_isSharedCheck_6036_ == 0)
{
lean_object* v_unused_6037_; 
v_unused_6037_ = lean_ctor_get(v_b_5794_, 1);
lean_dec(v_unused_6037_);
v___x_5810_ = v_b_5794_;
v_isShared_5811_ = v_isSharedCheck_6036_;
goto v_resetjp_5809_;
}
else
{
lean_inc(v_fst_5808_);
lean_dec(v_b_5794_);
v___x_5810_ = lean_box(0);
v_isShared_5811_ = v_isSharedCheck_6036_;
goto v_resetjp_5809_;
}
v_resetjp_5809_:
{
lean_object* v_fst_5812_; lean_object* v___x_5814_; uint8_t v_isShared_5815_; uint8_t v_isSharedCheck_6034_; 
v_fst_5812_ = lean_ctor_get(v_snd_5803_, 0);
v_isSharedCheck_6034_ = !lean_is_exclusive(v_snd_5803_);
if (v_isSharedCheck_6034_ == 0)
{
lean_object* v_unused_6035_; 
v_unused_6035_ = lean_ctor_get(v_snd_5803_, 1);
lean_dec(v_unused_6035_);
v___x_5814_ = v_snd_5803_;
v_isShared_5815_ = v_isSharedCheck_6034_;
goto v_resetjp_5813_;
}
else
{
lean_inc(v_fst_5812_);
lean_dec(v_snd_5803_);
v___x_5814_ = lean_box(0);
v_isShared_5815_ = v_isSharedCheck_6034_;
goto v_resetjp_5813_;
}
v_resetjp_5813_:
{
lean_object* v_fst_5816_; lean_object* v___x_5818_; uint8_t v_isShared_5819_; uint8_t v_isSharedCheck_6032_; 
v_fst_5816_ = lean_ctor_get(v_snd_5804_, 0);
v_isSharedCheck_6032_ = !lean_is_exclusive(v_snd_5804_);
if (v_isSharedCheck_6032_ == 0)
{
lean_object* v_unused_6033_; 
v_unused_6033_ = lean_ctor_get(v_snd_5804_, 1);
lean_dec(v_unused_6033_);
v___x_5818_ = v_snd_5804_;
v_isShared_5819_ = v_isSharedCheck_6032_;
goto v_resetjp_5817_;
}
else
{
lean_inc(v_fst_5816_);
lean_dec(v_snd_5804_);
v___x_5818_ = lean_box(0);
v_isShared_5819_ = v_isSharedCheck_6032_;
goto v_resetjp_5817_;
}
v_resetjp_5817_:
{
lean_object* v_fst_5820_; lean_object* v___x_5822_; uint8_t v_isShared_5823_; uint8_t v_isSharedCheck_6030_; 
v_fst_5820_ = lean_ctor_get(v_snd_5805_, 0);
v_isSharedCheck_6030_ = !lean_is_exclusive(v_snd_5805_);
if (v_isSharedCheck_6030_ == 0)
{
lean_object* v_unused_6031_; 
v_unused_6031_ = lean_ctor_get(v_snd_5805_, 1);
lean_dec(v_unused_6031_);
v___x_5822_ = v_snd_5805_;
v_isShared_5823_ = v_isSharedCheck_6030_;
goto v_resetjp_5821_;
}
else
{
lean_inc(v_fst_5820_);
lean_dec(v_snd_5805_);
v___x_5822_ = lean_box(0);
v_isShared_5823_ = v_isSharedCheck_6030_;
goto v_resetjp_5821_;
}
v_resetjp_5821_:
{
lean_object* v_fst_5824_; lean_object* v___x_5826_; uint8_t v_isShared_5827_; uint8_t v_isSharedCheck_6028_; 
v_fst_5824_ = lean_ctor_get(v_snd_5806_, 0);
v_isSharedCheck_6028_ = !lean_is_exclusive(v_snd_5806_);
if (v_isSharedCheck_6028_ == 0)
{
lean_object* v_unused_6029_; 
v_unused_6029_ = lean_ctor_get(v_snd_5806_, 1);
lean_dec(v_unused_6029_);
v___x_5826_ = v_snd_5806_;
v_isShared_5827_ = v_isSharedCheck_6028_;
goto v_resetjp_5825_;
}
else
{
lean_inc(v_fst_5824_);
lean_dec(v_snd_5806_);
v___x_5826_ = lean_box(0);
v_isShared_5827_ = v_isSharedCheck_6028_;
goto v_resetjp_5825_;
}
v_resetjp_5825_:
{
lean_object* v_array_5828_; lean_object* v_start_5829_; lean_object* v_stop_5830_; lean_object* v___y_5832_; uint8_t v___x_5855_; 
v_array_5828_ = lean_ctor_get(v_snd_5807_, 0);
v_start_5829_ = lean_ctor_get(v_snd_5807_, 1);
v_stop_5830_ = lean_ctor_get(v_snd_5807_, 2);
v___x_5855_ = lean_nat_dec_lt(v_start_5829_, v_stop_5830_);
if (v___x_5855_ == 0)
{
lean_object* v___x_5857_; 
if (v_isShared_5827_ == 0)
{
v___x_5857_ = v___x_5826_;
goto v_reusejp_5856_;
}
else
{
lean_object* v_reuseFailAlloc_5872_; 
v_reuseFailAlloc_5872_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5872_, 0, v_fst_5824_);
lean_ctor_set(v_reuseFailAlloc_5872_, 1, v_snd_5807_);
v___x_5857_ = v_reuseFailAlloc_5872_;
goto v_reusejp_5856_;
}
v_reusejp_5856_:
{
lean_object* v___x_5859_; 
if (v_isShared_5823_ == 0)
{
lean_ctor_set(v___x_5822_, 1, v___x_5857_);
v___x_5859_ = v___x_5822_;
goto v_reusejp_5858_;
}
else
{
lean_object* v_reuseFailAlloc_5871_; 
v_reuseFailAlloc_5871_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5871_, 0, v_fst_5820_);
lean_ctor_set(v_reuseFailAlloc_5871_, 1, v___x_5857_);
v___x_5859_ = v_reuseFailAlloc_5871_;
goto v_reusejp_5858_;
}
v_reusejp_5858_:
{
lean_object* v___x_5861_; 
if (v_isShared_5819_ == 0)
{
lean_ctor_set(v___x_5818_, 1, v___x_5859_);
v___x_5861_ = v___x_5818_;
goto v_reusejp_5860_;
}
else
{
lean_object* v_reuseFailAlloc_5870_; 
v_reuseFailAlloc_5870_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5870_, 0, v_fst_5816_);
lean_ctor_set(v_reuseFailAlloc_5870_, 1, v___x_5859_);
v___x_5861_ = v_reuseFailAlloc_5870_;
goto v_reusejp_5860_;
}
v_reusejp_5860_:
{
lean_object* v___x_5863_; 
if (v_isShared_5815_ == 0)
{
lean_ctor_set(v___x_5814_, 1, v___x_5861_);
v___x_5863_ = v___x_5814_;
goto v_reusejp_5862_;
}
else
{
lean_object* v_reuseFailAlloc_5869_; 
v_reuseFailAlloc_5869_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5869_, 0, v_fst_5812_);
lean_ctor_set(v_reuseFailAlloc_5869_, 1, v___x_5861_);
v___x_5863_ = v_reuseFailAlloc_5869_;
goto v_reusejp_5862_;
}
v_reusejp_5862_:
{
lean_object* v___x_5865_; 
if (v_isShared_5811_ == 0)
{
lean_ctor_set(v___x_5810_, 1, v___x_5863_);
v___x_5865_ = v___x_5810_;
goto v_reusejp_5864_;
}
else
{
lean_object* v_reuseFailAlloc_5868_; 
v_reuseFailAlloc_5868_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5868_, 0, v_fst_5808_);
lean_ctor_set(v_reuseFailAlloc_5868_, 1, v___x_5863_);
v___x_5865_ = v_reuseFailAlloc_5868_;
goto v_reusejp_5864_;
}
v_reusejp_5864_:
{
lean_object* v___x_5866_; lean_object* v___f_5867_; 
v___x_5866_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5866_, 0, v___x_5865_);
v___f_5867_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___lam__0___boxed), 6, 1);
lean_closure_set(v___f_5867_, 0, v___x_5866_);
v___y_5832_ = v___f_5867_;
goto v___jp_5831_;
}
}
}
}
}
}
else
{
lean_object* v___x_5874_; uint8_t v_isShared_5875_; uint8_t v_isSharedCheck_6024_; 
lean_inc(v_stop_5830_);
lean_inc(v_start_5829_);
lean_inc_ref(v_array_5828_);
v_isSharedCheck_6024_ = !lean_is_exclusive(v_snd_5807_);
if (v_isSharedCheck_6024_ == 0)
{
lean_object* v_unused_6025_; lean_object* v_unused_6026_; lean_object* v_unused_6027_; 
v_unused_6025_ = lean_ctor_get(v_snd_5807_, 2);
lean_dec(v_unused_6025_);
v_unused_6026_ = lean_ctor_get(v_snd_5807_, 1);
lean_dec(v_unused_6026_);
v_unused_6027_ = lean_ctor_get(v_snd_5807_, 0);
lean_dec(v_unused_6027_);
v___x_5874_ = v_snd_5807_;
v_isShared_5875_ = v_isSharedCheck_6024_;
goto v_resetjp_5873_;
}
else
{
lean_dec(v_snd_5807_);
v___x_5874_ = lean_box(0);
v_isShared_5875_ = v_isSharedCheck_6024_;
goto v_resetjp_5873_;
}
v_resetjp_5873_:
{
lean_object* v_array_5876_; lean_object* v_start_5877_; lean_object* v_stop_5878_; lean_object* v___x_5879_; lean_object* v___x_5880_; lean_object* v___x_5881_; lean_object* v___x_5883_; 
v_array_5876_ = lean_ctor_get(v_fst_5824_, 0);
v_start_5877_ = lean_ctor_get(v_fst_5824_, 1);
v_stop_5878_ = lean_ctor_get(v_fst_5824_, 2);
v___x_5879_ = lean_array_fget(v_array_5828_, v_start_5829_);
v___x_5880_ = lean_unsigned_to_nat(1u);
v___x_5881_ = lean_nat_add(v_start_5829_, v___x_5880_);
lean_dec(v_start_5829_);
if (v_isShared_5875_ == 0)
{
lean_ctor_set(v___x_5874_, 1, v___x_5881_);
v___x_5883_ = v___x_5874_;
goto v_reusejp_5882_;
}
else
{
lean_object* v_reuseFailAlloc_6023_; 
v_reuseFailAlloc_6023_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_6023_, 0, v_array_5828_);
lean_ctor_set(v_reuseFailAlloc_6023_, 1, v___x_5881_);
lean_ctor_set(v_reuseFailAlloc_6023_, 2, v_stop_5830_);
v___x_5883_ = v_reuseFailAlloc_6023_;
goto v_reusejp_5882_;
}
v_reusejp_5882_:
{
uint8_t v___x_5884_; 
v___x_5884_ = lean_nat_dec_lt(v_start_5877_, v_stop_5878_);
if (v___x_5884_ == 0)
{
lean_object* v___x_5886_; 
lean_dec(v___x_5879_);
if (v_isShared_5827_ == 0)
{
lean_ctor_set(v___x_5826_, 1, v___x_5883_);
v___x_5886_ = v___x_5826_;
goto v_reusejp_5885_;
}
else
{
lean_object* v_reuseFailAlloc_5901_; 
v_reuseFailAlloc_5901_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5901_, 0, v_fst_5824_);
lean_ctor_set(v_reuseFailAlloc_5901_, 1, v___x_5883_);
v___x_5886_ = v_reuseFailAlloc_5901_;
goto v_reusejp_5885_;
}
v_reusejp_5885_:
{
lean_object* v___x_5888_; 
if (v_isShared_5823_ == 0)
{
lean_ctor_set(v___x_5822_, 1, v___x_5886_);
v___x_5888_ = v___x_5822_;
goto v_reusejp_5887_;
}
else
{
lean_object* v_reuseFailAlloc_5900_; 
v_reuseFailAlloc_5900_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5900_, 0, v_fst_5820_);
lean_ctor_set(v_reuseFailAlloc_5900_, 1, v___x_5886_);
v___x_5888_ = v_reuseFailAlloc_5900_;
goto v_reusejp_5887_;
}
v_reusejp_5887_:
{
lean_object* v___x_5890_; 
if (v_isShared_5819_ == 0)
{
lean_ctor_set(v___x_5818_, 1, v___x_5888_);
v___x_5890_ = v___x_5818_;
goto v_reusejp_5889_;
}
else
{
lean_object* v_reuseFailAlloc_5899_; 
v_reuseFailAlloc_5899_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5899_, 0, v_fst_5816_);
lean_ctor_set(v_reuseFailAlloc_5899_, 1, v___x_5888_);
v___x_5890_ = v_reuseFailAlloc_5899_;
goto v_reusejp_5889_;
}
v_reusejp_5889_:
{
lean_object* v___x_5892_; 
if (v_isShared_5815_ == 0)
{
lean_ctor_set(v___x_5814_, 1, v___x_5890_);
v___x_5892_ = v___x_5814_;
goto v_reusejp_5891_;
}
else
{
lean_object* v_reuseFailAlloc_5898_; 
v_reuseFailAlloc_5898_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5898_, 0, v_fst_5812_);
lean_ctor_set(v_reuseFailAlloc_5898_, 1, v___x_5890_);
v___x_5892_ = v_reuseFailAlloc_5898_;
goto v_reusejp_5891_;
}
v_reusejp_5891_:
{
lean_object* v___x_5894_; 
if (v_isShared_5811_ == 0)
{
lean_ctor_set(v___x_5810_, 1, v___x_5892_);
v___x_5894_ = v___x_5810_;
goto v_reusejp_5893_;
}
else
{
lean_object* v_reuseFailAlloc_5897_; 
v_reuseFailAlloc_5897_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5897_, 0, v_fst_5808_);
lean_ctor_set(v_reuseFailAlloc_5897_, 1, v___x_5892_);
v___x_5894_ = v_reuseFailAlloc_5897_;
goto v_reusejp_5893_;
}
v_reusejp_5893_:
{
lean_object* v___x_5895_; lean_object* v___f_5896_; 
v___x_5895_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5895_, 0, v___x_5894_);
v___f_5896_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___lam__0___boxed), 6, 1);
lean_closure_set(v___f_5896_, 0, v___x_5895_);
v___y_5832_ = v___f_5896_;
goto v___jp_5831_;
}
}
}
}
}
}
else
{
lean_object* v___x_5903_; uint8_t v_isShared_5904_; uint8_t v_isSharedCheck_6019_; 
lean_inc(v_stop_5878_);
lean_inc(v_start_5877_);
lean_inc_ref(v_array_5876_);
v_isSharedCheck_6019_ = !lean_is_exclusive(v_fst_5824_);
if (v_isSharedCheck_6019_ == 0)
{
lean_object* v_unused_6020_; lean_object* v_unused_6021_; lean_object* v_unused_6022_; 
v_unused_6020_ = lean_ctor_get(v_fst_5824_, 2);
lean_dec(v_unused_6020_);
v_unused_6021_ = lean_ctor_get(v_fst_5824_, 1);
lean_dec(v_unused_6021_);
v_unused_6022_ = lean_ctor_get(v_fst_5824_, 0);
lean_dec(v_unused_6022_);
v___x_5903_ = v_fst_5824_;
v_isShared_5904_ = v_isSharedCheck_6019_;
goto v_resetjp_5902_;
}
else
{
lean_dec(v_fst_5824_);
v___x_5903_ = lean_box(0);
v_isShared_5904_ = v_isSharedCheck_6019_;
goto v_resetjp_5902_;
}
v_resetjp_5902_:
{
lean_object* v_array_5905_; lean_object* v_start_5906_; lean_object* v_stop_5907_; lean_object* v___x_5908_; lean_object* v___x_5909_; lean_object* v___x_5911_; 
v_array_5905_ = lean_ctor_get(v_fst_5820_, 0);
v_start_5906_ = lean_ctor_get(v_fst_5820_, 1);
v_stop_5907_ = lean_ctor_get(v_fst_5820_, 2);
v___x_5908_ = lean_array_fget(v_array_5876_, v_start_5877_);
v___x_5909_ = lean_nat_add(v_start_5877_, v___x_5880_);
lean_dec(v_start_5877_);
if (v_isShared_5904_ == 0)
{
lean_ctor_set(v___x_5903_, 1, v___x_5909_);
v___x_5911_ = v___x_5903_;
goto v_reusejp_5910_;
}
else
{
lean_object* v_reuseFailAlloc_6018_; 
v_reuseFailAlloc_6018_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_6018_, 0, v_array_5876_);
lean_ctor_set(v_reuseFailAlloc_6018_, 1, v___x_5909_);
lean_ctor_set(v_reuseFailAlloc_6018_, 2, v_stop_5878_);
v___x_5911_ = v_reuseFailAlloc_6018_;
goto v_reusejp_5910_;
}
v_reusejp_5910_:
{
uint8_t v___x_5912_; 
v___x_5912_ = lean_nat_dec_lt(v_start_5906_, v_stop_5907_);
if (v___x_5912_ == 0)
{
lean_object* v___x_5914_; 
lean_dec(v___x_5908_);
lean_dec(v___x_5879_);
if (v_isShared_5827_ == 0)
{
lean_ctor_set(v___x_5826_, 1, v___x_5883_);
lean_ctor_set(v___x_5826_, 0, v___x_5911_);
v___x_5914_ = v___x_5826_;
goto v_reusejp_5913_;
}
else
{
lean_object* v_reuseFailAlloc_5929_; 
v_reuseFailAlloc_5929_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5929_, 0, v___x_5911_);
lean_ctor_set(v_reuseFailAlloc_5929_, 1, v___x_5883_);
v___x_5914_ = v_reuseFailAlloc_5929_;
goto v_reusejp_5913_;
}
v_reusejp_5913_:
{
lean_object* v___x_5916_; 
if (v_isShared_5823_ == 0)
{
lean_ctor_set(v___x_5822_, 1, v___x_5914_);
v___x_5916_ = v___x_5822_;
goto v_reusejp_5915_;
}
else
{
lean_object* v_reuseFailAlloc_5928_; 
v_reuseFailAlloc_5928_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5928_, 0, v_fst_5820_);
lean_ctor_set(v_reuseFailAlloc_5928_, 1, v___x_5914_);
v___x_5916_ = v_reuseFailAlloc_5928_;
goto v_reusejp_5915_;
}
v_reusejp_5915_:
{
lean_object* v___x_5918_; 
if (v_isShared_5819_ == 0)
{
lean_ctor_set(v___x_5818_, 1, v___x_5916_);
v___x_5918_ = v___x_5818_;
goto v_reusejp_5917_;
}
else
{
lean_object* v_reuseFailAlloc_5927_; 
v_reuseFailAlloc_5927_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5927_, 0, v_fst_5816_);
lean_ctor_set(v_reuseFailAlloc_5927_, 1, v___x_5916_);
v___x_5918_ = v_reuseFailAlloc_5927_;
goto v_reusejp_5917_;
}
v_reusejp_5917_:
{
lean_object* v___x_5920_; 
if (v_isShared_5815_ == 0)
{
lean_ctor_set(v___x_5814_, 1, v___x_5918_);
v___x_5920_ = v___x_5814_;
goto v_reusejp_5919_;
}
else
{
lean_object* v_reuseFailAlloc_5926_; 
v_reuseFailAlloc_5926_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5926_, 0, v_fst_5812_);
lean_ctor_set(v_reuseFailAlloc_5926_, 1, v___x_5918_);
v___x_5920_ = v_reuseFailAlloc_5926_;
goto v_reusejp_5919_;
}
v_reusejp_5919_:
{
lean_object* v___x_5922_; 
if (v_isShared_5811_ == 0)
{
lean_ctor_set(v___x_5810_, 1, v___x_5920_);
v___x_5922_ = v___x_5810_;
goto v_reusejp_5921_;
}
else
{
lean_object* v_reuseFailAlloc_5925_; 
v_reuseFailAlloc_5925_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5925_, 0, v_fst_5808_);
lean_ctor_set(v_reuseFailAlloc_5925_, 1, v___x_5920_);
v___x_5922_ = v_reuseFailAlloc_5925_;
goto v_reusejp_5921_;
}
v_reusejp_5921_:
{
lean_object* v___x_5923_; lean_object* v___f_5924_; 
v___x_5923_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5923_, 0, v___x_5922_);
v___f_5924_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___lam__0___boxed), 6, 1);
lean_closure_set(v___f_5924_, 0, v___x_5923_);
v___y_5832_ = v___f_5924_;
goto v___jp_5831_;
}
}
}
}
}
}
else
{
lean_object* v___x_5931_; uint8_t v_isShared_5932_; uint8_t v_isSharedCheck_6014_; 
lean_inc(v_stop_5907_);
lean_inc(v_start_5906_);
lean_inc_ref(v_array_5905_);
v_isSharedCheck_6014_ = !lean_is_exclusive(v_fst_5820_);
if (v_isSharedCheck_6014_ == 0)
{
lean_object* v_unused_6015_; lean_object* v_unused_6016_; lean_object* v_unused_6017_; 
v_unused_6015_ = lean_ctor_get(v_fst_5820_, 2);
lean_dec(v_unused_6015_);
v_unused_6016_ = lean_ctor_get(v_fst_5820_, 1);
lean_dec(v_unused_6016_);
v_unused_6017_ = lean_ctor_get(v_fst_5820_, 0);
lean_dec(v_unused_6017_);
v___x_5931_ = v_fst_5820_;
v_isShared_5932_ = v_isSharedCheck_6014_;
goto v_resetjp_5930_;
}
else
{
lean_dec(v_fst_5820_);
v___x_5931_ = lean_box(0);
v_isShared_5932_ = v_isSharedCheck_6014_;
goto v_resetjp_5930_;
}
v_resetjp_5930_:
{
lean_object* v_array_5933_; lean_object* v_start_5934_; lean_object* v_stop_5935_; lean_object* v___x_5936_; lean_object* v___x_5937_; lean_object* v___x_5939_; 
v_array_5933_ = lean_ctor_get(v_fst_5816_, 0);
v_start_5934_ = lean_ctor_get(v_fst_5816_, 1);
v_stop_5935_ = lean_ctor_get(v_fst_5816_, 2);
v___x_5936_ = lean_array_fget(v_array_5905_, v_start_5906_);
v___x_5937_ = lean_nat_add(v_start_5906_, v___x_5880_);
lean_dec(v_start_5906_);
if (v_isShared_5932_ == 0)
{
lean_ctor_set(v___x_5931_, 1, v___x_5937_);
v___x_5939_ = v___x_5931_;
goto v_reusejp_5938_;
}
else
{
lean_object* v_reuseFailAlloc_6013_; 
v_reuseFailAlloc_6013_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_6013_, 0, v_array_5905_);
lean_ctor_set(v_reuseFailAlloc_6013_, 1, v___x_5937_);
lean_ctor_set(v_reuseFailAlloc_6013_, 2, v_stop_5907_);
v___x_5939_ = v_reuseFailAlloc_6013_;
goto v_reusejp_5938_;
}
v_reusejp_5938_:
{
uint8_t v___x_5940_; 
v___x_5940_ = lean_nat_dec_lt(v_start_5934_, v_stop_5935_);
if (v___x_5940_ == 0)
{
lean_object* v___x_5942_; 
lean_dec(v___x_5936_);
lean_dec(v___x_5908_);
lean_dec(v___x_5879_);
if (v_isShared_5827_ == 0)
{
lean_ctor_set(v___x_5826_, 1, v___x_5883_);
lean_ctor_set(v___x_5826_, 0, v___x_5911_);
v___x_5942_ = v___x_5826_;
goto v_reusejp_5941_;
}
else
{
lean_object* v_reuseFailAlloc_5957_; 
v_reuseFailAlloc_5957_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5957_, 0, v___x_5911_);
lean_ctor_set(v_reuseFailAlloc_5957_, 1, v___x_5883_);
v___x_5942_ = v_reuseFailAlloc_5957_;
goto v_reusejp_5941_;
}
v_reusejp_5941_:
{
lean_object* v___x_5944_; 
if (v_isShared_5823_ == 0)
{
lean_ctor_set(v___x_5822_, 1, v___x_5942_);
lean_ctor_set(v___x_5822_, 0, v___x_5939_);
v___x_5944_ = v___x_5822_;
goto v_reusejp_5943_;
}
else
{
lean_object* v_reuseFailAlloc_5956_; 
v_reuseFailAlloc_5956_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5956_, 0, v___x_5939_);
lean_ctor_set(v_reuseFailAlloc_5956_, 1, v___x_5942_);
v___x_5944_ = v_reuseFailAlloc_5956_;
goto v_reusejp_5943_;
}
v_reusejp_5943_:
{
lean_object* v___x_5946_; 
if (v_isShared_5819_ == 0)
{
lean_ctor_set(v___x_5818_, 1, v___x_5944_);
v___x_5946_ = v___x_5818_;
goto v_reusejp_5945_;
}
else
{
lean_object* v_reuseFailAlloc_5955_; 
v_reuseFailAlloc_5955_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5955_, 0, v_fst_5816_);
lean_ctor_set(v_reuseFailAlloc_5955_, 1, v___x_5944_);
v___x_5946_ = v_reuseFailAlloc_5955_;
goto v_reusejp_5945_;
}
v_reusejp_5945_:
{
lean_object* v___x_5948_; 
if (v_isShared_5815_ == 0)
{
lean_ctor_set(v___x_5814_, 1, v___x_5946_);
v___x_5948_ = v___x_5814_;
goto v_reusejp_5947_;
}
else
{
lean_object* v_reuseFailAlloc_5954_; 
v_reuseFailAlloc_5954_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5954_, 0, v_fst_5812_);
lean_ctor_set(v_reuseFailAlloc_5954_, 1, v___x_5946_);
v___x_5948_ = v_reuseFailAlloc_5954_;
goto v_reusejp_5947_;
}
v_reusejp_5947_:
{
lean_object* v___x_5950_; 
if (v_isShared_5811_ == 0)
{
lean_ctor_set(v___x_5810_, 1, v___x_5948_);
v___x_5950_ = v___x_5810_;
goto v_reusejp_5949_;
}
else
{
lean_object* v_reuseFailAlloc_5953_; 
v_reuseFailAlloc_5953_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5953_, 0, v_fst_5808_);
lean_ctor_set(v_reuseFailAlloc_5953_, 1, v___x_5948_);
v___x_5950_ = v_reuseFailAlloc_5953_;
goto v_reusejp_5949_;
}
v_reusejp_5949_:
{
lean_object* v___x_5951_; lean_object* v___f_5952_; 
v___x_5951_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5951_, 0, v___x_5950_);
v___f_5952_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___lam__0___boxed), 6, 1);
lean_closure_set(v___f_5952_, 0, v___x_5951_);
v___y_5832_ = v___f_5952_;
goto v___jp_5831_;
}
}
}
}
}
}
else
{
lean_object* v___x_5959_; uint8_t v_isShared_5960_; uint8_t v_isSharedCheck_6009_; 
lean_inc(v_stop_5935_);
lean_inc(v_start_5934_);
lean_inc_ref(v_array_5933_);
v_isSharedCheck_6009_ = !lean_is_exclusive(v_fst_5816_);
if (v_isSharedCheck_6009_ == 0)
{
lean_object* v_unused_6010_; lean_object* v_unused_6011_; lean_object* v_unused_6012_; 
v_unused_6010_ = lean_ctor_get(v_fst_5816_, 2);
lean_dec(v_unused_6010_);
v_unused_6011_ = lean_ctor_get(v_fst_5816_, 1);
lean_dec(v_unused_6011_);
v_unused_6012_ = lean_ctor_get(v_fst_5816_, 0);
lean_dec(v_unused_6012_);
v___x_5959_ = v_fst_5816_;
v_isShared_5960_ = v_isSharedCheck_6009_;
goto v_resetjp_5958_;
}
else
{
lean_dec(v_fst_5816_);
v___x_5959_ = lean_box(0);
v_isShared_5960_ = v_isSharedCheck_6009_;
goto v_resetjp_5958_;
}
v_resetjp_5958_:
{
lean_object* v_array_5961_; lean_object* v_start_5962_; lean_object* v_stop_5963_; lean_object* v___x_5964_; lean_object* v___x_5965_; lean_object* v___x_5967_; 
v_array_5961_ = lean_ctor_get(v_fst_5812_, 0);
v_start_5962_ = lean_ctor_get(v_fst_5812_, 1);
v_stop_5963_ = lean_ctor_get(v_fst_5812_, 2);
v___x_5964_ = lean_array_fget(v_array_5933_, v_start_5934_);
v___x_5965_ = lean_nat_add(v_start_5934_, v___x_5880_);
lean_dec(v_start_5934_);
if (v_isShared_5960_ == 0)
{
lean_ctor_set(v___x_5959_, 1, v___x_5965_);
v___x_5967_ = v___x_5959_;
goto v_reusejp_5966_;
}
else
{
lean_object* v_reuseFailAlloc_6008_; 
v_reuseFailAlloc_6008_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_6008_, 0, v_array_5933_);
lean_ctor_set(v_reuseFailAlloc_6008_, 1, v___x_5965_);
lean_ctor_set(v_reuseFailAlloc_6008_, 2, v_stop_5935_);
v___x_5967_ = v_reuseFailAlloc_6008_;
goto v_reusejp_5966_;
}
v_reusejp_5966_:
{
uint8_t v___x_5968_; 
v___x_5968_ = lean_nat_dec_lt(v_start_5962_, v_stop_5963_);
if (v___x_5968_ == 0)
{
lean_object* v___x_5970_; 
lean_dec(v___x_5964_);
lean_dec(v___x_5936_);
lean_dec(v___x_5908_);
lean_dec(v___x_5879_);
if (v_isShared_5827_ == 0)
{
lean_ctor_set(v___x_5826_, 1, v___x_5883_);
lean_ctor_set(v___x_5826_, 0, v___x_5911_);
v___x_5970_ = v___x_5826_;
goto v_reusejp_5969_;
}
else
{
lean_object* v_reuseFailAlloc_5985_; 
v_reuseFailAlloc_5985_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5985_, 0, v___x_5911_);
lean_ctor_set(v_reuseFailAlloc_5985_, 1, v___x_5883_);
v___x_5970_ = v_reuseFailAlloc_5985_;
goto v_reusejp_5969_;
}
v_reusejp_5969_:
{
lean_object* v___x_5972_; 
if (v_isShared_5823_ == 0)
{
lean_ctor_set(v___x_5822_, 1, v___x_5970_);
lean_ctor_set(v___x_5822_, 0, v___x_5939_);
v___x_5972_ = v___x_5822_;
goto v_reusejp_5971_;
}
else
{
lean_object* v_reuseFailAlloc_5984_; 
v_reuseFailAlloc_5984_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5984_, 0, v___x_5939_);
lean_ctor_set(v_reuseFailAlloc_5984_, 1, v___x_5970_);
v___x_5972_ = v_reuseFailAlloc_5984_;
goto v_reusejp_5971_;
}
v_reusejp_5971_:
{
lean_object* v___x_5974_; 
if (v_isShared_5819_ == 0)
{
lean_ctor_set(v___x_5818_, 1, v___x_5972_);
lean_ctor_set(v___x_5818_, 0, v___x_5967_);
v___x_5974_ = v___x_5818_;
goto v_reusejp_5973_;
}
else
{
lean_object* v_reuseFailAlloc_5983_; 
v_reuseFailAlloc_5983_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5983_, 0, v___x_5967_);
lean_ctor_set(v_reuseFailAlloc_5983_, 1, v___x_5972_);
v___x_5974_ = v_reuseFailAlloc_5983_;
goto v_reusejp_5973_;
}
v_reusejp_5973_:
{
lean_object* v___x_5976_; 
if (v_isShared_5815_ == 0)
{
lean_ctor_set(v___x_5814_, 1, v___x_5974_);
v___x_5976_ = v___x_5814_;
goto v_reusejp_5975_;
}
else
{
lean_object* v_reuseFailAlloc_5982_; 
v_reuseFailAlloc_5982_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5982_, 0, v_fst_5812_);
lean_ctor_set(v_reuseFailAlloc_5982_, 1, v___x_5974_);
v___x_5976_ = v_reuseFailAlloc_5982_;
goto v_reusejp_5975_;
}
v_reusejp_5975_:
{
lean_object* v___x_5978_; 
if (v_isShared_5811_ == 0)
{
lean_ctor_set(v___x_5810_, 1, v___x_5976_);
v___x_5978_ = v___x_5810_;
goto v_reusejp_5977_;
}
else
{
lean_object* v_reuseFailAlloc_5981_; 
v_reuseFailAlloc_5981_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5981_, 0, v_fst_5808_);
lean_ctor_set(v_reuseFailAlloc_5981_, 1, v___x_5976_);
v___x_5978_ = v_reuseFailAlloc_5981_;
goto v_reusejp_5977_;
}
v_reusejp_5977_:
{
lean_object* v___x_5979_; lean_object* v___f_5980_; 
v___x_5979_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5979_, 0, v___x_5978_);
v___f_5980_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___lam__0___boxed), 6, 1);
lean_closure_set(v___f_5980_, 0, v___x_5979_);
v___y_5832_ = v___f_5980_;
goto v___jp_5831_;
}
}
}
}
}
}
else
{
lean_object* v___x_5987_; uint8_t v_isShared_5988_; uint8_t v_isSharedCheck_6004_; 
lean_inc(v_stop_5963_);
lean_inc(v_start_5962_);
lean_inc_ref(v_array_5961_);
lean_del_object(v___x_5826_);
lean_del_object(v___x_5822_);
lean_del_object(v___x_5818_);
lean_del_object(v___x_5814_);
lean_del_object(v___x_5810_);
v_isSharedCheck_6004_ = !lean_is_exclusive(v_fst_5812_);
if (v_isSharedCheck_6004_ == 0)
{
lean_object* v_unused_6005_; lean_object* v_unused_6006_; lean_object* v_unused_6007_; 
v_unused_6005_ = lean_ctor_get(v_fst_5812_, 2);
lean_dec(v_unused_6005_);
v_unused_6006_ = lean_ctor_get(v_fst_5812_, 1);
lean_dec(v_unused_6006_);
v_unused_6007_ = lean_ctor_get(v_fst_5812_, 0);
lean_dec(v_unused_6007_);
v___x_5987_ = v_fst_5812_;
v_isShared_5988_ = v_isSharedCheck_6004_;
goto v_resetjp_5986_;
}
else
{
lean_dec(v_fst_5812_);
v___x_5987_ = lean_box(0);
v_isShared_5988_ = v_isSharedCheck_6004_;
goto v_resetjp_5986_;
}
v_resetjp_5986_:
{
lean_object* v_numOverlaps_5989_; lean_object* v___x_5990_; uint8_t v___x_5991_; 
v_numOverlaps_5989_ = lean_ctor_get(v___x_5964_, 1);
v___x_5990_ = lean_unsigned_to_nat(0u);
v___x_5991_ = lean_nat_dec_eq(v_numOverlaps_5989_, v___x_5990_);
if (v___x_5991_ == 0)
{
lean_object* v___x_5992_; lean_object* v___x_5993_; 
lean_del_object(v___x_5987_);
lean_dec_ref(v___x_5967_);
lean_dec(v___x_5964_);
lean_dec(v_stop_5963_);
lean_dec(v_start_5962_);
lean_dec_ref(v_array_5961_);
lean_dec_ref(v___x_5939_);
lean_dec(v___x_5936_);
lean_dec_ref(v___x_5911_);
lean_dec(v___x_5908_);
lean_dec_ref(v___x_5883_);
lean_dec(v___x_5879_);
lean_dec(v_fst_5808_);
v___x_5992_ = lean_obj_once(&l_Lean_Meta_MatcherApp_transform___redArg___lam__46___closed__1, &l_Lean_Meta_MatcherApp_transform___redArg___lam__46___closed__1_once, _init_l_Lean_Meta_MatcherApp_transform___redArg___lam__46___closed__1);
v___x_5993_ = lean_alloc_closure((void*)(l_panic___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__12___boxed), 6, 1);
lean_closure_set(v___x_5993_, 0, v___x_5992_);
v___y_5832_ = v___x_5993_;
goto v___jp_5831_;
}
else
{
uint8_t v___x_5994_; lean_object* v___x_5995_; lean_object* v___x_5996_; lean_object* v___x_5997_; lean_object* v___f_5998_; lean_object* v___x_5999_; lean_object* v___x_6001_; 
v___x_5994_ = 0;
v___x_5995_ = lean_array_fget_borrowed(v_array_5961_, v_start_5962_);
v___x_5996_ = lean_box(v___x_5994_);
v___x_5997_ = lean_box(v_useSplitter_5790_);
lean_inc(v_numDiscrEqs_5792_);
lean_inc(v_extraEqualities_5791_);
lean_inc(v___x_5995_);
lean_inc(v_a_5793_);
lean_inc_ref(v_onAlt_5789_);
v___f_5998_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___lam__3___boxed), 17, 10);
lean_closure_set(v___f_5998_, 0, v___x_5936_);
lean_closure_set(v___f_5998_, 1, v_onAlt_5789_);
lean_closure_set(v___f_5998_, 2, v_a_5793_);
lean_closure_set(v___f_5998_, 3, v___x_5996_);
lean_closure_set(v___f_5998_, 4, v___x_5997_);
lean_closure_set(v___f_5998_, 5, v___x_5995_);
lean_closure_set(v___f_5998_, 6, v_extraEqualities_5791_);
lean_closure_set(v___f_5998_, 7, v_numDiscrEqs_5792_);
lean_closure_set(v___f_5998_, 8, v___x_5879_);
lean_closure_set(v___f_5998_, 9, v___x_5880_);
v___x_5999_ = lean_nat_add(v_start_5962_, v___x_5880_);
lean_dec(v_start_5962_);
if (v_isShared_5988_ == 0)
{
lean_ctor_set(v___x_5987_, 1, v___x_5999_);
v___x_6001_ = v___x_5987_;
goto v_reusejp_6000_;
}
else
{
lean_object* v_reuseFailAlloc_6003_; 
v_reuseFailAlloc_6003_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_6003_, 0, v_array_5961_);
lean_ctor_set(v_reuseFailAlloc_6003_, 1, v___x_5999_);
lean_ctor_set(v_reuseFailAlloc_6003_, 2, v_stop_5963_);
v___x_6001_ = v_reuseFailAlloc_6003_;
goto v_reusejp_6000_;
}
v_reusejp_6000_:
{
lean_object* v___f_6002_; 
v___f_6002_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___lam__4___boxed), 14, 9);
lean_closure_set(v___f_6002_, 0, v___x_5908_);
lean_closure_set(v___f_6002_, 1, v___x_5964_);
lean_closure_set(v___f_6002_, 2, v___f_5998_);
lean_closure_set(v___f_6002_, 3, v_fst_5808_);
lean_closure_set(v___f_6002_, 4, v___x_5911_);
lean_closure_set(v___f_6002_, 5, v___x_5883_);
lean_closure_set(v___f_6002_, 6, v___x_5939_);
lean_closure_set(v___f_6002_, 7, v___x_5967_);
lean_closure_set(v___f_6002_, 8, v___x_6001_);
v___y_5832_ = v___f_6002_;
goto v___jp_5831_;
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
v___jp_5831_:
{
lean_object* v___x_5833_; 
lean_inc(v___y_5798_);
lean_inc_ref(v___y_5797_);
lean_inc(v___y_5796_);
lean_inc_ref(v___y_5795_);
v___x_5833_ = lean_apply_5(v___y_5832_, v___y_5795_, v___y_5796_, v___y_5797_, v___y_5798_, lean_box(0));
if (lean_obj_tag(v___x_5833_) == 0)
{
lean_object* v_a_5834_; lean_object* v___x_5836_; uint8_t v_isShared_5837_; uint8_t v_isSharedCheck_5846_; 
v_a_5834_ = lean_ctor_get(v___x_5833_, 0);
v_isSharedCheck_5846_ = !lean_is_exclusive(v___x_5833_);
if (v_isSharedCheck_5846_ == 0)
{
v___x_5836_ = v___x_5833_;
v_isShared_5837_ = v_isSharedCheck_5846_;
goto v_resetjp_5835_;
}
else
{
lean_inc(v_a_5834_);
lean_dec(v___x_5833_);
v___x_5836_ = lean_box(0);
v_isShared_5837_ = v_isSharedCheck_5846_;
goto v_resetjp_5835_;
}
v_resetjp_5835_:
{
if (lean_obj_tag(v_a_5834_) == 0)
{
lean_object* v_a_5838_; lean_object* v___x_5840_; 
lean_dec(v_a_5793_);
lean_dec(v_numDiscrEqs_5792_);
lean_dec(v_extraEqualities_5791_);
lean_dec_ref(v_onAlt_5789_);
v_a_5838_ = lean_ctor_get(v_a_5834_, 0);
lean_inc(v_a_5838_);
lean_dec_ref_known(v_a_5834_, 1);
if (v_isShared_5837_ == 0)
{
lean_ctor_set(v___x_5836_, 0, v_a_5838_);
v___x_5840_ = v___x_5836_;
goto v_reusejp_5839_;
}
else
{
lean_object* v_reuseFailAlloc_5841_; 
v_reuseFailAlloc_5841_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5841_, 0, v_a_5838_);
v___x_5840_ = v_reuseFailAlloc_5841_;
goto v_reusejp_5839_;
}
v_reusejp_5839_:
{
return v___x_5840_;
}
}
else
{
lean_object* v_a_5842_; lean_object* v___x_5843_; lean_object* v___x_5844_; 
lean_del_object(v___x_5836_);
v_a_5842_ = lean_ctor_get(v_a_5834_, 0);
lean_inc(v_a_5842_);
lean_dec_ref_known(v_a_5834_, 1);
v___x_5843_ = lean_unsigned_to_nat(1u);
v___x_5844_ = lean_nat_add(v_a_5793_, v___x_5843_);
lean_dec(v_a_5793_);
v_a_5793_ = v___x_5844_;
v_b_5794_ = v_a_5842_;
goto _start;
}
}
}
else
{
lean_object* v_a_5847_; lean_object* v___x_5849_; uint8_t v_isShared_5850_; uint8_t v_isSharedCheck_5854_; 
lean_dec(v_a_5793_);
lean_dec(v_numDiscrEqs_5792_);
lean_dec(v_extraEqualities_5791_);
lean_dec_ref(v_onAlt_5789_);
v_a_5847_ = lean_ctor_get(v___x_5833_, 0);
v_isSharedCheck_5854_ = !lean_is_exclusive(v___x_5833_);
if (v_isSharedCheck_5854_ == 0)
{
v___x_5849_ = v___x_5833_;
v_isShared_5850_ = v_isSharedCheck_5854_;
goto v_resetjp_5848_;
}
else
{
lean_inc(v_a_5847_);
lean_dec(v___x_5833_);
v___x_5849_ = lean_box(0);
v_isShared_5850_ = v_isSharedCheck_5854_;
goto v_resetjp_5848_;
}
v_resetjp_5848_:
{
lean_object* v___x_5852_; 
if (v_isShared_5850_ == 0)
{
v___x_5852_ = v___x_5849_;
goto v_reusejp_5851_;
}
else
{
lean_object* v_reuseFailAlloc_5853_; 
v_reuseFailAlloc_5853_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5853_, 0, v_a_5847_);
v___x_5852_ = v_reuseFailAlloc_5853_;
goto v_reusejp_5851_;
}
v_reusejp_5851_:
{
return v___x_5852_;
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
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___usize___boxed(lean_object* v_upperBound_6047_, lean_object* v_onAlt_6048_, lean_object* v_useSplitter_6049_, lean_object* v_extraEqualities_6050_, lean_object* v_numDiscrEqs_6051_, lean_object* v_a_6052_, lean_object* v_b_6053_, lean_object* v___y_6054_, lean_object* v___y_6055_, lean_object* v___y_6056_, lean_object* v___y_6057_, lean_object* v___y_6058_){
_start:
{
size_t v_upperBound_34324__boxed_6059_; uint8_t v_useSplitter_boxed_6060_; size_t v_extraEqualities_boxed_6061_; size_t v_numDiscrEqs_boxed_6062_; size_t v_a_boxed_6063_; lean_object* v_res_6064_; 
v_upperBound_34324__boxed_6059_ = lean_unbox_usize(v_upperBound_6047_);
lean_dec(v_upperBound_6047_);
v_useSplitter_boxed_6060_ = lean_unbox(v_useSplitter_6049_);
v_extraEqualities_boxed_6061_ = lean_unbox_usize(v_extraEqualities_6050_);
lean_dec(v_extraEqualities_6050_);
v_numDiscrEqs_boxed_6062_ = lean_unbox_usize(v_numDiscrEqs_6051_);
lean_dec(v_numDiscrEqs_6051_);
v_a_boxed_6063_ = lean_unbox_usize(v_a_6052_);
lean_dec(v_a_6052_);
v_res_6064_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___usize(v_upperBound_34324__boxed_6059_, v_onAlt_6048_, v_useSplitter_boxed_6060_, v_extraEqualities_boxed_6061_, v_numDiscrEqs_boxed_6062_, v_a_boxed_6063_, v_b_6053_, v___y_6054_, v___y_6055_, v___y_6056_, v___y_6057_);
lean_dec(v___y_6057_);
lean_dec_ref(v___y_6056_);
lean_dec(v___y_6055_);
lean_dec_ref(v___y_6054_);
return v_res_6064_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg___boxed(lean_object* v_upperBound_6065_, lean_object* v_onAlt_6066_, lean_object* v_useSplitter_6067_, lean_object* v_extraEqualities_6068_, lean_object* v_numDiscrEqs_6069_, lean_object* v_a_6070_, lean_object* v_b_6071_, lean_object* v___y_6072_, lean_object* v___y_6073_, lean_object* v___y_6074_, lean_object* v___y_6075_, lean_object* v___y_6076_){
_start:
{
uint8_t v_useSplitter_boxed_6077_; lean_object* v_res_6078_; 
v_useSplitter_boxed_6077_ = lean_unbox(v_useSplitter_6067_);
v_res_6078_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg(v_upperBound_6065_, v_onAlt_6066_, v_useSplitter_boxed_6077_, v_extraEqualities_6068_, v_numDiscrEqs_6069_, v_a_6070_, v_b_6071_, v___y_6072_, v___y_6073_, v___y_6074_, v___y_6075_);
lean_dec(v___y_6075_);
lean_dec_ref(v___y_6074_);
lean_dec(v___y_6073_);
lean_dec_ref(v___y_6072_);
lean_dec(v_upperBound_6065_);
return v_res_6078_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__7(uint8_t v_addEqualities_6079_, lean_object* v_as_6080_, size_t v_sz_6081_, size_t v_i_6082_, lean_object* v_b_6083_, lean_object* v___y_6084_, lean_object* v___y_6085_, lean_object* v___y_6086_, lean_object* v___y_6087_){
_start:
{
uint8_t v___x_6089_; 
v___x_6089_ = lean_usize_dec_lt(v_i_6082_, v_sz_6081_);
if (v___x_6089_ == 0)
{
lean_object* v___x_6090_; 
v___x_6090_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6090_, 0, v_b_6083_);
return v___x_6090_;
}
else
{
lean_object* v_snd_6091_; lean_object* v_snd_6092_; lean_object* v_snd_6093_; lean_object* v_snd_6094_; lean_object* v_fst_6095_; lean_object* v___x_6097_; uint8_t v_isShared_6098_; uint8_t v_isSharedCheck_6246_; 
v_snd_6091_ = lean_ctor_get(v_b_6083_, 1);
lean_inc(v_snd_6091_);
v_snd_6092_ = lean_ctor_get(v_snd_6091_, 1);
lean_inc(v_snd_6092_);
v_snd_6093_ = lean_ctor_get(v_snd_6092_, 1);
lean_inc(v_snd_6093_);
v_snd_6094_ = lean_ctor_get(v_snd_6093_, 1);
lean_inc(v_snd_6094_);
v_fst_6095_ = lean_ctor_get(v_b_6083_, 0);
v_isSharedCheck_6246_ = !lean_is_exclusive(v_b_6083_);
if (v_isSharedCheck_6246_ == 0)
{
lean_object* v_unused_6247_; 
v_unused_6247_ = lean_ctor_get(v_b_6083_, 1);
lean_dec(v_unused_6247_);
v___x_6097_ = v_b_6083_;
v_isShared_6098_ = v_isSharedCheck_6246_;
goto v_resetjp_6096_;
}
else
{
lean_inc(v_fst_6095_);
lean_dec(v_b_6083_);
v___x_6097_ = lean_box(0);
v_isShared_6098_ = v_isSharedCheck_6246_;
goto v_resetjp_6096_;
}
v_resetjp_6096_:
{
lean_object* v_fst_6099_; lean_object* v___x_6101_; uint8_t v_isShared_6102_; uint8_t v_isSharedCheck_6244_; 
v_fst_6099_ = lean_ctor_get(v_snd_6091_, 0);
v_isSharedCheck_6244_ = !lean_is_exclusive(v_snd_6091_);
if (v_isSharedCheck_6244_ == 0)
{
lean_object* v_unused_6245_; 
v_unused_6245_ = lean_ctor_get(v_snd_6091_, 1);
lean_dec(v_unused_6245_);
v___x_6101_ = v_snd_6091_;
v_isShared_6102_ = v_isSharedCheck_6244_;
goto v_resetjp_6100_;
}
else
{
lean_inc(v_fst_6099_);
lean_dec(v_snd_6091_);
v___x_6101_ = lean_box(0);
v_isShared_6102_ = v_isSharedCheck_6244_;
goto v_resetjp_6100_;
}
v_resetjp_6100_:
{
lean_object* v_fst_6103_; lean_object* v___x_6105_; uint8_t v_isShared_6106_; uint8_t v_isSharedCheck_6242_; 
v_fst_6103_ = lean_ctor_get(v_snd_6092_, 0);
v_isSharedCheck_6242_ = !lean_is_exclusive(v_snd_6092_);
if (v_isSharedCheck_6242_ == 0)
{
lean_object* v_unused_6243_; 
v_unused_6243_ = lean_ctor_get(v_snd_6092_, 1);
lean_dec(v_unused_6243_);
v___x_6105_ = v_snd_6092_;
v_isShared_6106_ = v_isSharedCheck_6242_;
goto v_resetjp_6104_;
}
else
{
lean_inc(v_fst_6103_);
lean_dec(v_snd_6092_);
v___x_6105_ = lean_box(0);
v_isShared_6106_ = v_isSharedCheck_6242_;
goto v_resetjp_6104_;
}
v_resetjp_6104_:
{
lean_object* v_fst_6107_; lean_object* v___x_6109_; uint8_t v_isShared_6110_; uint8_t v_isSharedCheck_6240_; 
v_fst_6107_ = lean_ctor_get(v_snd_6093_, 0);
v_isSharedCheck_6240_ = !lean_is_exclusive(v_snd_6093_);
if (v_isSharedCheck_6240_ == 0)
{
lean_object* v_unused_6241_; 
v_unused_6241_ = lean_ctor_get(v_snd_6093_, 1);
lean_dec(v_unused_6241_);
v___x_6109_ = v_snd_6093_;
v_isShared_6110_ = v_isSharedCheck_6240_;
goto v_resetjp_6108_;
}
else
{
lean_inc(v_fst_6107_);
lean_dec(v_snd_6093_);
v___x_6109_ = lean_box(0);
v_isShared_6110_ = v_isSharedCheck_6240_;
goto v_resetjp_6108_;
}
v_resetjp_6108_:
{
lean_object* v_array_6111_; lean_object* v_start_6112_; lean_object* v_stop_6113_; uint8_t v___x_6114_; 
v_array_6111_ = lean_ctor_get(v_snd_6094_, 0);
v_start_6112_ = lean_ctor_get(v_snd_6094_, 1);
v_stop_6113_ = lean_ctor_get(v_snd_6094_, 2);
v___x_6114_ = lean_nat_dec_lt(v_start_6112_, v_stop_6113_);
if (v___x_6114_ == 0)
{
lean_object* v___x_6116_; 
if (v_isShared_6110_ == 0)
{
v___x_6116_ = v___x_6109_;
goto v_reusejp_6115_;
}
else
{
lean_object* v_reuseFailAlloc_6127_; 
v_reuseFailAlloc_6127_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6127_, 0, v_fst_6107_);
lean_ctor_set(v_reuseFailAlloc_6127_, 1, v_snd_6094_);
v___x_6116_ = v_reuseFailAlloc_6127_;
goto v_reusejp_6115_;
}
v_reusejp_6115_:
{
lean_object* v___x_6118_; 
if (v_isShared_6106_ == 0)
{
lean_ctor_set(v___x_6105_, 1, v___x_6116_);
v___x_6118_ = v___x_6105_;
goto v_reusejp_6117_;
}
else
{
lean_object* v_reuseFailAlloc_6126_; 
v_reuseFailAlloc_6126_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6126_, 0, v_fst_6103_);
lean_ctor_set(v_reuseFailAlloc_6126_, 1, v___x_6116_);
v___x_6118_ = v_reuseFailAlloc_6126_;
goto v_reusejp_6117_;
}
v_reusejp_6117_:
{
lean_object* v___x_6120_; 
if (v_isShared_6102_ == 0)
{
lean_ctor_set(v___x_6101_, 1, v___x_6118_);
v___x_6120_ = v___x_6101_;
goto v_reusejp_6119_;
}
else
{
lean_object* v_reuseFailAlloc_6125_; 
v_reuseFailAlloc_6125_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6125_, 0, v_fst_6099_);
lean_ctor_set(v_reuseFailAlloc_6125_, 1, v___x_6118_);
v___x_6120_ = v_reuseFailAlloc_6125_;
goto v_reusejp_6119_;
}
v_reusejp_6119_:
{
lean_object* v___x_6122_; 
if (v_isShared_6098_ == 0)
{
lean_ctor_set(v___x_6097_, 1, v___x_6120_);
v___x_6122_ = v___x_6097_;
goto v_reusejp_6121_;
}
else
{
lean_object* v_reuseFailAlloc_6124_; 
v_reuseFailAlloc_6124_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6124_, 0, v_fst_6095_);
lean_ctor_set(v_reuseFailAlloc_6124_, 1, v___x_6120_);
v___x_6122_ = v_reuseFailAlloc_6124_;
goto v_reusejp_6121_;
}
v_reusejp_6121_:
{
lean_object* v___x_6123_; 
v___x_6123_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6123_, 0, v___x_6122_);
return v___x_6123_;
}
}
}
}
}
else
{
lean_object* v___x_6129_; uint8_t v_isShared_6130_; uint8_t v_isSharedCheck_6236_; 
lean_inc(v_stop_6113_);
lean_inc(v_start_6112_);
lean_inc_ref(v_array_6111_);
v_isSharedCheck_6236_ = !lean_is_exclusive(v_snd_6094_);
if (v_isSharedCheck_6236_ == 0)
{
lean_object* v_unused_6237_; lean_object* v_unused_6238_; lean_object* v_unused_6239_; 
v_unused_6237_ = lean_ctor_get(v_snd_6094_, 2);
lean_dec(v_unused_6237_);
v_unused_6238_ = lean_ctor_get(v_snd_6094_, 1);
lean_dec(v_unused_6238_);
v_unused_6239_ = lean_ctor_get(v_snd_6094_, 0);
lean_dec(v_unused_6239_);
v___x_6129_ = v_snd_6094_;
v_isShared_6130_ = v_isSharedCheck_6236_;
goto v_resetjp_6128_;
}
else
{
lean_dec(v_snd_6094_);
v___x_6129_ = lean_box(0);
v_isShared_6130_ = v_isSharedCheck_6236_;
goto v_resetjp_6128_;
}
v_resetjp_6128_:
{
lean_object* v_array_6131_; lean_object* v_start_6132_; lean_object* v_stop_6133_; lean_object* v___x_6134_; lean_object* v___x_6135_; lean_object* v___x_6136_; lean_object* v___x_6138_; 
v_array_6131_ = lean_ctor_get(v_fst_6107_, 0);
v_start_6132_ = lean_ctor_get(v_fst_6107_, 1);
v_stop_6133_ = lean_ctor_get(v_fst_6107_, 2);
v___x_6134_ = lean_array_fget(v_array_6111_, v_start_6112_);
v___x_6135_ = lean_unsigned_to_nat(1u);
v___x_6136_ = lean_nat_add(v_start_6112_, v___x_6135_);
lean_dec(v_start_6112_);
if (v_isShared_6130_ == 0)
{
lean_ctor_set(v___x_6129_, 1, v___x_6136_);
v___x_6138_ = v___x_6129_;
goto v_reusejp_6137_;
}
else
{
lean_object* v_reuseFailAlloc_6235_; 
v_reuseFailAlloc_6235_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_6235_, 0, v_array_6111_);
lean_ctor_set(v_reuseFailAlloc_6235_, 1, v___x_6136_);
lean_ctor_set(v_reuseFailAlloc_6235_, 2, v_stop_6113_);
v___x_6138_ = v_reuseFailAlloc_6235_;
goto v_reusejp_6137_;
}
v_reusejp_6137_:
{
uint8_t v___x_6139_; 
v___x_6139_ = lean_nat_dec_lt(v_start_6132_, v_stop_6133_);
if (v___x_6139_ == 0)
{
lean_object* v___x_6141_; 
lean_dec(v___x_6134_);
if (v_isShared_6110_ == 0)
{
lean_ctor_set(v___x_6109_, 1, v___x_6138_);
v___x_6141_ = v___x_6109_;
goto v_reusejp_6140_;
}
else
{
lean_object* v_reuseFailAlloc_6152_; 
v_reuseFailAlloc_6152_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6152_, 0, v_fst_6107_);
lean_ctor_set(v_reuseFailAlloc_6152_, 1, v___x_6138_);
v___x_6141_ = v_reuseFailAlloc_6152_;
goto v_reusejp_6140_;
}
v_reusejp_6140_:
{
lean_object* v___x_6143_; 
if (v_isShared_6106_ == 0)
{
lean_ctor_set(v___x_6105_, 1, v___x_6141_);
v___x_6143_ = v___x_6105_;
goto v_reusejp_6142_;
}
else
{
lean_object* v_reuseFailAlloc_6151_; 
v_reuseFailAlloc_6151_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6151_, 0, v_fst_6103_);
lean_ctor_set(v_reuseFailAlloc_6151_, 1, v___x_6141_);
v___x_6143_ = v_reuseFailAlloc_6151_;
goto v_reusejp_6142_;
}
v_reusejp_6142_:
{
lean_object* v___x_6145_; 
if (v_isShared_6102_ == 0)
{
lean_ctor_set(v___x_6101_, 1, v___x_6143_);
v___x_6145_ = v___x_6101_;
goto v_reusejp_6144_;
}
else
{
lean_object* v_reuseFailAlloc_6150_; 
v_reuseFailAlloc_6150_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6150_, 0, v_fst_6099_);
lean_ctor_set(v_reuseFailAlloc_6150_, 1, v___x_6143_);
v___x_6145_ = v_reuseFailAlloc_6150_;
goto v_reusejp_6144_;
}
v_reusejp_6144_:
{
lean_object* v___x_6147_; 
if (v_isShared_6098_ == 0)
{
lean_ctor_set(v___x_6097_, 1, v___x_6145_);
v___x_6147_ = v___x_6097_;
goto v_reusejp_6146_;
}
else
{
lean_object* v_reuseFailAlloc_6149_; 
v_reuseFailAlloc_6149_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6149_, 0, v_fst_6095_);
lean_ctor_set(v_reuseFailAlloc_6149_, 1, v___x_6145_);
v___x_6147_ = v_reuseFailAlloc_6149_;
goto v_reusejp_6146_;
}
v_reusejp_6146_:
{
lean_object* v___x_6148_; 
v___x_6148_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6148_, 0, v___x_6147_);
return v___x_6148_;
}
}
}
}
}
else
{
lean_object* v___x_6154_; uint8_t v_isShared_6155_; uint8_t v_isSharedCheck_6231_; 
lean_inc(v_stop_6133_);
lean_inc(v_start_6132_);
lean_inc_ref(v_array_6131_);
v_isSharedCheck_6231_ = !lean_is_exclusive(v_fst_6107_);
if (v_isSharedCheck_6231_ == 0)
{
lean_object* v_unused_6232_; lean_object* v_unused_6233_; lean_object* v_unused_6234_; 
v_unused_6232_ = lean_ctor_get(v_fst_6107_, 2);
lean_dec(v_unused_6232_);
v_unused_6233_ = lean_ctor_get(v_fst_6107_, 1);
lean_dec(v_unused_6233_);
v_unused_6234_ = lean_ctor_get(v_fst_6107_, 0);
lean_dec(v_unused_6234_);
v___x_6154_ = v_fst_6107_;
v_isShared_6155_ = v_isSharedCheck_6231_;
goto v_resetjp_6153_;
}
else
{
lean_dec(v_fst_6107_);
v___x_6154_ = lean_box(0);
v_isShared_6155_ = v_isSharedCheck_6231_;
goto v_resetjp_6153_;
}
v_resetjp_6153_:
{
lean_object* v_a_6157_; lean_object* v___x_6161_; lean_object* v___x_6162_; lean_object* v___x_6164_; 
v___x_6161_ = lean_array_fget(v_array_6131_, v_start_6132_);
v___x_6162_ = lean_nat_add(v_start_6132_, v___x_6135_);
lean_dec(v_start_6132_);
if (v_isShared_6155_ == 0)
{
lean_ctor_set(v___x_6154_, 1, v___x_6162_);
v___x_6164_ = v___x_6154_;
goto v_reusejp_6163_;
}
else
{
lean_object* v_reuseFailAlloc_6230_; 
v_reuseFailAlloc_6230_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_6230_, 0, v_array_6131_);
lean_ctor_set(v_reuseFailAlloc_6230_, 1, v___x_6162_);
lean_ctor_set(v_reuseFailAlloc_6230_, 2, v_stop_6133_);
v___x_6164_ = v_reuseFailAlloc_6230_;
goto v_reusejp_6163_;
}
v___jp_6156_:
{
size_t v___x_6158_; size_t v___x_6159_; 
v___x_6158_ = ((size_t)1ULL);
v___x_6159_ = lean_usize_add(v_i_6082_, v___x_6158_);
v_i_6082_ = v___x_6159_;
v_b_6083_ = v_a_6157_;
goto _start;
}
v_reusejp_6163_:
{
if (v_addEqualities_6079_ == 0)
{
lean_dec(v___x_6161_);
goto v___jp_6165_;
}
else
{
if (lean_obj_tag(v___x_6134_) == 0)
{
lean_object* v_a_6181_; lean_object* v___x_6182_; 
lean_del_object(v___x_6109_);
lean_del_object(v___x_6105_);
lean_del_object(v___x_6101_);
lean_del_object(v___x_6097_);
v_a_6181_ = lean_array_uget_borrowed(v_as_6080_, v_i_6082_);
lean_inc(v_a_6181_);
v___x_6182_ = l_Lean_Meta_isProof(v_a_6181_, v___y_6084_, v___y_6085_, v___y_6086_, v___y_6087_);
if (lean_obj_tag(v___x_6182_) == 0)
{
lean_object* v_a_6183_; uint8_t v___x_6184_; 
v_a_6183_ = lean_ctor_get(v___x_6182_, 0);
lean_inc(v_a_6183_);
lean_dec_ref_known(v___x_6182_, 1);
v___x_6184_ = lean_unbox(v_a_6183_);
lean_dec(v_a_6183_);
if (v___x_6184_ == 0)
{
lean_object* v___x_6185_; 
lean_inc(v_a_6181_);
v___x_6185_ = l_Lean_Meta_mkEqHEq(v___x_6161_, v_a_6181_, v___y_6084_, v___y_6085_, v___y_6086_, v___y_6087_);
if (lean_obj_tag(v___x_6185_) == 0)
{
lean_object* v_a_6186_; lean_object* v___x_6187_; 
v_a_6186_ = lean_ctor_get(v___x_6185_, 0);
lean_inc_n(v_a_6186_, 2);
lean_dec_ref_known(v___x_6185_, 1);
v___x_6187_ = l_Lean_mkArrow(v_a_6186_, v_fst_6095_, v___y_6086_, v___y_6087_);
if (lean_obj_tag(v___x_6187_) == 0)
{
lean_object* v_a_6188_; uint8_t v___x_6189_; lean_object* v___x_6190_; lean_object* v___x_6191_; lean_object* v___x_6192_; lean_object* v___x_6193_; lean_object* v___x_6194_; lean_object* v___x_6195_; lean_object* v___x_6196_; lean_object* v___x_6197_; lean_object* v___x_6198_; 
v_a_6188_ = lean_ctor_get(v___x_6187_, 0);
lean_inc(v_a_6188_);
lean_dec_ref_known(v___x_6187_, 1);
v___x_6189_ = l_Lean_Expr_isHEq(v_a_6186_);
lean_dec(v_a_6186_);
v___x_6190_ = lean_box(v___x_6189_);
v___x_6191_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6191_, 0, v___x_6190_);
v___x_6192_ = lean_array_push(v_fst_6099_, v___x_6191_);
v___x_6193_ = ((lean_object*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__7___closed__0));
v___x_6194_ = lean_array_push(v_fst_6103_, v___x_6193_);
v___x_6195_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6195_, 0, v___x_6164_);
lean_ctor_set(v___x_6195_, 1, v___x_6138_);
v___x_6196_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6196_, 0, v___x_6194_);
lean_ctor_set(v___x_6196_, 1, v___x_6195_);
v___x_6197_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6197_, 0, v___x_6192_);
lean_ctor_set(v___x_6197_, 1, v___x_6196_);
v___x_6198_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6198_, 0, v_a_6188_);
lean_ctor_set(v___x_6198_, 1, v___x_6197_);
v_a_6157_ = v___x_6198_;
goto v___jp_6156_;
}
else
{
lean_object* v_a_6199_; lean_object* v___x_6201_; uint8_t v_isShared_6202_; uint8_t v_isSharedCheck_6206_; 
lean_dec(v_a_6186_);
lean_dec_ref(v___x_6164_);
lean_dec_ref(v___x_6138_);
lean_dec(v_fst_6103_);
lean_dec(v_fst_6099_);
v_a_6199_ = lean_ctor_get(v___x_6187_, 0);
v_isSharedCheck_6206_ = !lean_is_exclusive(v___x_6187_);
if (v_isSharedCheck_6206_ == 0)
{
v___x_6201_ = v___x_6187_;
v_isShared_6202_ = v_isSharedCheck_6206_;
goto v_resetjp_6200_;
}
else
{
lean_inc(v_a_6199_);
lean_dec(v___x_6187_);
v___x_6201_ = lean_box(0);
v_isShared_6202_ = v_isSharedCheck_6206_;
goto v_resetjp_6200_;
}
v_resetjp_6200_:
{
lean_object* v___x_6204_; 
if (v_isShared_6202_ == 0)
{
v___x_6204_ = v___x_6201_;
goto v_reusejp_6203_;
}
else
{
lean_object* v_reuseFailAlloc_6205_; 
v_reuseFailAlloc_6205_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6205_, 0, v_a_6199_);
v___x_6204_ = v_reuseFailAlloc_6205_;
goto v_reusejp_6203_;
}
v_reusejp_6203_:
{
return v___x_6204_;
}
}
}
}
else
{
lean_object* v_a_6207_; lean_object* v___x_6209_; uint8_t v_isShared_6210_; uint8_t v_isSharedCheck_6214_; 
lean_dec_ref(v___x_6164_);
lean_dec_ref(v___x_6138_);
lean_dec(v_fst_6103_);
lean_dec(v_fst_6099_);
lean_dec(v_fst_6095_);
v_a_6207_ = lean_ctor_get(v___x_6185_, 0);
v_isSharedCheck_6214_ = !lean_is_exclusive(v___x_6185_);
if (v_isSharedCheck_6214_ == 0)
{
v___x_6209_ = v___x_6185_;
v_isShared_6210_ = v_isSharedCheck_6214_;
goto v_resetjp_6208_;
}
else
{
lean_inc(v_a_6207_);
lean_dec(v___x_6185_);
v___x_6209_ = lean_box(0);
v_isShared_6210_ = v_isSharedCheck_6214_;
goto v_resetjp_6208_;
}
v_resetjp_6208_:
{
lean_object* v___x_6212_; 
if (v_isShared_6210_ == 0)
{
v___x_6212_ = v___x_6209_;
goto v_reusejp_6211_;
}
else
{
lean_object* v_reuseFailAlloc_6213_; 
v_reuseFailAlloc_6213_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6213_, 0, v_a_6207_);
v___x_6212_ = v_reuseFailAlloc_6213_;
goto v_reusejp_6211_;
}
v_reusejp_6211_:
{
return v___x_6212_;
}
}
}
}
else
{
lean_object* v___x_6215_; lean_object* v___x_6216_; lean_object* v___x_6217_; lean_object* v___x_6218_; lean_object* v___x_6219_; lean_object* v___x_6220_; lean_object* v___x_6221_; 
lean_dec(v___x_6161_);
v___x_6215_ = lean_box(0);
v___x_6216_ = lean_array_push(v_fst_6099_, v___x_6215_);
v___x_6217_ = lean_array_push(v_fst_6103_, v___x_6134_);
v___x_6218_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6218_, 0, v___x_6164_);
lean_ctor_set(v___x_6218_, 1, v___x_6138_);
v___x_6219_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6219_, 0, v___x_6217_);
lean_ctor_set(v___x_6219_, 1, v___x_6218_);
v___x_6220_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6220_, 0, v___x_6216_);
lean_ctor_set(v___x_6220_, 1, v___x_6219_);
v___x_6221_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6221_, 0, v_fst_6095_);
lean_ctor_set(v___x_6221_, 1, v___x_6220_);
v_a_6157_ = v___x_6221_;
goto v___jp_6156_;
}
}
else
{
lean_object* v_a_6222_; lean_object* v___x_6224_; uint8_t v_isShared_6225_; uint8_t v_isSharedCheck_6229_; 
lean_dec_ref(v___x_6164_);
lean_dec(v___x_6161_);
lean_dec_ref(v___x_6138_);
lean_dec(v_fst_6103_);
lean_dec(v_fst_6099_);
lean_dec(v_fst_6095_);
v_a_6222_ = lean_ctor_get(v___x_6182_, 0);
v_isSharedCheck_6229_ = !lean_is_exclusive(v___x_6182_);
if (v_isSharedCheck_6229_ == 0)
{
v___x_6224_ = v___x_6182_;
v_isShared_6225_ = v_isSharedCheck_6229_;
goto v_resetjp_6223_;
}
else
{
lean_inc(v_a_6222_);
lean_dec(v___x_6182_);
v___x_6224_ = lean_box(0);
v_isShared_6225_ = v_isSharedCheck_6229_;
goto v_resetjp_6223_;
}
v_resetjp_6223_:
{
lean_object* v___x_6227_; 
if (v_isShared_6225_ == 0)
{
v___x_6227_ = v___x_6224_;
goto v_reusejp_6226_;
}
else
{
lean_object* v_reuseFailAlloc_6228_; 
v_reuseFailAlloc_6228_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6228_, 0, v_a_6222_);
v___x_6227_ = v_reuseFailAlloc_6228_;
goto v_reusejp_6226_;
}
v_reusejp_6226_:
{
return v___x_6227_;
}
}
}
}
else
{
lean_dec(v___x_6161_);
goto v___jp_6165_;
}
}
v___jp_6165_:
{
lean_object* v___x_6166_; lean_object* v___x_6167_; lean_object* v___x_6168_; lean_object* v___x_6170_; 
v___x_6166_ = lean_box(0);
v___x_6167_ = lean_array_push(v_fst_6099_, v___x_6166_);
v___x_6168_ = lean_array_push(v_fst_6103_, v___x_6134_);
if (v_isShared_6110_ == 0)
{
lean_ctor_set(v___x_6109_, 1, v___x_6138_);
lean_ctor_set(v___x_6109_, 0, v___x_6164_);
v___x_6170_ = v___x_6109_;
goto v_reusejp_6169_;
}
else
{
lean_object* v_reuseFailAlloc_6180_; 
v_reuseFailAlloc_6180_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6180_, 0, v___x_6164_);
lean_ctor_set(v_reuseFailAlloc_6180_, 1, v___x_6138_);
v___x_6170_ = v_reuseFailAlloc_6180_;
goto v_reusejp_6169_;
}
v_reusejp_6169_:
{
lean_object* v___x_6172_; 
if (v_isShared_6106_ == 0)
{
lean_ctor_set(v___x_6105_, 1, v___x_6170_);
lean_ctor_set(v___x_6105_, 0, v___x_6168_);
v___x_6172_ = v___x_6105_;
goto v_reusejp_6171_;
}
else
{
lean_object* v_reuseFailAlloc_6179_; 
v_reuseFailAlloc_6179_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6179_, 0, v___x_6168_);
lean_ctor_set(v_reuseFailAlloc_6179_, 1, v___x_6170_);
v___x_6172_ = v_reuseFailAlloc_6179_;
goto v_reusejp_6171_;
}
v_reusejp_6171_:
{
lean_object* v___x_6174_; 
if (v_isShared_6102_ == 0)
{
lean_ctor_set(v___x_6101_, 1, v___x_6172_);
lean_ctor_set(v___x_6101_, 0, v___x_6167_);
v___x_6174_ = v___x_6101_;
goto v_reusejp_6173_;
}
else
{
lean_object* v_reuseFailAlloc_6178_; 
v_reuseFailAlloc_6178_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6178_, 0, v___x_6167_);
lean_ctor_set(v_reuseFailAlloc_6178_, 1, v___x_6172_);
v___x_6174_ = v_reuseFailAlloc_6178_;
goto v_reusejp_6173_;
}
v_reusejp_6173_:
{
lean_object* v___x_6176_; 
if (v_isShared_6098_ == 0)
{
lean_ctor_set(v___x_6097_, 1, v___x_6174_);
v___x_6176_ = v___x_6097_;
goto v_reusejp_6175_;
}
else
{
lean_object* v_reuseFailAlloc_6177_; 
v_reuseFailAlloc_6177_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6177_, 0, v_fst_6095_);
lean_ctor_set(v_reuseFailAlloc_6177_, 1, v___x_6174_);
v___x_6176_ = v_reuseFailAlloc_6177_;
goto v_reusejp_6175_;
}
v_reusejp_6175_:
{
v_a_6157_ = v___x_6176_;
goto v___jp_6156_;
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
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__7___boxed(lean_object* v_addEqualities_6248_, lean_object* v_as_6249_, lean_object* v_sz_6250_, lean_object* v_i_6251_, lean_object* v_b_6252_, lean_object* v___y_6253_, lean_object* v___y_6254_, lean_object* v___y_6255_, lean_object* v___y_6256_, lean_object* v___y_6257_){
_start:
{
uint8_t v_addEqualities_boxed_6258_; size_t v_sz_boxed_6259_; size_t v_i_boxed_6260_; lean_object* v_res_6261_; 
v_addEqualities_boxed_6258_ = lean_unbox(v_addEqualities_6248_);
v_sz_boxed_6259_ = lean_unbox_usize(v_sz_6250_);
lean_dec(v_sz_6250_);
v_i_boxed_6260_ = lean_unbox_usize(v_i_6251_);
lean_dec(v_i_6251_);
v_res_6261_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__7(v_addEqualities_boxed_6258_, v_as_6249_, v_sz_boxed_6259_, v_i_boxed_6260_, v_b_6252_, v___y_6253_, v___y_6254_, v___y_6255_, v___y_6256_);
lean_dec(v___y_6256_);
lean_dec_ref(v___y_6255_);
lean_dec(v___y_6254_);
lean_dec_ref(v___y_6253_);
lean_dec_ref(v_as_6249_);
return v_res_6261_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4___lam__3(lean_object* v_onMotive_6262_, lean_object* v_toMatcherInfo_6263_, lean_object* v_a_6264_, uint8_t v_addEqualities_6265_, size_t v___x_6266_, lean_object* v_discrs_6267_, lean_object* v_motiveArgs_6268_, lean_object* v_motiveBody_6269_, lean_object* v___y_6270_, lean_object* v___y_6271_, lean_object* v___y_6272_, lean_object* v___y_6273_){
_start:
{
lean_object* v___x_6367_; lean_object* v___x_6368_; uint8_t v___x_6369_; 
v___x_6367_ = lean_array_get_size(v_motiveArgs_6268_);
v___x_6368_ = lean_array_get_size(v_discrs_6267_);
v___x_6369_ = lean_nat_dec_eq(v___x_6367_, v___x_6368_);
if (v___x_6369_ == 0)
{
lean_object* v___x_6370_; lean_object* v___x_6371_; lean_object* v___x_6372_; lean_object* v___x_6373_; lean_object* v___x_6374_; lean_object* v___x_6375_; lean_object* v___x_6376_; lean_object* v___x_6377_; lean_object* v_a_6378_; lean_object* v___x_6380_; uint8_t v_isShared_6381_; uint8_t v_isSharedCheck_6385_; 
lean_dec_ref(v_motiveBody_6269_);
lean_dec_ref(v_motiveArgs_6268_);
lean_dec_ref(v_a_6264_);
lean_dec_ref(v_toMatcherInfo_6263_);
lean_dec_ref(v_onMotive_6262_);
v___x_6370_ = lean_obj_once(&l_Lean_Meta_MatcherApp_addArg___lam__0___closed__3, &l_Lean_Meta_MatcherApp_addArg___lam__0___closed__3_once, _init_l_Lean_Meta_MatcherApp_addArg___lam__0___closed__3);
v___x_6371_ = l_Nat_reprFast(v___x_6368_);
v___x_6372_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_6372_, 0, v___x_6371_);
v___x_6373_ = l_Lean_MessageData_ofFormat(v___x_6372_);
v___x_6374_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_6374_, 0, v___x_6370_);
lean_ctor_set(v___x_6374_, 1, v___x_6373_);
v___x_6375_ = lean_obj_once(&l_Lean_Meta_MatcherApp_addArg___lam__0___closed__5, &l_Lean_Meta_MatcherApp_addArg___lam__0___closed__5_once, _init_l_Lean_Meta_MatcherApp_addArg___lam__0___closed__5);
v___x_6376_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_6376_, 0, v___x_6374_);
lean_ctor_set(v___x_6376_, 1, v___x_6375_);
v___x_6377_ = l_Lean_throwError___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__0___redArg(v___x_6376_, v___y_6270_, v___y_6271_, v___y_6272_, v___y_6273_);
v_a_6378_ = lean_ctor_get(v___x_6377_, 0);
v_isSharedCheck_6385_ = !lean_is_exclusive(v___x_6377_);
if (v_isSharedCheck_6385_ == 0)
{
v___x_6380_ = v___x_6377_;
v_isShared_6381_ = v_isSharedCheck_6385_;
goto v_resetjp_6379_;
}
else
{
lean_inc(v_a_6378_);
lean_dec(v___x_6377_);
v___x_6380_ = lean_box(0);
v_isShared_6381_ = v_isSharedCheck_6385_;
goto v_resetjp_6379_;
}
v_resetjp_6379_:
{
lean_object* v___x_6383_; 
if (v_isShared_6381_ == 0)
{
v___x_6383_ = v___x_6380_;
goto v_reusejp_6382_;
}
else
{
lean_object* v_reuseFailAlloc_6384_; 
v_reuseFailAlloc_6384_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6384_, 0, v_a_6378_);
v___x_6383_ = v_reuseFailAlloc_6384_;
goto v_reusejp_6382_;
}
v_reusejp_6382_:
{
return v___x_6383_;
}
}
}
else
{
goto v___jp_6275_;
}
v___jp_6275_:
{
lean_object* v___x_6276_; 
lean_inc(v___y_6273_);
lean_inc_ref(v___y_6272_);
lean_inc(v___y_6271_);
lean_inc_ref(v___y_6270_);
lean_inc_ref(v_motiveArgs_6268_);
v___x_6276_ = lean_apply_7(v_onMotive_6262_, v_motiveArgs_6268_, v_motiveBody_6269_, v___y_6270_, v___y_6271_, v___y_6272_, v___y_6273_, lean_box(0));
if (lean_obj_tag(v___x_6276_) == 0)
{
lean_object* v_a_6277_; lean_object* v_discrInfos_6278_; lean_object* v___x_6279_; lean_object* v_addHEqualities_6280_; lean_object* v___x_6281_; lean_object* v___x_6282_; lean_object* v___x_6283_; lean_object* v___x_6284_; lean_object* v___x_6285_; lean_object* v___x_6286_; lean_object* v___x_6287_; lean_object* v___x_6288_; size_t v_sz_6289_; lean_object* v___x_6290_; 
v_a_6277_ = lean_ctor_get(v___x_6276_, 0);
lean_inc(v_a_6277_);
lean_dec_ref_known(v___x_6276_, 1);
v_discrInfos_6278_ = lean_ctor_get(v_toMatcherInfo_6263_, 4);
lean_inc_ref(v_discrInfos_6278_);
lean_dec_ref(v_toMatcherInfo_6263_);
v___x_6279_ = lean_unsigned_to_nat(0u);
v_addHEqualities_6280_ = ((lean_object*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__16___closed__0));
v___x_6281_ = lean_array_get_size(v_a_6264_);
v___x_6282_ = l_Array_toSubarray___redArg(v_a_6264_, v___x_6279_, v___x_6281_);
v___x_6283_ = lean_array_get_size(v_discrInfos_6278_);
v___x_6284_ = l_Array_toSubarray___redArg(v_discrInfos_6278_, v___x_6279_, v___x_6283_);
v___x_6285_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6285_, 0, v___x_6282_);
lean_ctor_set(v___x_6285_, 1, v___x_6284_);
v___x_6286_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6286_, 0, v_addHEqualities_6280_);
lean_ctor_set(v___x_6286_, 1, v___x_6285_);
v___x_6287_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6287_, 0, v_addHEqualities_6280_);
lean_ctor_set(v___x_6287_, 1, v___x_6286_);
v___x_6288_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6288_, 0, v_a_6277_);
lean_ctor_set(v___x_6288_, 1, v___x_6287_);
v_sz_6289_ = lean_array_size(v_motiveArgs_6268_);
v___x_6290_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__7(v_addEqualities_6265_, v_motiveArgs_6268_, v_sz_6289_, v___x_6266_, v___x_6288_, v___y_6270_, v___y_6271_, v___y_6272_, v___y_6273_);
if (lean_obj_tag(v___x_6290_) == 0)
{
lean_object* v_a_6291_; lean_object* v_snd_6292_; lean_object* v_snd_6293_; lean_object* v_fst_6294_; lean_object* v___x_6296_; uint8_t v_isShared_6297_; uint8_t v_isSharedCheck_6349_; 
v_a_6291_ = lean_ctor_get(v___x_6290_, 0);
lean_inc(v_a_6291_);
lean_dec_ref_known(v___x_6290_, 1);
v_snd_6292_ = lean_ctor_get(v_a_6291_, 1);
lean_inc(v_snd_6292_);
v_snd_6293_ = lean_ctor_get(v_snd_6292_, 1);
lean_inc(v_snd_6293_);
v_fst_6294_ = lean_ctor_get(v_a_6291_, 0);
v_isSharedCheck_6349_ = !lean_is_exclusive(v_a_6291_);
if (v_isSharedCheck_6349_ == 0)
{
lean_object* v_unused_6350_; 
v_unused_6350_ = lean_ctor_get(v_a_6291_, 1);
lean_dec(v_unused_6350_);
v___x_6296_ = v_a_6291_;
v_isShared_6297_ = v_isSharedCheck_6349_;
goto v_resetjp_6295_;
}
else
{
lean_inc(v_fst_6294_);
lean_dec(v_a_6291_);
v___x_6296_ = lean_box(0);
v_isShared_6297_ = v_isSharedCheck_6349_;
goto v_resetjp_6295_;
}
v_resetjp_6295_:
{
lean_object* v_fst_6298_; lean_object* v___x_6300_; uint8_t v_isShared_6301_; uint8_t v_isSharedCheck_6347_; 
v_fst_6298_ = lean_ctor_get(v_snd_6292_, 0);
v_isSharedCheck_6347_ = !lean_is_exclusive(v_snd_6292_);
if (v_isSharedCheck_6347_ == 0)
{
lean_object* v_unused_6348_; 
v_unused_6348_ = lean_ctor_get(v_snd_6292_, 1);
lean_dec(v_unused_6348_);
v___x_6300_ = v_snd_6292_;
v_isShared_6301_ = v_isSharedCheck_6347_;
goto v_resetjp_6299_;
}
else
{
lean_inc(v_fst_6298_);
lean_dec(v_snd_6292_);
v___x_6300_ = lean_box(0);
v_isShared_6301_ = v_isSharedCheck_6347_;
goto v_resetjp_6299_;
}
v_resetjp_6299_:
{
lean_object* v_fst_6302_; lean_object* v___x_6304_; uint8_t v_isShared_6305_; uint8_t v_isSharedCheck_6345_; 
v_fst_6302_ = lean_ctor_get(v_snd_6293_, 0);
v_isSharedCheck_6345_ = !lean_is_exclusive(v_snd_6293_);
if (v_isSharedCheck_6345_ == 0)
{
lean_object* v_unused_6346_; 
v_unused_6346_ = lean_ctor_get(v_snd_6293_, 1);
lean_dec(v_unused_6346_);
v___x_6304_ = v_snd_6293_;
v_isShared_6305_ = v_isSharedCheck_6345_;
goto v_resetjp_6303_;
}
else
{
lean_inc(v_fst_6302_);
lean_dec(v_snd_6293_);
v___x_6304_ = lean_box(0);
v_isShared_6305_ = v_isSharedCheck_6345_;
goto v_resetjp_6303_;
}
v_resetjp_6303_:
{
uint8_t v___x_6306_; uint8_t v___x_6307_; uint8_t v___x_6308_; lean_object* v___x_6309_; 
v___x_6306_ = 0;
v___x_6307_ = 1;
v___x_6308_ = 1;
lean_inc(v_fst_6294_);
v___x_6309_ = l_Lean_Meta_mkLambdaFVars(v_motiveArgs_6268_, v_fst_6294_, v___x_6306_, v___x_6307_, v___x_6306_, v___x_6307_, v___x_6308_, v___y_6270_, v___y_6271_, v___y_6272_, v___y_6273_);
lean_dec_ref(v_motiveArgs_6268_);
if (lean_obj_tag(v___x_6309_) == 0)
{
lean_object* v_a_6310_; lean_object* v___x_6311_; 
v_a_6310_ = lean_ctor_get(v___x_6309_, 0);
lean_inc(v_a_6310_);
lean_dec_ref_known(v___x_6309_, 1);
v___x_6311_ = l_Lean_Meta_getLevel(v_fst_6294_, v___y_6270_, v___y_6271_, v___y_6272_, v___y_6273_);
if (lean_obj_tag(v___x_6311_) == 0)
{
lean_object* v_a_6312_; lean_object* v___x_6314_; uint8_t v_isShared_6315_; uint8_t v_isSharedCheck_6328_; 
v_a_6312_ = lean_ctor_get(v___x_6311_, 0);
v_isSharedCheck_6328_ = !lean_is_exclusive(v___x_6311_);
if (v_isSharedCheck_6328_ == 0)
{
v___x_6314_ = v___x_6311_;
v_isShared_6315_ = v_isSharedCheck_6328_;
goto v_resetjp_6313_;
}
else
{
lean_inc(v_a_6312_);
lean_dec(v___x_6311_);
v___x_6314_ = lean_box(0);
v_isShared_6315_ = v_isSharedCheck_6328_;
goto v_resetjp_6313_;
}
v_resetjp_6313_:
{
lean_object* v___x_6317_; 
if (v_isShared_6305_ == 0)
{
lean_ctor_set(v___x_6304_, 1, v_fst_6302_);
lean_ctor_set(v___x_6304_, 0, v_fst_6298_);
v___x_6317_ = v___x_6304_;
goto v_reusejp_6316_;
}
else
{
lean_object* v_reuseFailAlloc_6327_; 
v_reuseFailAlloc_6327_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6327_, 0, v_fst_6298_);
lean_ctor_set(v_reuseFailAlloc_6327_, 1, v_fst_6302_);
v___x_6317_ = v_reuseFailAlloc_6327_;
goto v_reusejp_6316_;
}
v_reusejp_6316_:
{
lean_object* v___x_6319_; 
if (v_isShared_6301_ == 0)
{
lean_ctor_set(v___x_6300_, 1, v___x_6317_);
lean_ctor_set(v___x_6300_, 0, v_a_6312_);
v___x_6319_ = v___x_6300_;
goto v_reusejp_6318_;
}
else
{
lean_object* v_reuseFailAlloc_6326_; 
v_reuseFailAlloc_6326_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6326_, 0, v_a_6312_);
lean_ctor_set(v_reuseFailAlloc_6326_, 1, v___x_6317_);
v___x_6319_ = v_reuseFailAlloc_6326_;
goto v_reusejp_6318_;
}
v_reusejp_6318_:
{
lean_object* v___x_6321_; 
if (v_isShared_6297_ == 0)
{
lean_ctor_set(v___x_6296_, 1, v___x_6319_);
lean_ctor_set(v___x_6296_, 0, v_a_6310_);
v___x_6321_ = v___x_6296_;
goto v_reusejp_6320_;
}
else
{
lean_object* v_reuseFailAlloc_6325_; 
v_reuseFailAlloc_6325_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6325_, 0, v_a_6310_);
lean_ctor_set(v_reuseFailAlloc_6325_, 1, v___x_6319_);
v___x_6321_ = v_reuseFailAlloc_6325_;
goto v_reusejp_6320_;
}
v_reusejp_6320_:
{
lean_object* v___x_6323_; 
if (v_isShared_6315_ == 0)
{
lean_ctor_set(v___x_6314_, 0, v___x_6321_);
v___x_6323_ = v___x_6314_;
goto v_reusejp_6322_;
}
else
{
lean_object* v_reuseFailAlloc_6324_; 
v_reuseFailAlloc_6324_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6324_, 0, v___x_6321_);
v___x_6323_ = v_reuseFailAlloc_6324_;
goto v_reusejp_6322_;
}
v_reusejp_6322_:
{
return v___x_6323_;
}
}
}
}
}
}
else
{
lean_object* v_a_6329_; lean_object* v___x_6331_; uint8_t v_isShared_6332_; uint8_t v_isSharedCheck_6336_; 
lean_dec(v_a_6310_);
lean_del_object(v___x_6304_);
lean_dec(v_fst_6302_);
lean_del_object(v___x_6300_);
lean_dec(v_fst_6298_);
lean_del_object(v___x_6296_);
v_a_6329_ = lean_ctor_get(v___x_6311_, 0);
v_isSharedCheck_6336_ = !lean_is_exclusive(v___x_6311_);
if (v_isSharedCheck_6336_ == 0)
{
v___x_6331_ = v___x_6311_;
v_isShared_6332_ = v_isSharedCheck_6336_;
goto v_resetjp_6330_;
}
else
{
lean_inc(v_a_6329_);
lean_dec(v___x_6311_);
v___x_6331_ = lean_box(0);
v_isShared_6332_ = v_isSharedCheck_6336_;
goto v_resetjp_6330_;
}
v_resetjp_6330_:
{
lean_object* v___x_6334_; 
if (v_isShared_6332_ == 0)
{
v___x_6334_ = v___x_6331_;
goto v_reusejp_6333_;
}
else
{
lean_object* v_reuseFailAlloc_6335_; 
v_reuseFailAlloc_6335_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6335_, 0, v_a_6329_);
v___x_6334_ = v_reuseFailAlloc_6335_;
goto v_reusejp_6333_;
}
v_reusejp_6333_:
{
return v___x_6334_;
}
}
}
}
else
{
lean_object* v_a_6337_; lean_object* v___x_6339_; uint8_t v_isShared_6340_; uint8_t v_isSharedCheck_6344_; 
lean_del_object(v___x_6304_);
lean_dec(v_fst_6302_);
lean_del_object(v___x_6300_);
lean_dec(v_fst_6298_);
lean_del_object(v___x_6296_);
lean_dec(v_fst_6294_);
v_a_6337_ = lean_ctor_get(v___x_6309_, 0);
v_isSharedCheck_6344_ = !lean_is_exclusive(v___x_6309_);
if (v_isSharedCheck_6344_ == 0)
{
v___x_6339_ = v___x_6309_;
v_isShared_6340_ = v_isSharedCheck_6344_;
goto v_resetjp_6338_;
}
else
{
lean_inc(v_a_6337_);
lean_dec(v___x_6309_);
v___x_6339_ = lean_box(0);
v_isShared_6340_ = v_isSharedCheck_6344_;
goto v_resetjp_6338_;
}
v_resetjp_6338_:
{
lean_object* v___x_6342_; 
if (v_isShared_6340_ == 0)
{
v___x_6342_ = v___x_6339_;
goto v_reusejp_6341_;
}
else
{
lean_object* v_reuseFailAlloc_6343_; 
v_reuseFailAlloc_6343_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6343_, 0, v_a_6337_);
v___x_6342_ = v_reuseFailAlloc_6343_;
goto v_reusejp_6341_;
}
v_reusejp_6341_:
{
return v___x_6342_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_6351_; lean_object* v___x_6353_; uint8_t v_isShared_6354_; uint8_t v_isSharedCheck_6358_; 
lean_dec_ref(v_motiveArgs_6268_);
v_a_6351_ = lean_ctor_get(v___x_6290_, 0);
v_isSharedCheck_6358_ = !lean_is_exclusive(v___x_6290_);
if (v_isSharedCheck_6358_ == 0)
{
v___x_6353_ = v___x_6290_;
v_isShared_6354_ = v_isSharedCheck_6358_;
goto v_resetjp_6352_;
}
else
{
lean_inc(v_a_6351_);
lean_dec(v___x_6290_);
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
else
{
lean_object* v_a_6359_; lean_object* v___x_6361_; uint8_t v_isShared_6362_; uint8_t v_isSharedCheck_6366_; 
lean_dec_ref(v_motiveArgs_6268_);
lean_dec_ref(v_a_6264_);
lean_dec_ref(v_toMatcherInfo_6263_);
v_a_6359_ = lean_ctor_get(v___x_6276_, 0);
v_isSharedCheck_6366_ = !lean_is_exclusive(v___x_6276_);
if (v_isSharedCheck_6366_ == 0)
{
v___x_6361_ = v___x_6276_;
v_isShared_6362_ = v_isSharedCheck_6366_;
goto v_resetjp_6360_;
}
else
{
lean_inc(v_a_6359_);
lean_dec(v___x_6276_);
v___x_6361_ = lean_box(0);
v_isShared_6362_ = v_isSharedCheck_6366_;
goto v_resetjp_6360_;
}
v_resetjp_6360_:
{
lean_object* v___x_6364_; 
if (v_isShared_6362_ == 0)
{
v___x_6364_ = v___x_6361_;
goto v_reusejp_6363_;
}
else
{
lean_object* v_reuseFailAlloc_6365_; 
v_reuseFailAlloc_6365_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6365_, 0, v_a_6359_);
v___x_6364_ = v_reuseFailAlloc_6365_;
goto v_reusejp_6363_;
}
v_reusejp_6363_:
{
return v___x_6364_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4___lam__3___boxed(lean_object* v_onMotive_6386_, lean_object* v_toMatcherInfo_6387_, lean_object* v_a_6388_, lean_object* v_addEqualities_6389_, lean_object* v___x_6390_, lean_object* v_discrs_6391_, lean_object* v_motiveArgs_6392_, lean_object* v_motiveBody_6393_, lean_object* v___y_6394_, lean_object* v___y_6395_, lean_object* v___y_6396_, lean_object* v___y_6397_, lean_object* v___y_6398_){
_start:
{
uint8_t v_addEqualities_boxed_6399_; size_t v___x_35549__boxed_6400_; lean_object* v_res_6401_; 
v_addEqualities_boxed_6399_ = lean_unbox(v_addEqualities_6389_);
v___x_35549__boxed_6400_ = lean_unbox_usize(v___x_6390_);
lean_dec(v___x_6390_);
v_res_6401_ = l_Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4___lam__3(v_onMotive_6386_, v_toMatcherInfo_6387_, v_a_6388_, v_addEqualities_boxed_6399_, v___x_35549__boxed_6400_, v_discrs_6391_, v_motiveArgs_6392_, v_motiveBody_6393_, v___y_6394_, v___y_6395_, v___y_6396_, v___y_6397_);
lean_dec(v___y_6397_);
lean_dec_ref(v___y_6396_);
lean_dec(v___y_6395_);
lean_dec_ref(v___y_6394_);
lean_dec_ref(v_discrs_6391_);
return v_res_6401_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__8(lean_object* v_as_6402_, size_t v_sz_6403_, size_t v_i_6404_, lean_object* v_b_6405_, lean_object* v___y_6406_, lean_object* v___y_6407_, lean_object* v___y_6408_, lean_object* v___y_6409_){
_start:
{
uint8_t v___x_6411_; 
v___x_6411_ = lean_usize_dec_lt(v_i_6404_, v_sz_6403_);
if (v___x_6411_ == 0)
{
lean_object* v___x_6412_; 
v___x_6412_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6412_, 0, v_b_6405_);
return v___x_6412_;
}
else
{
lean_object* v_snd_6413_; lean_object* v_snd_6414_; lean_object* v_fst_6415_; lean_object* v___x_6417_; uint8_t v_isShared_6418_; uint8_t v_isSharedCheck_6484_; 
v_snd_6413_ = lean_ctor_get(v_b_6405_, 1);
lean_inc(v_snd_6413_);
v_snd_6414_ = lean_ctor_get(v_snd_6413_, 1);
lean_inc(v_snd_6414_);
v_fst_6415_ = lean_ctor_get(v_b_6405_, 0);
v_isSharedCheck_6484_ = !lean_is_exclusive(v_b_6405_);
if (v_isSharedCheck_6484_ == 0)
{
lean_object* v_unused_6485_; 
v_unused_6485_ = lean_ctor_get(v_b_6405_, 1);
lean_dec(v_unused_6485_);
v___x_6417_ = v_b_6405_;
v_isShared_6418_ = v_isSharedCheck_6484_;
goto v_resetjp_6416_;
}
else
{
lean_inc(v_fst_6415_);
lean_dec(v_b_6405_);
v___x_6417_ = lean_box(0);
v_isShared_6418_ = v_isSharedCheck_6484_;
goto v_resetjp_6416_;
}
v_resetjp_6416_:
{
lean_object* v_fst_6419_; lean_object* v___x_6421_; uint8_t v_isShared_6422_; uint8_t v_isSharedCheck_6482_; 
v_fst_6419_ = lean_ctor_get(v_snd_6413_, 0);
v_isSharedCheck_6482_ = !lean_is_exclusive(v_snd_6413_);
if (v_isSharedCheck_6482_ == 0)
{
lean_object* v_unused_6483_; 
v_unused_6483_ = lean_ctor_get(v_snd_6413_, 1);
lean_dec(v_unused_6483_);
v___x_6421_ = v_snd_6413_;
v_isShared_6422_ = v_isSharedCheck_6482_;
goto v_resetjp_6420_;
}
else
{
lean_inc(v_fst_6419_);
lean_dec(v_snd_6413_);
v___x_6421_ = lean_box(0);
v_isShared_6422_ = v_isSharedCheck_6482_;
goto v_resetjp_6420_;
}
v_resetjp_6420_:
{
lean_object* v_array_6423_; lean_object* v_start_6424_; lean_object* v_stop_6425_; uint8_t v___x_6426_; 
v_array_6423_ = lean_ctor_get(v_snd_6414_, 0);
v_start_6424_ = lean_ctor_get(v_snd_6414_, 1);
v_stop_6425_ = lean_ctor_get(v_snd_6414_, 2);
v___x_6426_ = lean_nat_dec_lt(v_start_6424_, v_stop_6425_);
if (v___x_6426_ == 0)
{
lean_object* v___x_6428_; 
if (v_isShared_6422_ == 0)
{
v___x_6428_ = v___x_6421_;
goto v_reusejp_6427_;
}
else
{
lean_object* v_reuseFailAlloc_6433_; 
v_reuseFailAlloc_6433_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6433_, 0, v_fst_6419_);
lean_ctor_set(v_reuseFailAlloc_6433_, 1, v_snd_6414_);
v___x_6428_ = v_reuseFailAlloc_6433_;
goto v_reusejp_6427_;
}
v_reusejp_6427_:
{
lean_object* v___x_6430_; 
if (v_isShared_6418_ == 0)
{
lean_ctor_set(v___x_6417_, 1, v___x_6428_);
v___x_6430_ = v___x_6417_;
goto v_reusejp_6429_;
}
else
{
lean_object* v_reuseFailAlloc_6432_; 
v_reuseFailAlloc_6432_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6432_, 0, v_fst_6415_);
lean_ctor_set(v_reuseFailAlloc_6432_, 1, v___x_6428_);
v___x_6430_ = v_reuseFailAlloc_6432_;
goto v_reusejp_6429_;
}
v_reusejp_6429_:
{
lean_object* v___x_6431_; 
v___x_6431_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6431_, 0, v___x_6430_);
return v___x_6431_;
}
}
}
else
{
lean_object* v___x_6435_; uint8_t v_isShared_6436_; uint8_t v_isSharedCheck_6478_; 
lean_inc(v_stop_6425_);
lean_inc(v_start_6424_);
lean_inc_ref(v_array_6423_);
v_isSharedCheck_6478_ = !lean_is_exclusive(v_snd_6414_);
if (v_isSharedCheck_6478_ == 0)
{
lean_object* v_unused_6479_; lean_object* v_unused_6480_; lean_object* v_unused_6481_; 
v_unused_6479_ = lean_ctor_get(v_snd_6414_, 2);
lean_dec(v_unused_6479_);
v_unused_6480_ = lean_ctor_get(v_snd_6414_, 1);
lean_dec(v_unused_6480_);
v_unused_6481_ = lean_ctor_get(v_snd_6414_, 0);
lean_dec(v_unused_6481_);
v___x_6435_ = v_snd_6414_;
v_isShared_6436_ = v_isSharedCheck_6478_;
goto v_resetjp_6434_;
}
else
{
lean_dec(v_snd_6414_);
v___x_6435_ = lean_box(0);
v_isShared_6436_ = v_isSharedCheck_6478_;
goto v_resetjp_6434_;
}
v_resetjp_6434_:
{
lean_object* v_a_6438_; lean_object* v___x_6442_; lean_object* v___x_6443_; lean_object* v___x_6444_; lean_object* v___x_6446_; 
v___x_6442_ = lean_array_fget(v_array_6423_, v_start_6424_);
v___x_6443_ = lean_unsigned_to_nat(1u);
v___x_6444_ = lean_nat_add(v_start_6424_, v___x_6443_);
lean_dec(v_start_6424_);
if (v_isShared_6436_ == 0)
{
lean_ctor_set(v___x_6435_, 1, v___x_6444_);
v___x_6446_ = v___x_6435_;
goto v_reusejp_6445_;
}
else
{
lean_object* v_reuseFailAlloc_6477_; 
v_reuseFailAlloc_6477_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_6477_, 0, v_array_6423_);
lean_ctor_set(v_reuseFailAlloc_6477_, 1, v___x_6444_);
lean_ctor_set(v_reuseFailAlloc_6477_, 2, v_stop_6425_);
v___x_6446_ = v_reuseFailAlloc_6477_;
goto v_reusejp_6445_;
}
v___jp_6437_:
{
size_t v___x_6439_; size_t v___x_6440_; 
v___x_6439_ = ((size_t)1ULL);
v___x_6440_ = lean_usize_add(v_i_6404_, v___x_6439_);
v_i_6404_ = v___x_6440_;
v_b_6405_ = v_a_6438_;
goto _start;
}
v_reusejp_6445_:
{
if (lean_obj_tag(v___x_6442_) == 0)
{
lean_object* v___x_6448_; 
if (v_isShared_6422_ == 0)
{
lean_ctor_set(v___x_6421_, 1, v___x_6446_);
v___x_6448_ = v___x_6421_;
goto v_reusejp_6447_;
}
else
{
lean_object* v_reuseFailAlloc_6452_; 
v_reuseFailAlloc_6452_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6452_, 0, v_fst_6419_);
lean_ctor_set(v_reuseFailAlloc_6452_, 1, v___x_6446_);
v___x_6448_ = v_reuseFailAlloc_6452_;
goto v_reusejp_6447_;
}
v_reusejp_6447_:
{
lean_object* v___x_6450_; 
if (v_isShared_6418_ == 0)
{
lean_ctor_set(v___x_6417_, 1, v___x_6448_);
v___x_6450_ = v___x_6417_;
goto v_reusejp_6449_;
}
else
{
lean_object* v_reuseFailAlloc_6451_; 
v_reuseFailAlloc_6451_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6451_, 0, v_fst_6415_);
lean_ctor_set(v_reuseFailAlloc_6451_, 1, v___x_6448_);
v___x_6450_ = v_reuseFailAlloc_6451_;
goto v_reusejp_6449_;
}
v_reusejp_6449_:
{
v_a_6438_ = v___x_6450_;
goto v___jp_6437_;
}
}
}
else
{
lean_object* v_val_6453_; lean_object* v___y_6455_; lean_object* v_a_6473_; uint8_t v___x_6474_; 
v_val_6453_ = lean_ctor_get(v___x_6442_, 0);
lean_inc(v_val_6453_);
lean_dec_ref_known(v___x_6442_, 1);
v_a_6473_ = lean_array_uget_borrowed(v_as_6402_, v_i_6404_);
v___x_6474_ = lean_unbox(v_val_6453_);
lean_dec(v_val_6453_);
if (v___x_6474_ == 0)
{
lean_object* v___x_6475_; 
lean_inc(v_a_6473_);
v___x_6475_ = l_Lean_Meta_mkEqRefl(v_a_6473_, v___y_6406_, v___y_6407_, v___y_6408_, v___y_6409_);
v___y_6455_ = v___x_6475_;
goto v___jp_6454_;
}
else
{
lean_object* v___x_6476_; 
lean_inc(v_a_6473_);
v___x_6476_ = l_Lean_Meta_mkHEqRefl(v_a_6473_, v___y_6406_, v___y_6407_, v___y_6408_, v___y_6409_);
v___y_6455_ = v___x_6476_;
goto v___jp_6454_;
}
v___jp_6454_:
{
if (lean_obj_tag(v___y_6455_) == 0)
{
lean_object* v_a_6456_; lean_object* v___x_6457_; lean_object* v___x_6458_; lean_object* v___x_6460_; 
v_a_6456_ = lean_ctor_get(v___y_6455_, 0);
lean_inc(v_a_6456_);
lean_dec_ref_known(v___y_6455_, 1);
v___x_6457_ = lean_array_push(v_fst_6415_, v_a_6456_);
v___x_6458_ = lean_nat_add(v_fst_6419_, v___x_6443_);
lean_dec(v_fst_6419_);
if (v_isShared_6422_ == 0)
{
lean_ctor_set(v___x_6421_, 1, v___x_6446_);
lean_ctor_set(v___x_6421_, 0, v___x_6458_);
v___x_6460_ = v___x_6421_;
goto v_reusejp_6459_;
}
else
{
lean_object* v_reuseFailAlloc_6464_; 
v_reuseFailAlloc_6464_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6464_, 0, v___x_6458_);
lean_ctor_set(v_reuseFailAlloc_6464_, 1, v___x_6446_);
v___x_6460_ = v_reuseFailAlloc_6464_;
goto v_reusejp_6459_;
}
v_reusejp_6459_:
{
lean_object* v___x_6462_; 
if (v_isShared_6418_ == 0)
{
lean_ctor_set(v___x_6417_, 1, v___x_6460_);
lean_ctor_set(v___x_6417_, 0, v___x_6457_);
v___x_6462_ = v___x_6417_;
goto v_reusejp_6461_;
}
else
{
lean_object* v_reuseFailAlloc_6463_; 
v_reuseFailAlloc_6463_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6463_, 0, v___x_6457_);
lean_ctor_set(v_reuseFailAlloc_6463_, 1, v___x_6460_);
v___x_6462_ = v_reuseFailAlloc_6463_;
goto v_reusejp_6461_;
}
v_reusejp_6461_:
{
v_a_6438_ = v___x_6462_;
goto v___jp_6437_;
}
}
}
else
{
lean_object* v_a_6465_; lean_object* v___x_6467_; uint8_t v_isShared_6468_; uint8_t v_isSharedCheck_6472_; 
lean_dec_ref(v___x_6446_);
lean_del_object(v___x_6421_);
lean_dec(v_fst_6419_);
lean_del_object(v___x_6417_);
lean_dec(v_fst_6415_);
v_a_6465_ = lean_ctor_get(v___y_6455_, 0);
v_isSharedCheck_6472_ = !lean_is_exclusive(v___y_6455_);
if (v_isSharedCheck_6472_ == 0)
{
v___x_6467_ = v___y_6455_;
v_isShared_6468_ = v_isSharedCheck_6472_;
goto v_resetjp_6466_;
}
else
{
lean_inc(v_a_6465_);
lean_dec(v___y_6455_);
v___x_6467_ = lean_box(0);
v_isShared_6468_ = v_isSharedCheck_6472_;
goto v_resetjp_6466_;
}
v_resetjp_6466_:
{
lean_object* v___x_6470_; 
if (v_isShared_6468_ == 0)
{
v___x_6470_ = v___x_6467_;
goto v_reusejp_6469_;
}
else
{
lean_object* v_reuseFailAlloc_6471_; 
v_reuseFailAlloc_6471_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6471_, 0, v_a_6465_);
v___x_6470_ = v_reuseFailAlloc_6471_;
goto v_reusejp_6469_;
}
v_reusejp_6469_:
{
return v___x_6470_;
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
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__8___boxed(lean_object* v_as_6486_, lean_object* v_sz_6487_, lean_object* v_i_6488_, lean_object* v_b_6489_, lean_object* v___y_6490_, lean_object* v___y_6491_, lean_object* v___y_6492_, lean_object* v___y_6493_, lean_object* v___y_6494_){
_start:
{
size_t v_sz_boxed_6495_; size_t v_i_boxed_6496_; lean_object* v_res_6497_; 
v_sz_boxed_6495_ = lean_unbox_usize(v_sz_6487_);
lean_dec(v_sz_6487_);
v_i_boxed_6496_ = lean_unbox_usize(v_i_6488_);
lean_dec(v_i_6488_);
v_res_6497_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__8(v_as_6486_, v_sz_boxed_6495_, v_i_boxed_6496_, v_b_6489_, v___y_6490_, v___y_6491_, v___y_6492_, v___y_6493_);
lean_dec(v___y_6493_);
lean_dec_ref(v___y_6492_);
lean_dec(v___y_6491_);
lean_dec_ref(v___y_6490_);
lean_dec_ref(v_as_6486_);
return v_res_6497_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___lam__0(lean_object* v___x_6498_, lean_object* v___y_6499_, lean_object* v___y_6500_, lean_object* v___y_6501_, lean_object* v___y_6502_){
_start:
{
lean_object* v___x_6504_; 
v___x_6504_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6504_, 0, v___x_6498_);
return v___x_6504_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___lam__0___boxed(lean_object* v___x_6505_, lean_object* v___y_6506_, lean_object* v___y_6507_, lean_object* v___y_6508_, lean_object* v___y_6509_, lean_object* v___y_6510_){
_start:
{
lean_object* v_res_6511_; 
v_res_6511_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___lam__0(v___x_6505_, v___y_6506_, v___y_6507_, v___y_6508_, v___y_6509_);
lean_dec(v___y_6509_);
lean_dec_ref(v___y_6508_);
lean_dec(v___y_6507_);
lean_dec_ref(v___y_6506_);
return v_res_6511_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__5___redArg(size_t v_sz_6512_, size_t v_i_6513_, lean_object* v_bs_6514_, lean_object* v___y_6515_, lean_object* v___y_6516_, lean_object* v___y_6517_){
_start:
{
uint8_t v___x_6519_; 
v___x_6519_ = lean_usize_dec_lt(v_i_6513_, v_sz_6512_);
if (v___x_6519_ == 0)
{
lean_object* v___x_6520_; 
v___x_6520_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6520_, 0, v_bs_6514_);
return v___x_6520_;
}
else
{
lean_object* v_v_6521_; lean_object* v___x_6522_; lean_object* v_bs_x27_6523_; lean_object* v___x_6524_; lean_object* v___x_6525_; 
v_v_6521_ = lean_array_uget(v_bs_6514_, v_i_6513_);
v___x_6522_ = lean_unsigned_to_nat(0u);
v_bs_x27_6523_ = lean_array_uset(v_bs_6514_, v_i_6513_, v___x_6522_);
v___x_6524_ = l_Lean_Expr_fvarId_x21(v_v_6521_);
lean_dec(v_v_6521_);
v___x_6525_ = l_Lean_FVarId_getUserName___redArg(v___x_6524_, v___y_6515_, v___y_6516_, v___y_6517_);
if (lean_obj_tag(v___x_6525_) == 0)
{
lean_object* v_a_6526_; size_t v___x_6527_; size_t v___x_6528_; lean_object* v___x_6529_; 
v_a_6526_ = lean_ctor_get(v___x_6525_, 0);
lean_inc(v_a_6526_);
lean_dec_ref_known(v___x_6525_, 1);
v___x_6527_ = ((size_t)1ULL);
v___x_6528_ = lean_usize_add(v_i_6513_, v___x_6527_);
v___x_6529_ = lean_array_uset(v_bs_x27_6523_, v_i_6513_, v_a_6526_);
v_i_6513_ = v___x_6528_;
v_bs_6514_ = v___x_6529_;
goto _start;
}
else
{
lean_object* v_a_6531_; lean_object* v___x_6533_; uint8_t v_isShared_6534_; uint8_t v_isSharedCheck_6538_; 
lean_dec_ref(v_bs_x27_6523_);
v_a_6531_ = lean_ctor_get(v___x_6525_, 0);
v_isSharedCheck_6538_ = !lean_is_exclusive(v___x_6525_);
if (v_isSharedCheck_6538_ == 0)
{
v___x_6533_ = v___x_6525_;
v_isShared_6534_ = v_isSharedCheck_6538_;
goto v_resetjp_6532_;
}
else
{
lean_inc(v_a_6531_);
lean_dec(v___x_6525_);
v___x_6533_ = lean_box(0);
v_isShared_6534_ = v_isSharedCheck_6538_;
goto v_resetjp_6532_;
}
v_resetjp_6532_:
{
lean_object* v___x_6536_; 
if (v_isShared_6534_ == 0)
{
v___x_6536_ = v___x_6533_;
goto v_reusejp_6535_;
}
else
{
lean_object* v_reuseFailAlloc_6537_; 
v_reuseFailAlloc_6537_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6537_, 0, v_a_6531_);
v___x_6536_ = v_reuseFailAlloc_6537_;
goto v_reusejp_6535_;
}
v_reusejp_6535_:
{
return v___x_6536_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__5___redArg___boxed(lean_object* v_sz_6539_, lean_object* v_i_6540_, lean_object* v_bs_6541_, lean_object* v___y_6542_, lean_object* v___y_6543_, lean_object* v___y_6544_, lean_object* v___y_6545_){
_start:
{
size_t v_sz_boxed_6546_; size_t v_i_boxed_6547_; lean_object* v_res_6548_; 
v_sz_boxed_6546_ = lean_unbox_usize(v_sz_6539_);
lean_dec(v_sz_6539_);
v_i_boxed_6547_ = lean_unbox_usize(v_i_6540_);
lean_dec(v_i_6540_);
v_res_6548_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__5___redArg(v_sz_boxed_6546_, v_i_boxed_6547_, v_bs_6541_, v___y_6542_, v___y_6543_, v___y_6544_);
lean_dec(v___y_6544_);
lean_dec_ref(v___y_6543_);
lean_dec_ref(v___y_6542_);
return v_res_6548_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___lam__3(lean_object* v_xs_6549_, lean_object* v_x_6550_, lean_object* v___y_6551_, lean_object* v___y_6552_, lean_object* v___y_6553_, lean_object* v___y_6554_){
_start:
{
size_t v_sz_6556_; size_t v___x_6557_; lean_object* v___x_6558_; 
v_sz_6556_ = lean_array_size(v_xs_6549_);
v___x_6557_ = ((size_t)0ULL);
v___x_6558_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__5___redArg(v_sz_6556_, v___x_6557_, v_xs_6549_, v___y_6551_, v___y_6553_, v___y_6554_);
return v___x_6558_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___lam__3___boxed(lean_object* v_xs_6559_, lean_object* v_x_6560_, lean_object* v___y_6561_, lean_object* v___y_6562_, lean_object* v___y_6563_, lean_object* v___y_6564_, lean_object* v___y_6565_){
_start:
{
lean_object* v_res_6566_; 
v_res_6566_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___lam__3(v_xs_6559_, v_x_6560_, v___y_6561_, v___y_6562_, v___y_6563_, v___y_6564_);
lean_dec(v___y_6564_);
lean_dec_ref(v___y_6563_);
lean_dec(v___y_6562_);
lean_dec_ref(v___y_6561_);
lean_dec_ref(v_x_6560_);
return v_res_6566_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___lam__5(lean_object* v___x_6567_, lean_object* v___x_6568_, lean_object* v___f_6569_, uint8_t v___x_6570_, lean_object* v_fst_6571_, lean_object* v___x_6572_, lean_object* v___x_6573_, lean_object* v___x_6574_, lean_object* v___y_6575_, lean_object* v___y_6576_, lean_object* v___y_6577_, lean_object* v___y_6578_){
_start:
{
lean_object* v___x_6580_; 
v___x_6580_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_MatcherApp_refineThrough_spec__1___redArg(v___x_6567_, v___x_6568_, v___f_6569_, v___x_6570_, v___x_6570_, v___y_6575_, v___y_6576_, v___y_6577_, v___y_6578_);
if (lean_obj_tag(v___x_6580_) == 0)
{
lean_object* v_a_6581_; lean_object* v___x_6583_; uint8_t v_isShared_6584_; uint8_t v_isSharedCheck_6593_; 
v_a_6581_ = lean_ctor_get(v___x_6580_, 0);
v_isSharedCheck_6593_ = !lean_is_exclusive(v___x_6580_);
if (v_isSharedCheck_6593_ == 0)
{
v___x_6583_ = v___x_6580_;
v_isShared_6584_ = v_isSharedCheck_6593_;
goto v_resetjp_6582_;
}
else
{
lean_inc(v_a_6581_);
lean_dec(v___x_6580_);
v___x_6583_ = lean_box(0);
v_isShared_6584_ = v_isSharedCheck_6593_;
goto v_resetjp_6582_;
}
v_resetjp_6582_:
{
lean_object* v___x_6585_; lean_object* v___x_6586_; lean_object* v___x_6587_; lean_object* v___x_6588_; lean_object* v___x_6589_; lean_object* v___x_6591_; 
v___x_6585_ = lean_array_push(v_fst_6571_, v_a_6581_);
v___x_6586_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6586_, 0, v___x_6572_);
lean_ctor_set(v___x_6586_, 1, v___x_6573_);
v___x_6587_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6587_, 0, v___x_6574_);
lean_ctor_set(v___x_6587_, 1, v___x_6586_);
v___x_6588_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6588_, 0, v___x_6585_);
lean_ctor_set(v___x_6588_, 1, v___x_6587_);
v___x_6589_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6589_, 0, v___x_6588_);
if (v_isShared_6584_ == 0)
{
lean_ctor_set(v___x_6583_, 0, v___x_6589_);
v___x_6591_ = v___x_6583_;
goto v_reusejp_6590_;
}
else
{
lean_object* v_reuseFailAlloc_6592_; 
v_reuseFailAlloc_6592_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6592_, 0, v___x_6589_);
v___x_6591_ = v_reuseFailAlloc_6592_;
goto v_reusejp_6590_;
}
v_reusejp_6590_:
{
return v___x_6591_;
}
}
}
else
{
lean_object* v_a_6594_; lean_object* v___x_6596_; uint8_t v_isShared_6597_; uint8_t v_isSharedCheck_6601_; 
lean_dec_ref(v___x_6574_);
lean_dec_ref(v___x_6573_);
lean_dec_ref(v___x_6572_);
lean_dec(v_fst_6571_);
v_a_6594_ = lean_ctor_get(v___x_6580_, 0);
v_isSharedCheck_6601_ = !lean_is_exclusive(v___x_6580_);
if (v_isSharedCheck_6601_ == 0)
{
v___x_6596_ = v___x_6580_;
v_isShared_6597_ = v_isSharedCheck_6601_;
goto v_resetjp_6595_;
}
else
{
lean_inc(v_a_6594_);
lean_dec(v___x_6580_);
v___x_6596_ = lean_box(0);
v_isShared_6597_ = v_isSharedCheck_6601_;
goto v_resetjp_6595_;
}
v_resetjp_6595_:
{
lean_object* v___x_6599_; 
if (v_isShared_6597_ == 0)
{
v___x_6599_ = v___x_6596_;
goto v_reusejp_6598_;
}
else
{
lean_object* v_reuseFailAlloc_6600_; 
v_reuseFailAlloc_6600_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6600_, 0, v_a_6594_);
v___x_6599_ = v_reuseFailAlloc_6600_;
goto v_reusejp_6598_;
}
v_reusejp_6598_:
{
return v___x_6599_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___lam__5___boxed(lean_object* v___x_6602_, lean_object* v___x_6603_, lean_object* v___f_6604_, lean_object* v___x_6605_, lean_object* v_fst_6606_, lean_object* v___x_6607_, lean_object* v___x_6608_, lean_object* v___x_6609_, lean_object* v___y_6610_, lean_object* v___y_6611_, lean_object* v___y_6612_, lean_object* v___y_6613_, lean_object* v___y_6614_){
_start:
{
uint8_t v___x_36020__boxed_6615_; lean_object* v_res_6616_; 
v___x_36020__boxed_6615_ = lean_unbox(v___x_6605_);
v_res_6616_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___lam__5(v___x_6602_, v___x_6603_, v___f_6604_, v___x_36020__boxed_6615_, v_fst_6606_, v___x_6607_, v___x_6608_, v___x_6609_, v___y_6610_, v___y_6611_, v___y_6612_, v___y_6613_);
lean_dec(v___y_6613_);
lean_dec_ref(v___y_6612_);
lean_dec(v___y_6611_);
lean_dec_ref(v___y_6610_);
return v_res_6616_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_withUserNames___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__9___redArg(lean_object* v_fvars_6617_, lean_object* v_names_6618_, lean_object* v_k_6619_, lean_object* v___y_6620_, lean_object* v___y_6621_, lean_object* v___y_6622_, lean_object* v___y_6623_){
_start:
{
lean_object* v___x_6625_; 
v___x_6625_ = l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_withUserNamesImpl___redArg(v_fvars_6617_, v_names_6618_, v_k_6619_, v___y_6620_, v___y_6621_, v___y_6622_, v___y_6623_);
if (lean_obj_tag(v___x_6625_) == 0)
{
lean_object* v_a_6626_; lean_object* v___x_6628_; uint8_t v_isShared_6629_; uint8_t v_isSharedCheck_6633_; 
v_a_6626_ = lean_ctor_get(v___x_6625_, 0);
v_isSharedCheck_6633_ = !lean_is_exclusive(v___x_6625_);
if (v_isSharedCheck_6633_ == 0)
{
v___x_6628_ = v___x_6625_;
v_isShared_6629_ = v_isSharedCheck_6633_;
goto v_resetjp_6627_;
}
else
{
lean_inc(v_a_6626_);
lean_dec(v___x_6625_);
v___x_6628_ = lean_box(0);
v_isShared_6629_ = v_isSharedCheck_6633_;
goto v_resetjp_6627_;
}
v_resetjp_6627_:
{
lean_object* v___x_6631_; 
if (v_isShared_6629_ == 0)
{
v___x_6631_ = v___x_6628_;
goto v_reusejp_6630_;
}
else
{
lean_object* v_reuseFailAlloc_6632_; 
v_reuseFailAlloc_6632_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6632_, 0, v_a_6626_);
v___x_6631_ = v_reuseFailAlloc_6632_;
goto v_reusejp_6630_;
}
v_reusejp_6630_:
{
return v___x_6631_;
}
}
}
else
{
lean_object* v_a_6634_; lean_object* v___x_6636_; uint8_t v_isShared_6637_; uint8_t v_isSharedCheck_6641_; 
v_a_6634_ = lean_ctor_get(v___x_6625_, 0);
v_isSharedCheck_6641_ = !lean_is_exclusive(v___x_6625_);
if (v_isSharedCheck_6641_ == 0)
{
v___x_6636_ = v___x_6625_;
v_isShared_6637_ = v_isSharedCheck_6641_;
goto v_resetjp_6635_;
}
else
{
lean_inc(v_a_6634_);
lean_dec(v___x_6625_);
v___x_6636_ = lean_box(0);
v_isShared_6637_ = v_isSharedCheck_6641_;
goto v_resetjp_6635_;
}
v_resetjp_6635_:
{
lean_object* v___x_6639_; 
if (v_isShared_6637_ == 0)
{
v___x_6639_ = v___x_6636_;
goto v_reusejp_6638_;
}
else
{
lean_object* v_reuseFailAlloc_6640_; 
v_reuseFailAlloc_6640_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6640_, 0, v_a_6634_);
v___x_6639_ = v_reuseFailAlloc_6640_;
goto v_reusejp_6638_;
}
v_reusejp_6638_:
{
return v___x_6639_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_withUserNames___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__9___redArg___boxed(lean_object* v_fvars_6642_, lean_object* v_names_6643_, lean_object* v_k_6644_, lean_object* v___y_6645_, lean_object* v___y_6646_, lean_object* v___y_6647_, lean_object* v___y_6648_, lean_object* v___y_6649_){
_start:
{
lean_object* v_res_6650_; 
v_res_6650_ = l_Lean_Meta_MatcherApp_withUserNames___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__9___redArg(v_fvars_6642_, v_names_6643_, v_k_6644_, v___y_6645_, v___y_6646_, v___y_6647_, v___y_6648_);
lean_dec(v___y_6648_);
lean_dec_ref(v___y_6647_);
lean_dec(v___y_6646_);
lean_dec_ref(v___y_6645_);
lean_dec_ref(v_names_6643_);
lean_dec_ref(v_fvars_6642_);
return v_res_6650_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___lam__1(lean_object* v___x_6651_, lean_object* v_xs_6652_, lean_object* v_remaining_x27_6653_, lean_object* v_ys4_6654_, lean_object* v_onAlt_6655_, lean_object* v_a_6656_, lean_object* v_altType_6657_, uint8_t v___x_6658_, uint8_t v___x_6659_, lean_object* v___y_6660_, lean_object* v___y_6661_, lean_object* v___y_6662_, lean_object* v___y_6663_){
_start:
{
lean_object* v___x_6665_; 
v___x_6665_ = l_Lean_Meta_instantiateLambda(v___x_6651_, v_xs_6652_, v___y_6660_, v___y_6661_, v___y_6662_, v___y_6663_);
if (lean_obj_tag(v___x_6665_) == 0)
{
lean_object* v_a_6666_; lean_object* v___x_6667_; lean_object* v___x_6668_; 
v_a_6666_ = lean_ctor_get(v___x_6665_, 0);
lean_inc(v_a_6666_);
lean_dec_ref_known(v___x_6665_, 1);
lean_inc_ref(v_ys4_6654_);
lean_inc_ref(v_remaining_x27_6653_);
lean_inc_ref_n(v_xs_6652_, 2);
v___x_6667_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_6667_, 0, v_xs_6652_);
lean_ctor_set(v___x_6667_, 1, v_xs_6652_);
lean_ctor_set(v___x_6667_, 2, v_remaining_x27_6653_);
lean_ctor_set(v___x_6667_, 3, v_remaining_x27_6653_);
lean_ctor_set(v___x_6667_, 4, v_ys4_6654_);
lean_inc(v___y_6663_);
lean_inc_ref(v___y_6662_);
lean_inc(v___y_6661_);
lean_inc_ref(v___y_6660_);
v___x_6668_ = lean_apply_9(v_onAlt_6655_, v_a_6656_, v_altType_6657_, v___x_6667_, v_a_6666_, v___y_6660_, v___y_6661_, v___y_6662_, v___y_6663_, lean_box(0));
if (lean_obj_tag(v___x_6668_) == 0)
{
lean_object* v_a_6669_; lean_object* v___x_6670_; uint8_t v___x_6671_; lean_object* v___x_6672_; 
v_a_6669_ = lean_ctor_get(v___x_6668_, 0);
lean_inc(v_a_6669_);
lean_dec_ref_known(v___x_6668_, 1);
v___x_6670_ = l_Array_append___redArg(v_xs_6652_, v_ys4_6654_);
lean_dec_ref(v_ys4_6654_);
v___x_6671_ = 1;
v___x_6672_ = l_Lean_Meta_mkLambdaFVars(v___x_6670_, v_a_6669_, v___x_6658_, v___x_6659_, v___x_6658_, v___x_6659_, v___x_6671_, v___y_6660_, v___y_6661_, v___y_6662_, v___y_6663_);
lean_dec(v___y_6663_);
lean_dec_ref(v___y_6662_);
lean_dec(v___y_6661_);
lean_dec_ref(v___y_6660_);
lean_dec_ref(v___x_6670_);
return v___x_6672_;
}
else
{
lean_dec(v___y_6663_);
lean_dec_ref(v___y_6662_);
lean_dec(v___y_6661_);
lean_dec_ref(v___y_6660_);
lean_dec_ref(v_ys4_6654_);
lean_dec_ref(v_xs_6652_);
return v___x_6668_;
}
}
else
{
lean_dec(v___y_6663_);
lean_dec_ref(v___y_6662_);
lean_dec(v___y_6661_);
lean_dec_ref(v___y_6660_);
lean_dec_ref(v_altType_6657_);
lean_dec(v_a_6656_);
lean_dec_ref(v_onAlt_6655_);
lean_dec_ref(v_ys4_6654_);
lean_dec_ref(v_remaining_x27_6653_);
lean_dec_ref(v_xs_6652_);
return v___x_6665_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___lam__1___boxed(lean_object* v___x_6673_, lean_object* v_xs_6674_, lean_object* v_remaining_x27_6675_, lean_object* v_ys4_6676_, lean_object* v_onAlt_6677_, lean_object* v_a_6678_, lean_object* v_altType_6679_, lean_object* v___x_6680_, lean_object* v___x_6681_, lean_object* v___y_6682_, lean_object* v___y_6683_, lean_object* v___y_6684_, lean_object* v___y_6685_, lean_object* v___y_6686_){
_start:
{
uint8_t v___x_36147__boxed_6687_; uint8_t v___x_36148__boxed_6688_; lean_object* v_res_6689_; 
v___x_36147__boxed_6687_ = lean_unbox(v___x_6680_);
v___x_36148__boxed_6688_ = lean_unbox(v___x_6681_);
v_res_6689_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___lam__1(v___x_6673_, v_xs_6674_, v_remaining_x27_6675_, v_ys4_6676_, v_onAlt_6677_, v_a_6678_, v_altType_6679_, v___x_36147__boxed_6687_, v___x_36148__boxed_6688_, v___y_6682_, v___y_6683_, v___y_6684_, v___y_6685_);
return v_res_6689_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___lam__2(lean_object* v___x_6690_, lean_object* v_xs_6691_, lean_object* v_remaining_x27_6692_, lean_object* v_onAlt_6693_, lean_object* v_a_6694_, uint8_t v___x_6695_, uint8_t v___x_6696_, lean_object* v___f_6697_, lean_object* v_ys4_6698_, lean_object* v_altType_6699_, lean_object* v___y_6700_, lean_object* v___y_6701_, lean_object* v___y_6702_, lean_object* v___y_6703_){
_start:
{
lean_object* v___x_6705_; lean_object* v___x_6706_; lean_object* v___f_6707_; lean_object* v___x_6708_; 
v___x_6705_ = lean_box(v___x_6695_);
v___x_6706_ = lean_box(v___x_6696_);
lean_inc_ref(v_xs_6691_);
lean_inc_ref(v___x_6690_);
v___f_6707_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___lam__1___boxed), 14, 9);
lean_closure_set(v___f_6707_, 0, v___x_6690_);
lean_closure_set(v___f_6707_, 1, v_xs_6691_);
lean_closure_set(v___f_6707_, 2, v_remaining_x27_6692_);
lean_closure_set(v___f_6707_, 3, v_ys4_6698_);
lean_closure_set(v___f_6707_, 4, v_onAlt_6693_);
lean_closure_set(v___f_6707_, 5, v_a_6694_);
lean_closure_set(v___f_6707_, 6, v_altType_6699_);
lean_closure_set(v___f_6707_, 7, v___x_6705_);
lean_closure_set(v___f_6707_, 8, v___x_6706_);
v___x_6708_ = l_Lean_Meta_lambdaTelescope___at___00Lean_Meta_MatcherApp_addArg_spec__1___redArg(v___x_6690_, v___f_6697_, v___x_6695_, v___y_6700_, v___y_6701_, v___y_6702_, v___y_6703_);
if (lean_obj_tag(v___x_6708_) == 0)
{
lean_object* v_a_6709_; lean_object* v___x_6710_; 
v_a_6709_ = lean_ctor_get(v___x_6708_, 0);
lean_inc(v_a_6709_);
lean_dec_ref_known(v___x_6708_, 1);
v___x_6710_ = l_Lean_Meta_MatcherApp_withUserNames___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__9___redArg(v_xs_6691_, v_a_6709_, v___f_6707_, v___y_6700_, v___y_6701_, v___y_6702_, v___y_6703_);
lean_dec(v_a_6709_);
lean_dec_ref(v_xs_6691_);
return v___x_6710_;
}
else
{
lean_object* v_a_6711_; lean_object* v___x_6713_; uint8_t v_isShared_6714_; uint8_t v_isSharedCheck_6718_; 
lean_dec_ref(v___f_6707_);
lean_dec_ref(v_xs_6691_);
v_a_6711_ = lean_ctor_get(v___x_6708_, 0);
v_isSharedCheck_6718_ = !lean_is_exclusive(v___x_6708_);
if (v_isSharedCheck_6718_ == 0)
{
v___x_6713_ = v___x_6708_;
v_isShared_6714_ = v_isSharedCheck_6718_;
goto v_resetjp_6712_;
}
else
{
lean_inc(v_a_6711_);
lean_dec(v___x_6708_);
v___x_6713_ = lean_box(0);
v_isShared_6714_ = v_isSharedCheck_6718_;
goto v_resetjp_6712_;
}
v_resetjp_6712_:
{
lean_object* v___x_6716_; 
if (v_isShared_6714_ == 0)
{
v___x_6716_ = v___x_6713_;
goto v_reusejp_6715_;
}
else
{
lean_object* v_reuseFailAlloc_6717_; 
v_reuseFailAlloc_6717_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6717_, 0, v_a_6711_);
v___x_6716_ = v_reuseFailAlloc_6717_;
goto v_reusejp_6715_;
}
v_reusejp_6715_:
{
return v___x_6716_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___lam__2___boxed(lean_object* v___x_6719_, lean_object* v_xs_6720_, lean_object* v_remaining_x27_6721_, lean_object* v_onAlt_6722_, lean_object* v_a_6723_, lean_object* v___x_6724_, lean_object* v___x_6725_, lean_object* v___f_6726_, lean_object* v_ys4_6727_, lean_object* v_altType_6728_, lean_object* v___y_6729_, lean_object* v___y_6730_, lean_object* v___y_6731_, lean_object* v___y_6732_, lean_object* v___y_6733_){
_start:
{
uint8_t v___x_36189__boxed_6734_; uint8_t v___x_36190__boxed_6735_; lean_object* v_res_6736_; 
v___x_36189__boxed_6734_ = lean_unbox(v___x_6724_);
v___x_36190__boxed_6735_ = lean_unbox(v___x_6725_);
v_res_6736_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___lam__2(v___x_6719_, v_xs_6720_, v_remaining_x27_6721_, v_onAlt_6722_, v_a_6723_, v___x_36189__boxed_6734_, v___x_36190__boxed_6735_, v___f_6726_, v_ys4_6727_, v_altType_6728_, v___y_6729_, v___y_6730_, v___y_6731_, v___y_6732_);
lean_dec(v___y_6732_);
lean_dec_ref(v___y_6731_);
lean_dec(v___y_6730_);
lean_dec_ref(v___y_6729_);
return v_res_6736_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___lam__4(lean_object* v___x_6737_, lean_object* v_remaining_x27_6738_, lean_object* v_onAlt_6739_, lean_object* v_a_6740_, uint8_t v___x_6741_, uint8_t v___x_6742_, lean_object* v___f_6743_, lean_object* v_extraEqualities_6744_, lean_object* v_xs_6745_, lean_object* v_altType_6746_, lean_object* v___y_6747_, lean_object* v___y_6748_, lean_object* v___y_6749_, lean_object* v___y_6750_){
_start:
{
lean_object* v___x_6752_; lean_object* v___x_6753_; lean_object* v___f_6754_; lean_object* v___x_6755_; lean_object* v___x_6756_; 
v___x_6752_ = lean_box(v___x_6741_);
v___x_6753_ = lean_box(v___x_6742_);
v___f_6754_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___lam__2___boxed), 15, 8);
lean_closure_set(v___f_6754_, 0, v___x_6737_);
lean_closure_set(v___f_6754_, 1, v_xs_6745_);
lean_closure_set(v___f_6754_, 2, v_remaining_x27_6738_);
lean_closure_set(v___f_6754_, 3, v_onAlt_6739_);
lean_closure_set(v___f_6754_, 4, v_a_6740_);
lean_closure_set(v___f_6754_, 5, v___x_6752_);
lean_closure_set(v___f_6754_, 6, v___x_6753_);
lean_closure_set(v___f_6754_, 7, v___f_6743_);
v___x_6755_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6755_, 0, v_extraEqualities_6744_);
v___x_6756_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_MatcherApp_refineThrough_spec__1___redArg(v_altType_6746_, v___x_6755_, v___f_6754_, v___x_6741_, v___x_6741_, v___y_6747_, v___y_6748_, v___y_6749_, v___y_6750_);
return v___x_6756_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___lam__4___boxed(lean_object* v___x_6757_, lean_object* v_remaining_x27_6758_, lean_object* v_onAlt_6759_, lean_object* v_a_6760_, lean_object* v___x_6761_, lean_object* v___x_6762_, lean_object* v___f_6763_, lean_object* v_extraEqualities_6764_, lean_object* v_xs_6765_, lean_object* v_altType_6766_, lean_object* v___y_6767_, lean_object* v___y_6768_, lean_object* v___y_6769_, lean_object* v___y_6770_, lean_object* v___y_6771_){
_start:
{
uint8_t v___x_36244__boxed_6772_; uint8_t v___x_36245__boxed_6773_; lean_object* v_res_6774_; 
v___x_36244__boxed_6772_ = lean_unbox(v___x_6761_);
v___x_36245__boxed_6773_ = lean_unbox(v___x_6762_);
v_res_6774_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___lam__4(v___x_6757_, v_remaining_x27_6758_, v_onAlt_6759_, v_a_6760_, v___x_36244__boxed_6772_, v___x_36245__boxed_6773_, v___f_6763_, v_extraEqualities_6764_, v_xs_6765_, v_altType_6766_, v___y_6767_, v___y_6768_, v___y_6769_, v___y_6770_);
lean_dec(v___y_6770_);
lean_dec_ref(v___y_6769_);
lean_dec(v___y_6768_);
lean_dec_ref(v___y_6767_);
return v_res_6774_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___usize(size_t v_upperBound_6776_, lean_object* v_onAlt_6777_, size_t v_extraEqualities_6778_, size_t v_a_6779_, lean_object* v_b_6780_, lean_object* v___y_6781_, lean_object* v___y_6782_, lean_object* v___y_6783_, lean_object* v___y_6784_){
_start:
{
lean_object* v_a_6786_; uint8_t v___x_6787_; 
v_a_6786_ = lean_usize_to_nat(v_a_6779_);
v___x_6787_ = lean_usize_dec_lt(v_a_6779_, v_upperBound_6776_);
if (v___x_6787_ == 0)
{
lean_object* v___x_6788_; 
lean_dec(v_a_6786_);
lean_dec_ref(v_onAlt_6777_);
v___x_6788_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6788_, 0, v_b_6780_);
return v___x_6788_;
}
else
{
lean_object* v_snd_6789_; lean_object* v_snd_6790_; lean_object* v_snd_6791_; lean_object* v_fst_6792_; lean_object* v___x_6794_; uint8_t v_isShared_6795_; uint8_t v_isSharedCheck_6924_; 
v_snd_6789_ = lean_ctor_get(v_b_6780_, 1);
lean_inc(v_snd_6789_);
v_snd_6790_ = lean_ctor_get(v_snd_6789_, 1);
lean_inc(v_snd_6790_);
v_snd_6791_ = lean_ctor_get(v_snd_6790_, 1);
lean_inc(v_snd_6791_);
v_fst_6792_ = lean_ctor_get(v_b_6780_, 0);
v_isSharedCheck_6924_ = !lean_is_exclusive(v_b_6780_);
if (v_isSharedCheck_6924_ == 0)
{
lean_object* v_unused_6925_; 
v_unused_6925_ = lean_ctor_get(v_b_6780_, 1);
lean_dec(v_unused_6925_);
v___x_6794_ = v_b_6780_;
v_isShared_6795_ = v_isSharedCheck_6924_;
goto v_resetjp_6793_;
}
else
{
lean_inc(v_fst_6792_);
lean_dec(v_b_6780_);
v___x_6794_ = lean_box(0);
v_isShared_6795_ = v_isSharedCheck_6924_;
goto v_resetjp_6793_;
}
v_resetjp_6793_:
{
lean_object* v_fst_6796_; lean_object* v___x_6798_; uint8_t v_isShared_6799_; uint8_t v_isSharedCheck_6922_; 
v_fst_6796_ = lean_ctor_get(v_snd_6789_, 0);
v_isSharedCheck_6922_ = !lean_is_exclusive(v_snd_6789_);
if (v_isSharedCheck_6922_ == 0)
{
lean_object* v_unused_6923_; 
v_unused_6923_ = lean_ctor_get(v_snd_6789_, 1);
lean_dec(v_unused_6923_);
v___x_6798_ = v_snd_6789_;
v_isShared_6799_ = v_isSharedCheck_6922_;
goto v_resetjp_6797_;
}
else
{
lean_inc(v_fst_6796_);
lean_dec(v_snd_6789_);
v___x_6798_ = lean_box(0);
v_isShared_6799_ = v_isSharedCheck_6922_;
goto v_resetjp_6797_;
}
v_resetjp_6797_:
{
lean_object* v_fst_6800_; lean_object* v___x_6802_; uint8_t v_isShared_6803_; uint8_t v_isSharedCheck_6920_; 
v_fst_6800_ = lean_ctor_get(v_snd_6790_, 0);
v_isSharedCheck_6920_ = !lean_is_exclusive(v_snd_6790_);
if (v_isSharedCheck_6920_ == 0)
{
lean_object* v_unused_6921_; 
v_unused_6921_ = lean_ctor_get(v_snd_6790_, 1);
lean_dec(v_unused_6921_);
v___x_6802_ = v_snd_6790_;
v_isShared_6803_ = v_isSharedCheck_6920_;
goto v_resetjp_6801_;
}
else
{
lean_inc(v_fst_6800_);
lean_dec(v_snd_6790_);
v___x_6802_ = lean_box(0);
v_isShared_6803_ = v_isSharedCheck_6920_;
goto v_resetjp_6801_;
}
v_resetjp_6801_:
{
lean_object* v_array_6804_; lean_object* v_start_6805_; lean_object* v_stop_6806_; lean_object* v___y_6808_; uint8_t v___x_6831_; 
v_array_6804_ = lean_ctor_get(v_snd_6791_, 0);
v_start_6805_ = lean_ctor_get(v_snd_6791_, 1);
v_stop_6806_ = lean_ctor_get(v_snd_6791_, 2);
v___x_6831_ = lean_nat_dec_lt(v_start_6805_, v_stop_6806_);
if (v___x_6831_ == 0)
{
lean_object* v___x_6833_; 
lean_dec(v_a_6786_);
if (v_isShared_6803_ == 0)
{
v___x_6833_ = v___x_6802_;
goto v_reusejp_6832_;
}
else
{
lean_object* v_reuseFailAlloc_6842_; 
v_reuseFailAlloc_6842_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6842_, 0, v_fst_6800_);
lean_ctor_set(v_reuseFailAlloc_6842_, 1, v_snd_6791_);
v___x_6833_ = v_reuseFailAlloc_6842_;
goto v_reusejp_6832_;
}
v_reusejp_6832_:
{
lean_object* v___x_6835_; 
if (v_isShared_6799_ == 0)
{
lean_ctor_set(v___x_6798_, 1, v___x_6833_);
v___x_6835_ = v___x_6798_;
goto v_reusejp_6834_;
}
else
{
lean_object* v_reuseFailAlloc_6841_; 
v_reuseFailAlloc_6841_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6841_, 0, v_fst_6796_);
lean_ctor_set(v_reuseFailAlloc_6841_, 1, v___x_6833_);
v___x_6835_ = v_reuseFailAlloc_6841_;
goto v_reusejp_6834_;
}
v_reusejp_6834_:
{
lean_object* v___x_6837_; 
if (v_isShared_6795_ == 0)
{
lean_ctor_set(v___x_6794_, 1, v___x_6835_);
v___x_6837_ = v___x_6794_;
goto v_reusejp_6836_;
}
else
{
lean_object* v_reuseFailAlloc_6840_; 
v_reuseFailAlloc_6840_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6840_, 0, v_fst_6792_);
lean_ctor_set(v_reuseFailAlloc_6840_, 1, v___x_6835_);
v___x_6837_ = v_reuseFailAlloc_6840_;
goto v_reusejp_6836_;
}
v_reusejp_6836_:
{
lean_object* v___x_6838_; lean_object* v___f_6839_; 
v___x_6838_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6838_, 0, v___x_6837_);
v___f_6839_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___lam__0___boxed), 6, 1);
lean_closure_set(v___f_6839_, 0, v___x_6838_);
v___y_6808_ = v___f_6839_;
goto v___jp_6807_;
}
}
}
}
else
{
lean_object* v___x_6844_; uint8_t v_isShared_6845_; uint8_t v_isSharedCheck_6916_; 
lean_inc(v_stop_6806_);
lean_inc(v_start_6805_);
lean_inc_ref(v_array_6804_);
v_isSharedCheck_6916_ = !lean_is_exclusive(v_snd_6791_);
if (v_isSharedCheck_6916_ == 0)
{
lean_object* v_unused_6917_; lean_object* v_unused_6918_; lean_object* v_unused_6919_; 
v_unused_6917_ = lean_ctor_get(v_snd_6791_, 2);
lean_dec(v_unused_6917_);
v_unused_6918_ = lean_ctor_get(v_snd_6791_, 1);
lean_dec(v_unused_6918_);
v_unused_6919_ = lean_ctor_get(v_snd_6791_, 0);
lean_dec(v_unused_6919_);
v___x_6844_ = v_snd_6791_;
v_isShared_6845_ = v_isSharedCheck_6916_;
goto v_resetjp_6843_;
}
else
{
lean_dec(v_snd_6791_);
v___x_6844_ = lean_box(0);
v_isShared_6845_ = v_isSharedCheck_6916_;
goto v_resetjp_6843_;
}
v_resetjp_6843_:
{
lean_object* v_array_6846_; lean_object* v_start_6847_; lean_object* v_stop_6848_; lean_object* v___x_6849_; lean_object* v___x_6850_; lean_object* v___x_6851_; lean_object* v___x_6853_; 
v_array_6846_ = lean_ctor_get(v_fst_6800_, 0);
v_start_6847_ = lean_ctor_get(v_fst_6800_, 1);
v_stop_6848_ = lean_ctor_get(v_fst_6800_, 2);
v___x_6849_ = lean_array_fget(v_array_6804_, v_start_6805_);
v___x_6850_ = lean_unsigned_to_nat(1u);
v___x_6851_ = lean_nat_add(v_start_6805_, v___x_6850_);
lean_dec(v_start_6805_);
if (v_isShared_6845_ == 0)
{
lean_ctor_set(v___x_6844_, 1, v___x_6851_);
v___x_6853_ = v___x_6844_;
goto v_reusejp_6852_;
}
else
{
lean_object* v_reuseFailAlloc_6915_; 
v_reuseFailAlloc_6915_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_6915_, 0, v_array_6804_);
lean_ctor_set(v_reuseFailAlloc_6915_, 1, v___x_6851_);
lean_ctor_set(v_reuseFailAlloc_6915_, 2, v_stop_6806_);
v___x_6853_ = v_reuseFailAlloc_6915_;
goto v_reusejp_6852_;
}
v_reusejp_6852_:
{
uint8_t v___x_6854_; 
v___x_6854_ = lean_nat_dec_lt(v_start_6847_, v_stop_6848_);
if (v___x_6854_ == 0)
{
lean_object* v___x_6856_; 
lean_dec(v___x_6849_);
lean_dec(v_a_6786_);
if (v_isShared_6803_ == 0)
{
lean_ctor_set(v___x_6802_, 1, v___x_6853_);
v___x_6856_ = v___x_6802_;
goto v_reusejp_6855_;
}
else
{
lean_object* v_reuseFailAlloc_6865_; 
v_reuseFailAlloc_6865_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6865_, 0, v_fst_6800_);
lean_ctor_set(v_reuseFailAlloc_6865_, 1, v___x_6853_);
v___x_6856_ = v_reuseFailAlloc_6865_;
goto v_reusejp_6855_;
}
v_reusejp_6855_:
{
lean_object* v___x_6858_; 
if (v_isShared_6799_ == 0)
{
lean_ctor_set(v___x_6798_, 1, v___x_6856_);
v___x_6858_ = v___x_6798_;
goto v_reusejp_6857_;
}
else
{
lean_object* v_reuseFailAlloc_6864_; 
v_reuseFailAlloc_6864_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6864_, 0, v_fst_6796_);
lean_ctor_set(v_reuseFailAlloc_6864_, 1, v___x_6856_);
v___x_6858_ = v_reuseFailAlloc_6864_;
goto v_reusejp_6857_;
}
v_reusejp_6857_:
{
lean_object* v___x_6860_; 
if (v_isShared_6795_ == 0)
{
lean_ctor_set(v___x_6794_, 1, v___x_6858_);
v___x_6860_ = v___x_6794_;
goto v_reusejp_6859_;
}
else
{
lean_object* v_reuseFailAlloc_6863_; 
v_reuseFailAlloc_6863_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6863_, 0, v_fst_6792_);
lean_ctor_set(v_reuseFailAlloc_6863_, 1, v___x_6858_);
v___x_6860_ = v_reuseFailAlloc_6863_;
goto v_reusejp_6859_;
}
v_reusejp_6859_:
{
lean_object* v___x_6861_; lean_object* v___f_6862_; 
v___x_6861_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6861_, 0, v___x_6860_);
v___f_6862_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___lam__0___boxed), 6, 1);
lean_closure_set(v___f_6862_, 0, v___x_6861_);
v___y_6808_ = v___f_6862_;
goto v___jp_6807_;
}
}
}
}
else
{
lean_object* v___x_6867_; uint8_t v_isShared_6868_; uint8_t v_isSharedCheck_6911_; 
lean_inc(v_stop_6848_);
lean_inc(v_start_6847_);
lean_inc_ref(v_array_6846_);
v_isSharedCheck_6911_ = !lean_is_exclusive(v_fst_6800_);
if (v_isSharedCheck_6911_ == 0)
{
lean_object* v_unused_6912_; lean_object* v_unused_6913_; lean_object* v_unused_6914_; 
v_unused_6912_ = lean_ctor_get(v_fst_6800_, 2);
lean_dec(v_unused_6912_);
v_unused_6913_ = lean_ctor_get(v_fst_6800_, 1);
lean_dec(v_unused_6913_);
v_unused_6914_ = lean_ctor_get(v_fst_6800_, 0);
lean_dec(v_unused_6914_);
v___x_6867_ = v_fst_6800_;
v_isShared_6868_ = v_isSharedCheck_6911_;
goto v_resetjp_6866_;
}
else
{
lean_dec(v_fst_6800_);
v___x_6867_ = lean_box(0);
v_isShared_6868_ = v_isSharedCheck_6911_;
goto v_resetjp_6866_;
}
v_resetjp_6866_:
{
lean_object* v_array_6869_; lean_object* v_start_6870_; lean_object* v_stop_6871_; lean_object* v___x_6872_; lean_object* v___x_6873_; lean_object* v___x_6875_; 
v_array_6869_ = lean_ctor_get(v_fst_6796_, 0);
v_start_6870_ = lean_ctor_get(v_fst_6796_, 1);
v_stop_6871_ = lean_ctor_get(v_fst_6796_, 2);
v___x_6872_ = lean_array_fget(v_array_6846_, v_start_6847_);
v___x_6873_ = lean_nat_add(v_start_6847_, v___x_6850_);
lean_dec(v_start_6847_);
if (v_isShared_6868_ == 0)
{
lean_ctor_set(v___x_6867_, 1, v___x_6873_);
v___x_6875_ = v___x_6867_;
goto v_reusejp_6874_;
}
else
{
lean_object* v_reuseFailAlloc_6910_; 
v_reuseFailAlloc_6910_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_6910_, 0, v_array_6846_);
lean_ctor_set(v_reuseFailAlloc_6910_, 1, v___x_6873_);
lean_ctor_set(v_reuseFailAlloc_6910_, 2, v_stop_6848_);
v___x_6875_ = v_reuseFailAlloc_6910_;
goto v_reusejp_6874_;
}
v_reusejp_6874_:
{
uint8_t v___x_6876_; 
v___x_6876_ = lean_nat_dec_lt(v_start_6870_, v_stop_6871_);
if (v___x_6876_ == 0)
{
lean_object* v___x_6878_; 
lean_dec(v___x_6872_);
lean_dec(v___x_6849_);
lean_dec(v_a_6786_);
if (v_isShared_6803_ == 0)
{
lean_ctor_set(v___x_6802_, 1, v___x_6853_);
lean_ctor_set(v___x_6802_, 0, v___x_6875_);
v___x_6878_ = v___x_6802_;
goto v_reusejp_6877_;
}
else
{
lean_object* v_reuseFailAlloc_6887_; 
v_reuseFailAlloc_6887_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6887_, 0, v___x_6875_);
lean_ctor_set(v_reuseFailAlloc_6887_, 1, v___x_6853_);
v___x_6878_ = v_reuseFailAlloc_6887_;
goto v_reusejp_6877_;
}
v_reusejp_6877_:
{
lean_object* v___x_6880_; 
if (v_isShared_6799_ == 0)
{
lean_ctor_set(v___x_6798_, 1, v___x_6878_);
v___x_6880_ = v___x_6798_;
goto v_reusejp_6879_;
}
else
{
lean_object* v_reuseFailAlloc_6886_; 
v_reuseFailAlloc_6886_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6886_, 0, v_fst_6796_);
lean_ctor_set(v_reuseFailAlloc_6886_, 1, v___x_6878_);
v___x_6880_ = v_reuseFailAlloc_6886_;
goto v_reusejp_6879_;
}
v_reusejp_6879_:
{
lean_object* v___x_6882_; 
if (v_isShared_6795_ == 0)
{
lean_ctor_set(v___x_6794_, 1, v___x_6880_);
v___x_6882_ = v___x_6794_;
goto v_reusejp_6881_;
}
else
{
lean_object* v_reuseFailAlloc_6885_; 
v_reuseFailAlloc_6885_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6885_, 0, v_fst_6792_);
lean_ctor_set(v_reuseFailAlloc_6885_, 1, v___x_6880_);
v___x_6882_ = v_reuseFailAlloc_6885_;
goto v_reusejp_6881_;
}
v_reusejp_6881_:
{
lean_object* v___x_6883_; lean_object* v___f_6884_; 
v___x_6883_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6883_, 0, v___x_6882_);
v___f_6884_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___lam__0___boxed), 6, 1);
lean_closure_set(v___f_6884_, 0, v___x_6883_);
v___y_6808_ = v___f_6884_;
goto v___jp_6807_;
}
}
}
}
else
{
lean_object* v___x_6889_; uint8_t v_isShared_6890_; uint8_t v_isSharedCheck_6906_; 
lean_inc(v_stop_6871_);
lean_inc(v_start_6870_);
lean_inc_ref(v_array_6869_);
lean_del_object(v___x_6802_);
lean_del_object(v___x_6798_);
lean_del_object(v___x_6794_);
v_isSharedCheck_6906_ = !lean_is_exclusive(v_fst_6796_);
if (v_isSharedCheck_6906_ == 0)
{
lean_object* v_unused_6907_; lean_object* v_unused_6908_; lean_object* v_unused_6909_; 
v_unused_6907_ = lean_ctor_get(v_fst_6796_, 2);
lean_dec(v_unused_6907_);
v_unused_6908_ = lean_ctor_get(v_fst_6796_, 1);
lean_dec(v_unused_6908_);
v_unused_6909_ = lean_ctor_get(v_fst_6796_, 0);
lean_dec(v_unused_6909_);
v___x_6889_ = v_fst_6796_;
v_isShared_6890_ = v_isSharedCheck_6906_;
goto v_resetjp_6888_;
}
else
{
lean_dec(v_fst_6796_);
v___x_6889_ = lean_box(0);
v_isShared_6890_ = v_isSharedCheck_6906_;
goto v_resetjp_6888_;
}
v_resetjp_6888_:
{
lean_object* v_extraEqualities_6891_; lean_object* v___f_6892_; uint8_t v___x_6893_; lean_object* v_remaining_x27_6894_; lean_object* v___x_6895_; lean_object* v___x_6896_; lean_object* v___x_6897_; lean_object* v___f_6898_; lean_object* v___x_6899_; lean_object* v___x_6901_; 
v_extraEqualities_6891_ = lean_usize_to_nat(v_extraEqualities_6778_);
v___f_6892_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___usize___closed__0));
v___x_6893_ = 0;
v_remaining_x27_6894_ = ((lean_object*)(l_Lean_Meta_MatcherApp_refineThrough___lam__0___closed__0));
v___x_6895_ = lean_array_fget_borrowed(v_array_6869_, v_start_6870_);
v___x_6896_ = lean_box(v___x_6893_);
v___x_6897_ = lean_box(v___x_6876_);
lean_inc_ref(v_onAlt_6777_);
lean_inc(v___x_6895_);
v___f_6898_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___lam__4___boxed), 15, 8);
lean_closure_set(v___f_6898_, 0, v___x_6895_);
lean_closure_set(v___f_6898_, 1, v_remaining_x27_6894_);
lean_closure_set(v___f_6898_, 2, v_onAlt_6777_);
lean_closure_set(v___f_6898_, 3, v_a_6786_);
lean_closure_set(v___f_6898_, 4, v___x_6896_);
lean_closure_set(v___f_6898_, 5, v___x_6897_);
lean_closure_set(v___f_6898_, 6, v___f_6892_);
lean_closure_set(v___f_6898_, 7, v_extraEqualities_6891_);
v___x_6899_ = lean_nat_add(v_start_6870_, v___x_6850_);
lean_dec(v_start_6870_);
if (v_isShared_6890_ == 0)
{
lean_ctor_set(v___x_6889_, 1, v___x_6899_);
v___x_6901_ = v___x_6889_;
goto v_reusejp_6900_;
}
else
{
lean_object* v_reuseFailAlloc_6905_; 
v_reuseFailAlloc_6905_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_6905_, 0, v_array_6869_);
lean_ctor_set(v_reuseFailAlloc_6905_, 1, v___x_6899_);
lean_ctor_set(v_reuseFailAlloc_6905_, 2, v_stop_6871_);
v___x_6901_ = v_reuseFailAlloc_6905_;
goto v_reusejp_6900_;
}
v_reusejp_6900_:
{
lean_object* v___x_6902_; lean_object* v___x_6903_; lean_object* v___f_6904_; 
v___x_6902_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6902_, 0, v___x_6872_);
v___x_6903_ = lean_box(v___x_6893_);
v___f_6904_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___lam__5___boxed), 13, 8);
lean_closure_set(v___f_6904_, 0, v___x_6849_);
lean_closure_set(v___f_6904_, 1, v___x_6902_);
lean_closure_set(v___f_6904_, 2, v___f_6898_);
lean_closure_set(v___f_6904_, 3, v___x_6903_);
lean_closure_set(v___f_6904_, 4, v_fst_6792_);
lean_closure_set(v___f_6904_, 5, v___x_6875_);
lean_closure_set(v___f_6904_, 6, v___x_6853_);
lean_closure_set(v___f_6904_, 7, v___x_6901_);
v___y_6808_ = v___f_6904_;
goto v___jp_6807_;
}
}
}
}
}
}
}
}
}
v___jp_6807_:
{
lean_object* v___x_6809_; 
lean_inc(v___y_6784_);
lean_inc_ref(v___y_6783_);
lean_inc(v___y_6782_);
lean_inc_ref(v___y_6781_);
v___x_6809_ = lean_apply_5(v___y_6808_, v___y_6781_, v___y_6782_, v___y_6783_, v___y_6784_, lean_box(0));
if (lean_obj_tag(v___x_6809_) == 0)
{
lean_object* v_a_6810_; lean_object* v___x_6812_; uint8_t v_isShared_6813_; uint8_t v_isSharedCheck_6822_; 
v_a_6810_ = lean_ctor_get(v___x_6809_, 0);
v_isSharedCheck_6822_ = !lean_is_exclusive(v___x_6809_);
if (v_isSharedCheck_6822_ == 0)
{
v___x_6812_ = v___x_6809_;
v_isShared_6813_ = v_isSharedCheck_6822_;
goto v_resetjp_6811_;
}
else
{
lean_inc(v_a_6810_);
lean_dec(v___x_6809_);
v___x_6812_ = lean_box(0);
v_isShared_6813_ = v_isSharedCheck_6822_;
goto v_resetjp_6811_;
}
v_resetjp_6811_:
{
if (lean_obj_tag(v_a_6810_) == 0)
{
lean_object* v_a_6814_; lean_object* v___x_6816_; 
lean_dec_ref(v_onAlt_6777_);
v_a_6814_ = lean_ctor_get(v_a_6810_, 0);
lean_inc(v_a_6814_);
lean_dec_ref_known(v_a_6810_, 1);
if (v_isShared_6813_ == 0)
{
lean_ctor_set(v___x_6812_, 0, v_a_6814_);
v___x_6816_ = v___x_6812_;
goto v_reusejp_6815_;
}
else
{
lean_object* v_reuseFailAlloc_6817_; 
v_reuseFailAlloc_6817_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6817_, 0, v_a_6814_);
v___x_6816_ = v_reuseFailAlloc_6817_;
goto v_reusejp_6815_;
}
v_reusejp_6815_:
{
return v___x_6816_;
}
}
else
{
lean_object* v_a_6818_; size_t v___x_6819_; size_t v___x_6820_; 
lean_del_object(v___x_6812_);
v_a_6818_ = lean_ctor_get(v_a_6810_, 0);
lean_inc(v_a_6818_);
lean_dec_ref_known(v_a_6810_, 1);
v___x_6819_ = ((size_t)1ULL);
v___x_6820_ = lean_usize_add(v_a_6779_, v___x_6819_);
v_a_6779_ = v___x_6820_;
v_b_6780_ = v_a_6818_;
goto _start;
}
}
}
else
{
lean_object* v_a_6823_; lean_object* v___x_6825_; uint8_t v_isShared_6826_; uint8_t v_isSharedCheck_6830_; 
lean_dec_ref(v_onAlt_6777_);
v_a_6823_ = lean_ctor_get(v___x_6809_, 0);
v_isSharedCheck_6830_ = !lean_is_exclusive(v___x_6809_);
if (v_isSharedCheck_6830_ == 0)
{
v___x_6825_ = v___x_6809_;
v_isShared_6826_ = v_isSharedCheck_6830_;
goto v_resetjp_6824_;
}
else
{
lean_inc(v_a_6823_);
lean_dec(v___x_6809_);
v___x_6825_ = lean_box(0);
v_isShared_6826_ = v_isSharedCheck_6830_;
goto v_resetjp_6824_;
}
v_resetjp_6824_:
{
lean_object* v___x_6828_; 
if (v_isShared_6826_ == 0)
{
v___x_6828_ = v___x_6825_;
goto v_reusejp_6827_;
}
else
{
lean_object* v_reuseFailAlloc_6829_; 
v_reuseFailAlloc_6829_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6829_, 0, v_a_6823_);
v___x_6828_ = v_reuseFailAlloc_6829_;
goto v_reusejp_6827_;
}
v_reusejp_6827_:
{
return v___x_6828_;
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
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg(lean_object* v_upperBound_6926_, lean_object* v_onAlt_6927_, lean_object* v_extraEqualities_6928_, lean_object* v_a_6929_, lean_object* v_b_6930_, lean_object* v___y_6931_, lean_object* v___y_6932_, lean_object* v___y_6933_, lean_object* v___y_6934_){
_start:
{
uint8_t v___x_7075_; 
v___x_7075_ = lean_is_scalar(v_upperBound_6926_);
if (v___x_7075_ == 0)
{
goto v___jp_6936_;
}
else
{
uint8_t v___x_7076_; 
v___x_7076_ = lean_is_scalar(v_extraEqualities_6928_);
if (v___x_7076_ == 0)
{
goto v___jp_6936_;
}
else
{
uint8_t v___x_7077_; 
v___x_7077_ = lean_is_scalar(v_a_6929_);
if (v___x_7077_ == 0)
{
goto v___jp_6936_;
}
else
{
size_t v___x_7078_; size_t v___x_7079_; size_t v___x_7080_; lean_object* v___x_7081_; 
v___x_7078_ = lean_usize_of_nat(v_upperBound_6926_);
v___x_7079_ = lean_usize_of_nat(v_extraEqualities_6928_);
lean_dec(v_extraEqualities_6928_);
v___x_7080_ = lean_usize_of_nat(v_a_6929_);
lean_dec(v_a_6929_);
v___x_7081_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___usize(v___x_7078_, v_onAlt_6927_, v___x_7079_, v___x_7080_, v_b_6930_, v___y_6931_, v___y_6932_, v___y_6933_, v___y_6934_);
return v___x_7081_;
}
}
}
v___jp_6936_:
{
uint8_t v___x_6937_; 
v___x_6937_ = lean_nat_dec_lt(v_a_6929_, v_upperBound_6926_);
if (v___x_6937_ == 0)
{
lean_object* v___x_6938_; 
lean_dec(v_a_6929_);
lean_dec(v_extraEqualities_6928_);
lean_dec_ref(v_onAlt_6927_);
v___x_6938_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6938_, 0, v_b_6930_);
return v___x_6938_;
}
else
{
lean_object* v_snd_6939_; lean_object* v_snd_6940_; lean_object* v_snd_6941_; lean_object* v_fst_6942_; lean_object* v___x_6944_; uint8_t v_isShared_6945_; uint8_t v_isSharedCheck_7073_; 
v_snd_6939_ = lean_ctor_get(v_b_6930_, 1);
lean_inc(v_snd_6939_);
v_snd_6940_ = lean_ctor_get(v_snd_6939_, 1);
lean_inc(v_snd_6940_);
v_snd_6941_ = lean_ctor_get(v_snd_6940_, 1);
lean_inc(v_snd_6941_);
v_fst_6942_ = lean_ctor_get(v_b_6930_, 0);
v_isSharedCheck_7073_ = !lean_is_exclusive(v_b_6930_);
if (v_isSharedCheck_7073_ == 0)
{
lean_object* v_unused_7074_; 
v_unused_7074_ = lean_ctor_get(v_b_6930_, 1);
lean_dec(v_unused_7074_);
v___x_6944_ = v_b_6930_;
v_isShared_6945_ = v_isSharedCheck_7073_;
goto v_resetjp_6943_;
}
else
{
lean_inc(v_fst_6942_);
lean_dec(v_b_6930_);
v___x_6944_ = lean_box(0);
v_isShared_6945_ = v_isSharedCheck_7073_;
goto v_resetjp_6943_;
}
v_resetjp_6943_:
{
lean_object* v_fst_6946_; lean_object* v___x_6948_; uint8_t v_isShared_6949_; uint8_t v_isSharedCheck_7071_; 
v_fst_6946_ = lean_ctor_get(v_snd_6939_, 0);
v_isSharedCheck_7071_ = !lean_is_exclusive(v_snd_6939_);
if (v_isSharedCheck_7071_ == 0)
{
lean_object* v_unused_7072_; 
v_unused_7072_ = lean_ctor_get(v_snd_6939_, 1);
lean_dec(v_unused_7072_);
v___x_6948_ = v_snd_6939_;
v_isShared_6949_ = v_isSharedCheck_7071_;
goto v_resetjp_6947_;
}
else
{
lean_inc(v_fst_6946_);
lean_dec(v_snd_6939_);
v___x_6948_ = lean_box(0);
v_isShared_6949_ = v_isSharedCheck_7071_;
goto v_resetjp_6947_;
}
v_resetjp_6947_:
{
lean_object* v_fst_6950_; lean_object* v___x_6952_; uint8_t v_isShared_6953_; uint8_t v_isSharedCheck_7069_; 
v_fst_6950_ = lean_ctor_get(v_snd_6940_, 0);
v_isSharedCheck_7069_ = !lean_is_exclusive(v_snd_6940_);
if (v_isSharedCheck_7069_ == 0)
{
lean_object* v_unused_7070_; 
v_unused_7070_ = lean_ctor_get(v_snd_6940_, 1);
lean_dec(v_unused_7070_);
v___x_6952_ = v_snd_6940_;
v_isShared_6953_ = v_isSharedCheck_7069_;
goto v_resetjp_6951_;
}
else
{
lean_inc(v_fst_6950_);
lean_dec(v_snd_6940_);
v___x_6952_ = lean_box(0);
v_isShared_6953_ = v_isSharedCheck_7069_;
goto v_resetjp_6951_;
}
v_resetjp_6951_:
{
lean_object* v_array_6954_; lean_object* v_start_6955_; lean_object* v_stop_6956_; lean_object* v___y_6958_; uint8_t v___x_6981_; 
v_array_6954_ = lean_ctor_get(v_snd_6941_, 0);
v_start_6955_ = lean_ctor_get(v_snd_6941_, 1);
v_stop_6956_ = lean_ctor_get(v_snd_6941_, 2);
v___x_6981_ = lean_nat_dec_lt(v_start_6955_, v_stop_6956_);
if (v___x_6981_ == 0)
{
lean_object* v___x_6983_; 
if (v_isShared_6953_ == 0)
{
v___x_6983_ = v___x_6952_;
goto v_reusejp_6982_;
}
else
{
lean_object* v_reuseFailAlloc_6992_; 
v_reuseFailAlloc_6992_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6992_, 0, v_fst_6950_);
lean_ctor_set(v_reuseFailAlloc_6992_, 1, v_snd_6941_);
v___x_6983_ = v_reuseFailAlloc_6992_;
goto v_reusejp_6982_;
}
v_reusejp_6982_:
{
lean_object* v___x_6985_; 
if (v_isShared_6949_ == 0)
{
lean_ctor_set(v___x_6948_, 1, v___x_6983_);
v___x_6985_ = v___x_6948_;
goto v_reusejp_6984_;
}
else
{
lean_object* v_reuseFailAlloc_6991_; 
v_reuseFailAlloc_6991_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6991_, 0, v_fst_6946_);
lean_ctor_set(v_reuseFailAlloc_6991_, 1, v___x_6983_);
v___x_6985_ = v_reuseFailAlloc_6991_;
goto v_reusejp_6984_;
}
v_reusejp_6984_:
{
lean_object* v___x_6987_; 
if (v_isShared_6945_ == 0)
{
lean_ctor_set(v___x_6944_, 1, v___x_6985_);
v___x_6987_ = v___x_6944_;
goto v_reusejp_6986_;
}
else
{
lean_object* v_reuseFailAlloc_6990_; 
v_reuseFailAlloc_6990_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6990_, 0, v_fst_6942_);
lean_ctor_set(v_reuseFailAlloc_6990_, 1, v___x_6985_);
v___x_6987_ = v_reuseFailAlloc_6990_;
goto v_reusejp_6986_;
}
v_reusejp_6986_:
{
lean_object* v___x_6988_; lean_object* v___f_6989_; 
v___x_6988_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6988_, 0, v___x_6987_);
v___f_6989_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___lam__0___boxed), 6, 1);
lean_closure_set(v___f_6989_, 0, v___x_6988_);
v___y_6958_ = v___f_6989_;
goto v___jp_6957_;
}
}
}
}
else
{
lean_object* v___x_6994_; uint8_t v_isShared_6995_; uint8_t v_isSharedCheck_7065_; 
lean_inc(v_stop_6956_);
lean_inc(v_start_6955_);
lean_inc_ref(v_array_6954_);
v_isSharedCheck_7065_ = !lean_is_exclusive(v_snd_6941_);
if (v_isSharedCheck_7065_ == 0)
{
lean_object* v_unused_7066_; lean_object* v_unused_7067_; lean_object* v_unused_7068_; 
v_unused_7066_ = lean_ctor_get(v_snd_6941_, 2);
lean_dec(v_unused_7066_);
v_unused_7067_ = lean_ctor_get(v_snd_6941_, 1);
lean_dec(v_unused_7067_);
v_unused_7068_ = lean_ctor_get(v_snd_6941_, 0);
lean_dec(v_unused_7068_);
v___x_6994_ = v_snd_6941_;
v_isShared_6995_ = v_isSharedCheck_7065_;
goto v_resetjp_6993_;
}
else
{
lean_dec(v_snd_6941_);
v___x_6994_ = lean_box(0);
v_isShared_6995_ = v_isSharedCheck_7065_;
goto v_resetjp_6993_;
}
v_resetjp_6993_:
{
lean_object* v_array_6996_; lean_object* v_start_6997_; lean_object* v_stop_6998_; lean_object* v___x_6999_; lean_object* v___x_7000_; lean_object* v___x_7001_; lean_object* v___x_7003_; 
v_array_6996_ = lean_ctor_get(v_fst_6950_, 0);
v_start_6997_ = lean_ctor_get(v_fst_6950_, 1);
v_stop_6998_ = lean_ctor_get(v_fst_6950_, 2);
v___x_6999_ = lean_array_fget(v_array_6954_, v_start_6955_);
v___x_7000_ = lean_unsigned_to_nat(1u);
v___x_7001_ = lean_nat_add(v_start_6955_, v___x_7000_);
lean_dec(v_start_6955_);
if (v_isShared_6995_ == 0)
{
lean_ctor_set(v___x_6994_, 1, v___x_7001_);
v___x_7003_ = v___x_6994_;
goto v_reusejp_7002_;
}
else
{
lean_object* v_reuseFailAlloc_7064_; 
v_reuseFailAlloc_7064_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_7064_, 0, v_array_6954_);
lean_ctor_set(v_reuseFailAlloc_7064_, 1, v___x_7001_);
lean_ctor_set(v_reuseFailAlloc_7064_, 2, v_stop_6956_);
v___x_7003_ = v_reuseFailAlloc_7064_;
goto v_reusejp_7002_;
}
v_reusejp_7002_:
{
uint8_t v___x_7004_; 
v___x_7004_ = lean_nat_dec_lt(v_start_6997_, v_stop_6998_);
if (v___x_7004_ == 0)
{
lean_object* v___x_7006_; 
lean_dec(v___x_6999_);
if (v_isShared_6953_ == 0)
{
lean_ctor_set(v___x_6952_, 1, v___x_7003_);
v___x_7006_ = v___x_6952_;
goto v_reusejp_7005_;
}
else
{
lean_object* v_reuseFailAlloc_7015_; 
v_reuseFailAlloc_7015_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_7015_, 0, v_fst_6950_);
lean_ctor_set(v_reuseFailAlloc_7015_, 1, v___x_7003_);
v___x_7006_ = v_reuseFailAlloc_7015_;
goto v_reusejp_7005_;
}
v_reusejp_7005_:
{
lean_object* v___x_7008_; 
if (v_isShared_6949_ == 0)
{
lean_ctor_set(v___x_6948_, 1, v___x_7006_);
v___x_7008_ = v___x_6948_;
goto v_reusejp_7007_;
}
else
{
lean_object* v_reuseFailAlloc_7014_; 
v_reuseFailAlloc_7014_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_7014_, 0, v_fst_6946_);
lean_ctor_set(v_reuseFailAlloc_7014_, 1, v___x_7006_);
v___x_7008_ = v_reuseFailAlloc_7014_;
goto v_reusejp_7007_;
}
v_reusejp_7007_:
{
lean_object* v___x_7010_; 
if (v_isShared_6945_ == 0)
{
lean_ctor_set(v___x_6944_, 1, v___x_7008_);
v___x_7010_ = v___x_6944_;
goto v_reusejp_7009_;
}
else
{
lean_object* v_reuseFailAlloc_7013_; 
v_reuseFailAlloc_7013_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_7013_, 0, v_fst_6942_);
lean_ctor_set(v_reuseFailAlloc_7013_, 1, v___x_7008_);
v___x_7010_ = v_reuseFailAlloc_7013_;
goto v_reusejp_7009_;
}
v_reusejp_7009_:
{
lean_object* v___x_7011_; lean_object* v___f_7012_; 
v___x_7011_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_7011_, 0, v___x_7010_);
v___f_7012_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___lam__0___boxed), 6, 1);
lean_closure_set(v___f_7012_, 0, v___x_7011_);
v___y_6958_ = v___f_7012_;
goto v___jp_6957_;
}
}
}
}
else
{
lean_object* v___x_7017_; uint8_t v_isShared_7018_; uint8_t v_isSharedCheck_7060_; 
lean_inc(v_stop_6998_);
lean_inc(v_start_6997_);
lean_inc_ref(v_array_6996_);
v_isSharedCheck_7060_ = !lean_is_exclusive(v_fst_6950_);
if (v_isSharedCheck_7060_ == 0)
{
lean_object* v_unused_7061_; lean_object* v_unused_7062_; lean_object* v_unused_7063_; 
v_unused_7061_ = lean_ctor_get(v_fst_6950_, 2);
lean_dec(v_unused_7061_);
v_unused_7062_ = lean_ctor_get(v_fst_6950_, 1);
lean_dec(v_unused_7062_);
v_unused_7063_ = lean_ctor_get(v_fst_6950_, 0);
lean_dec(v_unused_7063_);
v___x_7017_ = v_fst_6950_;
v_isShared_7018_ = v_isSharedCheck_7060_;
goto v_resetjp_7016_;
}
else
{
lean_dec(v_fst_6950_);
v___x_7017_ = lean_box(0);
v_isShared_7018_ = v_isSharedCheck_7060_;
goto v_resetjp_7016_;
}
v_resetjp_7016_:
{
lean_object* v_array_7019_; lean_object* v_start_7020_; lean_object* v_stop_7021_; lean_object* v___x_7022_; lean_object* v___x_7023_; lean_object* v___x_7025_; 
v_array_7019_ = lean_ctor_get(v_fst_6946_, 0);
v_start_7020_ = lean_ctor_get(v_fst_6946_, 1);
v_stop_7021_ = lean_ctor_get(v_fst_6946_, 2);
v___x_7022_ = lean_array_fget(v_array_6996_, v_start_6997_);
v___x_7023_ = lean_nat_add(v_start_6997_, v___x_7000_);
lean_dec(v_start_6997_);
if (v_isShared_7018_ == 0)
{
lean_ctor_set(v___x_7017_, 1, v___x_7023_);
v___x_7025_ = v___x_7017_;
goto v_reusejp_7024_;
}
else
{
lean_object* v_reuseFailAlloc_7059_; 
v_reuseFailAlloc_7059_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_7059_, 0, v_array_6996_);
lean_ctor_set(v_reuseFailAlloc_7059_, 1, v___x_7023_);
lean_ctor_set(v_reuseFailAlloc_7059_, 2, v_stop_6998_);
v___x_7025_ = v_reuseFailAlloc_7059_;
goto v_reusejp_7024_;
}
v_reusejp_7024_:
{
uint8_t v___x_7026_; 
v___x_7026_ = lean_nat_dec_lt(v_start_7020_, v_stop_7021_);
if (v___x_7026_ == 0)
{
lean_object* v___x_7028_; 
lean_dec(v___x_7022_);
lean_dec(v___x_6999_);
if (v_isShared_6953_ == 0)
{
lean_ctor_set(v___x_6952_, 1, v___x_7003_);
lean_ctor_set(v___x_6952_, 0, v___x_7025_);
v___x_7028_ = v___x_6952_;
goto v_reusejp_7027_;
}
else
{
lean_object* v_reuseFailAlloc_7037_; 
v_reuseFailAlloc_7037_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_7037_, 0, v___x_7025_);
lean_ctor_set(v_reuseFailAlloc_7037_, 1, v___x_7003_);
v___x_7028_ = v_reuseFailAlloc_7037_;
goto v_reusejp_7027_;
}
v_reusejp_7027_:
{
lean_object* v___x_7030_; 
if (v_isShared_6949_ == 0)
{
lean_ctor_set(v___x_6948_, 1, v___x_7028_);
v___x_7030_ = v___x_6948_;
goto v_reusejp_7029_;
}
else
{
lean_object* v_reuseFailAlloc_7036_; 
v_reuseFailAlloc_7036_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_7036_, 0, v_fst_6946_);
lean_ctor_set(v_reuseFailAlloc_7036_, 1, v___x_7028_);
v___x_7030_ = v_reuseFailAlloc_7036_;
goto v_reusejp_7029_;
}
v_reusejp_7029_:
{
lean_object* v___x_7032_; 
if (v_isShared_6945_ == 0)
{
lean_ctor_set(v___x_6944_, 1, v___x_7030_);
v___x_7032_ = v___x_6944_;
goto v_reusejp_7031_;
}
else
{
lean_object* v_reuseFailAlloc_7035_; 
v_reuseFailAlloc_7035_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_7035_, 0, v_fst_6942_);
lean_ctor_set(v_reuseFailAlloc_7035_, 1, v___x_7030_);
v___x_7032_ = v_reuseFailAlloc_7035_;
goto v_reusejp_7031_;
}
v_reusejp_7031_:
{
lean_object* v___x_7033_; lean_object* v___f_7034_; 
v___x_7033_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_7033_, 0, v___x_7032_);
v___f_7034_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___lam__0___boxed), 6, 1);
lean_closure_set(v___f_7034_, 0, v___x_7033_);
v___y_6958_ = v___f_7034_;
goto v___jp_6957_;
}
}
}
}
else
{
lean_object* v___x_7039_; uint8_t v_isShared_7040_; uint8_t v_isSharedCheck_7055_; 
lean_inc(v_stop_7021_);
lean_inc(v_start_7020_);
lean_inc_ref(v_array_7019_);
lean_del_object(v___x_6952_);
lean_del_object(v___x_6948_);
lean_del_object(v___x_6944_);
v_isSharedCheck_7055_ = !lean_is_exclusive(v_fst_6946_);
if (v_isSharedCheck_7055_ == 0)
{
lean_object* v_unused_7056_; lean_object* v_unused_7057_; lean_object* v_unused_7058_; 
v_unused_7056_ = lean_ctor_get(v_fst_6946_, 2);
lean_dec(v_unused_7056_);
v_unused_7057_ = lean_ctor_get(v_fst_6946_, 1);
lean_dec(v_unused_7057_);
v_unused_7058_ = lean_ctor_get(v_fst_6946_, 0);
lean_dec(v_unused_7058_);
v___x_7039_ = v_fst_6946_;
v_isShared_7040_ = v_isSharedCheck_7055_;
goto v_resetjp_7038_;
}
else
{
lean_dec(v_fst_6946_);
v___x_7039_ = lean_box(0);
v_isShared_7040_ = v_isSharedCheck_7055_;
goto v_resetjp_7038_;
}
v_resetjp_7038_:
{
lean_object* v___f_7041_; uint8_t v___x_7042_; lean_object* v_remaining_x27_7043_; lean_object* v___x_7044_; lean_object* v___x_7045_; lean_object* v___x_7046_; lean_object* v___f_7047_; lean_object* v___x_7048_; lean_object* v___x_7050_; 
v___f_7041_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___usize___closed__0));
v___x_7042_ = 0;
v_remaining_x27_7043_ = ((lean_object*)(l_Lean_Meta_MatcherApp_refineThrough___lam__0___closed__0));
v___x_7044_ = lean_array_fget_borrowed(v_array_7019_, v_start_7020_);
v___x_7045_ = lean_box(v___x_7042_);
v___x_7046_ = lean_box(v___x_7026_);
lean_inc(v_extraEqualities_6928_);
lean_inc(v_a_6929_);
lean_inc_ref(v_onAlt_6927_);
lean_inc(v___x_7044_);
v___f_7047_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___lam__4___boxed), 15, 8);
lean_closure_set(v___f_7047_, 0, v___x_7044_);
lean_closure_set(v___f_7047_, 1, v_remaining_x27_7043_);
lean_closure_set(v___f_7047_, 2, v_onAlt_6927_);
lean_closure_set(v___f_7047_, 3, v_a_6929_);
lean_closure_set(v___f_7047_, 4, v___x_7045_);
lean_closure_set(v___f_7047_, 5, v___x_7046_);
lean_closure_set(v___f_7047_, 6, v___f_7041_);
lean_closure_set(v___f_7047_, 7, v_extraEqualities_6928_);
v___x_7048_ = lean_nat_add(v_start_7020_, v___x_7000_);
lean_dec(v_start_7020_);
if (v_isShared_7040_ == 0)
{
lean_ctor_set(v___x_7039_, 1, v___x_7048_);
v___x_7050_ = v___x_7039_;
goto v_reusejp_7049_;
}
else
{
lean_object* v_reuseFailAlloc_7054_; 
v_reuseFailAlloc_7054_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_7054_, 0, v_array_7019_);
lean_ctor_set(v_reuseFailAlloc_7054_, 1, v___x_7048_);
lean_ctor_set(v_reuseFailAlloc_7054_, 2, v_stop_7021_);
v___x_7050_ = v_reuseFailAlloc_7054_;
goto v_reusejp_7049_;
}
v_reusejp_7049_:
{
lean_object* v___x_7051_; lean_object* v___x_7052_; lean_object* v___f_7053_; 
v___x_7051_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_7051_, 0, v___x_7022_);
v___x_7052_ = lean_box(v___x_7042_);
v___f_7053_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___lam__5___boxed), 13, 8);
lean_closure_set(v___f_7053_, 0, v___x_6999_);
lean_closure_set(v___f_7053_, 1, v___x_7051_);
lean_closure_set(v___f_7053_, 2, v___f_7047_);
lean_closure_set(v___f_7053_, 3, v___x_7052_);
lean_closure_set(v___f_7053_, 4, v_fst_6942_);
lean_closure_set(v___f_7053_, 5, v___x_7025_);
lean_closure_set(v___f_7053_, 6, v___x_7003_);
lean_closure_set(v___f_7053_, 7, v___x_7050_);
v___y_6958_ = v___f_7053_;
goto v___jp_6957_;
}
}
}
}
}
}
}
}
}
v___jp_6957_:
{
lean_object* v___x_6959_; 
lean_inc(v___y_6934_);
lean_inc_ref(v___y_6933_);
lean_inc(v___y_6932_);
lean_inc_ref(v___y_6931_);
v___x_6959_ = lean_apply_5(v___y_6958_, v___y_6931_, v___y_6932_, v___y_6933_, v___y_6934_, lean_box(0));
if (lean_obj_tag(v___x_6959_) == 0)
{
lean_object* v_a_6960_; lean_object* v___x_6962_; uint8_t v_isShared_6963_; uint8_t v_isSharedCheck_6972_; 
v_a_6960_ = lean_ctor_get(v___x_6959_, 0);
v_isSharedCheck_6972_ = !lean_is_exclusive(v___x_6959_);
if (v_isSharedCheck_6972_ == 0)
{
v___x_6962_ = v___x_6959_;
v_isShared_6963_ = v_isSharedCheck_6972_;
goto v_resetjp_6961_;
}
else
{
lean_inc(v_a_6960_);
lean_dec(v___x_6959_);
v___x_6962_ = lean_box(0);
v_isShared_6963_ = v_isSharedCheck_6972_;
goto v_resetjp_6961_;
}
v_resetjp_6961_:
{
if (lean_obj_tag(v_a_6960_) == 0)
{
lean_object* v_a_6964_; lean_object* v___x_6966_; 
lean_dec(v_a_6929_);
lean_dec(v_extraEqualities_6928_);
lean_dec_ref(v_onAlt_6927_);
v_a_6964_ = lean_ctor_get(v_a_6960_, 0);
lean_inc(v_a_6964_);
lean_dec_ref_known(v_a_6960_, 1);
if (v_isShared_6963_ == 0)
{
lean_ctor_set(v___x_6962_, 0, v_a_6964_);
v___x_6966_ = v___x_6962_;
goto v_reusejp_6965_;
}
else
{
lean_object* v_reuseFailAlloc_6967_; 
v_reuseFailAlloc_6967_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6967_, 0, v_a_6964_);
v___x_6966_ = v_reuseFailAlloc_6967_;
goto v_reusejp_6965_;
}
v_reusejp_6965_:
{
return v___x_6966_;
}
}
else
{
lean_object* v_a_6968_; lean_object* v___x_6969_; lean_object* v___x_6970_; 
lean_del_object(v___x_6962_);
v_a_6968_ = lean_ctor_get(v_a_6960_, 0);
lean_inc(v_a_6968_);
lean_dec_ref_known(v_a_6960_, 1);
v___x_6969_ = lean_unsigned_to_nat(1u);
v___x_6970_ = lean_nat_add(v_a_6929_, v___x_6969_);
lean_dec(v_a_6929_);
v_a_6929_ = v___x_6970_;
v_b_6930_ = v_a_6968_;
goto _start;
}
}
}
else
{
lean_object* v_a_6973_; lean_object* v___x_6975_; uint8_t v_isShared_6976_; uint8_t v_isSharedCheck_6980_; 
lean_dec(v_a_6929_);
lean_dec(v_extraEqualities_6928_);
lean_dec_ref(v_onAlt_6927_);
v_a_6973_ = lean_ctor_get(v___x_6959_, 0);
v_isSharedCheck_6980_ = !lean_is_exclusive(v___x_6959_);
if (v_isSharedCheck_6980_ == 0)
{
v___x_6975_ = v___x_6959_;
v_isShared_6976_ = v_isSharedCheck_6980_;
goto v_resetjp_6974_;
}
else
{
lean_inc(v_a_6973_);
lean_dec(v___x_6959_);
v___x_6975_ = lean_box(0);
v_isShared_6976_ = v_isSharedCheck_6980_;
goto v_resetjp_6974_;
}
v_resetjp_6974_:
{
lean_object* v___x_6978_; 
if (v_isShared_6976_ == 0)
{
v___x_6978_ = v___x_6975_;
goto v_reusejp_6977_;
}
else
{
lean_object* v_reuseFailAlloc_6979_; 
v_reuseFailAlloc_6979_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6979_, 0, v_a_6973_);
v___x_6978_ = v_reuseFailAlloc_6979_;
goto v_reusejp_6977_;
}
v_reusejp_6977_:
{
return v___x_6978_;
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
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___usize___boxed(lean_object* v_upperBound_7082_, lean_object* v_onAlt_7083_, lean_object* v_extraEqualities_7084_, lean_object* v_a_7085_, lean_object* v_b_7086_, lean_object* v___y_7087_, lean_object* v___y_7088_, lean_object* v___y_7089_, lean_object* v___y_7090_, lean_object* v___y_7091_){
_start:
{
size_t v_upperBound_36351__boxed_7092_; size_t v_extraEqualities_boxed_7093_; size_t v_a_boxed_7094_; lean_object* v_res_7095_; 
v_upperBound_36351__boxed_7092_ = lean_unbox_usize(v_upperBound_7082_);
lean_dec(v_upperBound_7082_);
v_extraEqualities_boxed_7093_ = lean_unbox_usize(v_extraEqualities_7084_);
lean_dec(v_extraEqualities_7084_);
v_a_boxed_7094_ = lean_unbox_usize(v_a_7085_);
lean_dec(v_a_7085_);
v_res_7095_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___usize(v_upperBound_36351__boxed_7092_, v_onAlt_7083_, v_extraEqualities_boxed_7093_, v_a_boxed_7094_, v_b_7086_, v___y_7087_, v___y_7088_, v___y_7089_, v___y_7090_);
lean_dec(v___y_7090_);
lean_dec_ref(v___y_7089_);
lean_dec(v___y_7088_);
lean_dec_ref(v___y_7087_);
return v_res_7095_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg___boxed(lean_object* v_upperBound_7096_, lean_object* v_onAlt_7097_, lean_object* v_extraEqualities_7098_, lean_object* v_a_7099_, lean_object* v_b_7100_, lean_object* v___y_7101_, lean_object* v___y_7102_, lean_object* v___y_7103_, lean_object* v___y_7104_, lean_object* v___y_7105_){
_start:
{
lean_object* v_res_7106_; 
v_res_7106_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg(v_upperBound_7096_, v_onAlt_7097_, v_extraEqualities_7098_, v_a_7099_, v_b_7100_, v___y_7101_, v___y_7102_, v___y_7103_, v___y_7104_);
lean_dec(v___y_7104_);
lean_dec_ref(v___y_7103_);
lean_dec(v___y_7102_);
lean_dec_ref(v___y_7101_);
lean_dec(v_upperBound_7096_);
return v_res_7106_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__6(lean_object* v_onParams_7107_, size_t v_sz_7108_, size_t v_i_7109_, lean_object* v_bs_7110_, lean_object* v___y_7111_, lean_object* v___y_7112_, lean_object* v___y_7113_, lean_object* v___y_7114_){
_start:
{
uint8_t v___x_7116_; 
v___x_7116_ = lean_usize_dec_lt(v_i_7109_, v_sz_7108_);
if (v___x_7116_ == 0)
{
lean_object* v___x_7117_; 
lean_dec_ref(v_onParams_7107_);
v___x_7117_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_7117_, 0, v_bs_7110_);
return v___x_7117_;
}
else
{
lean_object* v_v_7118_; lean_object* v___x_7119_; lean_object* v_bs_x27_7120_; lean_object* v___x_7121_; 
v_v_7118_ = lean_array_uget(v_bs_7110_, v_i_7109_);
v___x_7119_ = lean_unsigned_to_nat(0u);
v_bs_x27_7120_ = lean_array_uset(v_bs_7110_, v_i_7109_, v___x_7119_);
lean_inc_ref(v_onParams_7107_);
lean_inc(v___y_7114_);
lean_inc_ref(v___y_7113_);
lean_inc(v___y_7112_);
lean_inc_ref(v___y_7111_);
v___x_7121_ = lean_apply_6(v_onParams_7107_, v_v_7118_, v___y_7111_, v___y_7112_, v___y_7113_, v___y_7114_, lean_box(0));
if (lean_obj_tag(v___x_7121_) == 0)
{
lean_object* v_a_7122_; size_t v___x_7123_; size_t v___x_7124_; lean_object* v___x_7125_; 
v_a_7122_ = lean_ctor_get(v___x_7121_, 0);
lean_inc(v_a_7122_);
lean_dec_ref_known(v___x_7121_, 1);
v___x_7123_ = ((size_t)1ULL);
v___x_7124_ = lean_usize_add(v_i_7109_, v___x_7123_);
v___x_7125_ = lean_array_uset(v_bs_x27_7120_, v_i_7109_, v_a_7122_);
v_i_7109_ = v___x_7124_;
v_bs_7110_ = v___x_7125_;
goto _start;
}
else
{
lean_object* v_a_7127_; lean_object* v___x_7129_; uint8_t v_isShared_7130_; uint8_t v_isSharedCheck_7134_; 
lean_dec_ref(v_bs_x27_7120_);
lean_dec_ref(v_onParams_7107_);
v_a_7127_ = lean_ctor_get(v___x_7121_, 0);
v_isSharedCheck_7134_ = !lean_is_exclusive(v___x_7121_);
if (v_isSharedCheck_7134_ == 0)
{
v___x_7129_ = v___x_7121_;
v_isShared_7130_ = v_isSharedCheck_7134_;
goto v_resetjp_7128_;
}
else
{
lean_inc(v_a_7127_);
lean_dec(v___x_7121_);
v___x_7129_ = lean_box(0);
v_isShared_7130_ = v_isSharedCheck_7134_;
goto v_resetjp_7128_;
}
v_resetjp_7128_:
{
lean_object* v___x_7132_; 
if (v_isShared_7130_ == 0)
{
v___x_7132_ = v___x_7129_;
goto v_reusejp_7131_;
}
else
{
lean_object* v_reuseFailAlloc_7133_; 
v_reuseFailAlloc_7133_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7133_, 0, v_a_7127_);
v___x_7132_ = v_reuseFailAlloc_7133_;
goto v_reusejp_7131_;
}
v_reusejp_7131_:
{
return v___x_7132_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__6___boxed(lean_object* v_onParams_7135_, lean_object* v_sz_7136_, lean_object* v_i_7137_, lean_object* v_bs_7138_, lean_object* v___y_7139_, lean_object* v___y_7140_, lean_object* v___y_7141_, lean_object* v___y_7142_, lean_object* v___y_7143_){
_start:
{
size_t v_sz_boxed_7144_; size_t v_i_boxed_7145_; lean_object* v_res_7146_; 
v_sz_boxed_7144_ = lean_unbox_usize(v_sz_7136_);
lean_dec(v_sz_7136_);
v_i_boxed_7145_ = lean_unbox_usize(v_i_7137_);
lean_dec(v_i_7137_);
v_res_7146_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__6(v_onParams_7135_, v_sz_boxed_7144_, v_i_boxed_7145_, v_bs_7138_, v___y_7139_, v___y_7140_, v___y_7141_, v___y_7142_);
lean_dec(v___y_7142_);
lean_dec_ref(v___y_7141_);
lean_dec(v___y_7140_);
lean_dec_ref(v___y_7139_);
return v_res_7146_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_getMatcherInfo_x3f___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__15___redArg(lean_object* v_declName_7147_, lean_object* v___y_7148_){
_start:
{
lean_object* v___x_7150_; lean_object* v_env_7151_; lean_object* v___x_7152_; lean_object* v___x_7153_; 
v___x_7150_ = lean_st_ref_get(v___y_7148_);
v_env_7151_ = lean_ctor_get(v___x_7150_, 0);
lean_inc_ref(v_env_7151_);
lean_dec(v___x_7150_);
v___x_7152_ = l_Lean_Meta_Match_Extension_getMatcherInfo_x3f(v_env_7151_, v_declName_7147_);
v___x_7153_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_7153_, 0, v___x_7152_);
return v___x_7153_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_getMatcherInfo_x3f___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__15___redArg___boxed(lean_object* v_declName_7154_, lean_object* v___y_7155_, lean_object* v___y_7156_){
_start:
{
lean_object* v_res_7157_; 
v_res_7157_ = l_Lean_Meta_getMatcherInfo_x3f___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__15___redArg(v_declName_7154_, v___y_7155_);
lean_dec(v___y_7155_);
return v_res_7157_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4(lean_object* v_matcherApp_7160_, uint8_t v_useSplitter_7161_, uint8_t v_addEqualities_7162_, lean_object* v_onParams_7163_, lean_object* v_onMotive_7164_, lean_object* v_onAlt_7165_, lean_object* v_onRemaining_7166_, lean_object* v___y_7167_, lean_object* v___y_7168_, lean_object* v___y_7169_, lean_object* v___y_7170_){
_start:
{
lean_object* v___x_7172_; lean_object* v_env_7173_; lean_object* v_toMatcherInfo_7174_; lean_object* v_matcherName_7175_; lean_object* v_matcherLevels_7176_; lean_object* v_params_7177_; lean_object* v_motive_7178_; lean_object* v_discrs_7179_; lean_object* v_alts_7180_; lean_object* v_remaining_7181_; lean_object* v___y_7183_; lean_object* v___y_7184_; lean_object* v___y_7185_; lean_object* v___y_7186_; lean_object* v___y_7187_; lean_object* v___y_7188_; lean_object* v___y_7189_; lean_object* v___y_7190_; lean_object* v___y_7191_; lean_object* v___y_7192_; lean_object* v___y_7193_; lean_object* v___y_7194_; lean_object* v___y_7195_; uint8_t v_isCasesOn_7280_; lean_object* v___y_7282_; lean_object* v___y_7283_; lean_object* v___y_7284_; lean_object* v___y_7285_; lean_object* v___y_7286_; lean_object* v___y_7287_; size_t v___y_7288_; lean_object* v_matcherLevels_7289_; lean_object* v___y_7290_; lean_object* v___y_7291_; lean_object* v___y_7292_; lean_object* v___y_7293_; lean_object* v_numDiscrEqs_7487_; lean_object* v___y_7488_; lean_object* v___y_7489_; lean_object* v___y_7490_; lean_object* v___y_7491_; 
v___x_7172_ = lean_st_ref_get(v___y_7170_);
v_env_7173_ = lean_ctor_get(v___x_7172_, 0);
lean_inc_ref(v_env_7173_);
lean_dec(v___x_7172_);
v_toMatcherInfo_7174_ = lean_ctor_get(v_matcherApp_7160_, 0);
lean_inc_ref(v_toMatcherInfo_7174_);
v_matcherName_7175_ = lean_ctor_get(v_matcherApp_7160_, 1);
lean_inc_n(v_matcherName_7175_, 2);
v_matcherLevels_7176_ = lean_ctor_get(v_matcherApp_7160_, 2);
v_params_7177_ = lean_ctor_get(v_matcherApp_7160_, 3);
v_motive_7178_ = lean_ctor_get(v_matcherApp_7160_, 4);
v_discrs_7179_ = lean_ctor_get(v_matcherApp_7160_, 5);
v_alts_7180_ = lean_ctor_get(v_matcherApp_7160_, 6);
lean_inc_ref(v_alts_7180_);
v_remaining_7181_ = lean_ctor_get(v_matcherApp_7160_, 7);
lean_inc_ref(v_remaining_7181_);
v_isCasesOn_7280_ = l_Lean_isCasesOnRecursor(v_env_7173_, v_matcherName_7175_);
if (v_isCasesOn_7280_ == 0)
{
lean_object* v___x_7541_; lean_object* v_a_7542_; 
lean_inc(v_matcherName_7175_);
v___x_7541_ = l_Lean_Meta_getMatcherInfo_x3f___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__15___redArg(v_matcherName_7175_, v___y_7170_);
v_a_7542_ = lean_ctor_get(v___x_7541_, 0);
lean_inc(v_a_7542_);
lean_dec_ref(v___x_7541_);
if (lean_obj_tag(v_a_7542_) == 0)
{
lean_object* v___x_7543_; lean_object* v___x_7544_; lean_object* v___x_7545_; lean_object* v___x_7546_; lean_object* v___x_7547_; lean_object* v___x_7548_; lean_object* v_a_7549_; lean_object* v___x_7551_; uint8_t v_isShared_7552_; uint8_t v_isSharedCheck_7556_; 
lean_dec_ref(v_remaining_7181_);
lean_dec_ref(v_alts_7180_);
lean_dec_ref(v_toMatcherInfo_7174_);
lean_dec_ref(v_onRemaining_7166_);
lean_dec_ref(v_onAlt_7165_);
lean_dec_ref(v_onMotive_7164_);
lean_dec_ref(v_onParams_7163_);
lean_dec_ref(v_matcherApp_7160_);
v___x_7543_ = lean_obj_once(&l_Lean_Meta_MatcherApp_transform___redArg___lam__63___closed__1, &l_Lean_Meta_MatcherApp_transform___redArg___lam__63___closed__1_once, _init_l_Lean_Meta_MatcherApp_transform___redArg___lam__63___closed__1);
v___x_7544_ = l_Lean_MessageData_ofName(v_matcherName_7175_);
v___x_7545_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_7545_, 0, v___x_7543_);
lean_ctor_set(v___x_7545_, 1, v___x_7544_);
v___x_7546_ = lean_obj_once(&l_Lean_Meta_MatcherApp_transform___redArg___lam__63___closed__3, &l_Lean_Meta_MatcherApp_transform___redArg___lam__63___closed__3_once, _init_l_Lean_Meta_MatcherApp_transform___redArg___lam__63___closed__3);
v___x_7547_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_7547_, 0, v___x_7545_);
lean_ctor_set(v___x_7547_, 1, v___x_7546_);
v___x_7548_ = l_Lean_throwError___at___00__private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_updateAlts_spec__0___redArg(v___x_7547_, v___y_7167_, v___y_7168_, v___y_7169_, v___y_7170_);
v_a_7549_ = lean_ctor_get(v___x_7548_, 0);
v_isSharedCheck_7556_ = !lean_is_exclusive(v___x_7548_);
if (v_isSharedCheck_7556_ == 0)
{
v___x_7551_ = v___x_7548_;
v_isShared_7552_ = v_isSharedCheck_7556_;
goto v_resetjp_7550_;
}
else
{
lean_inc(v_a_7549_);
lean_dec(v___x_7548_);
v___x_7551_ = lean_box(0);
v_isShared_7552_ = v_isSharedCheck_7556_;
goto v_resetjp_7550_;
}
v_resetjp_7550_:
{
lean_object* v___x_7554_; 
if (v_isShared_7552_ == 0)
{
v___x_7554_ = v___x_7551_;
goto v_reusejp_7553_;
}
else
{
lean_object* v_reuseFailAlloc_7555_; 
v_reuseFailAlloc_7555_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7555_, 0, v_a_7549_);
v___x_7554_ = v_reuseFailAlloc_7555_;
goto v_reusejp_7553_;
}
v_reusejp_7553_:
{
return v___x_7554_;
}
}
}
else
{
lean_object* v_val_7557_; lean_object* v___x_7558_; 
v_val_7557_ = lean_ctor_get(v_a_7542_, 0);
lean_inc(v_val_7557_);
lean_dec_ref_known(v_a_7542_, 1);
v___x_7558_ = l_Lean_Meta_Match_MatcherInfo_getNumDiscrEqs(v_val_7557_);
lean_dec(v_val_7557_);
v_numDiscrEqs_7487_ = v___x_7558_;
v___y_7488_ = v___y_7167_;
v___y_7489_ = v___y_7168_;
v___y_7490_ = v___y_7169_;
v___y_7491_ = v___y_7170_;
goto v___jp_7486_;
}
}
else
{
lean_object* v___x_7559_; 
v___x_7559_ = lean_unsigned_to_nat(0u);
v_numDiscrEqs_7487_ = v___x_7559_;
v___y_7488_ = v___y_7167_;
v___y_7489_ = v___y_7168_;
v___y_7490_ = v___y_7169_;
v___y_7491_ = v___y_7170_;
goto v___jp_7486_;
}
v___jp_7182_:
{
lean_object* v___x_7196_; lean_object* v___x_7197_; lean_object* v_aux_7198_; lean_object* v_aux_7199_; lean_object* v_aux_7200_; lean_object* v___x_7201_; lean_object* v___x_7202_; lean_object* v___x_7203_; lean_object* v___f_7204_; uint8_t v___x_7205_; lean_object* v___x_7206_; lean_object* v___x_7207_; lean_object* v___x_7208_; 
lean_inc_ref(v___y_7190_);
v___x_7196_ = lean_array_to_list(v___y_7190_);
lean_inc(v_matcherName_7175_);
v___x_7197_ = l_Lean_mkConst(v_matcherName_7175_, v___x_7196_);
v_aux_7198_ = l_Lean_mkAppN(v___x_7197_, v___y_7191_);
lean_inc_ref(v___y_7186_);
v_aux_7199_ = l_Lean_Expr_app___override(v_aux_7198_, v___y_7186_);
v_aux_7200_ = l_Lean_mkAppN(v_aux_7199_, v___y_7184_);
v___x_7201_ = lean_obj_once(&l_Lean_Meta_MatcherApp_transform___redArg___lam__55___closed__1, &l_Lean_Meta_MatcherApp_transform___redArg___lam__55___closed__1_once, _init_l_Lean_Meta_MatcherApp_transform___redArg___lam__55___closed__1);
lean_inc_ref_n(v_aux_7200_, 2);
v___x_7202_ = l_Lean_indentExpr(v_aux_7200_);
v___x_7203_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_7203_, 0, v___x_7201_);
lean_ctor_set(v___x_7203_, 1, v___x_7202_);
v___f_7204_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__32), 2, 1);
lean_closure_set(v___f_7204_, 0, v___x_7203_);
v___x_7205_ = 0;
v___x_7206_ = lean_box(v___x_7205_);
v___x_7207_ = lean_alloc_closure((void*)(l_Lean_Meta_check___boxed), 7, 2);
lean_closure_set(v___x_7207_, 0, v_aux_7200_);
lean_closure_set(v___x_7207_, 1, v___x_7206_);
v___x_7208_ = l_Lean_Meta_mapErrorImp___redArg(v___x_7207_, v___f_7204_, v___y_7195_, v___y_7187_, v___y_7194_, v___y_7185_);
if (lean_obj_tag(v___x_7208_) == 0)
{
lean_object* v___x_7209_; lean_object* v___x_7210_; 
lean_dec_ref_known(v___x_7208_, 1);
v___x_7209_ = lean_array_get_size(v_alts_7180_);
v___x_7210_ = l_Lean_Meta_inferArgumentTypesN(v___x_7209_, v_aux_7200_, v___y_7195_, v___y_7187_, v___y_7194_, v___y_7185_);
if (lean_obj_tag(v___x_7210_) == 0)
{
lean_object* v_a_7211_; lean_object* v___x_7212_; lean_object* v___x_7213_; lean_object* v___x_7214_; lean_object* v___x_7215_; lean_object* v___x_7216_; lean_object* v___x_7217_; lean_object* v___x_7218_; lean_object* v___x_7219_; lean_object* v___x_7220_; lean_object* v___x_7221_; 
v_a_7211_ = lean_ctor_get(v___x_7210_, 0);
lean_inc(v_a_7211_);
lean_dec_ref_known(v___x_7210_, 1);
v___x_7212_ = l_Lean_Meta_MatcherApp_altNumParams(v_matcherApp_7160_);
v___x_7213_ = lean_array_get_size(v___x_7212_);
v___x_7214_ = lean_array_get_size(v_a_7211_);
lean_inc_n(v___y_7183_, 3);
v___x_7215_ = l_Array_toSubarray___redArg(v_alts_7180_, v___y_7183_, v___x_7209_);
v___x_7216_ = l_Array_toSubarray___redArg(v___x_7212_, v___y_7183_, v___x_7213_);
v___x_7217_ = l_Array_toSubarray___redArg(v_a_7211_, v___y_7183_, v___x_7214_);
v___x_7218_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_7218_, 0, v___x_7216_);
lean_ctor_set(v___x_7218_, 1, v___x_7217_);
v___x_7219_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_7219_, 0, v___x_7215_);
lean_ctor_set(v___x_7219_, 1, v___x_7218_);
lean_inc_ref(v___y_7188_);
v___x_7220_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_7220_, 0, v___y_7188_);
lean_ctor_set(v___x_7220_, 1, v___x_7219_);
v___x_7221_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg(v___x_7209_, v_onAlt_7165_, v___y_7189_, v___y_7183_, v___x_7220_, v___y_7195_, v___y_7187_, v___y_7194_, v___y_7185_);
if (lean_obj_tag(v___x_7221_) == 0)
{
lean_object* v_a_7222_; lean_object* v_fst_7223_; lean_object* v___x_7224_; 
v_a_7222_ = lean_ctor_get(v___x_7221_, 0);
lean_inc(v_a_7222_);
lean_dec_ref_known(v___x_7221_, 1);
v_fst_7223_ = lean_ctor_get(v_a_7222_, 0);
lean_inc(v_fst_7223_);
lean_dec(v_a_7222_);
lean_inc(v___y_7185_);
lean_inc_ref(v___y_7194_);
lean_inc(v___y_7187_);
lean_inc_ref(v___y_7195_);
v___x_7224_ = lean_apply_6(v_onRemaining_7166_, v_remaining_7181_, v___y_7195_, v___y_7187_, v___y_7194_, v___y_7185_, lean_box(0));
if (lean_obj_tag(v___x_7224_) == 0)
{
lean_object* v_a_7225_; lean_object* v___x_7227_; uint8_t v_isShared_7228_; uint8_t v_isSharedCheck_7247_; 
v_a_7225_ = lean_ctor_get(v___x_7224_, 0);
v_isSharedCheck_7247_ = !lean_is_exclusive(v___x_7224_);
if (v_isSharedCheck_7247_ == 0)
{
v___x_7227_ = v___x_7224_;
v_isShared_7228_ = v_isSharedCheck_7247_;
goto v_resetjp_7226_;
}
else
{
lean_inc(v_a_7225_);
lean_dec(v___x_7224_);
v___x_7227_ = lean_box(0);
v_isShared_7228_ = v_isSharedCheck_7247_;
goto v_resetjp_7226_;
}
v_resetjp_7226_:
{
lean_object* v_numParams_7229_; lean_object* v_numDiscrs_7230_; lean_object* v_altInfos_7231_; lean_object* v_uElimPos_x3f_7232_; lean_object* v_overlaps_7233_; lean_object* v___x_7235_; uint8_t v_isShared_7236_; uint8_t v_isSharedCheck_7245_; 
v_numParams_7229_ = lean_ctor_get(v_toMatcherInfo_7174_, 0);
v_numDiscrs_7230_ = lean_ctor_get(v_toMatcherInfo_7174_, 1);
v_altInfos_7231_ = lean_ctor_get(v_toMatcherInfo_7174_, 2);
v_uElimPos_x3f_7232_ = lean_ctor_get(v_toMatcherInfo_7174_, 3);
v_overlaps_7233_ = lean_ctor_get(v_toMatcherInfo_7174_, 5);
v_isSharedCheck_7245_ = !lean_is_exclusive(v_toMatcherInfo_7174_);
if (v_isSharedCheck_7245_ == 0)
{
lean_object* v_unused_7246_; 
v_unused_7246_ = lean_ctor_get(v_toMatcherInfo_7174_, 4);
lean_dec(v_unused_7246_);
v___x_7235_ = v_toMatcherInfo_7174_;
v_isShared_7236_ = v_isSharedCheck_7245_;
goto v_resetjp_7234_;
}
else
{
lean_inc(v_overlaps_7233_);
lean_inc(v_uElimPos_x3f_7232_);
lean_inc(v_altInfos_7231_);
lean_inc(v_numDiscrs_7230_);
lean_inc(v_numParams_7229_);
lean_dec(v_toMatcherInfo_7174_);
v___x_7235_ = lean_box(0);
v_isShared_7236_ = v_isSharedCheck_7245_;
goto v_resetjp_7234_;
}
v_resetjp_7234_:
{
lean_object* v_remaining_x27_7237_; lean_object* v___x_7239_; 
v_remaining_x27_7237_ = l_Array_append___redArg(v___y_7192_, v_a_7225_);
lean_dec(v_a_7225_);
if (v_isShared_7236_ == 0)
{
lean_ctor_set(v___x_7235_, 4, v___y_7193_);
v___x_7239_ = v___x_7235_;
goto v_reusejp_7238_;
}
else
{
lean_object* v_reuseFailAlloc_7244_; 
v_reuseFailAlloc_7244_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_7244_, 0, v_numParams_7229_);
lean_ctor_set(v_reuseFailAlloc_7244_, 1, v_numDiscrs_7230_);
lean_ctor_set(v_reuseFailAlloc_7244_, 2, v_altInfos_7231_);
lean_ctor_set(v_reuseFailAlloc_7244_, 3, v_uElimPos_x3f_7232_);
lean_ctor_set(v_reuseFailAlloc_7244_, 4, v___y_7193_);
lean_ctor_set(v_reuseFailAlloc_7244_, 5, v_overlaps_7233_);
v___x_7239_ = v_reuseFailAlloc_7244_;
goto v_reusejp_7238_;
}
v_reusejp_7238_:
{
lean_object* v___x_7240_; lean_object* v___x_7242_; 
v___x_7240_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v___x_7240_, 0, v___x_7239_);
lean_ctor_set(v___x_7240_, 1, v_matcherName_7175_);
lean_ctor_set(v___x_7240_, 2, v___y_7190_);
lean_ctor_set(v___x_7240_, 3, v___y_7191_);
lean_ctor_set(v___x_7240_, 4, v___y_7186_);
lean_ctor_set(v___x_7240_, 5, v___y_7184_);
lean_ctor_set(v___x_7240_, 6, v_fst_7223_);
lean_ctor_set(v___x_7240_, 7, v_remaining_x27_7237_);
if (v_isShared_7228_ == 0)
{
lean_ctor_set(v___x_7227_, 0, v___x_7240_);
v___x_7242_ = v___x_7227_;
goto v_reusejp_7241_;
}
else
{
lean_object* v_reuseFailAlloc_7243_; 
v_reuseFailAlloc_7243_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7243_, 0, v___x_7240_);
v___x_7242_ = v_reuseFailAlloc_7243_;
goto v_reusejp_7241_;
}
v_reusejp_7241_:
{
return v___x_7242_;
}
}
}
}
}
else
{
lean_object* v_a_7248_; lean_object* v___x_7250_; uint8_t v_isShared_7251_; uint8_t v_isSharedCheck_7255_; 
lean_dec(v_fst_7223_);
lean_dec_ref(v___y_7193_);
lean_dec(v___y_7192_);
lean_dec_ref(v___y_7191_);
lean_dec_ref(v___y_7190_);
lean_dec_ref(v___y_7186_);
lean_dec_ref(v___y_7184_);
lean_dec(v_matcherName_7175_);
lean_dec_ref(v_toMatcherInfo_7174_);
v_a_7248_ = lean_ctor_get(v___x_7224_, 0);
v_isSharedCheck_7255_ = !lean_is_exclusive(v___x_7224_);
if (v_isSharedCheck_7255_ == 0)
{
v___x_7250_ = v___x_7224_;
v_isShared_7251_ = v_isSharedCheck_7255_;
goto v_resetjp_7249_;
}
else
{
lean_inc(v_a_7248_);
lean_dec(v___x_7224_);
v___x_7250_ = lean_box(0);
v_isShared_7251_ = v_isSharedCheck_7255_;
goto v_resetjp_7249_;
}
v_resetjp_7249_:
{
lean_object* v___x_7253_; 
if (v_isShared_7251_ == 0)
{
v___x_7253_ = v___x_7250_;
goto v_reusejp_7252_;
}
else
{
lean_object* v_reuseFailAlloc_7254_; 
v_reuseFailAlloc_7254_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7254_, 0, v_a_7248_);
v___x_7253_ = v_reuseFailAlloc_7254_;
goto v_reusejp_7252_;
}
v_reusejp_7252_:
{
return v___x_7253_;
}
}
}
}
else
{
lean_object* v_a_7256_; lean_object* v___x_7258_; uint8_t v_isShared_7259_; uint8_t v_isSharedCheck_7263_; 
lean_dec_ref(v___y_7193_);
lean_dec(v___y_7192_);
lean_dec_ref(v___y_7191_);
lean_dec_ref(v___y_7190_);
lean_dec_ref(v___y_7186_);
lean_dec_ref(v___y_7184_);
lean_dec_ref(v_remaining_7181_);
lean_dec(v_matcherName_7175_);
lean_dec_ref(v_toMatcherInfo_7174_);
lean_dec_ref(v_onRemaining_7166_);
v_a_7256_ = lean_ctor_get(v___x_7221_, 0);
v_isSharedCheck_7263_ = !lean_is_exclusive(v___x_7221_);
if (v_isSharedCheck_7263_ == 0)
{
v___x_7258_ = v___x_7221_;
v_isShared_7259_ = v_isSharedCheck_7263_;
goto v_resetjp_7257_;
}
else
{
lean_inc(v_a_7256_);
lean_dec(v___x_7221_);
v___x_7258_ = lean_box(0);
v_isShared_7259_ = v_isSharedCheck_7263_;
goto v_resetjp_7257_;
}
v_resetjp_7257_:
{
lean_object* v___x_7261_; 
if (v_isShared_7259_ == 0)
{
v___x_7261_ = v___x_7258_;
goto v_reusejp_7260_;
}
else
{
lean_object* v_reuseFailAlloc_7262_; 
v_reuseFailAlloc_7262_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7262_, 0, v_a_7256_);
v___x_7261_ = v_reuseFailAlloc_7262_;
goto v_reusejp_7260_;
}
v_reusejp_7260_:
{
return v___x_7261_;
}
}
}
}
else
{
lean_object* v_a_7264_; lean_object* v___x_7266_; uint8_t v_isShared_7267_; uint8_t v_isSharedCheck_7271_; 
lean_dec_ref(v___y_7193_);
lean_dec(v___y_7192_);
lean_dec_ref(v___y_7191_);
lean_dec_ref(v___y_7190_);
lean_dec(v___y_7189_);
lean_dec_ref(v___y_7186_);
lean_dec_ref(v___y_7184_);
lean_dec(v___y_7183_);
lean_dec_ref(v_remaining_7181_);
lean_dec_ref(v_alts_7180_);
lean_dec(v_matcherName_7175_);
lean_dec_ref(v_toMatcherInfo_7174_);
lean_dec_ref(v_onRemaining_7166_);
lean_dec_ref(v_onAlt_7165_);
lean_dec_ref(v_matcherApp_7160_);
v_a_7264_ = lean_ctor_get(v___x_7210_, 0);
v_isSharedCheck_7271_ = !lean_is_exclusive(v___x_7210_);
if (v_isSharedCheck_7271_ == 0)
{
v___x_7266_ = v___x_7210_;
v_isShared_7267_ = v_isSharedCheck_7271_;
goto v_resetjp_7265_;
}
else
{
lean_inc(v_a_7264_);
lean_dec(v___x_7210_);
v___x_7266_ = lean_box(0);
v_isShared_7267_ = v_isSharedCheck_7271_;
goto v_resetjp_7265_;
}
v_resetjp_7265_:
{
lean_object* v___x_7269_; 
if (v_isShared_7267_ == 0)
{
v___x_7269_ = v___x_7266_;
goto v_reusejp_7268_;
}
else
{
lean_object* v_reuseFailAlloc_7270_; 
v_reuseFailAlloc_7270_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7270_, 0, v_a_7264_);
v___x_7269_ = v_reuseFailAlloc_7270_;
goto v_reusejp_7268_;
}
v_reusejp_7268_:
{
return v___x_7269_;
}
}
}
}
else
{
lean_object* v_a_7272_; lean_object* v___x_7274_; uint8_t v_isShared_7275_; uint8_t v_isSharedCheck_7279_; 
lean_dec_ref(v_aux_7200_);
lean_dec_ref(v___y_7193_);
lean_dec(v___y_7192_);
lean_dec_ref(v___y_7191_);
lean_dec_ref(v___y_7190_);
lean_dec(v___y_7189_);
lean_dec_ref(v___y_7186_);
lean_dec_ref(v___y_7184_);
lean_dec(v___y_7183_);
lean_dec_ref(v_remaining_7181_);
lean_dec_ref(v_alts_7180_);
lean_dec(v_matcherName_7175_);
lean_dec_ref(v_toMatcherInfo_7174_);
lean_dec_ref(v_onRemaining_7166_);
lean_dec_ref(v_onAlt_7165_);
lean_dec_ref(v_matcherApp_7160_);
v_a_7272_ = lean_ctor_get(v___x_7208_, 0);
v_isSharedCheck_7279_ = !lean_is_exclusive(v___x_7208_);
if (v_isSharedCheck_7279_ == 0)
{
v___x_7274_ = v___x_7208_;
v_isShared_7275_ = v_isSharedCheck_7279_;
goto v_resetjp_7273_;
}
else
{
lean_inc(v_a_7272_);
lean_dec(v___x_7208_);
v___x_7274_ = lean_box(0);
v_isShared_7275_ = v_isSharedCheck_7279_;
goto v_resetjp_7273_;
}
v_resetjp_7273_:
{
lean_object* v___x_7277_; 
if (v_isShared_7275_ == 0)
{
v___x_7277_ = v___x_7274_;
goto v_reusejp_7276_;
}
else
{
lean_object* v_reuseFailAlloc_7278_; 
v_reuseFailAlloc_7278_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7278_, 0, v_a_7272_);
v___x_7277_ = v_reuseFailAlloc_7278_;
goto v_reusejp_7276_;
}
v_reusejp_7276_:
{
return v___x_7277_;
}
}
}
}
v___jp_7281_:
{
lean_object* v___x_7294_; lean_object* v_remaining_x27_7295_; lean_object* v___x_7296_; lean_object* v___x_7297_; lean_object* v___x_7298_; lean_object* v___x_7299_; lean_object* v___x_7300_; lean_object* v___x_7301_; size_t v_sz_7302_; lean_object* v___x_7303_; 
v___x_7294_ = lean_unsigned_to_nat(0u);
v_remaining_x27_7295_ = ((lean_object*)(l_Lean_Meta_MatcherApp_refineThrough___lam__0___closed__0));
v___x_7296_ = l_Array_reverse___redArg(v___y_7284_);
v___x_7297_ = lean_array_get_size(v___x_7296_);
v___x_7298_ = l_Array_toSubarray___redArg(v___x_7296_, v___x_7294_, v___x_7297_);
lean_inc_ref(v___y_7283_);
v___x_7299_ = l_Array_reverse___redArg(v___y_7283_);
v___x_7300_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_7300_, 0, v___x_7294_);
lean_ctor_set(v___x_7300_, 1, v___x_7298_);
v___x_7301_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_7301_, 0, v_remaining_x27_7295_);
lean_ctor_set(v___x_7301_, 1, v___x_7300_);
v_sz_7302_ = lean_array_size(v___x_7299_);
v___x_7303_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__8(v___x_7299_, v_sz_7302_, v___y_7288_, v___x_7301_, v___y_7290_, v___y_7291_, v___y_7292_, v___y_7293_);
lean_dec_ref(v___x_7299_);
if (lean_obj_tag(v___x_7303_) == 0)
{
lean_object* v_a_7304_; lean_object* v_snd_7305_; 
v_a_7304_ = lean_ctor_get(v___x_7303_, 0);
lean_inc(v_a_7304_);
lean_dec_ref_known(v___x_7303_, 1);
v_snd_7305_ = lean_ctor_get(v_a_7304_, 1);
lean_inc(v_snd_7305_);
if (v_useSplitter_7161_ == 0)
{
lean_object* v_fst_7306_; lean_object* v_fst_7307_; 
lean_dec(v___y_7285_);
v_fst_7306_ = lean_ctor_get(v_a_7304_, 0);
lean_inc(v_fst_7306_);
lean_dec(v_a_7304_);
v_fst_7307_ = lean_ctor_get(v_snd_7305_, 0);
lean_inc(v_fst_7307_);
lean_dec(v_snd_7305_);
v___y_7183_ = v___x_7294_;
v___y_7184_ = v___y_7283_;
v___y_7185_ = v___y_7293_;
v___y_7186_ = v___y_7287_;
v___y_7187_ = v___y_7291_;
v___y_7188_ = v_remaining_x27_7295_;
v___y_7189_ = v_fst_7307_;
v___y_7190_ = v_matcherLevels_7289_;
v___y_7191_ = v___y_7282_;
v___y_7192_ = v_fst_7306_;
v___y_7193_ = v___y_7286_;
v___y_7194_ = v___y_7292_;
v___y_7195_ = v___y_7290_;
goto v___jp_7182_;
}
else
{
if (v_isCasesOn_7280_ == 0)
{
lean_object* v___x_7309_; uint8_t v_isShared_7310_; uint8_t v_isSharedCheck_7467_; 
v_isSharedCheck_7467_ = !lean_is_exclusive(v_matcherApp_7160_);
if (v_isSharedCheck_7467_ == 0)
{
lean_object* v_unused_7468_; lean_object* v_unused_7469_; lean_object* v_unused_7470_; lean_object* v_unused_7471_; lean_object* v_unused_7472_; lean_object* v_unused_7473_; lean_object* v_unused_7474_; lean_object* v_unused_7475_; 
v_unused_7468_ = lean_ctor_get(v_matcherApp_7160_, 7);
lean_dec(v_unused_7468_);
v_unused_7469_ = lean_ctor_get(v_matcherApp_7160_, 6);
lean_dec(v_unused_7469_);
v_unused_7470_ = lean_ctor_get(v_matcherApp_7160_, 5);
lean_dec(v_unused_7470_);
v_unused_7471_ = lean_ctor_get(v_matcherApp_7160_, 4);
lean_dec(v_unused_7471_);
v_unused_7472_ = lean_ctor_get(v_matcherApp_7160_, 3);
lean_dec(v_unused_7472_);
v_unused_7473_ = lean_ctor_get(v_matcherApp_7160_, 2);
lean_dec(v_unused_7473_);
v_unused_7474_ = lean_ctor_get(v_matcherApp_7160_, 1);
lean_dec(v_unused_7474_);
v_unused_7475_ = lean_ctor_get(v_matcherApp_7160_, 0);
lean_dec(v_unused_7475_);
v___x_7309_ = v_matcherApp_7160_;
v_isShared_7310_ = v_isSharedCheck_7467_;
goto v_resetjp_7308_;
}
else
{
lean_dec(v_matcherApp_7160_);
v___x_7309_ = lean_box(0);
v_isShared_7310_ = v_isSharedCheck_7467_;
goto v_resetjp_7308_;
}
v_resetjp_7308_:
{
lean_object* v_fst_7311_; lean_object* v___x_7313_; uint8_t v_isShared_7314_; uint8_t v_isSharedCheck_7465_; 
v_fst_7311_ = lean_ctor_get(v_a_7304_, 0);
v_isSharedCheck_7465_ = !lean_is_exclusive(v_a_7304_);
if (v_isSharedCheck_7465_ == 0)
{
lean_object* v_unused_7466_; 
v_unused_7466_ = lean_ctor_get(v_a_7304_, 1);
lean_dec(v_unused_7466_);
v___x_7313_ = v_a_7304_;
v_isShared_7314_ = v_isSharedCheck_7465_;
goto v_resetjp_7312_;
}
else
{
lean_inc(v_fst_7311_);
lean_dec(v_a_7304_);
v___x_7313_ = lean_box(0);
v_isShared_7314_ = v_isSharedCheck_7465_;
goto v_resetjp_7312_;
}
v_resetjp_7312_:
{
lean_object* v_fst_7315_; lean_object* v___x_7317_; uint8_t v_isShared_7318_; uint8_t v_isSharedCheck_7463_; 
v_fst_7315_ = lean_ctor_get(v_snd_7305_, 0);
v_isSharedCheck_7463_ = !lean_is_exclusive(v_snd_7305_);
if (v_isSharedCheck_7463_ == 0)
{
lean_object* v_unused_7464_; 
v_unused_7464_ = lean_ctor_get(v_snd_7305_, 1);
lean_dec(v_unused_7464_);
v___x_7317_ = v_snd_7305_;
v_isShared_7318_ = v_isSharedCheck_7463_;
goto v_resetjp_7316_;
}
else
{
lean_inc(v_fst_7315_);
lean_dec(v_snd_7305_);
v___x_7317_ = lean_box(0);
v_isShared_7318_ = v_isSharedCheck_7463_;
goto v_resetjp_7316_;
}
v_resetjp_7316_:
{
lean_object* v___x_7319_; lean_object* v___x_7320_; lean_object* v_aux1_7321_; lean_object* v_aux1_7322_; lean_object* v_aux1_7323_; lean_object* v___x_7324_; lean_object* v___x_7325_; lean_object* v___x_7326_; lean_object* v___x_7327_; lean_object* v___x_7328_; lean_object* v___f_7329_; uint8_t v___x_7330_; lean_object* v___x_7331_; lean_object* v___x_7332_; lean_object* v___x_7333_; 
lean_inc_ref(v_matcherLevels_7289_);
v___x_7319_ = lean_array_to_list(v_matcherLevels_7289_);
lean_inc(v___x_7319_);
lean_inc(v_matcherName_7175_);
v___x_7320_ = l_Lean_mkConst(v_matcherName_7175_, v___x_7319_);
v_aux1_7321_ = l_Lean_mkAppN(v___x_7320_, v___y_7282_);
lean_inc_ref(v___y_7287_);
v_aux1_7322_ = l_Lean_Expr_app___override(v_aux1_7321_, v___y_7287_);
v_aux1_7323_ = l_Lean_mkAppN(v_aux1_7322_, v___y_7283_);
v___x_7324_ = lean_obj_once(&l_Lean_Meta_MatcherApp_transform___redArg___lam__55___closed__3, &l_Lean_Meta_MatcherApp_transform___redArg___lam__55___closed__3_once, _init_l_Lean_Meta_MatcherApp_transform___redArg___lam__55___closed__3);
lean_inc_ref_n(v_aux1_7323_, 2);
v___x_7325_ = l_Lean_indentExpr(v_aux1_7323_);
v___x_7326_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_7326_, 0, v___x_7324_);
lean_ctor_set(v___x_7326_, 1, v___x_7325_);
v___x_7327_ = lean_obj_once(&l_Lean_Meta_MatcherApp_transform___redArg___lam__55___closed__5, &l_Lean_Meta_MatcherApp_transform___redArg___lam__55___closed__5_once, _init_l_Lean_Meta_MatcherApp_transform___redArg___lam__55___closed__5);
v___x_7328_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_7328_, 0, v___x_7326_);
lean_ctor_set(v___x_7328_, 1, v___x_7327_);
v___f_7329_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__32), 2, 1);
lean_closure_set(v___f_7329_, 0, v___x_7328_);
v___x_7330_ = 0;
v___x_7331_ = lean_box(v___x_7330_);
v___x_7332_ = lean_alloc_closure((void*)(l_Lean_Meta_check___boxed), 7, 2);
lean_closure_set(v___x_7332_, 0, v_aux1_7323_);
lean_closure_set(v___x_7332_, 1, v___x_7331_);
v___x_7333_ = l_Lean_Meta_mapErrorImp___redArg(v___x_7332_, v___f_7329_, v___y_7290_, v___y_7291_, v___y_7292_, v___y_7293_);
if (lean_obj_tag(v___x_7333_) == 0)
{
lean_object* v___x_7334_; lean_object* v___x_7335_; 
lean_dec_ref_known(v___x_7333_, 1);
v___x_7334_ = lean_array_get_size(v_alts_7180_);
v___x_7335_ = l_Lean_Meta_inferArgumentTypesN(v___x_7334_, v_aux1_7323_, v___y_7290_, v___y_7291_, v___y_7292_, v___y_7293_);
if (lean_obj_tag(v___x_7335_) == 0)
{
lean_object* v_a_7336_; lean_object* v___x_7337_; 
v_a_7336_ = lean_ctor_get(v___x_7335_, 0);
lean_inc(v_a_7336_);
lean_dec_ref_known(v___x_7335_, 1);
lean_inc(v___y_7293_);
lean_inc_ref(v___y_7292_);
lean_inc(v___y_7291_);
lean_inc_ref(v___y_7290_);
v___x_7337_ = lean_get_match_equations_for(v_matcherName_7175_, v___y_7290_, v___y_7291_, v___y_7292_, v___y_7293_);
if (lean_obj_tag(v___x_7337_) == 0)
{
lean_object* v_a_7338_; lean_object* v_splitterName_7339_; lean_object* v_splitterMatchInfo_7340_; lean_object* v___x_7341_; lean_object* v_aux2_7342_; lean_object* v_aux2_7343_; lean_object* v_aux2_7344_; lean_object* v___x_7345_; lean_object* v___x_7346_; lean_object* v___x_7347_; lean_object* v___x_7348_; lean_object* v___f_7349_; lean_object* v___x_7350_; lean_object* v___x_7351_; lean_object* v___x_7352_; 
v_a_7338_ = lean_ctor_get(v___x_7337_, 0);
lean_inc(v_a_7338_);
lean_dec_ref_known(v___x_7337_, 1);
v_splitterName_7339_ = lean_ctor_get(v_a_7338_, 1);
lean_inc_n(v_splitterName_7339_, 2);
v_splitterMatchInfo_7340_ = lean_ctor_get(v_a_7338_, 2);
lean_inc_ref(v_splitterMatchInfo_7340_);
lean_dec(v_a_7338_);
v___x_7341_ = l_Lean_mkConst(v_splitterName_7339_, v___x_7319_);
v_aux2_7342_ = l_Lean_mkAppN(v___x_7341_, v___y_7282_);
lean_inc_ref(v___y_7287_);
v_aux2_7343_ = l_Lean_Expr_app___override(v_aux2_7342_, v___y_7287_);
v_aux2_7344_ = l_Lean_mkAppN(v_aux2_7343_, v___y_7283_);
v___x_7345_ = lean_obj_once(&l_Lean_Meta_MatcherApp_transform___redArg___lam__53___closed__1, &l_Lean_Meta_MatcherApp_transform___redArg___lam__53___closed__1_once, _init_l_Lean_Meta_MatcherApp_transform___redArg___lam__53___closed__1);
lean_inc_ref_n(v_aux2_7344_, 2);
v___x_7346_ = l_Lean_indentExpr(v_aux2_7344_);
v___x_7347_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_7347_, 0, v___x_7345_);
lean_ctor_set(v___x_7347_, 1, v___x_7346_);
v___x_7348_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_7348_, 0, v___x_7347_);
lean_ctor_set(v___x_7348_, 1, v___x_7327_);
v___f_7349_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___redArg___lam__32), 2, 1);
lean_closure_set(v___f_7349_, 0, v___x_7348_);
v___x_7350_ = lean_box(v___x_7330_);
v___x_7351_ = lean_alloc_closure((void*)(l_Lean_Meta_check___boxed), 7, 2);
lean_closure_set(v___x_7351_, 0, v_aux2_7344_);
lean_closure_set(v___x_7351_, 1, v___x_7350_);
v___x_7352_ = l_Lean_Meta_mapErrorImp___redArg(v___x_7351_, v___f_7349_, v___y_7290_, v___y_7291_, v___y_7292_, v___y_7293_);
if (lean_obj_tag(v___x_7352_) == 0)
{
lean_object* v___x_7353_; 
lean_dec_ref_known(v___x_7352_, 1);
v___x_7353_ = l_Lean_Meta_inferArgumentTypesN(v___x_7334_, v_aux2_7344_, v___y_7290_, v___y_7291_, v___y_7292_, v___y_7293_);
if (lean_obj_tag(v___x_7353_) == 0)
{
lean_object* v_a_7354_; lean_object* v_numParams_7355_; lean_object* v_numDiscrs_7356_; lean_object* v_altInfos_7357_; lean_object* v_uElimPos_x3f_7358_; lean_object* v_overlaps_7359_; lean_object* v_altInfos_7360_; lean_object* v___x_7362_; uint8_t v_isShared_7363_; uint8_t v_isSharedCheck_7417_; 
v_a_7354_ = lean_ctor_get(v___x_7353_, 0);
lean_inc(v_a_7354_);
lean_dec_ref_known(v___x_7353_, 1);
v_numParams_7355_ = lean_ctor_get(v_toMatcherInfo_7174_, 0);
lean_inc(v_numParams_7355_);
v_numDiscrs_7356_ = lean_ctor_get(v_toMatcherInfo_7174_, 1);
lean_inc(v_numDiscrs_7356_);
v_altInfos_7357_ = lean_ctor_get(v_toMatcherInfo_7174_, 2);
lean_inc_ref(v_altInfos_7357_);
v_uElimPos_x3f_7358_ = lean_ctor_get(v_toMatcherInfo_7174_, 3);
lean_inc(v_uElimPos_x3f_7358_);
v_overlaps_7359_ = lean_ctor_get(v_toMatcherInfo_7174_, 5);
lean_inc_ref(v_overlaps_7359_);
lean_dec_ref(v_toMatcherInfo_7174_);
v_altInfos_7360_ = lean_ctor_get(v_splitterMatchInfo_7340_, 2);
v_isSharedCheck_7417_ = !lean_is_exclusive(v_splitterMatchInfo_7340_);
if (v_isSharedCheck_7417_ == 0)
{
lean_object* v_unused_7418_; lean_object* v_unused_7419_; lean_object* v_unused_7420_; lean_object* v_unused_7421_; lean_object* v_unused_7422_; 
v_unused_7418_ = lean_ctor_get(v_splitterMatchInfo_7340_, 5);
lean_dec(v_unused_7418_);
v_unused_7419_ = lean_ctor_get(v_splitterMatchInfo_7340_, 4);
lean_dec(v_unused_7419_);
v_unused_7420_ = lean_ctor_get(v_splitterMatchInfo_7340_, 3);
lean_dec(v_unused_7420_);
v_unused_7421_ = lean_ctor_get(v_splitterMatchInfo_7340_, 1);
lean_dec(v_unused_7421_);
v_unused_7422_ = lean_ctor_get(v_splitterMatchInfo_7340_, 0);
lean_dec(v_unused_7422_);
v___x_7362_ = v_splitterMatchInfo_7340_;
v_isShared_7363_ = v_isSharedCheck_7417_;
goto v_resetjp_7361_;
}
else
{
lean_inc(v_altInfos_7360_);
lean_dec(v_splitterMatchInfo_7340_);
v___x_7362_ = lean_box(0);
v_isShared_7363_ = v_isSharedCheck_7417_;
goto v_resetjp_7361_;
}
v_resetjp_7361_:
{
lean_object* v___x_7364_; lean_object* v___x_7365_; lean_object* v___x_7366_; lean_object* v___x_7367_; lean_object* v___x_7368_; lean_object* v___x_7369_; lean_object* v___x_7370_; lean_object* v___x_7371_; lean_object* v___x_7372_; lean_object* v___x_7374_; 
v___x_7364_ = lean_array_get_size(v_altInfos_7357_);
v___x_7365_ = lean_array_get_size(v_altInfos_7360_);
v___x_7366_ = lean_array_get_size(v_a_7336_);
v___x_7367_ = lean_array_get_size(v_a_7354_);
v___x_7368_ = l_Array_toSubarray___redArg(v_alts_7180_, v___x_7294_, v___x_7334_);
lean_inc_ref(v_altInfos_7357_);
v___x_7369_ = l_Array_toSubarray___redArg(v_altInfos_7357_, v___x_7294_, v___x_7364_);
v___x_7370_ = l_Array_toSubarray___redArg(v_altInfos_7360_, v___x_7294_, v___x_7365_);
v___x_7371_ = l_Array_toSubarray___redArg(v_a_7336_, v___x_7294_, v___x_7366_);
v___x_7372_ = l_Array_toSubarray___redArg(v_a_7354_, v___x_7294_, v___x_7367_);
if (v_isShared_7318_ == 0)
{
lean_ctor_set(v___x_7317_, 1, v___x_7372_);
lean_ctor_set(v___x_7317_, 0, v___x_7371_);
v___x_7374_ = v___x_7317_;
goto v_reusejp_7373_;
}
else
{
lean_object* v_reuseFailAlloc_7416_; 
v_reuseFailAlloc_7416_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_7416_, 0, v___x_7371_);
lean_ctor_set(v_reuseFailAlloc_7416_, 1, v___x_7372_);
v___x_7374_ = v_reuseFailAlloc_7416_;
goto v_reusejp_7373_;
}
v_reusejp_7373_:
{
lean_object* v___x_7376_; 
if (v_isShared_7314_ == 0)
{
lean_ctor_set(v___x_7313_, 1, v___x_7374_);
lean_ctor_set(v___x_7313_, 0, v___x_7370_);
v___x_7376_ = v___x_7313_;
goto v_reusejp_7375_;
}
else
{
lean_object* v_reuseFailAlloc_7415_; 
v_reuseFailAlloc_7415_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_7415_, 0, v___x_7370_);
lean_ctor_set(v_reuseFailAlloc_7415_, 1, v___x_7374_);
v___x_7376_ = v_reuseFailAlloc_7415_;
goto v_reusejp_7375_;
}
v_reusejp_7375_:
{
lean_object* v___x_7377_; lean_object* v___x_7378_; lean_object* v___x_7379_; lean_object* v___x_7380_; 
v___x_7377_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_7377_, 0, v___x_7369_);
lean_ctor_set(v___x_7377_, 1, v___x_7376_);
v___x_7378_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_7378_, 0, v___x_7368_);
lean_ctor_set(v___x_7378_, 1, v___x_7377_);
v___x_7379_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_7379_, 0, v_remaining_x27_7295_);
lean_ctor_set(v___x_7379_, 1, v___x_7378_);
v___x_7380_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg(v___x_7334_, v_onAlt_7165_, v_useSplitter_7161_, v_fst_7315_, v___y_7285_, v___x_7294_, v___x_7379_, v___y_7290_, v___y_7291_, v___y_7292_, v___y_7293_);
if (lean_obj_tag(v___x_7380_) == 0)
{
lean_object* v_a_7381_; lean_object* v_fst_7382_; lean_object* v___x_7383_; 
v_a_7381_ = lean_ctor_get(v___x_7380_, 0);
lean_inc(v_a_7381_);
lean_dec_ref_known(v___x_7380_, 1);
v_fst_7382_ = lean_ctor_get(v_a_7381_, 0);
lean_inc(v_fst_7382_);
lean_dec(v_a_7381_);
lean_inc(v___y_7293_);
lean_inc_ref(v___y_7292_);
lean_inc(v___y_7291_);
lean_inc_ref(v___y_7290_);
v___x_7383_ = lean_apply_6(v_onRemaining_7166_, v_remaining_7181_, v___y_7290_, v___y_7291_, v___y_7292_, v___y_7293_, lean_box(0));
if (lean_obj_tag(v___x_7383_) == 0)
{
lean_object* v_a_7384_; lean_object* v___x_7386_; uint8_t v_isShared_7387_; uint8_t v_isSharedCheck_7398_; 
v_a_7384_ = lean_ctor_get(v___x_7383_, 0);
v_isSharedCheck_7398_ = !lean_is_exclusive(v___x_7383_);
if (v_isSharedCheck_7398_ == 0)
{
v___x_7386_ = v___x_7383_;
v_isShared_7387_ = v_isSharedCheck_7398_;
goto v_resetjp_7385_;
}
else
{
lean_inc(v_a_7384_);
lean_dec(v___x_7383_);
v___x_7386_ = lean_box(0);
v_isShared_7387_ = v_isSharedCheck_7398_;
goto v_resetjp_7385_;
}
v_resetjp_7385_:
{
lean_object* v_remaining_x27_7388_; lean_object* v___x_7390_; 
v_remaining_x27_7388_ = l_Array_append___redArg(v_fst_7311_, v_a_7384_);
lean_dec(v_a_7384_);
if (v_isShared_7363_ == 0)
{
lean_ctor_set(v___x_7362_, 5, v_overlaps_7359_);
lean_ctor_set(v___x_7362_, 4, v___y_7286_);
lean_ctor_set(v___x_7362_, 3, v_uElimPos_x3f_7358_);
lean_ctor_set(v___x_7362_, 2, v_altInfos_7357_);
lean_ctor_set(v___x_7362_, 1, v_numDiscrs_7356_);
lean_ctor_set(v___x_7362_, 0, v_numParams_7355_);
v___x_7390_ = v___x_7362_;
goto v_reusejp_7389_;
}
else
{
lean_object* v_reuseFailAlloc_7397_; 
v_reuseFailAlloc_7397_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_7397_, 0, v_numParams_7355_);
lean_ctor_set(v_reuseFailAlloc_7397_, 1, v_numDiscrs_7356_);
lean_ctor_set(v_reuseFailAlloc_7397_, 2, v_altInfos_7357_);
lean_ctor_set(v_reuseFailAlloc_7397_, 3, v_uElimPos_x3f_7358_);
lean_ctor_set(v_reuseFailAlloc_7397_, 4, v___y_7286_);
lean_ctor_set(v_reuseFailAlloc_7397_, 5, v_overlaps_7359_);
v___x_7390_ = v_reuseFailAlloc_7397_;
goto v_reusejp_7389_;
}
v_reusejp_7389_:
{
lean_object* v___x_7392_; 
if (v_isShared_7310_ == 0)
{
lean_ctor_set(v___x_7309_, 7, v_remaining_x27_7388_);
lean_ctor_set(v___x_7309_, 6, v_fst_7382_);
lean_ctor_set(v___x_7309_, 5, v___y_7283_);
lean_ctor_set(v___x_7309_, 4, v___y_7287_);
lean_ctor_set(v___x_7309_, 3, v___y_7282_);
lean_ctor_set(v___x_7309_, 2, v_matcherLevels_7289_);
lean_ctor_set(v___x_7309_, 1, v_splitterName_7339_);
lean_ctor_set(v___x_7309_, 0, v___x_7390_);
v___x_7392_ = v___x_7309_;
goto v_reusejp_7391_;
}
else
{
lean_object* v_reuseFailAlloc_7396_; 
v_reuseFailAlloc_7396_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_reuseFailAlloc_7396_, 0, v___x_7390_);
lean_ctor_set(v_reuseFailAlloc_7396_, 1, v_splitterName_7339_);
lean_ctor_set(v_reuseFailAlloc_7396_, 2, v_matcherLevels_7289_);
lean_ctor_set(v_reuseFailAlloc_7396_, 3, v___y_7282_);
lean_ctor_set(v_reuseFailAlloc_7396_, 4, v___y_7287_);
lean_ctor_set(v_reuseFailAlloc_7396_, 5, v___y_7283_);
lean_ctor_set(v_reuseFailAlloc_7396_, 6, v_fst_7382_);
lean_ctor_set(v_reuseFailAlloc_7396_, 7, v_remaining_x27_7388_);
v___x_7392_ = v_reuseFailAlloc_7396_;
goto v_reusejp_7391_;
}
v_reusejp_7391_:
{
lean_object* v___x_7394_; 
if (v_isShared_7387_ == 0)
{
lean_ctor_set(v___x_7386_, 0, v___x_7392_);
v___x_7394_ = v___x_7386_;
goto v_reusejp_7393_;
}
else
{
lean_object* v_reuseFailAlloc_7395_; 
v_reuseFailAlloc_7395_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7395_, 0, v___x_7392_);
v___x_7394_ = v_reuseFailAlloc_7395_;
goto v_reusejp_7393_;
}
v_reusejp_7393_:
{
return v___x_7394_;
}
}
}
}
}
else
{
lean_object* v_a_7399_; lean_object* v___x_7401_; uint8_t v_isShared_7402_; uint8_t v_isSharedCheck_7406_; 
lean_dec(v_fst_7382_);
lean_del_object(v___x_7362_);
lean_dec_ref(v_overlaps_7359_);
lean_dec(v_uElimPos_x3f_7358_);
lean_dec_ref(v_altInfos_7357_);
lean_dec(v_numDiscrs_7356_);
lean_dec(v_numParams_7355_);
lean_dec(v_splitterName_7339_);
lean_dec(v_fst_7311_);
lean_del_object(v___x_7309_);
lean_dec_ref(v_matcherLevels_7289_);
lean_dec_ref(v___y_7287_);
lean_dec_ref(v___y_7286_);
lean_dec_ref(v___y_7283_);
lean_dec_ref(v___y_7282_);
v_a_7399_ = lean_ctor_get(v___x_7383_, 0);
v_isSharedCheck_7406_ = !lean_is_exclusive(v___x_7383_);
if (v_isSharedCheck_7406_ == 0)
{
v___x_7401_ = v___x_7383_;
v_isShared_7402_ = v_isSharedCheck_7406_;
goto v_resetjp_7400_;
}
else
{
lean_inc(v_a_7399_);
lean_dec(v___x_7383_);
v___x_7401_ = lean_box(0);
v_isShared_7402_ = v_isSharedCheck_7406_;
goto v_resetjp_7400_;
}
v_resetjp_7400_:
{
lean_object* v___x_7404_; 
if (v_isShared_7402_ == 0)
{
v___x_7404_ = v___x_7401_;
goto v_reusejp_7403_;
}
else
{
lean_object* v_reuseFailAlloc_7405_; 
v_reuseFailAlloc_7405_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7405_, 0, v_a_7399_);
v___x_7404_ = v_reuseFailAlloc_7405_;
goto v_reusejp_7403_;
}
v_reusejp_7403_:
{
return v___x_7404_;
}
}
}
}
else
{
lean_object* v_a_7407_; lean_object* v___x_7409_; uint8_t v_isShared_7410_; uint8_t v_isSharedCheck_7414_; 
lean_del_object(v___x_7362_);
lean_dec_ref(v_overlaps_7359_);
lean_dec(v_uElimPos_x3f_7358_);
lean_dec_ref(v_altInfos_7357_);
lean_dec(v_numDiscrs_7356_);
lean_dec(v_numParams_7355_);
lean_dec(v_splitterName_7339_);
lean_dec(v_fst_7311_);
lean_del_object(v___x_7309_);
lean_dec_ref(v_matcherLevels_7289_);
lean_dec_ref(v___y_7287_);
lean_dec_ref(v___y_7286_);
lean_dec_ref(v___y_7283_);
lean_dec_ref(v___y_7282_);
lean_dec_ref(v_remaining_7181_);
lean_dec_ref(v_onRemaining_7166_);
v_a_7407_ = lean_ctor_get(v___x_7380_, 0);
v_isSharedCheck_7414_ = !lean_is_exclusive(v___x_7380_);
if (v_isSharedCheck_7414_ == 0)
{
v___x_7409_ = v___x_7380_;
v_isShared_7410_ = v_isSharedCheck_7414_;
goto v_resetjp_7408_;
}
else
{
lean_inc(v_a_7407_);
lean_dec(v___x_7380_);
v___x_7409_ = lean_box(0);
v_isShared_7410_ = v_isSharedCheck_7414_;
goto v_resetjp_7408_;
}
v_resetjp_7408_:
{
lean_object* v___x_7412_; 
if (v_isShared_7410_ == 0)
{
v___x_7412_ = v___x_7409_;
goto v_reusejp_7411_;
}
else
{
lean_object* v_reuseFailAlloc_7413_; 
v_reuseFailAlloc_7413_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7413_, 0, v_a_7407_);
v___x_7412_ = v_reuseFailAlloc_7413_;
goto v_reusejp_7411_;
}
v_reusejp_7411_:
{
return v___x_7412_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_7423_; lean_object* v___x_7425_; uint8_t v_isShared_7426_; uint8_t v_isSharedCheck_7430_; 
lean_dec_ref(v_splitterMatchInfo_7340_);
lean_dec(v_splitterName_7339_);
lean_dec(v_a_7336_);
lean_del_object(v___x_7317_);
lean_dec(v_fst_7315_);
lean_del_object(v___x_7313_);
lean_dec(v_fst_7311_);
lean_del_object(v___x_7309_);
lean_dec_ref(v_matcherLevels_7289_);
lean_dec_ref(v___y_7287_);
lean_dec_ref(v___y_7286_);
lean_dec(v___y_7285_);
lean_dec_ref(v___y_7283_);
lean_dec_ref(v___y_7282_);
lean_dec_ref(v_remaining_7181_);
lean_dec_ref(v_alts_7180_);
lean_dec_ref(v_toMatcherInfo_7174_);
lean_dec_ref(v_onRemaining_7166_);
lean_dec_ref(v_onAlt_7165_);
v_a_7423_ = lean_ctor_get(v___x_7353_, 0);
v_isSharedCheck_7430_ = !lean_is_exclusive(v___x_7353_);
if (v_isSharedCheck_7430_ == 0)
{
v___x_7425_ = v___x_7353_;
v_isShared_7426_ = v_isSharedCheck_7430_;
goto v_resetjp_7424_;
}
else
{
lean_inc(v_a_7423_);
lean_dec(v___x_7353_);
v___x_7425_ = lean_box(0);
v_isShared_7426_ = v_isSharedCheck_7430_;
goto v_resetjp_7424_;
}
v_resetjp_7424_:
{
lean_object* v___x_7428_; 
if (v_isShared_7426_ == 0)
{
v___x_7428_ = v___x_7425_;
goto v_reusejp_7427_;
}
else
{
lean_object* v_reuseFailAlloc_7429_; 
v_reuseFailAlloc_7429_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7429_, 0, v_a_7423_);
v___x_7428_ = v_reuseFailAlloc_7429_;
goto v_reusejp_7427_;
}
v_reusejp_7427_:
{
return v___x_7428_;
}
}
}
}
else
{
lean_object* v_a_7431_; lean_object* v___x_7433_; uint8_t v_isShared_7434_; uint8_t v_isSharedCheck_7438_; 
lean_dec_ref(v_aux2_7344_);
lean_dec_ref(v_splitterMatchInfo_7340_);
lean_dec(v_splitterName_7339_);
lean_dec(v_a_7336_);
lean_del_object(v___x_7317_);
lean_dec(v_fst_7315_);
lean_del_object(v___x_7313_);
lean_dec(v_fst_7311_);
lean_del_object(v___x_7309_);
lean_dec_ref(v_matcherLevels_7289_);
lean_dec_ref(v___y_7287_);
lean_dec_ref(v___y_7286_);
lean_dec(v___y_7285_);
lean_dec_ref(v___y_7283_);
lean_dec_ref(v___y_7282_);
lean_dec_ref(v_remaining_7181_);
lean_dec_ref(v_alts_7180_);
lean_dec_ref(v_toMatcherInfo_7174_);
lean_dec_ref(v_onRemaining_7166_);
lean_dec_ref(v_onAlt_7165_);
v_a_7431_ = lean_ctor_get(v___x_7352_, 0);
v_isSharedCheck_7438_ = !lean_is_exclusive(v___x_7352_);
if (v_isSharedCheck_7438_ == 0)
{
v___x_7433_ = v___x_7352_;
v_isShared_7434_ = v_isSharedCheck_7438_;
goto v_resetjp_7432_;
}
else
{
lean_inc(v_a_7431_);
lean_dec(v___x_7352_);
v___x_7433_ = lean_box(0);
v_isShared_7434_ = v_isSharedCheck_7438_;
goto v_resetjp_7432_;
}
v_resetjp_7432_:
{
lean_object* v___x_7436_; 
if (v_isShared_7434_ == 0)
{
v___x_7436_ = v___x_7433_;
goto v_reusejp_7435_;
}
else
{
lean_object* v_reuseFailAlloc_7437_; 
v_reuseFailAlloc_7437_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7437_, 0, v_a_7431_);
v___x_7436_ = v_reuseFailAlloc_7437_;
goto v_reusejp_7435_;
}
v_reusejp_7435_:
{
return v___x_7436_;
}
}
}
}
else
{
lean_object* v_a_7439_; lean_object* v___x_7441_; uint8_t v_isShared_7442_; uint8_t v_isSharedCheck_7446_; 
lean_dec(v_a_7336_);
lean_dec(v___x_7319_);
lean_del_object(v___x_7317_);
lean_dec(v_fst_7315_);
lean_del_object(v___x_7313_);
lean_dec(v_fst_7311_);
lean_del_object(v___x_7309_);
lean_dec_ref(v_matcherLevels_7289_);
lean_dec_ref(v___y_7287_);
lean_dec_ref(v___y_7286_);
lean_dec(v___y_7285_);
lean_dec_ref(v___y_7283_);
lean_dec_ref(v___y_7282_);
lean_dec_ref(v_remaining_7181_);
lean_dec_ref(v_alts_7180_);
lean_dec_ref(v_toMatcherInfo_7174_);
lean_dec_ref(v_onRemaining_7166_);
lean_dec_ref(v_onAlt_7165_);
v_a_7439_ = lean_ctor_get(v___x_7337_, 0);
v_isSharedCheck_7446_ = !lean_is_exclusive(v___x_7337_);
if (v_isSharedCheck_7446_ == 0)
{
v___x_7441_ = v___x_7337_;
v_isShared_7442_ = v_isSharedCheck_7446_;
goto v_resetjp_7440_;
}
else
{
lean_inc(v_a_7439_);
lean_dec(v___x_7337_);
v___x_7441_ = lean_box(0);
v_isShared_7442_ = v_isSharedCheck_7446_;
goto v_resetjp_7440_;
}
v_resetjp_7440_:
{
lean_object* v___x_7444_; 
if (v_isShared_7442_ == 0)
{
v___x_7444_ = v___x_7441_;
goto v_reusejp_7443_;
}
else
{
lean_object* v_reuseFailAlloc_7445_; 
v_reuseFailAlloc_7445_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7445_, 0, v_a_7439_);
v___x_7444_ = v_reuseFailAlloc_7445_;
goto v_reusejp_7443_;
}
v_reusejp_7443_:
{
return v___x_7444_;
}
}
}
}
else
{
lean_object* v_a_7447_; lean_object* v___x_7449_; uint8_t v_isShared_7450_; uint8_t v_isSharedCheck_7454_; 
lean_dec(v___x_7319_);
lean_del_object(v___x_7317_);
lean_dec(v_fst_7315_);
lean_del_object(v___x_7313_);
lean_dec(v_fst_7311_);
lean_del_object(v___x_7309_);
lean_dec_ref(v_matcherLevels_7289_);
lean_dec_ref(v___y_7287_);
lean_dec_ref(v___y_7286_);
lean_dec(v___y_7285_);
lean_dec_ref(v___y_7283_);
lean_dec_ref(v___y_7282_);
lean_dec_ref(v_remaining_7181_);
lean_dec_ref(v_alts_7180_);
lean_dec(v_matcherName_7175_);
lean_dec_ref(v_toMatcherInfo_7174_);
lean_dec_ref(v_onRemaining_7166_);
lean_dec_ref(v_onAlt_7165_);
v_a_7447_ = lean_ctor_get(v___x_7335_, 0);
v_isSharedCheck_7454_ = !lean_is_exclusive(v___x_7335_);
if (v_isSharedCheck_7454_ == 0)
{
v___x_7449_ = v___x_7335_;
v_isShared_7450_ = v_isSharedCheck_7454_;
goto v_resetjp_7448_;
}
else
{
lean_inc(v_a_7447_);
lean_dec(v___x_7335_);
v___x_7449_ = lean_box(0);
v_isShared_7450_ = v_isSharedCheck_7454_;
goto v_resetjp_7448_;
}
v_resetjp_7448_:
{
lean_object* v___x_7452_; 
if (v_isShared_7450_ == 0)
{
v___x_7452_ = v___x_7449_;
goto v_reusejp_7451_;
}
else
{
lean_object* v_reuseFailAlloc_7453_; 
v_reuseFailAlloc_7453_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7453_, 0, v_a_7447_);
v___x_7452_ = v_reuseFailAlloc_7453_;
goto v_reusejp_7451_;
}
v_reusejp_7451_:
{
return v___x_7452_;
}
}
}
}
else
{
lean_object* v_a_7455_; lean_object* v___x_7457_; uint8_t v_isShared_7458_; uint8_t v_isSharedCheck_7462_; 
lean_dec_ref(v_aux1_7323_);
lean_dec(v___x_7319_);
lean_del_object(v___x_7317_);
lean_dec(v_fst_7315_);
lean_del_object(v___x_7313_);
lean_dec(v_fst_7311_);
lean_del_object(v___x_7309_);
lean_dec_ref(v_matcherLevels_7289_);
lean_dec_ref(v___y_7287_);
lean_dec_ref(v___y_7286_);
lean_dec(v___y_7285_);
lean_dec_ref(v___y_7283_);
lean_dec_ref(v___y_7282_);
lean_dec_ref(v_remaining_7181_);
lean_dec_ref(v_alts_7180_);
lean_dec(v_matcherName_7175_);
lean_dec_ref(v_toMatcherInfo_7174_);
lean_dec_ref(v_onRemaining_7166_);
lean_dec_ref(v_onAlt_7165_);
v_a_7455_ = lean_ctor_get(v___x_7333_, 0);
v_isSharedCheck_7462_ = !lean_is_exclusive(v___x_7333_);
if (v_isSharedCheck_7462_ == 0)
{
v___x_7457_ = v___x_7333_;
v_isShared_7458_ = v_isSharedCheck_7462_;
goto v_resetjp_7456_;
}
else
{
lean_inc(v_a_7455_);
lean_dec(v___x_7333_);
v___x_7457_ = lean_box(0);
v_isShared_7458_ = v_isSharedCheck_7462_;
goto v_resetjp_7456_;
}
v_resetjp_7456_:
{
lean_object* v___x_7460_; 
if (v_isShared_7458_ == 0)
{
v___x_7460_ = v___x_7457_;
goto v_reusejp_7459_;
}
else
{
lean_object* v_reuseFailAlloc_7461_; 
v_reuseFailAlloc_7461_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7461_, 0, v_a_7455_);
v___x_7460_ = v_reuseFailAlloc_7461_;
goto v_reusejp_7459_;
}
v_reusejp_7459_:
{
return v___x_7460_;
}
}
}
}
}
}
}
else
{
lean_object* v_fst_7476_; lean_object* v_fst_7477_; 
lean_dec(v___y_7285_);
v_fst_7476_ = lean_ctor_get(v_a_7304_, 0);
lean_inc(v_fst_7476_);
lean_dec(v_a_7304_);
v_fst_7477_ = lean_ctor_get(v_snd_7305_, 0);
lean_inc(v_fst_7477_);
lean_dec(v_snd_7305_);
v___y_7183_ = v___x_7294_;
v___y_7184_ = v___y_7283_;
v___y_7185_ = v___y_7293_;
v___y_7186_ = v___y_7287_;
v___y_7187_ = v___y_7291_;
v___y_7188_ = v_remaining_x27_7295_;
v___y_7189_ = v_fst_7477_;
v___y_7190_ = v_matcherLevels_7289_;
v___y_7191_ = v___y_7282_;
v___y_7192_ = v_fst_7476_;
v___y_7193_ = v___y_7286_;
v___y_7194_ = v___y_7292_;
v___y_7195_ = v___y_7290_;
goto v___jp_7182_;
}
}
}
else
{
lean_object* v_a_7478_; lean_object* v___x_7480_; uint8_t v_isShared_7481_; uint8_t v_isSharedCheck_7485_; 
lean_dec_ref(v_matcherLevels_7289_);
lean_dec_ref(v___y_7287_);
lean_dec_ref(v___y_7286_);
lean_dec(v___y_7285_);
lean_dec_ref(v___y_7283_);
lean_dec_ref(v___y_7282_);
lean_dec_ref(v_remaining_7181_);
lean_dec_ref(v_alts_7180_);
lean_dec(v_matcherName_7175_);
lean_dec_ref(v_toMatcherInfo_7174_);
lean_dec_ref(v_onRemaining_7166_);
lean_dec_ref(v_onAlt_7165_);
lean_dec_ref(v_matcherApp_7160_);
v_a_7478_ = lean_ctor_get(v___x_7303_, 0);
v_isSharedCheck_7485_ = !lean_is_exclusive(v___x_7303_);
if (v_isSharedCheck_7485_ == 0)
{
v___x_7480_ = v___x_7303_;
v_isShared_7481_ = v_isSharedCheck_7485_;
goto v_resetjp_7479_;
}
else
{
lean_inc(v_a_7478_);
lean_dec(v___x_7303_);
v___x_7480_ = lean_box(0);
v_isShared_7481_ = v_isSharedCheck_7485_;
goto v_resetjp_7479_;
}
v_resetjp_7479_:
{
lean_object* v___x_7483_; 
if (v_isShared_7481_ == 0)
{
v___x_7483_ = v___x_7480_;
goto v_reusejp_7482_;
}
else
{
lean_object* v_reuseFailAlloc_7484_; 
v_reuseFailAlloc_7484_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7484_, 0, v_a_7478_);
v___x_7483_ = v_reuseFailAlloc_7484_;
goto v_reusejp_7482_;
}
v_reusejp_7482_:
{
return v___x_7483_;
}
}
}
}
v___jp_7486_:
{
size_t v_sz_7492_; size_t v___x_7493_; lean_object* v___x_7494_; 
v_sz_7492_ = lean_array_size(v_params_7177_);
v___x_7493_ = ((size_t)0ULL);
lean_inc_ref(v_params_7177_);
lean_inc_ref(v_onParams_7163_);
v___x_7494_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__6(v_onParams_7163_, v_sz_7492_, v___x_7493_, v_params_7177_, v___y_7488_, v___y_7489_, v___y_7490_, v___y_7491_);
if (lean_obj_tag(v___x_7494_) == 0)
{
lean_object* v_a_7495_; size_t v_sz_7496_; lean_object* v___x_7497_; 
v_a_7495_ = lean_ctor_get(v___x_7494_, 0);
lean_inc(v_a_7495_);
lean_dec_ref_known(v___x_7494_, 1);
v_sz_7496_ = lean_array_size(v_discrs_7179_);
lean_inc_ref(v_discrs_7179_);
v___x_7497_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__6(v_onParams_7163_, v_sz_7496_, v___x_7493_, v_discrs_7179_, v___y_7488_, v___y_7489_, v___y_7490_, v___y_7491_);
if (lean_obj_tag(v___x_7497_) == 0)
{
lean_object* v_a_7498_; lean_object* v___x_7499_; lean_object* v___x_7500_; lean_object* v___f_7501_; uint8_t v___x_7502_; lean_object* v___x_7503_; 
v_a_7498_ = lean_ctor_get(v___x_7497_, 0);
lean_inc_n(v_a_7498_, 2);
lean_dec_ref_known(v___x_7497_, 1);
v___x_7499_ = lean_box(v_addEqualities_7162_);
v___x_7500_ = ((lean_object*)(l_Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4___boxed__const__1));
lean_inc_ref(v_discrs_7179_);
lean_inc_ref(v_toMatcherInfo_7174_);
v___f_7501_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4___lam__3___boxed), 13, 6);
lean_closure_set(v___f_7501_, 0, v_onMotive_7164_);
lean_closure_set(v___f_7501_, 1, v_toMatcherInfo_7174_);
lean_closure_set(v___f_7501_, 2, v_a_7498_);
lean_closure_set(v___f_7501_, 3, v___x_7499_);
lean_closure_set(v___f_7501_, 4, v___x_7500_);
lean_closure_set(v___f_7501_, 5, v_discrs_7179_);
v___x_7502_ = 0;
lean_inc_ref(v_motive_7178_);
v___x_7503_ = l_Lean_Meta_lambdaTelescope___at___00Lean_Meta_MatcherApp_addArg_spec__1___redArg(v_motive_7178_, v___f_7501_, v___x_7502_, v___y_7488_, v___y_7489_, v___y_7490_, v___y_7491_);
if (lean_obj_tag(v___x_7503_) == 0)
{
lean_object* v_a_7504_; lean_object* v_snd_7505_; lean_object* v_snd_7506_; lean_object* v_uElimPos_x3f_7507_; 
v_a_7504_ = lean_ctor_get(v___x_7503_, 0);
lean_inc(v_a_7504_);
lean_dec_ref_known(v___x_7503_, 1);
v_snd_7505_ = lean_ctor_get(v_a_7504_, 1);
v_snd_7506_ = lean_ctor_get(v_snd_7505_, 1);
lean_inc(v_snd_7506_);
v_uElimPos_x3f_7507_ = lean_ctor_get(v_toMatcherInfo_7174_, 3);
if (lean_obj_tag(v_uElimPos_x3f_7507_) == 0)
{
lean_object* v_fst_7508_; lean_object* v_fst_7509_; lean_object* v_snd_7510_; 
v_fst_7508_ = lean_ctor_get(v_a_7504_, 0);
lean_inc(v_fst_7508_);
lean_dec(v_a_7504_);
v_fst_7509_ = lean_ctor_get(v_snd_7506_, 0);
lean_inc(v_fst_7509_);
v_snd_7510_ = lean_ctor_get(v_snd_7506_, 1);
lean_inc(v_snd_7510_);
lean_dec(v_snd_7506_);
lean_inc_ref(v_matcherLevels_7176_);
v___y_7282_ = v_a_7495_;
v___y_7283_ = v_a_7498_;
v___y_7284_ = v_fst_7509_;
v___y_7285_ = v_numDiscrEqs_7487_;
v___y_7286_ = v_snd_7510_;
v___y_7287_ = v_fst_7508_;
v___y_7288_ = v___x_7493_;
v_matcherLevels_7289_ = v_matcherLevels_7176_;
v___y_7290_ = v___y_7488_;
v___y_7291_ = v___y_7489_;
v___y_7292_ = v___y_7490_;
v___y_7293_ = v___y_7491_;
goto v___jp_7281_;
}
else
{
lean_object* v_fst_7511_; lean_object* v_fst_7512_; lean_object* v_fst_7513_; lean_object* v_snd_7514_; lean_object* v_val_7515_; lean_object* v___x_7516_; 
lean_inc(v_snd_7505_);
v_fst_7511_ = lean_ctor_get(v_a_7504_, 0);
lean_inc(v_fst_7511_);
lean_dec(v_a_7504_);
v_fst_7512_ = lean_ctor_get(v_snd_7505_, 0);
lean_inc(v_fst_7512_);
lean_dec(v_snd_7505_);
v_fst_7513_ = lean_ctor_get(v_snd_7506_, 0);
lean_inc(v_fst_7513_);
v_snd_7514_ = lean_ctor_get(v_snd_7506_, 1);
lean_inc(v_snd_7514_);
lean_dec(v_snd_7506_);
v_val_7515_ = lean_ctor_get(v_uElimPos_x3f_7507_, 0);
lean_inc_ref(v_matcherLevels_7176_);
v___x_7516_ = lean_array_set(v_matcherLevels_7176_, v_val_7515_, v_fst_7512_);
v___y_7282_ = v_a_7495_;
v___y_7283_ = v_a_7498_;
v___y_7284_ = v_fst_7513_;
v___y_7285_ = v_numDiscrEqs_7487_;
v___y_7286_ = v_snd_7514_;
v___y_7287_ = v_fst_7511_;
v___y_7288_ = v___x_7493_;
v_matcherLevels_7289_ = v___x_7516_;
v___y_7290_ = v___y_7488_;
v___y_7291_ = v___y_7489_;
v___y_7292_ = v___y_7490_;
v___y_7293_ = v___y_7491_;
goto v___jp_7281_;
}
}
else
{
lean_object* v_a_7517_; lean_object* v___x_7519_; uint8_t v_isShared_7520_; uint8_t v_isSharedCheck_7524_; 
lean_dec(v_a_7498_);
lean_dec(v_a_7495_);
lean_dec(v_numDiscrEqs_7487_);
lean_dec_ref(v_remaining_7181_);
lean_dec_ref(v_alts_7180_);
lean_dec(v_matcherName_7175_);
lean_dec_ref(v_toMatcherInfo_7174_);
lean_dec_ref(v_onRemaining_7166_);
lean_dec_ref(v_onAlt_7165_);
lean_dec_ref(v_matcherApp_7160_);
v_a_7517_ = lean_ctor_get(v___x_7503_, 0);
v_isSharedCheck_7524_ = !lean_is_exclusive(v___x_7503_);
if (v_isSharedCheck_7524_ == 0)
{
v___x_7519_ = v___x_7503_;
v_isShared_7520_ = v_isSharedCheck_7524_;
goto v_resetjp_7518_;
}
else
{
lean_inc(v_a_7517_);
lean_dec(v___x_7503_);
v___x_7519_ = lean_box(0);
v_isShared_7520_ = v_isSharedCheck_7524_;
goto v_resetjp_7518_;
}
v_resetjp_7518_:
{
lean_object* v___x_7522_; 
if (v_isShared_7520_ == 0)
{
v___x_7522_ = v___x_7519_;
goto v_reusejp_7521_;
}
else
{
lean_object* v_reuseFailAlloc_7523_; 
v_reuseFailAlloc_7523_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7523_, 0, v_a_7517_);
v___x_7522_ = v_reuseFailAlloc_7523_;
goto v_reusejp_7521_;
}
v_reusejp_7521_:
{
return v___x_7522_;
}
}
}
}
else
{
lean_object* v_a_7525_; lean_object* v___x_7527_; uint8_t v_isShared_7528_; uint8_t v_isSharedCheck_7532_; 
lean_dec(v_a_7495_);
lean_dec(v_numDiscrEqs_7487_);
lean_dec_ref(v_remaining_7181_);
lean_dec_ref(v_alts_7180_);
lean_dec(v_matcherName_7175_);
lean_dec_ref(v_toMatcherInfo_7174_);
lean_dec_ref(v_onRemaining_7166_);
lean_dec_ref(v_onAlt_7165_);
lean_dec_ref(v_onMotive_7164_);
lean_dec_ref(v_matcherApp_7160_);
v_a_7525_ = lean_ctor_get(v___x_7497_, 0);
v_isSharedCheck_7532_ = !lean_is_exclusive(v___x_7497_);
if (v_isSharedCheck_7532_ == 0)
{
v___x_7527_ = v___x_7497_;
v_isShared_7528_ = v_isSharedCheck_7532_;
goto v_resetjp_7526_;
}
else
{
lean_inc(v_a_7525_);
lean_dec(v___x_7497_);
v___x_7527_ = lean_box(0);
v_isShared_7528_ = v_isSharedCheck_7532_;
goto v_resetjp_7526_;
}
v_resetjp_7526_:
{
lean_object* v___x_7530_; 
if (v_isShared_7528_ == 0)
{
v___x_7530_ = v___x_7527_;
goto v_reusejp_7529_;
}
else
{
lean_object* v_reuseFailAlloc_7531_; 
v_reuseFailAlloc_7531_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7531_, 0, v_a_7525_);
v___x_7530_ = v_reuseFailAlloc_7531_;
goto v_reusejp_7529_;
}
v_reusejp_7529_:
{
return v___x_7530_;
}
}
}
}
else
{
lean_object* v_a_7533_; lean_object* v___x_7535_; uint8_t v_isShared_7536_; uint8_t v_isSharedCheck_7540_; 
lean_dec(v_numDiscrEqs_7487_);
lean_dec_ref(v_remaining_7181_);
lean_dec_ref(v_alts_7180_);
lean_dec(v_matcherName_7175_);
lean_dec_ref(v_toMatcherInfo_7174_);
lean_dec_ref(v_onRemaining_7166_);
lean_dec_ref(v_onAlt_7165_);
lean_dec_ref(v_onMotive_7164_);
lean_dec_ref(v_onParams_7163_);
lean_dec_ref(v_matcherApp_7160_);
v_a_7533_ = lean_ctor_get(v___x_7494_, 0);
v_isSharedCheck_7540_ = !lean_is_exclusive(v___x_7494_);
if (v_isSharedCheck_7540_ == 0)
{
v___x_7535_ = v___x_7494_;
v_isShared_7536_ = v_isSharedCheck_7540_;
goto v_resetjp_7534_;
}
else
{
lean_inc(v_a_7533_);
lean_dec(v___x_7494_);
v___x_7535_ = lean_box(0);
v_isShared_7536_ = v_isSharedCheck_7540_;
goto v_resetjp_7534_;
}
v_resetjp_7534_:
{
lean_object* v___x_7538_; 
if (v_isShared_7536_ == 0)
{
v___x_7538_ = v___x_7535_;
goto v_reusejp_7537_;
}
else
{
lean_object* v_reuseFailAlloc_7539_; 
v_reuseFailAlloc_7539_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7539_, 0, v_a_7533_);
v___x_7538_ = v_reuseFailAlloc_7539_;
goto v_reusejp_7537_;
}
v_reusejp_7537_:
{
return v___x_7538_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4___boxed(lean_object* v_matcherApp_7560_, lean_object* v_useSplitter_7561_, lean_object* v_addEqualities_7562_, lean_object* v_onParams_7563_, lean_object* v_onMotive_7564_, lean_object* v_onAlt_7565_, lean_object* v_onRemaining_7566_, lean_object* v___y_7567_, lean_object* v___y_7568_, lean_object* v___y_7569_, lean_object* v___y_7570_, lean_object* v___y_7571_){
_start:
{
uint8_t v_useSplitter_boxed_7572_; uint8_t v_addEqualities_boxed_7573_; lean_object* v_res_7574_; 
v_useSplitter_boxed_7572_ = lean_unbox(v_useSplitter_7561_);
v_addEqualities_boxed_7573_ = lean_unbox(v_addEqualities_7562_);
v_res_7574_ = l_Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4(v_matcherApp_7560_, v_useSplitter_boxed_7572_, v_addEqualities_boxed_7573_, v_onParams_7563_, v_onMotive_7564_, v_onAlt_7565_, v_onRemaining_7566_, v___y_7567_, v___y_7568_, v___y_7569_, v___y_7570_);
lean_dec(v___y_7570_);
lean_dec_ref(v___y_7569_);
lean_dec(v___y_7568_);
lean_dec_ref(v___y_7567_);
return v_res_7574_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_inferMatchType(lean_object* v_matcherApp_7580_, lean_object* v_a_7581_, lean_object* v_a_7582_, lean_object* v_a_7583_, lean_object* v_a_7584_){
_start:
{
lean_object* v_toMatcherInfo_7586_; lean_object* v_matcherName_7587_; lean_object* v_matcherLevels_7588_; lean_object* v_params_7589_; lean_object* v_alts_7590_; lean_object* v_remaining_7591_; lean_object* v___f_7592_; lean_object* v___f_7593_; lean_object* v_nExtra_7594_; uint8_t v___x_7595_; lean_object* v___f_7596_; uint8_t v___x_7597_; lean_object* v___x_7598_; lean_object* v___x_7599_; lean_object* v___f_7600_; lean_object* v___x_7601_; 
v_toMatcherInfo_7586_ = lean_ctor_get(v_matcherApp_7580_, 0);
v_matcherName_7587_ = lean_ctor_get(v_matcherApp_7580_, 1);
v_matcherLevels_7588_ = lean_ctor_get(v_matcherApp_7580_, 2);
v_params_7589_ = lean_ctor_get(v_matcherApp_7580_, 3);
v_alts_7590_ = lean_ctor_get(v_matcherApp_7580_, 6);
v_remaining_7591_ = lean_ctor_get(v_matcherApp_7580_, 7);
v___f_7592_ = ((lean_object*)(l_Lean_Meta_MatcherApp_inferMatchType___closed__0));
v___f_7593_ = ((lean_object*)(l_Lean_Meta_MatcherApp_inferMatchType___closed__1));
v_nExtra_7594_ = lean_array_get_size(v_remaining_7591_);
v___x_7595_ = 1;
v___f_7596_ = ((lean_object*)(l_Lean_Meta_MatcherApp_inferMatchType___closed__2));
v___x_7597_ = 0;
v___x_7598_ = lean_box(v___x_7597_);
v___x_7599_ = lean_box(v___x_7595_);
lean_inc_ref(v_matcherLevels_7588_);
lean_inc_ref(v_params_7589_);
lean_inc(v_matcherName_7587_);
lean_inc_ref(v_toMatcherInfo_7586_);
lean_inc_ref(v_matcherApp_7580_);
lean_inc_ref(v_alts_7590_);
v___f_7600_ = lean_alloc_closure((void*)(l_Lean_Meta_MatcherApp_inferMatchType___lam__3___boxed), 16, 9);
lean_closure_set(v___f_7600_, 0, v_nExtra_7594_);
lean_closure_set(v___f_7600_, 1, v___x_7598_);
lean_closure_set(v___f_7600_, 2, v___x_7599_);
lean_closure_set(v___f_7600_, 3, v_alts_7590_);
lean_closure_set(v___f_7600_, 4, v_matcherApp_7580_);
lean_closure_set(v___f_7600_, 5, v_toMatcherInfo_7586_);
lean_closure_set(v___f_7600_, 6, v_matcherName_7587_);
lean_closure_set(v___f_7600_, 7, v_params_7589_);
lean_closure_set(v___f_7600_, 8, v_matcherLevels_7588_);
v___x_7601_ = l_Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4(v_matcherApp_7580_, v___x_7595_, v___x_7597_, v___f_7592_, v___f_7600_, v___f_7596_, v___f_7593_, v_a_7581_, v_a_7582_, v_a_7583_, v_a_7584_);
return v___x_7601_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_inferMatchType___boxed(lean_object* v_matcherApp_7602_, lean_object* v_a_7603_, lean_object* v_a_7604_, lean_object* v_a_7605_, lean_object* v_a_7606_, lean_object* v_a_7607_){
_start:
{
lean_object* v_res_7608_; 
v_res_7608_ = l_Lean_Meta_MatcherApp_inferMatchType(v_matcherApp_7602_, v_a_7603_, v_a_7604_, v_a_7605_, v_a_7606_);
lean_dec(v_a_7606_);
lean_dec_ref(v_a_7605_);
lean_dec(v_a_7604_);
lean_dec_ref(v_a_7603_);
return v_res_7608_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat(lean_object* v_a_7609_, lean_object* v_a_7610_, lean_object* v_inst_7611_, lean_object* v_R_7612_, lean_object* v_array_7613_, lean_object* v_start_7614_, lean_object* v_stop_7615_, lean_object* v_b_7616_, lean_object* v_c_7617_, lean_object* v___y_7618_, lean_object* v___y_7619_, lean_object* v___y_7620_, lean_object* v___y_7621_){
_start:
{
lean_object* v___x_7623_; 
v___x_7623_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___redArg(v_a_7609_, v_a_7610_, v_array_7613_, v_start_7614_, v_stop_7615_, v_b_7616_, v___y_7618_, v___y_7619_, v___y_7620_, v___y_7621_);
return v___x_7623_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___boxed(lean_object* v_a_7624_, lean_object* v_a_7625_, lean_object* v_inst_7626_, lean_object* v_R_7627_, lean_object* v_array_7628_, lean_object* v_start_7629_, lean_object* v_stop_7630_, lean_object* v_b_7631_, lean_object* v_c_7632_, lean_object* v___y_7633_, lean_object* v___y_7634_, lean_object* v___y_7635_, lean_object* v___y_7636_, lean_object* v___y_7637_){
_start:
{
lean_object* v_res_7638_; 
v_res_7638_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat(v_a_7624_, v_a_7625_, v_inst_7626_, v_R_7627_, v_array_7628_, v_start_7629_, v_stop_7630_, v_b_7631_, v_c_7632_, v___y_7633_, v___y_7634_, v___y_7635_, v___y_7636_);
lean_dec(v___y_7636_);
lean_dec_ref(v___y_7635_);
lean_dec(v___y_7634_);
lean_dec_ref(v___y_7633_);
lean_dec(v_stop_7630_);
lean_dec_ref(v_array_7628_);
return v_res_7638_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2(lean_object* v_a_7639_, lean_object* v_a_7640_, lean_object* v_inst_7641_, lean_object* v_R_7642_, lean_object* v_a_7643_, lean_object* v_b_7644_, lean_object* v_c_7645_, lean_object* v___y_7646_, lean_object* v___y_7647_, lean_object* v___y_7648_, lean_object* v___y_7649_){
_start:
{
lean_object* v___f_7651_; lean_object* v___f_7652_; lean_object* v___f_7653_; lean_object* v___x_7654_; 
v___f_7651_ = lean_ctor_get(v_a_7643_, 0);
lean_inc_ref(v___f_7651_);
v___f_7652_ = lean_ctor_get(v_a_7643_, 1);
lean_inc(v___f_7652_);
v___f_7653_ = lean_ctor_get(v_a_7643_, 2);
lean_inc(v___f_7653_);
lean_dec_ref(v_a_7643_);
v___x_7654_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___flat___redArg(v_a_7639_, v_a_7640_, v___f_7651_, v___f_7652_, v___f_7653_, v_b_7644_, v___y_7646_, v___y_7647_, v___y_7648_, v___y_7649_);
lean_dec(v___f_7653_);
lean_dec_ref(v___f_7651_);
return v___x_7654_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2___boxed(lean_object* v_a_7655_, lean_object* v_a_7656_, lean_object* v_inst_7657_, lean_object* v_R_7658_, lean_object* v_a_7659_, lean_object* v_b_7660_, lean_object* v_c_7661_, lean_object* v___y_7662_, lean_object* v___y_7663_, lean_object* v___y_7664_, lean_object* v___y_7665_, lean_object* v___y_7666_){
_start:
{
lean_object* v_res_7667_; 
v_res_7667_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_inferMatchType_spec__2(v_a_7655_, v_a_7656_, v_inst_7657_, v_R_7658_, v_a_7659_, v_b_7660_, v_c_7661_, v___y_7662_, v___y_7663_, v___y_7664_, v___y_7665_);
lean_dec(v___y_7665_);
lean_dec_ref(v___y_7664_);
lean_dec(v___y_7663_);
lean_dec_ref(v___y_7662_);
return v_res_7667_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Meta_MatcherApp_inferMatchType_spec__3(lean_object* v_nExtra_7668_, lean_object* v_matcherApp_7669_, lean_object* v_as_7670_, size_t v_sz_7671_, size_t v_i_7672_, lean_object* v_bs_7673_, lean_object* v___y_7674_, lean_object* v___y_7675_, lean_object* v___y_7676_, lean_object* v___y_7677_){
_start:
{
lean_object* v___x_7679_; 
v___x_7679_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Meta_MatcherApp_inferMatchType_spec__3___redArg(v_nExtra_7668_, v_matcherApp_7669_, v_sz_7671_, v_i_7672_, v_bs_7673_, v___y_7674_, v___y_7675_, v___y_7676_, v___y_7677_);
return v___x_7679_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Meta_MatcherApp_inferMatchType_spec__3___boxed(lean_object* v_nExtra_7680_, lean_object* v_matcherApp_7681_, lean_object* v_as_7682_, lean_object* v_sz_7683_, lean_object* v_i_7684_, lean_object* v_bs_7685_, lean_object* v___y_7686_, lean_object* v___y_7687_, lean_object* v___y_7688_, lean_object* v___y_7689_, lean_object* v___y_7690_){
_start:
{
size_t v_sz_boxed_7691_; size_t v_i_boxed_7692_; lean_object* v_res_7693_; 
v_sz_boxed_7691_ = lean_unbox_usize(v_sz_7683_);
lean_dec(v_sz_7683_);
v_i_boxed_7692_ = lean_unbox_usize(v_i_7684_);
lean_dec(v_i_7684_);
v_res_7693_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Meta_MatcherApp_inferMatchType_spec__3(v_nExtra_7680_, v_matcherApp_7681_, v_as_7682_, v_sz_boxed_7691_, v_i_boxed_7692_, v_bs_7685_, v___y_7686_, v___y_7687_, v___y_7688_, v___y_7689_);
lean_dec(v___y_7689_);
lean_dec_ref(v___y_7688_);
lean_dec(v___y_7687_);
lean_dec_ref(v___y_7686_);
lean_dec_ref(v_as_7682_);
return v_res_7693_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_withUserNames___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__9(lean_object* v_00_u03b1_7694_, lean_object* v_fvars_7695_, lean_object* v_names_7696_, lean_object* v_k_7697_, lean_object* v___y_7698_, lean_object* v___y_7699_, lean_object* v___y_7700_, lean_object* v___y_7701_){
_start:
{
lean_object* v___x_7703_; 
v___x_7703_ = l_Lean_Meta_MatcherApp_withUserNames___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__9___redArg(v_fvars_7695_, v_names_7696_, v_k_7697_, v___y_7698_, v___y_7699_, v___y_7700_, v___y_7701_);
return v___x_7703_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_MatcherApp_withUserNames___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__9___boxed(lean_object* v_00_u03b1_7704_, lean_object* v_fvars_7705_, lean_object* v_names_7706_, lean_object* v_k_7707_, lean_object* v___y_7708_, lean_object* v___y_7709_, lean_object* v___y_7710_, lean_object* v___y_7711_, lean_object* v___y_7712_){
_start:
{
lean_object* v_res_7713_; 
v_res_7713_ = l_Lean_Meta_MatcherApp_withUserNames___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__9(v_00_u03b1_7704_, v_fvars_7705_, v_names_7706_, v_k_7707_, v___y_7708_, v___y_7709_, v___y_7710_, v___y_7711_);
lean_dec(v___y_7711_);
lean_dec_ref(v___y_7710_);
lean_dec(v___y_7709_);
lean_dec_ref(v___y_7708_);
lean_dec_ref(v_names_7706_);
lean_dec_ref(v_fvars_7705_);
return v_res_7713_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_forallAltTelescope_x27___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__13(lean_object* v_00_u03b1_7714_, lean_object* v_origAltType_7715_, lean_object* v_altInfo_7716_, lean_object* v_k_7717_, lean_object* v___y_7718_, lean_object* v___y_7719_, lean_object* v___y_7720_, lean_object* v___y_7721_){
_start:
{
lean_object* v___x_7723_; 
v___x_7723_ = l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_forallAltTelescope_x27___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__13___redArg(v_origAltType_7715_, v_altInfo_7716_, v_k_7717_, v___y_7718_, v___y_7719_, v___y_7720_, v___y_7721_);
return v___x_7723_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_forallAltTelescope_x27___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__13___boxed(lean_object* v_00_u03b1_7724_, lean_object* v_origAltType_7725_, lean_object* v_altInfo_7726_, lean_object* v_k_7727_, lean_object* v___y_7728_, lean_object* v___y_7729_, lean_object* v___y_7730_, lean_object* v___y_7731_, lean_object* v___y_7732_){
_start:
{
lean_object* v_res_7733_; 
v_res_7733_ = l___private_Lean_Meta_Match_MatcherApp_Transform_0__Lean_Meta_MatcherApp_forallAltTelescope_x27___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__13(v_00_u03b1_7724_, v_origAltType_7725_, v_altInfo_7726_, v_k_7727_, v___y_7728_, v___y_7729_, v___y_7730_, v___y_7731_);
lean_dec(v___y_7731_);
lean_dec_ref(v___y_7730_);
lean_dec(v___y_7729_);
lean_dec_ref(v___y_7728_);
return v_res_7733_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_getMatcherInfo_x3f___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__15(lean_object* v_declName_7734_, lean_object* v___y_7735_, lean_object* v___y_7736_, lean_object* v___y_7737_, lean_object* v___y_7738_){
_start:
{
lean_object* v___x_7740_; 
v___x_7740_ = l_Lean_Meta_getMatcherInfo_x3f___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__15___redArg(v_declName_7734_, v___y_7738_);
return v___x_7740_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_getMatcherInfo_x3f___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__15___boxed(lean_object* v_declName_7741_, lean_object* v___y_7742_, lean_object* v___y_7743_, lean_object* v___y_7744_, lean_object* v___y_7745_, lean_object* v___y_7746_){
_start:
{
lean_object* v_res_7747_; 
v_res_7747_ = l_Lean_Meta_getMatcherInfo_x3f___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__15(v_declName_7741_, v___y_7742_, v___y_7743_, v___y_7744_, v___y_7745_);
lean_dec(v___y_7745_);
lean_dec_ref(v___y_7744_);
lean_dec(v___y_7743_);
lean_dec_ref(v___y_7742_);
return v_res_7747_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__5(size_t v_sz_7748_, size_t v_i_7749_, lean_object* v_bs_7750_, lean_object* v___y_7751_, lean_object* v___y_7752_, lean_object* v___y_7753_, lean_object* v___y_7754_){
_start:
{
lean_object* v___x_7756_; 
v___x_7756_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__5___redArg(v_sz_7748_, v_i_7749_, v_bs_7750_, v___y_7751_, v___y_7753_, v___y_7754_);
return v___x_7756_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__5___boxed(lean_object* v_sz_7757_, lean_object* v_i_7758_, lean_object* v_bs_7759_, lean_object* v___y_7760_, lean_object* v___y_7761_, lean_object* v___y_7762_, lean_object* v___y_7763_, lean_object* v___y_7764_){
_start:
{
size_t v_sz_boxed_7765_; size_t v_i_boxed_7766_; lean_object* v_res_7767_; 
v_sz_boxed_7765_ = lean_unbox_usize(v_sz_7757_);
lean_dec(v_sz_7757_);
v_i_boxed_7766_ = lean_unbox_usize(v_i_7758_);
lean_dec(v_i_7758_);
v_res_7767_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__5(v_sz_boxed_7765_, v_i_boxed_7766_, v_bs_7759_, v___y_7760_, v___y_7761_, v___y_7762_, v___y_7763_);
lean_dec(v___y_7763_);
lean_dec_ref(v___y_7762_);
lean_dec(v___y_7761_);
lean_dec_ref(v___y_7760_);
return v_res_7767_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10(lean_object* v_upperBound_7768_, lean_object* v_onAlt_7769_, lean_object* v_extraEqualities_7770_, lean_object* v_inst_7771_, lean_object* v_R_7772_, lean_object* v_a_7773_, lean_object* v_b_7774_, lean_object* v_c_7775_, lean_object* v___y_7776_, lean_object* v___y_7777_, lean_object* v___y_7778_, lean_object* v___y_7779_){
_start:
{
lean_object* v___x_7781_; 
v___x_7781_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___redArg(v_upperBound_7768_, v_onAlt_7769_, v_extraEqualities_7770_, v_a_7773_, v_b_7774_, v___y_7776_, v___y_7777_, v___y_7778_, v___y_7779_);
return v___x_7781_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10___boxed(lean_object* v_upperBound_7782_, lean_object* v_onAlt_7783_, lean_object* v_extraEqualities_7784_, lean_object* v_inst_7785_, lean_object* v_R_7786_, lean_object* v_a_7787_, lean_object* v_b_7788_, lean_object* v_c_7789_, lean_object* v___y_7790_, lean_object* v___y_7791_, lean_object* v___y_7792_, lean_object* v___y_7793_, lean_object* v___y_7794_){
_start:
{
lean_object* v_res_7795_; 
v_res_7795_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__10(v_upperBound_7782_, v_onAlt_7783_, v_extraEqualities_7784_, v_inst_7785_, v_R_7786_, v_a_7787_, v_b_7788_, v_c_7789_, v___y_7790_, v___y_7791_, v___y_7792_, v___y_7793_);
lean_dec(v___y_7793_);
lean_dec_ref(v___y_7792_);
lean_dec(v___y_7791_);
lean_dec_ref(v___y_7790_);
lean_dec(v_upperBound_7782_);
return v_res_7795_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14(lean_object* v_upperBound_7796_, lean_object* v_onAlt_7797_, uint8_t v_useSplitter_7798_, lean_object* v_extraEqualities_7799_, lean_object* v_numDiscrEqs_7800_, lean_object* v_inst_7801_, lean_object* v_R_7802_, lean_object* v_a_7803_, lean_object* v_b_7804_, lean_object* v_c_7805_, lean_object* v___y_7806_, lean_object* v___y_7807_, lean_object* v___y_7808_, lean_object* v___y_7809_){
_start:
{
lean_object* v___x_7811_; 
v___x_7811_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___redArg(v_upperBound_7796_, v_onAlt_7797_, v_useSplitter_7798_, v_extraEqualities_7799_, v_numDiscrEqs_7800_, v_a_7803_, v_b_7804_, v___y_7806_, v___y_7807_, v___y_7808_, v___y_7809_);
return v___x_7811_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14___boxed(lean_object* v_upperBound_7812_, lean_object* v_onAlt_7813_, lean_object* v_useSplitter_7814_, lean_object* v_extraEqualities_7815_, lean_object* v_numDiscrEqs_7816_, lean_object* v_inst_7817_, lean_object* v_R_7818_, lean_object* v_a_7819_, lean_object* v_b_7820_, lean_object* v_c_7821_, lean_object* v___y_7822_, lean_object* v___y_7823_, lean_object* v___y_7824_, lean_object* v___y_7825_, lean_object* v___y_7826_){
_start:
{
uint8_t v_useSplitter_boxed_7827_; lean_object* v_res_7828_; 
v_useSplitter_boxed_7827_ = lean_unbox(v_useSplitter_7814_);
v_res_7828_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_MatcherApp_transform___at___00Lean_Meta_MatcherApp_inferMatchType_spec__4_spec__14(v_upperBound_7812_, v_onAlt_7813_, v_useSplitter_boxed_7827_, v_extraEqualities_7815_, v_numDiscrEqs_7816_, v_inst_7817_, v_R_7818_, v_a_7819_, v_b_7820_, v_c_7821_, v___y_7822_, v___y_7823_, v___y_7824_, v___y_7825_);
lean_dec(v___y_7825_);
lean_dec_ref(v___y_7824_);
lean_dec(v___y_7823_);
lean_dec_ref(v___y_7822_);
lean_dec(v_upperBound_7812_);
return v_res_7828_;
}
}
lean_object* runtime_initialize_Lean_Meta_Match_MatcherApp_Basic(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Match_MatchEqsExt(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Match_AltTelescopes(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_AppBuilder(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Split(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Refl(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Match_MatcherApp_Transform(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Match_MatcherApp_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Match_MatchEqsExt(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Match_AltTelescopes(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_AppBuilder(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Split(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Refl(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Match_MatcherApp_Transform(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Match_MatcherApp_Basic(uint8_t builtin);
lean_object* initialize_Lean_Meta_Match_MatchEqsExt(uint8_t builtin);
lean_object* initialize_Lean_Meta_Match_AltTelescopes(uint8_t builtin);
lean_object* initialize_Lean_Meta_AppBuilder(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Split(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Refl(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Match_MatcherApp_Transform(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Match_MatcherApp_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Match_MatchEqsExt(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Match_AltTelescopes(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_AppBuilder(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Split(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Refl(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Match_MatcherApp_Transform(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Match_MatcherApp_Transform(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Match_MatcherApp_Transform(builtin);
}
#ifdef __cplusplus
}
#endif
