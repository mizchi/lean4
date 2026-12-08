// Lean compiler output
// Module: Lean.Meta.Structure
// Imports: public import Lean.AddDecl public import Lean.Meta.AppBuilder import Lean.Structure import Lean.Meta.Transform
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
uint8_t l_Lean_ExprStructEq_beq(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDeclImp(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Lean_Expr_fvarId_x21(lean_object*);
lean_object* l_Lean_FVarId_getDecl___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_LocalDecl_binderInfo(lean_object*);
uint8_t l_Lean_BinderInfo_isInstImplicit(uint8_t);
lean_object* l_Lean_LocalContext_setBinderInfo(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_LocalDecl_type(lean_object*);
uint8_t l_Lean_Expr_isOutParam(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* l_Lean_addProjectionFnInfo(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lean_Expr_const___override(lean_object*, lean_object*);
lean_object* l_Lean_mkAppN(lean_object*, lean_object*);
lean_object* l_Lean_Expr_app___override(lean_object*, lean_object*);
lean_object* l_Lean_Expr_bindingBody_x21(lean_object*);
lean_object* lean_expr_instantiate1(lean_object*, lean_object*);
lean_object* l_Lean_addDecl(lean_object*, uint8_t, lean_object*, lean_object*);
lean_object* l_Lean_LocalContext_mkForall(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
lean_object* l_Lean_Expr_inferImplicit(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Expr_updateForallBinderInfos(lean_object*, lean_object*);
lean_object* l_Lean_Expr_proj___override(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_LocalContext_mkLambda(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
uint8_t l_Lean_Environment_hasUnsafe(lean_object*, lean_object*);
lean_object* l___private_Lean_ReducibilityAttrs_0__Lean_setReducibilityStatusCore(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*);
lean_object* l_Lean_Expr_bindingDomain_x21(lean_object*);
lean_object* lean_expr_consume_type_annotations(lean_object*);
lean_object* l_Lean_Meta_isProp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_MessageData_ofName(lean_object*);
lean_object* l_Lean_MessageData_ofConstName(lean_object*, uint8_t);
lean_object* l_Lean_indentExpr(lean_object*);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
lean_object* l_List_lengthTR___redArg(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t l_Lean_Expr_isForall(lean_object*);
uint8_t l_Lean_isPrivateName(lean_object*);
lean_object* l_Lean_Environment_header(lean_object*);
lean_object* l_Lean_Environment_setExporting(lean_object*, uint8_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_usize_to_nat(size_t);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_expr_instantiate_rev(lean_object*, lean_object*);
lean_object* l_ST_Prim_Ref_get___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
uint64_t l_Lean_ExprStructEq_hash(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* l_Lean_Core_checkSystem(lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Meta_mkLambdaFVars(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLetDeclImp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkLetFVars(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_sort___override(lean_object*);
lean_object* l_Lean_Expr_getAppNumArgs(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_array_set(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Lean_Meta_getFunInfoNArgs(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_isConst(lean_object*);
size_t lean_ptr_addr(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Lean_Expr_mdata___override(lean_object*, lean_object*);
extern lean_object* l_Lean_maxRecDepthErrorMessage;
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkForallFVars(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_isDefEq___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_inferType___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withNewMCtxDepthImp(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalContextImp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_NameSet_empty;
lean_object* l_Lean_NameSet_insert(lean_object*, lean_object*);
lean_object* l_Lean_Expr_cleanupAnnotations(lean_object*);
uint8_t l_Lean_Expr_isApp(lean_object*);
lean_object* l_Lean_Expr_appFnCleanup___redArg(lean_object*);
uint8_t l_Lean_Expr_isConstOf(lean_object*, lean_object*);
lean_object* l_Lean_ConstantInfo_levelParams(lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_panic___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Core_instantiateValueLevelParams(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
lean_object* l_Lean_Meta_isExprDefEqGuarded(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ST_Prim_mkRef___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_getConstInfo___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instInhabitedOfMonad___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkFreshLevelMVarsFor___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_getAppFn(lean_object*);
extern lean_object* l_Lean_instInhabitedExpr;
lean_object* l_Lean_Environment_findAsync_x3f(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_AsyncConstantInfo_toConstantInfo(lean_object*);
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
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(lean_object*, lean_object*, lean_object*);
lean_object* l_Array_extract___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* lean_infer_type(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_whnf(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Array_toSubarray___redArg(lean_object*, lean_object*, lean_object*);
uint8_t lean_expr_eqv(lean_object*, lean_object*);
lean_object* l_Lean_Environment_getProjectionFnInfo_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Expr_appArg_x21(lean_object*);
lean_object* l_Lean_Expr_appFn_x21(lean_object*);
uint8_t l_Lean_Expr_hasMVar(lean_object*);
lean_object* l_Lean_instantiateMVarsCore(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_forallTelescopeReducingAux(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_isInductiveCore_x3f(lean_object*, lean_object*);
uint8_t l_Lean_isStructure(lean_object*, lean_object*);
lean_object* l_List_head_x21___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_isPropFormerType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_Lean_mkLevelParam(lean_object*);
lean_object* l_Lean_InductiveVal_numCtors(lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_getStructureName_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_getStructureName_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_getStructureName_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_getStructureName_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_getStructureName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "`"};
static const lean_object* l_Lean_Meta_getStructureName___closed__0 = (const lean_object*)&l_Lean_Meta_getStructureName___closed__0_value;
static lean_once_cell_t l_Lean_Meta_getStructureName___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_getStructureName___closed__1;
static const lean_string_object l_Lean_Meta_getStructureName___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "` is not a structure"};
static const lean_object* l_Lean_Meta_getStructureName___closed__2 = (const lean_object*)&l_Lean_Meta_getStructureName___closed__2_value;
static lean_once_cell_t l_Lean_Meta_getStructureName___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_getStructureName___closed__3;
static const lean_string_object l_Lean_Meta_getStructureName___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "expected structure"};
static const lean_object* l_Lean_Meta_getStructureName___closed__4 = (const lean_object*)&l_Lean_Meta_getStructureName___closed__4_value;
static lean_once_cell_t l_Lean_Meta_getStructureName___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_getStructureName___closed__5;
LEAN_EXPORT lean_object* l_Lean_Meta_getStructureName(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_getStructureName___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_getStructureName_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_getStructureName_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkDefinitionValInferringUnsafe___at___00Lean_Meta_mkProjections_spec__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkDefinitionValInferringUnsafe___at___00Lean_Meta_mkProjections_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkDefinitionValInferringUnsafe___at___00Lean_Meta_mkProjections_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkDefinitionValInferringUnsafe___at___00Lean_Meta_mkProjections_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_mkProjections_spec__10___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_mkProjections_spec__10___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_mkProjections_spec__10___redArg(lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_mkProjections_spec__10___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_mkProjections_spec__10(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_mkProjections_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_mkProjections_spec__11___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_mkProjections_spec__11___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_mkProjections_spec__11___redArg(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_mkProjections_spec__11___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_mkProjections_spec__11(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_mkProjections_spec__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00Lean_Meta_mkProjections_spec__12___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00Lean_Meta_mkProjections_spec__12___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00Lean_Meta_mkProjections_spec__12(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00Lean_Meta_mkProjections_spec__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_Meta_mkProjections_spec__7___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_Meta_mkProjections_spec__7___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "failed to generate projection `"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__1___closed__0 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__1___closed__0_value;
static lean_once_cell_t l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__1___closed__1;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "` for `"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__1___closed__2 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__1___closed__2_value;
static lean_once_cell_t l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__1___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__1___closed__3;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "`, not enough constructor fields"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__1___closed__4 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__1___closed__4_value;
static lean_once_cell_t l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__1___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__1___closed__5;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__1(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_mkProjections_spec__4_spec__5___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_mkProjections_spec__4_spec__5___redArg___closed__0;
static lean_once_cell_t l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_mkProjections_spec__4_spec__5___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_mkProjections_spec__4_spec__5___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_mkProjections_spec__4_spec__5___redArg();
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_mkProjections_spec__4_spec__5___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___lam__0(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__0;
static lean_once_cell_t l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__1;
static lean_once_cell_t l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__2;
static lean_once_cell_t l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__3;
static lean_once_cell_t l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__4;
static lean_once_cell_t l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__5;
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setReducibilityStatus___at___00Lean_setReducibleAttribute___at___00Lean_Meta_mkProjections_spec__6_spec__8___redArg(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setReducibilityStatus___at___00Lean_setReducibleAttribute___at___00Lean_Meta_mkProjections_spec__6_spec__8___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setReducibleAttribute___at___00Lean_Meta_mkProjections_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setReducibleAttribute___at___00Lean_Meta_mkProjections_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "` for the 'Prop'-valued type `"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__0___closed__0 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__0___closed__0_value;
static lean_once_cell_t l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__0___closed__1;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "`, field must be a proof, but it has type"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__0___closed__2 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__0___closed__2_value;
static lean_once_cell_t l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__0___closed__3;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "`, too many structure parameter overrides"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__0___closed__4 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__0___closed__4_value;
static lean_once_cell_t l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__0___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__0___closed__5;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__0___boxed(lean_object**);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___usize(size_t, lean_object*, lean_object*, lean_object*, lean_object*, size_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___usize___boxed(lean_object**);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_mkProjections_spec__3___redArg(uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_mkProjections_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_mkProjections___lam__0(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_mkProjections___lam__0___boxed(lean_object**);
static const lean_string_object l_Lean_Meta_mkProjections___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "self"};
static const lean_object* l_Lean_Meta_mkProjections___lam__1___closed__0 = (const lean_object*)&l_Lean_Meta_mkProjections___lam__1___closed__0_value;
static const lean_ctor_object l_Lean_Meta_mkProjections___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_mkProjections___lam__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(120, 226, 111, 209, 39, 160, 197, 219)}};
static const lean_object* l_Lean_Meta_mkProjections___lam__1___closed__1 = (const lean_object*)&l_Lean_Meta_mkProjections___lam__1___closed__1_value;
static const lean_string_object l_Lean_Meta_mkProjections___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "projection generation failed, `"};
static const lean_object* l_Lean_Meta_mkProjections___lam__1___closed__2 = (const lean_object*)&l_Lean_Meta_mkProjections___lam__1___closed__2_value;
static lean_once_cell_t l_Lean_Meta_mkProjections___lam__1___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_mkProjections___lam__1___closed__3;
static const lean_string_object l_Lean_Meta_mkProjections___lam__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "` is an ill-formed inductive datatype"};
static const lean_object* l_Lean_Meta_mkProjections___lam__1___closed__4 = (const lean_object*)&l_Lean_Meta_mkProjections___lam__1___closed__4_value;
static lean_once_cell_t l_Lean_Meta_mkProjections___lam__1___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_mkProjections___lam__1___closed__5;
LEAN_EXPORT lean_object* l_Lean_Meta_mkProjections___lam__1(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_mkProjections___lam__1___boxed(lean_object**);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Meta_mkProjections_spec__2(lean_object*, lean_object*);
static lean_once_cell_t l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1_spec__1___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1_spec__1___closed__0;
static const lean_closure_object l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1_spec__1___closed__1 = (const lean_object*)&l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1_spec__1___closed__1_value;
static const lean_closure_object l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1_spec__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__1___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1_spec__1___closed__2 = (const lean_object*)&l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1_spec__1___closed__2_value;
static const lean_closure_object l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1_spec__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instMonadMetaM___lam__0___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1_spec__1___closed__3 = (const lean_object*)&l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1_spec__1___closed__3_value;
static const lean_closure_object l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1_spec__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instMonadMetaM___lam__1___boxed, .m_arity = 9, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1_spec__1___closed__4 = (const lean_object*)&l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1_spec__1___closed__4_value;
LEAN_EXPORT lean_object* l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "` is not a constructor"};
static const lean_object* l_Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1___closed__0 = (const lean_object*)&l_Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1___closed__0_value;
static lean_once_cell_t l_Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1___closed__1;
static const lean_string_object l_Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "Lean.MonadEnv"};
static const lean_object* l_Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1___closed__2 = (const lean_object*)&l_Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1___closed__2_value;
static const lean_string_object l_Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "Lean.isCtor\?"};
static const lean_object* l_Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1___closed__3 = (const lean_object*)&l_Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1___closed__3_value;
static const lean_string_object l_Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l_Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1___closed__4 = (const lean_object*)&l_Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1___closed__4_value;
static lean_once_cell_t l_Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1___closed__5;
LEAN_EXPORT lean_object* l_Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_getConstInfoInduct___at___00Lean_Meta_mkProjections_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "` is not an inductive type"};
static const lean_object* l_Lean_getConstInfoInduct___at___00Lean_Meta_mkProjections_spec__0___closed__0 = (const lean_object*)&l_Lean_getConstInfoInduct___at___00Lean_Meta_mkProjections_spec__0___closed__0_value;
static lean_once_cell_t l_Lean_getConstInfoInduct___at___00Lean_Meta_mkProjections_spec__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_getConstInfoInduct___at___00Lean_Meta_mkProjections_spec__0___closed__1;
LEAN_EXPORT lean_object* l_Lean_getConstInfoInduct___at___00Lean_Meta_mkProjections_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getConstInfoInduct___at___00Lean_Meta_mkProjections_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_mkProjections___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "cannot generate projections for `"};
static const lean_object* l_Lean_Meta_mkProjections___lam__2___closed__0 = (const lean_object*)&l_Lean_Meta_mkProjections___lam__2___closed__0_value;
static lean_once_cell_t l_Lean_Meta_mkProjections___lam__2___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_mkProjections___lam__2___closed__1;
static const lean_string_object l_Lean_Meta_mkProjections___lam__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "`, does not have exactly one constructor"};
static const lean_object* l_Lean_Meta_mkProjections___lam__2___closed__2 = (const lean_object*)&l_Lean_Meta_mkProjections___lam__2___closed__2_value;
static lean_once_cell_t l_Lean_Meta_mkProjections___lam__2___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_mkProjections___lam__2___closed__3;
LEAN_EXPORT lean_object* l_Lean_Meta_mkProjections___lam__2(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_mkProjections___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Meta_mkProjections___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_mkProjections___closed__0;
static lean_once_cell_t l_Lean_Meta_mkProjections___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_mkProjections___closed__1;
static lean_once_cell_t l_Lean_Meta_mkProjections___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_mkProjections___closed__2;
static lean_once_cell_t l_Lean_Meta_mkProjections___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_mkProjections___closed__3;
static const lean_array_object l_Lean_Meta_mkProjections___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_mkProjections___closed__4 = (const lean_object*)&l_Lean_Meta_mkProjections___closed__4_value;
LEAN_EXPORT lean_object* l_Lean_Meta_mkProjections(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_mkProjections___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_mkProjections_spec__3(uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_mkProjections_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_mkProjections_spec__4_spec__5(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_mkProjections_spec__4___redArg();
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_mkProjections_spec__4___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_mkProjections_spec__4(lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_Meta_mkProjections_spec__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_Meta_mkProjections_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___boxed(lean_object**);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_setReducibilityStatus___at___00Lean_setReducibleAttribute___at___00Lean_Meta_mkProjections_spec__6_spec__8(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setReducibilityStatus___at___00Lean_setReducibleAttribute___at___00Lean_Meta_mkProjections_spec__6_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withNewMCtxDepth___at___00__private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_sameParams_spec__1___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withNewMCtxDepth___at___00__private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_sameParams_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withNewMCtxDepth___at___00__private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_sameParams_spec__1(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withNewMCtxDepth___at___00__private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_sameParams_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_sameParams_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_sameParams_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_sameParams___lam__0(uint8_t, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_sameParams___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_sameParams(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_sameParams___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getProjectionFnInfo_x3f___at___00__private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_getProjectedExpr_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getProjectionFnInfo_x3f___at___00__private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_getProjectedExpr_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getProjectionFnInfo_x3f___at___00__private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_getProjectedExpr_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getProjectionFnInfo_x3f___at___00__private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_getProjectedExpr_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_getProjectedExpr___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_getProjectedExpr___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_getProjectedExpr(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_getProjectedExpr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isCtor_x3f___at___00Lean_Meta_etaStruct_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isCtor_x3f___at___00Lean_Meta_etaStruct_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_etaStruct_x3f_spec__1___redArg___usize___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_etaStruct_x3f_spec__1___redArg___usize___closed__0 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_etaStruct_x3f_spec__1___redArg___usize___closed__0_value;
static const lean_ctor_object l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_etaStruct_x3f_spec__1___redArg___usize___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_etaStruct_x3f_spec__1___redArg___usize___closed__1 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_etaStruct_x3f_spec__1___redArg___usize___closed__1_value;
static const lean_ctor_object l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_etaStruct_x3f_spec__1___redArg___usize___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_etaStruct_x3f_spec__1___redArg___usize___closed__1_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_etaStruct_x3f_spec__1___redArg___usize___closed__2 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_etaStruct_x3f_spec__1___redArg___usize___closed__2_value;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_etaStruct_x3f_spec__1___redArg___usize(size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_etaStruct_x3f_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_etaStruct_x3f_spec__1___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_etaStruct_x3f_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_etaStruct_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_etaStruct_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_etaStruct_x3f_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_etaStruct_x3f_spec__1___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_etaStructReduce_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_etaStructReduce_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_etaStructReduce_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_etaStructReduce_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Meta_etaStructReduce___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 2}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Meta_etaStructReduce___lam__0___closed__0 = (const lean_object*)&l_Lean_Meta_etaStructReduce___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_etaStructReduce___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_etaStructReduce___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_etaStructReduce___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_etaStructReduce___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__11_spec__18___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__11_spec__17_spec__18_spec__19___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__11_spec__17_spec__18___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__11_spec__17_spec__18___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__11_spec__17_spec__18___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__11_spec__17___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__11_spec__16___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__11_spec__16___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__11___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__5_spec__6___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__5_spec__6___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__5___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__5___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__6_spec__8___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__6_spec__8___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__6_spec__8___redArg(lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__6_spec__8___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__4___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__4___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__8_spec__11___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__8_spec__11___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10_spec__14___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "runtime"};
static const lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10_spec__14___redArg___closed__0 = (const lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10_spec__14___redArg___closed__0_value;
static const lean_string_object l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10_spec__14___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "maxRecDepth"};
static const lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10_spec__14___redArg___closed__1 = (const lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10_spec__14___redArg___closed__1_value;
static const lean_ctor_object l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10_spec__14___redArg___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10_spec__14___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(2, 128, 123, 132, 117, 90, 116, 101)}};
static const lean_ctor_object l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10_spec__14___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10_spec__14___redArg___closed__2_value_aux_0),((lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10_spec__14___redArg___closed__1_value),LEAN_SCALAR_PTR_LITERAL(88, 230, 219, 180, 63, 89, 202, 3)}};
static const lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10_spec__14___redArg___closed__2 = (const lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10_spec__14___redArg___closed__2_value;
static lean_once_cell_t l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10_spec__14___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10_spec__14___redArg___closed__3;
static lean_once_cell_t l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10_spec__14___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10_spec__14___redArg___closed__4;
static lean_once_cell_t l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10_spec__14___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10_spec__14___redArg___closed__5;
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10_spec__14___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10_spec__14___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__6___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "transform"};
static const lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1___closed__0 = (const lean_object*)&l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1___closed__0_value;
static const lean_array_object l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1___lam__1___closed__0 = (const lean_object*)&l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1___lam__1___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__7___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__7___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__3(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__7(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__8___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__8___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__8(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__2(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__4___redArg___lam__0(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__4___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__4___redArg___usize(size_t, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__9(uint8_t, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__6(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__6___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__4___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1___closed__0;
static lean_once_cell_t l_Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1___closed__1;
static lean_once_cell_t l_Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1___closed__2;
LEAN_EXPORT lean_object* l_Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_etaStructReduce___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_etaStructReduce___lam__0___boxed, .m_arity = 6, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_etaStructReduce___closed__0 = (const lean_object*)&l_Lean_Meta_etaStructReduce___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_etaStructReduce(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_etaStructReduce___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__4___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__5___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__6_spec__8(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__6_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__8_spec__11(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__8_spec__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10_spec__14(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10_spec__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__11(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__5_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__5_spec__6___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__11_spec__16(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__11_spec__16___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__11_spec__17(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__11_spec__18(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__11_spec__17_spec__18(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__11_spec__17_spec__18_spec__19(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Structure_0__Lean_Meta_instantiateStructDefaultValueFn_x3f_go_x3f___flat___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Structure_0__Lean_Meta_instantiateStructDefaultValueFn_x3f_go_x3f___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Structure_0__Lean_Meta_instantiateStructDefaultValueFn_x3f_go_x3f___flat___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Structure_0__Lean_Meta_instantiateStructDefaultValueFn_x3f_go_x3f___flat___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "id"};
static const lean_object* l___private_Lean_Meta_Structure_0__Lean_Meta_instantiateStructDefaultValueFn_x3f_go_x3f___flat___redArg___closed__0 = (const lean_object*)&l___private_Lean_Meta_Structure_0__Lean_Meta_instantiateStructDefaultValueFn_x3f_go_x3f___flat___redArg___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_Structure_0__Lean_Meta_instantiateStructDefaultValueFn_x3f_go_x3f___flat___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Structure_0__Lean_Meta_instantiateStructDefaultValueFn_x3f_go_x3f___flat___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(223, 78, 141, 85, 50, 255, 216, 83)}};
static const lean_object* l___private_Lean_Meta_Structure_0__Lean_Meta_instantiateStructDefaultValueFn_x3f_go_x3f___flat___redArg___closed__1 = (const lean_object*)&l___private_Lean_Meta_Structure_0__Lean_Meta_instantiateStructDefaultValueFn_x3f_go_x3f___flat___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Structure_0__Lean_Meta_instantiateStructDefaultValueFn_x3f_go_x3f___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Structure_0__Lean_Meta_instantiateStructDefaultValueFn_x3f_go_x3f___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Structure_0__Lean_Meta_instantiateStructDefaultValueFn_x3f_go_x3f___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Structure_0__Lean_Meta_instantiateStructDefaultValueFn_x3f_go_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__2___closed__0 = (const lean_object*)&l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__2___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__2(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__6(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__7___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Lean.Meta.Structure"};
static const lean_object* l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__7___closed__0 = (const lean_object*)&l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__7___closed__0_value;
static const lean_string_object l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__7___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = "Lean.Meta.instantiateStructDefaultValueFn\?"};
static const lean_object* l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__7___closed__1 = (const lean_object*)&l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__7___closed__1_value;
static const lean_string_object l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__7___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 62, .m_capacity = 62, .m_length = 61, .m_data = "assertion violation: us.length == cinfo.levelParams.length\n  "};
static const lean_object* l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__7___closed__2 = (const lean_object*)&l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__7___closed__2_value;
static lean_once_cell_t l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__7___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__7___closed__3;
LEAN_EXPORT lean_object* l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_instantiateStructDefaultValueFn_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_instantiateStructDefaultValueFn_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_getStructureName_spec__0_spec__0(lean_object* v_msgData_1_, lean_object* v___y_2_, lean_object* v___y_3_, lean_object* v___y_4_, lean_object* v___y_5_){
_start:
{
lean_object* v___x_7_; lean_object* v_env_8_; uint8_t v___x_9_; lean_object* v_env_10_; lean_object* v___x_11_; lean_object* v_toCold_12_; lean_object* v_mctx_13_; lean_object* v_lctx_14_; lean_object* v_options_15_; lean_object* v___x_16_; lean_object* v___x_17_; lean_object* v___x_18_; 
v___x_7_ = lean_st_ref_get(v___y_5_);
v_env_8_ = lean_ctor_get(v___x_7_, 0);
lean_inc_ref(v_env_8_);
lean_dec(v___x_7_);
v___x_9_ = 0;
v_env_10_ = l_Lean_Environment_setRecordingDeps(v_env_8_, v___x_9_);
v___x_11_ = lean_st_ref_get(v___y_3_);
v_toCold_12_ = lean_ctor_get(v___y_4_, 0);
v_mctx_13_ = lean_ctor_get(v___x_11_, 0);
lean_inc_ref(v_mctx_13_);
lean_dec(v___x_11_);
v_lctx_14_ = lean_ctor_get(v___y_2_, 2);
v_options_15_ = lean_ctor_get(v_toCold_12_, 2);
lean_inc_ref(v_options_15_);
lean_inc_ref(v_lctx_14_);
v___x_16_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_16_, 0, v_env_10_);
lean_ctor_set(v___x_16_, 1, v_mctx_13_);
lean_ctor_set(v___x_16_, 2, v_lctx_14_);
lean_ctor_set(v___x_16_, 3, v_options_15_);
v___x_17_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_17_, 0, v___x_16_);
lean_ctor_set(v___x_17_, 1, v_msgData_1_);
v___x_18_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_18_, 0, v___x_17_);
return v___x_18_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_getStructureName_spec__0_spec__0___boxed(lean_object* v_msgData_19_, lean_object* v___y_20_, lean_object* v___y_21_, lean_object* v___y_22_, lean_object* v___y_23_, lean_object* v___y_24_){
_start:
{
lean_object* v_res_25_; 
v_res_25_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_getStructureName_spec__0_spec__0(v_msgData_19_, v___y_20_, v___y_21_, v___y_22_, v___y_23_);
lean_dec(v___y_23_);
lean_dec_ref(v___y_22_);
lean_dec(v___y_21_);
lean_dec_ref(v___y_20_);
return v_res_25_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_getStructureName_spec__0___redArg(lean_object* v_msg_26_, lean_object* v___y_27_, lean_object* v___y_28_, lean_object* v___y_29_, lean_object* v___y_30_){
_start:
{
lean_object* v_ref_32_; lean_object* v___x_33_; lean_object* v_a_34_; lean_object* v___x_36_; uint8_t v_isShared_37_; uint8_t v_isSharedCheck_42_; 
v_ref_32_ = lean_ctor_get(v___y_29_, 2);
v___x_33_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_getStructureName_spec__0_spec__0(v_msg_26_, v___y_27_, v___y_28_, v___y_29_, v___y_30_);
v_a_34_ = lean_ctor_get(v___x_33_, 0);
v_isSharedCheck_42_ = !lean_is_exclusive(v___x_33_);
if (v_isSharedCheck_42_ == 0)
{
v___x_36_ = v___x_33_;
v_isShared_37_ = v_isSharedCheck_42_;
goto v_resetjp_35_;
}
else
{
lean_inc(v_a_34_);
lean_dec(v___x_33_);
v___x_36_ = lean_box(0);
v_isShared_37_ = v_isSharedCheck_42_;
goto v_resetjp_35_;
}
v_resetjp_35_:
{
lean_object* v___x_38_; lean_object* v___x_40_; 
lean_inc(v_ref_32_);
v___x_38_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_38_, 0, v_ref_32_);
lean_ctor_set(v___x_38_, 1, v_a_34_);
if (v_isShared_37_ == 0)
{
lean_ctor_set_tag(v___x_36_, 1);
lean_ctor_set(v___x_36_, 0, v___x_38_);
v___x_40_ = v___x_36_;
goto v_reusejp_39_;
}
else
{
lean_object* v_reuseFailAlloc_41_; 
v_reuseFailAlloc_41_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_41_, 0, v___x_38_);
v___x_40_ = v_reuseFailAlloc_41_;
goto v_reusejp_39_;
}
v_reusejp_39_:
{
return v___x_40_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_getStructureName_spec__0___redArg___boxed(lean_object* v_msg_43_, lean_object* v___y_44_, lean_object* v___y_45_, lean_object* v___y_46_, lean_object* v___y_47_, lean_object* v___y_48_){
_start:
{
lean_object* v_res_49_; 
v_res_49_ = l_Lean_throwError___at___00Lean_Meta_getStructureName_spec__0___redArg(v_msg_43_, v___y_44_, v___y_45_, v___y_46_, v___y_47_);
lean_dec(v___y_47_);
lean_dec_ref(v___y_46_);
lean_dec(v___y_45_);
lean_dec_ref(v___y_44_);
return v_res_49_;
}
}
static lean_object* _init_l_Lean_Meta_getStructureName___closed__1(void){
_start:
{
lean_object* v___x_51_; lean_object* v___x_52_; 
v___x_51_ = ((lean_object*)(l_Lean_Meta_getStructureName___closed__0));
v___x_52_ = l_Lean_stringToMessageData(v___x_51_);
return v___x_52_;
}
}
static lean_object* _init_l_Lean_Meta_getStructureName___closed__3(void){
_start:
{
lean_object* v___x_54_; lean_object* v___x_55_; 
v___x_54_ = ((lean_object*)(l_Lean_Meta_getStructureName___closed__2));
v___x_55_ = l_Lean_stringToMessageData(v___x_54_);
return v___x_55_;
}
}
static lean_object* _init_l_Lean_Meta_getStructureName___closed__5(void){
_start:
{
lean_object* v___x_57_; lean_object* v___x_58_; 
v___x_57_ = ((lean_object*)(l_Lean_Meta_getStructureName___closed__4));
v___x_58_ = l_Lean_stringToMessageData(v___x_57_);
return v___x_58_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_getStructureName(lean_object* v_struct_59_, lean_object* v_a_60_, lean_object* v_a_61_, lean_object* v_a_62_, lean_object* v_a_63_){
_start:
{
lean_object* v___x_65_; 
v___x_65_ = l_Lean_Expr_getAppFn(v_struct_59_);
if (lean_obj_tag(v___x_65_) == 4)
{
lean_object* v_declName_66_; lean_object* v___x_67_; lean_object* v_env_68_; uint8_t v___x_69_; 
v_declName_66_ = lean_ctor_get(v___x_65_, 0);
lean_inc_n(v_declName_66_, 2);
lean_dec_ref_known(v___x_65_, 2);
v___x_67_ = lean_st_ref_get(v_a_63_);
v_env_68_ = lean_ctor_get(v___x_67_, 0);
lean_inc_ref(v_env_68_);
lean_dec(v___x_67_);
v___x_69_ = l_Lean_isStructure(v_env_68_, v_declName_66_);
if (v___x_69_ == 0)
{
lean_object* v___x_70_; lean_object* v___x_71_; lean_object* v___x_72_; lean_object* v___x_73_; lean_object* v___x_74_; lean_object* v___x_75_; lean_object* v_a_76_; lean_object* v___x_78_; uint8_t v_isShared_79_; uint8_t v_isSharedCheck_83_; 
v___x_70_ = lean_obj_once(&l_Lean_Meta_getStructureName___closed__1, &l_Lean_Meta_getStructureName___closed__1_once, _init_l_Lean_Meta_getStructureName___closed__1);
v___x_71_ = l_Lean_MessageData_ofConstName(v_declName_66_, v___x_69_);
v___x_72_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_72_, 0, v___x_70_);
lean_ctor_set(v___x_72_, 1, v___x_71_);
v___x_73_ = lean_obj_once(&l_Lean_Meta_getStructureName___closed__3, &l_Lean_Meta_getStructureName___closed__3_once, _init_l_Lean_Meta_getStructureName___closed__3);
v___x_74_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_74_, 0, v___x_72_);
lean_ctor_set(v___x_74_, 1, v___x_73_);
v___x_75_ = l_Lean_throwError___at___00Lean_Meta_getStructureName_spec__0___redArg(v___x_74_, v_a_60_, v_a_61_, v_a_62_, v_a_63_);
v_a_76_ = lean_ctor_get(v___x_75_, 0);
v_isSharedCheck_83_ = !lean_is_exclusive(v___x_75_);
if (v_isSharedCheck_83_ == 0)
{
v___x_78_ = v___x_75_;
v_isShared_79_ = v_isSharedCheck_83_;
goto v_resetjp_77_;
}
else
{
lean_inc(v_a_76_);
lean_dec(v___x_75_);
v___x_78_ = lean_box(0);
v_isShared_79_ = v_isSharedCheck_83_;
goto v_resetjp_77_;
}
v_resetjp_77_:
{
lean_object* v___x_81_; 
if (v_isShared_79_ == 0)
{
v___x_81_ = v___x_78_;
goto v_reusejp_80_;
}
else
{
lean_object* v_reuseFailAlloc_82_; 
v_reuseFailAlloc_82_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_82_, 0, v_a_76_);
v___x_81_ = v_reuseFailAlloc_82_;
goto v_reusejp_80_;
}
v_reusejp_80_:
{
return v___x_81_;
}
}
}
else
{
lean_object* v___x_84_; 
v___x_84_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_84_, 0, v_declName_66_);
return v___x_84_;
}
}
else
{
lean_object* v___x_85_; lean_object* v___x_86_; 
lean_dec_ref(v___x_65_);
v___x_85_ = lean_obj_once(&l_Lean_Meta_getStructureName___closed__5, &l_Lean_Meta_getStructureName___closed__5_once, _init_l_Lean_Meta_getStructureName___closed__5);
v___x_86_ = l_Lean_throwError___at___00Lean_Meta_getStructureName_spec__0___redArg(v___x_85_, v_a_60_, v_a_61_, v_a_62_, v_a_63_);
return v___x_86_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_getStructureName___boxed(lean_object* v_struct_87_, lean_object* v_a_88_, lean_object* v_a_89_, lean_object* v_a_90_, lean_object* v_a_91_, lean_object* v_a_92_){
_start:
{
lean_object* v_res_93_; 
v_res_93_ = l_Lean_Meta_getStructureName(v_struct_87_, v_a_88_, v_a_89_, v_a_90_, v_a_91_);
lean_dec(v_a_91_);
lean_dec_ref(v_a_90_);
lean_dec(v_a_89_);
lean_dec_ref(v_a_88_);
lean_dec_ref(v_struct_87_);
return v_res_93_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_getStructureName_spec__0(lean_object* v_00_u03b1_94_, lean_object* v_msg_95_, lean_object* v___y_96_, lean_object* v___y_97_, lean_object* v___y_98_, lean_object* v___y_99_){
_start:
{
lean_object* v___x_101_; 
v___x_101_ = l_Lean_throwError___at___00Lean_Meta_getStructureName_spec__0___redArg(v_msg_95_, v___y_96_, v___y_97_, v___y_98_, v___y_99_);
return v___x_101_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_getStructureName_spec__0___boxed(lean_object* v_00_u03b1_102_, lean_object* v_msg_103_, lean_object* v___y_104_, lean_object* v___y_105_, lean_object* v___y_106_, lean_object* v___y_107_, lean_object* v___y_108_){
_start:
{
lean_object* v_res_109_; 
v_res_109_ = l_Lean_throwError___at___00Lean_Meta_getStructureName_spec__0(v_00_u03b1_102_, v_msg_103_, v___y_104_, v___y_105_, v___y_106_, v___y_107_);
lean_dec(v___y_107_);
lean_dec_ref(v___y_106_);
lean_dec(v___y_105_);
lean_dec_ref(v___y_104_);
return v_res_109_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkDefinitionValInferringUnsafe___at___00Lean_Meta_mkProjections_spec__5___redArg(lean_object* v_name_110_, lean_object* v_levelParams_111_, lean_object* v_type_112_, lean_object* v_value_113_, lean_object* v_hints_114_, lean_object* v___y_115_){
_start:
{
lean_object* v___x_117_; lean_object* v_env_118_; uint8_t v___y_120_; uint8_t v___x_128_; 
v___x_117_ = lean_st_ref_get(v___y_115_);
v_env_118_ = lean_ctor_get(v___x_117_, 0);
lean_inc_ref_n(v_env_118_, 2);
lean_dec(v___x_117_);
v___x_128_ = l_Lean_Environment_hasUnsafe(v_env_118_, v_type_112_);
if (v___x_128_ == 0)
{
uint8_t v___x_129_; 
v___x_129_ = l_Lean_Environment_hasUnsafe(v_env_118_, v_value_113_);
if (v___x_129_ == 0)
{
uint8_t v___x_130_; 
v___x_130_ = 1;
v___y_120_ = v___x_130_;
goto v___jp_119_;
}
else
{
goto v___jp_126_;
}
}
else
{
lean_dec_ref(v_env_118_);
goto v___jp_126_;
}
v___jp_119_:
{
lean_object* v___x_121_; lean_object* v___x_122_; lean_object* v___x_123_; lean_object* v___x_124_; lean_object* v___x_125_; 
lean_inc(v_name_110_);
v___x_121_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_121_, 0, v_name_110_);
lean_ctor_set(v___x_121_, 1, v_levelParams_111_);
lean_ctor_set(v___x_121_, 2, v_type_112_);
v___x_122_ = lean_box(0);
v___x_123_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_123_, 0, v_name_110_);
lean_ctor_set(v___x_123_, 1, v___x_122_);
v___x_124_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_124_, 0, v___x_121_);
lean_ctor_set(v___x_124_, 1, v_value_113_);
lean_ctor_set(v___x_124_, 2, v_hints_114_);
lean_ctor_set(v___x_124_, 3, v___x_123_);
lean_ctor_set_uint8(v___x_124_, sizeof(void*)*4, v___y_120_);
v___x_125_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_125_, 0, v___x_124_);
return v___x_125_;
}
v___jp_126_:
{
uint8_t v___x_127_; 
v___x_127_ = 0;
v___y_120_ = v___x_127_;
goto v___jp_119_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkDefinitionValInferringUnsafe___at___00Lean_Meta_mkProjections_spec__5___redArg___boxed(lean_object* v_name_131_, lean_object* v_levelParams_132_, lean_object* v_type_133_, lean_object* v_value_134_, lean_object* v_hints_135_, lean_object* v___y_136_, lean_object* v___y_137_){
_start:
{
lean_object* v_res_138_; 
v_res_138_ = l_Lean_mkDefinitionValInferringUnsafe___at___00Lean_Meta_mkProjections_spec__5___redArg(v_name_131_, v_levelParams_132_, v_type_133_, v_value_134_, v_hints_135_, v___y_136_);
lean_dec(v___y_136_);
return v_res_138_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkDefinitionValInferringUnsafe___at___00Lean_Meta_mkProjections_spec__5(lean_object* v_name_139_, lean_object* v_levelParams_140_, lean_object* v_type_141_, lean_object* v_value_142_, lean_object* v_hints_143_, lean_object* v___y_144_, lean_object* v___y_145_, lean_object* v___y_146_, lean_object* v___y_147_){
_start:
{
lean_object* v___x_149_; 
v___x_149_ = l_Lean_mkDefinitionValInferringUnsafe___at___00Lean_Meta_mkProjections_spec__5___redArg(v_name_139_, v_levelParams_140_, v_type_141_, v_value_142_, v_hints_143_, v___y_147_);
return v___x_149_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkDefinitionValInferringUnsafe___at___00Lean_Meta_mkProjections_spec__5___boxed(lean_object* v_name_150_, lean_object* v_levelParams_151_, lean_object* v_type_152_, lean_object* v_value_153_, lean_object* v_hints_154_, lean_object* v___y_155_, lean_object* v___y_156_, lean_object* v___y_157_, lean_object* v___y_158_, lean_object* v___y_159_){
_start:
{
lean_object* v_res_160_; 
v_res_160_ = l_Lean_mkDefinitionValInferringUnsafe___at___00Lean_Meta_mkProjections_spec__5(v_name_150_, v_levelParams_151_, v_type_152_, v_value_153_, v_hints_154_, v___y_155_, v___y_156_, v___y_157_, v___y_158_);
lean_dec(v___y_158_);
lean_dec_ref(v___y_157_);
lean_dec(v___y_156_);
lean_dec_ref(v___y_155_);
return v_res_160_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_mkProjections_spec__10___redArg___lam__0(lean_object* v_k_161_, lean_object* v_b_162_, lean_object* v___y_163_, lean_object* v___y_164_, lean_object* v___y_165_, lean_object* v___y_166_){
_start:
{
lean_object* v___x_168_; 
lean_inc(v___y_166_);
lean_inc_ref(v___y_165_);
lean_inc(v___y_164_);
lean_inc_ref(v___y_163_);
v___x_168_ = lean_apply_6(v_k_161_, v_b_162_, v___y_163_, v___y_164_, v___y_165_, v___y_166_, lean_box(0));
return v___x_168_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_mkProjections_spec__10___redArg___lam__0___boxed(lean_object* v_k_169_, lean_object* v_b_170_, lean_object* v___y_171_, lean_object* v___y_172_, lean_object* v___y_173_, lean_object* v___y_174_, lean_object* v___y_175_){
_start:
{
lean_object* v_res_176_; 
v_res_176_ = l_Lean_Meta_withLocalDecl___at___00Lean_Meta_mkProjections_spec__10___redArg___lam__0(v_k_169_, v_b_170_, v___y_171_, v___y_172_, v___y_173_, v___y_174_);
lean_dec(v___y_174_);
lean_dec_ref(v___y_173_);
lean_dec(v___y_172_);
lean_dec_ref(v___y_171_);
return v_res_176_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_mkProjections_spec__10___redArg(lean_object* v_name_177_, uint8_t v_bi_178_, lean_object* v_type_179_, lean_object* v_k_180_, uint8_t v_kind_181_, lean_object* v___y_182_, lean_object* v___y_183_, lean_object* v___y_184_, lean_object* v___y_185_){
_start:
{
lean_object* v___f_187_; lean_object* v___x_188_; 
v___f_187_ = lean_alloc_closure((void*)(l_Lean_Meta_withLocalDecl___at___00Lean_Meta_mkProjections_spec__10___redArg___lam__0___boxed), 7, 1);
lean_closure_set(v___f_187_, 0, v_k_180_);
v___x_188_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDeclImp(lean_box(0), v_name_177_, v_bi_178_, v_type_179_, v___f_187_, v_kind_181_, v___y_182_, v___y_183_, v___y_184_, v___y_185_);
if (lean_obj_tag(v___x_188_) == 0)
{
lean_object* v_a_189_; lean_object* v___x_191_; uint8_t v_isShared_192_; uint8_t v_isSharedCheck_196_; 
v_a_189_ = lean_ctor_get(v___x_188_, 0);
v_isSharedCheck_196_ = !lean_is_exclusive(v___x_188_);
if (v_isSharedCheck_196_ == 0)
{
v___x_191_ = v___x_188_;
v_isShared_192_ = v_isSharedCheck_196_;
goto v_resetjp_190_;
}
else
{
lean_inc(v_a_189_);
lean_dec(v___x_188_);
v___x_191_ = lean_box(0);
v_isShared_192_ = v_isSharedCheck_196_;
goto v_resetjp_190_;
}
v_resetjp_190_:
{
lean_object* v___x_194_; 
if (v_isShared_192_ == 0)
{
v___x_194_ = v___x_191_;
goto v_reusejp_193_;
}
else
{
lean_object* v_reuseFailAlloc_195_; 
v_reuseFailAlloc_195_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_195_, 0, v_a_189_);
v___x_194_ = v_reuseFailAlloc_195_;
goto v_reusejp_193_;
}
v_reusejp_193_:
{
return v___x_194_;
}
}
}
else
{
lean_object* v_a_197_; lean_object* v___x_199_; uint8_t v_isShared_200_; uint8_t v_isSharedCheck_204_; 
v_a_197_ = lean_ctor_get(v___x_188_, 0);
v_isSharedCheck_204_ = !lean_is_exclusive(v___x_188_);
if (v_isSharedCheck_204_ == 0)
{
v___x_199_ = v___x_188_;
v_isShared_200_ = v_isSharedCheck_204_;
goto v_resetjp_198_;
}
else
{
lean_inc(v_a_197_);
lean_dec(v___x_188_);
v___x_199_ = lean_box(0);
v_isShared_200_ = v_isSharedCheck_204_;
goto v_resetjp_198_;
}
v_resetjp_198_:
{
lean_object* v___x_202_; 
if (v_isShared_200_ == 0)
{
v___x_202_ = v___x_199_;
goto v_reusejp_201_;
}
else
{
lean_object* v_reuseFailAlloc_203_; 
v_reuseFailAlloc_203_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_203_, 0, v_a_197_);
v___x_202_ = v_reuseFailAlloc_203_;
goto v_reusejp_201_;
}
v_reusejp_201_:
{
return v___x_202_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_mkProjections_spec__10___redArg___boxed(lean_object* v_name_205_, lean_object* v_bi_206_, lean_object* v_type_207_, lean_object* v_k_208_, lean_object* v_kind_209_, lean_object* v___y_210_, lean_object* v___y_211_, lean_object* v___y_212_, lean_object* v___y_213_, lean_object* v___y_214_){
_start:
{
uint8_t v_bi_boxed_215_; uint8_t v_kind_boxed_216_; lean_object* v_res_217_; 
v_bi_boxed_215_ = lean_unbox(v_bi_206_);
v_kind_boxed_216_ = lean_unbox(v_kind_209_);
v_res_217_ = l_Lean_Meta_withLocalDecl___at___00Lean_Meta_mkProjections_spec__10___redArg(v_name_205_, v_bi_boxed_215_, v_type_207_, v_k_208_, v_kind_boxed_216_, v___y_210_, v___y_211_, v___y_212_, v___y_213_);
lean_dec(v___y_213_);
lean_dec_ref(v___y_212_);
lean_dec(v___y_211_);
lean_dec_ref(v___y_210_);
return v_res_217_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_mkProjections_spec__10(lean_object* v_00_u03b1_218_, lean_object* v_name_219_, uint8_t v_bi_220_, lean_object* v_type_221_, lean_object* v_k_222_, uint8_t v_kind_223_, lean_object* v___y_224_, lean_object* v___y_225_, lean_object* v___y_226_, lean_object* v___y_227_){
_start:
{
lean_object* v___x_229_; 
v___x_229_ = l_Lean_Meta_withLocalDecl___at___00Lean_Meta_mkProjections_spec__10___redArg(v_name_219_, v_bi_220_, v_type_221_, v_k_222_, v_kind_223_, v___y_224_, v___y_225_, v___y_226_, v___y_227_);
return v___x_229_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_mkProjections_spec__10___boxed(lean_object* v_00_u03b1_230_, lean_object* v_name_231_, lean_object* v_bi_232_, lean_object* v_type_233_, lean_object* v_k_234_, lean_object* v_kind_235_, lean_object* v___y_236_, lean_object* v___y_237_, lean_object* v___y_238_, lean_object* v___y_239_, lean_object* v___y_240_){
_start:
{
uint8_t v_bi_boxed_241_; uint8_t v_kind_boxed_242_; lean_object* v_res_243_; 
v_bi_boxed_241_ = lean_unbox(v_bi_232_);
v_kind_boxed_242_ = lean_unbox(v_kind_235_);
v_res_243_ = l_Lean_Meta_withLocalDecl___at___00Lean_Meta_mkProjections_spec__10(v_00_u03b1_230_, v_name_231_, v_bi_boxed_241_, v_type_233_, v_k_234_, v_kind_boxed_242_, v___y_236_, v___y_237_, v___y_238_, v___y_239_);
lean_dec(v___y_239_);
lean_dec_ref(v___y_238_);
lean_dec(v___y_237_);
lean_dec_ref(v___y_236_);
return v_res_243_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_mkProjections_spec__11___redArg___lam__0(lean_object* v_k_244_, lean_object* v_b_245_, lean_object* v_c_246_, lean_object* v___y_247_, lean_object* v___y_248_, lean_object* v___y_249_, lean_object* v___y_250_){
_start:
{
lean_object* v___x_252_; 
lean_inc(v___y_250_);
lean_inc_ref(v___y_249_);
lean_inc(v___y_248_);
lean_inc_ref(v___y_247_);
v___x_252_ = lean_apply_7(v_k_244_, v_b_245_, v_c_246_, v___y_247_, v___y_248_, v___y_249_, v___y_250_, lean_box(0));
return v___x_252_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_mkProjections_spec__11___redArg___lam__0___boxed(lean_object* v_k_253_, lean_object* v_b_254_, lean_object* v_c_255_, lean_object* v___y_256_, lean_object* v___y_257_, lean_object* v___y_258_, lean_object* v___y_259_, lean_object* v___y_260_){
_start:
{
lean_object* v_res_261_; 
v_res_261_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_mkProjections_spec__11___redArg___lam__0(v_k_253_, v_b_254_, v_c_255_, v___y_256_, v___y_257_, v___y_258_, v___y_259_);
lean_dec(v___y_259_);
lean_dec_ref(v___y_258_);
lean_dec(v___y_257_);
lean_dec_ref(v___y_256_);
return v_res_261_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_mkProjections_spec__11___redArg(lean_object* v_type_262_, lean_object* v_maxFVars_x3f_263_, lean_object* v_k_264_, uint8_t v_cleanupAnnotations_265_, uint8_t v_whnfType_266_, lean_object* v___y_267_, lean_object* v___y_268_, lean_object* v___y_269_, lean_object* v___y_270_){
_start:
{
lean_object* v___f_272_; lean_object* v___x_273_; 
v___f_272_ = lean_alloc_closure((void*)(l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_mkProjections_spec__11___redArg___lam__0___boxed), 8, 1);
lean_closure_set(v___f_272_, 0, v_k_264_);
v___x_273_ = l___private_Lean_Meta_Basic_0__Lean_Meta_forallTelescopeReducingAux(lean_box(0), v_type_262_, v_maxFVars_x3f_263_, v___f_272_, v_cleanupAnnotations_265_, v_whnfType_266_, v___y_267_, v___y_268_, v___y_269_, v___y_270_);
if (lean_obj_tag(v___x_273_) == 0)
{
lean_object* v_a_274_; lean_object* v___x_276_; uint8_t v_isShared_277_; uint8_t v_isSharedCheck_281_; 
v_a_274_ = lean_ctor_get(v___x_273_, 0);
v_isSharedCheck_281_ = !lean_is_exclusive(v___x_273_);
if (v_isSharedCheck_281_ == 0)
{
v___x_276_ = v___x_273_;
v_isShared_277_ = v_isSharedCheck_281_;
goto v_resetjp_275_;
}
else
{
lean_inc(v_a_274_);
lean_dec(v___x_273_);
v___x_276_ = lean_box(0);
v_isShared_277_ = v_isSharedCheck_281_;
goto v_resetjp_275_;
}
v_resetjp_275_:
{
lean_object* v___x_279_; 
if (v_isShared_277_ == 0)
{
v___x_279_ = v___x_276_;
goto v_reusejp_278_;
}
else
{
lean_object* v_reuseFailAlloc_280_; 
v_reuseFailAlloc_280_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_280_, 0, v_a_274_);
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
lean_object* v_a_282_; lean_object* v___x_284_; uint8_t v_isShared_285_; uint8_t v_isSharedCheck_289_; 
v_a_282_ = lean_ctor_get(v___x_273_, 0);
v_isSharedCheck_289_ = !lean_is_exclusive(v___x_273_);
if (v_isSharedCheck_289_ == 0)
{
v___x_284_ = v___x_273_;
v_isShared_285_ = v_isSharedCheck_289_;
goto v_resetjp_283_;
}
else
{
lean_inc(v_a_282_);
lean_dec(v___x_273_);
v___x_284_ = lean_box(0);
v_isShared_285_ = v_isSharedCheck_289_;
goto v_resetjp_283_;
}
v_resetjp_283_:
{
lean_object* v___x_287_; 
if (v_isShared_285_ == 0)
{
v___x_287_ = v___x_284_;
goto v_reusejp_286_;
}
else
{
lean_object* v_reuseFailAlloc_288_; 
v_reuseFailAlloc_288_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_288_, 0, v_a_282_);
v___x_287_ = v_reuseFailAlloc_288_;
goto v_reusejp_286_;
}
v_reusejp_286_:
{
return v___x_287_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_mkProjections_spec__11___redArg___boxed(lean_object* v_type_290_, lean_object* v_maxFVars_x3f_291_, lean_object* v_k_292_, lean_object* v_cleanupAnnotations_293_, lean_object* v_whnfType_294_, lean_object* v___y_295_, lean_object* v___y_296_, lean_object* v___y_297_, lean_object* v___y_298_, lean_object* v___y_299_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_300_; uint8_t v_whnfType_boxed_301_; lean_object* v_res_302_; 
v_cleanupAnnotations_boxed_300_ = lean_unbox(v_cleanupAnnotations_293_);
v_whnfType_boxed_301_ = lean_unbox(v_whnfType_294_);
v_res_302_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_mkProjections_spec__11___redArg(v_type_290_, v_maxFVars_x3f_291_, v_k_292_, v_cleanupAnnotations_boxed_300_, v_whnfType_boxed_301_, v___y_295_, v___y_296_, v___y_297_, v___y_298_);
lean_dec(v___y_298_);
lean_dec_ref(v___y_297_);
lean_dec(v___y_296_);
lean_dec_ref(v___y_295_);
return v_res_302_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_mkProjections_spec__11(lean_object* v_00_u03b1_303_, lean_object* v_type_304_, lean_object* v_maxFVars_x3f_305_, lean_object* v_k_306_, uint8_t v_cleanupAnnotations_307_, uint8_t v_whnfType_308_, lean_object* v___y_309_, lean_object* v___y_310_, lean_object* v___y_311_, lean_object* v___y_312_){
_start:
{
lean_object* v___x_314_; 
v___x_314_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_mkProjections_spec__11___redArg(v_type_304_, v_maxFVars_x3f_305_, v_k_306_, v_cleanupAnnotations_307_, v_whnfType_308_, v___y_309_, v___y_310_, v___y_311_, v___y_312_);
return v___x_314_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_mkProjections_spec__11___boxed(lean_object* v_00_u03b1_315_, lean_object* v_type_316_, lean_object* v_maxFVars_x3f_317_, lean_object* v_k_318_, lean_object* v_cleanupAnnotations_319_, lean_object* v_whnfType_320_, lean_object* v___y_321_, lean_object* v___y_322_, lean_object* v___y_323_, lean_object* v___y_324_, lean_object* v___y_325_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_326_; uint8_t v_whnfType_boxed_327_; lean_object* v_res_328_; 
v_cleanupAnnotations_boxed_326_ = lean_unbox(v_cleanupAnnotations_319_);
v_whnfType_boxed_327_ = lean_unbox(v_whnfType_320_);
v_res_328_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_mkProjections_spec__11(v_00_u03b1_315_, v_type_316_, v_maxFVars_x3f_317_, v_k_318_, v_cleanupAnnotations_boxed_326_, v_whnfType_boxed_327_, v___y_321_, v___y_322_, v___y_323_, v___y_324_);
lean_dec(v___y_324_);
lean_dec_ref(v___y_323_);
lean_dec(v___y_322_);
lean_dec_ref(v___y_321_);
return v_res_328_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00Lean_Meta_mkProjections_spec__12___redArg(lean_object* v_lctx_329_, lean_object* v_localInsts_330_, lean_object* v_x_331_, lean_object* v___y_332_, lean_object* v___y_333_, lean_object* v___y_334_, lean_object* v___y_335_){
_start:
{
lean_object* v___x_337_; 
v___x_337_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalContextImp(lean_box(0), v_lctx_329_, v_localInsts_330_, v_x_331_, v___y_332_, v___y_333_, v___y_334_, v___y_335_);
if (lean_obj_tag(v___x_337_) == 0)
{
lean_object* v_a_338_; lean_object* v___x_340_; uint8_t v_isShared_341_; uint8_t v_isSharedCheck_345_; 
v_a_338_ = lean_ctor_get(v___x_337_, 0);
v_isSharedCheck_345_ = !lean_is_exclusive(v___x_337_);
if (v_isSharedCheck_345_ == 0)
{
v___x_340_ = v___x_337_;
v_isShared_341_ = v_isSharedCheck_345_;
goto v_resetjp_339_;
}
else
{
lean_inc(v_a_338_);
lean_dec(v___x_337_);
v___x_340_ = lean_box(0);
v_isShared_341_ = v_isSharedCheck_345_;
goto v_resetjp_339_;
}
v_resetjp_339_:
{
lean_object* v___x_343_; 
if (v_isShared_341_ == 0)
{
v___x_343_ = v___x_340_;
goto v_reusejp_342_;
}
else
{
lean_object* v_reuseFailAlloc_344_; 
v_reuseFailAlloc_344_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_344_, 0, v_a_338_);
v___x_343_ = v_reuseFailAlloc_344_;
goto v_reusejp_342_;
}
v_reusejp_342_:
{
return v___x_343_;
}
}
}
else
{
lean_object* v_a_346_; lean_object* v___x_348_; uint8_t v_isShared_349_; uint8_t v_isSharedCheck_353_; 
v_a_346_ = lean_ctor_get(v___x_337_, 0);
v_isSharedCheck_353_ = !lean_is_exclusive(v___x_337_);
if (v_isSharedCheck_353_ == 0)
{
v___x_348_ = v___x_337_;
v_isShared_349_ = v_isSharedCheck_353_;
goto v_resetjp_347_;
}
else
{
lean_inc(v_a_346_);
lean_dec(v___x_337_);
v___x_348_ = lean_box(0);
v_isShared_349_ = v_isSharedCheck_353_;
goto v_resetjp_347_;
}
v_resetjp_347_:
{
lean_object* v___x_351_; 
if (v_isShared_349_ == 0)
{
v___x_351_ = v___x_348_;
goto v_reusejp_350_;
}
else
{
lean_object* v_reuseFailAlloc_352_; 
v_reuseFailAlloc_352_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_352_, 0, v_a_346_);
v___x_351_ = v_reuseFailAlloc_352_;
goto v_reusejp_350_;
}
v_reusejp_350_:
{
return v___x_351_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00Lean_Meta_mkProjections_spec__12___redArg___boxed(lean_object* v_lctx_354_, lean_object* v_localInsts_355_, lean_object* v_x_356_, lean_object* v___y_357_, lean_object* v___y_358_, lean_object* v___y_359_, lean_object* v___y_360_, lean_object* v___y_361_){
_start:
{
lean_object* v_res_362_; 
v_res_362_ = l_Lean_Meta_withLCtx___at___00Lean_Meta_mkProjections_spec__12___redArg(v_lctx_354_, v_localInsts_355_, v_x_356_, v___y_357_, v___y_358_, v___y_359_, v___y_360_);
lean_dec(v___y_360_);
lean_dec_ref(v___y_359_);
lean_dec(v___y_358_);
lean_dec_ref(v___y_357_);
return v_res_362_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00Lean_Meta_mkProjections_spec__12(lean_object* v_00_u03b1_363_, lean_object* v_lctx_364_, lean_object* v_localInsts_365_, lean_object* v_x_366_, lean_object* v___y_367_, lean_object* v___y_368_, lean_object* v___y_369_, lean_object* v___y_370_){
_start:
{
lean_object* v___x_372_; 
v___x_372_ = l_Lean_Meta_withLCtx___at___00Lean_Meta_mkProjections_spec__12___redArg(v_lctx_364_, v_localInsts_365_, v_x_366_, v___y_367_, v___y_368_, v___y_369_, v___y_370_);
return v___x_372_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00Lean_Meta_mkProjections_spec__12___boxed(lean_object* v_00_u03b1_373_, lean_object* v_lctx_374_, lean_object* v_localInsts_375_, lean_object* v_x_376_, lean_object* v___y_377_, lean_object* v___y_378_, lean_object* v___y_379_, lean_object* v___y_380_, lean_object* v___y_381_){
_start:
{
lean_object* v_res_382_; 
v_res_382_ = l_Lean_Meta_withLCtx___at___00Lean_Meta_mkProjections_spec__12(v_00_u03b1_373_, v_lctx_374_, v_localInsts_375_, v_x_376_, v___y_377_, v___y_378_, v___y_379_, v___y_380_);
lean_dec(v___y_380_);
lean_dec_ref(v___y_379_);
lean_dec(v___y_378_);
lean_dec_ref(v___y_377_);
return v_res_382_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_Meta_mkProjections_spec__7___redArg(lean_object* v_ref_383_, lean_object* v_msg_384_, lean_object* v___y_385_, lean_object* v___y_386_, lean_object* v___y_387_, lean_object* v___y_388_){
_start:
{
lean_object* v_toCold_390_; lean_object* v_currRecDepth_391_; lean_object* v_ref_392_; uint16_t v_optionFlags_393_; uint8_t v_suppressElabErrors_394_; uint8_t v_checkDeprecated_395_; uint8_t v_isRecordingDeps_396_; lean_object* v_ref_397_; lean_object* v___x_398_; lean_object* v___x_399_; 
v_toCold_390_ = lean_ctor_get(v___y_387_, 0);
v_currRecDepth_391_ = lean_ctor_get(v___y_387_, 1);
v_ref_392_ = lean_ctor_get(v___y_387_, 2);
v_optionFlags_393_ = lean_ctor_get_uint16(v___y_387_, sizeof(void*)*3);
v_suppressElabErrors_394_ = lean_ctor_get_uint8(v___y_387_, sizeof(void*)*3 + 2);
v_checkDeprecated_395_ = lean_ctor_get_uint8(v___y_387_, sizeof(void*)*3 + 3);
v_isRecordingDeps_396_ = lean_ctor_get_uint8(v___y_387_, sizeof(void*)*3 + 4);
v_ref_397_ = l_Lean_replaceRef(v_ref_383_, v_ref_392_);
lean_inc(v_currRecDepth_391_);
lean_inc_ref(v_toCold_390_);
v___x_398_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_398_, 0, v_toCold_390_);
lean_ctor_set(v___x_398_, 1, v_currRecDepth_391_);
lean_ctor_set(v___x_398_, 2, v_ref_397_);
lean_ctor_set_uint16(v___x_398_, sizeof(void*)*3, v_optionFlags_393_);
lean_ctor_set_uint8(v___x_398_, sizeof(void*)*3 + 2, v_suppressElabErrors_394_);
lean_ctor_set_uint8(v___x_398_, sizeof(void*)*3 + 3, v_checkDeprecated_395_);
lean_ctor_set_uint8(v___x_398_, sizeof(void*)*3 + 4, v_isRecordingDeps_396_);
v___x_399_ = l_Lean_throwError___at___00Lean_Meta_getStructureName_spec__0___redArg(v_msg_384_, v___y_385_, v___y_386_, v___x_398_, v___y_388_);
lean_dec_ref_known(v___x_398_, 3);
return v___x_399_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_Meta_mkProjections_spec__7___redArg___boxed(lean_object* v_ref_400_, lean_object* v_msg_401_, lean_object* v___y_402_, lean_object* v___y_403_, lean_object* v___y_404_, lean_object* v___y_405_, lean_object* v___y_406_){
_start:
{
lean_object* v_res_407_; 
v_res_407_ = l_Lean_throwErrorAt___at___00Lean_Meta_mkProjections_spec__7___redArg(v_ref_400_, v_msg_401_, v___y_402_, v___y_403_, v___y_404_, v___y_405_);
lean_dec(v___y_405_);
lean_dec_ref(v___y_404_);
lean_dec(v___y_403_);
lean_dec_ref(v___y_402_);
lean_dec(v_ref_400_);
return v_res_407_;
}
}
static lean_object* _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__1___closed__1(void){
_start:
{
lean_object* v___x_409_; lean_object* v___x_410_; 
v___x_409_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__1___closed__0));
v___x_410_ = l_Lean_stringToMessageData(v___x_409_);
return v___x_410_;
}
}
static lean_object* _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__1___closed__3(void){
_start:
{
lean_object* v___x_412_; lean_object* v___x_413_; 
v___x_412_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__1___closed__2));
v___x_413_ = l_Lean_stringToMessageData(v___x_412_);
return v___x_413_;
}
}
static lean_object* _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__1___closed__5(void){
_start:
{
lean_object* v___x_415_; lean_object* v___x_416_; 
v___x_415_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__1___closed__4));
v___x_416_ = l_Lean_stringToMessageData(v___x_415_);
return v___x_416_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__1(uint8_t v___x_417_, lean_object* v_projName_418_, lean_object* v_n_419_, lean_object* v_ref_420_, lean_object* v___f_421_, lean_object* v___y_422_, lean_object* v___y_423_, lean_object* v___y_424_, lean_object* v___y_425_){
_start:
{
if (v___x_417_ == 0)
{
lean_object* v___x_427_; lean_object* v___x_428_; lean_object* v___x_429_; lean_object* v___x_430_; lean_object* v___x_431_; lean_object* v___x_432_; lean_object* v___x_433_; lean_object* v___x_434_; lean_object* v___x_435_; lean_object* v___x_436_; 
v___x_427_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__1___closed__1, &l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__1___closed__1_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__1___closed__1);
v___x_428_ = l_Lean_MessageData_ofName(v_projName_418_);
v___x_429_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_429_, 0, v___x_427_);
lean_ctor_set(v___x_429_, 1, v___x_428_);
v___x_430_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__1___closed__3, &l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__1___closed__3_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__1___closed__3);
v___x_431_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_431_, 0, v___x_429_);
lean_ctor_set(v___x_431_, 1, v___x_430_);
v___x_432_ = l_Lean_MessageData_ofConstName(v_n_419_, v___x_417_);
v___x_433_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_433_, 0, v___x_431_);
lean_ctor_set(v___x_433_, 1, v___x_432_);
v___x_434_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__1___closed__5, &l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__1___closed__5_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__1___closed__5);
v___x_435_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_435_, 0, v___x_433_);
lean_ctor_set(v___x_435_, 1, v___x_434_);
v___x_436_ = l_Lean_throwErrorAt___at___00Lean_Meta_mkProjections_spec__7___redArg(v_ref_420_, v___x_435_, v___y_422_, v___y_423_, v___y_424_, v___y_425_);
if (lean_obj_tag(v___x_436_) == 0)
{
lean_object* v_a_437_; lean_object* v___x_438_; 
v_a_437_ = lean_ctor_get(v___x_436_, 0);
lean_inc(v_a_437_);
lean_dec_ref_known(v___x_436_, 1);
lean_inc(v___y_425_);
lean_inc_ref(v___y_424_);
lean_inc(v___y_423_);
lean_inc_ref(v___y_422_);
v___x_438_ = lean_apply_6(v___f_421_, v_a_437_, v___y_422_, v___y_423_, v___y_424_, v___y_425_, lean_box(0));
return v___x_438_;
}
else
{
lean_object* v_a_439_; lean_object* v___x_441_; uint8_t v_isShared_442_; uint8_t v_isSharedCheck_446_; 
lean_dec_ref(v___f_421_);
v_a_439_ = lean_ctor_get(v___x_436_, 0);
v_isSharedCheck_446_ = !lean_is_exclusive(v___x_436_);
if (v_isSharedCheck_446_ == 0)
{
v___x_441_ = v___x_436_;
v_isShared_442_ = v_isSharedCheck_446_;
goto v_resetjp_440_;
}
else
{
lean_inc(v_a_439_);
lean_dec(v___x_436_);
v___x_441_ = lean_box(0);
v_isShared_442_ = v_isSharedCheck_446_;
goto v_resetjp_440_;
}
v_resetjp_440_:
{
lean_object* v___x_444_; 
if (v_isShared_442_ == 0)
{
v___x_444_ = v___x_441_;
goto v_reusejp_443_;
}
else
{
lean_object* v_reuseFailAlloc_445_; 
v_reuseFailAlloc_445_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_445_, 0, v_a_439_);
v___x_444_ = v_reuseFailAlloc_445_;
goto v_reusejp_443_;
}
v_reusejp_443_:
{
return v___x_444_;
}
}
}
}
else
{
lean_object* v___x_447_; lean_object* v___x_448_; 
lean_dec(v_n_419_);
lean_dec(v_projName_418_);
v___x_447_ = lean_box(0);
lean_inc(v___y_425_);
lean_inc_ref(v___y_424_);
lean_inc(v___y_423_);
lean_inc_ref(v___y_422_);
v___x_448_ = lean_apply_6(v___f_421_, v___x_447_, v___y_422_, v___y_423_, v___y_424_, v___y_425_, lean_box(0));
return v___x_448_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__1___boxed(lean_object* v___x_449_, lean_object* v_projName_450_, lean_object* v_n_451_, lean_object* v_ref_452_, lean_object* v___f_453_, lean_object* v___y_454_, lean_object* v___y_455_, lean_object* v___y_456_, lean_object* v___y_457_, lean_object* v___y_458_){
_start:
{
uint8_t v___x_17950__boxed_459_; lean_object* v_res_460_; 
v___x_17950__boxed_459_ = lean_unbox(v___x_449_);
v_res_460_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__1(v___x_17950__boxed_459_, v_projName_450_, v_n_451_, v_ref_452_, v___f_453_, v___y_454_, v___y_455_, v___y_456_, v___y_457_);
lean_dec(v___y_457_);
lean_dec_ref(v___y_456_);
lean_dec(v___y_455_);
lean_dec_ref(v___y_454_);
lean_dec(v_ref_452_);
return v_res_460_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_mkProjections_spec__4_spec__5___redArg___closed__0(void){
_start:
{
lean_object* v___x_461_; 
v___x_461_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_461_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_mkProjections_spec__4_spec__5___redArg___closed__1(void){
_start:
{
lean_object* v___x_462_; lean_object* v___x_463_; 
v___x_462_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_mkProjections_spec__4_spec__5___redArg___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_mkProjections_spec__4_spec__5___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_mkProjections_spec__4_spec__5___redArg___closed__0);
v___x_463_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_463_, 0, v___x_462_);
return v___x_463_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_mkProjections_spec__4_spec__5___redArg(){
_start:
{
lean_object* v___x_465_; 
v___x_465_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_mkProjections_spec__4_spec__5___redArg___closed__1, &l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_mkProjections_spec__4_spec__5___redArg___closed__1_once, _init_l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_mkProjections_spec__4_spec__5___redArg___closed__1);
return v___x_465_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_mkProjections_spec__4_spec__5___redArg___boxed(lean_object* v___dummy_466_){
_start:
{
lean_object* v_res_467_; 
v_res_467_ = l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_mkProjections_spec__4_spec__5___redArg();
return v_res_467_;
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___lam__0(lean_object* v___y_468_, uint8_t v_isExporting_469_, lean_object* v___x_470_, lean_object* v___y_471_, lean_object* v___x_472_, lean_object* v_a_x3f_473_){
_start:
{
lean_object* v___x_475_; lean_object* v_env_476_; lean_object* v_nextMacroScope_477_; lean_object* v_ngen_478_; lean_object* v_auxDeclNGen_479_; lean_object* v_traceState_480_; lean_object* v_recordedDeps_481_; lean_object* v_messages_482_; lean_object* v_infoState_483_; lean_object* v_snapshotTasks_484_; lean_object* v___x_486_; uint8_t v_isShared_487_; uint8_t v_isSharedCheck_509_; 
v___x_475_ = lean_st_ref_take(v___y_468_);
v_env_476_ = lean_ctor_get(v___x_475_, 0);
v_nextMacroScope_477_ = lean_ctor_get(v___x_475_, 1);
v_ngen_478_ = lean_ctor_get(v___x_475_, 2);
v_auxDeclNGen_479_ = lean_ctor_get(v___x_475_, 3);
v_traceState_480_ = lean_ctor_get(v___x_475_, 4);
v_recordedDeps_481_ = lean_ctor_get(v___x_475_, 6);
v_messages_482_ = lean_ctor_get(v___x_475_, 7);
v_infoState_483_ = lean_ctor_get(v___x_475_, 8);
v_snapshotTasks_484_ = lean_ctor_get(v___x_475_, 9);
v_isSharedCheck_509_ = !lean_is_exclusive(v___x_475_);
if (v_isSharedCheck_509_ == 0)
{
lean_object* v_unused_510_; 
v_unused_510_ = lean_ctor_get(v___x_475_, 5);
lean_dec(v_unused_510_);
v___x_486_ = v___x_475_;
v_isShared_487_ = v_isSharedCheck_509_;
goto v_resetjp_485_;
}
else
{
lean_inc(v_snapshotTasks_484_);
lean_inc(v_infoState_483_);
lean_inc(v_messages_482_);
lean_inc(v_recordedDeps_481_);
lean_inc(v_traceState_480_);
lean_inc(v_auxDeclNGen_479_);
lean_inc(v_ngen_478_);
lean_inc(v_nextMacroScope_477_);
lean_inc(v_env_476_);
lean_dec(v___x_475_);
v___x_486_ = lean_box(0);
v_isShared_487_ = v_isSharedCheck_509_;
goto v_resetjp_485_;
}
v_resetjp_485_:
{
lean_object* v___x_488_; lean_object* v___x_490_; 
v___x_488_ = l_Lean_Environment_setExporting(v_env_476_, v_isExporting_469_);
if (v_isShared_487_ == 0)
{
lean_ctor_set(v___x_486_, 5, v___x_470_);
lean_ctor_set(v___x_486_, 0, v___x_488_);
v___x_490_ = v___x_486_;
goto v_reusejp_489_;
}
else
{
lean_object* v_reuseFailAlloc_508_; 
v_reuseFailAlloc_508_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_508_, 0, v___x_488_);
lean_ctor_set(v_reuseFailAlloc_508_, 1, v_nextMacroScope_477_);
lean_ctor_set(v_reuseFailAlloc_508_, 2, v_ngen_478_);
lean_ctor_set(v_reuseFailAlloc_508_, 3, v_auxDeclNGen_479_);
lean_ctor_set(v_reuseFailAlloc_508_, 4, v_traceState_480_);
lean_ctor_set(v_reuseFailAlloc_508_, 5, v___x_470_);
lean_ctor_set(v_reuseFailAlloc_508_, 6, v_recordedDeps_481_);
lean_ctor_set(v_reuseFailAlloc_508_, 7, v_messages_482_);
lean_ctor_set(v_reuseFailAlloc_508_, 8, v_infoState_483_);
lean_ctor_set(v_reuseFailAlloc_508_, 9, v_snapshotTasks_484_);
v___x_490_ = v_reuseFailAlloc_508_;
goto v_reusejp_489_;
}
v_reusejp_489_:
{
lean_object* v___x_491_; lean_object* v___x_492_; lean_object* v_mctx_493_; lean_object* v_zetaDeltaFVarIds_494_; lean_object* v_postponed_495_; lean_object* v_diag_496_; lean_object* v___x_498_; uint8_t v_isShared_499_; uint8_t v_isSharedCheck_506_; 
v___x_491_ = lean_st_ref_put(v___y_468_, v___x_490_);
v___x_492_ = lean_st_ref_take(v___y_471_);
v_mctx_493_ = lean_ctor_get(v___x_492_, 0);
v_zetaDeltaFVarIds_494_ = lean_ctor_get(v___x_492_, 2);
v_postponed_495_ = lean_ctor_get(v___x_492_, 3);
v_diag_496_ = lean_ctor_get(v___x_492_, 4);
v_isSharedCheck_506_ = !lean_is_exclusive(v___x_492_);
if (v_isSharedCheck_506_ == 0)
{
lean_object* v_unused_507_; 
v_unused_507_ = lean_ctor_get(v___x_492_, 1);
lean_dec(v_unused_507_);
v___x_498_ = v___x_492_;
v_isShared_499_ = v_isSharedCheck_506_;
goto v_resetjp_497_;
}
else
{
lean_inc(v_diag_496_);
lean_inc(v_postponed_495_);
lean_inc(v_zetaDeltaFVarIds_494_);
lean_inc(v_mctx_493_);
lean_dec(v___x_492_);
v___x_498_ = lean_box(0);
v_isShared_499_ = v_isSharedCheck_506_;
goto v_resetjp_497_;
}
v_resetjp_497_:
{
lean_object* v___x_500_; lean_object* v___x_502_; 
v___x_500_ = lean_box(0);
if (v_isShared_499_ == 0)
{
lean_ctor_set(v___x_498_, 1, v___x_472_);
v___x_502_ = v___x_498_;
goto v_reusejp_501_;
}
else
{
lean_object* v_reuseFailAlloc_505_; 
v_reuseFailAlloc_505_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_505_, 0, v_mctx_493_);
lean_ctor_set(v_reuseFailAlloc_505_, 1, v___x_472_);
lean_ctor_set(v_reuseFailAlloc_505_, 2, v_zetaDeltaFVarIds_494_);
lean_ctor_set(v_reuseFailAlloc_505_, 3, v_postponed_495_);
lean_ctor_set(v_reuseFailAlloc_505_, 4, v_diag_496_);
v___x_502_ = v_reuseFailAlloc_505_;
goto v_reusejp_501_;
}
v_reusejp_501_:
{
lean_object* v___x_503_; lean_object* v___x_504_; 
v___x_503_ = lean_st_ref_put(v___y_471_, v___x_502_);
v___x_504_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_504_, 0, v___x_500_);
return v___x_504_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___lam__0___boxed(lean_object* v___y_511_, lean_object* v_isExporting_512_, lean_object* v___x_513_, lean_object* v___y_514_, lean_object* v___x_515_, lean_object* v_a_x3f_516_, lean_object* v___y_517_){
_start:
{
uint8_t v_isExporting_boxed_518_; lean_object* v_res_519_; 
v_isExporting_boxed_518_ = lean_unbox(v_isExporting_512_);
v_res_519_ = l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___lam__0(v___y_511_, v_isExporting_boxed_518_, v___x_513_, v___y_514_, v___x_515_, v_a_x3f_516_);
lean_dec(v_a_x3f_516_);
lean_dec(v___y_514_);
lean_dec(v___y_511_);
return v_res_519_;
}
}
static lean_object* _init_l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__0(void){
_start:
{
lean_object* v___x_520_; lean_object* v___x_521_; 
v___x_520_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_mkProjections_spec__4_spec__5___redArg___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_mkProjections_spec__4_spec__5___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_mkProjections_spec__4_spec__5___redArg___closed__0);
v___x_521_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_521_, 0, v___x_520_);
return v___x_521_;
}
}
static lean_object* _init_l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__1(void){
_start:
{
lean_object* v___x_522_; lean_object* v___x_523_; 
v___x_522_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__0, &l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__0_once, _init_l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__0);
v___x_523_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_523_, 0, v___x_522_);
lean_ctor_set(v___x_523_, 1, v___x_522_);
return v___x_523_;
}
}
static lean_object* _init_l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__2(void){
_start:
{
lean_object* v___x_524_; 
v___x_524_ = l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_mkProjections_spec__4_spec__5___redArg();
return v___x_524_;
}
}
static lean_object* _init_l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__3(void){
_start:
{
lean_object* v___x_525_; lean_object* v___x_526_; 
v___x_525_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__0, &l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__0_once, _init_l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__0);
v___x_526_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_526_, 0, v___x_525_);
lean_ctor_set(v___x_526_, 1, v___x_525_);
return v___x_526_;
}
}
static lean_object* _init_l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__4(void){
_start:
{
lean_object* v___x_527_; lean_object* v___x_528_; lean_object* v___x_529_; 
v___x_527_ = lean_unsigned_to_nat(0u);
v___x_528_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__0, &l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__0_once, _init_l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__0);
v___x_529_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_529_, 0, v___x_528_);
lean_ctor_set(v___x_529_, 1, v___x_528_);
lean_ctor_set(v___x_529_, 2, v___x_527_);
return v___x_529_;
}
}
static lean_object* _init_l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__5(void){
_start:
{
lean_object* v___x_530_; lean_object* v___x_531_; lean_object* v___x_532_; lean_object* v___x_533_; lean_object* v___x_534_; 
v___x_530_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__4, &l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__4_once, _init_l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__4);
v___x_531_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__3, &l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__3_once, _init_l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__3);
v___x_532_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__0, &l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__0_once, _init_l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__0);
v___x_533_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__2, &l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__2_once, _init_l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__2);
v___x_534_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_534_, 0, v___x_533_);
lean_ctor_set(v___x_534_, 1, v___x_532_);
lean_ctor_set(v___x_534_, 2, v___x_531_);
lean_ctor_set(v___x_534_, 3, v___x_532_);
lean_ctor_set(v___x_534_, 4, v___x_532_);
lean_ctor_set(v___x_534_, 5, v___x_532_);
lean_ctor_set(v___x_534_, 6, v___x_530_);
return v___x_534_;
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg(lean_object* v_x_535_, uint8_t v_isExporting_536_, lean_object* v___y_537_, lean_object* v___y_538_, lean_object* v___y_539_, lean_object* v___y_540_){
_start:
{
lean_object* v___x_542_; lean_object* v_env_543_; lean_object* v___x_544_; uint8_t v_isModule_545_; 
v___x_542_ = lean_st_ref_get(v___y_540_);
v_env_543_ = lean_ctor_get(v___x_542_, 0);
lean_inc_ref(v_env_543_);
lean_dec(v___x_542_);
v___x_544_ = l_Lean_Environment_header(v_env_543_);
v_isModule_545_ = lean_ctor_get_uint8(v___x_544_, sizeof(void*)*8 + 4);
lean_dec_ref(v___x_544_);
if (v_isModule_545_ == 0)
{
lean_object* v___x_546_; 
lean_dec_ref(v_env_543_);
lean_inc(v___y_540_);
lean_inc_ref(v___y_539_);
lean_inc(v___y_538_);
lean_inc_ref(v___y_537_);
v___x_546_ = lean_apply_5(v_x_535_, v___y_537_, v___y_538_, v___y_539_, v___y_540_, lean_box(0));
return v___x_546_;
}
else
{
uint8_t v_isExporting_547_; 
v_isExporting_547_ = lean_ctor_get_uint8(v_env_543_, sizeof(void*)*13);
lean_dec_ref(v_env_543_);
if (v_isExporting_536_ == 0)
{
if (v_isExporting_547_ == 0)
{
lean_object* v___x_614_; 
lean_inc(v___y_540_);
lean_inc_ref(v___y_539_);
lean_inc(v___y_538_);
lean_inc_ref(v___y_537_);
v___x_614_ = lean_apply_5(v_x_535_, v___y_537_, v___y_538_, v___y_539_, v___y_540_, lean_box(0));
return v___x_614_;
}
else
{
goto v___jp_548_;
}
}
else
{
if (v_isExporting_547_ == 0)
{
goto v___jp_548_;
}
else
{
lean_object* v___x_615_; 
lean_inc(v___y_540_);
lean_inc_ref(v___y_539_);
lean_inc(v___y_538_);
lean_inc_ref(v___y_537_);
v___x_615_ = lean_apply_5(v_x_535_, v___y_537_, v___y_538_, v___y_539_, v___y_540_, lean_box(0));
return v___x_615_;
}
}
v___jp_548_:
{
lean_object* v___x_549_; lean_object* v_env_550_; lean_object* v_nextMacroScope_551_; lean_object* v_ngen_552_; lean_object* v_auxDeclNGen_553_; lean_object* v_traceState_554_; lean_object* v_recordedDeps_555_; lean_object* v_messages_556_; lean_object* v_infoState_557_; lean_object* v_snapshotTasks_558_; lean_object* v___x_560_; uint8_t v_isShared_561_; uint8_t v_isSharedCheck_612_; 
v___x_549_ = lean_st_ref_take(v___y_540_);
v_env_550_ = lean_ctor_get(v___x_549_, 0);
v_nextMacroScope_551_ = lean_ctor_get(v___x_549_, 1);
v_ngen_552_ = lean_ctor_get(v___x_549_, 2);
v_auxDeclNGen_553_ = lean_ctor_get(v___x_549_, 3);
v_traceState_554_ = lean_ctor_get(v___x_549_, 4);
v_recordedDeps_555_ = lean_ctor_get(v___x_549_, 6);
v_messages_556_ = lean_ctor_get(v___x_549_, 7);
v_infoState_557_ = lean_ctor_get(v___x_549_, 8);
v_snapshotTasks_558_ = lean_ctor_get(v___x_549_, 9);
v_isSharedCheck_612_ = !lean_is_exclusive(v___x_549_);
if (v_isSharedCheck_612_ == 0)
{
lean_object* v_unused_613_; 
v_unused_613_ = lean_ctor_get(v___x_549_, 5);
lean_dec(v_unused_613_);
v___x_560_ = v___x_549_;
v_isShared_561_ = v_isSharedCheck_612_;
goto v_resetjp_559_;
}
else
{
lean_inc(v_snapshotTasks_558_);
lean_inc(v_infoState_557_);
lean_inc(v_messages_556_);
lean_inc(v_recordedDeps_555_);
lean_inc(v_traceState_554_);
lean_inc(v_auxDeclNGen_553_);
lean_inc(v_ngen_552_);
lean_inc(v_nextMacroScope_551_);
lean_inc(v_env_550_);
lean_dec(v___x_549_);
v___x_560_ = lean_box(0);
v_isShared_561_ = v_isSharedCheck_612_;
goto v_resetjp_559_;
}
v_resetjp_559_:
{
lean_object* v___x_562_; lean_object* v___x_563_; lean_object* v___x_565_; 
v___x_562_ = l_Lean_Environment_setExporting(v_env_550_, v_isExporting_536_);
v___x_563_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__1, &l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__1_once, _init_l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__1);
if (v_isShared_561_ == 0)
{
lean_ctor_set(v___x_560_, 5, v___x_563_);
lean_ctor_set(v___x_560_, 0, v___x_562_);
v___x_565_ = v___x_560_;
goto v_reusejp_564_;
}
else
{
lean_object* v_reuseFailAlloc_611_; 
v_reuseFailAlloc_611_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_611_, 0, v___x_562_);
lean_ctor_set(v_reuseFailAlloc_611_, 1, v_nextMacroScope_551_);
lean_ctor_set(v_reuseFailAlloc_611_, 2, v_ngen_552_);
lean_ctor_set(v_reuseFailAlloc_611_, 3, v_auxDeclNGen_553_);
lean_ctor_set(v_reuseFailAlloc_611_, 4, v_traceState_554_);
lean_ctor_set(v_reuseFailAlloc_611_, 5, v___x_563_);
lean_ctor_set(v_reuseFailAlloc_611_, 6, v_recordedDeps_555_);
lean_ctor_set(v_reuseFailAlloc_611_, 7, v_messages_556_);
lean_ctor_set(v_reuseFailAlloc_611_, 8, v_infoState_557_);
lean_ctor_set(v_reuseFailAlloc_611_, 9, v_snapshotTasks_558_);
v___x_565_ = v_reuseFailAlloc_611_;
goto v_reusejp_564_;
}
v_reusejp_564_:
{
lean_object* v___x_566_; lean_object* v___x_567_; lean_object* v_mctx_568_; lean_object* v_zetaDeltaFVarIds_569_; lean_object* v_postponed_570_; lean_object* v_diag_571_; lean_object* v___x_573_; uint8_t v_isShared_574_; uint8_t v_isSharedCheck_609_; 
v___x_566_ = lean_st_ref_put(v___y_540_, v___x_565_);
v___x_567_ = lean_st_ref_take(v___y_538_);
v_mctx_568_ = lean_ctor_get(v___x_567_, 0);
v_zetaDeltaFVarIds_569_ = lean_ctor_get(v___x_567_, 2);
v_postponed_570_ = lean_ctor_get(v___x_567_, 3);
v_diag_571_ = lean_ctor_get(v___x_567_, 4);
v_isSharedCheck_609_ = !lean_is_exclusive(v___x_567_);
if (v_isSharedCheck_609_ == 0)
{
lean_object* v_unused_610_; 
v_unused_610_ = lean_ctor_get(v___x_567_, 1);
lean_dec(v_unused_610_);
v___x_573_ = v___x_567_;
v_isShared_574_ = v_isSharedCheck_609_;
goto v_resetjp_572_;
}
else
{
lean_inc(v_diag_571_);
lean_inc(v_postponed_570_);
lean_inc(v_zetaDeltaFVarIds_569_);
lean_inc(v_mctx_568_);
lean_dec(v___x_567_);
v___x_573_ = lean_box(0);
v_isShared_574_ = v_isSharedCheck_609_;
goto v_resetjp_572_;
}
v_resetjp_572_:
{
lean_object* v___x_575_; lean_object* v___x_577_; 
v___x_575_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__5, &l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__5_once, _init_l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__5);
if (v_isShared_574_ == 0)
{
lean_ctor_set(v___x_573_, 1, v___x_575_);
v___x_577_ = v___x_573_;
goto v_reusejp_576_;
}
else
{
lean_object* v_reuseFailAlloc_608_; 
v_reuseFailAlloc_608_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_608_, 0, v_mctx_568_);
lean_ctor_set(v_reuseFailAlloc_608_, 1, v___x_575_);
lean_ctor_set(v_reuseFailAlloc_608_, 2, v_zetaDeltaFVarIds_569_);
lean_ctor_set(v_reuseFailAlloc_608_, 3, v_postponed_570_);
lean_ctor_set(v_reuseFailAlloc_608_, 4, v_diag_571_);
v___x_577_ = v_reuseFailAlloc_608_;
goto v_reusejp_576_;
}
v_reusejp_576_:
{
lean_object* v___x_578_; lean_object* v_r_579_; 
v___x_578_ = lean_st_ref_put(v___y_538_, v___x_577_);
lean_inc(v___y_540_);
lean_inc_ref(v___y_539_);
lean_inc(v___y_538_);
lean_inc_ref(v___y_537_);
v_r_579_ = lean_apply_5(v_x_535_, v___y_537_, v___y_538_, v___y_539_, v___y_540_, lean_box(0));
if (lean_obj_tag(v_r_579_) == 0)
{
lean_object* v_a_580_; lean_object* v___x_582_; uint8_t v_isShared_583_; uint8_t v_isSharedCheck_596_; 
v_a_580_ = lean_ctor_get(v_r_579_, 0);
v_isSharedCheck_596_ = !lean_is_exclusive(v_r_579_);
if (v_isSharedCheck_596_ == 0)
{
v___x_582_ = v_r_579_;
v_isShared_583_ = v_isSharedCheck_596_;
goto v_resetjp_581_;
}
else
{
lean_inc(v_a_580_);
lean_dec(v_r_579_);
v___x_582_ = lean_box(0);
v_isShared_583_ = v_isSharedCheck_596_;
goto v_resetjp_581_;
}
v_resetjp_581_:
{
lean_object* v___x_585_; 
lean_inc(v_a_580_);
if (v_isShared_583_ == 0)
{
lean_ctor_set_tag(v___x_582_, 1);
v___x_585_ = v___x_582_;
goto v_reusejp_584_;
}
else
{
lean_object* v_reuseFailAlloc_595_; 
v_reuseFailAlloc_595_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_595_, 0, v_a_580_);
v___x_585_ = v_reuseFailAlloc_595_;
goto v_reusejp_584_;
}
v_reusejp_584_:
{
lean_object* v___x_586_; lean_object* v___x_588_; uint8_t v_isShared_589_; uint8_t v_isSharedCheck_593_; 
v___x_586_ = l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___lam__0(v___y_540_, v_isExporting_547_, v___x_563_, v___y_538_, v___x_575_, v___x_585_);
lean_dec_ref(v___x_585_);
v_isSharedCheck_593_ = !lean_is_exclusive(v___x_586_);
if (v_isSharedCheck_593_ == 0)
{
lean_object* v_unused_594_; 
v_unused_594_ = lean_ctor_get(v___x_586_, 0);
lean_dec(v_unused_594_);
v___x_588_ = v___x_586_;
v_isShared_589_ = v_isSharedCheck_593_;
goto v_resetjp_587_;
}
else
{
lean_dec(v___x_586_);
v___x_588_ = lean_box(0);
v_isShared_589_ = v_isSharedCheck_593_;
goto v_resetjp_587_;
}
v_resetjp_587_:
{
lean_object* v___x_591_; 
if (v_isShared_589_ == 0)
{
lean_ctor_set(v___x_588_, 0, v_a_580_);
v___x_591_ = v___x_588_;
goto v_reusejp_590_;
}
else
{
lean_object* v_reuseFailAlloc_592_; 
v_reuseFailAlloc_592_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_592_, 0, v_a_580_);
v___x_591_ = v_reuseFailAlloc_592_;
goto v_reusejp_590_;
}
v_reusejp_590_:
{
return v___x_591_;
}
}
}
}
}
else
{
lean_object* v_a_597_; lean_object* v___x_598_; lean_object* v___x_599_; lean_object* v___x_601_; uint8_t v_isShared_602_; uint8_t v_isSharedCheck_606_; 
v_a_597_ = lean_ctor_get(v_r_579_, 0);
lean_inc(v_a_597_);
lean_dec_ref_known(v_r_579_, 1);
v___x_598_ = lean_box(0);
v___x_599_ = l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___lam__0(v___y_540_, v_isExporting_547_, v___x_563_, v___y_538_, v___x_575_, v___x_598_);
v_isSharedCheck_606_ = !lean_is_exclusive(v___x_599_);
if (v_isSharedCheck_606_ == 0)
{
lean_object* v_unused_607_; 
v_unused_607_ = lean_ctor_get(v___x_599_, 0);
lean_dec(v_unused_607_);
v___x_601_ = v___x_599_;
v_isShared_602_ = v_isSharedCheck_606_;
goto v_resetjp_600_;
}
else
{
lean_dec(v___x_599_);
v___x_601_ = lean_box(0);
v_isShared_602_ = v_isSharedCheck_606_;
goto v_resetjp_600_;
}
v_resetjp_600_:
{
lean_object* v___x_604_; 
if (v_isShared_602_ == 0)
{
lean_ctor_set_tag(v___x_601_, 1);
lean_ctor_set(v___x_601_, 0, v_a_597_);
v___x_604_ = v___x_601_;
goto v_reusejp_603_;
}
else
{
lean_object* v_reuseFailAlloc_605_; 
v_reuseFailAlloc_605_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_605_, 0, v_a_597_);
v___x_604_ = v_reuseFailAlloc_605_;
goto v_reusejp_603_;
}
v_reusejp_603_:
{
return v___x_604_;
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
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___boxed(lean_object* v_x_616_, lean_object* v_isExporting_617_, lean_object* v___y_618_, lean_object* v___y_619_, lean_object* v___y_620_, lean_object* v___y_621_, lean_object* v___y_622_){
_start:
{
uint8_t v_isExporting_boxed_623_; lean_object* v_res_624_; 
v_isExporting_boxed_623_ = lean_unbox(v_isExporting_617_);
v_res_624_ = l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg(v_x_616_, v_isExporting_boxed_623_, v___y_618_, v___y_619_, v___y_620_, v___y_621_);
lean_dec(v___y_621_);
lean_dec_ref(v___y_620_);
lean_dec(v___y_619_);
lean_dec_ref(v___y_618_);
return v_res_624_;
}
}
LEAN_EXPORT lean_object* l_Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8___redArg(lean_object* v_x_625_, uint8_t v_when_626_, lean_object* v___y_627_, lean_object* v___y_628_, lean_object* v___y_629_, lean_object* v___y_630_){
_start:
{
if (v_when_626_ == 0)
{
lean_object* v___x_632_; 
lean_inc(v___y_630_);
lean_inc_ref(v___y_629_);
lean_inc(v___y_628_);
lean_inc_ref(v___y_627_);
v___x_632_ = lean_apply_5(v_x_625_, v___y_627_, v___y_628_, v___y_629_, v___y_630_, lean_box(0));
return v___x_632_;
}
else
{
uint8_t v___x_633_; lean_object* v___x_634_; 
v___x_633_ = 0;
v___x_634_ = l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg(v_x_625_, v___x_633_, v___y_627_, v___y_628_, v___y_629_, v___y_630_);
return v___x_634_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8___redArg___boxed(lean_object* v_x_635_, lean_object* v_when_636_, lean_object* v___y_637_, lean_object* v___y_638_, lean_object* v___y_639_, lean_object* v___y_640_, lean_object* v___y_641_){
_start:
{
uint8_t v_when_boxed_642_; lean_object* v_res_643_; 
v_when_boxed_642_ = lean_unbox(v_when_636_);
v_res_643_ = l_Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8___redArg(v_x_635_, v_when_boxed_642_, v___y_637_, v___y_638_, v___y_639_, v___y_640_);
lean_dec(v___y_640_);
lean_dec_ref(v___y_639_);
lean_dec(v___y_638_);
lean_dec_ref(v___y_637_);
return v_res_643_;
}
}
LEAN_EXPORT lean_object* l_Lean_setReducibilityStatus___at___00Lean_setReducibleAttribute___at___00Lean_Meta_mkProjections_spec__6_spec__8___redArg(lean_object* v_declName_644_, uint8_t v_s_645_, lean_object* v___y_646_, lean_object* v___y_647_){
_start:
{
lean_object* v___x_649_; lean_object* v_env_650_; lean_object* v_nextMacroScope_651_; lean_object* v_ngen_652_; lean_object* v_auxDeclNGen_653_; lean_object* v_traceState_654_; lean_object* v_recordedDeps_655_; lean_object* v_messages_656_; lean_object* v_infoState_657_; lean_object* v_snapshotTasks_658_; lean_object* v___x_660_; uint8_t v_isShared_661_; uint8_t v_isSharedCheck_687_; 
v___x_649_ = lean_st_ref_take(v___y_647_);
v_env_650_ = lean_ctor_get(v___x_649_, 0);
v_nextMacroScope_651_ = lean_ctor_get(v___x_649_, 1);
v_ngen_652_ = lean_ctor_get(v___x_649_, 2);
v_auxDeclNGen_653_ = lean_ctor_get(v___x_649_, 3);
v_traceState_654_ = lean_ctor_get(v___x_649_, 4);
v_recordedDeps_655_ = lean_ctor_get(v___x_649_, 6);
v_messages_656_ = lean_ctor_get(v___x_649_, 7);
v_infoState_657_ = lean_ctor_get(v___x_649_, 8);
v_snapshotTasks_658_ = lean_ctor_get(v___x_649_, 9);
v_isSharedCheck_687_ = !lean_is_exclusive(v___x_649_);
if (v_isSharedCheck_687_ == 0)
{
lean_object* v_unused_688_; 
v_unused_688_ = lean_ctor_get(v___x_649_, 5);
lean_dec(v_unused_688_);
v___x_660_ = v___x_649_;
v_isShared_661_ = v_isSharedCheck_687_;
goto v_resetjp_659_;
}
else
{
lean_inc(v_snapshotTasks_658_);
lean_inc(v_infoState_657_);
lean_inc(v_messages_656_);
lean_inc(v_recordedDeps_655_);
lean_inc(v_traceState_654_);
lean_inc(v_auxDeclNGen_653_);
lean_inc(v_ngen_652_);
lean_inc(v_nextMacroScope_651_);
lean_inc(v_env_650_);
lean_dec(v___x_649_);
v___x_660_ = lean_box(0);
v_isShared_661_ = v_isSharedCheck_687_;
goto v_resetjp_659_;
}
v_resetjp_659_:
{
uint8_t v___x_662_; lean_object* v___x_663_; lean_object* v___x_664_; lean_object* v___x_665_; lean_object* v___x_667_; 
v___x_662_ = 0;
v___x_663_ = lean_box(0);
v___x_664_ = l___private_Lean_ReducibilityAttrs_0__Lean_setReducibilityStatusCore(v_env_650_, v_declName_644_, v_s_645_, v___x_662_, v___x_663_);
v___x_665_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__1, &l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__1_once, _init_l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__1);
if (v_isShared_661_ == 0)
{
lean_ctor_set(v___x_660_, 5, v___x_665_);
lean_ctor_set(v___x_660_, 0, v___x_664_);
v___x_667_ = v___x_660_;
goto v_reusejp_666_;
}
else
{
lean_object* v_reuseFailAlloc_686_; 
v_reuseFailAlloc_686_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_686_, 0, v___x_664_);
lean_ctor_set(v_reuseFailAlloc_686_, 1, v_nextMacroScope_651_);
lean_ctor_set(v_reuseFailAlloc_686_, 2, v_ngen_652_);
lean_ctor_set(v_reuseFailAlloc_686_, 3, v_auxDeclNGen_653_);
lean_ctor_set(v_reuseFailAlloc_686_, 4, v_traceState_654_);
lean_ctor_set(v_reuseFailAlloc_686_, 5, v___x_665_);
lean_ctor_set(v_reuseFailAlloc_686_, 6, v_recordedDeps_655_);
lean_ctor_set(v_reuseFailAlloc_686_, 7, v_messages_656_);
lean_ctor_set(v_reuseFailAlloc_686_, 8, v_infoState_657_);
lean_ctor_set(v_reuseFailAlloc_686_, 9, v_snapshotTasks_658_);
v___x_667_ = v_reuseFailAlloc_686_;
goto v_reusejp_666_;
}
v_reusejp_666_:
{
lean_object* v___x_668_; lean_object* v___x_669_; lean_object* v_mctx_670_; lean_object* v_zetaDeltaFVarIds_671_; lean_object* v_postponed_672_; lean_object* v_diag_673_; lean_object* v___x_675_; uint8_t v_isShared_676_; uint8_t v_isSharedCheck_684_; 
v___x_668_ = lean_st_ref_put(v___y_647_, v___x_667_);
v___x_669_ = lean_st_ref_take(v___y_646_);
v_mctx_670_ = lean_ctor_get(v___x_669_, 0);
v_zetaDeltaFVarIds_671_ = lean_ctor_get(v___x_669_, 2);
v_postponed_672_ = lean_ctor_get(v___x_669_, 3);
v_diag_673_ = lean_ctor_get(v___x_669_, 4);
v_isSharedCheck_684_ = !lean_is_exclusive(v___x_669_);
if (v_isSharedCheck_684_ == 0)
{
lean_object* v_unused_685_; 
v_unused_685_ = lean_ctor_get(v___x_669_, 1);
lean_dec(v_unused_685_);
v___x_675_ = v___x_669_;
v_isShared_676_ = v_isSharedCheck_684_;
goto v_resetjp_674_;
}
else
{
lean_inc(v_diag_673_);
lean_inc(v_postponed_672_);
lean_inc(v_zetaDeltaFVarIds_671_);
lean_inc(v_mctx_670_);
lean_dec(v___x_669_);
v___x_675_ = lean_box(0);
v_isShared_676_ = v_isSharedCheck_684_;
goto v_resetjp_674_;
}
v_resetjp_674_:
{
lean_object* v___x_677_; lean_object* v___x_678_; lean_object* v___x_680_; 
v___x_677_ = lean_box(0);
v___x_678_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__5, &l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__5_once, _init_l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__5);
if (v_isShared_676_ == 0)
{
lean_ctor_set(v___x_675_, 1, v___x_678_);
v___x_680_ = v___x_675_;
goto v_reusejp_679_;
}
else
{
lean_object* v_reuseFailAlloc_683_; 
v_reuseFailAlloc_683_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_683_, 0, v_mctx_670_);
lean_ctor_set(v_reuseFailAlloc_683_, 1, v___x_678_);
lean_ctor_set(v_reuseFailAlloc_683_, 2, v_zetaDeltaFVarIds_671_);
lean_ctor_set(v_reuseFailAlloc_683_, 3, v_postponed_672_);
lean_ctor_set(v_reuseFailAlloc_683_, 4, v_diag_673_);
v___x_680_ = v_reuseFailAlloc_683_;
goto v_reusejp_679_;
}
v_reusejp_679_:
{
lean_object* v___x_681_; lean_object* v___x_682_; 
v___x_681_ = lean_st_ref_put(v___y_646_, v___x_680_);
v___x_682_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_682_, 0, v___x_677_);
return v___x_682_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_setReducibilityStatus___at___00Lean_setReducibleAttribute___at___00Lean_Meta_mkProjections_spec__6_spec__8___redArg___boxed(lean_object* v_declName_689_, lean_object* v_s_690_, lean_object* v___y_691_, lean_object* v___y_692_, lean_object* v___y_693_){
_start:
{
uint8_t v_s_boxed_694_; lean_object* v_res_695_; 
v_s_boxed_694_ = lean_unbox(v_s_690_);
v_res_695_ = l_Lean_setReducibilityStatus___at___00Lean_setReducibleAttribute___at___00Lean_Meta_mkProjections_spec__6_spec__8___redArg(v_declName_689_, v_s_boxed_694_, v___y_691_, v___y_692_);
lean_dec(v___y_692_);
lean_dec(v___y_691_);
return v_res_695_;
}
}
LEAN_EXPORT lean_object* l_Lean_setReducibleAttribute___at___00Lean_Meta_mkProjections_spec__6(lean_object* v_declName_696_, lean_object* v___y_697_, lean_object* v___y_698_, lean_object* v___y_699_, lean_object* v___y_700_){
_start:
{
uint8_t v___x_702_; lean_object* v___x_703_; 
v___x_702_ = 0;
v___x_703_ = l_Lean_setReducibilityStatus___at___00Lean_setReducibleAttribute___at___00Lean_Meta_mkProjections_spec__6_spec__8___redArg(v_declName_696_, v___x_702_, v___y_698_, v___y_700_);
return v___x_703_;
}
}
LEAN_EXPORT lean_object* l_Lean_setReducibleAttribute___at___00Lean_Meta_mkProjections_spec__6___boxed(lean_object* v_declName_704_, lean_object* v___y_705_, lean_object* v___y_706_, lean_object* v___y_707_, lean_object* v___y_708_, lean_object* v___y_709_){
_start:
{
lean_object* v_res_710_; 
v_res_710_ = l_Lean_setReducibleAttribute___at___00Lean_Meta_mkProjections_spec__6(v_declName_704_, v___y_705_, v___y_706_, v___y_707_, v___y_708_);
lean_dec(v___y_708_);
lean_dec_ref(v___y_707_);
lean_dec(v___y_706_);
lean_dec_ref(v___y_705_);
return v_res_710_;
}
}
static lean_object* _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__0___closed__1(void){
_start:
{
lean_object* v___x_712_; lean_object* v___x_713_; 
v___x_712_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__0___closed__0));
v___x_713_ = l_Lean_stringToMessageData(v___x_712_);
return v___x_713_;
}
}
static lean_object* _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__0___closed__3(void){
_start:
{
lean_object* v___x_715_; lean_object* v___x_716_; 
v___x_715_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__0___closed__2));
v___x_716_ = l_Lean_stringToMessageData(v___x_715_);
return v___x_716_;
}
}
static lean_object* _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__0___closed__5(void){
_start:
{
lean_object* v___x_718_; lean_object* v___x_719_; 
v___x_718_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__0___closed__4));
v___x_719_ = l_Lean_stringToMessageData(v___x_718_);
return v___x_719_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__0(lean_object* v_projName_720_, lean_object* v_name_721_, lean_object* v___x_722_, lean_object* v_a_723_, uint8_t v_instImplicit_724_, lean_object* v___x_725_, lean_object* v_params_726_, lean_object* v_self_727_, lean_object* v_b_728_, uint8_t v___x_729_, lean_object* v_a_730_, lean_object* v___x_731_, lean_object* v_paramInfoOverrides_732_, lean_object* v_n_733_, lean_object* v_ref_734_, lean_object* v___x_735_, uint8_t v_a_736_, lean_object* v_____r_737_, lean_object* v___y_738_, lean_object* v___y_739_, lean_object* v___y_740_, lean_object* v___y_741_){
_start:
{
lean_object* v___y_744_; lean_object* v___y_745_; lean_object* v___y_789_; lean_object* v___y_790_; lean_object* v___y_791_; lean_object* v___y_801_; uint8_t v___y_802_; lean_object* v___y_803_; lean_object* v___y_804_; lean_object* v___y_805_; lean_object* v___y_806_; uint8_t v___y_813_; lean_object* v___y_814_; lean_object* v___y_815_; lean_object* v___y_816_; lean_object* v___y_817_; lean_object* v___y_818_; lean_object* v___x_905_; lean_object* v___x_906_; uint8_t v___x_907_; 
v___x_905_ = l_List_lengthTR___redArg(v_paramInfoOverrides_732_);
v___x_906_ = lean_array_get_size(v_params_726_);
v___x_907_ = lean_nat_dec_le(v___x_905_, v___x_906_);
lean_dec(v___x_905_);
if (v___x_907_ == 0)
{
lean_object* v___x_908_; lean_object* v___x_909_; lean_object* v___x_910_; lean_object* v___x_911_; lean_object* v___x_912_; lean_object* v___x_913_; lean_object* v___x_914_; lean_object* v___x_915_; lean_object* v___x_916_; lean_object* v___x_917_; 
v___x_908_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__1___closed__1, &l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__1___closed__1_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__1___closed__1);
lean_inc(v_projName_720_);
v___x_909_ = l_Lean_MessageData_ofName(v_projName_720_);
v___x_910_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_910_, 0, v___x_908_);
lean_ctor_set(v___x_910_, 1, v___x_909_);
v___x_911_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__1___closed__3, &l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__1___closed__3_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__1___closed__3);
v___x_912_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_912_, 0, v___x_910_);
lean_ctor_set(v___x_912_, 1, v___x_911_);
lean_inc(v_n_733_);
v___x_913_ = l_Lean_MessageData_ofConstName(v_n_733_, v___x_907_);
v___x_914_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_914_, 0, v___x_912_);
lean_ctor_set(v___x_914_, 1, v___x_913_);
v___x_915_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__0___closed__5, &l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__0___closed__5_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__0___closed__5);
v___x_916_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_916_, 0, v___x_914_);
lean_ctor_set(v___x_916_, 1, v___x_915_);
v___x_917_ = l_Lean_throwErrorAt___at___00Lean_Meta_mkProjections_spec__7___redArg(v_ref_734_, v___x_916_, v___y_738_, v___y_739_, v___y_740_, v___y_741_);
if (lean_obj_tag(v___x_917_) == 0)
{
lean_dec_ref_known(v___x_917_, 1);
goto v___jp_866_;
}
else
{
lean_object* v_a_918_; lean_object* v___x_920_; uint8_t v_isShared_921_; uint8_t v_isSharedCheck_925_; 
lean_dec(v___x_735_);
lean_dec(v_n_733_);
lean_dec_ref(v_a_730_);
lean_dec_ref(v_self_727_);
lean_dec(v___x_725_);
lean_dec(v_a_723_);
lean_dec(v___x_722_);
lean_dec(v_name_721_);
lean_dec(v_projName_720_);
v_a_918_ = lean_ctor_get(v___x_917_, 0);
v_isSharedCheck_925_ = !lean_is_exclusive(v___x_917_);
if (v_isSharedCheck_925_ == 0)
{
v___x_920_ = v___x_917_;
v_isShared_921_ = v_isSharedCheck_925_;
goto v_resetjp_919_;
}
else
{
lean_inc(v_a_918_);
lean_dec(v___x_917_);
v___x_920_ = lean_box(0);
v_isShared_921_ = v_isSharedCheck_925_;
goto v_resetjp_919_;
}
v_resetjp_919_:
{
lean_object* v___x_923_; 
if (v_isShared_921_ == 0)
{
v___x_923_ = v___x_920_;
goto v_reusejp_922_;
}
else
{
lean_object* v_reuseFailAlloc_924_; 
v_reuseFailAlloc_924_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_924_, 0, v_a_918_);
v___x_923_ = v_reuseFailAlloc_924_;
goto v_reusejp_922_;
}
v_reusejp_922_:
{
return v___x_923_;
}
}
}
}
else
{
goto v___jp_866_;
}
v___jp_743_:
{
lean_object* v___x_746_; lean_object* v_env_747_; lean_object* v_nextMacroScope_748_; lean_object* v_ngen_749_; lean_object* v_auxDeclNGen_750_; lean_object* v_traceState_751_; lean_object* v_recordedDeps_752_; lean_object* v_messages_753_; lean_object* v_infoState_754_; lean_object* v_snapshotTasks_755_; lean_object* v___x_757_; uint8_t v_isShared_758_; uint8_t v_isSharedCheck_786_; 
v___x_746_ = lean_st_ref_take(v___y_744_);
v_env_747_ = lean_ctor_get(v___x_746_, 0);
v_nextMacroScope_748_ = lean_ctor_get(v___x_746_, 1);
v_ngen_749_ = lean_ctor_get(v___x_746_, 2);
v_auxDeclNGen_750_ = lean_ctor_get(v___x_746_, 3);
v_traceState_751_ = lean_ctor_get(v___x_746_, 4);
v_recordedDeps_752_ = lean_ctor_get(v___x_746_, 6);
v_messages_753_ = lean_ctor_get(v___x_746_, 7);
v_infoState_754_ = lean_ctor_get(v___x_746_, 8);
v_snapshotTasks_755_ = lean_ctor_get(v___x_746_, 9);
v_isSharedCheck_786_ = !lean_is_exclusive(v___x_746_);
if (v_isSharedCheck_786_ == 0)
{
lean_object* v_unused_787_; 
v_unused_787_ = lean_ctor_get(v___x_746_, 5);
lean_dec(v_unused_787_);
v___x_757_ = v___x_746_;
v_isShared_758_ = v_isSharedCheck_786_;
goto v_resetjp_756_;
}
else
{
lean_inc(v_snapshotTasks_755_);
lean_inc(v_infoState_754_);
lean_inc(v_messages_753_);
lean_inc(v_recordedDeps_752_);
lean_inc(v_traceState_751_);
lean_inc(v_auxDeclNGen_750_);
lean_inc(v_ngen_749_);
lean_inc(v_nextMacroScope_748_);
lean_inc(v_env_747_);
lean_dec(v___x_746_);
v___x_757_ = lean_box(0);
v_isShared_758_ = v_isSharedCheck_786_;
goto v_resetjp_756_;
}
v_resetjp_756_:
{
lean_object* v___x_759_; lean_object* v___x_760_; lean_object* v___x_762_; 
lean_inc(v_projName_720_);
v___x_759_ = l_Lean_addProjectionFnInfo(v_env_747_, v_projName_720_, v_name_721_, v___x_722_, v_a_723_, v_instImplicit_724_);
v___x_760_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__1, &l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__1_once, _init_l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__1);
if (v_isShared_758_ == 0)
{
lean_ctor_set(v___x_757_, 5, v___x_760_);
lean_ctor_set(v___x_757_, 0, v___x_759_);
v___x_762_ = v___x_757_;
goto v_reusejp_761_;
}
else
{
lean_object* v_reuseFailAlloc_785_; 
v_reuseFailAlloc_785_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_785_, 0, v___x_759_);
lean_ctor_set(v_reuseFailAlloc_785_, 1, v_nextMacroScope_748_);
lean_ctor_set(v_reuseFailAlloc_785_, 2, v_ngen_749_);
lean_ctor_set(v_reuseFailAlloc_785_, 3, v_auxDeclNGen_750_);
lean_ctor_set(v_reuseFailAlloc_785_, 4, v_traceState_751_);
lean_ctor_set(v_reuseFailAlloc_785_, 5, v___x_760_);
lean_ctor_set(v_reuseFailAlloc_785_, 6, v_recordedDeps_752_);
lean_ctor_set(v_reuseFailAlloc_785_, 7, v_messages_753_);
lean_ctor_set(v_reuseFailAlloc_785_, 8, v_infoState_754_);
lean_ctor_set(v_reuseFailAlloc_785_, 9, v_snapshotTasks_755_);
v___x_762_ = v_reuseFailAlloc_785_;
goto v_reusejp_761_;
}
v_reusejp_761_:
{
lean_object* v___x_763_; lean_object* v___x_764_; lean_object* v_mctx_765_; lean_object* v_zetaDeltaFVarIds_766_; lean_object* v_postponed_767_; lean_object* v_diag_768_; lean_object* v___x_770_; uint8_t v_isShared_771_; uint8_t v_isSharedCheck_783_; 
v___x_763_ = lean_st_ref_put(v___y_744_, v___x_762_);
v___x_764_ = lean_st_ref_take(v___y_745_);
v_mctx_765_ = lean_ctor_get(v___x_764_, 0);
v_zetaDeltaFVarIds_766_ = lean_ctor_get(v___x_764_, 2);
v_postponed_767_ = lean_ctor_get(v___x_764_, 3);
v_diag_768_ = lean_ctor_get(v___x_764_, 4);
v_isSharedCheck_783_ = !lean_is_exclusive(v___x_764_);
if (v_isSharedCheck_783_ == 0)
{
lean_object* v_unused_784_; 
v_unused_784_ = lean_ctor_get(v___x_764_, 1);
lean_dec(v_unused_784_);
v___x_770_ = v___x_764_;
v_isShared_771_ = v_isSharedCheck_783_;
goto v_resetjp_769_;
}
else
{
lean_inc(v_diag_768_);
lean_inc(v_postponed_767_);
lean_inc(v_zetaDeltaFVarIds_766_);
lean_inc(v_mctx_765_);
lean_dec(v___x_764_);
v___x_770_ = lean_box(0);
v_isShared_771_ = v_isSharedCheck_783_;
goto v_resetjp_769_;
}
v_resetjp_769_:
{
lean_object* v___x_772_; lean_object* v___x_774_; 
v___x_772_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__5, &l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__5_once, _init_l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__5);
if (v_isShared_771_ == 0)
{
lean_ctor_set(v___x_770_, 1, v___x_772_);
v___x_774_ = v___x_770_;
goto v_reusejp_773_;
}
else
{
lean_object* v_reuseFailAlloc_782_; 
v_reuseFailAlloc_782_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_782_, 0, v_mctx_765_);
lean_ctor_set(v_reuseFailAlloc_782_, 1, v___x_772_);
lean_ctor_set(v_reuseFailAlloc_782_, 2, v_zetaDeltaFVarIds_766_);
lean_ctor_set(v_reuseFailAlloc_782_, 3, v_postponed_767_);
lean_ctor_set(v_reuseFailAlloc_782_, 4, v_diag_768_);
v___x_774_ = v_reuseFailAlloc_782_;
goto v_reusejp_773_;
}
v_reusejp_773_:
{
lean_object* v___x_775_; lean_object* v___x_776_; lean_object* v___x_777_; lean_object* v___x_778_; lean_object* v___x_779_; lean_object* v___x_780_; lean_object* v___x_781_; 
v___x_775_ = lean_st_ref_put(v___y_745_, v___x_774_);
v___x_776_ = l_Lean_Expr_const___override(v_projName_720_, v___x_725_);
v___x_777_ = l_Lean_mkAppN(v___x_776_, v_params_726_);
v___x_778_ = l_Lean_Expr_app___override(v___x_777_, v_self_727_);
v___x_779_ = l_Lean_Expr_bindingBody_x21(v_b_728_);
v___x_780_ = lean_expr_instantiate1(v___x_779_, v___x_778_);
lean_dec_ref(v___x_778_);
lean_dec_ref(v___x_779_);
v___x_781_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_781_, 0, v___x_780_);
return v___x_781_;
}
}
}
}
}
v___jp_788_:
{
if (lean_obj_tag(v___y_791_) == 0)
{
lean_dec_ref_known(v___y_791_, 1);
v___y_744_ = v___y_789_;
v___y_745_ = v___y_790_;
goto v___jp_743_;
}
else
{
lean_object* v_a_792_; lean_object* v___x_794_; uint8_t v_isShared_795_; uint8_t v_isSharedCheck_799_; 
lean_dec_ref(v_self_727_);
lean_dec(v___x_725_);
lean_dec(v_a_723_);
lean_dec(v___x_722_);
lean_dec(v_name_721_);
lean_dec(v_projName_720_);
v_a_792_ = lean_ctor_get(v___y_791_, 0);
v_isSharedCheck_799_ = !lean_is_exclusive(v___y_791_);
if (v_isSharedCheck_799_ == 0)
{
v___x_794_ = v___y_791_;
v_isShared_795_ = v_isSharedCheck_799_;
goto v_resetjp_793_;
}
else
{
lean_inc(v_a_792_);
lean_dec(v___y_791_);
v___x_794_ = lean_box(0);
v_isShared_795_ = v_isSharedCheck_799_;
goto v_resetjp_793_;
}
v_resetjp_793_:
{
lean_object* v___x_797_; 
if (v_isShared_795_ == 0)
{
v___x_797_ = v___x_794_;
goto v_reusejp_796_;
}
else
{
lean_object* v_reuseFailAlloc_798_; 
v_reuseFailAlloc_798_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_798_, 0, v_a_792_);
v___x_797_ = v_reuseFailAlloc_798_;
goto v_reusejp_796_;
}
v_reusejp_796_:
{
return v___x_797_;
}
}
}
}
v___jp_800_:
{
lean_object* v___x_807_; lean_object* v___x_808_; lean_object* v___x_809_; lean_object* v___x_810_; lean_object* v___x_811_; 
v___x_807_ = lean_box(0);
lean_inc(v_projName_720_);
v___x_808_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_808_, 0, v_projName_720_);
lean_ctor_set(v___x_808_, 1, v___x_807_);
v___x_809_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_809_, 0, v___y_804_);
lean_ctor_set(v___x_809_, 1, v___y_806_);
lean_ctor_set(v___x_809_, 2, v___x_808_);
lean_ctor_set_uint8(v___x_809_, sizeof(void*)*3, v___x_729_);
v___x_810_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_810_, 0, v___x_809_);
v___x_811_ = l_Lean_addDecl(v___x_810_, v___y_802_, v___y_803_, v___y_801_);
lean_dec_ref(v___y_803_);
v___y_789_ = v___y_801_;
v___y_790_ = v___y_805_;
v___y_791_ = v___x_811_;
goto v___jp_788_;
}
v___jp_812_:
{
lean_object* v_toCold_819_; lean_object* v_currRecDepth_820_; lean_object* v_ref_821_; uint16_t v_optionFlags_822_; uint8_t v_suppressElabErrors_823_; uint8_t v_checkDeprecated_824_; uint8_t v_isRecordingDeps_825_; uint8_t v___x_826_; lean_object* v___x_827_; lean_object* v___x_828_; lean_object* v___x_829_; lean_object* v___x_830_; lean_object* v___x_831_; lean_object* v_ref_832_; lean_object* v___x_833_; 
v_toCold_819_ = lean_ctor_get(v___y_817_, 0);
v_currRecDepth_820_ = lean_ctor_get(v___y_817_, 1);
v_ref_821_ = lean_ctor_get(v___y_817_, 2);
v_optionFlags_822_ = lean_ctor_get_uint16(v___y_817_, sizeof(void*)*3);
v_suppressElabErrors_823_ = lean_ctor_get_uint8(v___y_817_, sizeof(void*)*3 + 2);
v_checkDeprecated_824_ = lean_ctor_get_uint8(v___y_817_, sizeof(void*)*3 + 3);
v_isRecordingDeps_825_ = lean_ctor_get_uint8(v___y_817_, sizeof(void*)*3 + 4);
v___x_826_ = 0;
lean_inc_ref(v_a_730_);
v___x_827_ = l_Lean_LocalContext_mkForall(v_a_730_, v___x_731_, v___y_814_, v___x_729_, v___x_826_);
lean_dec_ref(v___y_814_);
v___x_828_ = l_Lean_Expr_inferImplicit(v___x_827_, v___x_722_, v___x_729_);
v___x_829_ = l_Lean_Expr_updateForallBinderInfos(v___x_828_, v_paramInfoOverrides_732_);
lean_inc_ref(v_self_727_);
lean_inc(v_a_723_);
v___x_830_ = l_Lean_Expr_proj___override(v_n_733_, v_a_723_, v_self_727_);
v___x_831_ = l_Lean_LocalContext_mkLambda(v_a_730_, v___x_731_, v___x_830_, v___x_729_, v___x_826_);
lean_dec_ref(v___x_830_);
v_ref_832_ = l_Lean_replaceRef(v_ref_734_, v_ref_821_);
lean_inc(v_currRecDepth_820_);
lean_inc_ref(v_toCold_819_);
v___x_833_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_833_, 0, v_toCold_819_);
lean_ctor_set(v___x_833_, 1, v_currRecDepth_820_);
lean_ctor_set(v___x_833_, 2, v_ref_832_);
lean_ctor_set_uint16(v___x_833_, sizeof(void*)*3, v_optionFlags_822_);
lean_ctor_set_uint8(v___x_833_, sizeof(void*)*3 + 2, v_suppressElabErrors_823_);
lean_ctor_set_uint8(v___x_833_, sizeof(void*)*3 + 3, v_checkDeprecated_824_);
lean_ctor_set_uint8(v___x_833_, sizeof(void*)*3 + 4, v_isRecordingDeps_825_);
if (v___y_813_ == 0)
{
lean_object* v___x_834_; lean_object* v___x_835_; 
v___x_834_ = lean_box(1);
lean_inc(v_projName_720_);
v___x_835_ = l_Lean_mkDefinitionValInferringUnsafe___at___00Lean_Meta_mkProjections_spec__5___redArg(v_projName_720_, v___x_735_, v___x_829_, v___x_831_, v___x_834_, v___y_818_);
if (lean_obj_tag(v___x_835_) == 0)
{
lean_object* v_a_836_; lean_object* v___x_837_; lean_object* v___x_838_; 
v_a_836_ = lean_ctor_get(v___x_835_, 0);
lean_inc(v_a_836_);
lean_dec_ref_known(v___x_835_, 1);
v___x_837_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_837_, 0, v_a_836_);
v___x_838_ = l_Lean_addDecl(v___x_837_, v___x_826_, v___x_833_, v___y_818_);
if (lean_obj_tag(v___x_838_) == 0)
{
lean_dec_ref_known(v___x_838_, 1);
if (v_instImplicit_724_ == 0)
{
lean_object* v___x_839_; 
lean_inc(v_projName_720_);
v___x_839_ = l_Lean_setReducibleAttribute___at___00Lean_Meta_mkProjections_spec__6(v_projName_720_, v___y_815_, v___y_816_, v___x_833_, v___y_818_);
lean_dec_ref_known(v___x_833_, 3);
v___y_789_ = v___y_818_;
v___y_790_ = v___y_816_;
v___y_791_ = v___x_839_;
goto v___jp_788_;
}
else
{
lean_dec_ref_known(v___x_833_, 3);
v___y_744_ = v___y_818_;
v___y_745_ = v___y_816_;
goto v___jp_743_;
}
}
else
{
lean_object* v_a_840_; lean_object* v___x_842_; uint8_t v_isShared_843_; uint8_t v_isSharedCheck_847_; 
lean_dec_ref_known(v___x_833_, 3);
lean_dec_ref(v_self_727_);
lean_dec(v___x_725_);
lean_dec(v_a_723_);
lean_dec(v___x_722_);
lean_dec(v_name_721_);
lean_dec(v_projName_720_);
v_a_840_ = lean_ctor_get(v___x_838_, 0);
v_isSharedCheck_847_ = !lean_is_exclusive(v___x_838_);
if (v_isSharedCheck_847_ == 0)
{
v___x_842_ = v___x_838_;
v_isShared_843_ = v_isSharedCheck_847_;
goto v_resetjp_841_;
}
else
{
lean_inc(v_a_840_);
lean_dec(v___x_838_);
v___x_842_ = lean_box(0);
v_isShared_843_ = v_isSharedCheck_847_;
goto v_resetjp_841_;
}
v_resetjp_841_:
{
lean_object* v___x_845_; 
if (v_isShared_843_ == 0)
{
v___x_845_ = v___x_842_;
goto v_reusejp_844_;
}
else
{
lean_object* v_reuseFailAlloc_846_; 
v_reuseFailAlloc_846_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_846_, 0, v_a_840_);
v___x_845_ = v_reuseFailAlloc_846_;
goto v_reusejp_844_;
}
v_reusejp_844_:
{
return v___x_845_;
}
}
}
}
else
{
lean_object* v_a_848_; lean_object* v___x_850_; uint8_t v_isShared_851_; uint8_t v_isSharedCheck_855_; 
lean_dec_ref_known(v___x_833_, 3);
lean_dec_ref(v_self_727_);
lean_dec(v___x_725_);
lean_dec(v_a_723_);
lean_dec(v___x_722_);
lean_dec(v_name_721_);
lean_dec(v_projName_720_);
v_a_848_ = lean_ctor_get(v___x_835_, 0);
v_isSharedCheck_855_ = !lean_is_exclusive(v___x_835_);
if (v_isSharedCheck_855_ == 0)
{
v___x_850_ = v___x_835_;
v_isShared_851_ = v_isSharedCheck_855_;
goto v_resetjp_849_;
}
else
{
lean_inc(v_a_848_);
lean_dec(v___x_835_);
v___x_850_ = lean_box(0);
v_isShared_851_ = v_isSharedCheck_855_;
goto v_resetjp_849_;
}
v_resetjp_849_:
{
lean_object* v___x_853_; 
if (v_isShared_851_ == 0)
{
v___x_853_ = v___x_850_;
goto v_reusejp_852_;
}
else
{
lean_object* v_reuseFailAlloc_854_; 
v_reuseFailAlloc_854_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_854_, 0, v_a_848_);
v___x_853_ = v_reuseFailAlloc_854_;
goto v_reusejp_852_;
}
v_reusejp_852_:
{
return v___x_853_;
}
}
}
}
else
{
lean_object* v___x_856_; lean_object* v___x_857_; lean_object* v_env_858_; uint8_t v___x_859_; 
lean_inc_ref(v___x_829_);
lean_inc(v_projName_720_);
v___x_856_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_856_, 0, v_projName_720_);
lean_ctor_set(v___x_856_, 1, v___x_735_);
lean_ctor_set(v___x_856_, 2, v___x_829_);
v___x_857_ = lean_st_ref_get(v___y_818_);
v_env_858_ = lean_ctor_get(v___x_857_, 0);
lean_inc_ref_n(v_env_858_, 2);
lean_dec(v___x_857_);
v___x_859_ = l_Lean_Environment_hasUnsafe(v_env_858_, v___x_829_);
lean_dec_ref(v___x_829_);
if (v___x_859_ == 0)
{
uint8_t v___x_860_; 
v___x_860_ = l_Lean_Environment_hasUnsafe(v_env_858_, v___x_831_);
if (v___x_860_ == 0)
{
lean_object* v___x_861_; lean_object* v___x_862_; lean_object* v___x_863_; lean_object* v___x_864_; lean_object* v___x_865_; 
v___x_861_ = lean_box(0);
lean_inc(v_projName_720_);
v___x_862_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_862_, 0, v_projName_720_);
lean_ctor_set(v___x_862_, 1, v___x_861_);
v___x_863_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_863_, 0, v___x_856_);
lean_ctor_set(v___x_863_, 1, v___x_831_);
lean_ctor_set(v___x_863_, 2, v___x_862_);
v___x_864_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_864_, 0, v___x_863_);
v___x_865_ = l_Lean_addDecl(v___x_864_, v___x_826_, v___x_833_, v___y_818_);
lean_dec_ref_known(v___x_833_, 3);
v___y_789_ = v___y_818_;
v___y_790_ = v___y_816_;
v___y_791_ = v___x_865_;
goto v___jp_788_;
}
else
{
v___y_801_ = v___y_818_;
v___y_802_ = v___x_826_;
v___y_803_ = v___x_833_;
v___y_804_ = v___x_856_;
v___y_805_ = v___y_816_;
v___y_806_ = v___x_831_;
goto v___jp_800_;
}
}
else
{
lean_dec_ref(v_env_858_);
v___y_801_ = v___y_818_;
v___y_802_ = v___x_826_;
v___y_803_ = v___x_833_;
v___y_804_ = v___x_856_;
v___y_805_ = v___y_816_;
v___y_806_ = v___x_831_;
goto v___jp_800_;
}
}
}
v___jp_866_:
{
lean_object* v___x_867_; lean_object* v___x_868_; lean_object* v___x_869_; 
v___x_867_ = l_Lean_Expr_bindingDomain_x21(v_b_728_);
v___x_868_ = lean_expr_consume_type_annotations(v___x_867_);
lean_inc_ref(v___x_868_);
v___x_869_ = l_Lean_Meta_isProp(v___x_868_, v___y_738_, v___y_739_, v___y_740_, v___y_741_);
if (lean_obj_tag(v___x_869_) == 0)
{
if (v_a_736_ == 0)
{
lean_object* v_a_870_; uint8_t v___x_871_; 
v_a_870_ = lean_ctor_get(v___x_869_, 0);
lean_inc(v_a_870_);
lean_dec_ref_known(v___x_869_, 1);
v___x_871_ = lean_unbox(v_a_870_);
lean_dec(v_a_870_);
v___y_813_ = v___x_871_;
v___y_814_ = v___x_868_;
v___y_815_ = v___y_738_;
v___y_816_ = v___y_739_;
v___y_817_ = v___y_740_;
v___y_818_ = v___y_741_;
goto v___jp_812_;
}
else
{
lean_object* v_a_872_; uint8_t v___x_873_; 
v_a_872_ = lean_ctor_get(v___x_869_, 0);
lean_inc(v_a_872_);
lean_dec_ref_known(v___x_869_, 1);
v___x_873_ = lean_unbox(v_a_872_);
if (v___x_873_ == 0)
{
lean_object* v___x_874_; lean_object* v___x_875_; lean_object* v___x_876_; lean_object* v___x_877_; lean_object* v___x_878_; uint8_t v___x_879_; lean_object* v___x_880_; lean_object* v___x_881_; lean_object* v___x_882_; lean_object* v___x_883_; lean_object* v___x_884_; lean_object* v___x_885_; lean_object* v___x_886_; 
v___x_874_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__1___closed__1, &l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__1___closed__1_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__1___closed__1);
lean_inc(v_projName_720_);
v___x_875_ = l_Lean_MessageData_ofName(v_projName_720_);
v___x_876_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_876_, 0, v___x_874_);
lean_ctor_set(v___x_876_, 1, v___x_875_);
v___x_877_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__0___closed__1, &l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__0___closed__1_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__0___closed__1);
v___x_878_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_878_, 0, v___x_876_);
lean_ctor_set(v___x_878_, 1, v___x_877_);
v___x_879_ = lean_unbox(v_a_872_);
lean_inc(v_n_733_);
v___x_880_ = l_Lean_MessageData_ofConstName(v_n_733_, v___x_879_);
v___x_881_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_881_, 0, v___x_878_);
lean_ctor_set(v___x_881_, 1, v___x_880_);
v___x_882_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__0___closed__3, &l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__0___closed__3_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__0___closed__3);
v___x_883_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_883_, 0, v___x_881_);
lean_ctor_set(v___x_883_, 1, v___x_882_);
lean_inc_ref(v___x_868_);
v___x_884_ = l_Lean_indentExpr(v___x_868_);
v___x_885_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_885_, 0, v___x_883_);
lean_ctor_set(v___x_885_, 1, v___x_884_);
v___x_886_ = l_Lean_throwErrorAt___at___00Lean_Meta_mkProjections_spec__7___redArg(v_ref_734_, v___x_885_, v___y_738_, v___y_739_, v___y_740_, v___y_741_);
if (lean_obj_tag(v___x_886_) == 0)
{
uint8_t v___x_887_; 
lean_dec_ref_known(v___x_886_, 1);
v___x_887_ = lean_unbox(v_a_872_);
lean_dec(v_a_872_);
v___y_813_ = v___x_887_;
v___y_814_ = v___x_868_;
v___y_815_ = v___y_738_;
v___y_816_ = v___y_739_;
v___y_817_ = v___y_740_;
v___y_818_ = v___y_741_;
goto v___jp_812_;
}
else
{
lean_object* v_a_888_; lean_object* v___x_890_; uint8_t v_isShared_891_; uint8_t v_isSharedCheck_895_; 
lean_dec(v_a_872_);
lean_dec_ref(v___x_868_);
lean_dec(v___x_735_);
lean_dec(v_n_733_);
lean_dec_ref(v_a_730_);
lean_dec_ref(v_self_727_);
lean_dec(v___x_725_);
lean_dec(v_a_723_);
lean_dec(v___x_722_);
lean_dec(v_name_721_);
lean_dec(v_projName_720_);
v_a_888_ = lean_ctor_get(v___x_886_, 0);
v_isSharedCheck_895_ = !lean_is_exclusive(v___x_886_);
if (v_isSharedCheck_895_ == 0)
{
v___x_890_ = v___x_886_;
v_isShared_891_ = v_isSharedCheck_895_;
goto v_resetjp_889_;
}
else
{
lean_inc(v_a_888_);
lean_dec(v___x_886_);
v___x_890_ = lean_box(0);
v_isShared_891_ = v_isSharedCheck_895_;
goto v_resetjp_889_;
}
v_resetjp_889_:
{
lean_object* v___x_893_; 
if (v_isShared_891_ == 0)
{
v___x_893_ = v___x_890_;
goto v_reusejp_892_;
}
else
{
lean_object* v_reuseFailAlloc_894_; 
v_reuseFailAlloc_894_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_894_, 0, v_a_888_);
v___x_893_ = v_reuseFailAlloc_894_;
goto v_reusejp_892_;
}
v_reusejp_892_:
{
return v___x_893_;
}
}
}
}
else
{
uint8_t v___x_896_; 
v___x_896_ = lean_unbox(v_a_872_);
lean_dec(v_a_872_);
v___y_813_ = v___x_896_;
v___y_814_ = v___x_868_;
v___y_815_ = v___y_738_;
v___y_816_ = v___y_739_;
v___y_817_ = v___y_740_;
v___y_818_ = v___y_741_;
goto v___jp_812_;
}
}
}
else
{
lean_object* v_a_897_; lean_object* v___x_899_; uint8_t v_isShared_900_; uint8_t v_isSharedCheck_904_; 
lean_dec_ref(v___x_868_);
lean_dec(v___x_735_);
lean_dec(v_n_733_);
lean_dec_ref(v_a_730_);
lean_dec_ref(v_self_727_);
lean_dec(v___x_725_);
lean_dec(v_a_723_);
lean_dec(v___x_722_);
lean_dec(v_name_721_);
lean_dec(v_projName_720_);
v_a_897_ = lean_ctor_get(v___x_869_, 0);
v_isSharedCheck_904_ = !lean_is_exclusive(v___x_869_);
if (v_isSharedCheck_904_ == 0)
{
v___x_899_ = v___x_869_;
v_isShared_900_ = v_isSharedCheck_904_;
goto v_resetjp_898_;
}
else
{
lean_inc(v_a_897_);
lean_dec(v___x_869_);
v___x_899_ = lean_box(0);
v_isShared_900_ = v_isSharedCheck_904_;
goto v_resetjp_898_;
}
v_resetjp_898_:
{
lean_object* v___x_902_; 
if (v_isShared_900_ == 0)
{
v___x_902_ = v___x_899_;
goto v_reusejp_901_;
}
else
{
lean_object* v_reuseFailAlloc_903_; 
v_reuseFailAlloc_903_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_903_, 0, v_a_897_);
v___x_902_ = v_reuseFailAlloc_903_;
goto v_reusejp_901_;
}
v_reusejp_901_:
{
return v___x_902_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__0___boxed(lean_object** _args){
lean_object* v_projName_926_ = _args[0];
lean_object* v_name_927_ = _args[1];
lean_object* v___x_928_ = _args[2];
lean_object* v_a_929_ = _args[3];
lean_object* v_instImplicit_930_ = _args[4];
lean_object* v___x_931_ = _args[5];
lean_object* v_params_932_ = _args[6];
lean_object* v_self_933_ = _args[7];
lean_object* v_b_934_ = _args[8];
lean_object* v___x_935_ = _args[9];
lean_object* v_a_936_ = _args[10];
lean_object* v___x_937_ = _args[11];
lean_object* v_paramInfoOverrides_938_ = _args[12];
lean_object* v_n_939_ = _args[13];
lean_object* v_ref_940_ = _args[14];
lean_object* v___x_941_ = _args[15];
lean_object* v_a_942_ = _args[16];
lean_object* v_____r_943_ = _args[17];
lean_object* v___y_944_ = _args[18];
lean_object* v___y_945_ = _args[19];
lean_object* v___y_946_ = _args[20];
lean_object* v___y_947_ = _args[21];
lean_object* v___y_948_ = _args[22];
_start:
{
uint8_t v_instImplicit_boxed_949_; uint8_t v___x_18476__boxed_950_; uint8_t v_a_18482__boxed_951_; lean_object* v_res_952_; 
v_instImplicit_boxed_949_ = lean_unbox(v_instImplicit_930_);
v___x_18476__boxed_950_ = lean_unbox(v___x_935_);
v_a_18482__boxed_951_ = lean_unbox(v_a_942_);
v_res_952_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__0(v_projName_926_, v_name_927_, v___x_928_, v_a_929_, v_instImplicit_boxed_949_, v___x_931_, v_params_932_, v_self_933_, v_b_934_, v___x_18476__boxed_950_, v_a_936_, v___x_937_, v_paramInfoOverrides_938_, v_n_939_, v_ref_940_, v___x_941_, v_a_18482__boxed_951_, v_____r_943_, v___y_944_, v___y_945_, v___y_946_, v___y_947_);
lean_dec(v___y_947_);
lean_dec_ref(v___y_946_);
lean_dec(v___y_945_);
lean_dec_ref(v___y_944_);
lean_dec(v_ref_940_);
lean_dec(v_paramInfoOverrides_938_);
lean_dec_ref(v___x_937_);
lean_dec_ref(v_b_934_);
lean_dec_ref(v_params_932_);
return v_res_952_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___usize(size_t v_upperBound_953_, lean_object* v_projDecls_954_, lean_object* v_name_955_, lean_object* v_levelParams_956_, lean_object* v_type_957_, size_t v___x_958_, uint8_t v_instImplicit_959_, lean_object* v___x_960_, lean_object* v_params_961_, lean_object* v_self_962_, lean_object* v_a_963_, lean_object* v___x_964_, lean_object* v_n_965_, lean_object* v___x_966_, uint8_t v_a_967_, size_t v_a_968_, lean_object* v_b_969_, lean_object* v___y_970_, lean_object* v___y_971_, lean_object* v___y_972_, lean_object* v___y_973_){
_start:
{
lean_object* v_a_975_; uint8_t v___x_976_; 
v_a_975_ = lean_usize_to_nat(v_a_968_);
v___x_976_ = lean_usize_dec_lt(v_a_968_, v_upperBound_953_);
if (v___x_976_ == 0)
{
lean_object* v___x_977_; 
lean_dec(v_a_975_);
lean_dec(v___x_966_);
lean_dec(v_n_965_);
lean_dec_ref(v___x_964_);
lean_dec_ref(v_a_963_);
lean_dec_ref(v_self_962_);
lean_dec_ref(v_params_961_);
lean_dec(v___x_960_);
lean_dec(v_name_955_);
v___x_977_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_977_, 0, v_b_969_);
return v___x_977_;
}
else
{
lean_object* v___x_978_; lean_object* v_ref_979_; lean_object* v_projName_980_; lean_object* v_paramInfoOverrides_981_; lean_object* v___x_982_; lean_object* v___x_983_; lean_object* v___x_984_; lean_object* v___x_985_; lean_object* v___f_986_; uint8_t v___x_987_; lean_object* v___x_988_; lean_object* v___y_989_; uint8_t v___x_990_; lean_object* v___x_991_; 
v___x_978_ = lean_array_uget_borrowed(v_projDecls_954_, v_a_968_);
v_ref_979_ = lean_ctor_get(v___x_978_, 0);
v_projName_980_ = lean_ctor_get(v___x_978_, 1);
v_paramInfoOverrides_981_ = lean_ctor_get(v___x_978_, 2);
v___x_982_ = lean_usize_to_nat(v___x_958_);
v___x_983_ = lean_box(v_instImplicit_959_);
v___x_984_ = lean_box(v___x_976_);
v___x_985_ = lean_box(v_a_967_);
lean_inc(v___x_966_);
lean_inc_n(v_ref_979_, 2);
lean_inc_n(v_n_965_, 2);
lean_inc(v_paramInfoOverrides_981_);
lean_inc_ref(v___x_964_);
lean_inc_ref(v_a_963_);
lean_inc_ref(v_b_969_);
lean_inc_ref(v_self_962_);
lean_inc_ref(v_params_961_);
lean_inc(v___x_960_);
lean_inc(v_name_955_);
lean_inc_n(v_projName_980_, 2);
v___f_986_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__0___boxed), 23, 17);
lean_closure_set(v___f_986_, 0, v_projName_980_);
lean_closure_set(v___f_986_, 1, v_name_955_);
lean_closure_set(v___f_986_, 2, v___x_982_);
lean_closure_set(v___f_986_, 3, v_a_975_);
lean_closure_set(v___f_986_, 4, v___x_983_);
lean_closure_set(v___f_986_, 5, v___x_960_);
lean_closure_set(v___f_986_, 6, v_params_961_);
lean_closure_set(v___f_986_, 7, v_self_962_);
lean_closure_set(v___f_986_, 8, v_b_969_);
lean_closure_set(v___f_986_, 9, v___x_984_);
lean_closure_set(v___f_986_, 10, v_a_963_);
lean_closure_set(v___f_986_, 11, v___x_964_);
lean_closure_set(v___f_986_, 12, v_paramInfoOverrides_981_);
lean_closure_set(v___f_986_, 13, v_n_965_);
lean_closure_set(v___f_986_, 14, v_ref_979_);
lean_closure_set(v___f_986_, 15, v___x_966_);
lean_closure_set(v___f_986_, 16, v___x_985_);
v___x_987_ = l_Lean_Expr_isForall(v_b_969_);
lean_dec_ref(v_b_969_);
v___x_988_ = lean_box(v___x_987_);
v___y_989_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__1___boxed), 10, 5);
lean_closure_set(v___y_989_, 0, v___x_988_);
lean_closure_set(v___y_989_, 1, v_projName_980_);
lean_closure_set(v___y_989_, 2, v_n_965_);
lean_closure_set(v___y_989_, 3, v_ref_979_);
lean_closure_set(v___y_989_, 4, v___f_986_);
v___x_990_ = l_Lean_isPrivateName(v_projName_980_);
v___x_991_ = l_Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8___redArg(v___y_989_, v___x_990_, v___y_970_, v___y_971_, v___y_972_, v___y_973_);
if (lean_obj_tag(v___x_991_) == 0)
{
lean_object* v_a_992_; size_t v___x_993_; size_t v___x_994_; 
v_a_992_ = lean_ctor_get(v___x_991_, 0);
lean_inc(v_a_992_);
lean_dec_ref_known(v___x_991_, 1);
v___x_993_ = ((size_t)1ULL);
v___x_994_ = lean_usize_add(v_a_968_, v___x_993_);
v_a_968_ = v___x_994_;
v_b_969_ = v_a_992_;
goto _start;
}
else
{
lean_dec(v___x_966_);
lean_dec(v_n_965_);
lean_dec_ref(v___x_964_);
lean_dec_ref(v_a_963_);
lean_dec_ref(v_self_962_);
lean_dec_ref(v_params_961_);
lean_dec(v___x_960_);
lean_dec(v_name_955_);
return v___x_991_;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg(lean_object* v_upperBound_996_, lean_object* v_projDecls_997_, lean_object* v_name_998_, lean_object* v_levelParams_999_, lean_object* v_type_1000_, lean_object* v___x_1001_, uint8_t v_instImplicit_1002_, lean_object* v___x_1003_, lean_object* v_params_1004_, lean_object* v_self_1005_, lean_object* v_a_1006_, lean_object* v___x_1007_, lean_object* v_n_1008_, lean_object* v___x_1009_, uint8_t v_a_1010_, lean_object* v_a_1011_, lean_object* v_b_1012_, lean_object* v___y_1013_, lean_object* v___y_1014_, lean_object* v___y_1015_, lean_object* v___y_1016_){
_start:
{
uint8_t v___x_1038_; 
v___x_1038_ = lean_is_scalar(v_upperBound_996_);
if (v___x_1038_ == 0)
{
goto v___jp_1018_;
}
else
{
uint8_t v___x_1039_; 
v___x_1039_ = lean_is_scalar(v___x_1001_);
if (v___x_1039_ == 0)
{
goto v___jp_1018_;
}
else
{
uint8_t v___x_1040_; 
v___x_1040_ = lean_is_scalar(v_a_1011_);
if (v___x_1040_ == 0)
{
goto v___jp_1018_;
}
else
{
size_t v___x_1041_; size_t v___x_1042_; size_t v___x_1043_; lean_object* v___x_1044_; 
v___x_1041_ = lean_usize_of_nat(v_upperBound_996_);
v___x_1042_ = lean_usize_of_nat(v___x_1001_);
lean_dec(v___x_1001_);
v___x_1043_ = lean_usize_of_nat(v_a_1011_);
lean_dec(v_a_1011_);
v___x_1044_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___usize(v___x_1041_, v_projDecls_997_, v_name_998_, v_levelParams_999_, v_type_1000_, v___x_1042_, v_instImplicit_1002_, v___x_1003_, v_params_1004_, v_self_1005_, v_a_1006_, v___x_1007_, v_n_1008_, v___x_1009_, v_a_1010_, v___x_1043_, v_b_1012_, v___y_1013_, v___y_1014_, v___y_1015_, v___y_1016_);
return v___x_1044_;
}
}
}
v___jp_1018_:
{
uint8_t v___x_1019_; 
v___x_1019_ = lean_nat_dec_lt(v_a_1011_, v_upperBound_996_);
if (v___x_1019_ == 0)
{
lean_object* v___x_1020_; 
lean_dec(v_a_1011_);
lean_dec(v___x_1009_);
lean_dec(v_n_1008_);
lean_dec_ref(v___x_1007_);
lean_dec_ref(v_a_1006_);
lean_dec_ref(v_self_1005_);
lean_dec_ref(v_params_1004_);
lean_dec(v___x_1003_);
lean_dec(v___x_1001_);
lean_dec(v_name_998_);
v___x_1020_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1020_, 0, v_b_1012_);
return v___x_1020_;
}
else
{
lean_object* v___x_1021_; lean_object* v_ref_1022_; lean_object* v_projName_1023_; lean_object* v_paramInfoOverrides_1024_; lean_object* v___x_1025_; lean_object* v___x_1026_; lean_object* v___x_1027_; lean_object* v___f_1028_; uint8_t v___x_1029_; lean_object* v___x_1030_; lean_object* v___y_1031_; uint8_t v___x_1032_; lean_object* v___x_1033_; 
v___x_1021_ = lean_array_fget_borrowed(v_projDecls_997_, v_a_1011_);
v_ref_1022_ = lean_ctor_get(v___x_1021_, 0);
v_projName_1023_ = lean_ctor_get(v___x_1021_, 1);
v_paramInfoOverrides_1024_ = lean_ctor_get(v___x_1021_, 2);
v___x_1025_ = lean_box(v_instImplicit_1002_);
v___x_1026_ = lean_box(v___x_1019_);
v___x_1027_ = lean_box(v_a_1010_);
lean_inc(v___x_1009_);
lean_inc_n(v_ref_1022_, 2);
lean_inc_n(v_n_1008_, 2);
lean_inc(v_paramInfoOverrides_1024_);
lean_inc_ref(v___x_1007_);
lean_inc_ref(v_a_1006_);
lean_inc_ref(v_b_1012_);
lean_inc_ref(v_self_1005_);
lean_inc_ref(v_params_1004_);
lean_inc(v___x_1003_);
lean_inc(v_a_1011_);
lean_inc(v___x_1001_);
lean_inc(v_name_998_);
lean_inc_n(v_projName_1023_, 2);
v___f_1028_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__0___boxed), 23, 17);
lean_closure_set(v___f_1028_, 0, v_projName_1023_);
lean_closure_set(v___f_1028_, 1, v_name_998_);
lean_closure_set(v___f_1028_, 2, v___x_1001_);
lean_closure_set(v___f_1028_, 3, v_a_1011_);
lean_closure_set(v___f_1028_, 4, v___x_1025_);
lean_closure_set(v___f_1028_, 5, v___x_1003_);
lean_closure_set(v___f_1028_, 6, v_params_1004_);
lean_closure_set(v___f_1028_, 7, v_self_1005_);
lean_closure_set(v___f_1028_, 8, v_b_1012_);
lean_closure_set(v___f_1028_, 9, v___x_1026_);
lean_closure_set(v___f_1028_, 10, v_a_1006_);
lean_closure_set(v___f_1028_, 11, v___x_1007_);
lean_closure_set(v___f_1028_, 12, v_paramInfoOverrides_1024_);
lean_closure_set(v___f_1028_, 13, v_n_1008_);
lean_closure_set(v___f_1028_, 14, v_ref_1022_);
lean_closure_set(v___f_1028_, 15, v___x_1009_);
lean_closure_set(v___f_1028_, 16, v___x_1027_);
v___x_1029_ = l_Lean_Expr_isForall(v_b_1012_);
lean_dec_ref(v_b_1012_);
v___x_1030_ = lean_box(v___x_1029_);
v___y_1031_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___lam__1___boxed), 10, 5);
lean_closure_set(v___y_1031_, 0, v___x_1030_);
lean_closure_set(v___y_1031_, 1, v_projName_1023_);
lean_closure_set(v___y_1031_, 2, v_n_1008_);
lean_closure_set(v___y_1031_, 3, v_ref_1022_);
lean_closure_set(v___y_1031_, 4, v___f_1028_);
v___x_1032_ = l_Lean_isPrivateName(v_projName_1023_);
v___x_1033_ = l_Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8___redArg(v___y_1031_, v___x_1032_, v___y_1013_, v___y_1014_, v___y_1015_, v___y_1016_);
if (lean_obj_tag(v___x_1033_) == 0)
{
lean_object* v_a_1034_; lean_object* v___x_1035_; lean_object* v___x_1036_; 
v_a_1034_ = lean_ctor_get(v___x_1033_, 0);
lean_inc(v_a_1034_);
lean_dec_ref_known(v___x_1033_, 1);
v___x_1035_ = lean_unsigned_to_nat(1u);
v___x_1036_ = lean_nat_add(v_a_1011_, v___x_1035_);
lean_dec(v_a_1011_);
v_a_1011_ = v___x_1036_;
v_b_1012_ = v_a_1034_;
goto _start;
}
else
{
lean_dec(v_a_1011_);
lean_dec(v___x_1009_);
lean_dec(v_n_1008_);
lean_dec_ref(v___x_1007_);
lean_dec_ref(v_a_1006_);
lean_dec_ref(v_self_1005_);
lean_dec_ref(v_params_1004_);
lean_dec(v___x_1003_);
lean_dec(v___x_1001_);
lean_dec(v_name_998_);
return v___x_1033_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___usize___boxed(lean_object** _args){
lean_object* v_upperBound_1045_ = _args[0];
lean_object* v_projDecls_1046_ = _args[1];
lean_object* v_name_1047_ = _args[2];
lean_object* v_levelParams_1048_ = _args[3];
lean_object* v_type_1049_ = _args[4];
lean_object* v___x_1050_ = _args[5];
lean_object* v_instImplicit_1051_ = _args[6];
lean_object* v___x_1052_ = _args[7];
lean_object* v_params_1053_ = _args[8];
lean_object* v_self_1054_ = _args[9];
lean_object* v_a_1055_ = _args[10];
lean_object* v___x_1056_ = _args[11];
lean_object* v_n_1057_ = _args[12];
lean_object* v___x_1058_ = _args[13];
lean_object* v_a_1059_ = _args[14];
lean_object* v_a_1060_ = _args[15];
lean_object* v_b_1061_ = _args[16];
lean_object* v___y_1062_ = _args[17];
lean_object* v___y_1063_ = _args[18];
lean_object* v___y_1064_ = _args[19];
lean_object* v___y_1065_ = _args[20];
lean_object* v___y_1066_ = _args[21];
_start:
{
size_t v_upperBound_18895__boxed_1067_; size_t v___x_18896__boxed_1068_; uint8_t v_instImplicit_boxed_1069_; uint8_t v_a_18901__boxed_1070_; size_t v_a_boxed_1071_; lean_object* v_res_1072_; 
v_upperBound_18895__boxed_1067_ = lean_unbox_usize(v_upperBound_1045_);
lean_dec(v_upperBound_1045_);
v___x_18896__boxed_1068_ = lean_unbox_usize(v___x_1050_);
lean_dec(v___x_1050_);
v_instImplicit_boxed_1069_ = lean_unbox(v_instImplicit_1051_);
v_a_18901__boxed_1070_ = lean_unbox(v_a_1059_);
v_a_boxed_1071_ = lean_unbox_usize(v_a_1060_);
lean_dec(v_a_1060_);
v_res_1072_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___usize(v_upperBound_18895__boxed_1067_, v_projDecls_1046_, v_name_1047_, v_levelParams_1048_, v_type_1049_, v___x_18896__boxed_1068_, v_instImplicit_boxed_1069_, v___x_1052_, v_params_1053_, v_self_1054_, v_a_1055_, v___x_1056_, v_n_1057_, v___x_1058_, v_a_18901__boxed_1070_, v_a_boxed_1071_, v_b_1061_, v___y_1062_, v___y_1063_, v___y_1064_, v___y_1065_);
lean_dec(v___y_1065_);
lean_dec_ref(v___y_1064_);
lean_dec(v___y_1063_);
lean_dec_ref(v___y_1062_);
lean_dec_ref(v_type_1049_);
lean_dec(v_levelParams_1048_);
lean_dec_ref(v_projDecls_1046_);
return v_res_1072_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg___boxed(lean_object** _args){
lean_object* v_upperBound_1073_ = _args[0];
lean_object* v_projDecls_1074_ = _args[1];
lean_object* v_name_1075_ = _args[2];
lean_object* v_levelParams_1076_ = _args[3];
lean_object* v_type_1077_ = _args[4];
lean_object* v___x_1078_ = _args[5];
lean_object* v_instImplicit_1079_ = _args[6];
lean_object* v___x_1080_ = _args[7];
lean_object* v_params_1081_ = _args[8];
lean_object* v_self_1082_ = _args[9];
lean_object* v_a_1083_ = _args[10];
lean_object* v___x_1084_ = _args[11];
lean_object* v_n_1085_ = _args[12];
lean_object* v___x_1086_ = _args[13];
lean_object* v_a_1087_ = _args[14];
lean_object* v_a_1088_ = _args[15];
lean_object* v_b_1089_ = _args[16];
lean_object* v___y_1090_ = _args[17];
lean_object* v___y_1091_ = _args[18];
lean_object* v___y_1092_ = _args[19];
lean_object* v___y_1093_ = _args[20];
lean_object* v___y_1094_ = _args[21];
_start:
{
uint8_t v_instImplicit_boxed_1095_; uint8_t v_a_18930__boxed_1096_; lean_object* v_res_1097_; 
v_instImplicit_boxed_1095_ = lean_unbox(v_instImplicit_1079_);
v_a_18930__boxed_1096_ = lean_unbox(v_a_1087_);
v_res_1097_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg(v_upperBound_1073_, v_projDecls_1074_, v_name_1075_, v_levelParams_1076_, v_type_1077_, v___x_1078_, v_instImplicit_boxed_1095_, v___x_1080_, v_params_1081_, v_self_1082_, v_a_1083_, v___x_1084_, v_n_1085_, v___x_1086_, v_a_18930__boxed_1096_, v_a_1088_, v_b_1089_, v___y_1090_, v___y_1091_, v___y_1092_, v___y_1093_);
lean_dec(v___y_1093_);
lean_dec_ref(v___y_1092_);
lean_dec(v___y_1091_);
lean_dec_ref(v___y_1090_);
lean_dec_ref(v_type_1077_);
lean_dec(v_levelParams_1076_);
lean_dec_ref(v_projDecls_1074_);
lean_dec(v_upperBound_1073_);
return v_res_1097_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_mkProjections_spec__3___redArg(uint8_t v_instImplicit_1098_, lean_object* v_as_1099_, size_t v_sz_1100_, size_t v_i_1101_, lean_object* v_b_1102_, lean_object* v___y_1103_, lean_object* v___y_1104_, lean_object* v___y_1105_){
_start:
{
uint8_t v___x_1107_; 
v___x_1107_ = lean_usize_dec_lt(v_i_1101_, v_sz_1100_);
if (v___x_1107_ == 0)
{
lean_object* v___x_1108_; 
v___x_1108_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1108_, 0, v_b_1102_);
return v___x_1108_;
}
else
{
lean_object* v_a_1110_; lean_object* v_a_1114_; lean_object* v___x_1115_; lean_object* v___x_1116_; 
v_a_1114_ = lean_array_uget_borrowed(v_as_1099_, v_i_1101_);
v___x_1115_ = l_Lean_Expr_fvarId_x21(v_a_1114_);
lean_inc(v___x_1115_);
v___x_1116_ = l_Lean_FVarId_getDecl___redArg(v___x_1115_, v___y_1103_, v___y_1104_, v___y_1105_);
if (lean_obj_tag(v___x_1116_) == 0)
{
lean_object* v_a_1117_; uint8_t v___x_1118_; uint8_t v___x_1119_; 
v_a_1117_ = lean_ctor_get(v___x_1116_, 0);
lean_inc(v_a_1117_);
lean_dec_ref_known(v___x_1116_, 1);
v___x_1118_ = l_Lean_LocalDecl_binderInfo(v_a_1117_);
v___x_1119_ = l_Lean_BinderInfo_isInstImplicit(v___x_1118_);
if (v___x_1119_ == 0)
{
lean_object* v___x_1123_; uint8_t v___x_1124_; 
v___x_1123_ = l_Lean_LocalDecl_type(v_a_1117_);
lean_dec(v_a_1117_);
v___x_1124_ = l_Lean_Expr_isOutParam(v___x_1123_);
lean_dec_ref(v___x_1123_);
if (v___x_1124_ == 0)
{
uint8_t v___x_1125_; lean_object* v___x_1126_; 
v___x_1125_ = 0;
v___x_1126_ = l_Lean_LocalContext_setBinderInfo(v_b_1102_, v___x_1115_, v___x_1125_);
v_a_1110_ = v___x_1126_;
goto v___jp_1109_;
}
else
{
goto v___jp_1120_;
}
}
else
{
lean_dec(v_a_1117_);
goto v___jp_1120_;
}
v___jp_1120_:
{
if (v___x_1119_ == 0)
{
lean_dec(v___x_1115_);
v_a_1110_ = v_b_1102_;
goto v___jp_1109_;
}
else
{
if (v_instImplicit_1098_ == 0)
{
lean_dec(v___x_1115_);
v_a_1110_ = v_b_1102_;
goto v___jp_1109_;
}
else
{
uint8_t v___x_1121_; lean_object* v___x_1122_; 
v___x_1121_ = 1;
v___x_1122_ = l_Lean_LocalContext_setBinderInfo(v_b_1102_, v___x_1115_, v___x_1121_);
v_a_1110_ = v___x_1122_;
goto v___jp_1109_;
}
}
}
}
else
{
lean_object* v_a_1127_; lean_object* v___x_1129_; uint8_t v_isShared_1130_; uint8_t v_isSharedCheck_1134_; 
lean_dec(v___x_1115_);
lean_dec_ref(v_b_1102_);
v_a_1127_ = lean_ctor_get(v___x_1116_, 0);
v_isSharedCheck_1134_ = !lean_is_exclusive(v___x_1116_);
if (v_isSharedCheck_1134_ == 0)
{
v___x_1129_ = v___x_1116_;
v_isShared_1130_ = v_isSharedCheck_1134_;
goto v_resetjp_1128_;
}
else
{
lean_inc(v_a_1127_);
lean_dec(v___x_1116_);
v___x_1129_ = lean_box(0);
v_isShared_1130_ = v_isSharedCheck_1134_;
goto v_resetjp_1128_;
}
v_resetjp_1128_:
{
lean_object* v___x_1132_; 
if (v_isShared_1130_ == 0)
{
v___x_1132_ = v___x_1129_;
goto v_reusejp_1131_;
}
else
{
lean_object* v_reuseFailAlloc_1133_; 
v_reuseFailAlloc_1133_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1133_, 0, v_a_1127_);
v___x_1132_ = v_reuseFailAlloc_1133_;
goto v_reusejp_1131_;
}
v_reusejp_1131_:
{
return v___x_1132_;
}
}
}
v___jp_1109_:
{
size_t v___x_1111_; size_t v___x_1112_; 
v___x_1111_ = ((size_t)1ULL);
v___x_1112_ = lean_usize_add(v_i_1101_, v___x_1111_);
v_i_1101_ = v___x_1112_;
v_b_1102_ = v_a_1110_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_mkProjections_spec__3___redArg___boxed(lean_object* v_instImplicit_1135_, lean_object* v_as_1136_, lean_object* v_sz_1137_, lean_object* v_i_1138_, lean_object* v_b_1139_, lean_object* v___y_1140_, lean_object* v___y_1141_, lean_object* v___y_1142_, lean_object* v___y_1143_){
_start:
{
uint8_t v_instImplicit_boxed_1144_; size_t v_sz_boxed_1145_; size_t v_i_boxed_1146_; lean_object* v_res_1147_; 
v_instImplicit_boxed_1144_ = lean_unbox(v_instImplicit_1135_);
v_sz_boxed_1145_ = lean_unbox_usize(v_sz_1137_);
lean_dec(v_sz_1137_);
v_i_boxed_1146_ = lean_unbox_usize(v_i_1138_);
lean_dec(v_i_1138_);
v_res_1147_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_mkProjections_spec__3___redArg(v_instImplicit_boxed_1144_, v_as_1136_, v_sz_boxed_1145_, v_i_boxed_1146_, v_b_1139_, v___y_1140_, v___y_1141_, v___y_1142_);
lean_dec(v___y_1142_);
lean_dec_ref(v___y_1141_);
lean_dec_ref(v___y_1140_);
lean_dec_ref(v_as_1136_);
return v_res_1147_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_mkProjections___lam__0(lean_object* v_params_1148_, uint8_t v_instImplicit_1149_, lean_object* v_projDecls_1150_, lean_object* v_name_1151_, lean_object* v_levelParams_1152_, lean_object* v_type_1153_, lean_object* v_numParams_1154_, lean_object* v___x_1155_, lean_object* v_n_1156_, lean_object* v_levelParams_1157_, uint8_t v_a_1158_, lean_object* v_ctorType_1159_, lean_object* v_self_1160_, lean_object* v___y_1161_, lean_object* v___y_1162_, lean_object* v___y_1163_, lean_object* v___y_1164_){
_start:
{
lean_object* v_lctx_1166_; lean_object* v___x_1167_; size_t v_sz_1168_; size_t v___x_1169_; lean_object* v___x_1170_; 
v_lctx_1166_ = lean_ctor_get(v___y_1161_, 2);
lean_inc_ref(v_self_1160_);
lean_inc_ref(v_params_1148_);
v___x_1167_ = lean_array_push(v_params_1148_, v_self_1160_);
v_sz_1168_ = lean_array_size(v_params_1148_);
v___x_1169_ = ((size_t)0ULL);
lean_inc_ref(v_lctx_1166_);
v___x_1170_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_mkProjections_spec__3___redArg(v_instImplicit_1149_, v_params_1148_, v_sz_1168_, v___x_1169_, v_lctx_1166_, v___y_1161_, v___y_1163_, v___y_1164_);
if (lean_obj_tag(v___x_1170_) == 0)
{
lean_object* v_a_1171_; lean_object* v___x_1172_; lean_object* v___x_1173_; lean_object* v___x_1174_; 
v_a_1171_ = lean_ctor_get(v___x_1170_, 0);
lean_inc(v_a_1171_);
lean_dec_ref_known(v___x_1170_, 1);
v___x_1172_ = lean_array_get_size(v_projDecls_1150_);
v___x_1173_ = lean_unsigned_to_nat(0u);
v___x_1174_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg(v___x_1172_, v_projDecls_1150_, v_name_1151_, v_levelParams_1152_, v_type_1153_, v_numParams_1154_, v_instImplicit_1149_, v___x_1155_, v_params_1148_, v_self_1160_, v_a_1171_, v___x_1167_, v_n_1156_, v_levelParams_1157_, v_a_1158_, v___x_1173_, v_ctorType_1159_, v___y_1161_, v___y_1162_, v___y_1163_, v___y_1164_);
if (lean_obj_tag(v___x_1174_) == 0)
{
lean_object* v___x_1176_; uint8_t v_isShared_1177_; uint8_t v_isSharedCheck_1182_; 
v_isSharedCheck_1182_ = !lean_is_exclusive(v___x_1174_);
if (v_isSharedCheck_1182_ == 0)
{
lean_object* v_unused_1183_; 
v_unused_1183_ = lean_ctor_get(v___x_1174_, 0);
lean_dec(v_unused_1183_);
v___x_1176_ = v___x_1174_;
v_isShared_1177_ = v_isSharedCheck_1182_;
goto v_resetjp_1175_;
}
else
{
lean_dec(v___x_1174_);
v___x_1176_ = lean_box(0);
v_isShared_1177_ = v_isSharedCheck_1182_;
goto v_resetjp_1175_;
}
v_resetjp_1175_:
{
lean_object* v___x_1178_; lean_object* v___x_1180_; 
v___x_1178_ = lean_box(0);
if (v_isShared_1177_ == 0)
{
lean_ctor_set(v___x_1176_, 0, v___x_1178_);
v___x_1180_ = v___x_1176_;
goto v_reusejp_1179_;
}
else
{
lean_object* v_reuseFailAlloc_1181_; 
v_reuseFailAlloc_1181_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1181_, 0, v___x_1178_);
v___x_1180_ = v_reuseFailAlloc_1181_;
goto v_reusejp_1179_;
}
v_reusejp_1179_:
{
return v___x_1180_;
}
}
}
else
{
lean_object* v_a_1184_; lean_object* v___x_1186_; uint8_t v_isShared_1187_; uint8_t v_isSharedCheck_1191_; 
v_a_1184_ = lean_ctor_get(v___x_1174_, 0);
v_isSharedCheck_1191_ = !lean_is_exclusive(v___x_1174_);
if (v_isSharedCheck_1191_ == 0)
{
v___x_1186_ = v___x_1174_;
v_isShared_1187_ = v_isSharedCheck_1191_;
goto v_resetjp_1185_;
}
else
{
lean_inc(v_a_1184_);
lean_dec(v___x_1174_);
v___x_1186_ = lean_box(0);
v_isShared_1187_ = v_isSharedCheck_1191_;
goto v_resetjp_1185_;
}
v_resetjp_1185_:
{
lean_object* v___x_1189_; 
if (v_isShared_1187_ == 0)
{
v___x_1189_ = v___x_1186_;
goto v_reusejp_1188_;
}
else
{
lean_object* v_reuseFailAlloc_1190_; 
v_reuseFailAlloc_1190_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1190_, 0, v_a_1184_);
v___x_1189_ = v_reuseFailAlloc_1190_;
goto v_reusejp_1188_;
}
v_reusejp_1188_:
{
return v___x_1189_;
}
}
}
}
else
{
lean_object* v_a_1192_; lean_object* v___x_1194_; uint8_t v_isShared_1195_; uint8_t v_isSharedCheck_1199_; 
lean_dec_ref(v___x_1167_);
lean_dec_ref(v_self_1160_);
lean_dec_ref(v_ctorType_1159_);
lean_dec(v_levelParams_1157_);
lean_dec(v_n_1156_);
lean_dec(v___x_1155_);
lean_dec(v_numParams_1154_);
lean_dec(v_name_1151_);
lean_dec_ref(v_params_1148_);
v_a_1192_ = lean_ctor_get(v___x_1170_, 0);
v_isSharedCheck_1199_ = !lean_is_exclusive(v___x_1170_);
if (v_isSharedCheck_1199_ == 0)
{
v___x_1194_ = v___x_1170_;
v_isShared_1195_ = v_isSharedCheck_1199_;
goto v_resetjp_1193_;
}
else
{
lean_inc(v_a_1192_);
lean_dec(v___x_1170_);
v___x_1194_ = lean_box(0);
v_isShared_1195_ = v_isSharedCheck_1199_;
goto v_resetjp_1193_;
}
v_resetjp_1193_:
{
lean_object* v___x_1197_; 
if (v_isShared_1195_ == 0)
{
v___x_1197_ = v___x_1194_;
goto v_reusejp_1196_;
}
else
{
lean_object* v_reuseFailAlloc_1198_; 
v_reuseFailAlloc_1198_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1198_, 0, v_a_1192_);
v___x_1197_ = v_reuseFailAlloc_1198_;
goto v_reusejp_1196_;
}
v_reusejp_1196_:
{
return v___x_1197_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_mkProjections___lam__0___boxed(lean_object** _args){
lean_object* v_params_1200_ = _args[0];
lean_object* v_instImplicit_1201_ = _args[1];
lean_object* v_projDecls_1202_ = _args[2];
lean_object* v_name_1203_ = _args[3];
lean_object* v_levelParams_1204_ = _args[4];
lean_object* v_type_1205_ = _args[5];
lean_object* v_numParams_1206_ = _args[6];
lean_object* v___x_1207_ = _args[7];
lean_object* v_n_1208_ = _args[8];
lean_object* v_levelParams_1209_ = _args[9];
lean_object* v_a_1210_ = _args[10];
lean_object* v_ctorType_1211_ = _args[11];
lean_object* v_self_1212_ = _args[12];
lean_object* v___y_1213_ = _args[13];
lean_object* v___y_1214_ = _args[14];
lean_object* v___y_1215_ = _args[15];
lean_object* v___y_1216_ = _args[16];
lean_object* v___y_1217_ = _args[17];
_start:
{
uint8_t v_instImplicit_boxed_1218_; uint8_t v_a_19130__boxed_1219_; lean_object* v_res_1220_; 
v_instImplicit_boxed_1218_ = lean_unbox(v_instImplicit_1201_);
v_a_19130__boxed_1219_ = lean_unbox(v_a_1210_);
v_res_1220_ = l_Lean_Meta_mkProjections___lam__0(v_params_1200_, v_instImplicit_boxed_1218_, v_projDecls_1202_, v_name_1203_, v_levelParams_1204_, v_type_1205_, v_numParams_1206_, v___x_1207_, v_n_1208_, v_levelParams_1209_, v_a_19130__boxed_1219_, v_ctorType_1211_, v_self_1212_, v___y_1213_, v___y_1214_, v___y_1215_, v___y_1216_);
lean_dec(v___y_1216_);
lean_dec_ref(v___y_1215_);
lean_dec(v___y_1214_);
lean_dec_ref(v___y_1213_);
lean_dec_ref(v_type_1205_);
lean_dec(v_levelParams_1204_);
lean_dec_ref(v_projDecls_1202_);
return v_res_1220_;
}
}
static lean_object* _init_l_Lean_Meta_mkProjections___lam__1___closed__3(void){
_start:
{
lean_object* v___x_1225_; lean_object* v___x_1226_; 
v___x_1225_ = ((lean_object*)(l_Lean_Meta_mkProjections___lam__1___closed__2));
v___x_1226_ = l_Lean_stringToMessageData(v___x_1225_);
return v___x_1226_;
}
}
static lean_object* _init_l_Lean_Meta_mkProjections___lam__1___closed__5(void){
_start:
{
lean_object* v___x_1228_; lean_object* v___x_1229_; 
v___x_1228_ = ((lean_object*)(l_Lean_Meta_mkProjections___lam__1___closed__4));
v___x_1229_ = l_Lean_stringToMessageData(v___x_1228_);
return v___x_1229_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_mkProjections___lam__1(uint8_t v_instImplicit_1230_, lean_object* v_projDecls_1231_, lean_object* v_name_1232_, lean_object* v_levelParams_1233_, lean_object* v_type_1234_, lean_object* v_numParams_1235_, lean_object* v___x_1236_, lean_object* v_n_1237_, lean_object* v_levelParams_1238_, uint8_t v_a_1239_, lean_object* v_params_1240_, lean_object* v_ctorType_1241_, lean_object* v___y_1242_, lean_object* v___y_1243_, lean_object* v___y_1244_, lean_object* v___y_1245_){
_start:
{
lean_object* v___y_1248_; lean_object* v___y_1249_; lean_object* v___y_1250_; lean_object* v___y_1251_; lean_object* v___y_1252_; lean_object* v___y_1253_; uint8_t v___y_1254_; lean_object* v___x_1258_; lean_object* v___x_1259_; lean_object* v___f_1260_; lean_object* v___x_1266_; uint8_t v___x_1267_; 
v___x_1258_ = lean_box(v_instImplicit_1230_);
v___x_1259_ = lean_box(v_a_1239_);
lean_inc(v_n_1237_);
lean_inc(v___x_1236_);
lean_inc(v_numParams_1235_);
lean_inc_ref(v_params_1240_);
v___f_1260_ = lean_alloc_closure((void*)(l_Lean_Meta_mkProjections___lam__0___boxed), 18, 12);
lean_closure_set(v___f_1260_, 0, v_params_1240_);
lean_closure_set(v___f_1260_, 1, v___x_1258_);
lean_closure_set(v___f_1260_, 2, v_projDecls_1231_);
lean_closure_set(v___f_1260_, 3, v_name_1232_);
lean_closure_set(v___f_1260_, 4, v_levelParams_1233_);
lean_closure_set(v___f_1260_, 5, v_type_1234_);
lean_closure_set(v___f_1260_, 6, v_numParams_1235_);
lean_closure_set(v___f_1260_, 7, v___x_1236_);
lean_closure_set(v___f_1260_, 8, v_n_1237_);
lean_closure_set(v___f_1260_, 9, v_levelParams_1238_);
lean_closure_set(v___f_1260_, 10, v___x_1259_);
lean_closure_set(v___f_1260_, 11, v_ctorType_1241_);
v___x_1266_ = lean_array_get_size(v_params_1240_);
v___x_1267_ = lean_nat_dec_eq(v___x_1266_, v_numParams_1235_);
lean_dec(v_numParams_1235_);
if (v___x_1267_ == 0)
{
lean_object* v___x_1268_; lean_object* v___x_1269_; lean_object* v___x_1270_; lean_object* v___x_1271_; lean_object* v___x_1272_; lean_object* v___x_1273_; 
lean_dec_ref(v___f_1260_);
lean_dec_ref(v_params_1240_);
lean_dec(v___x_1236_);
v___x_1268_ = lean_obj_once(&l_Lean_Meta_mkProjections___lam__1___closed__3, &l_Lean_Meta_mkProjections___lam__1___closed__3_once, _init_l_Lean_Meta_mkProjections___lam__1___closed__3);
v___x_1269_ = l_Lean_MessageData_ofConstName(v_n_1237_, v___x_1267_);
v___x_1270_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1270_, 0, v___x_1268_);
lean_ctor_set(v___x_1270_, 1, v___x_1269_);
v___x_1271_ = lean_obj_once(&l_Lean_Meta_mkProjections___lam__1___closed__5, &l_Lean_Meta_mkProjections___lam__1___closed__5_once, _init_l_Lean_Meta_mkProjections___lam__1___closed__5);
v___x_1272_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1272_, 0, v___x_1270_);
lean_ctor_set(v___x_1272_, 1, v___x_1271_);
v___x_1273_ = l_Lean_throwError___at___00Lean_Meta_getStructureName_spec__0___redArg(v___x_1272_, v___y_1242_, v___y_1243_, v___y_1244_, v___y_1245_);
return v___x_1273_;
}
else
{
goto v___jp_1261_;
}
v___jp_1247_:
{
lean_object* v___x_1255_; uint8_t v___x_1256_; lean_object* v___x_1257_; 
v___x_1255_ = ((lean_object*)(l_Lean_Meta_mkProjections___lam__1___closed__1));
v___x_1256_ = 0;
v___x_1257_ = l_Lean_Meta_withLocalDecl___at___00Lean_Meta_mkProjections_spec__10___redArg(v___x_1255_, v___y_1254_, v___y_1250_, v___y_1249_, v___x_1256_, v___y_1251_, v___y_1248_, v___y_1252_, v___y_1253_);
return v___x_1257_;
}
v___jp_1261_:
{
lean_object* v___x_1262_; lean_object* v___x_1263_; 
v___x_1262_ = l_Lean_Expr_const___override(v_n_1237_, v___x_1236_);
v___x_1263_ = l_Lean_mkAppN(v___x_1262_, v_params_1240_);
lean_dec_ref(v_params_1240_);
if (v_instImplicit_1230_ == 0)
{
uint8_t v___x_1264_; 
v___x_1264_ = 0;
v___y_1248_ = v___y_1243_;
v___y_1249_ = v___f_1260_;
v___y_1250_ = v___x_1263_;
v___y_1251_ = v___y_1242_;
v___y_1252_ = v___y_1244_;
v___y_1253_ = v___y_1245_;
v___y_1254_ = v___x_1264_;
goto v___jp_1247_;
}
else
{
uint8_t v___x_1265_; 
v___x_1265_ = 3;
v___y_1248_ = v___y_1243_;
v___y_1249_ = v___f_1260_;
v___y_1250_ = v___x_1263_;
v___y_1251_ = v___y_1242_;
v___y_1252_ = v___y_1244_;
v___y_1253_ = v___y_1245_;
v___y_1254_ = v___x_1265_;
goto v___jp_1247_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_mkProjections___lam__1___boxed(lean_object** _args){
lean_object* v_instImplicit_1274_ = _args[0];
lean_object* v_projDecls_1275_ = _args[1];
lean_object* v_name_1276_ = _args[2];
lean_object* v_levelParams_1277_ = _args[3];
lean_object* v_type_1278_ = _args[4];
lean_object* v_numParams_1279_ = _args[5];
lean_object* v___x_1280_ = _args[6];
lean_object* v_n_1281_ = _args[7];
lean_object* v_levelParams_1282_ = _args[8];
lean_object* v_a_1283_ = _args[9];
lean_object* v_params_1284_ = _args[10];
lean_object* v_ctorType_1285_ = _args[11];
lean_object* v___y_1286_ = _args[12];
lean_object* v___y_1287_ = _args[13];
lean_object* v___y_1288_ = _args[14];
lean_object* v___y_1289_ = _args[15];
lean_object* v___y_1290_ = _args[16];
_start:
{
uint8_t v_instImplicit_boxed_1291_; uint8_t v_a_19234__boxed_1292_; lean_object* v_res_1293_; 
v_instImplicit_boxed_1291_ = lean_unbox(v_instImplicit_1274_);
v_a_19234__boxed_1292_ = lean_unbox(v_a_1283_);
v_res_1293_ = l_Lean_Meta_mkProjections___lam__1(v_instImplicit_boxed_1291_, v_projDecls_1275_, v_name_1276_, v_levelParams_1277_, v_type_1278_, v_numParams_1279_, v___x_1280_, v_n_1281_, v_levelParams_1282_, v_a_19234__boxed_1292_, v_params_1284_, v_ctorType_1285_, v___y_1286_, v___y_1287_, v___y_1288_, v___y_1289_);
lean_dec(v___y_1289_);
lean_dec_ref(v___y_1288_);
lean_dec(v___y_1287_);
lean_dec_ref(v___y_1286_);
return v_res_1293_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Meta_mkProjections_spec__2(lean_object* v_a_1294_, lean_object* v_a_1295_){
_start:
{
if (lean_obj_tag(v_a_1294_) == 0)
{
lean_object* v___x_1296_; 
v___x_1296_ = l_List_reverse___redArg(v_a_1295_);
return v___x_1296_;
}
else
{
lean_object* v_head_1297_; lean_object* v_tail_1298_; lean_object* v___x_1300_; uint8_t v_isShared_1301_; uint8_t v_isSharedCheck_1307_; 
v_head_1297_ = lean_ctor_get(v_a_1294_, 0);
v_tail_1298_ = lean_ctor_get(v_a_1294_, 1);
v_isSharedCheck_1307_ = !lean_is_exclusive(v_a_1294_);
if (v_isSharedCheck_1307_ == 0)
{
v___x_1300_ = v_a_1294_;
v_isShared_1301_ = v_isSharedCheck_1307_;
goto v_resetjp_1299_;
}
else
{
lean_inc(v_tail_1298_);
lean_inc(v_head_1297_);
lean_dec(v_a_1294_);
v___x_1300_ = lean_box(0);
v_isShared_1301_ = v_isSharedCheck_1307_;
goto v_resetjp_1299_;
}
v_resetjp_1299_:
{
lean_object* v___x_1302_; lean_object* v___x_1304_; 
v___x_1302_ = l_Lean_mkLevelParam(v_head_1297_);
if (v_isShared_1301_ == 0)
{
lean_ctor_set(v___x_1300_, 1, v_a_1295_);
lean_ctor_set(v___x_1300_, 0, v___x_1302_);
v___x_1304_ = v___x_1300_;
goto v_reusejp_1303_;
}
else
{
lean_object* v_reuseFailAlloc_1306_; 
v_reuseFailAlloc_1306_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1306_, 0, v___x_1302_);
lean_ctor_set(v_reuseFailAlloc_1306_, 1, v_a_1295_);
v___x_1304_ = v_reuseFailAlloc_1306_;
goto v_reusejp_1303_;
}
v_reusejp_1303_:
{
v_a_1294_ = v_tail_1298_;
v_a_1295_ = v___x_1304_;
goto _start;
}
}
}
}
}
static lean_object* _init_l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1_spec__1___closed__0(void){
_start:
{
lean_object* v___x_1308_; 
v___x_1308_ = l_instMonadEIO___redArg();
return v___x_1308_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1_spec__1(lean_object* v_msg_1313_, lean_object* v___y_1314_, lean_object* v___y_1315_, lean_object* v___y_1316_, lean_object* v___y_1317_){
_start:
{
lean_object* v___x_1319_; lean_object* v___x_1320_; lean_object* v_toApplicative_1321_; lean_object* v___x_1323_; uint8_t v_isShared_1324_; uint8_t v_isSharedCheck_1382_; 
v___x_1319_ = lean_obj_once(&l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1_spec__1___closed__0, &l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1_spec__1___closed__0_once, _init_l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1_spec__1___closed__0);
v___x_1320_ = l_StateRefT_x27_instMonad___redArg(v___x_1319_);
v_toApplicative_1321_ = lean_ctor_get(v___x_1320_, 0);
v_isSharedCheck_1382_ = !lean_is_exclusive(v___x_1320_);
if (v_isSharedCheck_1382_ == 0)
{
lean_object* v_unused_1383_; 
v_unused_1383_ = lean_ctor_get(v___x_1320_, 1);
lean_dec(v_unused_1383_);
v___x_1323_ = v___x_1320_;
v_isShared_1324_ = v_isSharedCheck_1382_;
goto v_resetjp_1322_;
}
else
{
lean_inc(v_toApplicative_1321_);
lean_dec(v___x_1320_);
v___x_1323_ = lean_box(0);
v_isShared_1324_ = v_isSharedCheck_1382_;
goto v_resetjp_1322_;
}
v_resetjp_1322_:
{
lean_object* v_toFunctor_1325_; lean_object* v_toSeq_1326_; lean_object* v_toSeqLeft_1327_; lean_object* v_toSeqRight_1328_; lean_object* v___x_1330_; uint8_t v_isShared_1331_; uint8_t v_isSharedCheck_1380_; 
v_toFunctor_1325_ = lean_ctor_get(v_toApplicative_1321_, 0);
v_toSeq_1326_ = lean_ctor_get(v_toApplicative_1321_, 2);
v_toSeqLeft_1327_ = lean_ctor_get(v_toApplicative_1321_, 3);
v_toSeqRight_1328_ = lean_ctor_get(v_toApplicative_1321_, 4);
v_isSharedCheck_1380_ = !lean_is_exclusive(v_toApplicative_1321_);
if (v_isSharedCheck_1380_ == 0)
{
lean_object* v_unused_1381_; 
v_unused_1381_ = lean_ctor_get(v_toApplicative_1321_, 1);
lean_dec(v_unused_1381_);
v___x_1330_ = v_toApplicative_1321_;
v_isShared_1331_ = v_isSharedCheck_1380_;
goto v_resetjp_1329_;
}
else
{
lean_inc(v_toSeqRight_1328_);
lean_inc(v_toSeqLeft_1327_);
lean_inc(v_toSeq_1326_);
lean_inc(v_toFunctor_1325_);
lean_dec(v_toApplicative_1321_);
v___x_1330_ = lean_box(0);
v_isShared_1331_ = v_isSharedCheck_1380_;
goto v_resetjp_1329_;
}
v_resetjp_1329_:
{
lean_object* v___f_1332_; lean_object* v___f_1333_; lean_object* v___f_1334_; lean_object* v___f_1335_; lean_object* v___x_1336_; lean_object* v___f_1337_; lean_object* v___f_1338_; lean_object* v___f_1339_; lean_object* v___x_1341_; 
v___f_1332_ = ((lean_object*)(l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1_spec__1___closed__1));
v___f_1333_ = ((lean_object*)(l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1_spec__1___closed__2));
lean_inc_ref(v_toFunctor_1325_);
v___f_1334_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_1334_, 0, v_toFunctor_1325_);
v___f_1335_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1335_, 0, v_toFunctor_1325_);
v___x_1336_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1336_, 0, v___f_1334_);
lean_ctor_set(v___x_1336_, 1, v___f_1335_);
v___f_1337_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1337_, 0, v_toSeqRight_1328_);
v___f_1338_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_1338_, 0, v_toSeqLeft_1327_);
v___f_1339_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_1339_, 0, v_toSeq_1326_);
if (v_isShared_1331_ == 0)
{
lean_ctor_set(v___x_1330_, 4, v___f_1337_);
lean_ctor_set(v___x_1330_, 3, v___f_1338_);
lean_ctor_set(v___x_1330_, 2, v___f_1339_);
lean_ctor_set(v___x_1330_, 1, v___f_1332_);
lean_ctor_set(v___x_1330_, 0, v___x_1336_);
v___x_1341_ = v___x_1330_;
goto v_reusejp_1340_;
}
else
{
lean_object* v_reuseFailAlloc_1379_; 
v_reuseFailAlloc_1379_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1379_, 0, v___x_1336_);
lean_ctor_set(v_reuseFailAlloc_1379_, 1, v___f_1332_);
lean_ctor_set(v_reuseFailAlloc_1379_, 2, v___f_1339_);
lean_ctor_set(v_reuseFailAlloc_1379_, 3, v___f_1338_);
lean_ctor_set(v_reuseFailAlloc_1379_, 4, v___f_1337_);
v___x_1341_ = v_reuseFailAlloc_1379_;
goto v_reusejp_1340_;
}
v_reusejp_1340_:
{
lean_object* v___x_1343_; 
if (v_isShared_1324_ == 0)
{
lean_ctor_set(v___x_1323_, 1, v___f_1333_);
lean_ctor_set(v___x_1323_, 0, v___x_1341_);
v___x_1343_ = v___x_1323_;
goto v_reusejp_1342_;
}
else
{
lean_object* v_reuseFailAlloc_1378_; 
v_reuseFailAlloc_1378_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1378_, 0, v___x_1341_);
lean_ctor_set(v_reuseFailAlloc_1378_, 1, v___f_1333_);
v___x_1343_ = v_reuseFailAlloc_1378_;
goto v_reusejp_1342_;
}
v_reusejp_1342_:
{
lean_object* v___x_1344_; lean_object* v_toApplicative_1345_; lean_object* v___x_1347_; uint8_t v_isShared_1348_; uint8_t v_isSharedCheck_1376_; 
v___x_1344_ = l_StateRefT_x27_instMonad___redArg(v___x_1343_);
v_toApplicative_1345_ = lean_ctor_get(v___x_1344_, 0);
v_isSharedCheck_1376_ = !lean_is_exclusive(v___x_1344_);
if (v_isSharedCheck_1376_ == 0)
{
lean_object* v_unused_1377_; 
v_unused_1377_ = lean_ctor_get(v___x_1344_, 1);
lean_dec(v_unused_1377_);
v___x_1347_ = v___x_1344_;
v_isShared_1348_ = v_isSharedCheck_1376_;
goto v_resetjp_1346_;
}
else
{
lean_inc(v_toApplicative_1345_);
lean_dec(v___x_1344_);
v___x_1347_ = lean_box(0);
v_isShared_1348_ = v_isSharedCheck_1376_;
goto v_resetjp_1346_;
}
v_resetjp_1346_:
{
lean_object* v_toFunctor_1349_; lean_object* v_toSeq_1350_; lean_object* v_toSeqLeft_1351_; lean_object* v_toSeqRight_1352_; lean_object* v___x_1354_; uint8_t v_isShared_1355_; uint8_t v_isSharedCheck_1374_; 
v_toFunctor_1349_ = lean_ctor_get(v_toApplicative_1345_, 0);
v_toSeq_1350_ = lean_ctor_get(v_toApplicative_1345_, 2);
v_toSeqLeft_1351_ = lean_ctor_get(v_toApplicative_1345_, 3);
v_toSeqRight_1352_ = lean_ctor_get(v_toApplicative_1345_, 4);
v_isSharedCheck_1374_ = !lean_is_exclusive(v_toApplicative_1345_);
if (v_isSharedCheck_1374_ == 0)
{
lean_object* v_unused_1375_; 
v_unused_1375_ = lean_ctor_get(v_toApplicative_1345_, 1);
lean_dec(v_unused_1375_);
v___x_1354_ = v_toApplicative_1345_;
v_isShared_1355_ = v_isSharedCheck_1374_;
goto v_resetjp_1353_;
}
else
{
lean_inc(v_toSeqRight_1352_);
lean_inc(v_toSeqLeft_1351_);
lean_inc(v_toSeq_1350_);
lean_inc(v_toFunctor_1349_);
lean_dec(v_toApplicative_1345_);
v___x_1354_ = lean_box(0);
v_isShared_1355_ = v_isSharedCheck_1374_;
goto v_resetjp_1353_;
}
v_resetjp_1353_:
{
lean_object* v___f_1356_; lean_object* v___f_1357_; lean_object* v___f_1358_; lean_object* v___f_1359_; lean_object* v___x_1360_; lean_object* v___f_1361_; lean_object* v___f_1362_; lean_object* v___f_1363_; lean_object* v___x_1365_; 
v___f_1356_ = ((lean_object*)(l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1_spec__1___closed__3));
v___f_1357_ = ((lean_object*)(l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1_spec__1___closed__4));
lean_inc_ref(v_toFunctor_1349_);
v___f_1358_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_1358_, 0, v_toFunctor_1349_);
v___f_1359_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1359_, 0, v_toFunctor_1349_);
v___x_1360_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1360_, 0, v___f_1358_);
lean_ctor_set(v___x_1360_, 1, v___f_1359_);
v___f_1361_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1361_, 0, v_toSeqRight_1352_);
v___f_1362_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_1362_, 0, v_toSeqLeft_1351_);
v___f_1363_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_1363_, 0, v_toSeq_1350_);
if (v_isShared_1355_ == 0)
{
lean_ctor_set(v___x_1354_, 4, v___f_1361_);
lean_ctor_set(v___x_1354_, 3, v___f_1362_);
lean_ctor_set(v___x_1354_, 2, v___f_1363_);
lean_ctor_set(v___x_1354_, 1, v___f_1356_);
lean_ctor_set(v___x_1354_, 0, v___x_1360_);
v___x_1365_ = v___x_1354_;
goto v_reusejp_1364_;
}
else
{
lean_object* v_reuseFailAlloc_1373_; 
v_reuseFailAlloc_1373_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1373_, 0, v___x_1360_);
lean_ctor_set(v_reuseFailAlloc_1373_, 1, v___f_1356_);
lean_ctor_set(v_reuseFailAlloc_1373_, 2, v___f_1363_);
lean_ctor_set(v_reuseFailAlloc_1373_, 3, v___f_1362_);
lean_ctor_set(v_reuseFailAlloc_1373_, 4, v___f_1361_);
v___x_1365_ = v_reuseFailAlloc_1373_;
goto v_reusejp_1364_;
}
v_reusejp_1364_:
{
lean_object* v___x_1367_; 
if (v_isShared_1348_ == 0)
{
lean_ctor_set(v___x_1347_, 1, v___f_1357_);
lean_ctor_set(v___x_1347_, 0, v___x_1365_);
v___x_1367_ = v___x_1347_;
goto v_reusejp_1366_;
}
else
{
lean_object* v_reuseFailAlloc_1372_; 
v_reuseFailAlloc_1372_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1372_, 0, v___x_1365_);
lean_ctor_set(v_reuseFailAlloc_1372_, 1, v___f_1357_);
v___x_1367_ = v_reuseFailAlloc_1372_;
goto v_reusejp_1366_;
}
v_reusejp_1366_:
{
lean_object* v___x_1368_; lean_object* v___x_1369_; lean_object* v___x_13566__overap_1370_; lean_object* v___x_1371_; 
v___x_1368_ = lean_box(0);
v___x_1369_ = l_instInhabitedOfMonad___redArg(v___x_1367_, v___x_1368_);
v___x_13566__overap_1370_ = lean_panic_fn_borrowed(v___x_1369_, v_msg_1313_);
lean_dec(v___x_1369_);
lean_inc(v___y_1317_);
lean_inc_ref(v___y_1316_);
lean_inc(v___y_1315_);
lean_inc_ref(v___y_1314_);
v___x_1371_ = lean_apply_5(v___x_13566__overap_1370_, v___y_1314_, v___y_1315_, v___y_1316_, v___y_1317_, lean_box(0));
return v___x_1371_;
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
LEAN_EXPORT lean_object* l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1_spec__1___boxed(lean_object* v_msg_1384_, lean_object* v___y_1385_, lean_object* v___y_1386_, lean_object* v___y_1387_, lean_object* v___y_1388_, lean_object* v___y_1389_){
_start:
{
lean_object* v_res_1390_; 
v_res_1390_ = l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1_spec__1(v_msg_1384_, v___y_1385_, v___y_1386_, v___y_1387_, v___y_1388_);
lean_dec(v___y_1388_);
lean_dec_ref(v___y_1387_);
lean_dec(v___y_1386_);
lean_dec_ref(v___y_1385_);
return v_res_1390_;
}
}
static lean_object* _init_l_Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1___closed__1(void){
_start:
{
lean_object* v___x_1392_; lean_object* v___x_1393_; 
v___x_1392_ = ((lean_object*)(l_Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1___closed__0));
v___x_1393_ = l_Lean_stringToMessageData(v___x_1392_);
return v___x_1393_;
}
}
static lean_object* _init_l_Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1___closed__5(void){
_start:
{
lean_object* v___x_1397_; lean_object* v___x_1398_; lean_object* v___x_1399_; lean_object* v___x_1400_; lean_object* v___x_1401_; lean_object* v___x_1402_; 
v___x_1397_ = ((lean_object*)(l_Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1___closed__4));
v___x_1398_ = lean_unsigned_to_nat(11u);
v___x_1399_ = lean_unsigned_to_nat(122u);
v___x_1400_ = ((lean_object*)(l_Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1___closed__3));
v___x_1401_ = ((lean_object*)(l_Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1___closed__2));
v___x_1402_ = l_mkPanicMessageWithDecl(v___x_1401_, v___x_1400_, v___x_1399_, v___x_1398_, v___x_1397_);
return v___x_1402_;
}
}
LEAN_EXPORT lean_object* l_Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1(lean_object* v_constName_1403_, lean_object* v___y_1404_, lean_object* v___y_1405_, lean_object* v___y_1406_, lean_object* v___y_1407_){
_start:
{
lean_object* v___x_1417_; lean_object* v_env_1418_; uint8_t v___x_1419_; lean_object* v___x_1420_; 
v___x_1417_ = lean_st_ref_get(v___y_1407_);
v_env_1418_ = lean_ctor_get(v___x_1417_, 0);
lean_inc_ref(v_env_1418_);
lean_dec(v___x_1417_);
v___x_1419_ = 0;
lean_inc(v_constName_1403_);
v___x_1420_ = l_Lean_Environment_findAsync_x3f(v_env_1418_, v_constName_1403_, v___x_1419_);
if (lean_obj_tag(v___x_1420_) == 1)
{
lean_object* v_val_1421_; uint8_t v_kind_1422_; 
v_val_1421_ = lean_ctor_get(v___x_1420_, 0);
lean_inc(v_val_1421_);
lean_dec_ref_known(v___x_1420_, 1);
v_kind_1422_ = lean_ctor_get_uint8(v_val_1421_, sizeof(void*)*3);
if (v_kind_1422_ == 6)
{
lean_object* v___x_1423_; 
v___x_1423_ = l_Lean_AsyncConstantInfo_toConstantInfo(v_val_1421_);
if (lean_obj_tag(v___x_1423_) == 6)
{
lean_object* v_val_1424_; lean_object* v___x_1426_; uint8_t v_isShared_1427_; uint8_t v_isSharedCheck_1431_; 
lean_dec(v_constName_1403_);
v_val_1424_ = lean_ctor_get(v___x_1423_, 0);
v_isSharedCheck_1431_ = !lean_is_exclusive(v___x_1423_);
if (v_isSharedCheck_1431_ == 0)
{
v___x_1426_ = v___x_1423_;
v_isShared_1427_ = v_isSharedCheck_1431_;
goto v_resetjp_1425_;
}
else
{
lean_inc(v_val_1424_);
lean_dec(v___x_1423_);
v___x_1426_ = lean_box(0);
v_isShared_1427_ = v_isSharedCheck_1431_;
goto v_resetjp_1425_;
}
v_resetjp_1425_:
{
lean_object* v___x_1429_; 
if (v_isShared_1427_ == 0)
{
lean_ctor_set_tag(v___x_1426_, 0);
v___x_1429_ = v___x_1426_;
goto v_reusejp_1428_;
}
else
{
lean_object* v_reuseFailAlloc_1430_; 
v_reuseFailAlloc_1430_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1430_, 0, v_val_1424_);
v___x_1429_ = v_reuseFailAlloc_1430_;
goto v_reusejp_1428_;
}
v_reusejp_1428_:
{
return v___x_1429_;
}
}
}
else
{
lean_object* v___x_1432_; lean_object* v___x_1433_; 
lean_dec_ref(v___x_1423_);
v___x_1432_ = lean_obj_once(&l_Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1___closed__5, &l_Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1___closed__5_once, _init_l_Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1___closed__5);
v___x_1433_ = l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1_spec__1(v___x_1432_, v___y_1404_, v___y_1405_, v___y_1406_, v___y_1407_);
if (lean_obj_tag(v___x_1433_) == 0)
{
lean_object* v_a_1434_; lean_object* v___x_1436_; uint8_t v_isShared_1437_; uint8_t v_isSharedCheck_1442_; 
v_a_1434_ = lean_ctor_get(v___x_1433_, 0);
v_isSharedCheck_1442_ = !lean_is_exclusive(v___x_1433_);
if (v_isSharedCheck_1442_ == 0)
{
v___x_1436_ = v___x_1433_;
v_isShared_1437_ = v_isSharedCheck_1442_;
goto v_resetjp_1435_;
}
else
{
lean_inc(v_a_1434_);
lean_dec(v___x_1433_);
v___x_1436_ = lean_box(0);
v_isShared_1437_ = v_isSharedCheck_1442_;
goto v_resetjp_1435_;
}
v_resetjp_1435_:
{
if (lean_obj_tag(v_a_1434_) == 0)
{
lean_del_object(v___x_1436_);
goto v___jp_1409_;
}
else
{
lean_object* v_val_1438_; lean_object* v___x_1440_; 
lean_dec(v_constName_1403_);
v_val_1438_ = lean_ctor_get(v_a_1434_, 0);
lean_inc(v_val_1438_);
lean_dec_ref_known(v_a_1434_, 1);
if (v_isShared_1437_ == 0)
{
lean_ctor_set(v___x_1436_, 0, v_val_1438_);
v___x_1440_ = v___x_1436_;
goto v_reusejp_1439_;
}
else
{
lean_object* v_reuseFailAlloc_1441_; 
v_reuseFailAlloc_1441_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1441_, 0, v_val_1438_);
v___x_1440_ = v_reuseFailAlloc_1441_;
goto v_reusejp_1439_;
}
v_reusejp_1439_:
{
return v___x_1440_;
}
}
}
}
else
{
lean_object* v_a_1443_; lean_object* v___x_1445_; uint8_t v_isShared_1446_; uint8_t v_isSharedCheck_1450_; 
lean_dec(v_constName_1403_);
v_a_1443_ = lean_ctor_get(v___x_1433_, 0);
v_isSharedCheck_1450_ = !lean_is_exclusive(v___x_1433_);
if (v_isSharedCheck_1450_ == 0)
{
v___x_1445_ = v___x_1433_;
v_isShared_1446_ = v_isSharedCheck_1450_;
goto v_resetjp_1444_;
}
else
{
lean_inc(v_a_1443_);
lean_dec(v___x_1433_);
v___x_1445_ = lean_box(0);
v_isShared_1446_ = v_isSharedCheck_1450_;
goto v_resetjp_1444_;
}
v_resetjp_1444_:
{
lean_object* v___x_1448_; 
if (v_isShared_1446_ == 0)
{
v___x_1448_ = v___x_1445_;
goto v_reusejp_1447_;
}
else
{
lean_object* v_reuseFailAlloc_1449_; 
v_reuseFailAlloc_1449_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1449_, 0, v_a_1443_);
v___x_1448_ = v_reuseFailAlloc_1449_;
goto v_reusejp_1447_;
}
v_reusejp_1447_:
{
return v___x_1448_;
}
}
}
}
}
else
{
lean_dec(v_val_1421_);
goto v___jp_1409_;
}
}
else
{
lean_dec(v___x_1420_);
goto v___jp_1409_;
}
v___jp_1409_:
{
lean_object* v___x_1410_; uint8_t v___x_1411_; lean_object* v___x_1412_; lean_object* v___x_1413_; lean_object* v___x_1414_; lean_object* v___x_1415_; lean_object* v___x_1416_; 
v___x_1410_ = lean_obj_once(&l_Lean_Meta_getStructureName___closed__1, &l_Lean_Meta_getStructureName___closed__1_once, _init_l_Lean_Meta_getStructureName___closed__1);
v___x_1411_ = 0;
v___x_1412_ = l_Lean_MessageData_ofConstName(v_constName_1403_, v___x_1411_);
v___x_1413_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1413_, 0, v___x_1410_);
lean_ctor_set(v___x_1413_, 1, v___x_1412_);
v___x_1414_ = lean_obj_once(&l_Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1___closed__1, &l_Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1___closed__1_once, _init_l_Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1___closed__1);
v___x_1415_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1415_, 0, v___x_1413_);
lean_ctor_set(v___x_1415_, 1, v___x_1414_);
v___x_1416_ = l_Lean_throwError___at___00Lean_Meta_getStructureName_spec__0___redArg(v___x_1415_, v___y_1404_, v___y_1405_, v___y_1406_, v___y_1407_);
return v___x_1416_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1___boxed(lean_object* v_constName_1451_, lean_object* v___y_1452_, lean_object* v___y_1453_, lean_object* v___y_1454_, lean_object* v___y_1455_, lean_object* v___y_1456_){
_start:
{
lean_object* v_res_1457_; 
v_res_1457_ = l_Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1(v_constName_1451_, v___y_1452_, v___y_1453_, v___y_1454_, v___y_1455_);
lean_dec(v___y_1455_);
lean_dec_ref(v___y_1454_);
lean_dec(v___y_1453_);
lean_dec_ref(v___y_1452_);
return v_res_1457_;
}
}
static lean_object* _init_l_Lean_getConstInfoInduct___at___00Lean_Meta_mkProjections_spec__0___closed__1(void){
_start:
{
lean_object* v___x_1459_; lean_object* v___x_1460_; 
v___x_1459_ = ((lean_object*)(l_Lean_getConstInfoInduct___at___00Lean_Meta_mkProjections_spec__0___closed__0));
v___x_1460_ = l_Lean_stringToMessageData(v___x_1459_);
return v___x_1460_;
}
}
LEAN_EXPORT lean_object* l_Lean_getConstInfoInduct___at___00Lean_Meta_mkProjections_spec__0(lean_object* v_constName_1461_, lean_object* v___y_1462_, lean_object* v___y_1463_, lean_object* v___y_1464_, lean_object* v___y_1465_){
_start:
{
lean_object* v___x_1467_; lean_object* v_env_1468_; lean_object* v___x_1469_; 
v___x_1467_ = lean_st_ref_get(v___y_1465_);
v_env_1468_ = lean_ctor_get(v___x_1467_, 0);
lean_inc_ref(v_env_1468_);
lean_dec(v___x_1467_);
lean_inc(v_constName_1461_);
v___x_1469_ = l_Lean_isInductiveCore_x3f(v_env_1468_, v_constName_1461_);
if (lean_obj_tag(v___x_1469_) == 0)
{
lean_object* v___x_1470_; uint8_t v___x_1471_; lean_object* v___x_1472_; lean_object* v___x_1473_; lean_object* v___x_1474_; lean_object* v___x_1475_; lean_object* v___x_1476_; 
v___x_1470_ = lean_obj_once(&l_Lean_Meta_getStructureName___closed__1, &l_Lean_Meta_getStructureName___closed__1_once, _init_l_Lean_Meta_getStructureName___closed__1);
v___x_1471_ = 0;
v___x_1472_ = l_Lean_MessageData_ofConstName(v_constName_1461_, v___x_1471_);
v___x_1473_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1473_, 0, v___x_1470_);
lean_ctor_set(v___x_1473_, 1, v___x_1472_);
v___x_1474_ = lean_obj_once(&l_Lean_getConstInfoInduct___at___00Lean_Meta_mkProjections_spec__0___closed__1, &l_Lean_getConstInfoInduct___at___00Lean_Meta_mkProjections_spec__0___closed__1_once, _init_l_Lean_getConstInfoInduct___at___00Lean_Meta_mkProjections_spec__0___closed__1);
v___x_1475_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1475_, 0, v___x_1473_);
lean_ctor_set(v___x_1475_, 1, v___x_1474_);
v___x_1476_ = l_Lean_throwError___at___00Lean_Meta_getStructureName_spec__0___redArg(v___x_1475_, v___y_1462_, v___y_1463_, v___y_1464_, v___y_1465_);
return v___x_1476_;
}
else
{
lean_object* v_val_1477_; lean_object* v___x_1479_; uint8_t v_isShared_1480_; uint8_t v_isSharedCheck_1484_; 
lean_dec(v_constName_1461_);
v_val_1477_ = lean_ctor_get(v___x_1469_, 0);
v_isSharedCheck_1484_ = !lean_is_exclusive(v___x_1469_);
if (v_isSharedCheck_1484_ == 0)
{
v___x_1479_ = v___x_1469_;
v_isShared_1480_ = v_isSharedCheck_1484_;
goto v_resetjp_1478_;
}
else
{
lean_inc(v_val_1477_);
lean_dec(v___x_1469_);
v___x_1479_ = lean_box(0);
v_isShared_1480_ = v_isSharedCheck_1484_;
goto v_resetjp_1478_;
}
v_resetjp_1478_:
{
lean_object* v___x_1482_; 
if (v_isShared_1480_ == 0)
{
lean_ctor_set_tag(v___x_1479_, 0);
v___x_1482_ = v___x_1479_;
goto v_reusejp_1481_;
}
else
{
lean_object* v_reuseFailAlloc_1483_; 
v_reuseFailAlloc_1483_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1483_, 0, v_val_1477_);
v___x_1482_ = v_reuseFailAlloc_1483_;
goto v_reusejp_1481_;
}
v_reusejp_1481_:
{
return v___x_1482_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_getConstInfoInduct___at___00Lean_Meta_mkProjections_spec__0___boxed(lean_object* v_constName_1485_, lean_object* v___y_1486_, lean_object* v___y_1487_, lean_object* v___y_1488_, lean_object* v___y_1489_, lean_object* v___y_1490_){
_start:
{
lean_object* v_res_1491_; 
v_res_1491_ = l_Lean_getConstInfoInduct___at___00Lean_Meta_mkProjections_spec__0(v_constName_1485_, v___y_1486_, v___y_1487_, v___y_1488_, v___y_1489_);
lean_dec(v___y_1489_);
lean_dec_ref(v___y_1488_);
lean_dec(v___y_1487_);
lean_dec_ref(v___y_1486_);
return v_res_1491_;
}
}
static lean_object* _init_l_Lean_Meta_mkProjections___lam__2___closed__1(void){
_start:
{
lean_object* v___x_1493_; lean_object* v___x_1494_; 
v___x_1493_ = ((lean_object*)(l_Lean_Meta_mkProjections___lam__2___closed__0));
v___x_1494_ = l_Lean_stringToMessageData(v___x_1493_);
return v___x_1494_;
}
}
static lean_object* _init_l_Lean_Meta_mkProjections___lam__2___closed__3(void){
_start:
{
lean_object* v___x_1496_; lean_object* v___x_1497_; 
v___x_1496_ = ((lean_object*)(l_Lean_Meta_mkProjections___lam__2___closed__2));
v___x_1497_ = l_Lean_stringToMessageData(v___x_1496_);
return v___x_1497_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_mkProjections___lam__2(lean_object* v_n_1498_, lean_object* v___x_1499_, uint8_t v_instImplicit_1500_, lean_object* v_projDecls_1501_, lean_object* v___y_1502_, lean_object* v___y_1503_, lean_object* v___y_1504_, lean_object* v___y_1505_){
_start:
{
lean_object* v___x_1507_; 
lean_inc(v_n_1498_);
v___x_1507_ = l_Lean_getConstInfoInduct___at___00Lean_Meta_mkProjections_spec__0(v_n_1498_, v___y_1502_, v___y_1503_, v___y_1504_, v___y_1505_);
if (lean_obj_tag(v___x_1507_) == 0)
{
lean_object* v_a_1508_; lean_object* v___y_1510_; lean_object* v___y_1511_; lean_object* v___y_1512_; lean_object* v___y_1513_; lean_object* v___x_1551_; lean_object* v___x_1552_; uint8_t v___x_1553_; 
v_a_1508_ = lean_ctor_get(v___x_1507_, 0);
lean_inc(v_a_1508_);
lean_dec_ref_known(v___x_1507_, 1);
v___x_1551_ = l_Lean_InductiveVal_numCtors(v_a_1508_);
v___x_1552_ = lean_unsigned_to_nat(1u);
v___x_1553_ = lean_nat_dec_eq(v___x_1551_, v___x_1552_);
lean_dec(v___x_1551_);
if (v___x_1553_ == 0)
{
lean_object* v___x_1554_; lean_object* v___x_1555_; lean_object* v___x_1556_; lean_object* v___x_1557_; lean_object* v___x_1558_; lean_object* v___x_1559_; 
lean_dec(v_a_1508_);
lean_dec_ref(v_projDecls_1501_);
v___x_1554_ = lean_obj_once(&l_Lean_Meta_mkProjections___lam__2___closed__1, &l_Lean_Meta_mkProjections___lam__2___closed__1_once, _init_l_Lean_Meta_mkProjections___lam__2___closed__1);
v___x_1555_ = l_Lean_MessageData_ofConstName(v_n_1498_, v___x_1553_);
v___x_1556_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1556_, 0, v___x_1554_);
lean_ctor_set(v___x_1556_, 1, v___x_1555_);
v___x_1557_ = lean_obj_once(&l_Lean_Meta_mkProjections___lam__2___closed__3, &l_Lean_Meta_mkProjections___lam__2___closed__3_once, _init_l_Lean_Meta_mkProjections___lam__2___closed__3);
v___x_1558_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1558_, 0, v___x_1556_);
lean_ctor_set(v___x_1558_, 1, v___x_1557_);
v___x_1559_ = l_Lean_throwError___at___00Lean_Meta_getStructureName_spec__0___redArg(v___x_1558_, v___y_1502_, v___y_1503_, v___y_1504_, v___y_1505_);
return v___x_1559_;
}
else
{
v___y_1510_ = v___y_1502_;
v___y_1511_ = v___y_1503_;
v___y_1512_ = v___y_1504_;
v___y_1513_ = v___y_1505_;
goto v___jp_1509_;
}
v___jp_1509_:
{
lean_object* v_toConstantVal_1514_; lean_object* v_numParams_1515_; lean_object* v_ctors_1516_; lean_object* v___x_1517_; lean_object* v___x_1518_; 
v_toConstantVal_1514_ = lean_ctor_get(v_a_1508_, 0);
lean_inc_ref(v_toConstantVal_1514_);
v_numParams_1515_ = lean_ctor_get(v_a_1508_, 1);
lean_inc(v_numParams_1515_);
v_ctors_1516_ = lean_ctor_get(v_a_1508_, 4);
lean_inc(v_ctors_1516_);
lean_dec(v_a_1508_);
v___x_1517_ = l_List_head_x21___redArg(v___x_1499_, v_ctors_1516_);
lean_dec(v_ctors_1516_);
v___x_1518_ = l_Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1(v___x_1517_, v___y_1510_, v___y_1511_, v___y_1512_, v___y_1513_);
if (lean_obj_tag(v___x_1518_) == 0)
{
lean_object* v_a_1519_; lean_object* v_levelParams_1520_; lean_object* v_type_1521_; lean_object* v___x_1522_; 
v_a_1519_ = lean_ctor_get(v___x_1518_, 0);
lean_inc(v_a_1519_);
lean_dec_ref_known(v___x_1518_, 1);
v_levelParams_1520_ = lean_ctor_get(v_toConstantVal_1514_, 1);
lean_inc(v_levelParams_1520_);
v_type_1521_ = lean_ctor_get(v_toConstantVal_1514_, 2);
lean_inc_ref(v_type_1521_);
lean_dec_ref(v_toConstantVal_1514_);
v___x_1522_ = l_Lean_Meta_isPropFormerType(v_type_1521_, v___y_1510_, v___y_1511_, v___y_1512_, v___y_1513_);
if (lean_obj_tag(v___x_1522_) == 0)
{
lean_object* v_toConstantVal_1523_; lean_object* v_a_1524_; lean_object* v_name_1525_; lean_object* v_levelParams_1526_; lean_object* v_type_1527_; lean_object* v___x_1528_; lean_object* v___x_1529_; lean_object* v___x_1530_; lean_object* v___f_1531_; lean_object* v___x_1532_; uint8_t v___x_1533_; lean_object* v___x_1534_; 
v_toConstantVal_1523_ = lean_ctor_get(v_a_1519_, 0);
lean_inc_ref(v_toConstantVal_1523_);
lean_dec(v_a_1519_);
v_a_1524_ = lean_ctor_get(v___x_1522_, 0);
lean_inc(v_a_1524_);
lean_dec_ref_known(v___x_1522_, 1);
v_name_1525_ = lean_ctor_get(v_toConstantVal_1523_, 0);
lean_inc(v_name_1525_);
v_levelParams_1526_ = lean_ctor_get(v_toConstantVal_1523_, 1);
lean_inc(v_levelParams_1526_);
v_type_1527_ = lean_ctor_get(v_toConstantVal_1523_, 2);
lean_inc_ref_n(v_type_1527_, 2);
lean_dec_ref(v_toConstantVal_1523_);
v___x_1528_ = lean_box(0);
lean_inc(v_levelParams_1520_);
v___x_1529_ = l_List_mapTR_loop___at___00Lean_Meta_mkProjections_spec__2(v_levelParams_1520_, v___x_1528_);
v___x_1530_ = lean_box(v_instImplicit_1500_);
lean_inc(v_numParams_1515_);
v___f_1531_ = lean_alloc_closure((void*)(l_Lean_Meta_mkProjections___lam__1___boxed), 17, 10);
lean_closure_set(v___f_1531_, 0, v___x_1530_);
lean_closure_set(v___f_1531_, 1, v_projDecls_1501_);
lean_closure_set(v___f_1531_, 2, v_name_1525_);
lean_closure_set(v___f_1531_, 3, v_levelParams_1526_);
lean_closure_set(v___f_1531_, 4, v_type_1527_);
lean_closure_set(v___f_1531_, 5, v_numParams_1515_);
lean_closure_set(v___f_1531_, 6, v___x_1529_);
lean_closure_set(v___f_1531_, 7, v_n_1498_);
lean_closure_set(v___f_1531_, 8, v_levelParams_1520_);
lean_closure_set(v___f_1531_, 9, v_a_1524_);
v___x_1532_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1532_, 0, v_numParams_1515_);
v___x_1533_ = 0;
v___x_1534_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_mkProjections_spec__11___redArg(v_type_1527_, v___x_1532_, v___f_1531_, v___x_1533_, v___x_1533_, v___y_1510_, v___y_1511_, v___y_1512_, v___y_1513_);
return v___x_1534_;
}
else
{
lean_object* v_a_1535_; lean_object* v___x_1537_; uint8_t v_isShared_1538_; uint8_t v_isSharedCheck_1542_; 
lean_dec(v_levelParams_1520_);
lean_dec(v_a_1519_);
lean_dec(v_numParams_1515_);
lean_dec_ref(v_projDecls_1501_);
lean_dec(v_n_1498_);
v_a_1535_ = lean_ctor_get(v___x_1522_, 0);
v_isSharedCheck_1542_ = !lean_is_exclusive(v___x_1522_);
if (v_isSharedCheck_1542_ == 0)
{
v___x_1537_ = v___x_1522_;
v_isShared_1538_ = v_isSharedCheck_1542_;
goto v_resetjp_1536_;
}
else
{
lean_inc(v_a_1535_);
lean_dec(v___x_1522_);
v___x_1537_ = lean_box(0);
v_isShared_1538_ = v_isSharedCheck_1542_;
goto v_resetjp_1536_;
}
v_resetjp_1536_:
{
lean_object* v___x_1540_; 
if (v_isShared_1538_ == 0)
{
v___x_1540_ = v___x_1537_;
goto v_reusejp_1539_;
}
else
{
lean_object* v_reuseFailAlloc_1541_; 
v_reuseFailAlloc_1541_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1541_, 0, v_a_1535_);
v___x_1540_ = v_reuseFailAlloc_1541_;
goto v_reusejp_1539_;
}
v_reusejp_1539_:
{
return v___x_1540_;
}
}
}
}
else
{
lean_object* v_a_1543_; lean_object* v___x_1545_; uint8_t v_isShared_1546_; uint8_t v_isSharedCheck_1550_; 
lean_dec(v_numParams_1515_);
lean_dec_ref(v_toConstantVal_1514_);
lean_dec_ref(v_projDecls_1501_);
lean_dec(v_n_1498_);
v_a_1543_ = lean_ctor_get(v___x_1518_, 0);
v_isSharedCheck_1550_ = !lean_is_exclusive(v___x_1518_);
if (v_isSharedCheck_1550_ == 0)
{
v___x_1545_ = v___x_1518_;
v_isShared_1546_ = v_isSharedCheck_1550_;
goto v_resetjp_1544_;
}
else
{
lean_inc(v_a_1543_);
lean_dec(v___x_1518_);
v___x_1545_ = lean_box(0);
v_isShared_1546_ = v_isSharedCheck_1550_;
goto v_resetjp_1544_;
}
v_resetjp_1544_:
{
lean_object* v___x_1548_; 
if (v_isShared_1546_ == 0)
{
v___x_1548_ = v___x_1545_;
goto v_reusejp_1547_;
}
else
{
lean_object* v_reuseFailAlloc_1549_; 
v_reuseFailAlloc_1549_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1549_, 0, v_a_1543_);
v___x_1548_ = v_reuseFailAlloc_1549_;
goto v_reusejp_1547_;
}
v_reusejp_1547_:
{
return v___x_1548_;
}
}
}
}
}
else
{
lean_object* v_a_1560_; lean_object* v___x_1562_; uint8_t v_isShared_1563_; uint8_t v_isSharedCheck_1567_; 
lean_dec_ref(v_projDecls_1501_);
lean_dec(v_n_1498_);
v_a_1560_ = lean_ctor_get(v___x_1507_, 0);
v_isSharedCheck_1567_ = !lean_is_exclusive(v___x_1507_);
if (v_isSharedCheck_1567_ == 0)
{
v___x_1562_ = v___x_1507_;
v_isShared_1563_ = v_isSharedCheck_1567_;
goto v_resetjp_1561_;
}
else
{
lean_inc(v_a_1560_);
lean_dec(v___x_1507_);
v___x_1562_ = lean_box(0);
v_isShared_1563_ = v_isSharedCheck_1567_;
goto v_resetjp_1561_;
}
v_resetjp_1561_:
{
lean_object* v___x_1565_; 
if (v_isShared_1563_ == 0)
{
v___x_1565_ = v___x_1562_;
goto v_reusejp_1564_;
}
else
{
lean_object* v_reuseFailAlloc_1566_; 
v_reuseFailAlloc_1566_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1566_, 0, v_a_1560_);
v___x_1565_ = v_reuseFailAlloc_1566_;
goto v_reusejp_1564_;
}
v_reusejp_1564_:
{
return v___x_1565_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_mkProjections___lam__2___boxed(lean_object* v_n_1568_, lean_object* v___x_1569_, lean_object* v_instImplicit_1570_, lean_object* v_projDecls_1571_, lean_object* v___y_1572_, lean_object* v___y_1573_, lean_object* v___y_1574_, lean_object* v___y_1575_, lean_object* v___y_1576_){
_start:
{
uint8_t v_instImplicit_boxed_1577_; lean_object* v_res_1578_; 
v_instImplicit_boxed_1577_ = lean_unbox(v_instImplicit_1570_);
v_res_1578_ = l_Lean_Meta_mkProjections___lam__2(v_n_1568_, v___x_1569_, v_instImplicit_boxed_1577_, v_projDecls_1571_, v___y_1572_, v___y_1573_, v___y_1574_, v___y_1575_);
lean_dec(v___y_1575_);
lean_dec_ref(v___y_1574_);
lean_dec(v___y_1573_);
lean_dec_ref(v___y_1572_);
lean_dec(v___x_1569_);
return v_res_1578_;
}
}
static lean_object* _init_l_Lean_Meta_mkProjections___closed__0(void){
_start:
{
lean_object* v___x_1579_; lean_object* v___x_1580_; 
v___x_1579_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_mkProjections_spec__4_spec__5___redArg___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_mkProjections_spec__4_spec__5___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_mkProjections_spec__4_spec__5___redArg___closed__0);
v___x_1580_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1580_, 0, v___x_1579_);
return v___x_1580_;
}
}
static lean_object* _init_l_Lean_Meta_mkProjections___closed__1(void){
_start:
{
lean_object* v___x_1581_; lean_object* v___x_1582_; lean_object* v___x_1583_; 
v___x_1581_ = lean_unsigned_to_nat(32u);
v___x_1582_ = lean_mk_empty_array_with_capacity(v___x_1581_);
v___x_1583_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1583_, 0, v___x_1582_);
return v___x_1583_;
}
}
static lean_object* _init_l_Lean_Meta_mkProjections___closed__2(void){
_start:
{
size_t v___x_1584_; lean_object* v___x_1585_; lean_object* v___x_1586_; lean_object* v___x_1587_; lean_object* v___x_1588_; lean_object* v___x_1589_; 
v___x_1584_ = ((size_t)5ULL);
v___x_1585_ = lean_unsigned_to_nat(0u);
v___x_1586_ = lean_unsigned_to_nat(32u);
v___x_1587_ = lean_mk_empty_array_with_capacity(v___x_1586_);
v___x_1588_ = lean_obj_once(&l_Lean_Meta_mkProjections___closed__1, &l_Lean_Meta_mkProjections___closed__1_once, _init_l_Lean_Meta_mkProjections___closed__1);
v___x_1589_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_1589_, 0, v___x_1588_);
lean_ctor_set(v___x_1589_, 1, v___x_1587_);
lean_ctor_set(v___x_1589_, 2, v___x_1585_);
lean_ctor_set(v___x_1589_, 3, v___x_1585_);
lean_ctor_set_usize(v___x_1589_, 4, v___x_1584_);
return v___x_1589_;
}
}
static lean_object* _init_l_Lean_Meta_mkProjections___closed__3(void){
_start:
{
lean_object* v___x_1590_; lean_object* v___x_1591_; lean_object* v___x_1592_; lean_object* v___x_1593_; 
v___x_1590_ = lean_box(1);
v___x_1591_ = lean_obj_once(&l_Lean_Meta_mkProjections___closed__2, &l_Lean_Meta_mkProjections___closed__2_once, _init_l_Lean_Meta_mkProjections___closed__2);
v___x_1592_ = lean_obj_once(&l_Lean_Meta_mkProjections___closed__0, &l_Lean_Meta_mkProjections___closed__0_once, _init_l_Lean_Meta_mkProjections___closed__0);
v___x_1593_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1593_, 0, v___x_1592_);
lean_ctor_set(v___x_1593_, 1, v___x_1591_);
lean_ctor_set(v___x_1593_, 2, v___x_1590_);
return v___x_1593_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_mkProjections(lean_object* v_n_1596_, lean_object* v_projDecls_1597_, uint8_t v_instImplicit_1598_, lean_object* v_a_1599_, lean_object* v_a_1600_, lean_object* v_a_1601_, lean_object* v_a_1602_){
_start:
{
lean_object* v___x_1604_; lean_object* v___x_1605_; lean_object* v___f_1606_; lean_object* v___x_1607_; lean_object* v___x_1608_; lean_object* v___x_1609_; 
v___x_1604_ = lean_box(0);
v___x_1605_ = lean_box(v_instImplicit_1598_);
v___f_1606_ = lean_alloc_closure((void*)(l_Lean_Meta_mkProjections___lam__2___boxed), 9, 4);
lean_closure_set(v___f_1606_, 0, v_n_1596_);
lean_closure_set(v___f_1606_, 1, v___x_1604_);
lean_closure_set(v___f_1606_, 2, v___x_1605_);
lean_closure_set(v___f_1606_, 3, v_projDecls_1597_);
v___x_1607_ = lean_obj_once(&l_Lean_Meta_mkProjections___closed__3, &l_Lean_Meta_mkProjections___closed__3_once, _init_l_Lean_Meta_mkProjections___closed__3);
v___x_1608_ = ((lean_object*)(l_Lean_Meta_mkProjections___closed__4));
v___x_1609_ = l_Lean_Meta_withLCtx___at___00Lean_Meta_mkProjections_spec__12___redArg(v___x_1607_, v___x_1608_, v___f_1606_, v_a_1599_, v_a_1600_, v_a_1601_, v_a_1602_);
return v___x_1609_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_mkProjections___boxed(lean_object* v_n_1610_, lean_object* v_projDecls_1611_, lean_object* v_instImplicit_1612_, lean_object* v_a_1613_, lean_object* v_a_1614_, lean_object* v_a_1615_, lean_object* v_a_1616_, lean_object* v_a_1617_){
_start:
{
uint8_t v_instImplicit_boxed_1618_; lean_object* v_res_1619_; 
v_instImplicit_boxed_1618_ = lean_unbox(v_instImplicit_1612_);
v_res_1619_ = l_Lean_Meta_mkProjections(v_n_1610_, v_projDecls_1611_, v_instImplicit_boxed_1618_, v_a_1613_, v_a_1614_, v_a_1615_, v_a_1616_);
lean_dec(v_a_1616_);
lean_dec_ref(v_a_1615_);
lean_dec(v_a_1614_);
lean_dec_ref(v_a_1613_);
return v_res_1619_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_mkProjections_spec__3(uint8_t v_instImplicit_1620_, lean_object* v_as_1621_, size_t v_sz_1622_, size_t v_i_1623_, lean_object* v_b_1624_, lean_object* v___y_1625_, lean_object* v___y_1626_, lean_object* v___y_1627_, lean_object* v___y_1628_){
_start:
{
lean_object* v___x_1630_; 
v___x_1630_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_mkProjections_spec__3___redArg(v_instImplicit_1620_, v_as_1621_, v_sz_1622_, v_i_1623_, v_b_1624_, v___y_1625_, v___y_1627_, v___y_1628_);
return v___x_1630_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_mkProjections_spec__3___boxed(lean_object* v_instImplicit_1631_, lean_object* v_as_1632_, lean_object* v_sz_1633_, lean_object* v_i_1634_, lean_object* v_b_1635_, lean_object* v___y_1636_, lean_object* v___y_1637_, lean_object* v___y_1638_, lean_object* v___y_1639_, lean_object* v___y_1640_){
_start:
{
uint8_t v_instImplicit_boxed_1641_; size_t v_sz_boxed_1642_; size_t v_i_boxed_1643_; lean_object* v_res_1644_; 
v_instImplicit_boxed_1641_ = lean_unbox(v_instImplicit_1631_);
v_sz_boxed_1642_ = lean_unbox_usize(v_sz_1633_);
lean_dec(v_sz_1633_);
v_i_boxed_1643_ = lean_unbox_usize(v_i_1634_);
lean_dec(v_i_1634_);
v_res_1644_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_mkProjections_spec__3(v_instImplicit_boxed_1641_, v_as_1632_, v_sz_boxed_1642_, v_i_boxed_1643_, v_b_1635_, v___y_1636_, v___y_1637_, v___y_1638_, v___y_1639_);
lean_dec(v___y_1639_);
lean_dec_ref(v___y_1638_);
lean_dec(v___y_1637_);
lean_dec_ref(v___y_1636_);
lean_dec_ref(v_as_1632_);
return v_res_1644_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_mkProjections_spec__4_spec__5(lean_object* v_00_u03b2_1645_){
_start:
{
lean_object* v___x_1646_; 
v___x_1646_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__2, &l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__2_once, _init_l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__2);
return v___x_1646_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_mkProjections_spec__4___redArg(){
_start:
{
lean_object* v___x_1648_; 
v___x_1648_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__2, &l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__2_once, _init_l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__2);
return v___x_1648_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_mkProjections_spec__4___redArg___boxed(lean_object* v___dummy_1649_){
_start:
{
lean_object* v_res_1650_; 
v_res_1650_ = l_Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_mkProjections_spec__4___redArg();
return v_res_1650_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_mkProjections_spec__4(lean_object* v_00_u03b2_1651_){
_start:
{
lean_object* v___x_1652_; 
v___x_1652_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__2, &l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__2_once, _init_l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg___closed__2);
return v___x_1652_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_Meta_mkProjections_spec__7(lean_object* v_00_u03b1_1653_, lean_object* v_ref_1654_, lean_object* v_msg_1655_, lean_object* v___y_1656_, lean_object* v___y_1657_, lean_object* v___y_1658_, lean_object* v___y_1659_){
_start:
{
lean_object* v___x_1661_; 
v___x_1661_ = l_Lean_throwErrorAt___at___00Lean_Meta_mkProjections_spec__7___redArg(v_ref_1654_, v_msg_1655_, v___y_1656_, v___y_1657_, v___y_1658_, v___y_1659_);
return v___x_1661_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_Meta_mkProjections_spec__7___boxed(lean_object* v_00_u03b1_1662_, lean_object* v_ref_1663_, lean_object* v_msg_1664_, lean_object* v___y_1665_, lean_object* v___y_1666_, lean_object* v___y_1667_, lean_object* v___y_1668_, lean_object* v___y_1669_){
_start:
{
lean_object* v_res_1670_; 
v_res_1670_ = l_Lean_throwErrorAt___at___00Lean_Meta_mkProjections_spec__7(v_00_u03b1_1662_, v_ref_1663_, v_msg_1664_, v___y_1665_, v___y_1666_, v___y_1667_, v___y_1668_);
lean_dec(v___y_1668_);
lean_dec_ref(v___y_1667_);
lean_dec(v___y_1666_);
lean_dec_ref(v___y_1665_);
lean_dec(v_ref_1663_);
return v_res_1670_;
}
}
LEAN_EXPORT lean_object* l_Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8(lean_object* v_00_u03b1_1671_, lean_object* v_x_1672_, uint8_t v_when_1673_, lean_object* v___y_1674_, lean_object* v___y_1675_, lean_object* v___y_1676_, lean_object* v___y_1677_){
_start:
{
lean_object* v___x_1679_; 
v___x_1679_ = l_Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8___redArg(v_x_1672_, v_when_1673_, v___y_1674_, v___y_1675_, v___y_1676_, v___y_1677_);
return v___x_1679_;
}
}
LEAN_EXPORT lean_object* l_Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8___boxed(lean_object* v_00_u03b1_1680_, lean_object* v_x_1681_, lean_object* v_when_1682_, lean_object* v___y_1683_, lean_object* v___y_1684_, lean_object* v___y_1685_, lean_object* v___y_1686_, lean_object* v___y_1687_){
_start:
{
uint8_t v_when_boxed_1688_; lean_object* v_res_1689_; 
v_when_boxed_1688_ = lean_unbox(v_when_1682_);
v_res_1689_ = l_Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8(v_00_u03b1_1680_, v_x_1681_, v_when_boxed_1688_, v___y_1683_, v___y_1684_, v___y_1685_, v___y_1686_);
lean_dec(v___y_1686_);
lean_dec_ref(v___y_1685_);
lean_dec(v___y_1684_);
lean_dec_ref(v___y_1683_);
return v_res_1689_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat(lean_object* v_upperBound_1690_, lean_object* v_projDecls_1691_, lean_object* v_name_1692_, lean_object* v_levelParams_1693_, lean_object* v_type_1694_, lean_object* v___x_1695_, uint8_t v_instImplicit_1696_, lean_object* v___x_1697_, lean_object* v_params_1698_, lean_object* v_self_1699_, lean_object* v_a_1700_, lean_object* v___x_1701_, lean_object* v_n_1702_, lean_object* v___x_1703_, uint8_t v_a_1704_, lean_object* v_inst_1705_, lean_object* v_R_1706_, lean_object* v_a_1707_, lean_object* v_b_1708_, lean_object* v_c_1709_, lean_object* v___y_1710_, lean_object* v___y_1711_, lean_object* v___y_1712_, lean_object* v___y_1713_){
_start:
{
lean_object* v___x_1715_; 
v___x_1715_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg(v_upperBound_1690_, v_projDecls_1691_, v_name_1692_, v_levelParams_1693_, v_type_1694_, v___x_1695_, v_instImplicit_1696_, v___x_1697_, v_params_1698_, v_self_1699_, v_a_1700_, v___x_1701_, v_n_1702_, v___x_1703_, v_a_1704_, v_a_1707_, v_b_1708_, v___y_1710_, v___y_1711_, v___y_1712_, v___y_1713_);
return v___x_1715_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___boxed(lean_object** _args){
lean_object* v_upperBound_1716_ = _args[0];
lean_object* v_projDecls_1717_ = _args[1];
lean_object* v_name_1718_ = _args[2];
lean_object* v_levelParams_1719_ = _args[3];
lean_object* v_type_1720_ = _args[4];
lean_object* v___x_1721_ = _args[5];
lean_object* v_instImplicit_1722_ = _args[6];
lean_object* v___x_1723_ = _args[7];
lean_object* v_params_1724_ = _args[8];
lean_object* v_self_1725_ = _args[9];
lean_object* v_a_1726_ = _args[10];
lean_object* v___x_1727_ = _args[11];
lean_object* v_n_1728_ = _args[12];
lean_object* v___x_1729_ = _args[13];
lean_object* v_a_1730_ = _args[14];
lean_object* v_inst_1731_ = _args[15];
lean_object* v_R_1732_ = _args[16];
lean_object* v_a_1733_ = _args[17];
lean_object* v_b_1734_ = _args[18];
lean_object* v_c_1735_ = _args[19];
lean_object* v___y_1736_ = _args[20];
lean_object* v___y_1737_ = _args[21];
lean_object* v___y_1738_ = _args[22];
lean_object* v___y_1739_ = _args[23];
lean_object* v___y_1740_ = _args[24];
_start:
{
uint8_t v_instImplicit_boxed_1741_; uint8_t v_a_19959__boxed_1742_; lean_object* v_res_1743_; 
v_instImplicit_boxed_1741_ = lean_unbox(v_instImplicit_1722_);
v_a_19959__boxed_1742_ = lean_unbox(v_a_1730_);
v_res_1743_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat(v_upperBound_1716_, v_projDecls_1717_, v_name_1718_, v_levelParams_1719_, v_type_1720_, v___x_1721_, v_instImplicit_boxed_1741_, v___x_1723_, v_params_1724_, v_self_1725_, v_a_1726_, v___x_1727_, v_n_1728_, v___x_1729_, v_a_19959__boxed_1742_, v_inst_1731_, v_R_1732_, v_a_1733_, v_b_1734_, v_c_1735_, v___y_1736_, v___y_1737_, v___y_1738_, v___y_1739_);
lean_dec(v___y_1739_);
lean_dec_ref(v___y_1738_);
lean_dec(v___y_1737_);
lean_dec_ref(v___y_1736_);
lean_dec_ref(v_type_1720_);
lean_dec(v_levelParams_1719_);
lean_dec_ref(v_projDecls_1717_);
lean_dec(v_upperBound_1716_);
return v_res_1743_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9(lean_object* v_upperBound_1744_, lean_object* v_projDecls_1745_, lean_object* v___x_1746_, lean_object* v___x_1747_, uint8_t v_instImplicit_1748_, lean_object* v___x_1749_, lean_object* v_params_1750_, lean_object* v_self_1751_, lean_object* v_a_1752_, lean_object* v___x_1753_, lean_object* v_n_1754_, lean_object* v___x_1755_, uint8_t v_a_1756_, lean_object* v_inst_1757_, lean_object* v_R_1758_, lean_object* v_a_1759_, lean_object* v_b_1760_, lean_object* v_c_1761_, lean_object* v___y_1762_, lean_object* v___y_1763_, lean_object* v___y_1764_, lean_object* v___y_1765_){
_start:
{
lean_object* v___f_1767_; lean_object* v___f_1768_; lean_object* v___f_1769_; lean_object* v___x_1770_; 
v___f_1767_ = lean_ctor_get(v___x_1746_, 0);
lean_inc(v___f_1767_);
v___f_1768_ = lean_ctor_get(v___x_1746_, 1);
lean_inc(v___f_1768_);
v___f_1769_ = lean_ctor_get(v___x_1746_, 2);
lean_inc_ref(v___f_1769_);
lean_dec_ref(v___x_1746_);
v___x_1770_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___flat___redArg(v_upperBound_1744_, v_projDecls_1745_, v___f_1767_, v___f_1768_, v___f_1769_, v___x_1747_, v_instImplicit_1748_, v___x_1749_, v_params_1750_, v_self_1751_, v_a_1752_, v___x_1753_, v_n_1754_, v___x_1755_, v_a_1756_, v_a_1759_, v_b_1760_, v___y_1762_, v___y_1763_, v___y_1764_, v___y_1765_);
lean_dec_ref(v___f_1769_);
lean_dec(v___f_1768_);
return v___x_1770_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9___boxed(lean_object** _args){
lean_object* v_upperBound_1771_ = _args[0];
lean_object* v_projDecls_1772_ = _args[1];
lean_object* v___x_1773_ = _args[2];
lean_object* v___x_1774_ = _args[3];
lean_object* v_instImplicit_1775_ = _args[4];
lean_object* v___x_1776_ = _args[5];
lean_object* v_params_1777_ = _args[6];
lean_object* v_self_1778_ = _args[7];
lean_object* v_a_1779_ = _args[8];
lean_object* v___x_1780_ = _args[9];
lean_object* v_n_1781_ = _args[10];
lean_object* v___x_1782_ = _args[11];
lean_object* v_a_1783_ = _args[12];
lean_object* v_inst_1784_ = _args[13];
lean_object* v_R_1785_ = _args[14];
lean_object* v_a_1786_ = _args[15];
lean_object* v_b_1787_ = _args[16];
lean_object* v_c_1788_ = _args[17];
lean_object* v___y_1789_ = _args[18];
lean_object* v___y_1790_ = _args[19];
lean_object* v___y_1791_ = _args[20];
lean_object* v___y_1792_ = _args[21];
lean_object* v___y_1793_ = _args[22];
_start:
{
uint8_t v_instImplicit_boxed_1794_; uint8_t v_a_20001__boxed_1795_; lean_object* v_res_1796_; 
v_instImplicit_boxed_1794_ = lean_unbox(v_instImplicit_1775_);
v_a_20001__boxed_1795_ = lean_unbox(v_a_1783_);
v_res_1796_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_mkProjections_spec__9(v_upperBound_1771_, v_projDecls_1772_, v___x_1773_, v___x_1774_, v_instImplicit_boxed_1794_, v___x_1776_, v_params_1777_, v_self_1778_, v_a_1779_, v___x_1780_, v_n_1781_, v___x_1782_, v_a_20001__boxed_1795_, v_inst_1784_, v_R_1785_, v_a_1786_, v_b_1787_, v_c_1788_, v___y_1789_, v___y_1790_, v___y_1791_, v___y_1792_);
lean_dec(v___y_1792_);
lean_dec_ref(v___y_1791_);
lean_dec(v___y_1790_);
lean_dec_ref(v___y_1789_);
lean_dec_ref(v_projDecls_1772_);
lean_dec(v_upperBound_1771_);
return v_res_1796_;
}
}
LEAN_EXPORT lean_object* l_Lean_setReducibilityStatus___at___00Lean_setReducibleAttribute___at___00Lean_Meta_mkProjections_spec__6_spec__8(lean_object* v_declName_1797_, uint8_t v_s_1798_, lean_object* v___y_1799_, lean_object* v___y_1800_, lean_object* v___y_1801_, lean_object* v___y_1802_){
_start:
{
lean_object* v___x_1804_; 
v___x_1804_ = l_Lean_setReducibilityStatus___at___00Lean_setReducibleAttribute___at___00Lean_Meta_mkProjections_spec__6_spec__8___redArg(v_declName_1797_, v_s_1798_, v___y_1800_, v___y_1802_);
return v___x_1804_;
}
}
LEAN_EXPORT lean_object* l_Lean_setReducibilityStatus___at___00Lean_setReducibleAttribute___at___00Lean_Meta_mkProjections_spec__6_spec__8___boxed(lean_object* v_declName_1805_, lean_object* v_s_1806_, lean_object* v___y_1807_, lean_object* v___y_1808_, lean_object* v___y_1809_, lean_object* v___y_1810_, lean_object* v___y_1811_){
_start:
{
uint8_t v_s_boxed_1812_; lean_object* v_res_1813_; 
v_s_boxed_1812_ = lean_unbox(v_s_1806_);
v_res_1813_ = l_Lean_setReducibilityStatus___at___00Lean_setReducibleAttribute___at___00Lean_Meta_mkProjections_spec__6_spec__8(v_declName_1805_, v_s_boxed_1812_, v___y_1807_, v___y_1808_, v___y_1809_, v___y_1810_);
lean_dec(v___y_1810_);
lean_dec_ref(v___y_1809_);
lean_dec(v___y_1808_);
lean_dec_ref(v___y_1807_);
return v_res_1813_;
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11(lean_object* v_00_u03b1_1814_, lean_object* v_x_1815_, uint8_t v_isExporting_1816_, lean_object* v___y_1817_, lean_object* v___y_1818_, lean_object* v___y_1819_, lean_object* v___y_1820_){
_start:
{
lean_object* v___x_1822_; 
v___x_1822_ = l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___redArg(v_x_1815_, v_isExporting_1816_, v___y_1817_, v___y_1818_, v___y_1819_, v___y_1820_);
return v___x_1822_;
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11___boxed(lean_object* v_00_u03b1_1823_, lean_object* v_x_1824_, lean_object* v_isExporting_1825_, lean_object* v___y_1826_, lean_object* v___y_1827_, lean_object* v___y_1828_, lean_object* v___y_1829_, lean_object* v___y_1830_){
_start:
{
uint8_t v_isExporting_boxed_1831_; lean_object* v_res_1832_; 
v_isExporting_boxed_1831_ = lean_unbox(v_isExporting_1825_);
v_res_1832_ = l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_mkProjections_spec__8_spec__11(v_00_u03b1_1823_, v_x_1824_, v_isExporting_boxed_1831_, v___y_1826_, v___y_1827_, v___y_1828_, v___y_1829_);
lean_dec(v___y_1829_);
lean_dec_ref(v___y_1828_);
lean_dec(v___y_1827_);
lean_dec_ref(v___y_1826_);
return v_res_1832_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withNewMCtxDepth___at___00__private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_sameParams_spec__1___redArg(lean_object* v_k_1833_, uint8_t v_allowLevelAssignments_1834_, lean_object* v___y_1835_, lean_object* v___y_1836_, lean_object* v___y_1837_, lean_object* v___y_1838_){
_start:
{
lean_object* v___x_1840_; 
v___x_1840_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withNewMCtxDepthImp(lean_box(0), v_allowLevelAssignments_1834_, v_k_1833_, v___y_1835_, v___y_1836_, v___y_1837_, v___y_1838_);
if (lean_obj_tag(v___x_1840_) == 0)
{
lean_object* v_a_1841_; lean_object* v___x_1843_; uint8_t v_isShared_1844_; uint8_t v_isSharedCheck_1848_; 
v_a_1841_ = lean_ctor_get(v___x_1840_, 0);
v_isSharedCheck_1848_ = !lean_is_exclusive(v___x_1840_);
if (v_isSharedCheck_1848_ == 0)
{
v___x_1843_ = v___x_1840_;
v_isShared_1844_ = v_isSharedCheck_1848_;
goto v_resetjp_1842_;
}
else
{
lean_inc(v_a_1841_);
lean_dec(v___x_1840_);
v___x_1843_ = lean_box(0);
v_isShared_1844_ = v_isSharedCheck_1848_;
goto v_resetjp_1842_;
}
v_resetjp_1842_:
{
lean_object* v___x_1846_; 
if (v_isShared_1844_ == 0)
{
v___x_1846_ = v___x_1843_;
goto v_reusejp_1845_;
}
else
{
lean_object* v_reuseFailAlloc_1847_; 
v_reuseFailAlloc_1847_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1847_, 0, v_a_1841_);
v___x_1846_ = v_reuseFailAlloc_1847_;
goto v_reusejp_1845_;
}
v_reusejp_1845_:
{
return v___x_1846_;
}
}
}
else
{
lean_object* v_a_1849_; lean_object* v___x_1851_; uint8_t v_isShared_1852_; uint8_t v_isSharedCheck_1856_; 
v_a_1849_ = lean_ctor_get(v___x_1840_, 0);
v_isSharedCheck_1856_ = !lean_is_exclusive(v___x_1840_);
if (v_isSharedCheck_1856_ == 0)
{
v___x_1851_ = v___x_1840_;
v_isShared_1852_ = v_isSharedCheck_1856_;
goto v_resetjp_1850_;
}
else
{
lean_inc(v_a_1849_);
lean_dec(v___x_1840_);
v___x_1851_ = lean_box(0);
v_isShared_1852_ = v_isSharedCheck_1856_;
goto v_resetjp_1850_;
}
v_resetjp_1850_:
{
lean_object* v___x_1854_; 
if (v_isShared_1852_ == 0)
{
v___x_1854_ = v___x_1851_;
goto v_reusejp_1853_;
}
else
{
lean_object* v_reuseFailAlloc_1855_; 
v_reuseFailAlloc_1855_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1855_, 0, v_a_1849_);
v___x_1854_ = v_reuseFailAlloc_1855_;
goto v_reusejp_1853_;
}
v_reusejp_1853_:
{
return v___x_1854_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withNewMCtxDepth___at___00__private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_sameParams_spec__1___redArg___boxed(lean_object* v_k_1857_, lean_object* v_allowLevelAssignments_1858_, lean_object* v___y_1859_, lean_object* v___y_1860_, lean_object* v___y_1861_, lean_object* v___y_1862_, lean_object* v___y_1863_){
_start:
{
uint8_t v_allowLevelAssignments_boxed_1864_; lean_object* v_res_1865_; 
v_allowLevelAssignments_boxed_1864_ = lean_unbox(v_allowLevelAssignments_1858_);
v_res_1865_ = l_Lean_Meta_withNewMCtxDepth___at___00__private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_sameParams_spec__1___redArg(v_k_1857_, v_allowLevelAssignments_boxed_1864_, v___y_1859_, v___y_1860_, v___y_1861_, v___y_1862_);
lean_dec(v___y_1862_);
lean_dec_ref(v___y_1861_);
lean_dec(v___y_1860_);
lean_dec_ref(v___y_1859_);
return v_res_1865_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withNewMCtxDepth___at___00__private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_sameParams_spec__1(lean_object* v_00_u03b1_1866_, lean_object* v_k_1867_, uint8_t v_allowLevelAssignments_1868_, lean_object* v___y_1869_, lean_object* v___y_1870_, lean_object* v___y_1871_, lean_object* v___y_1872_){
_start:
{
lean_object* v___x_1874_; 
v___x_1874_ = l_Lean_Meta_withNewMCtxDepth___at___00__private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_sameParams_spec__1___redArg(v_k_1867_, v_allowLevelAssignments_1868_, v___y_1869_, v___y_1870_, v___y_1871_, v___y_1872_);
return v___x_1874_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withNewMCtxDepth___at___00__private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_sameParams_spec__1___boxed(lean_object* v_00_u03b1_1875_, lean_object* v_k_1876_, lean_object* v_allowLevelAssignments_1877_, lean_object* v___y_1878_, lean_object* v___y_1879_, lean_object* v___y_1880_, lean_object* v___y_1881_, lean_object* v___y_1882_){
_start:
{
uint8_t v_allowLevelAssignments_boxed_1883_; lean_object* v_res_1884_; 
v_allowLevelAssignments_boxed_1883_ = lean_unbox(v_allowLevelAssignments_1877_);
v_res_1884_ = l_Lean_Meta_withNewMCtxDepth___at___00__private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_sameParams_spec__1(v_00_u03b1_1875_, v_k_1876_, v_allowLevelAssignments_boxed_1883_, v___y_1878_, v___y_1879_, v___y_1880_, v___y_1881_);
lean_dec(v___y_1881_);
lean_dec_ref(v___y_1880_);
lean_dec(v___y_1879_);
lean_dec_ref(v___y_1878_);
return v_res_1884_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_sameParams_spec__0(lean_object* v_as_1885_, size_t v_sz_1886_, size_t v_i_1887_, lean_object* v_b_1888_, lean_object* v___y_1889_, lean_object* v___y_1890_, lean_object* v___y_1891_, lean_object* v___y_1892_){
_start:
{
uint8_t v___x_1894_; 
v___x_1894_ = lean_usize_dec_lt(v_i_1887_, v_sz_1886_);
if (v___x_1894_ == 0)
{
lean_object* v___x_1895_; 
v___x_1895_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1895_, 0, v_b_1888_);
return v___x_1895_;
}
else
{
lean_object* v_snd_1896_; lean_object* v___x_1898_; uint8_t v_isShared_1899_; uint8_t v_isSharedCheck_1951_; 
v_snd_1896_ = lean_ctor_get(v_b_1888_, 1);
v_isSharedCheck_1951_ = !lean_is_exclusive(v_b_1888_);
if (v_isSharedCheck_1951_ == 0)
{
lean_object* v_unused_1952_; 
v_unused_1952_ = lean_ctor_get(v_b_1888_, 0);
lean_dec(v_unused_1952_);
v___x_1898_ = v_b_1888_;
v_isShared_1899_ = v_isSharedCheck_1951_;
goto v_resetjp_1897_;
}
else
{
lean_inc(v_snd_1896_);
lean_dec(v_b_1888_);
v___x_1898_ = lean_box(0);
v_isShared_1899_ = v_isSharedCheck_1951_;
goto v_resetjp_1897_;
}
v_resetjp_1897_:
{
lean_object* v_array_1900_; lean_object* v_start_1901_; lean_object* v_stop_1902_; lean_object* v___x_1903_; uint8_t v___x_1904_; 
v_array_1900_ = lean_ctor_get(v_snd_1896_, 0);
v_start_1901_ = lean_ctor_get(v_snd_1896_, 1);
v_stop_1902_ = lean_ctor_get(v_snd_1896_, 2);
v___x_1903_ = lean_box(0);
v___x_1904_ = lean_nat_dec_lt(v_start_1901_, v_stop_1902_);
if (v___x_1904_ == 0)
{
lean_object* v___x_1906_; 
if (v_isShared_1899_ == 0)
{
lean_ctor_set(v___x_1898_, 0, v___x_1903_);
v___x_1906_ = v___x_1898_;
goto v_reusejp_1905_;
}
else
{
lean_object* v_reuseFailAlloc_1908_; 
v_reuseFailAlloc_1908_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1908_, 0, v___x_1903_);
lean_ctor_set(v_reuseFailAlloc_1908_, 1, v_snd_1896_);
v___x_1906_ = v_reuseFailAlloc_1908_;
goto v_reusejp_1905_;
}
v_reusejp_1905_:
{
lean_object* v___x_1907_; 
v___x_1907_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1907_, 0, v___x_1906_);
return v___x_1907_;
}
}
else
{
lean_object* v___x_1910_; uint8_t v_isShared_1911_; uint8_t v_isSharedCheck_1947_; 
lean_inc(v_stop_1902_);
lean_inc(v_start_1901_);
lean_inc_ref(v_array_1900_);
v_isSharedCheck_1947_ = !lean_is_exclusive(v_snd_1896_);
if (v_isSharedCheck_1947_ == 0)
{
lean_object* v_unused_1948_; lean_object* v_unused_1949_; lean_object* v_unused_1950_; 
v_unused_1948_ = lean_ctor_get(v_snd_1896_, 2);
lean_dec(v_unused_1948_);
v_unused_1949_ = lean_ctor_get(v_snd_1896_, 1);
lean_dec(v_unused_1949_);
v_unused_1950_ = lean_ctor_get(v_snd_1896_, 0);
lean_dec(v_unused_1950_);
v___x_1910_ = v_snd_1896_;
v_isShared_1911_ = v_isSharedCheck_1947_;
goto v_resetjp_1909_;
}
else
{
lean_dec(v_snd_1896_);
v___x_1910_ = lean_box(0);
v_isShared_1911_ = v_isSharedCheck_1947_;
goto v_resetjp_1909_;
}
v_resetjp_1909_:
{
lean_object* v_a_1912_; lean_object* v___x_1913_; lean_object* v___x_1914_; lean_object* v___x_1915_; lean_object* v___x_1917_; 
v_a_1912_ = lean_array_uget_borrowed(v_as_1885_, v_i_1887_);
v___x_1913_ = lean_array_fget(v_array_1900_, v_start_1901_);
v___x_1914_ = lean_unsigned_to_nat(1u);
v___x_1915_ = lean_nat_add(v_start_1901_, v___x_1914_);
lean_dec(v_start_1901_);
if (v_isShared_1911_ == 0)
{
lean_ctor_set(v___x_1910_, 1, v___x_1915_);
v___x_1917_ = v___x_1910_;
goto v_reusejp_1916_;
}
else
{
lean_object* v_reuseFailAlloc_1946_; 
v_reuseFailAlloc_1946_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1946_, 0, v_array_1900_);
lean_ctor_set(v_reuseFailAlloc_1946_, 1, v___x_1915_);
lean_ctor_set(v_reuseFailAlloc_1946_, 2, v_stop_1902_);
v___x_1917_ = v_reuseFailAlloc_1946_;
goto v_reusejp_1916_;
}
v_reusejp_1916_:
{
lean_object* v___x_1918_; 
lean_inc(v_a_1912_);
v___x_1918_ = l_Lean_Meta_isExprDefEqGuarded(v_a_1912_, v___x_1913_, v___y_1889_, v___y_1890_, v___y_1891_, v___y_1892_);
if (lean_obj_tag(v___x_1918_) == 0)
{
lean_object* v_a_1919_; lean_object* v___x_1921_; uint8_t v_isShared_1922_; uint8_t v_isSharedCheck_1937_; 
v_a_1919_ = lean_ctor_get(v___x_1918_, 0);
v_isSharedCheck_1937_ = !lean_is_exclusive(v___x_1918_);
if (v_isSharedCheck_1937_ == 0)
{
v___x_1921_ = v___x_1918_;
v_isShared_1922_ = v_isSharedCheck_1937_;
goto v_resetjp_1920_;
}
else
{
lean_inc(v_a_1919_);
lean_dec(v___x_1918_);
v___x_1921_ = lean_box(0);
v_isShared_1922_ = v_isSharedCheck_1937_;
goto v_resetjp_1920_;
}
v_resetjp_1920_:
{
uint8_t v___x_1923_; 
v___x_1923_ = lean_unbox(v_a_1919_);
if (v___x_1923_ == 0)
{
lean_object* v___x_1924_; lean_object* v___x_1926_; 
v___x_1924_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1924_, 0, v_a_1919_);
if (v_isShared_1899_ == 0)
{
lean_ctor_set(v___x_1898_, 1, v___x_1917_);
lean_ctor_set(v___x_1898_, 0, v___x_1924_);
v___x_1926_ = v___x_1898_;
goto v_reusejp_1925_;
}
else
{
lean_object* v_reuseFailAlloc_1930_; 
v_reuseFailAlloc_1930_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1930_, 0, v___x_1924_);
lean_ctor_set(v_reuseFailAlloc_1930_, 1, v___x_1917_);
v___x_1926_ = v_reuseFailAlloc_1930_;
goto v_reusejp_1925_;
}
v_reusejp_1925_:
{
lean_object* v___x_1928_; 
if (v_isShared_1922_ == 0)
{
lean_ctor_set(v___x_1921_, 0, v___x_1926_);
v___x_1928_ = v___x_1921_;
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
else
{
lean_object* v___x_1932_; 
lean_del_object(v___x_1921_);
lean_dec(v_a_1919_);
if (v_isShared_1899_ == 0)
{
lean_ctor_set(v___x_1898_, 1, v___x_1917_);
lean_ctor_set(v___x_1898_, 0, v___x_1903_);
v___x_1932_ = v___x_1898_;
goto v_reusejp_1931_;
}
else
{
lean_object* v_reuseFailAlloc_1936_; 
v_reuseFailAlloc_1936_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1936_, 0, v___x_1903_);
lean_ctor_set(v_reuseFailAlloc_1936_, 1, v___x_1917_);
v___x_1932_ = v_reuseFailAlloc_1936_;
goto v_reusejp_1931_;
}
v_reusejp_1931_:
{
size_t v___x_1933_; size_t v___x_1934_; 
v___x_1933_ = ((size_t)1ULL);
v___x_1934_ = lean_usize_add(v_i_1887_, v___x_1933_);
v_i_1887_ = v___x_1934_;
v_b_1888_ = v___x_1932_;
goto _start;
}
}
}
}
else
{
lean_object* v_a_1938_; lean_object* v___x_1940_; uint8_t v_isShared_1941_; uint8_t v_isSharedCheck_1945_; 
lean_dec_ref(v___x_1917_);
lean_del_object(v___x_1898_);
v_a_1938_ = lean_ctor_get(v___x_1918_, 0);
v_isSharedCheck_1945_ = !lean_is_exclusive(v___x_1918_);
if (v_isSharedCheck_1945_ == 0)
{
v___x_1940_ = v___x_1918_;
v_isShared_1941_ = v_isSharedCheck_1945_;
goto v_resetjp_1939_;
}
else
{
lean_inc(v_a_1938_);
lean_dec(v___x_1918_);
v___x_1940_ = lean_box(0);
v_isShared_1941_ = v_isSharedCheck_1945_;
goto v_resetjp_1939_;
}
v_resetjp_1939_:
{
lean_object* v___x_1943_; 
if (v_isShared_1941_ == 0)
{
v___x_1943_ = v___x_1940_;
goto v_reusejp_1942_;
}
else
{
lean_object* v_reuseFailAlloc_1944_; 
v_reuseFailAlloc_1944_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1944_, 0, v_a_1938_);
v___x_1943_ = v_reuseFailAlloc_1944_;
goto v_reusejp_1942_;
}
v_reusejp_1942_:
{
return v___x_1943_;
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
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_sameParams_spec__0___boxed(lean_object* v_as_1953_, lean_object* v_sz_1954_, lean_object* v_i_1955_, lean_object* v_b_1956_, lean_object* v___y_1957_, lean_object* v___y_1958_, lean_object* v___y_1959_, lean_object* v___y_1960_, lean_object* v___y_1961_){
_start:
{
size_t v_sz_boxed_1962_; size_t v_i_boxed_1963_; lean_object* v_res_1964_; 
v_sz_boxed_1962_ = lean_unbox_usize(v_sz_1954_);
lean_dec(v_sz_1954_);
v_i_boxed_1963_ = lean_unbox_usize(v_i_1955_);
lean_dec(v_i_1955_);
v_res_1964_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_sameParams_spec__0(v_as_1953_, v_sz_boxed_1962_, v_i_boxed_1963_, v_b_1956_, v___y_1957_, v___y_1958_, v___y_1959_, v___y_1960_);
lean_dec(v___y_1960_);
lean_dec_ref(v___y_1959_);
lean_dec(v___y_1958_);
lean_dec_ref(v___y_1957_);
lean_dec_ref(v_as_1953_);
return v_res_1964_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_sameParams___lam__0(uint8_t v___x_1965_, lean_object* v_params2_1966_, lean_object* v___x_1967_, lean_object* v_params1_1968_, uint8_t v___x_1969_, lean_object* v___y_1970_, lean_object* v___y_1971_, lean_object* v___y_1972_, lean_object* v___y_1973_){
_start:
{
if (v___x_1965_ == 0)
{
lean_object* v___x_1975_; lean_object* v___x_1976_; 
lean_dec(v___x_1967_);
lean_dec_ref(v_params2_1966_);
v___x_1975_ = lean_box(v___x_1965_);
v___x_1976_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1976_, 0, v___x_1975_);
return v___x_1976_;
}
else
{
lean_object* v___x_1977_; lean_object* v___x_1978_; lean_object* v___x_1979_; lean_object* v___x_1980_; size_t v_sz_1981_; size_t v___x_1982_; lean_object* v___x_1983_; 
v___x_1977_ = lean_unsigned_to_nat(0u);
v___x_1978_ = l_Array_toSubarray___redArg(v_params2_1966_, v___x_1977_, v___x_1967_);
v___x_1979_ = lean_box(0);
v___x_1980_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1980_, 0, v___x_1979_);
lean_ctor_set(v___x_1980_, 1, v___x_1978_);
v_sz_1981_ = lean_array_size(v_params1_1968_);
v___x_1982_ = ((size_t)0ULL);
v___x_1983_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_sameParams_spec__0(v_params1_1968_, v_sz_1981_, v___x_1982_, v___x_1980_, v___y_1970_, v___y_1971_, v___y_1972_, v___y_1973_);
if (lean_obj_tag(v___x_1983_) == 0)
{
lean_object* v_a_1984_; lean_object* v___x_1986_; uint8_t v_isShared_1987_; uint8_t v_isSharedCheck_1997_; 
v_a_1984_ = lean_ctor_get(v___x_1983_, 0);
v_isSharedCheck_1997_ = !lean_is_exclusive(v___x_1983_);
if (v_isSharedCheck_1997_ == 0)
{
v___x_1986_ = v___x_1983_;
v_isShared_1987_ = v_isSharedCheck_1997_;
goto v_resetjp_1985_;
}
else
{
lean_inc(v_a_1984_);
lean_dec(v___x_1983_);
v___x_1986_ = lean_box(0);
v_isShared_1987_ = v_isSharedCheck_1997_;
goto v_resetjp_1985_;
}
v_resetjp_1985_:
{
lean_object* v_fst_1988_; 
v_fst_1988_ = lean_ctor_get(v_a_1984_, 0);
lean_inc(v_fst_1988_);
lean_dec(v_a_1984_);
if (lean_obj_tag(v_fst_1988_) == 0)
{
lean_object* v___x_1989_; lean_object* v___x_1991_; 
v___x_1989_ = lean_box(v___x_1969_);
if (v_isShared_1987_ == 0)
{
lean_ctor_set(v___x_1986_, 0, v___x_1989_);
v___x_1991_ = v___x_1986_;
goto v_reusejp_1990_;
}
else
{
lean_object* v_reuseFailAlloc_1992_; 
v_reuseFailAlloc_1992_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1992_, 0, v___x_1989_);
v___x_1991_ = v_reuseFailAlloc_1992_;
goto v_reusejp_1990_;
}
v_reusejp_1990_:
{
return v___x_1991_;
}
}
else
{
lean_object* v_val_1993_; lean_object* v___x_1995_; 
v_val_1993_ = lean_ctor_get(v_fst_1988_, 0);
lean_inc(v_val_1993_);
lean_dec_ref_known(v_fst_1988_, 1);
if (v_isShared_1987_ == 0)
{
lean_ctor_set(v___x_1986_, 0, v_val_1993_);
v___x_1995_ = v___x_1986_;
goto v_reusejp_1994_;
}
else
{
lean_object* v_reuseFailAlloc_1996_; 
v_reuseFailAlloc_1996_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1996_, 0, v_val_1993_);
v___x_1995_ = v_reuseFailAlloc_1996_;
goto v_reusejp_1994_;
}
v_reusejp_1994_:
{
return v___x_1995_;
}
}
}
}
else
{
lean_object* v_a_1998_; lean_object* v___x_2000_; uint8_t v_isShared_2001_; uint8_t v_isSharedCheck_2005_; 
v_a_1998_ = lean_ctor_get(v___x_1983_, 0);
v_isSharedCheck_2005_ = !lean_is_exclusive(v___x_1983_);
if (v_isSharedCheck_2005_ == 0)
{
v___x_2000_ = v___x_1983_;
v_isShared_2001_ = v_isSharedCheck_2005_;
goto v_resetjp_1999_;
}
else
{
lean_inc(v_a_1998_);
lean_dec(v___x_1983_);
v___x_2000_ = lean_box(0);
v_isShared_2001_ = v_isSharedCheck_2005_;
goto v_resetjp_1999_;
}
v_resetjp_1999_:
{
lean_object* v___x_2003_; 
if (v_isShared_2001_ == 0)
{
v___x_2003_ = v___x_2000_;
goto v_reusejp_2002_;
}
else
{
lean_object* v_reuseFailAlloc_2004_; 
v_reuseFailAlloc_2004_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2004_, 0, v_a_1998_);
v___x_2003_ = v_reuseFailAlloc_2004_;
goto v_reusejp_2002_;
}
v_reusejp_2002_:
{
return v___x_2003_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_sameParams___lam__0___boxed(lean_object* v___x_2006_, lean_object* v_params2_2007_, lean_object* v___x_2008_, lean_object* v_params1_2009_, lean_object* v___x_2010_, lean_object* v___y_2011_, lean_object* v___y_2012_, lean_object* v___y_2013_, lean_object* v___y_2014_, lean_object* v___y_2015_){
_start:
{
uint8_t v___x_2006__boxed_2016_; uint8_t v___x_2008__boxed_2017_; lean_object* v_res_2018_; 
v___x_2006__boxed_2016_ = lean_unbox(v___x_2006_);
v___x_2008__boxed_2017_ = lean_unbox(v___x_2010_);
v_res_2018_ = l___private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_sameParams___lam__0(v___x_2006__boxed_2016_, v_params2_2007_, v___x_2008_, v_params1_2009_, v___x_2008__boxed_2017_, v___y_2011_, v___y_2012_, v___y_2013_, v___y_2014_);
lean_dec(v___y_2014_);
lean_dec_ref(v___y_2013_);
lean_dec(v___y_2012_);
lean_dec_ref(v___y_2011_);
lean_dec_ref(v_params1_2009_);
return v_res_2018_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_sameParams(lean_object* v_params1_2019_, lean_object* v_params2_2020_, lean_object* v_a_2021_, lean_object* v_a_2022_, lean_object* v_a_2023_, lean_object* v_a_2024_){
_start:
{
lean_object* v___x_2026_; lean_object* v___x_2027_; uint8_t v___x_2028_; uint8_t v___x_2029_; lean_object* v___x_2030_; lean_object* v___x_2031_; lean_object* v___y_2032_; uint8_t v___x_2033_; lean_object* v___x_2034_; 
v___x_2026_ = lean_array_get_size(v_params1_2019_);
v___x_2027_ = lean_array_get_size(v_params2_2020_);
v___x_2028_ = lean_nat_dec_eq(v___x_2026_, v___x_2027_);
v___x_2029_ = 1;
v___x_2030_ = lean_box(v___x_2028_);
v___x_2031_ = lean_box(v___x_2029_);
v___y_2032_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_sameParams___lam__0___boxed), 10, 5);
lean_closure_set(v___y_2032_, 0, v___x_2030_);
lean_closure_set(v___y_2032_, 1, v_params2_2020_);
lean_closure_set(v___y_2032_, 2, v___x_2027_);
lean_closure_set(v___y_2032_, 3, v_params1_2019_);
lean_closure_set(v___y_2032_, 4, v___x_2031_);
v___x_2033_ = 0;
v___x_2034_ = l_Lean_Meta_withNewMCtxDepth___at___00__private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_sameParams_spec__1___redArg(v___y_2032_, v___x_2033_, v_a_2021_, v_a_2022_, v_a_2023_, v_a_2024_);
return v___x_2034_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_sameParams___boxed(lean_object* v_params1_2035_, lean_object* v_params2_2036_, lean_object* v_a_2037_, lean_object* v_a_2038_, lean_object* v_a_2039_, lean_object* v_a_2040_, lean_object* v_a_2041_){
_start:
{
lean_object* v_res_2042_; 
v_res_2042_ = l___private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_sameParams(v_params1_2035_, v_params2_2036_, v_a_2037_, v_a_2038_, v_a_2039_, v_a_2040_);
lean_dec(v_a_2040_);
lean_dec_ref(v_a_2039_);
lean_dec(v_a_2038_);
lean_dec_ref(v_a_2037_);
return v_res_2042_;
}
}
LEAN_EXPORT lean_object* l_Lean_getProjectionFnInfo_x3f___at___00__private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_getProjectedExpr_spec__0___redArg(lean_object* v_declName_2043_, lean_object* v___y_2044_){
_start:
{
lean_object* v___x_2046_; lean_object* v_env_2047_; lean_object* v___x_2048_; lean_object* v___x_2049_; 
v___x_2046_ = lean_st_ref_get(v___y_2044_);
v_env_2047_ = lean_ctor_get(v___x_2046_, 0);
lean_inc_ref(v_env_2047_);
lean_dec(v___x_2046_);
v___x_2048_ = l_Lean_Environment_getProjectionFnInfo_x3f(v_env_2047_, v_declName_2043_);
v___x_2049_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2049_, 0, v___x_2048_);
return v___x_2049_;
}
}
LEAN_EXPORT lean_object* l_Lean_getProjectionFnInfo_x3f___at___00__private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_getProjectedExpr_spec__0___redArg___boxed(lean_object* v_declName_2050_, lean_object* v___y_2051_, lean_object* v___y_2052_){
_start:
{
lean_object* v_res_2053_; 
v_res_2053_ = l_Lean_getProjectionFnInfo_x3f___at___00__private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_getProjectedExpr_spec__0___redArg(v_declName_2050_, v___y_2051_);
lean_dec(v___y_2051_);
return v_res_2053_;
}
}
LEAN_EXPORT lean_object* l_Lean_getProjectionFnInfo_x3f___at___00__private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_getProjectedExpr_spec__0(lean_object* v_declName_2054_, lean_object* v___y_2055_, lean_object* v___y_2056_, lean_object* v___y_2057_, lean_object* v___y_2058_){
_start:
{
lean_object* v___x_2060_; 
v___x_2060_ = l_Lean_getProjectionFnInfo_x3f___at___00__private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_getProjectedExpr_spec__0___redArg(v_declName_2054_, v___y_2058_);
return v___x_2060_;
}
}
LEAN_EXPORT lean_object* l_Lean_getProjectionFnInfo_x3f___at___00__private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_getProjectedExpr_spec__0___boxed(lean_object* v_declName_2061_, lean_object* v___y_2062_, lean_object* v___y_2063_, lean_object* v___y_2064_, lean_object* v___y_2065_, lean_object* v___y_2066_){
_start:
{
lean_object* v_res_2067_; 
v_res_2067_ = l_Lean_getProjectionFnInfo_x3f___at___00__private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_getProjectedExpr_spec__0(v_declName_2061_, v___y_2062_, v___y_2063_, v___y_2064_, v___y_2065_);
lean_dec(v___y_2065_);
lean_dec_ref(v___y_2064_);
lean_dec(v___y_2063_);
lean_dec_ref(v___y_2062_);
return v_res_2067_;
}
}
static lean_object* _init_l___private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_getProjectedExpr___closed__0(void){
_start:
{
lean_object* v___x_2068_; lean_object* v_dummy_2069_; 
v___x_2068_ = lean_box(0);
v_dummy_2069_ = l_Lean_Expr_sort___override(v___x_2068_);
return v_dummy_2069_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_getProjectedExpr(lean_object* v_ctor_2070_, lean_object* v_induct_2071_, lean_object* v_params_2072_, lean_object* v_idx_2073_, lean_object* v_e_2074_, lean_object* v_x_x3f_2075_, lean_object* v_a_2076_, lean_object* v_a_2077_, lean_object* v_a_2078_, lean_object* v_a_2079_){
_start:
{
if (lean_obj_tag(v_e_2074_) == 11)
{
lean_object* v_typeName_2081_; lean_object* v_idx_2082_; lean_object* v_struct_2083_; uint8_t v___x_2087_; 
v_typeName_2081_ = lean_ctor_get(v_e_2074_, 0);
v_idx_2082_ = lean_ctor_get(v_e_2074_, 1);
v_struct_2083_ = lean_ctor_get(v_e_2074_, 2);
lean_inc_ref(v_struct_2083_);
v___x_2087_ = lean_nat_dec_eq(v_idx_2082_, v_idx_2073_);
if (v___x_2087_ == 0)
{
lean_dec_ref(v_struct_2083_);
lean_dec_ref_known(v_e_2074_, 3);
lean_dec_ref(v_params_2072_);
goto v___jp_2084_;
}
else
{
uint8_t v___x_2088_; 
v___x_2088_ = lean_name_eq(v_induct_2071_, v_typeName_2081_);
if (v___x_2088_ == 0)
{
lean_dec_ref(v_struct_2083_);
lean_dec_ref_known(v_e_2074_, 3);
lean_dec_ref(v_params_2072_);
goto v___jp_2084_;
}
else
{
if (lean_obj_tag(v_x_x3f_2075_) == 0)
{
goto v___jp_2089_;
}
else
{
lean_object* v_val_2135_; uint8_t v___x_2136_; 
v_val_2135_ = lean_ctor_get(v_x_x3f_2075_, 0);
v___x_2136_ = lean_expr_eqv(v_val_2135_, v_struct_2083_);
if (v___x_2136_ == 0)
{
lean_dec_ref(v_struct_2083_);
lean_dec_ref_known(v_e_2074_, 3);
lean_dec_ref(v_params_2072_);
goto v___jp_2084_;
}
else
{
goto v___jp_2089_;
}
}
v___jp_2089_:
{
lean_object* v___x_2090_; 
lean_inc(v_a_2079_);
lean_inc_ref(v_a_2078_);
lean_inc(v_a_2077_);
lean_inc_ref(v_a_2076_);
v___x_2090_ = lean_infer_type(v_e_2074_, v_a_2076_, v_a_2077_, v_a_2078_, v_a_2079_);
if (lean_obj_tag(v___x_2090_) == 0)
{
lean_object* v_a_2091_; lean_object* v___x_2092_; 
v_a_2091_ = lean_ctor_get(v___x_2090_, 0);
lean_inc(v_a_2091_);
lean_dec_ref_known(v___x_2090_, 1);
lean_inc(v_a_2079_);
lean_inc_ref(v_a_2078_);
lean_inc(v_a_2077_);
lean_inc_ref(v_a_2076_);
v___x_2092_ = lean_whnf(v_a_2091_, v_a_2076_, v_a_2077_, v_a_2078_, v_a_2079_);
if (lean_obj_tag(v___x_2092_) == 0)
{
lean_object* v_a_2093_; lean_object* v_dummy_2094_; lean_object* v_nargs_2095_; lean_object* v___x_2096_; lean_object* v___x_2097_; lean_object* v___x_2098_; lean_object* v___x_2099_; lean_object* v___x_2100_; 
v_a_2093_ = lean_ctor_get(v___x_2092_, 0);
lean_inc(v_a_2093_);
lean_dec_ref_known(v___x_2092_, 1);
v_dummy_2094_ = lean_obj_once(&l___private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_getProjectedExpr___closed__0, &l___private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_getProjectedExpr___closed__0_once, _init_l___private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_getProjectedExpr___closed__0);
v_nargs_2095_ = l_Lean_Expr_getAppNumArgs(v_a_2093_);
lean_inc(v_nargs_2095_);
v___x_2096_ = lean_mk_array(v_nargs_2095_, v_dummy_2094_);
v___x_2097_ = lean_unsigned_to_nat(1u);
v___x_2098_ = lean_nat_sub(v_nargs_2095_, v___x_2097_);
lean_dec(v_nargs_2095_);
v___x_2099_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(v_a_2093_, v___x_2096_, v___x_2098_);
v___x_2100_ = l___private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_sameParams(v_params_2072_, v___x_2099_, v_a_2076_, v_a_2077_, v_a_2078_, v_a_2079_);
if (lean_obj_tag(v___x_2100_) == 0)
{
lean_object* v_a_2101_; lean_object* v___x_2103_; uint8_t v_isShared_2104_; uint8_t v_isSharedCheck_2110_; 
v_a_2101_ = lean_ctor_get(v___x_2100_, 0);
v_isSharedCheck_2110_ = !lean_is_exclusive(v___x_2100_);
if (v_isSharedCheck_2110_ == 0)
{
v___x_2103_ = v___x_2100_;
v_isShared_2104_ = v_isSharedCheck_2110_;
goto v_resetjp_2102_;
}
else
{
lean_inc(v_a_2101_);
lean_dec(v___x_2100_);
v___x_2103_ = lean_box(0);
v_isShared_2104_ = v_isSharedCheck_2110_;
goto v_resetjp_2102_;
}
v_resetjp_2102_:
{
uint8_t v___x_2105_; 
v___x_2105_ = lean_unbox(v_a_2101_);
lean_dec(v_a_2101_);
if (v___x_2105_ == 0)
{
lean_del_object(v___x_2103_);
lean_dec_ref(v_struct_2083_);
goto v___jp_2084_;
}
else
{
lean_object* v___x_2106_; lean_object* v___x_2108_; 
v___x_2106_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2106_, 0, v_struct_2083_);
if (v_isShared_2104_ == 0)
{
lean_ctor_set(v___x_2103_, 0, v___x_2106_);
v___x_2108_ = v___x_2103_;
goto v_reusejp_2107_;
}
else
{
lean_object* v_reuseFailAlloc_2109_; 
v_reuseFailAlloc_2109_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2109_, 0, v___x_2106_);
v___x_2108_ = v_reuseFailAlloc_2109_;
goto v_reusejp_2107_;
}
v_reusejp_2107_:
{
return v___x_2108_;
}
}
}
}
else
{
lean_object* v_a_2111_; lean_object* v___x_2113_; uint8_t v_isShared_2114_; uint8_t v_isSharedCheck_2118_; 
lean_dec_ref(v_struct_2083_);
v_a_2111_ = lean_ctor_get(v___x_2100_, 0);
v_isSharedCheck_2118_ = !lean_is_exclusive(v___x_2100_);
if (v_isSharedCheck_2118_ == 0)
{
v___x_2113_ = v___x_2100_;
v_isShared_2114_ = v_isSharedCheck_2118_;
goto v_resetjp_2112_;
}
else
{
lean_inc(v_a_2111_);
lean_dec(v___x_2100_);
v___x_2113_ = lean_box(0);
v_isShared_2114_ = v_isSharedCheck_2118_;
goto v_resetjp_2112_;
}
v_resetjp_2112_:
{
lean_object* v___x_2116_; 
if (v_isShared_2114_ == 0)
{
v___x_2116_ = v___x_2113_;
goto v_reusejp_2115_;
}
else
{
lean_object* v_reuseFailAlloc_2117_; 
v_reuseFailAlloc_2117_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2117_, 0, v_a_2111_);
v___x_2116_ = v_reuseFailAlloc_2117_;
goto v_reusejp_2115_;
}
v_reusejp_2115_:
{
return v___x_2116_;
}
}
}
}
else
{
lean_object* v_a_2119_; lean_object* v___x_2121_; uint8_t v_isShared_2122_; uint8_t v_isSharedCheck_2126_; 
lean_dec_ref(v_struct_2083_);
lean_dec_ref(v_params_2072_);
v_a_2119_ = lean_ctor_get(v___x_2092_, 0);
v_isSharedCheck_2126_ = !lean_is_exclusive(v___x_2092_);
if (v_isSharedCheck_2126_ == 0)
{
v___x_2121_ = v___x_2092_;
v_isShared_2122_ = v_isSharedCheck_2126_;
goto v_resetjp_2120_;
}
else
{
lean_inc(v_a_2119_);
lean_dec(v___x_2092_);
v___x_2121_ = lean_box(0);
v_isShared_2122_ = v_isSharedCheck_2126_;
goto v_resetjp_2120_;
}
v_resetjp_2120_:
{
lean_object* v___x_2124_; 
if (v_isShared_2122_ == 0)
{
v___x_2124_ = v___x_2121_;
goto v_reusejp_2123_;
}
else
{
lean_object* v_reuseFailAlloc_2125_; 
v_reuseFailAlloc_2125_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2125_, 0, v_a_2119_);
v___x_2124_ = v_reuseFailAlloc_2125_;
goto v_reusejp_2123_;
}
v_reusejp_2123_:
{
return v___x_2124_;
}
}
}
}
else
{
lean_object* v_a_2127_; lean_object* v___x_2129_; uint8_t v_isShared_2130_; uint8_t v_isSharedCheck_2134_; 
lean_dec_ref(v_struct_2083_);
lean_dec_ref(v_params_2072_);
v_a_2127_ = lean_ctor_get(v___x_2090_, 0);
v_isSharedCheck_2134_ = !lean_is_exclusive(v___x_2090_);
if (v_isSharedCheck_2134_ == 0)
{
v___x_2129_ = v___x_2090_;
v_isShared_2130_ = v_isSharedCheck_2134_;
goto v_resetjp_2128_;
}
else
{
lean_inc(v_a_2127_);
lean_dec(v___x_2090_);
v___x_2129_ = lean_box(0);
v_isShared_2130_ = v_isSharedCheck_2134_;
goto v_resetjp_2128_;
}
v_resetjp_2128_:
{
lean_object* v___x_2132_; 
if (v_isShared_2130_ == 0)
{
v___x_2132_ = v___x_2129_;
goto v_reusejp_2131_;
}
else
{
lean_object* v_reuseFailAlloc_2133_; 
v_reuseFailAlloc_2133_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2133_, 0, v_a_2127_);
v___x_2132_ = v_reuseFailAlloc_2133_;
goto v_reusejp_2131_;
}
v_reusejp_2131_:
{
return v___x_2132_;
}
}
}
}
}
}
v___jp_2084_:
{
lean_object* v___x_2085_; lean_object* v___x_2086_; 
v___x_2085_ = lean_box(0);
v___x_2086_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2086_, 0, v___x_2085_);
return v___x_2086_;
}
}
else
{
lean_object* v___x_2140_; 
v___x_2140_ = l_Lean_Expr_getAppFn(v_e_2074_);
if (lean_obj_tag(v___x_2140_) == 4)
{
lean_object* v_declName_2141_; lean_object* v___x_2142_; lean_object* v_a_2143_; 
v_declName_2141_ = lean_ctor_get(v___x_2140_, 0);
lean_inc(v_declName_2141_);
lean_dec_ref_known(v___x_2140_, 2);
v___x_2142_ = l_Lean_getProjectionFnInfo_x3f___at___00__private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_getProjectedExpr_spec__0___redArg(v_declName_2141_, v_a_2079_);
v_a_2143_ = lean_ctor_get(v___x_2142_, 0);
lean_inc(v_a_2143_);
lean_dec_ref(v___x_2142_);
if (lean_obj_tag(v_a_2143_) == 1)
{
lean_object* v_val_2144_; lean_object* v___x_2146_; uint8_t v_isShared_2147_; uint8_t v_isSharedCheck_2188_; 
v_val_2144_ = lean_ctor_get(v_a_2143_, 0);
v_isSharedCheck_2188_ = !lean_is_exclusive(v_a_2143_);
if (v_isSharedCheck_2188_ == 0)
{
v___x_2146_ = v_a_2143_;
v_isShared_2147_ = v_isSharedCheck_2188_;
goto v_resetjp_2145_;
}
else
{
lean_inc(v_val_2144_);
lean_dec(v_a_2143_);
v___x_2146_ = lean_box(0);
v_isShared_2147_ = v_isSharedCheck_2188_;
goto v_resetjp_2145_;
}
v_resetjp_2145_:
{
lean_object* v_ctorName_2148_; lean_object* v_numParams_2149_; lean_object* v_i_2150_; uint8_t v___x_2151_; 
v_ctorName_2148_ = lean_ctor_get(v_val_2144_, 0);
lean_inc(v_ctorName_2148_);
v_numParams_2149_ = lean_ctor_get(v_val_2144_, 1);
lean_inc(v_numParams_2149_);
v_i_2150_ = lean_ctor_get(v_val_2144_, 2);
lean_inc(v_i_2150_);
lean_dec(v_val_2144_);
v___x_2151_ = lean_name_eq(v_ctorName_2148_, v_ctor_2070_);
lean_dec(v_ctorName_2148_);
if (v___x_2151_ == 0)
{
lean_dec(v_i_2150_);
lean_dec(v_numParams_2149_);
lean_del_object(v___x_2146_);
lean_dec_ref(v_e_2074_);
lean_dec_ref(v_params_2072_);
goto v___jp_2137_;
}
else
{
uint8_t v___x_2152_; 
v___x_2152_ = lean_nat_dec_eq(v_i_2150_, v_idx_2073_);
lean_dec(v_i_2150_);
if (v___x_2152_ == 0)
{
lean_dec(v_numParams_2149_);
lean_del_object(v___x_2146_);
lean_dec_ref(v_e_2074_);
lean_dec_ref(v_params_2072_);
goto v___jp_2137_;
}
else
{
lean_object* v___x_2153_; lean_object* v___x_2154_; lean_object* v___x_2155_; uint8_t v___x_2156_; 
v___x_2153_ = l_Lean_Expr_getAppNumArgs(v_e_2074_);
v___x_2154_ = lean_unsigned_to_nat(1u);
v___x_2155_ = lean_nat_add(v_numParams_2149_, v___x_2154_);
lean_dec(v_numParams_2149_);
v___x_2156_ = lean_nat_dec_eq(v___x_2153_, v___x_2155_);
lean_dec(v___x_2155_);
lean_dec(v___x_2153_);
if (v___x_2156_ == 0)
{
lean_del_object(v___x_2146_);
lean_dec_ref(v_e_2074_);
lean_dec_ref(v_params_2072_);
goto v___jp_2137_;
}
else
{
lean_object* v___x_2157_; 
v___x_2157_ = l_Lean_Expr_appArg_x21(v_e_2074_);
if (lean_obj_tag(v_x_x3f_2075_) == 0)
{
goto v___jp_2158_;
}
else
{
lean_object* v_val_2186_; uint8_t v___x_2187_; 
v_val_2186_ = lean_ctor_get(v_x_x3f_2075_, 0);
v___x_2187_ = lean_expr_eqv(v_val_2186_, v___x_2157_);
if (v___x_2187_ == 0)
{
lean_dec_ref(v___x_2157_);
lean_del_object(v___x_2146_);
lean_dec_ref(v_e_2074_);
lean_dec_ref(v_params_2072_);
goto v___jp_2137_;
}
else
{
goto v___jp_2158_;
}
}
v___jp_2158_:
{
lean_object* v___x_2159_; lean_object* v_dummy_2160_; lean_object* v_nargs_2161_; lean_object* v___x_2162_; lean_object* v___x_2163_; lean_object* v___x_2164_; lean_object* v___x_2165_; 
v___x_2159_ = l_Lean_Expr_appFn_x21(v_e_2074_);
lean_dec_ref(v_e_2074_);
v_dummy_2160_ = lean_obj_once(&l___private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_getProjectedExpr___closed__0, &l___private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_getProjectedExpr___closed__0_once, _init_l___private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_getProjectedExpr___closed__0);
v_nargs_2161_ = l_Lean_Expr_getAppNumArgs(v___x_2159_);
lean_inc(v_nargs_2161_);
v___x_2162_ = lean_mk_array(v_nargs_2161_, v_dummy_2160_);
v___x_2163_ = lean_nat_sub(v_nargs_2161_, v___x_2154_);
lean_dec(v_nargs_2161_);
v___x_2164_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(v___x_2159_, v___x_2162_, v___x_2163_);
v___x_2165_ = l___private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_sameParams(v_params_2072_, v___x_2164_, v_a_2076_, v_a_2077_, v_a_2078_, v_a_2079_);
if (lean_obj_tag(v___x_2165_) == 0)
{
lean_object* v_a_2166_; lean_object* v___x_2168_; uint8_t v_isShared_2169_; uint8_t v_isSharedCheck_2177_; 
v_a_2166_ = lean_ctor_get(v___x_2165_, 0);
v_isSharedCheck_2177_ = !lean_is_exclusive(v___x_2165_);
if (v_isSharedCheck_2177_ == 0)
{
v___x_2168_ = v___x_2165_;
v_isShared_2169_ = v_isSharedCheck_2177_;
goto v_resetjp_2167_;
}
else
{
lean_inc(v_a_2166_);
lean_dec(v___x_2165_);
v___x_2168_ = lean_box(0);
v_isShared_2169_ = v_isSharedCheck_2177_;
goto v_resetjp_2167_;
}
v_resetjp_2167_:
{
uint8_t v___x_2170_; 
v___x_2170_ = lean_unbox(v_a_2166_);
lean_dec(v_a_2166_);
if (v___x_2170_ == 0)
{
lean_del_object(v___x_2168_);
lean_dec_ref(v___x_2157_);
lean_del_object(v___x_2146_);
goto v___jp_2137_;
}
else
{
lean_object* v___x_2172_; 
if (v_isShared_2147_ == 0)
{
lean_ctor_set(v___x_2146_, 0, v___x_2157_);
v___x_2172_ = v___x_2146_;
goto v_reusejp_2171_;
}
else
{
lean_object* v_reuseFailAlloc_2176_; 
v_reuseFailAlloc_2176_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2176_, 0, v___x_2157_);
v___x_2172_ = v_reuseFailAlloc_2176_;
goto v_reusejp_2171_;
}
v_reusejp_2171_:
{
lean_object* v___x_2174_; 
if (v_isShared_2169_ == 0)
{
lean_ctor_set(v___x_2168_, 0, v___x_2172_);
v___x_2174_ = v___x_2168_;
goto v_reusejp_2173_;
}
else
{
lean_object* v_reuseFailAlloc_2175_; 
v_reuseFailAlloc_2175_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2175_, 0, v___x_2172_);
v___x_2174_ = v_reuseFailAlloc_2175_;
goto v_reusejp_2173_;
}
v_reusejp_2173_:
{
return v___x_2174_;
}
}
}
}
}
else
{
lean_object* v_a_2178_; lean_object* v___x_2180_; uint8_t v_isShared_2181_; uint8_t v_isSharedCheck_2185_; 
lean_dec_ref(v___x_2157_);
lean_del_object(v___x_2146_);
v_a_2178_ = lean_ctor_get(v___x_2165_, 0);
v_isSharedCheck_2185_ = !lean_is_exclusive(v___x_2165_);
if (v_isSharedCheck_2185_ == 0)
{
v___x_2180_ = v___x_2165_;
v_isShared_2181_ = v_isSharedCheck_2185_;
goto v_resetjp_2179_;
}
else
{
lean_inc(v_a_2178_);
lean_dec(v___x_2165_);
v___x_2180_ = lean_box(0);
v_isShared_2181_ = v_isSharedCheck_2185_;
goto v_resetjp_2179_;
}
v_resetjp_2179_:
{
lean_object* v___x_2183_; 
if (v_isShared_2181_ == 0)
{
v___x_2183_ = v___x_2180_;
goto v_reusejp_2182_;
}
else
{
lean_object* v_reuseFailAlloc_2184_; 
v_reuseFailAlloc_2184_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2184_, 0, v_a_2178_);
v___x_2183_ = v_reuseFailAlloc_2184_;
goto v_reusejp_2182_;
}
v_reusejp_2182_:
{
return v___x_2183_;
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
lean_dec(v_a_2143_);
lean_dec_ref(v_e_2074_);
lean_dec_ref(v_params_2072_);
goto v___jp_2137_;
}
}
else
{
lean_dec_ref(v___x_2140_);
lean_dec_ref(v_e_2074_);
lean_dec_ref(v_params_2072_);
goto v___jp_2137_;
}
v___jp_2137_:
{
lean_object* v___x_2138_; lean_object* v___x_2139_; 
v___x_2138_ = lean_box(0);
v___x_2139_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2139_, 0, v___x_2138_);
return v___x_2139_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_getProjectedExpr___boxed(lean_object* v_ctor_2189_, lean_object* v_induct_2190_, lean_object* v_params_2191_, lean_object* v_idx_2192_, lean_object* v_e_2193_, lean_object* v_x_x3f_2194_, lean_object* v_a_2195_, lean_object* v_a_2196_, lean_object* v_a_2197_, lean_object* v_a_2198_, lean_object* v_a_2199_){
_start:
{
lean_object* v_res_2200_; 
v_res_2200_ = l___private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_getProjectedExpr(v_ctor_2189_, v_induct_2190_, v_params_2191_, v_idx_2192_, v_e_2193_, v_x_x3f_2194_, v_a_2195_, v_a_2196_, v_a_2197_, v_a_2198_);
lean_dec(v_a_2198_);
lean_dec_ref(v_a_2197_);
lean_dec(v_a_2196_);
lean_dec_ref(v_a_2195_);
lean_dec(v_x_x3f_2194_);
lean_dec(v_idx_2192_);
lean_dec(v_induct_2190_);
lean_dec(v_ctor_2189_);
return v_res_2200_;
}
}
LEAN_EXPORT lean_object* l_Lean_isCtor_x3f___at___00Lean_Meta_etaStruct_x3f_spec__0(lean_object* v_constName_2201_, lean_object* v___y_2202_, lean_object* v___y_2203_, lean_object* v___y_2204_, lean_object* v___y_2205_){
_start:
{
lean_object* v___x_2207_; lean_object* v_env_2208_; uint8_t v___x_2212_; lean_object* v___x_2213_; 
v___x_2207_ = lean_st_ref_get(v___y_2205_);
v_env_2208_ = lean_ctor_get(v___x_2207_, 0);
lean_inc_ref(v_env_2208_);
lean_dec(v___x_2207_);
v___x_2212_ = 0;
v___x_2213_ = l_Lean_Environment_findAsync_x3f(v_env_2208_, v_constName_2201_, v___x_2212_);
if (lean_obj_tag(v___x_2213_) == 1)
{
lean_object* v_val_2214_; lean_object* v___x_2216_; uint8_t v_isShared_2217_; uint8_t v_isSharedCheck_2233_; 
v_val_2214_ = lean_ctor_get(v___x_2213_, 0);
v_isSharedCheck_2233_ = !lean_is_exclusive(v___x_2213_);
if (v_isSharedCheck_2233_ == 0)
{
v___x_2216_ = v___x_2213_;
v_isShared_2217_ = v_isSharedCheck_2233_;
goto v_resetjp_2215_;
}
else
{
lean_inc(v_val_2214_);
lean_dec(v___x_2213_);
v___x_2216_ = lean_box(0);
v_isShared_2217_ = v_isSharedCheck_2233_;
goto v_resetjp_2215_;
}
v_resetjp_2215_:
{
uint8_t v_kind_2218_; 
v_kind_2218_ = lean_ctor_get_uint8(v_val_2214_, sizeof(void*)*3);
if (v_kind_2218_ == 6)
{
lean_object* v___x_2219_; 
v___x_2219_ = l_Lean_AsyncConstantInfo_toConstantInfo(v_val_2214_);
if (lean_obj_tag(v___x_2219_) == 6)
{
lean_object* v_val_2220_; lean_object* v___x_2222_; uint8_t v_isShared_2223_; uint8_t v_isSharedCheck_2230_; 
v_val_2220_ = lean_ctor_get(v___x_2219_, 0);
v_isSharedCheck_2230_ = !lean_is_exclusive(v___x_2219_);
if (v_isSharedCheck_2230_ == 0)
{
v___x_2222_ = v___x_2219_;
v_isShared_2223_ = v_isSharedCheck_2230_;
goto v_resetjp_2221_;
}
else
{
lean_inc(v_val_2220_);
lean_dec(v___x_2219_);
v___x_2222_ = lean_box(0);
v_isShared_2223_ = v_isSharedCheck_2230_;
goto v_resetjp_2221_;
}
v_resetjp_2221_:
{
lean_object* v___x_2225_; 
if (v_isShared_2217_ == 0)
{
lean_ctor_set(v___x_2216_, 0, v_val_2220_);
v___x_2225_ = v___x_2216_;
goto v_reusejp_2224_;
}
else
{
lean_object* v_reuseFailAlloc_2229_; 
v_reuseFailAlloc_2229_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2229_, 0, v_val_2220_);
v___x_2225_ = v_reuseFailAlloc_2229_;
goto v_reusejp_2224_;
}
v_reusejp_2224_:
{
lean_object* v___x_2227_; 
if (v_isShared_2223_ == 0)
{
lean_ctor_set_tag(v___x_2222_, 0);
lean_ctor_set(v___x_2222_, 0, v___x_2225_);
v___x_2227_ = v___x_2222_;
goto v_reusejp_2226_;
}
else
{
lean_object* v_reuseFailAlloc_2228_; 
v_reuseFailAlloc_2228_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2228_, 0, v___x_2225_);
v___x_2227_ = v_reuseFailAlloc_2228_;
goto v_reusejp_2226_;
}
v_reusejp_2226_:
{
return v___x_2227_;
}
}
}
}
else
{
lean_object* v___x_2231_; lean_object* v___x_2232_; 
lean_dec_ref(v___x_2219_);
lean_del_object(v___x_2216_);
v___x_2231_ = lean_obj_once(&l_Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1___closed__5, &l_Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1___closed__5_once, _init_l_Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1___closed__5);
v___x_2232_ = l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkProjections_spec__1_spec__1(v___x_2231_, v___y_2202_, v___y_2203_, v___y_2204_, v___y_2205_);
return v___x_2232_;
}
}
else
{
lean_del_object(v___x_2216_);
lean_dec(v_val_2214_);
goto v___jp_2209_;
}
}
}
else
{
lean_dec(v___x_2213_);
goto v___jp_2209_;
}
v___jp_2209_:
{
lean_object* v___x_2210_; lean_object* v___x_2211_; 
v___x_2210_ = lean_box(0);
v___x_2211_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2211_, 0, v___x_2210_);
return v___x_2211_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_isCtor_x3f___at___00Lean_Meta_etaStruct_x3f_spec__0___boxed(lean_object* v_constName_2234_, lean_object* v___y_2235_, lean_object* v___y_2236_, lean_object* v___y_2237_, lean_object* v___y_2238_, lean_object* v___y_2239_){
_start:
{
lean_object* v_res_2240_; 
v_res_2240_ = l_Lean_isCtor_x3f___at___00Lean_Meta_etaStruct_x3f_spec__0(v_constName_2234_, v___y_2235_, v___y_2236_, v___y_2237_, v___y_2238_);
lean_dec(v___y_2238_);
lean_dec_ref(v___y_2237_);
lean_dec(v___y_2236_);
lean_dec_ref(v___y_2235_);
return v_res_2240_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_etaStruct_x3f_spec__1___redArg___usize(size_t v_upperBound_2249_, size_t v___x_2250_, lean_object* v___x_2251_, lean_object* v_declName_2252_, lean_object* v___x_2253_, lean_object* v___x_2254_, lean_object* v_a_2255_, lean_object* v_val_2256_, size_t v_a_2257_, lean_object* v_b_2258_, lean_object* v___y_2259_, lean_object* v___y_2260_, lean_object* v___y_2261_, lean_object* v___y_2262_){
_start:
{
lean_object* v_a_2264_; uint8_t v___x_2265_; 
v_a_2264_ = lean_usize_to_nat(v_a_2257_);
v___x_2265_ = lean_usize_dec_lt(v_a_2257_, v_upperBound_2249_);
if (v___x_2265_ == 0)
{
lean_object* v___x_2266_; 
lean_dec(v_a_2264_);
lean_dec_ref(v___x_2254_);
v___x_2266_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2266_, 0, v_b_2258_);
return v___x_2266_;
}
else
{
lean_object* v___x_2267_; lean_object* v___x_2268_; lean_object* v___x_2269_; lean_object* v___x_2270_; lean_object* v___x_2271_; lean_object* v___x_2272_; 
lean_dec_ref(v_b_2258_);
v___x_2267_ = lean_usize_to_nat(v___x_2250_);
v___x_2268_ = l_Lean_instInhabitedExpr;
v___x_2269_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_etaStruct_x3f_spec__1___redArg___usize___closed__0));
v___x_2270_ = lean_nat_add(v___x_2267_, v_a_2264_);
lean_dec(v___x_2267_);
v___x_2271_ = lean_array_get_borrowed(v___x_2268_, v___x_2251_, v___x_2270_);
lean_dec(v___x_2270_);
lean_inc(v___x_2271_);
lean_inc_ref(v___x_2254_);
v___x_2272_ = l___private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_getProjectedExpr(v_declName_2252_, v___x_2253_, v___x_2254_, v_a_2264_, v___x_2271_, v_a_2255_, v___y_2259_, v___y_2260_, v___y_2261_, v___y_2262_);
lean_dec(v_a_2264_);
if (lean_obj_tag(v___x_2272_) == 0)
{
lean_object* v_a_2273_; lean_object* v___x_2275_; uint8_t v_isShared_2276_; uint8_t v_isSharedCheck_2290_; 
v_a_2273_ = lean_ctor_get(v___x_2272_, 0);
v_isSharedCheck_2290_ = !lean_is_exclusive(v___x_2272_);
if (v_isSharedCheck_2290_ == 0)
{
v___x_2275_ = v___x_2272_;
v_isShared_2276_ = v_isSharedCheck_2290_;
goto v_resetjp_2274_;
}
else
{
lean_inc(v_a_2273_);
lean_dec(v___x_2272_);
v___x_2275_ = lean_box(0);
v_isShared_2276_ = v_isSharedCheck_2290_;
goto v_resetjp_2274_;
}
v_resetjp_2274_:
{
if (lean_obj_tag(v_a_2273_) == 1)
{
lean_object* v_val_2277_; uint8_t v___x_2278_; 
v_val_2277_ = lean_ctor_get(v_a_2273_, 0);
lean_inc(v_val_2277_);
lean_dec_ref_known(v_a_2273_, 1);
v___x_2278_ = lean_expr_eqv(v_val_2277_, v_val_2256_);
lean_dec(v_val_2277_);
if (v___x_2278_ == 0)
{
lean_object* v___x_2279_; lean_object* v___x_2281_; 
lean_dec_ref(v___x_2254_);
v___x_2279_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_etaStruct_x3f_spec__1___redArg___usize___closed__2));
if (v_isShared_2276_ == 0)
{
lean_ctor_set(v___x_2275_, 0, v___x_2279_);
v___x_2281_ = v___x_2275_;
goto v_reusejp_2280_;
}
else
{
lean_object* v_reuseFailAlloc_2282_; 
v_reuseFailAlloc_2282_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2282_, 0, v___x_2279_);
v___x_2281_ = v_reuseFailAlloc_2282_;
goto v_reusejp_2280_;
}
v_reusejp_2280_:
{
return v___x_2281_;
}
}
else
{
size_t v___x_2283_; size_t v___x_2284_; 
lean_del_object(v___x_2275_);
v___x_2283_ = ((size_t)1ULL);
v___x_2284_ = lean_usize_add(v_a_2257_, v___x_2283_);
v_a_2257_ = v___x_2284_;
v_b_2258_ = v___x_2269_;
goto _start;
}
}
else
{
lean_object* v___x_2286_; lean_object* v___x_2288_; 
lean_dec(v_a_2273_);
lean_dec_ref(v___x_2254_);
v___x_2286_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_etaStruct_x3f_spec__1___redArg___usize___closed__2));
if (v_isShared_2276_ == 0)
{
lean_ctor_set(v___x_2275_, 0, v___x_2286_);
v___x_2288_ = v___x_2275_;
goto v_reusejp_2287_;
}
else
{
lean_object* v_reuseFailAlloc_2289_; 
v_reuseFailAlloc_2289_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2289_, 0, v___x_2286_);
v___x_2288_ = v_reuseFailAlloc_2289_;
goto v_reusejp_2287_;
}
v_reusejp_2287_:
{
return v___x_2288_;
}
}
}
}
else
{
lean_object* v_a_2291_; lean_object* v___x_2293_; uint8_t v_isShared_2294_; uint8_t v_isSharedCheck_2298_; 
lean_dec_ref(v___x_2254_);
v_a_2291_ = lean_ctor_get(v___x_2272_, 0);
v_isSharedCheck_2298_ = !lean_is_exclusive(v___x_2272_);
if (v_isSharedCheck_2298_ == 0)
{
v___x_2293_ = v___x_2272_;
v_isShared_2294_ = v_isSharedCheck_2298_;
goto v_resetjp_2292_;
}
else
{
lean_inc(v_a_2291_);
lean_dec(v___x_2272_);
v___x_2293_ = lean_box(0);
v_isShared_2294_ = v_isSharedCheck_2298_;
goto v_resetjp_2292_;
}
v_resetjp_2292_:
{
lean_object* v___x_2296_; 
if (v_isShared_2294_ == 0)
{
v___x_2296_ = v___x_2293_;
goto v_reusejp_2295_;
}
else
{
lean_object* v_reuseFailAlloc_2297_; 
v_reuseFailAlloc_2297_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2297_, 0, v_a_2291_);
v___x_2296_ = v_reuseFailAlloc_2297_;
goto v_reusejp_2295_;
}
v_reusejp_2295_:
{
return v___x_2296_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_etaStruct_x3f_spec__1___redArg(lean_object* v_upperBound_2299_, lean_object* v___x_2300_, lean_object* v___x_2301_, lean_object* v_declName_2302_, lean_object* v___x_2303_, lean_object* v___x_2304_, lean_object* v_a_2305_, lean_object* v_val_2306_, lean_object* v_a_2307_, lean_object* v_b_2308_, lean_object* v___y_2309_, lean_object* v___y_2310_, lean_object* v___y_2311_, lean_object* v___y_2312_){
_start:
{
uint8_t v___x_2348_; 
v___x_2348_ = lean_is_scalar(v_upperBound_2299_);
if (v___x_2348_ == 0)
{
goto v___jp_2314_;
}
else
{
uint8_t v___x_2349_; 
v___x_2349_ = lean_is_scalar(v___x_2300_);
if (v___x_2349_ == 0)
{
goto v___jp_2314_;
}
else
{
uint8_t v___x_2350_; 
v___x_2350_ = lean_is_scalar(v_a_2307_);
if (v___x_2350_ == 0)
{
goto v___jp_2314_;
}
else
{
size_t v___x_2351_; size_t v___x_2352_; size_t v___x_2353_; lean_object* v___x_2354_; 
v___x_2351_ = lean_usize_of_nat(v_upperBound_2299_);
v___x_2352_ = lean_usize_of_nat(v___x_2300_);
v___x_2353_ = lean_usize_of_nat(v_a_2307_);
lean_dec(v_a_2307_);
v___x_2354_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_etaStruct_x3f_spec__1___redArg___usize(v___x_2351_, v___x_2352_, v___x_2301_, v_declName_2302_, v___x_2303_, v___x_2304_, v_a_2305_, v_val_2306_, v___x_2353_, v_b_2308_, v___y_2309_, v___y_2310_, v___y_2311_, v___y_2312_);
return v___x_2354_;
}
}
}
v___jp_2314_:
{
uint8_t v___x_2315_; 
v___x_2315_ = lean_nat_dec_lt(v_a_2307_, v_upperBound_2299_);
if (v___x_2315_ == 0)
{
lean_object* v___x_2316_; 
lean_dec(v_a_2307_);
lean_dec_ref(v___x_2304_);
v___x_2316_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2316_, 0, v_b_2308_);
return v___x_2316_;
}
else
{
lean_object* v___x_2317_; lean_object* v___x_2318_; lean_object* v___x_2319_; lean_object* v___x_2320_; lean_object* v___x_2321_; 
lean_dec_ref(v_b_2308_);
v___x_2317_ = l_Lean_instInhabitedExpr;
v___x_2318_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_etaStruct_x3f_spec__1___redArg___usize___closed__0));
v___x_2319_ = lean_nat_add(v___x_2300_, v_a_2307_);
v___x_2320_ = lean_array_get_borrowed(v___x_2317_, v___x_2301_, v___x_2319_);
lean_dec(v___x_2319_);
lean_inc(v___x_2320_);
lean_inc_ref(v___x_2304_);
v___x_2321_ = l___private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_getProjectedExpr(v_declName_2302_, v___x_2303_, v___x_2304_, v_a_2307_, v___x_2320_, v_a_2305_, v___y_2309_, v___y_2310_, v___y_2311_, v___y_2312_);
if (lean_obj_tag(v___x_2321_) == 0)
{
lean_object* v_a_2322_; lean_object* v___x_2324_; uint8_t v_isShared_2325_; uint8_t v_isSharedCheck_2339_; 
v_a_2322_ = lean_ctor_get(v___x_2321_, 0);
v_isSharedCheck_2339_ = !lean_is_exclusive(v___x_2321_);
if (v_isSharedCheck_2339_ == 0)
{
v___x_2324_ = v___x_2321_;
v_isShared_2325_ = v_isSharedCheck_2339_;
goto v_resetjp_2323_;
}
else
{
lean_inc(v_a_2322_);
lean_dec(v___x_2321_);
v___x_2324_ = lean_box(0);
v_isShared_2325_ = v_isSharedCheck_2339_;
goto v_resetjp_2323_;
}
v_resetjp_2323_:
{
if (lean_obj_tag(v_a_2322_) == 1)
{
lean_object* v_val_2326_; uint8_t v___x_2327_; 
v_val_2326_ = lean_ctor_get(v_a_2322_, 0);
lean_inc(v_val_2326_);
lean_dec_ref_known(v_a_2322_, 1);
v___x_2327_ = lean_expr_eqv(v_val_2326_, v_val_2306_);
lean_dec(v_val_2326_);
if (v___x_2327_ == 0)
{
lean_object* v___x_2328_; lean_object* v___x_2330_; 
lean_dec(v_a_2307_);
lean_dec_ref(v___x_2304_);
v___x_2328_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_etaStruct_x3f_spec__1___redArg___usize___closed__2));
if (v_isShared_2325_ == 0)
{
lean_ctor_set(v___x_2324_, 0, v___x_2328_);
v___x_2330_ = v___x_2324_;
goto v_reusejp_2329_;
}
else
{
lean_object* v_reuseFailAlloc_2331_; 
v_reuseFailAlloc_2331_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2331_, 0, v___x_2328_);
v___x_2330_ = v_reuseFailAlloc_2331_;
goto v_reusejp_2329_;
}
v_reusejp_2329_:
{
return v___x_2330_;
}
}
else
{
lean_object* v___x_2332_; lean_object* v___x_2333_; 
lean_del_object(v___x_2324_);
v___x_2332_ = lean_unsigned_to_nat(1u);
v___x_2333_ = lean_nat_add(v_a_2307_, v___x_2332_);
lean_dec(v_a_2307_);
v_a_2307_ = v___x_2333_;
v_b_2308_ = v___x_2318_;
goto _start;
}
}
else
{
lean_object* v___x_2335_; lean_object* v___x_2337_; 
lean_dec(v_a_2322_);
lean_dec(v_a_2307_);
lean_dec_ref(v___x_2304_);
v___x_2335_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_etaStruct_x3f_spec__1___redArg___usize___closed__2));
if (v_isShared_2325_ == 0)
{
lean_ctor_set(v___x_2324_, 0, v___x_2335_);
v___x_2337_ = v___x_2324_;
goto v_reusejp_2336_;
}
else
{
lean_object* v_reuseFailAlloc_2338_; 
v_reuseFailAlloc_2338_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2338_, 0, v___x_2335_);
v___x_2337_ = v_reuseFailAlloc_2338_;
goto v_reusejp_2336_;
}
v_reusejp_2336_:
{
return v___x_2337_;
}
}
}
}
else
{
lean_object* v_a_2340_; lean_object* v___x_2342_; uint8_t v_isShared_2343_; uint8_t v_isSharedCheck_2347_; 
lean_dec(v_a_2307_);
lean_dec_ref(v___x_2304_);
v_a_2340_ = lean_ctor_get(v___x_2321_, 0);
v_isSharedCheck_2347_ = !lean_is_exclusive(v___x_2321_);
if (v_isSharedCheck_2347_ == 0)
{
v___x_2342_ = v___x_2321_;
v_isShared_2343_ = v_isSharedCheck_2347_;
goto v_resetjp_2341_;
}
else
{
lean_inc(v_a_2340_);
lean_dec(v___x_2321_);
v___x_2342_ = lean_box(0);
v_isShared_2343_ = v_isSharedCheck_2347_;
goto v_resetjp_2341_;
}
v_resetjp_2341_:
{
lean_object* v___x_2345_; 
if (v_isShared_2343_ == 0)
{
v___x_2345_ = v___x_2342_;
goto v_reusejp_2344_;
}
else
{
lean_object* v_reuseFailAlloc_2346_; 
v_reuseFailAlloc_2346_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2346_, 0, v_a_2340_);
v___x_2345_ = v_reuseFailAlloc_2346_;
goto v_reusejp_2344_;
}
v_reusejp_2344_:
{
return v___x_2345_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_etaStruct_x3f_spec__1___redArg___usize___boxed(lean_object* v_upperBound_2355_, lean_object* v___x_2356_, lean_object* v___x_2357_, lean_object* v_declName_2358_, lean_object* v___x_2359_, lean_object* v___x_2360_, lean_object* v_a_2361_, lean_object* v_val_2362_, lean_object* v_a_2363_, lean_object* v_b_2364_, lean_object* v___y_2365_, lean_object* v___y_2366_, lean_object* v___y_2367_, lean_object* v___y_2368_, lean_object* v___y_2369_){
_start:
{
size_t v_upperBound_4147__boxed_2370_; size_t v___x_4148__boxed_2371_; size_t v_a_boxed_2372_; lean_object* v_res_2373_; 
v_upperBound_4147__boxed_2370_ = lean_unbox_usize(v_upperBound_2355_);
lean_dec(v_upperBound_2355_);
v___x_4148__boxed_2371_ = lean_unbox_usize(v___x_2356_);
lean_dec(v___x_2356_);
v_a_boxed_2372_ = lean_unbox_usize(v_a_2363_);
lean_dec(v_a_2363_);
v_res_2373_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_etaStruct_x3f_spec__1___redArg___usize(v_upperBound_4147__boxed_2370_, v___x_4148__boxed_2371_, v___x_2357_, v_declName_2358_, v___x_2359_, v___x_2360_, v_a_2361_, v_val_2362_, v_a_boxed_2372_, v_b_2364_, v___y_2365_, v___y_2366_, v___y_2367_, v___y_2368_);
lean_dec(v___y_2368_);
lean_dec_ref(v___y_2367_);
lean_dec(v___y_2366_);
lean_dec_ref(v___y_2365_);
lean_dec_ref(v_val_2362_);
lean_dec(v_a_2361_);
lean_dec(v___x_2359_);
lean_dec(v_declName_2358_);
lean_dec_ref(v___x_2357_);
return v_res_2373_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_etaStruct_x3f_spec__1___redArg___boxed(lean_object* v_upperBound_2374_, lean_object* v___x_2375_, lean_object* v___x_2376_, lean_object* v_declName_2377_, lean_object* v___x_2378_, lean_object* v___x_2379_, lean_object* v_a_2380_, lean_object* v_val_2381_, lean_object* v_a_2382_, lean_object* v_b_2383_, lean_object* v___y_2384_, lean_object* v___y_2385_, lean_object* v___y_2386_, lean_object* v___y_2387_, lean_object* v___y_2388_){
_start:
{
lean_object* v_res_2389_; 
v_res_2389_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_etaStruct_x3f_spec__1___redArg(v_upperBound_2374_, v___x_2375_, v___x_2376_, v_declName_2377_, v___x_2378_, v___x_2379_, v_a_2380_, v_val_2381_, v_a_2382_, v_b_2383_, v___y_2384_, v___y_2385_, v___y_2386_, v___y_2387_);
lean_dec(v___y_2387_);
lean_dec_ref(v___y_2386_);
lean_dec(v___y_2385_);
lean_dec_ref(v___y_2384_);
lean_dec_ref(v_val_2381_);
lean_dec(v_a_2380_);
lean_dec(v___x_2378_);
lean_dec(v_declName_2377_);
lean_dec_ref(v___x_2376_);
lean_dec(v___x_2375_);
lean_dec(v_upperBound_2374_);
return v_res_2389_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_etaStruct_x3f(lean_object* v_e_2390_, lean_object* v_p_2391_, lean_object* v_a_2392_, lean_object* v_a_2393_, lean_object* v_a_2394_, lean_object* v_a_2395_){
_start:
{
lean_object* v___x_2397_; 
v___x_2397_ = l_Lean_Expr_getAppFn(v_e_2390_);
if (lean_obj_tag(v___x_2397_) == 4)
{
lean_object* v_declName_2398_; lean_object* v___x_2399_; lean_object* v___x_2400_; 
v_declName_2398_ = lean_ctor_get(v___x_2397_, 0);
lean_inc_n(v_declName_2398_, 2);
lean_dec_ref_known(v___x_2397_, 2);
v___x_2399_ = l_Lean_instInhabitedExpr;
v___x_2400_ = l_Lean_isCtor_x3f___at___00Lean_Meta_etaStruct_x3f_spec__0(v_declName_2398_, v_a_2392_, v_a_2393_, v_a_2394_, v_a_2395_);
if (lean_obj_tag(v___x_2400_) == 0)
{
lean_object* v_a_2401_; lean_object* v___x_2403_; uint8_t v_isShared_2404_; uint8_t v_isSharedCheck_2470_; 
v_a_2401_ = lean_ctor_get(v___x_2400_, 0);
v_isSharedCheck_2470_ = !lean_is_exclusive(v___x_2400_);
if (v_isSharedCheck_2470_ == 0)
{
v___x_2403_ = v___x_2400_;
v_isShared_2404_ = v_isSharedCheck_2470_;
goto v_resetjp_2402_;
}
else
{
lean_inc(v_a_2401_);
lean_dec(v___x_2400_);
v___x_2403_ = lean_box(0);
v_isShared_2404_ = v_isSharedCheck_2470_;
goto v_resetjp_2402_;
}
v_resetjp_2402_:
{
if (lean_obj_tag(v_a_2401_) == 1)
{
lean_object* v_val_2405_; lean_object* v_induct_2406_; lean_object* v_numParams_2407_; lean_object* v_numFields_2408_; lean_object* v___x_2409_; uint8_t v___x_2410_; 
v_val_2405_ = lean_ctor_get(v_a_2401_, 0);
lean_inc(v_val_2405_);
lean_dec_ref_known(v_a_2401_, 1);
v_induct_2406_ = lean_ctor_get(v_val_2405_, 1);
lean_inc_n(v_induct_2406_, 2);
v_numParams_2407_ = lean_ctor_get(v_val_2405_, 3);
lean_inc(v_numParams_2407_);
v_numFields_2408_ = lean_ctor_get(v_val_2405_, 4);
lean_inc(v_numFields_2408_);
lean_dec(v_val_2405_);
v___x_2409_ = lean_apply_1(v_p_2391_, v_induct_2406_);
v___x_2410_ = lean_unbox(v___x_2409_);
if (v___x_2410_ == 0)
{
lean_object* v___x_2411_; lean_object* v___x_2413_; 
lean_dec(v_numFields_2408_);
lean_dec(v_numParams_2407_);
lean_dec(v_induct_2406_);
lean_dec(v_declName_2398_);
lean_dec_ref(v_e_2390_);
v___x_2411_ = lean_box(0);
if (v_isShared_2404_ == 0)
{
lean_ctor_set(v___x_2403_, 0, v___x_2411_);
v___x_2413_ = v___x_2403_;
goto v_reusejp_2412_;
}
else
{
lean_object* v_reuseFailAlloc_2414_; 
v_reuseFailAlloc_2414_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2414_, 0, v___x_2411_);
v___x_2413_ = v_reuseFailAlloc_2414_;
goto v_reusejp_2412_;
}
v_reusejp_2412_:
{
return v___x_2413_;
}
}
else
{
lean_object* v___x_2420_; uint8_t v___x_2421_; 
v___x_2420_ = lean_unsigned_to_nat(0u);
v___x_2421_ = lean_nat_dec_lt(v___x_2420_, v_numFields_2408_);
if (v___x_2421_ == 0)
{
lean_dec(v_numFields_2408_);
lean_dec(v_numParams_2407_);
lean_dec(v_induct_2406_);
lean_dec(v_declName_2398_);
lean_dec_ref(v_e_2390_);
goto v___jp_2415_;
}
else
{
lean_object* v___x_2422_; lean_object* v___x_2423_; uint8_t v___x_2424_; 
v___x_2422_ = l_Lean_Expr_getAppNumArgs(v_e_2390_);
v___x_2423_ = lean_nat_add(v_numParams_2407_, v_numFields_2408_);
v___x_2424_ = lean_nat_dec_eq(v___x_2422_, v___x_2423_);
lean_dec(v___x_2423_);
if (v___x_2424_ == 0)
{
lean_dec(v___x_2422_);
lean_dec(v_numFields_2408_);
lean_dec(v_numParams_2407_);
lean_dec(v_induct_2406_);
lean_dec(v_declName_2398_);
lean_dec_ref(v_e_2390_);
goto v___jp_2415_;
}
else
{
lean_object* v_dummy_2425_; lean_object* v___x_2426_; lean_object* v___x_2427_; lean_object* v___x_2428_; lean_object* v___x_2429_; lean_object* v___x_2430_; lean_object* v___x_2431_; lean_object* v___x_2432_; lean_object* v___x_2433_; 
lean_del_object(v___x_2403_);
v_dummy_2425_ = lean_obj_once(&l___private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_getProjectedExpr___closed__0, &l___private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_getProjectedExpr___closed__0_once, _init_l___private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_getProjectedExpr___closed__0);
lean_inc(v___x_2422_);
v___x_2426_ = lean_mk_array(v___x_2422_, v_dummy_2425_);
v___x_2427_ = lean_unsigned_to_nat(1u);
v___x_2428_ = lean_nat_sub(v___x_2422_, v___x_2427_);
lean_dec(v___x_2422_);
v___x_2429_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(v_e_2390_, v___x_2426_, v___x_2428_);
lean_inc(v_numParams_2407_);
v___x_2430_ = l_Array_extract___redArg(v___x_2429_, v___x_2420_, v_numParams_2407_);
v___x_2431_ = lean_array_get_borrowed(v___x_2399_, v___x_2429_, v_numParams_2407_);
v___x_2432_ = lean_box(0);
lean_inc(v___x_2431_);
lean_inc_ref(v___x_2430_);
v___x_2433_ = l___private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_getProjectedExpr(v_declName_2398_, v_induct_2406_, v___x_2430_, v___x_2420_, v___x_2431_, v___x_2432_, v_a_2392_, v_a_2393_, v_a_2394_, v_a_2395_);
if (lean_obj_tag(v___x_2433_) == 0)
{
lean_object* v_a_2434_; lean_object* v___x_2436_; uint8_t v_isShared_2437_; uint8_t v_isSharedCheck_2465_; 
v_a_2434_ = lean_ctor_get(v___x_2433_, 0);
v_isSharedCheck_2465_ = !lean_is_exclusive(v___x_2433_);
if (v_isSharedCheck_2465_ == 0)
{
v___x_2436_ = v___x_2433_;
v_isShared_2437_ = v_isSharedCheck_2465_;
goto v_resetjp_2435_;
}
else
{
lean_inc(v_a_2434_);
lean_dec(v___x_2433_);
v___x_2436_ = lean_box(0);
v_isShared_2437_ = v_isSharedCheck_2465_;
goto v_resetjp_2435_;
}
v_resetjp_2435_:
{
if (lean_obj_tag(v_a_2434_) == 1)
{
lean_object* v_val_2438_; lean_object* v___x_2439_; lean_object* v___x_2440_; 
lean_del_object(v___x_2436_);
v_val_2438_ = lean_ctor_get(v_a_2434_, 0);
v___x_2439_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_etaStruct_x3f_spec__1___redArg___usize___closed__0));
v___x_2440_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_etaStruct_x3f_spec__1___redArg(v_numFields_2408_, v_numParams_2407_, v___x_2429_, v_declName_2398_, v_induct_2406_, v___x_2430_, v_a_2434_, v_val_2438_, v___x_2427_, v___x_2439_, v_a_2392_, v_a_2393_, v_a_2394_, v_a_2395_);
lean_dec(v_induct_2406_);
lean_dec(v_declName_2398_);
lean_dec_ref(v___x_2429_);
lean_dec(v_numParams_2407_);
lean_dec(v_numFields_2408_);
if (lean_obj_tag(v___x_2440_) == 0)
{
lean_object* v_a_2441_; lean_object* v___x_2443_; uint8_t v_isShared_2444_; uint8_t v_isSharedCheck_2453_; 
v_a_2441_ = lean_ctor_get(v___x_2440_, 0);
v_isSharedCheck_2453_ = !lean_is_exclusive(v___x_2440_);
if (v_isSharedCheck_2453_ == 0)
{
v___x_2443_ = v___x_2440_;
v_isShared_2444_ = v_isSharedCheck_2453_;
goto v_resetjp_2442_;
}
else
{
lean_inc(v_a_2441_);
lean_dec(v___x_2440_);
v___x_2443_ = lean_box(0);
v_isShared_2444_ = v_isSharedCheck_2453_;
goto v_resetjp_2442_;
}
v_resetjp_2442_:
{
lean_object* v_fst_2445_; 
v_fst_2445_ = lean_ctor_get(v_a_2441_, 0);
lean_inc(v_fst_2445_);
lean_dec(v_a_2441_);
if (lean_obj_tag(v_fst_2445_) == 0)
{
lean_object* v___x_2447_; 
if (v_isShared_2444_ == 0)
{
lean_ctor_set(v___x_2443_, 0, v_a_2434_);
v___x_2447_ = v___x_2443_;
goto v_reusejp_2446_;
}
else
{
lean_object* v_reuseFailAlloc_2448_; 
v_reuseFailAlloc_2448_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2448_, 0, v_a_2434_);
v___x_2447_ = v_reuseFailAlloc_2448_;
goto v_reusejp_2446_;
}
v_reusejp_2446_:
{
return v___x_2447_;
}
}
else
{
lean_object* v_val_2449_; lean_object* v___x_2451_; 
lean_dec_ref_known(v_a_2434_, 1);
v_val_2449_ = lean_ctor_get(v_fst_2445_, 0);
lean_inc(v_val_2449_);
lean_dec_ref_known(v_fst_2445_, 1);
if (v_isShared_2444_ == 0)
{
lean_ctor_set(v___x_2443_, 0, v_val_2449_);
v___x_2451_ = v___x_2443_;
goto v_reusejp_2450_;
}
else
{
lean_object* v_reuseFailAlloc_2452_; 
v_reuseFailAlloc_2452_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2452_, 0, v_val_2449_);
v___x_2451_ = v_reuseFailAlloc_2452_;
goto v_reusejp_2450_;
}
v_reusejp_2450_:
{
return v___x_2451_;
}
}
}
}
else
{
lean_object* v_a_2454_; lean_object* v___x_2456_; uint8_t v_isShared_2457_; uint8_t v_isSharedCheck_2461_; 
lean_dec_ref_known(v_a_2434_, 1);
v_a_2454_ = lean_ctor_get(v___x_2440_, 0);
v_isSharedCheck_2461_ = !lean_is_exclusive(v___x_2440_);
if (v_isSharedCheck_2461_ == 0)
{
v___x_2456_ = v___x_2440_;
v_isShared_2457_ = v_isSharedCheck_2461_;
goto v_resetjp_2455_;
}
else
{
lean_inc(v_a_2454_);
lean_dec(v___x_2440_);
v___x_2456_ = lean_box(0);
v_isShared_2457_ = v_isSharedCheck_2461_;
goto v_resetjp_2455_;
}
v_resetjp_2455_:
{
lean_object* v___x_2459_; 
if (v_isShared_2457_ == 0)
{
v___x_2459_ = v___x_2456_;
goto v_reusejp_2458_;
}
else
{
lean_object* v_reuseFailAlloc_2460_; 
v_reuseFailAlloc_2460_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2460_, 0, v_a_2454_);
v___x_2459_ = v_reuseFailAlloc_2460_;
goto v_reusejp_2458_;
}
v_reusejp_2458_:
{
return v___x_2459_;
}
}
}
}
else
{
lean_object* v___x_2463_; 
lean_dec(v_a_2434_);
lean_dec_ref(v___x_2430_);
lean_dec_ref(v___x_2429_);
lean_dec(v_numFields_2408_);
lean_dec(v_numParams_2407_);
lean_dec(v_induct_2406_);
lean_dec(v_declName_2398_);
if (v_isShared_2437_ == 0)
{
lean_ctor_set(v___x_2436_, 0, v___x_2432_);
v___x_2463_ = v___x_2436_;
goto v_reusejp_2462_;
}
else
{
lean_object* v_reuseFailAlloc_2464_; 
v_reuseFailAlloc_2464_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2464_, 0, v___x_2432_);
v___x_2463_ = v_reuseFailAlloc_2464_;
goto v_reusejp_2462_;
}
v_reusejp_2462_:
{
return v___x_2463_;
}
}
}
}
else
{
lean_dec_ref(v___x_2430_);
lean_dec_ref(v___x_2429_);
lean_dec(v_numFields_2408_);
lean_dec(v_numParams_2407_);
lean_dec(v_induct_2406_);
lean_dec(v_declName_2398_);
return v___x_2433_;
}
}
}
v___jp_2415_:
{
lean_object* v___x_2416_; lean_object* v___x_2418_; 
v___x_2416_ = lean_box(0);
if (v_isShared_2404_ == 0)
{
lean_ctor_set(v___x_2403_, 0, v___x_2416_);
v___x_2418_ = v___x_2403_;
goto v_reusejp_2417_;
}
else
{
lean_object* v_reuseFailAlloc_2419_; 
v_reuseFailAlloc_2419_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2419_, 0, v___x_2416_);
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
else
{
lean_object* v___x_2466_; lean_object* v___x_2468_; 
lean_dec(v_a_2401_);
lean_dec(v_declName_2398_);
lean_dec_ref(v_p_2391_);
lean_dec_ref(v_e_2390_);
v___x_2466_ = lean_box(0);
if (v_isShared_2404_ == 0)
{
lean_ctor_set(v___x_2403_, 0, v___x_2466_);
v___x_2468_ = v___x_2403_;
goto v_reusejp_2467_;
}
else
{
lean_object* v_reuseFailAlloc_2469_; 
v_reuseFailAlloc_2469_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2469_, 0, v___x_2466_);
v___x_2468_ = v_reuseFailAlloc_2469_;
goto v_reusejp_2467_;
}
v_reusejp_2467_:
{
return v___x_2468_;
}
}
}
}
else
{
lean_object* v_a_2471_; lean_object* v___x_2473_; uint8_t v_isShared_2474_; uint8_t v_isSharedCheck_2478_; 
lean_dec(v_declName_2398_);
lean_dec_ref(v_p_2391_);
lean_dec_ref(v_e_2390_);
v_a_2471_ = lean_ctor_get(v___x_2400_, 0);
v_isSharedCheck_2478_ = !lean_is_exclusive(v___x_2400_);
if (v_isSharedCheck_2478_ == 0)
{
v___x_2473_ = v___x_2400_;
v_isShared_2474_ = v_isSharedCheck_2478_;
goto v_resetjp_2472_;
}
else
{
lean_inc(v_a_2471_);
lean_dec(v___x_2400_);
v___x_2473_ = lean_box(0);
v_isShared_2474_ = v_isSharedCheck_2478_;
goto v_resetjp_2472_;
}
v_resetjp_2472_:
{
lean_object* v___x_2476_; 
if (v_isShared_2474_ == 0)
{
v___x_2476_ = v___x_2473_;
goto v_reusejp_2475_;
}
else
{
lean_object* v_reuseFailAlloc_2477_; 
v_reuseFailAlloc_2477_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2477_, 0, v_a_2471_);
v___x_2476_ = v_reuseFailAlloc_2477_;
goto v_reusejp_2475_;
}
v_reusejp_2475_:
{
return v___x_2476_;
}
}
}
}
else
{
lean_object* v___x_2479_; lean_object* v___x_2480_; 
lean_dec_ref(v___x_2397_);
lean_dec_ref(v_p_2391_);
lean_dec_ref(v_e_2390_);
v___x_2479_ = lean_box(0);
v___x_2480_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2480_, 0, v___x_2479_);
return v___x_2480_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_etaStruct_x3f___boxed(lean_object* v_e_2481_, lean_object* v_p_2482_, lean_object* v_a_2483_, lean_object* v_a_2484_, lean_object* v_a_2485_, lean_object* v_a_2486_, lean_object* v_a_2487_){
_start:
{
lean_object* v_res_2488_; 
v_res_2488_ = l_Lean_Meta_etaStruct_x3f(v_e_2481_, v_p_2482_, v_a_2483_, v_a_2484_, v_a_2485_, v_a_2486_);
lean_dec(v_a_2486_);
lean_dec_ref(v_a_2485_);
lean_dec(v_a_2484_);
lean_dec_ref(v_a_2483_);
return v_res_2488_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_etaStruct_x3f_spec__1(lean_object* v_upperBound_2489_, lean_object* v___x_2490_, lean_object* v___x_2491_, lean_object* v_declName_2492_, lean_object* v___x_2493_, lean_object* v___x_2494_, lean_object* v_a_2495_, lean_object* v_val_2496_, lean_object* v_inst_2497_, lean_object* v_R_2498_, lean_object* v_a_2499_, lean_object* v_b_2500_, lean_object* v_c_2501_, lean_object* v___y_2502_, lean_object* v___y_2503_, lean_object* v___y_2504_, lean_object* v___y_2505_){
_start:
{
lean_object* v___x_2507_; 
v___x_2507_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_etaStruct_x3f_spec__1___redArg(v_upperBound_2489_, v___x_2490_, v___x_2491_, v_declName_2492_, v___x_2493_, v___x_2494_, v_a_2495_, v_val_2496_, v_a_2499_, v_b_2500_, v___y_2502_, v___y_2503_, v___y_2504_, v___y_2505_);
return v___x_2507_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_etaStruct_x3f_spec__1___boxed(lean_object** _args){
lean_object* v_upperBound_2508_ = _args[0];
lean_object* v___x_2509_ = _args[1];
lean_object* v___x_2510_ = _args[2];
lean_object* v_declName_2511_ = _args[3];
lean_object* v___x_2512_ = _args[4];
lean_object* v___x_2513_ = _args[5];
lean_object* v_a_2514_ = _args[6];
lean_object* v_val_2515_ = _args[7];
lean_object* v_inst_2516_ = _args[8];
lean_object* v_R_2517_ = _args[9];
lean_object* v_a_2518_ = _args[10];
lean_object* v_b_2519_ = _args[11];
lean_object* v_c_2520_ = _args[12];
lean_object* v___y_2521_ = _args[13];
lean_object* v___y_2522_ = _args[14];
lean_object* v___y_2523_ = _args[15];
lean_object* v___y_2524_ = _args[16];
lean_object* v___y_2525_ = _args[17];
_start:
{
lean_object* v_res_2526_; 
v_res_2526_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_etaStruct_x3f_spec__1(v_upperBound_2508_, v___x_2509_, v___x_2510_, v_declName_2511_, v___x_2512_, v___x_2513_, v_a_2514_, v_val_2515_, v_inst_2516_, v_R_2517_, v_a_2518_, v_b_2519_, v_c_2520_, v___y_2521_, v___y_2522_, v___y_2523_, v___y_2524_);
lean_dec(v___y_2524_);
lean_dec_ref(v___y_2523_);
lean_dec(v___y_2522_);
lean_dec_ref(v___y_2521_);
lean_dec_ref(v_val_2515_);
lean_dec(v_a_2514_);
lean_dec(v___x_2512_);
lean_dec(v_declName_2511_);
lean_dec_ref(v___x_2510_);
lean_dec(v___x_2509_);
lean_dec(v_upperBound_2508_);
return v_res_2526_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_etaStructReduce_spec__0___redArg(lean_object* v_e_2527_, lean_object* v___y_2528_){
_start:
{
uint8_t v___x_2530_; 
v___x_2530_ = l_Lean_Expr_hasMVar(v_e_2527_);
if (v___x_2530_ == 0)
{
lean_object* v___x_2531_; 
v___x_2531_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2531_, 0, v_e_2527_);
return v___x_2531_;
}
else
{
lean_object* v___x_2532_; lean_object* v_mctx_2533_; lean_object* v___x_2534_; lean_object* v_fst_2535_; lean_object* v_snd_2536_; lean_object* v___x_2537_; lean_object* v_cache_2538_; lean_object* v_zetaDeltaFVarIds_2539_; lean_object* v_postponed_2540_; lean_object* v_diag_2541_; lean_object* v___x_2543_; uint8_t v_isShared_2544_; uint8_t v_isSharedCheck_2550_; 
v___x_2532_ = lean_st_ref_get(v___y_2528_);
v_mctx_2533_ = lean_ctor_get(v___x_2532_, 0);
lean_inc_ref(v_mctx_2533_);
lean_dec(v___x_2532_);
v___x_2534_ = l_Lean_instantiateMVarsCore(v_mctx_2533_, v_e_2527_);
v_fst_2535_ = lean_ctor_get(v___x_2534_, 0);
lean_inc(v_fst_2535_);
v_snd_2536_ = lean_ctor_get(v___x_2534_, 1);
lean_inc(v_snd_2536_);
lean_dec_ref(v___x_2534_);
v___x_2537_ = lean_st_ref_take(v___y_2528_);
v_cache_2538_ = lean_ctor_get(v___x_2537_, 1);
v_zetaDeltaFVarIds_2539_ = lean_ctor_get(v___x_2537_, 2);
v_postponed_2540_ = lean_ctor_get(v___x_2537_, 3);
v_diag_2541_ = lean_ctor_get(v___x_2537_, 4);
v_isSharedCheck_2550_ = !lean_is_exclusive(v___x_2537_);
if (v_isSharedCheck_2550_ == 0)
{
lean_object* v_unused_2551_; 
v_unused_2551_ = lean_ctor_get(v___x_2537_, 0);
lean_dec(v_unused_2551_);
v___x_2543_ = v___x_2537_;
v_isShared_2544_ = v_isSharedCheck_2550_;
goto v_resetjp_2542_;
}
else
{
lean_inc(v_diag_2541_);
lean_inc(v_postponed_2540_);
lean_inc(v_zetaDeltaFVarIds_2539_);
lean_inc(v_cache_2538_);
lean_dec(v___x_2537_);
v___x_2543_ = lean_box(0);
v_isShared_2544_ = v_isSharedCheck_2550_;
goto v_resetjp_2542_;
}
v_resetjp_2542_:
{
lean_object* v___x_2546_; 
if (v_isShared_2544_ == 0)
{
lean_ctor_set(v___x_2543_, 0, v_snd_2536_);
v___x_2546_ = v___x_2543_;
goto v_reusejp_2545_;
}
else
{
lean_object* v_reuseFailAlloc_2549_; 
v_reuseFailAlloc_2549_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2549_, 0, v_snd_2536_);
lean_ctor_set(v_reuseFailAlloc_2549_, 1, v_cache_2538_);
lean_ctor_set(v_reuseFailAlloc_2549_, 2, v_zetaDeltaFVarIds_2539_);
lean_ctor_set(v_reuseFailAlloc_2549_, 3, v_postponed_2540_);
lean_ctor_set(v_reuseFailAlloc_2549_, 4, v_diag_2541_);
v___x_2546_ = v_reuseFailAlloc_2549_;
goto v_reusejp_2545_;
}
v_reusejp_2545_:
{
lean_object* v___x_2547_; lean_object* v___x_2548_; 
v___x_2547_ = lean_st_ref_put(v___y_2528_, v___x_2546_);
v___x_2548_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2548_, 0, v_fst_2535_);
return v___x_2548_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_etaStructReduce_spec__0___redArg___boxed(lean_object* v_e_2552_, lean_object* v___y_2553_, lean_object* v___y_2554_){
_start:
{
lean_object* v_res_2555_; 
v_res_2555_ = l_Lean_instantiateMVars___at___00Lean_Meta_etaStructReduce_spec__0___redArg(v_e_2552_, v___y_2553_);
lean_dec(v___y_2553_);
return v_res_2555_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_etaStructReduce_spec__0(lean_object* v_e_2556_, lean_object* v___y_2557_, lean_object* v___y_2558_, lean_object* v___y_2559_, lean_object* v___y_2560_){
_start:
{
lean_object* v___x_2562_; 
v___x_2562_ = l_Lean_instantiateMVars___at___00Lean_Meta_etaStructReduce_spec__0___redArg(v_e_2556_, v___y_2558_);
return v___x_2562_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_etaStructReduce_spec__0___boxed(lean_object* v_e_2563_, lean_object* v___y_2564_, lean_object* v___y_2565_, lean_object* v___y_2566_, lean_object* v___y_2567_, lean_object* v___y_2568_){
_start:
{
lean_object* v_res_2569_; 
v_res_2569_ = l_Lean_instantiateMVars___at___00Lean_Meta_etaStructReduce_spec__0(v_e_2563_, v___y_2564_, v___y_2565_, v___y_2566_, v___y_2567_);
lean_dec(v___y_2567_);
lean_dec_ref(v___y_2566_);
lean_dec(v___y_2565_);
lean_dec_ref(v___y_2564_);
return v_res_2569_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_etaStructReduce___lam__0(lean_object* v_x_2572_, lean_object* v___y_2573_, lean_object* v___y_2574_, lean_object* v___y_2575_, lean_object* v___y_2576_){
_start:
{
lean_object* v___x_2578_; lean_object* v___x_2579_; 
v___x_2578_ = ((lean_object*)(l_Lean_Meta_etaStructReduce___lam__0___closed__0));
v___x_2579_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2579_, 0, v___x_2578_);
return v___x_2579_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_etaStructReduce___lam__0___boxed(lean_object* v_x_2580_, lean_object* v___y_2581_, lean_object* v___y_2582_, lean_object* v___y_2583_, lean_object* v___y_2584_, lean_object* v___y_2585_){
_start:
{
lean_object* v_res_2586_; 
v_res_2586_ = l_Lean_Meta_etaStructReduce___lam__0(v_x_2580_, v___y_2581_, v___y_2582_, v___y_2583_, v___y_2584_);
lean_dec(v___y_2584_);
lean_dec_ref(v___y_2583_);
lean_dec(v___y_2582_);
lean_dec_ref(v___y_2581_);
lean_dec_ref(v_x_2580_);
return v_res_2586_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_etaStructReduce___lam__1(lean_object* v_p_2587_, lean_object* v_e_2588_, lean_object* v___y_2589_, lean_object* v___y_2590_, lean_object* v___y_2591_, lean_object* v___y_2592_){
_start:
{
lean_object* v___x_2594_; 
v___x_2594_ = l_Lean_Meta_etaStruct_x3f(v_e_2588_, v_p_2587_, v___y_2589_, v___y_2590_, v___y_2591_, v___y_2592_);
if (lean_obj_tag(v___x_2594_) == 0)
{
lean_object* v_a_2595_; lean_object* v___x_2597_; uint8_t v_isShared_2598_; uint8_t v_isSharedCheck_2614_; 
v_a_2595_ = lean_ctor_get(v___x_2594_, 0);
v_isSharedCheck_2614_ = !lean_is_exclusive(v___x_2594_);
if (v_isSharedCheck_2614_ == 0)
{
v___x_2597_ = v___x_2594_;
v_isShared_2598_ = v_isSharedCheck_2614_;
goto v_resetjp_2596_;
}
else
{
lean_inc(v_a_2595_);
lean_dec(v___x_2594_);
v___x_2597_ = lean_box(0);
v_isShared_2598_ = v_isSharedCheck_2614_;
goto v_resetjp_2596_;
}
v_resetjp_2596_:
{
if (lean_obj_tag(v_a_2595_) == 1)
{
lean_object* v_val_2599_; lean_object* v___x_2601_; uint8_t v_isShared_2602_; uint8_t v_isSharedCheck_2609_; 
v_val_2599_ = lean_ctor_get(v_a_2595_, 0);
v_isSharedCheck_2609_ = !lean_is_exclusive(v_a_2595_);
if (v_isSharedCheck_2609_ == 0)
{
v___x_2601_ = v_a_2595_;
v_isShared_2602_ = v_isSharedCheck_2609_;
goto v_resetjp_2600_;
}
else
{
lean_inc(v_val_2599_);
lean_dec(v_a_2595_);
v___x_2601_ = lean_box(0);
v_isShared_2602_ = v_isSharedCheck_2609_;
goto v_resetjp_2600_;
}
v_resetjp_2600_:
{
lean_object* v___x_2604_; 
if (v_isShared_2602_ == 0)
{
lean_ctor_set_tag(v___x_2601_, 0);
v___x_2604_ = v___x_2601_;
goto v_reusejp_2603_;
}
else
{
lean_object* v_reuseFailAlloc_2608_; 
v_reuseFailAlloc_2608_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2608_, 0, v_val_2599_);
v___x_2604_ = v_reuseFailAlloc_2608_;
goto v_reusejp_2603_;
}
v_reusejp_2603_:
{
lean_object* v___x_2606_; 
if (v_isShared_2598_ == 0)
{
lean_ctor_set(v___x_2597_, 0, v___x_2604_);
v___x_2606_ = v___x_2597_;
goto v_reusejp_2605_;
}
else
{
lean_object* v_reuseFailAlloc_2607_; 
v_reuseFailAlloc_2607_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2607_, 0, v___x_2604_);
v___x_2606_ = v_reuseFailAlloc_2607_;
goto v_reusejp_2605_;
}
v_reusejp_2605_:
{
return v___x_2606_;
}
}
}
}
else
{
lean_object* v___x_2610_; lean_object* v___x_2612_; 
lean_dec(v_a_2595_);
v___x_2610_ = ((lean_object*)(l_Lean_Meta_etaStructReduce___lam__0___closed__0));
if (v_isShared_2598_ == 0)
{
lean_ctor_set(v___x_2597_, 0, v___x_2610_);
v___x_2612_ = v___x_2597_;
goto v_reusejp_2611_;
}
else
{
lean_object* v_reuseFailAlloc_2613_; 
v_reuseFailAlloc_2613_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2613_, 0, v___x_2610_);
v___x_2612_ = v_reuseFailAlloc_2613_;
goto v_reusejp_2611_;
}
v_reusejp_2611_:
{
return v___x_2612_;
}
}
}
}
else
{
lean_object* v_a_2615_; lean_object* v___x_2617_; uint8_t v_isShared_2618_; uint8_t v_isSharedCheck_2622_; 
v_a_2615_ = lean_ctor_get(v___x_2594_, 0);
v_isSharedCheck_2622_ = !lean_is_exclusive(v___x_2594_);
if (v_isSharedCheck_2622_ == 0)
{
v___x_2617_ = v___x_2594_;
v_isShared_2618_ = v_isSharedCheck_2622_;
goto v_resetjp_2616_;
}
else
{
lean_inc(v_a_2615_);
lean_dec(v___x_2594_);
v___x_2617_ = lean_box(0);
v_isShared_2618_ = v_isSharedCheck_2622_;
goto v_resetjp_2616_;
}
v_resetjp_2616_:
{
lean_object* v___x_2620_; 
if (v_isShared_2618_ == 0)
{
v___x_2620_ = v___x_2617_;
goto v_reusejp_2619_;
}
else
{
lean_object* v_reuseFailAlloc_2621_; 
v_reuseFailAlloc_2621_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2621_, 0, v_a_2615_);
v___x_2620_ = v_reuseFailAlloc_2621_;
goto v_reusejp_2619_;
}
v_reusejp_2619_:
{
return v___x_2620_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_etaStructReduce___lam__1___boxed(lean_object* v_p_2623_, lean_object* v_e_2624_, lean_object* v___y_2625_, lean_object* v___y_2626_, lean_object* v___y_2627_, lean_object* v___y_2628_, lean_object* v___y_2629_){
_start:
{
lean_object* v_res_2630_; 
v_res_2630_ = l_Lean_Meta_etaStructReduce___lam__1(v_p_2623_, v_e_2624_, v___y_2625_, v___y_2626_, v___y_2627_, v___y_2628_);
lean_dec(v___y_2628_);
lean_dec_ref(v___y_2627_);
lean_dec(v___y_2626_);
lean_dec_ref(v___y_2625_);
return v_res_2630_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1___lam__0(lean_object* v_00_u03b1_2631_, lean_object* v_x_2632_, lean_object* v___y_2633_, lean_object* v___y_2634_, lean_object* v___y_2635_, lean_object* v___y_2636_){
_start:
{
lean_object* v___x_2638_; lean_object* v___x_2639_; 
v___x_2638_ = lean_apply_1(v_x_2632_, lean_box(0));
v___x_2639_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2639_, 0, v___x_2638_);
return v___x_2639_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1___lam__0___boxed(lean_object* v_00_u03b1_2640_, lean_object* v_x_2641_, lean_object* v___y_2642_, lean_object* v___y_2643_, lean_object* v___y_2644_, lean_object* v___y_2645_, lean_object* v___y_2646_){
_start:
{
lean_object* v_res_2647_; 
v_res_2647_ = l_Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1___lam__0(v_00_u03b1_2640_, v_x_2641_, v___y_2642_, v___y_2643_, v___y_2644_, v___y_2645_);
lean_dec(v___y_2645_);
lean_dec_ref(v___y_2644_);
lean_dec(v___y_2643_);
lean_dec_ref(v___y_2642_);
return v_res_2647_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__11_spec__18___redArg(lean_object* v_a_2648_, lean_object* v_b_2649_, lean_object* v_x_2650_){
_start:
{
if (lean_obj_tag(v_x_2650_) == 0)
{
lean_dec(v_b_2649_);
lean_dec_ref(v_a_2648_);
return v_x_2650_;
}
else
{
lean_object* v_key_2651_; lean_object* v_value_2652_; lean_object* v_tail_2653_; lean_object* v___x_2655_; uint8_t v_isShared_2656_; uint8_t v_isSharedCheck_2665_; 
v_key_2651_ = lean_ctor_get(v_x_2650_, 0);
v_value_2652_ = lean_ctor_get(v_x_2650_, 1);
v_tail_2653_ = lean_ctor_get(v_x_2650_, 2);
v_isSharedCheck_2665_ = !lean_is_exclusive(v_x_2650_);
if (v_isSharedCheck_2665_ == 0)
{
v___x_2655_ = v_x_2650_;
v_isShared_2656_ = v_isSharedCheck_2665_;
goto v_resetjp_2654_;
}
else
{
lean_inc(v_tail_2653_);
lean_inc(v_value_2652_);
lean_inc(v_key_2651_);
lean_dec(v_x_2650_);
v___x_2655_ = lean_box(0);
v_isShared_2656_ = v_isSharedCheck_2665_;
goto v_resetjp_2654_;
}
v_resetjp_2654_:
{
uint8_t v___x_2657_; 
v___x_2657_ = l_Lean_ExprStructEq_beq(v_key_2651_, v_a_2648_);
if (v___x_2657_ == 0)
{
lean_object* v___x_2658_; lean_object* v___x_2660_; 
v___x_2658_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__11_spec__18___redArg(v_a_2648_, v_b_2649_, v_tail_2653_);
if (v_isShared_2656_ == 0)
{
lean_ctor_set(v___x_2655_, 2, v___x_2658_);
v___x_2660_ = v___x_2655_;
goto v_reusejp_2659_;
}
else
{
lean_object* v_reuseFailAlloc_2661_; 
v_reuseFailAlloc_2661_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2661_, 0, v_key_2651_);
lean_ctor_set(v_reuseFailAlloc_2661_, 1, v_value_2652_);
lean_ctor_set(v_reuseFailAlloc_2661_, 2, v___x_2658_);
v___x_2660_ = v_reuseFailAlloc_2661_;
goto v_reusejp_2659_;
}
v_reusejp_2659_:
{
return v___x_2660_;
}
}
else
{
lean_object* v___x_2663_; 
lean_dec(v_value_2652_);
lean_dec(v_key_2651_);
if (v_isShared_2656_ == 0)
{
lean_ctor_set(v___x_2655_, 1, v_b_2649_);
lean_ctor_set(v___x_2655_, 0, v_a_2648_);
v___x_2663_ = v___x_2655_;
goto v_reusejp_2662_;
}
else
{
lean_object* v_reuseFailAlloc_2664_; 
v_reuseFailAlloc_2664_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2664_, 0, v_a_2648_);
lean_ctor_set(v_reuseFailAlloc_2664_, 1, v_b_2649_);
lean_ctor_set(v_reuseFailAlloc_2664_, 2, v_tail_2653_);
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
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__11_spec__17_spec__18_spec__19___redArg(lean_object* v_x_2666_, lean_object* v_x_2667_){
_start:
{
if (lean_obj_tag(v_x_2667_) == 0)
{
return v_x_2666_;
}
else
{
lean_object* v_key_2668_; lean_object* v_value_2669_; lean_object* v_tail_2670_; lean_object* v___x_2672_; uint8_t v_isShared_2673_; uint8_t v_isSharedCheck_2693_; 
v_key_2668_ = lean_ctor_get(v_x_2667_, 0);
v_value_2669_ = lean_ctor_get(v_x_2667_, 1);
v_tail_2670_ = lean_ctor_get(v_x_2667_, 2);
v_isSharedCheck_2693_ = !lean_is_exclusive(v_x_2667_);
if (v_isSharedCheck_2693_ == 0)
{
v___x_2672_ = v_x_2667_;
v_isShared_2673_ = v_isSharedCheck_2693_;
goto v_resetjp_2671_;
}
else
{
lean_inc(v_tail_2670_);
lean_inc(v_value_2669_);
lean_inc(v_key_2668_);
lean_dec(v_x_2667_);
v___x_2672_ = lean_box(0);
v_isShared_2673_ = v_isSharedCheck_2693_;
goto v_resetjp_2671_;
}
v_resetjp_2671_:
{
lean_object* v___x_2674_; uint64_t v___x_2675_; uint64_t v___x_2676_; uint64_t v___x_2677_; uint64_t v_fold_2678_; uint64_t v___x_2679_; uint64_t v___x_2680_; uint64_t v___x_2681_; size_t v___x_2682_; size_t v___x_2683_; size_t v___x_2684_; size_t v___x_2685_; size_t v___x_2686_; lean_object* v___x_2687_; lean_object* v___x_2689_; 
v___x_2674_ = lean_array_get_size(v_x_2666_);
v___x_2675_ = l_Lean_ExprStructEq_hash(v_key_2668_);
v___x_2676_ = 32ULL;
v___x_2677_ = lean_uint64_shift_right(v___x_2675_, v___x_2676_);
v_fold_2678_ = lean_uint64_xor(v___x_2675_, v___x_2677_);
v___x_2679_ = 16ULL;
v___x_2680_ = lean_uint64_shift_right(v_fold_2678_, v___x_2679_);
v___x_2681_ = lean_uint64_xor(v_fold_2678_, v___x_2680_);
v___x_2682_ = lean_uint64_to_usize(v___x_2681_);
v___x_2683_ = lean_usize_of_nat(v___x_2674_);
v___x_2684_ = ((size_t)1ULL);
v___x_2685_ = lean_usize_sub(v___x_2683_, v___x_2684_);
v___x_2686_ = lean_usize_land(v___x_2682_, v___x_2685_);
v___x_2687_ = lean_array_uget_borrowed(v_x_2666_, v___x_2686_);
lean_inc(v___x_2687_);
if (v_isShared_2673_ == 0)
{
lean_ctor_set(v___x_2672_, 2, v___x_2687_);
v___x_2689_ = v___x_2672_;
goto v_reusejp_2688_;
}
else
{
lean_object* v_reuseFailAlloc_2692_; 
v_reuseFailAlloc_2692_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2692_, 0, v_key_2668_);
lean_ctor_set(v_reuseFailAlloc_2692_, 1, v_value_2669_);
lean_ctor_set(v_reuseFailAlloc_2692_, 2, v___x_2687_);
v___x_2689_ = v_reuseFailAlloc_2692_;
goto v_reusejp_2688_;
}
v_reusejp_2688_:
{
lean_object* v___x_2690_; 
v___x_2690_ = lean_array_uset(v_x_2666_, v___x_2686_, v___x_2689_);
v_x_2666_ = v___x_2690_;
v_x_2667_ = v_tail_2670_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__11_spec__17_spec__18___redArg___usize(size_t v_i_2694_, lean_object* v_source_2695_, lean_object* v_target_2696_){
_start:
{
size_t v___x_2697_; uint8_t v___x_2698_; 
v___x_2697_ = lean_array_size(v_source_2695_);
v___x_2698_ = lean_usize_dec_lt(v_i_2694_, v___x_2697_);
if (v___x_2698_ == 0)
{
lean_dec_ref(v_source_2695_);
return v_target_2696_;
}
else
{
lean_object* v_es_2699_; lean_object* v___x_2700_; lean_object* v_source_2701_; lean_object* v_target_2702_; size_t v___x_2703_; size_t v___x_2704_; 
v_es_2699_ = lean_array_uget(v_source_2695_, v_i_2694_);
v___x_2700_ = lean_box(0);
v_source_2701_ = lean_array_uset(v_source_2695_, v_i_2694_, v___x_2700_);
v_target_2702_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__11_spec__17_spec__18_spec__19___redArg(v_target_2696_, v_es_2699_);
v___x_2703_ = ((size_t)1ULL);
v___x_2704_ = lean_usize_add(v_i_2694_, v___x_2703_);
v_i_2694_ = v___x_2704_;
v_source_2695_ = v_source_2701_;
v_target_2696_ = v_target_2702_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__11_spec__17_spec__18___redArg(lean_object* v_i_2706_, lean_object* v_source_2707_, lean_object* v_target_2708_){
_start:
{
uint8_t v___x_2709_; 
v___x_2709_ = lean_is_scalar(v_i_2706_);
if (v___x_2709_ == 0)
{
lean_object* v___x_2710_; uint8_t v___x_2711_; 
v___x_2710_ = lean_array_get_size(v_source_2707_);
v___x_2711_ = lean_nat_dec_lt(v_i_2706_, v___x_2710_);
if (v___x_2711_ == 0)
{
lean_dec_ref(v_source_2707_);
lean_dec(v_i_2706_);
return v_target_2708_;
}
else
{
lean_object* v_es_2712_; lean_object* v___x_2713_; lean_object* v_source_2714_; lean_object* v_target_2715_; lean_object* v___x_2716_; lean_object* v___x_2717_; 
v_es_2712_ = lean_array_fget(v_source_2707_, v_i_2706_);
v___x_2713_ = lean_box(0);
v_source_2714_ = lean_array_fset(v_source_2707_, v_i_2706_, v___x_2713_);
v_target_2715_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__11_spec__17_spec__18_spec__19___redArg(v_target_2708_, v_es_2712_);
v___x_2716_ = lean_unsigned_to_nat(1u);
v___x_2717_ = lean_nat_add(v_i_2706_, v___x_2716_);
lean_dec(v_i_2706_);
v_i_2706_ = v___x_2717_;
v_source_2707_ = v_source_2714_;
v_target_2708_ = v_target_2715_;
goto _start;
}
}
else
{
size_t v___x_2719_; lean_object* v___x_2720_; 
v___x_2719_ = lean_usize_of_nat(v_i_2706_);
lean_dec(v_i_2706_);
v___x_2720_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__11_spec__17_spec__18___redArg___usize(v___x_2719_, v_source_2707_, v_target_2708_);
return v___x_2720_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__11_spec__17_spec__18___redArg___usize___boxed(lean_object* v_i_2721_, lean_object* v_source_2722_, lean_object* v_target_2723_){
_start:
{
size_t v_i_boxed_2724_; lean_object* v_res_2725_; 
v_i_boxed_2724_ = lean_unbox_usize(v_i_2721_);
lean_dec(v_i_2721_);
v_res_2725_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__11_spec__17_spec__18___redArg___usize(v_i_boxed_2724_, v_source_2722_, v_target_2723_);
return v_res_2725_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__11_spec__17___redArg(lean_object* v_data_2726_){
_start:
{
lean_object* v___x_2727_; lean_object* v___x_2728_; lean_object* v_nbuckets_2729_; lean_object* v___x_2730_; lean_object* v___x_2731_; lean_object* v___x_2732_; lean_object* v___x_2733_; lean_object* v___x_2734_; 
v___x_2727_ = lean_array_get_size(v_data_2726_);
v___x_2728_ = lean_unsigned_to_nat(2u);
v_nbuckets_2729_ = lean_nat_mul(v___x_2727_, v___x_2728_);
v___x_2730_ = lean_unsigned_to_nat(0u);
v___x_2731_ = lean_box(0);
v___x_2732_ = lean_mk_array(v_nbuckets_2729_, v___x_2731_);
v___x_2733_ = lean_array_propagate_mark(v_data_2726_, v___x_2732_);
v___x_2734_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__11_spec__17_spec__18___redArg(v___x_2730_, v_data_2726_, v___x_2733_);
return v___x_2734_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__11_spec__16___redArg(lean_object* v_a_2735_, lean_object* v_x_2736_){
_start:
{
if (lean_obj_tag(v_x_2736_) == 0)
{
uint8_t v___x_2737_; 
v___x_2737_ = 0;
return v___x_2737_;
}
else
{
lean_object* v_key_2738_; lean_object* v_tail_2739_; uint8_t v___x_2740_; 
v_key_2738_ = lean_ctor_get(v_x_2736_, 0);
v_tail_2739_ = lean_ctor_get(v_x_2736_, 2);
v___x_2740_ = l_Lean_ExprStructEq_beq(v_key_2738_, v_a_2735_);
if (v___x_2740_ == 0)
{
v_x_2736_ = v_tail_2739_;
goto _start;
}
else
{
return v___x_2740_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__11_spec__16___redArg___boxed(lean_object* v_a_2742_, lean_object* v_x_2743_){
_start:
{
uint8_t v_res_2744_; lean_object* v_r_2745_; 
v_res_2744_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__11_spec__16___redArg(v_a_2742_, v_x_2743_);
lean_dec(v_x_2743_);
lean_dec_ref(v_a_2742_);
v_r_2745_ = lean_box(v_res_2744_);
return v_r_2745_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__11___redArg(lean_object* v_m_2746_, lean_object* v_a_2747_, lean_object* v_b_2748_){
_start:
{
lean_object* v_size_2749_; lean_object* v_buckets_2750_; lean_object* v___x_2752_; uint8_t v_isShared_2753_; uint8_t v_isSharedCheck_2793_; 
v_size_2749_ = lean_ctor_get(v_m_2746_, 0);
v_buckets_2750_ = lean_ctor_get(v_m_2746_, 1);
v_isSharedCheck_2793_ = !lean_is_exclusive(v_m_2746_);
if (v_isSharedCheck_2793_ == 0)
{
v___x_2752_ = v_m_2746_;
v_isShared_2753_ = v_isSharedCheck_2793_;
goto v_resetjp_2751_;
}
else
{
lean_inc(v_buckets_2750_);
lean_inc(v_size_2749_);
lean_dec(v_m_2746_);
v___x_2752_ = lean_box(0);
v_isShared_2753_ = v_isSharedCheck_2793_;
goto v_resetjp_2751_;
}
v_resetjp_2751_:
{
lean_object* v___x_2754_; uint64_t v___x_2755_; uint64_t v___x_2756_; uint64_t v___x_2757_; uint64_t v_fold_2758_; uint64_t v___x_2759_; uint64_t v___x_2760_; uint64_t v___x_2761_; size_t v___x_2762_; size_t v___x_2763_; size_t v___x_2764_; size_t v___x_2765_; size_t v___x_2766_; lean_object* v_bkt_2767_; uint8_t v___x_2768_; 
v___x_2754_ = lean_array_get_size(v_buckets_2750_);
v___x_2755_ = l_Lean_ExprStructEq_hash(v_a_2747_);
v___x_2756_ = 32ULL;
v___x_2757_ = lean_uint64_shift_right(v___x_2755_, v___x_2756_);
v_fold_2758_ = lean_uint64_xor(v___x_2755_, v___x_2757_);
v___x_2759_ = 16ULL;
v___x_2760_ = lean_uint64_shift_right(v_fold_2758_, v___x_2759_);
v___x_2761_ = lean_uint64_xor(v_fold_2758_, v___x_2760_);
v___x_2762_ = lean_uint64_to_usize(v___x_2761_);
v___x_2763_ = lean_usize_of_nat(v___x_2754_);
v___x_2764_ = ((size_t)1ULL);
v___x_2765_ = lean_usize_sub(v___x_2763_, v___x_2764_);
v___x_2766_ = lean_usize_land(v___x_2762_, v___x_2765_);
v_bkt_2767_ = lean_array_uget_borrowed(v_buckets_2750_, v___x_2766_);
v___x_2768_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__11_spec__16___redArg(v_a_2747_, v_bkt_2767_);
if (v___x_2768_ == 0)
{
lean_object* v___x_2769_; lean_object* v_size_x27_2770_; lean_object* v___x_2771_; lean_object* v_buckets_x27_2772_; lean_object* v___x_2773_; lean_object* v___x_2774_; lean_object* v___x_2775_; lean_object* v___x_2776_; lean_object* v___x_2777_; uint8_t v___x_2778_; 
v___x_2769_ = lean_unsigned_to_nat(1u);
v_size_x27_2770_ = lean_nat_add(v_size_2749_, v___x_2769_);
lean_dec(v_size_2749_);
lean_inc(v_bkt_2767_);
v___x_2771_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2771_, 0, v_a_2747_);
lean_ctor_set(v___x_2771_, 1, v_b_2748_);
lean_ctor_set(v___x_2771_, 2, v_bkt_2767_);
v_buckets_x27_2772_ = lean_array_uset(v_buckets_2750_, v___x_2766_, v___x_2771_);
v___x_2773_ = lean_unsigned_to_nat(4u);
v___x_2774_ = lean_nat_mul(v_size_x27_2770_, v___x_2773_);
v___x_2775_ = lean_unsigned_to_nat(3u);
v___x_2776_ = lean_nat_div(v___x_2774_, v___x_2775_);
lean_dec(v___x_2774_);
v___x_2777_ = lean_array_get_size(v_buckets_x27_2772_);
v___x_2778_ = lean_nat_dec_le(v___x_2776_, v___x_2777_);
lean_dec(v___x_2776_);
if (v___x_2778_ == 0)
{
lean_object* v_val_2779_; lean_object* v___x_2781_; 
v_val_2779_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__11_spec__17___redArg(v_buckets_x27_2772_);
if (v_isShared_2753_ == 0)
{
lean_ctor_set(v___x_2752_, 1, v_val_2779_);
lean_ctor_set(v___x_2752_, 0, v_size_x27_2770_);
v___x_2781_ = v___x_2752_;
goto v_reusejp_2780_;
}
else
{
lean_object* v_reuseFailAlloc_2782_; 
v_reuseFailAlloc_2782_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2782_, 0, v_size_x27_2770_);
lean_ctor_set(v_reuseFailAlloc_2782_, 1, v_val_2779_);
v___x_2781_ = v_reuseFailAlloc_2782_;
goto v_reusejp_2780_;
}
v_reusejp_2780_:
{
return v___x_2781_;
}
}
else
{
lean_object* v___x_2784_; 
if (v_isShared_2753_ == 0)
{
lean_ctor_set(v___x_2752_, 1, v_buckets_x27_2772_);
lean_ctor_set(v___x_2752_, 0, v_size_x27_2770_);
v___x_2784_ = v___x_2752_;
goto v_reusejp_2783_;
}
else
{
lean_object* v_reuseFailAlloc_2785_; 
v_reuseFailAlloc_2785_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2785_, 0, v_size_x27_2770_);
lean_ctor_set(v_reuseFailAlloc_2785_, 1, v_buckets_x27_2772_);
v___x_2784_ = v_reuseFailAlloc_2785_;
goto v_reusejp_2783_;
}
v_reusejp_2783_:
{
return v___x_2784_;
}
}
}
else
{
lean_object* v___x_2786_; lean_object* v_buckets_x27_2787_; lean_object* v___x_2788_; lean_object* v___x_2789_; lean_object* v___x_2791_; 
lean_inc(v_bkt_2767_);
v___x_2786_ = lean_box(0);
v_buckets_x27_2787_ = lean_array_uset(v_buckets_2750_, v___x_2766_, v___x_2786_);
v___x_2788_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__11_spec__18___redArg(v_a_2747_, v_b_2748_, v_bkt_2767_);
v___x_2789_ = lean_array_uset(v_buckets_x27_2787_, v___x_2766_, v___x_2788_);
if (v_isShared_2753_ == 0)
{
lean_ctor_set(v___x_2752_, 1, v___x_2789_);
v___x_2791_ = v___x_2752_;
goto v_reusejp_2790_;
}
else
{
lean_object* v_reuseFailAlloc_2792_; 
v_reuseFailAlloc_2792_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2792_, 0, v_size_2749_);
lean_ctor_set(v_reuseFailAlloc_2792_, 1, v___x_2789_);
v___x_2791_ = v_reuseFailAlloc_2792_;
goto v_reusejp_2790_;
}
v_reusejp_2790_:
{
return v___x_2791_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1___lam__2(lean_object* v_a_2794_, lean_object* v_e_2795_, lean_object* v_a_2796_){
_start:
{
lean_object* v___x_2798_; lean_object* v___x_2799_; lean_object* v___x_2800_; lean_object* v___x_2801_; 
v___x_2798_ = lean_st_ref_take(v_a_2794_);
v___x_2799_ = lean_box(0);
v___x_2800_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__11___redArg(v___x_2798_, v_e_2795_, v_a_2796_);
v___x_2801_ = lean_st_ref_put(v_a_2794_, v___x_2800_);
return v___x_2799_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1___lam__2___boxed(lean_object* v_a_2802_, lean_object* v_e_2803_, lean_object* v_a_2804_, lean_object* v___y_2805_){
_start:
{
lean_object* v_res_2806_; 
v_res_2806_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1___lam__2(v_a_2802_, v_e_2803_, v_a_2804_);
lean_dec(v_a_2802_);
return v_res_2806_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1___lam__0(lean_object* v_00_u03b1_2807_, lean_object* v_x_2808_, lean_object* v___y_2809_, lean_object* v___y_2810_, lean_object* v___y_2811_, lean_object* v___y_2812_){
_start:
{
lean_object* v___x_2814_; lean_object* v___x_2815_; 
v___x_2814_ = lean_apply_1(v_x_2808_, lean_box(0));
v___x_2815_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2815_, 0, v___x_2814_);
return v___x_2815_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1___lam__0___boxed(lean_object* v_00_u03b1_2816_, lean_object* v_x_2817_, lean_object* v___y_2818_, lean_object* v___y_2819_, lean_object* v___y_2820_, lean_object* v___y_2821_, lean_object* v___y_2822_){
_start:
{
lean_object* v_res_2823_; 
v_res_2823_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1___lam__0(v_00_u03b1_2816_, v_x_2817_, v___y_2818_, v___y_2819_, v___y_2820_, v___y_2821_);
lean_dec(v___y_2821_);
lean_dec_ref(v___y_2820_);
lean_dec(v___y_2819_);
lean_dec_ref(v___y_2818_);
return v_res_2823_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__5_spec__6___redArg(lean_object* v_a_2824_, lean_object* v_x_2825_){
_start:
{
if (lean_obj_tag(v_x_2825_) == 0)
{
lean_object* v___x_2826_; 
v___x_2826_ = lean_box(0);
return v___x_2826_;
}
else
{
lean_object* v_key_2827_; lean_object* v_value_2828_; lean_object* v_tail_2829_; uint8_t v___x_2830_; 
v_key_2827_ = lean_ctor_get(v_x_2825_, 0);
v_value_2828_ = lean_ctor_get(v_x_2825_, 1);
v_tail_2829_ = lean_ctor_get(v_x_2825_, 2);
v___x_2830_ = l_Lean_ExprStructEq_beq(v_key_2827_, v_a_2824_);
if (v___x_2830_ == 0)
{
v_x_2825_ = v_tail_2829_;
goto _start;
}
else
{
lean_object* v___x_2832_; 
lean_inc(v_value_2828_);
v___x_2832_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2832_, 0, v_value_2828_);
return v___x_2832_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__5_spec__6___redArg___boxed(lean_object* v_a_2833_, lean_object* v_x_2834_){
_start:
{
lean_object* v_res_2835_; 
v_res_2835_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__5_spec__6___redArg(v_a_2833_, v_x_2834_);
lean_dec(v_x_2834_);
lean_dec_ref(v_a_2833_);
return v_res_2835_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__5___redArg(lean_object* v_m_2836_, lean_object* v_a_2837_){
_start:
{
lean_object* v_buckets_2838_; lean_object* v___x_2839_; uint64_t v___x_2840_; uint64_t v___x_2841_; uint64_t v___x_2842_; uint64_t v_fold_2843_; uint64_t v___x_2844_; uint64_t v___x_2845_; uint64_t v___x_2846_; size_t v___x_2847_; size_t v___x_2848_; size_t v___x_2849_; size_t v___x_2850_; size_t v___x_2851_; lean_object* v___x_2852_; lean_object* v___x_2853_; 
v_buckets_2838_ = lean_ctor_get(v_m_2836_, 1);
v___x_2839_ = lean_array_get_size(v_buckets_2838_);
v___x_2840_ = l_Lean_ExprStructEq_hash(v_a_2837_);
v___x_2841_ = 32ULL;
v___x_2842_ = lean_uint64_shift_right(v___x_2840_, v___x_2841_);
v_fold_2843_ = lean_uint64_xor(v___x_2840_, v___x_2842_);
v___x_2844_ = 16ULL;
v___x_2845_ = lean_uint64_shift_right(v_fold_2843_, v___x_2844_);
v___x_2846_ = lean_uint64_xor(v_fold_2843_, v___x_2845_);
v___x_2847_ = lean_uint64_to_usize(v___x_2846_);
v___x_2848_ = lean_usize_of_nat(v___x_2839_);
v___x_2849_ = ((size_t)1ULL);
v___x_2850_ = lean_usize_sub(v___x_2848_, v___x_2849_);
v___x_2851_ = lean_usize_land(v___x_2847_, v___x_2850_);
v___x_2852_ = lean_array_uget_borrowed(v_buckets_2838_, v___x_2851_);
v___x_2853_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__5_spec__6___redArg(v_a_2837_, v___x_2852_);
return v___x_2853_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__5___redArg___boxed(lean_object* v_m_2854_, lean_object* v_a_2855_){
_start:
{
lean_object* v_res_2856_; 
v_res_2856_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__5___redArg(v_m_2854_, v_a_2855_);
lean_dec_ref(v_a_2855_);
lean_dec_ref(v_m_2854_);
return v_res_2856_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__6_spec__8___redArg___lam__0(lean_object* v_k_2857_, lean_object* v___y_2858_, lean_object* v_b_2859_, lean_object* v___y_2860_, lean_object* v___y_2861_, lean_object* v___y_2862_, lean_object* v___y_2863_){
_start:
{
lean_object* v___x_2865_; 
lean_inc(v___y_2863_);
lean_inc_ref(v___y_2862_);
lean_inc(v___y_2861_);
lean_inc_ref(v___y_2860_);
lean_inc(v___y_2858_);
v___x_2865_ = lean_apply_7(v_k_2857_, v_b_2859_, v___y_2858_, v___y_2860_, v___y_2861_, v___y_2862_, v___y_2863_, lean_box(0));
return v___x_2865_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__6_spec__8___redArg___lam__0___boxed(lean_object* v_k_2866_, lean_object* v___y_2867_, lean_object* v_b_2868_, lean_object* v___y_2869_, lean_object* v___y_2870_, lean_object* v___y_2871_, lean_object* v___y_2872_, lean_object* v___y_2873_){
_start:
{
lean_object* v_res_2874_; 
v_res_2874_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__6_spec__8___redArg___lam__0(v_k_2866_, v___y_2867_, v_b_2868_, v___y_2869_, v___y_2870_, v___y_2871_, v___y_2872_);
lean_dec(v___y_2872_);
lean_dec_ref(v___y_2871_);
lean_dec(v___y_2870_);
lean_dec_ref(v___y_2869_);
lean_dec(v___y_2867_);
return v_res_2874_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__6_spec__8___redArg(lean_object* v_name_2875_, uint8_t v_bi_2876_, lean_object* v_type_2877_, lean_object* v_k_2878_, uint8_t v_kind_2879_, lean_object* v___y_2880_, lean_object* v___y_2881_, lean_object* v___y_2882_, lean_object* v___y_2883_, lean_object* v___y_2884_){
_start:
{
lean_object* v___f_2886_; lean_object* v___x_2887_; 
lean_inc(v___y_2880_);
v___f_2886_ = lean_alloc_closure((void*)(l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__6_spec__8___redArg___lam__0___boxed), 8, 2);
lean_closure_set(v___f_2886_, 0, v_k_2878_);
lean_closure_set(v___f_2886_, 1, v___y_2880_);
v___x_2887_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDeclImp(lean_box(0), v_name_2875_, v_bi_2876_, v_type_2877_, v___f_2886_, v_kind_2879_, v___y_2881_, v___y_2882_, v___y_2883_, v___y_2884_);
if (lean_obj_tag(v___x_2887_) == 0)
{
return v___x_2887_;
}
else
{
lean_object* v_a_2888_; lean_object* v___x_2890_; uint8_t v_isShared_2891_; uint8_t v_isSharedCheck_2895_; 
v_a_2888_ = lean_ctor_get(v___x_2887_, 0);
v_isSharedCheck_2895_ = !lean_is_exclusive(v___x_2887_);
if (v_isSharedCheck_2895_ == 0)
{
v___x_2890_ = v___x_2887_;
v_isShared_2891_ = v_isSharedCheck_2895_;
goto v_resetjp_2889_;
}
else
{
lean_inc(v_a_2888_);
lean_dec(v___x_2887_);
v___x_2890_ = lean_box(0);
v_isShared_2891_ = v_isSharedCheck_2895_;
goto v_resetjp_2889_;
}
v_resetjp_2889_:
{
lean_object* v___x_2893_; 
if (v_isShared_2891_ == 0)
{
v___x_2893_ = v___x_2890_;
goto v_reusejp_2892_;
}
else
{
lean_object* v_reuseFailAlloc_2894_; 
v_reuseFailAlloc_2894_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2894_, 0, v_a_2888_);
v___x_2893_ = v_reuseFailAlloc_2894_;
goto v_reusejp_2892_;
}
v_reusejp_2892_:
{
return v___x_2893_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__6_spec__8___redArg___boxed(lean_object* v_name_2896_, lean_object* v_bi_2897_, lean_object* v_type_2898_, lean_object* v_k_2899_, lean_object* v_kind_2900_, lean_object* v___y_2901_, lean_object* v___y_2902_, lean_object* v___y_2903_, lean_object* v___y_2904_, lean_object* v___y_2905_, lean_object* v___y_2906_){
_start:
{
uint8_t v_bi_boxed_2907_; uint8_t v_kind_boxed_2908_; lean_object* v_res_2909_; 
v_bi_boxed_2907_ = lean_unbox(v_bi_2897_);
v_kind_boxed_2908_ = lean_unbox(v_kind_2900_);
v_res_2909_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__6_spec__8___redArg(v_name_2896_, v_bi_boxed_2907_, v_type_2898_, v_k_2899_, v_kind_boxed_2908_, v___y_2901_, v___y_2902_, v___y_2903_, v___y_2904_, v___y_2905_);
lean_dec(v___y_2905_);
lean_dec_ref(v___y_2904_);
lean_dec(v___y_2903_);
lean_dec_ref(v___y_2902_);
lean_dec(v___y_2901_);
return v_res_2909_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__4___redArg___lam__2(lean_object* v___x_2910_, lean_object* v___y_2911_, lean_object* v___y_2912_, lean_object* v___y_2913_, lean_object* v___y_2914_){
_start:
{
lean_object* v___x_2916_; 
v___x_2916_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2916_, 0, v___x_2910_);
return v___x_2916_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__4___redArg___lam__2___boxed(lean_object* v___x_2917_, lean_object* v___y_2918_, lean_object* v___y_2919_, lean_object* v___y_2920_, lean_object* v___y_2921_, lean_object* v___y_2922_){
_start:
{
lean_object* v_res_2923_; 
v_res_2923_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__4___redArg___lam__2(v___x_2917_, v___y_2918_, v___y_2919_, v___y_2920_, v___y_2921_);
lean_dec(v___y_2921_);
lean_dec_ref(v___y_2920_);
lean_dec(v___y_2919_);
lean_dec_ref(v___y_2918_);
return v_res_2923_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__8_spec__11___redArg(lean_object* v_name_2924_, lean_object* v_type_2925_, lean_object* v_val_2926_, lean_object* v_k_2927_, uint8_t v_nondep_2928_, uint8_t v_kind_2929_, lean_object* v___y_2930_, lean_object* v___y_2931_, lean_object* v___y_2932_, lean_object* v___y_2933_, lean_object* v___y_2934_){
_start:
{
lean_object* v___f_2936_; lean_object* v___x_2937_; 
lean_inc(v___y_2930_);
v___f_2936_ = lean_alloc_closure((void*)(l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__6_spec__8___redArg___lam__0___boxed), 8, 2);
lean_closure_set(v___f_2936_, 0, v_k_2927_);
lean_closure_set(v___f_2936_, 1, v___y_2930_);
v___x_2937_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLetDeclImp(lean_box(0), v_name_2924_, v_type_2925_, v_val_2926_, v___f_2936_, v_nondep_2928_, v_kind_2929_, v___y_2931_, v___y_2932_, v___y_2933_, v___y_2934_);
if (lean_obj_tag(v___x_2937_) == 0)
{
return v___x_2937_;
}
else
{
lean_object* v_a_2938_; lean_object* v___x_2940_; uint8_t v_isShared_2941_; uint8_t v_isSharedCheck_2945_; 
v_a_2938_ = lean_ctor_get(v___x_2937_, 0);
v_isSharedCheck_2945_ = !lean_is_exclusive(v___x_2937_);
if (v_isSharedCheck_2945_ == 0)
{
v___x_2940_ = v___x_2937_;
v_isShared_2941_ = v_isSharedCheck_2945_;
goto v_resetjp_2939_;
}
else
{
lean_inc(v_a_2938_);
lean_dec(v___x_2937_);
v___x_2940_ = lean_box(0);
v_isShared_2941_ = v_isSharedCheck_2945_;
goto v_resetjp_2939_;
}
v_resetjp_2939_:
{
lean_object* v___x_2943_; 
if (v_isShared_2941_ == 0)
{
v___x_2943_ = v___x_2940_;
goto v_reusejp_2942_;
}
else
{
lean_object* v_reuseFailAlloc_2944_; 
v_reuseFailAlloc_2944_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2944_, 0, v_a_2938_);
v___x_2943_ = v_reuseFailAlloc_2944_;
goto v_reusejp_2942_;
}
v_reusejp_2942_:
{
return v___x_2943_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__8_spec__11___redArg___boxed(lean_object* v_name_2946_, lean_object* v_type_2947_, lean_object* v_val_2948_, lean_object* v_k_2949_, lean_object* v_nondep_2950_, lean_object* v_kind_2951_, lean_object* v___y_2952_, lean_object* v___y_2953_, lean_object* v___y_2954_, lean_object* v___y_2955_, lean_object* v___y_2956_, lean_object* v___y_2957_){
_start:
{
uint8_t v_nondep_boxed_2958_; uint8_t v_kind_boxed_2959_; lean_object* v_res_2960_; 
v_nondep_boxed_2958_ = lean_unbox(v_nondep_2950_);
v_kind_boxed_2959_ = lean_unbox(v_kind_2951_);
v_res_2960_ = l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__8_spec__11___redArg(v_name_2946_, v_type_2947_, v_val_2948_, v_k_2949_, v_nondep_boxed_2958_, v_kind_boxed_2959_, v___y_2952_, v___y_2953_, v___y_2954_, v___y_2955_, v___y_2956_);
lean_dec(v___y_2956_);
lean_dec_ref(v___y_2955_);
lean_dec(v___y_2954_);
lean_dec_ref(v___y_2953_);
lean_dec(v___y_2952_);
return v_res_2960_;
}
}
static lean_object* _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10_spec__14___redArg___closed__3(void){
_start:
{
lean_object* v___x_2966_; lean_object* v___x_2967_; 
v___x_2966_ = l_Lean_maxRecDepthErrorMessage;
v___x_2967_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2967_, 0, v___x_2966_);
return v___x_2967_;
}
}
static lean_object* _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10_spec__14___redArg___closed__4(void){
_start:
{
lean_object* v___x_2968_; lean_object* v___x_2969_; 
v___x_2968_ = lean_obj_once(&l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10_spec__14___redArg___closed__3, &l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10_spec__14___redArg___closed__3_once, _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10_spec__14___redArg___closed__3);
v___x_2969_ = l_Lean_MessageData_ofFormat(v___x_2968_);
return v___x_2969_;
}
}
static lean_object* _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10_spec__14___redArg___closed__5(void){
_start:
{
lean_object* v___x_2970_; lean_object* v___x_2971_; lean_object* v___x_2972_; 
v___x_2970_ = lean_obj_once(&l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10_spec__14___redArg___closed__4, &l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10_spec__14___redArg___closed__4_once, _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10_spec__14___redArg___closed__4);
v___x_2971_ = ((lean_object*)(l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10_spec__14___redArg___closed__2));
v___x_2972_ = lean_alloc_ctor(8, 2, 0);
lean_ctor_set(v___x_2972_, 0, v___x_2971_);
lean_ctor_set(v___x_2972_, 1, v___x_2970_);
return v___x_2972_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10_spec__14___redArg(lean_object* v_ref_2973_){
_start:
{
lean_object* v___x_2975_; lean_object* v___x_2976_; lean_object* v___x_2977_; 
v___x_2975_ = lean_obj_once(&l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10_spec__14___redArg___closed__5, &l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10_spec__14___redArg___closed__5_once, _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10_spec__14___redArg___closed__5);
v___x_2976_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2976_, 0, v_ref_2973_);
lean_ctor_set(v___x_2976_, 1, v___x_2975_);
v___x_2977_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2977_, 0, v___x_2976_);
return v___x_2977_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10_spec__14___redArg___boxed(lean_object* v_ref_2978_, lean_object* v___y_2979_){
_start:
{
lean_object* v_res_2980_; 
v_res_2980_ = l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10_spec__14___redArg(v_ref_2978_);
return v_res_2980_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10___redArg(lean_object* v_x_2981_, lean_object* v___y_2982_, lean_object* v___y_2983_, lean_object* v___y_2984_, lean_object* v___y_2985_, lean_object* v___y_2986_){
_start:
{
lean_object* v_toCold_2988_; lean_object* v_currRecDepth_2989_; lean_object* v_ref_2990_; uint16_t v_optionFlags_2991_; uint8_t v_suppressElabErrors_2992_; uint8_t v_checkDeprecated_2993_; uint8_t v_isRecordingDeps_2994_; lean_object* v_maxRecDepth_2995_; lean_object* v___y_2997_; lean_object* v___x_3011_; uint8_t v___x_3012_; 
v_toCold_2988_ = lean_ctor_get(v___y_2985_, 0);
v_currRecDepth_2989_ = lean_ctor_get(v___y_2985_, 1);
v_ref_2990_ = lean_ctor_get(v___y_2985_, 2);
v_optionFlags_2991_ = lean_ctor_get_uint16(v___y_2985_, sizeof(void*)*3);
v_suppressElabErrors_2992_ = lean_ctor_get_uint8(v___y_2985_, sizeof(void*)*3 + 2);
v_checkDeprecated_2993_ = lean_ctor_get_uint8(v___y_2985_, sizeof(void*)*3 + 3);
v_isRecordingDeps_2994_ = lean_ctor_get_uint8(v___y_2985_, sizeof(void*)*3 + 4);
v_maxRecDepth_2995_ = lean_ctor_get(v_toCold_2988_, 3);
v___x_3011_ = lean_unsigned_to_nat(0u);
v___x_3012_ = lean_nat_dec_eq(v_maxRecDepth_2995_, v___x_3011_);
if (v___x_3012_ == 0)
{
uint8_t v___x_3013_; 
v___x_3013_ = lean_nat_dec_eq(v_currRecDepth_2989_, v_maxRecDepth_2995_);
if (v___x_3013_ == 0)
{
goto v___jp_3006_;
}
else
{
lean_object* v___x_3014_; 
lean_dec_ref(v_x_2981_);
lean_inc(v_ref_2990_);
v___x_3014_ = l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10_spec__14___redArg(v_ref_2990_);
v___y_2997_ = v___x_3014_;
goto v___jp_2996_;
}
}
else
{
goto v___jp_3006_;
}
v___jp_2996_:
{
if (lean_obj_tag(v___y_2997_) == 0)
{
return v___y_2997_;
}
else
{
lean_object* v_a_2998_; lean_object* v___x_3000_; uint8_t v_isShared_3001_; uint8_t v_isSharedCheck_3005_; 
v_a_2998_ = lean_ctor_get(v___y_2997_, 0);
v_isSharedCheck_3005_ = !lean_is_exclusive(v___y_2997_);
if (v_isSharedCheck_3005_ == 0)
{
v___x_3000_ = v___y_2997_;
v_isShared_3001_ = v_isSharedCheck_3005_;
goto v_resetjp_2999_;
}
else
{
lean_inc(v_a_2998_);
lean_dec(v___y_2997_);
v___x_3000_ = lean_box(0);
v_isShared_3001_ = v_isSharedCheck_3005_;
goto v_resetjp_2999_;
}
v_resetjp_2999_:
{
lean_object* v___x_3003_; 
if (v_isShared_3001_ == 0)
{
v___x_3003_ = v___x_3000_;
goto v_reusejp_3002_;
}
else
{
lean_object* v_reuseFailAlloc_3004_; 
v_reuseFailAlloc_3004_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3004_, 0, v_a_2998_);
v___x_3003_ = v_reuseFailAlloc_3004_;
goto v_reusejp_3002_;
}
v_reusejp_3002_:
{
return v___x_3003_;
}
}
}
}
v___jp_3006_:
{
lean_object* v___x_3007_; lean_object* v___x_3008_; lean_object* v___x_3009_; lean_object* v___x_3010_; 
v___x_3007_ = lean_unsigned_to_nat(1u);
v___x_3008_ = lean_nat_add(v_currRecDepth_2989_, v___x_3007_);
lean_inc(v_ref_2990_);
lean_inc_ref(v_toCold_2988_);
v___x_3009_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_3009_, 0, v_toCold_2988_);
lean_ctor_set(v___x_3009_, 1, v___x_3008_);
lean_ctor_set(v___x_3009_, 2, v_ref_2990_);
lean_ctor_set_uint16(v___x_3009_, sizeof(void*)*3, v_optionFlags_2991_);
lean_ctor_set_uint8(v___x_3009_, sizeof(void*)*3 + 2, v_suppressElabErrors_2992_);
lean_ctor_set_uint8(v___x_3009_, sizeof(void*)*3 + 3, v_checkDeprecated_2993_);
lean_ctor_set_uint8(v___x_3009_, sizeof(void*)*3 + 4, v_isRecordingDeps_2994_);
lean_inc(v___y_2986_);
lean_inc(v___y_2984_);
lean_inc_ref(v___y_2983_);
lean_inc(v___y_2982_);
v___x_3010_ = lean_apply_6(v_x_2981_, v___y_2982_, v___y_2983_, v___y_2984_, v___x_3009_, v___y_2986_, lean_box(0));
v___y_2997_ = v___x_3010_;
goto v___jp_2996_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10___redArg___boxed(lean_object* v_x_3015_, lean_object* v___y_3016_, lean_object* v___y_3017_, lean_object* v___y_3018_, lean_object* v___y_3019_, lean_object* v___y_3020_, lean_object* v___y_3021_){
_start:
{
lean_object* v_res_3022_; 
v_res_3022_ = l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10___redArg(v_x_3015_, v___y_3016_, v___y_3017_, v___y_3018_, v___y_3019_, v___y_3020_);
lean_dec(v___y_3020_);
lean_dec_ref(v___y_3019_);
lean_dec(v___y_3018_);
lean_dec_ref(v___y_3017_);
lean_dec(v___y_3016_);
return v_res_3022_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__6___lam__0___boxed(lean_object* v_fvars_3023_, lean_object* v_pre_3024_, lean_object* v_post_3025_, lean_object* v_usedLetOnly_3026_, lean_object* v_skipConstInApp_3027_, lean_object* v_skipInstances_3028_, lean_object* v_body_3029_, lean_object* v_x_3030_, lean_object* v___y_3031_, lean_object* v___y_3032_, lean_object* v___y_3033_, lean_object* v___y_3034_, lean_object* v___y_3035_, lean_object* v___y_3036_){
_start:
{
uint8_t v_usedLetOnly_boxed_3037_; uint8_t v_skipConstInApp_boxed_3038_; uint8_t v_skipInstances_boxed_3039_; lean_object* v_res_3040_; 
v_usedLetOnly_boxed_3037_ = lean_unbox(v_usedLetOnly_3026_);
v_skipConstInApp_boxed_3038_ = lean_unbox(v_skipConstInApp_3027_);
v_skipInstances_boxed_3039_ = lean_unbox(v_skipInstances_3028_);
v_res_3040_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__6___lam__0(v_fvars_3023_, v_pre_3024_, v_post_3025_, v_usedLetOnly_boxed_3037_, v_skipConstInApp_boxed_3038_, v_skipInstances_boxed_3039_, v_body_3029_, v_x_3030_, v___y_3031_, v___y_3032_, v___y_3033_, v___y_3034_, v___y_3035_);
lean_dec(v___y_3035_);
lean_dec_ref(v___y_3034_);
lean_dec(v___y_3033_);
lean_dec_ref(v___y_3032_);
lean_dec(v___y_3031_);
return v_res_3040_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__7___lam__0(lean_object* v_fvars_3044_, lean_object* v_pre_3045_, lean_object* v_post_3046_, uint8_t v_usedLetOnly_3047_, uint8_t v_skipConstInApp_3048_, uint8_t v_skipInstances_3049_, lean_object* v_body_3050_, lean_object* v_x_3051_, lean_object* v___y_3052_, lean_object* v___y_3053_, lean_object* v___y_3054_, lean_object* v___y_3055_, lean_object* v___y_3056_){
_start:
{
lean_object* v___x_3058_; lean_object* v___x_3059_; 
v___x_3058_ = lean_array_push(v_fvars_3044_, v_x_3051_);
v___x_3059_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__7(v_pre_3045_, v_post_3046_, v_usedLetOnly_3047_, v_skipConstInApp_3048_, v_skipInstances_3049_, v___x_3058_, v_body_3050_, v___y_3052_, v___y_3053_, v___y_3054_, v___y_3055_, v___y_3056_);
return v___x_3059_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__7___lam__0___boxed(lean_object* v_fvars_3060_, lean_object* v_pre_3061_, lean_object* v_post_3062_, lean_object* v_usedLetOnly_3063_, lean_object* v_skipConstInApp_3064_, lean_object* v_skipInstances_3065_, lean_object* v_body_3066_, lean_object* v_x_3067_, lean_object* v___y_3068_, lean_object* v___y_3069_, lean_object* v___y_3070_, lean_object* v___y_3071_, lean_object* v___y_3072_, lean_object* v___y_3073_){
_start:
{
uint8_t v_usedLetOnly_boxed_3074_; uint8_t v_skipConstInApp_boxed_3075_; uint8_t v_skipInstances_boxed_3076_; lean_object* v_res_3077_; 
v_usedLetOnly_boxed_3074_ = lean_unbox(v_usedLetOnly_3063_);
v_skipConstInApp_boxed_3075_ = lean_unbox(v_skipConstInApp_3064_);
v_skipInstances_boxed_3076_ = lean_unbox(v_skipInstances_3065_);
v_res_3077_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__7___lam__0(v_fvars_3060_, v_pre_3061_, v_post_3062_, v_usedLetOnly_boxed_3074_, v_skipConstInApp_boxed_3075_, v_skipInstances_boxed_3076_, v_body_3066_, v_x_3067_, v___y_3068_, v___y_3069_, v___y_3070_, v___y_3071_, v___y_3072_);
lean_dec(v___y_3072_);
lean_dec_ref(v___y_3071_);
lean_dec(v___y_3070_);
lean_dec_ref(v___y_3069_);
lean_dec(v___y_3068_);
return v_res_3077_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__3(lean_object* v_pre_3078_, lean_object* v_post_3079_, uint8_t v_usedLetOnly_3080_, uint8_t v_skipConstInApp_3081_, uint8_t v_skipInstances_3082_, lean_object* v_e_3083_, lean_object* v_a_3084_, lean_object* v___y_3085_, lean_object* v___y_3086_, lean_object* v___y_3087_, lean_object* v___y_3088_){
_start:
{
lean_object* v___x_3090_; 
lean_inc_ref(v_post_3079_);
lean_inc(v___y_3088_);
lean_inc_ref(v___y_3087_);
lean_inc(v___y_3086_);
lean_inc_ref(v___y_3085_);
lean_inc_ref(v_e_3083_);
v___x_3090_ = lean_apply_6(v_post_3079_, v_e_3083_, v___y_3085_, v___y_3086_, v___y_3087_, v___y_3088_, lean_box(0));
if (lean_obj_tag(v___x_3090_) == 0)
{
lean_object* v_a_3091_; lean_object* v___x_3093_; uint8_t v_isShared_3094_; uint8_t v_isSharedCheck_3109_; 
v_a_3091_ = lean_ctor_get(v___x_3090_, 0);
v_isSharedCheck_3109_ = !lean_is_exclusive(v___x_3090_);
if (v_isSharedCheck_3109_ == 0)
{
v___x_3093_ = v___x_3090_;
v_isShared_3094_ = v_isSharedCheck_3109_;
goto v_resetjp_3092_;
}
else
{
lean_inc(v_a_3091_);
lean_dec(v___x_3090_);
v___x_3093_ = lean_box(0);
v_isShared_3094_ = v_isSharedCheck_3109_;
goto v_resetjp_3092_;
}
v_resetjp_3092_:
{
switch(lean_obj_tag(v_a_3091_))
{
case 0:
{
lean_object* v_e_3095_; lean_object* v___x_3097_; 
lean_dec_ref(v_e_3083_);
lean_dec_ref(v_post_3079_);
lean_dec_ref(v_pre_3078_);
v_e_3095_ = lean_ctor_get(v_a_3091_, 0);
lean_inc_ref(v_e_3095_);
lean_dec_ref_known(v_a_3091_, 1);
if (v_isShared_3094_ == 0)
{
lean_ctor_set(v___x_3093_, 0, v_e_3095_);
v___x_3097_ = v___x_3093_;
goto v_reusejp_3096_;
}
else
{
lean_object* v_reuseFailAlloc_3098_; 
v_reuseFailAlloc_3098_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3098_, 0, v_e_3095_);
v___x_3097_ = v_reuseFailAlloc_3098_;
goto v_reusejp_3096_;
}
v_reusejp_3096_:
{
return v___x_3097_;
}
}
case 1:
{
lean_object* v_e_3099_; lean_object* v___x_3100_; 
lean_del_object(v___x_3093_);
lean_dec_ref(v_e_3083_);
v_e_3099_ = lean_ctor_get(v_a_3091_, 0);
lean_inc_ref(v_e_3099_);
lean_dec_ref_known(v_a_3091_, 1);
v___x_3100_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1(v_pre_3078_, v_post_3079_, v_usedLetOnly_3080_, v_skipConstInApp_3081_, v_skipInstances_3082_, v_e_3099_, v_a_3084_, v___y_3085_, v___y_3086_, v___y_3087_, v___y_3088_);
return v___x_3100_;
}
default: 
{
lean_object* v_e_x3f_3101_; 
lean_dec_ref(v_post_3079_);
lean_dec_ref(v_pre_3078_);
v_e_x3f_3101_ = lean_ctor_get(v_a_3091_, 0);
lean_inc(v_e_x3f_3101_);
lean_dec_ref_known(v_a_3091_, 1);
if (lean_obj_tag(v_e_x3f_3101_) == 0)
{
lean_object* v___x_3103_; 
if (v_isShared_3094_ == 0)
{
lean_ctor_set(v___x_3093_, 0, v_e_3083_);
v___x_3103_ = v___x_3093_;
goto v_reusejp_3102_;
}
else
{
lean_object* v_reuseFailAlloc_3104_; 
v_reuseFailAlloc_3104_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3104_, 0, v_e_3083_);
v___x_3103_ = v_reuseFailAlloc_3104_;
goto v_reusejp_3102_;
}
v_reusejp_3102_:
{
return v___x_3103_;
}
}
else
{
lean_object* v_val_3105_; lean_object* v___x_3107_; 
lean_dec_ref(v_e_3083_);
v_val_3105_ = lean_ctor_get(v_e_x3f_3101_, 0);
lean_inc(v_val_3105_);
lean_dec_ref_known(v_e_x3f_3101_, 1);
if (v_isShared_3094_ == 0)
{
lean_ctor_set(v___x_3093_, 0, v_val_3105_);
v___x_3107_ = v___x_3093_;
goto v_reusejp_3106_;
}
else
{
lean_object* v_reuseFailAlloc_3108_; 
v_reuseFailAlloc_3108_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3108_, 0, v_val_3105_);
v___x_3107_ = v_reuseFailAlloc_3108_;
goto v_reusejp_3106_;
}
v_reusejp_3106_:
{
return v___x_3107_;
}
}
}
}
}
}
else
{
lean_object* v_a_3110_; lean_object* v___x_3112_; uint8_t v_isShared_3113_; uint8_t v_isSharedCheck_3117_; 
lean_dec_ref(v_e_3083_);
lean_dec_ref(v_post_3079_);
lean_dec_ref(v_pre_3078_);
v_a_3110_ = lean_ctor_get(v___x_3090_, 0);
v_isSharedCheck_3117_ = !lean_is_exclusive(v___x_3090_);
if (v_isSharedCheck_3117_ == 0)
{
v___x_3112_ = v___x_3090_;
v_isShared_3113_ = v_isSharedCheck_3117_;
goto v_resetjp_3111_;
}
else
{
lean_inc(v_a_3110_);
lean_dec(v___x_3090_);
v___x_3112_ = lean_box(0);
v_isShared_3113_ = v_isSharedCheck_3117_;
goto v_resetjp_3111_;
}
v_resetjp_3111_:
{
lean_object* v___x_3115_; 
if (v_isShared_3113_ == 0)
{
v___x_3115_ = v___x_3112_;
goto v_reusejp_3114_;
}
else
{
lean_object* v_reuseFailAlloc_3116_; 
v_reuseFailAlloc_3116_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3116_, 0, v_a_3110_);
v___x_3115_ = v_reuseFailAlloc_3116_;
goto v_reusejp_3114_;
}
v_reusejp_3114_:
{
return v___x_3115_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__7(lean_object* v_pre_3118_, lean_object* v_post_3119_, uint8_t v_usedLetOnly_3120_, uint8_t v_skipConstInApp_3121_, uint8_t v_skipInstances_3122_, lean_object* v_fvars_3123_, lean_object* v_e_3124_, lean_object* v_a_3125_, lean_object* v___y_3126_, lean_object* v___y_3127_, lean_object* v___y_3128_, lean_object* v___y_3129_){
_start:
{
if (lean_obj_tag(v_e_3124_) == 6)
{
lean_object* v_binderName_3131_; lean_object* v_binderType_3132_; lean_object* v_body_3133_; uint8_t v_binderInfo_3134_; lean_object* v___x_3135_; lean_object* v___x_3136_; lean_object* v___x_3137_; lean_object* v___f_3138_; lean_object* v___x_3139_; lean_object* v___x_3140_; 
v_binderName_3131_ = lean_ctor_get(v_e_3124_, 0);
lean_inc(v_binderName_3131_);
v_binderType_3132_ = lean_ctor_get(v_e_3124_, 1);
lean_inc_ref(v_binderType_3132_);
v_body_3133_ = lean_ctor_get(v_e_3124_, 2);
lean_inc_ref(v_body_3133_);
v_binderInfo_3134_ = lean_ctor_get_uint8(v_e_3124_, sizeof(void*)*3 + 8);
lean_dec_ref_known(v_e_3124_, 3);
v___x_3135_ = lean_box(v_usedLetOnly_3120_);
v___x_3136_ = lean_box(v_skipConstInApp_3121_);
v___x_3137_ = lean_box(v_skipInstances_3122_);
lean_inc_ref(v_post_3119_);
lean_inc_ref(v_pre_3118_);
lean_inc_ref(v_fvars_3123_);
v___f_3138_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__7___lam__0___boxed), 14, 7);
lean_closure_set(v___f_3138_, 0, v_fvars_3123_);
lean_closure_set(v___f_3138_, 1, v_pre_3118_);
lean_closure_set(v___f_3138_, 2, v_post_3119_);
lean_closure_set(v___f_3138_, 3, v___x_3135_);
lean_closure_set(v___f_3138_, 4, v___x_3136_);
lean_closure_set(v___f_3138_, 5, v___x_3137_);
lean_closure_set(v___f_3138_, 6, v_body_3133_);
v___x_3139_ = lean_expr_instantiate_rev(v_binderType_3132_, v_fvars_3123_);
lean_dec_ref(v_fvars_3123_);
lean_dec_ref(v_binderType_3132_);
v___x_3140_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1(v_pre_3118_, v_post_3119_, v_usedLetOnly_3120_, v_skipConstInApp_3121_, v_skipInstances_3122_, v___x_3139_, v_a_3125_, v___y_3126_, v___y_3127_, v___y_3128_, v___y_3129_);
if (lean_obj_tag(v___x_3140_) == 0)
{
lean_object* v_a_3141_; uint8_t v___x_3142_; lean_object* v___x_3143_; 
v_a_3141_ = lean_ctor_get(v___x_3140_, 0);
lean_inc(v_a_3141_);
lean_dec_ref_known(v___x_3140_, 1);
v___x_3142_ = 0;
v___x_3143_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__6_spec__8___redArg(v_binderName_3131_, v_binderInfo_3134_, v_a_3141_, v___f_3138_, v___x_3142_, v_a_3125_, v___y_3126_, v___y_3127_, v___y_3128_, v___y_3129_);
return v___x_3143_;
}
else
{
lean_dec_ref(v___f_3138_);
lean_dec(v_binderName_3131_);
return v___x_3140_;
}
}
else
{
lean_object* v___x_3144_; lean_object* v___x_3145_; 
v___x_3144_ = lean_expr_instantiate_rev(v_e_3124_, v_fvars_3123_);
lean_dec_ref(v_e_3124_);
lean_inc_ref(v_post_3119_);
lean_inc_ref(v_pre_3118_);
v___x_3145_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1(v_pre_3118_, v_post_3119_, v_usedLetOnly_3120_, v_skipConstInApp_3121_, v_skipInstances_3122_, v___x_3144_, v_a_3125_, v___y_3126_, v___y_3127_, v___y_3128_, v___y_3129_);
if (lean_obj_tag(v___x_3145_) == 0)
{
lean_object* v_a_3146_; uint8_t v___x_3147_; uint8_t v___x_3148_; uint8_t v___x_3149_; lean_object* v___x_3150_; 
v_a_3146_ = lean_ctor_get(v___x_3145_, 0);
lean_inc(v_a_3146_);
lean_dec_ref_known(v___x_3145_, 1);
v___x_3147_ = 0;
v___x_3148_ = 1;
v___x_3149_ = 1;
v___x_3150_ = l_Lean_Meta_mkLambdaFVars(v_fvars_3123_, v_a_3146_, v___x_3147_, v_usedLetOnly_3120_, v___x_3147_, v___x_3148_, v___x_3149_, v___y_3126_, v___y_3127_, v___y_3128_, v___y_3129_);
lean_dec_ref(v_fvars_3123_);
if (lean_obj_tag(v___x_3150_) == 0)
{
lean_object* v_a_3151_; lean_object* v___x_3152_; 
v_a_3151_ = lean_ctor_get(v___x_3150_, 0);
lean_inc(v_a_3151_);
lean_dec_ref_known(v___x_3150_, 1);
v___x_3152_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__3(v_pre_3118_, v_post_3119_, v_usedLetOnly_3120_, v_skipConstInApp_3121_, v_skipInstances_3122_, v_a_3151_, v_a_3125_, v___y_3126_, v___y_3127_, v___y_3128_, v___y_3129_);
return v___x_3152_;
}
else
{
lean_dec_ref(v_post_3119_);
lean_dec_ref(v_pre_3118_);
return v___x_3150_;
}
}
else
{
lean_dec_ref(v_fvars_3123_);
lean_dec_ref(v_post_3119_);
lean_dec_ref(v_pre_3118_);
return v___x_3145_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__8___lam__0(lean_object* v_fvars_3153_, lean_object* v_pre_3154_, lean_object* v_post_3155_, uint8_t v_usedLetOnly_3156_, uint8_t v_skipConstInApp_3157_, uint8_t v_skipInstances_3158_, lean_object* v_body_3159_, lean_object* v_x_3160_, lean_object* v___y_3161_, lean_object* v___y_3162_, lean_object* v___y_3163_, lean_object* v___y_3164_, lean_object* v___y_3165_){
_start:
{
lean_object* v___x_3167_; lean_object* v___x_3168_; 
v___x_3167_ = lean_array_push(v_fvars_3153_, v_x_3160_);
v___x_3168_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__8(v_pre_3154_, v_post_3155_, v_usedLetOnly_3156_, v_skipConstInApp_3157_, v_skipInstances_3158_, v___x_3167_, v_body_3159_, v___y_3161_, v___y_3162_, v___y_3163_, v___y_3164_, v___y_3165_);
return v___x_3168_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__8___lam__0___boxed(lean_object* v_fvars_3169_, lean_object* v_pre_3170_, lean_object* v_post_3171_, lean_object* v_usedLetOnly_3172_, lean_object* v_skipConstInApp_3173_, lean_object* v_skipInstances_3174_, lean_object* v_body_3175_, lean_object* v_x_3176_, lean_object* v___y_3177_, lean_object* v___y_3178_, lean_object* v___y_3179_, lean_object* v___y_3180_, lean_object* v___y_3181_, lean_object* v___y_3182_){
_start:
{
uint8_t v_usedLetOnly_boxed_3183_; uint8_t v_skipConstInApp_boxed_3184_; uint8_t v_skipInstances_boxed_3185_; lean_object* v_res_3186_; 
v_usedLetOnly_boxed_3183_ = lean_unbox(v_usedLetOnly_3172_);
v_skipConstInApp_boxed_3184_ = lean_unbox(v_skipConstInApp_3173_);
v_skipInstances_boxed_3185_ = lean_unbox(v_skipInstances_3174_);
v_res_3186_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__8___lam__0(v_fvars_3169_, v_pre_3170_, v_post_3171_, v_usedLetOnly_boxed_3183_, v_skipConstInApp_boxed_3184_, v_skipInstances_boxed_3185_, v_body_3175_, v_x_3176_, v___y_3177_, v___y_3178_, v___y_3179_, v___y_3180_, v___y_3181_);
lean_dec(v___y_3181_);
lean_dec_ref(v___y_3180_);
lean_dec(v___y_3179_);
lean_dec_ref(v___y_3178_);
lean_dec(v___y_3177_);
return v_res_3186_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__8(lean_object* v_pre_3187_, lean_object* v_post_3188_, uint8_t v_usedLetOnly_3189_, uint8_t v_skipConstInApp_3190_, uint8_t v_skipInstances_3191_, lean_object* v_fvars_3192_, lean_object* v_e_3193_, lean_object* v_a_3194_, lean_object* v___y_3195_, lean_object* v___y_3196_, lean_object* v___y_3197_, lean_object* v___y_3198_){
_start:
{
if (lean_obj_tag(v_e_3193_) == 8)
{
lean_object* v_declName_3200_; lean_object* v_type_3201_; lean_object* v_value_3202_; lean_object* v_body_3203_; uint8_t v_nondep_3204_; lean_object* v___x_3205_; lean_object* v___x_3206_; lean_object* v___x_3207_; lean_object* v___f_3208_; lean_object* v___x_3209_; lean_object* v___x_3210_; 
v_declName_3200_ = lean_ctor_get(v_e_3193_, 0);
lean_inc(v_declName_3200_);
v_type_3201_ = lean_ctor_get(v_e_3193_, 1);
lean_inc_ref(v_type_3201_);
v_value_3202_ = lean_ctor_get(v_e_3193_, 2);
lean_inc_ref(v_value_3202_);
v_body_3203_ = lean_ctor_get(v_e_3193_, 3);
lean_inc_ref(v_body_3203_);
v_nondep_3204_ = lean_ctor_get_uint8(v_e_3193_, sizeof(void*)*4 + 8);
lean_dec_ref_known(v_e_3193_, 4);
v___x_3205_ = lean_box(v_usedLetOnly_3189_);
v___x_3206_ = lean_box(v_skipConstInApp_3190_);
v___x_3207_ = lean_box(v_skipInstances_3191_);
lean_inc_ref_n(v_post_3188_, 2);
lean_inc_ref_n(v_pre_3187_, 2);
lean_inc_ref(v_fvars_3192_);
v___f_3208_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__8___lam__0___boxed), 14, 7);
lean_closure_set(v___f_3208_, 0, v_fvars_3192_);
lean_closure_set(v___f_3208_, 1, v_pre_3187_);
lean_closure_set(v___f_3208_, 2, v_post_3188_);
lean_closure_set(v___f_3208_, 3, v___x_3205_);
lean_closure_set(v___f_3208_, 4, v___x_3206_);
lean_closure_set(v___f_3208_, 5, v___x_3207_);
lean_closure_set(v___f_3208_, 6, v_body_3203_);
v___x_3209_ = lean_expr_instantiate_rev(v_type_3201_, v_fvars_3192_);
lean_dec_ref(v_type_3201_);
v___x_3210_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1(v_pre_3187_, v_post_3188_, v_usedLetOnly_3189_, v_skipConstInApp_3190_, v_skipInstances_3191_, v___x_3209_, v_a_3194_, v___y_3195_, v___y_3196_, v___y_3197_, v___y_3198_);
if (lean_obj_tag(v___x_3210_) == 0)
{
lean_object* v_a_3211_; lean_object* v___x_3212_; lean_object* v___x_3213_; 
v_a_3211_ = lean_ctor_get(v___x_3210_, 0);
lean_inc(v_a_3211_);
lean_dec_ref_known(v___x_3210_, 1);
v___x_3212_ = lean_expr_instantiate_rev(v_value_3202_, v_fvars_3192_);
lean_dec_ref(v_fvars_3192_);
lean_dec_ref(v_value_3202_);
v___x_3213_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1(v_pre_3187_, v_post_3188_, v_usedLetOnly_3189_, v_skipConstInApp_3190_, v_skipInstances_3191_, v___x_3212_, v_a_3194_, v___y_3195_, v___y_3196_, v___y_3197_, v___y_3198_);
if (lean_obj_tag(v___x_3213_) == 0)
{
lean_object* v_a_3214_; uint8_t v___x_3215_; lean_object* v___x_3216_; 
v_a_3214_ = lean_ctor_get(v___x_3213_, 0);
lean_inc(v_a_3214_);
lean_dec_ref_known(v___x_3213_, 1);
v___x_3215_ = 0;
v___x_3216_ = l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__8_spec__11___redArg(v_declName_3200_, v_a_3211_, v_a_3214_, v___f_3208_, v_nondep_3204_, v___x_3215_, v_a_3194_, v___y_3195_, v___y_3196_, v___y_3197_, v___y_3198_);
return v___x_3216_;
}
else
{
lean_dec(v_a_3211_);
lean_dec_ref(v___f_3208_);
lean_dec(v_declName_3200_);
return v___x_3213_;
}
}
else
{
lean_dec_ref(v___f_3208_);
lean_dec_ref(v_value_3202_);
lean_dec(v_declName_3200_);
lean_dec_ref(v_fvars_3192_);
lean_dec_ref(v_post_3188_);
lean_dec_ref(v_pre_3187_);
return v___x_3210_;
}
}
else
{
lean_object* v___x_3217_; lean_object* v___x_3218_; 
v___x_3217_ = lean_expr_instantiate_rev(v_e_3193_, v_fvars_3192_);
lean_dec_ref(v_e_3193_);
lean_inc_ref(v_post_3188_);
lean_inc_ref(v_pre_3187_);
v___x_3218_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1(v_pre_3187_, v_post_3188_, v_usedLetOnly_3189_, v_skipConstInApp_3190_, v_skipInstances_3191_, v___x_3217_, v_a_3194_, v___y_3195_, v___y_3196_, v___y_3197_, v___y_3198_);
if (lean_obj_tag(v___x_3218_) == 0)
{
lean_object* v_a_3219_; uint8_t v___x_3220_; uint8_t v___x_3221_; lean_object* v___x_3222_; 
v_a_3219_ = lean_ctor_get(v___x_3218_, 0);
lean_inc(v_a_3219_);
lean_dec_ref_known(v___x_3218_, 1);
v___x_3220_ = 0;
v___x_3221_ = 1;
v___x_3222_ = l_Lean_Meta_mkLetFVars(v_fvars_3192_, v_a_3219_, v_usedLetOnly_3189_, v___x_3220_, v___x_3221_, v___y_3195_, v___y_3196_, v___y_3197_, v___y_3198_);
lean_dec_ref(v_fvars_3192_);
if (lean_obj_tag(v___x_3222_) == 0)
{
lean_object* v_a_3223_; lean_object* v___x_3224_; 
v_a_3223_ = lean_ctor_get(v___x_3222_, 0);
lean_inc(v_a_3223_);
lean_dec_ref_known(v___x_3222_, 1);
v___x_3224_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__3(v_pre_3187_, v_post_3188_, v_usedLetOnly_3189_, v_skipConstInApp_3190_, v_skipInstances_3191_, v_a_3223_, v_a_3194_, v___y_3195_, v___y_3196_, v___y_3197_, v___y_3198_);
return v___x_3224_;
}
else
{
lean_dec_ref(v_post_3188_);
lean_dec_ref(v_pre_3187_);
return v___x_3222_;
}
}
else
{
lean_dec_ref(v_fvars_3192_);
lean_dec_ref(v_post_3188_);
lean_dec_ref(v_pre_3187_);
return v___x_3218_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__2(lean_object* v_pre_3225_, lean_object* v_post_3226_, uint8_t v_usedLetOnly_3227_, uint8_t v_skipConstInApp_3228_, uint8_t v_skipInstances_3229_, size_t v_sz_3230_, size_t v_i_3231_, lean_object* v_bs_3232_, lean_object* v___y_3233_, lean_object* v___y_3234_, lean_object* v___y_3235_, lean_object* v___y_3236_, lean_object* v___y_3237_){
_start:
{
uint8_t v___x_3239_; 
v___x_3239_ = lean_usize_dec_lt(v_i_3231_, v_sz_3230_);
if (v___x_3239_ == 0)
{
lean_object* v___x_3240_; 
lean_dec_ref(v_post_3226_);
lean_dec_ref(v_pre_3225_);
v___x_3240_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3240_, 0, v_bs_3232_);
return v___x_3240_;
}
else
{
lean_object* v_v_3241_; lean_object* v___x_3242_; lean_object* v_bs_x27_3243_; lean_object* v___x_3244_; 
v_v_3241_ = lean_array_uget(v_bs_3232_, v_i_3231_);
v___x_3242_ = lean_unsigned_to_nat(0u);
v_bs_x27_3243_ = lean_array_uset(v_bs_3232_, v_i_3231_, v___x_3242_);
lean_inc_ref(v_post_3226_);
lean_inc_ref(v_pre_3225_);
v___x_3244_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1(v_pre_3225_, v_post_3226_, v_usedLetOnly_3227_, v_skipConstInApp_3228_, v_skipInstances_3229_, v_v_3241_, v___y_3233_, v___y_3234_, v___y_3235_, v___y_3236_, v___y_3237_);
if (lean_obj_tag(v___x_3244_) == 0)
{
lean_object* v_a_3245_; size_t v___x_3246_; size_t v___x_3247_; lean_object* v___x_3248_; 
v_a_3245_ = lean_ctor_get(v___x_3244_, 0);
lean_inc(v_a_3245_);
lean_dec_ref_known(v___x_3244_, 1);
v___x_3246_ = ((size_t)1ULL);
v___x_3247_ = lean_usize_add(v_i_3231_, v___x_3246_);
v___x_3248_ = lean_array_uset(v_bs_x27_3243_, v_i_3231_, v_a_3245_);
v_i_3231_ = v___x_3247_;
v_bs_3232_ = v___x_3248_;
goto _start;
}
else
{
lean_object* v_a_3250_; lean_object* v___x_3252_; uint8_t v_isShared_3253_; uint8_t v_isSharedCheck_3257_; 
lean_dec_ref(v_bs_x27_3243_);
lean_dec_ref(v_post_3226_);
lean_dec_ref(v_pre_3225_);
v_a_3250_ = lean_ctor_get(v___x_3244_, 0);
v_isSharedCheck_3257_ = !lean_is_exclusive(v___x_3244_);
if (v_isSharedCheck_3257_ == 0)
{
v___x_3252_ = v___x_3244_;
v_isShared_3253_ = v_isSharedCheck_3257_;
goto v_resetjp_3251_;
}
else
{
lean_inc(v_a_3250_);
lean_dec(v___x_3244_);
v___x_3252_ = lean_box(0);
v_isShared_3253_ = v_isSharedCheck_3257_;
goto v_resetjp_3251_;
}
v_resetjp_3251_:
{
lean_object* v___x_3255_; 
if (v_isShared_3253_ == 0)
{
v___x_3255_ = v___x_3252_;
goto v_reusejp_3254_;
}
else
{
lean_object* v_reuseFailAlloc_3256_; 
v_reuseFailAlloc_3256_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3256_, 0, v_a_3250_);
v___x_3255_ = v_reuseFailAlloc_3256_;
goto v_reusejp_3254_;
}
v_reusejp_3254_:
{
return v___x_3255_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__4___redArg___lam__0(lean_object* v_pre_3258_, lean_object* v_post_3259_, uint8_t v_usedLetOnly_3260_, uint8_t v_skipConstInApp_3261_, uint8_t v_skipInstances_3262_, lean_object* v___x_3263_, lean_object* v___y_3264_, lean_object* v_b_3265_, lean_object* v_a_3266_, lean_object* v___y_3267_, lean_object* v___y_3268_, lean_object* v___y_3269_, lean_object* v___y_3270_){
_start:
{
lean_object* v___x_3272_; 
v___x_3272_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1(v_pre_3258_, v_post_3259_, v_usedLetOnly_3260_, v_skipConstInApp_3261_, v_skipInstances_3262_, v___x_3263_, v___y_3264_, v___y_3267_, v___y_3268_, v___y_3269_, v___y_3270_);
if (lean_obj_tag(v___x_3272_) == 0)
{
lean_object* v_a_3273_; lean_object* v___x_3275_; uint8_t v_isShared_3276_; uint8_t v_isSharedCheck_3282_; 
v_a_3273_ = lean_ctor_get(v___x_3272_, 0);
v_isSharedCheck_3282_ = !lean_is_exclusive(v___x_3272_);
if (v_isSharedCheck_3282_ == 0)
{
v___x_3275_ = v___x_3272_;
v_isShared_3276_ = v_isSharedCheck_3282_;
goto v_resetjp_3274_;
}
else
{
lean_inc(v_a_3273_);
lean_dec(v___x_3272_);
v___x_3275_ = lean_box(0);
v_isShared_3276_ = v_isSharedCheck_3282_;
goto v_resetjp_3274_;
}
v_resetjp_3274_:
{
lean_object* v___x_3277_; lean_object* v___x_3278_; lean_object* v___x_3280_; 
v___x_3277_ = lean_array_fset(v_b_3265_, v_a_3266_, v_a_3273_);
v___x_3278_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3278_, 0, v___x_3277_);
if (v_isShared_3276_ == 0)
{
lean_ctor_set(v___x_3275_, 0, v___x_3278_);
v___x_3280_ = v___x_3275_;
goto v_reusejp_3279_;
}
else
{
lean_object* v_reuseFailAlloc_3281_; 
v_reuseFailAlloc_3281_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3281_, 0, v___x_3278_);
v___x_3280_ = v_reuseFailAlloc_3281_;
goto v_reusejp_3279_;
}
v_reusejp_3279_:
{
return v___x_3280_;
}
}
}
else
{
lean_object* v_a_3283_; lean_object* v___x_3285_; uint8_t v_isShared_3286_; uint8_t v_isSharedCheck_3290_; 
lean_dec_ref(v_b_3265_);
v_a_3283_ = lean_ctor_get(v___x_3272_, 0);
v_isSharedCheck_3290_ = !lean_is_exclusive(v___x_3272_);
if (v_isSharedCheck_3290_ == 0)
{
v___x_3285_ = v___x_3272_;
v_isShared_3286_ = v_isSharedCheck_3290_;
goto v_resetjp_3284_;
}
else
{
lean_inc(v_a_3283_);
lean_dec(v___x_3272_);
v___x_3285_ = lean_box(0);
v_isShared_3286_ = v_isSharedCheck_3290_;
goto v_resetjp_3284_;
}
v_resetjp_3284_:
{
lean_object* v___x_3288_; 
if (v_isShared_3286_ == 0)
{
v___x_3288_ = v___x_3285_;
goto v_reusejp_3287_;
}
else
{
lean_object* v_reuseFailAlloc_3289_; 
v_reuseFailAlloc_3289_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3289_, 0, v_a_3283_);
v___x_3288_ = v_reuseFailAlloc_3289_;
goto v_reusejp_3287_;
}
v_reusejp_3287_:
{
return v___x_3288_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__4___redArg___lam__0___boxed(lean_object* v_pre_3291_, lean_object* v_post_3292_, lean_object* v_usedLetOnly_3293_, lean_object* v_skipConstInApp_3294_, lean_object* v_skipInstances_3295_, lean_object* v___x_3296_, lean_object* v___y_3297_, lean_object* v_b_3298_, lean_object* v_a_3299_, lean_object* v___y_3300_, lean_object* v___y_3301_, lean_object* v___y_3302_, lean_object* v___y_3303_, lean_object* v___y_3304_){
_start:
{
uint8_t v_usedLetOnly_boxed_3305_; uint8_t v_skipConstInApp_boxed_3306_; uint8_t v_skipInstances_boxed_3307_; lean_object* v_res_3308_; 
v_usedLetOnly_boxed_3305_ = lean_unbox(v_usedLetOnly_3293_);
v_skipConstInApp_boxed_3306_ = lean_unbox(v_skipConstInApp_3294_);
v_skipInstances_boxed_3307_ = lean_unbox(v_skipInstances_3295_);
v_res_3308_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__4___redArg___lam__0(v_pre_3291_, v_post_3292_, v_usedLetOnly_boxed_3305_, v_skipConstInApp_boxed_3306_, v_skipInstances_boxed_3307_, v___x_3296_, v___y_3297_, v_b_3298_, v_a_3299_, v___y_3300_, v___y_3301_, v___y_3302_, v___y_3303_);
lean_dec(v___y_3303_);
lean_dec_ref(v___y_3302_);
lean_dec(v___y_3301_);
lean_dec_ref(v___y_3300_);
lean_dec(v_a_3299_);
lean_dec(v___y_3297_);
return v_res_3308_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__4___redArg___usize(size_t v_upperBound_3309_, lean_object* v___x_3310_, lean_object* v_pre_3311_, lean_object* v_post_3312_, uint8_t v_usedLetOnly_3313_, uint8_t v_skipConstInApp_3314_, uint8_t v_skipInstances_3315_, size_t v_a_3316_, lean_object* v_b_3317_, lean_object* v___y_3318_, lean_object* v___y_3319_, lean_object* v___y_3320_, lean_object* v___y_3321_, lean_object* v___y_3322_){
_start:
{
lean_object* v_a_3324_; uint8_t v___x_3325_; 
v_a_3324_ = lean_usize_to_nat(v_a_3316_);
v___x_3325_ = lean_usize_dec_lt(v_a_3316_, v_upperBound_3309_);
if (v___x_3325_ == 0)
{
lean_object* v___x_3326_; 
lean_dec(v_a_3324_);
lean_dec_ref(v_post_3312_);
lean_dec_ref(v_pre_3311_);
v___x_3326_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3326_, 0, v_b_3317_);
return v___x_3326_;
}
else
{
lean_object* v___y_3328_; lean_object* v___x_3351_; size_t v___x_3352_; uint8_t v___x_3353_; 
v___x_3351_ = lean_array_uget_borrowed(v_b_3317_, v_a_3316_);
v___x_3352_ = lean_array_size(v___x_3310_);
v___x_3353_ = lean_usize_dec_lt(v_a_3316_, v___x_3352_);
if (v___x_3353_ == 0)
{
lean_object* v___x_3354_; lean_object* v___x_3355_; lean_object* v___x_3356_; lean_object* v___f_3357_; 
lean_inc(v___x_3351_);
v___x_3354_ = lean_box(v_usedLetOnly_3313_);
v___x_3355_ = lean_box(v_skipConstInApp_3314_);
v___x_3356_ = lean_box(v_skipInstances_3315_);
lean_inc(v___y_3318_);
lean_inc_ref(v_post_3312_);
lean_inc_ref(v_pre_3311_);
v___f_3357_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__4___redArg___lam__0___boxed), 14, 9);
lean_closure_set(v___f_3357_, 0, v_pre_3311_);
lean_closure_set(v___f_3357_, 1, v_post_3312_);
lean_closure_set(v___f_3357_, 2, v___x_3354_);
lean_closure_set(v___f_3357_, 3, v___x_3355_);
lean_closure_set(v___f_3357_, 4, v___x_3356_);
lean_closure_set(v___f_3357_, 5, v___x_3351_);
lean_closure_set(v___f_3357_, 6, v___y_3318_);
lean_closure_set(v___f_3357_, 7, v_b_3317_);
lean_closure_set(v___f_3357_, 8, v_a_3324_);
v___y_3328_ = v___f_3357_;
goto v___jp_3327_;
}
else
{
lean_object* v___x_3358_; uint8_t v_isInstance_3359_; 
v___x_3358_ = lean_array_uget_borrowed(v___x_3310_, v_a_3316_);
v_isInstance_3359_ = lean_ctor_get_uint8(v___x_3358_, sizeof(void*)*1 + 4);
if (v_isInstance_3359_ == 0)
{
lean_object* v___x_3360_; lean_object* v___x_3361_; lean_object* v___x_3362_; lean_object* v___f_3363_; 
lean_inc(v___x_3351_);
v___x_3360_ = lean_box(v_usedLetOnly_3313_);
v___x_3361_ = lean_box(v_skipConstInApp_3314_);
v___x_3362_ = lean_box(v_skipInstances_3315_);
lean_inc(v___y_3318_);
lean_inc_ref(v_post_3312_);
lean_inc_ref(v_pre_3311_);
v___f_3363_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__4___redArg___lam__0___boxed), 14, 9);
lean_closure_set(v___f_3363_, 0, v_pre_3311_);
lean_closure_set(v___f_3363_, 1, v_post_3312_);
lean_closure_set(v___f_3363_, 2, v___x_3360_);
lean_closure_set(v___f_3363_, 3, v___x_3361_);
lean_closure_set(v___f_3363_, 4, v___x_3362_);
lean_closure_set(v___f_3363_, 5, v___x_3351_);
lean_closure_set(v___f_3363_, 6, v___y_3318_);
lean_closure_set(v___f_3363_, 7, v_b_3317_);
lean_closure_set(v___f_3363_, 8, v_a_3324_);
v___y_3328_ = v___f_3363_;
goto v___jp_3327_;
}
else
{
lean_object* v___x_3364_; lean_object* v___f_3365_; 
lean_dec(v_a_3324_);
v___x_3364_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3364_, 0, v_b_3317_);
v___f_3365_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__4___redArg___lam__2___boxed), 6, 1);
lean_closure_set(v___f_3365_, 0, v___x_3364_);
v___y_3328_ = v___f_3365_;
goto v___jp_3327_;
}
}
v___jp_3327_:
{
lean_object* v___x_3329_; 
lean_inc(v___y_3322_);
lean_inc_ref(v___y_3321_);
lean_inc(v___y_3320_);
lean_inc_ref(v___y_3319_);
v___x_3329_ = lean_apply_5(v___y_3328_, v___y_3319_, v___y_3320_, v___y_3321_, v___y_3322_, lean_box(0));
if (lean_obj_tag(v___x_3329_) == 0)
{
lean_object* v_a_3330_; lean_object* v___x_3332_; uint8_t v_isShared_3333_; uint8_t v_isSharedCheck_3342_; 
v_a_3330_ = lean_ctor_get(v___x_3329_, 0);
v_isSharedCheck_3342_ = !lean_is_exclusive(v___x_3329_);
if (v_isSharedCheck_3342_ == 0)
{
v___x_3332_ = v___x_3329_;
v_isShared_3333_ = v_isSharedCheck_3342_;
goto v_resetjp_3331_;
}
else
{
lean_inc(v_a_3330_);
lean_dec(v___x_3329_);
v___x_3332_ = lean_box(0);
v_isShared_3333_ = v_isSharedCheck_3342_;
goto v_resetjp_3331_;
}
v_resetjp_3331_:
{
if (lean_obj_tag(v_a_3330_) == 0)
{
lean_object* v_a_3334_; lean_object* v___x_3336_; 
lean_dec_ref(v_post_3312_);
lean_dec_ref(v_pre_3311_);
v_a_3334_ = lean_ctor_get(v_a_3330_, 0);
lean_inc(v_a_3334_);
lean_dec_ref_known(v_a_3330_, 1);
if (v_isShared_3333_ == 0)
{
lean_ctor_set(v___x_3332_, 0, v_a_3334_);
v___x_3336_ = v___x_3332_;
goto v_reusejp_3335_;
}
else
{
lean_object* v_reuseFailAlloc_3337_; 
v_reuseFailAlloc_3337_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3337_, 0, v_a_3334_);
v___x_3336_ = v_reuseFailAlloc_3337_;
goto v_reusejp_3335_;
}
v_reusejp_3335_:
{
return v___x_3336_;
}
}
else
{
lean_object* v_a_3338_; size_t v___x_3339_; size_t v___x_3340_; 
lean_del_object(v___x_3332_);
v_a_3338_ = lean_ctor_get(v_a_3330_, 0);
lean_inc(v_a_3338_);
lean_dec_ref_known(v_a_3330_, 1);
v___x_3339_ = ((size_t)1ULL);
v___x_3340_ = lean_usize_add(v_a_3316_, v___x_3339_);
v_a_3316_ = v___x_3340_;
v_b_3317_ = v_a_3338_;
goto _start;
}
}
}
else
{
lean_object* v_a_3343_; lean_object* v___x_3345_; uint8_t v_isShared_3346_; uint8_t v_isSharedCheck_3350_; 
lean_dec_ref(v_post_3312_);
lean_dec_ref(v_pre_3311_);
v_a_3343_ = lean_ctor_get(v___x_3329_, 0);
v_isSharedCheck_3350_ = !lean_is_exclusive(v___x_3329_);
if (v_isSharedCheck_3350_ == 0)
{
v___x_3345_ = v___x_3329_;
v_isShared_3346_ = v_isSharedCheck_3350_;
goto v_resetjp_3344_;
}
else
{
lean_inc(v_a_3343_);
lean_dec(v___x_3329_);
v___x_3345_ = lean_box(0);
v_isShared_3346_ = v_isSharedCheck_3350_;
goto v_resetjp_3344_;
}
v_resetjp_3344_:
{
lean_object* v___x_3348_; 
if (v_isShared_3346_ == 0)
{
v___x_3348_ = v___x_3345_;
goto v_reusejp_3347_;
}
else
{
lean_object* v_reuseFailAlloc_3349_; 
v_reuseFailAlloc_3349_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3349_, 0, v_a_3343_);
v___x_3348_ = v_reuseFailAlloc_3349_;
goto v_reusejp_3347_;
}
v_reusejp_3347_:
{
return v___x_3348_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__4___redArg(lean_object* v_upperBound_3366_, lean_object* v___x_3367_, lean_object* v_pre_3368_, lean_object* v_post_3369_, uint8_t v_usedLetOnly_3370_, uint8_t v_skipConstInApp_3371_, uint8_t v_skipInstances_3372_, lean_object* v_a_3373_, lean_object* v_b_3374_, lean_object* v___y_3375_, lean_object* v___y_3376_, lean_object* v___y_3377_, lean_object* v___y_3378_, lean_object* v___y_3379_){
_start:
{
uint8_t v___x_3423_; 
v___x_3423_ = lean_is_scalar(v_upperBound_3366_);
if (v___x_3423_ == 0)
{
goto v___jp_3381_;
}
else
{
uint8_t v___x_3424_; 
v___x_3424_ = lean_is_scalar(v_a_3373_);
if (v___x_3424_ == 0)
{
goto v___jp_3381_;
}
else
{
size_t v___x_3425_; size_t v___x_3426_; lean_object* v___x_3427_; 
v___x_3425_ = lean_usize_of_nat(v_upperBound_3366_);
v___x_3426_ = lean_usize_of_nat(v_a_3373_);
lean_dec(v_a_3373_);
v___x_3427_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__4___redArg___usize(v___x_3425_, v___x_3367_, v_pre_3368_, v_post_3369_, v_usedLetOnly_3370_, v_skipConstInApp_3371_, v_skipInstances_3372_, v___x_3426_, v_b_3374_, v___y_3375_, v___y_3376_, v___y_3377_, v___y_3378_, v___y_3379_);
return v___x_3427_;
}
}
v___jp_3381_:
{
uint8_t v___x_3382_; 
v___x_3382_ = lean_nat_dec_lt(v_a_3373_, v_upperBound_3366_);
if (v___x_3382_ == 0)
{
lean_object* v___x_3383_; 
lean_dec(v_a_3373_);
lean_dec_ref(v_post_3369_);
lean_dec_ref(v_pre_3368_);
v___x_3383_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3383_, 0, v_b_3374_);
return v___x_3383_;
}
else
{
lean_object* v___y_3385_; lean_object* v___x_3408_; lean_object* v___x_3409_; uint8_t v___x_3410_; 
v___x_3408_ = lean_array_fget_borrowed(v_b_3374_, v_a_3373_);
v___x_3409_ = lean_array_get_size(v___x_3367_);
v___x_3410_ = lean_nat_dec_lt(v_a_3373_, v___x_3409_);
if (v___x_3410_ == 0)
{
lean_object* v___x_3411_; lean_object* v___x_3412_; lean_object* v___x_3413_; lean_object* v___f_3414_; 
lean_inc(v___x_3408_);
v___x_3411_ = lean_box(v_usedLetOnly_3370_);
v___x_3412_ = lean_box(v_skipConstInApp_3371_);
v___x_3413_ = lean_box(v_skipInstances_3372_);
lean_inc(v_a_3373_);
lean_inc(v___y_3375_);
lean_inc_ref(v_post_3369_);
lean_inc_ref(v_pre_3368_);
v___f_3414_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__4___redArg___lam__0___boxed), 14, 9);
lean_closure_set(v___f_3414_, 0, v_pre_3368_);
lean_closure_set(v___f_3414_, 1, v_post_3369_);
lean_closure_set(v___f_3414_, 2, v___x_3411_);
lean_closure_set(v___f_3414_, 3, v___x_3412_);
lean_closure_set(v___f_3414_, 4, v___x_3413_);
lean_closure_set(v___f_3414_, 5, v___x_3408_);
lean_closure_set(v___f_3414_, 6, v___y_3375_);
lean_closure_set(v___f_3414_, 7, v_b_3374_);
lean_closure_set(v___f_3414_, 8, v_a_3373_);
v___y_3385_ = v___f_3414_;
goto v___jp_3384_;
}
else
{
lean_object* v___x_3415_; uint8_t v_isInstance_3416_; 
v___x_3415_ = lean_array_fget_borrowed(v___x_3367_, v_a_3373_);
v_isInstance_3416_ = lean_ctor_get_uint8(v___x_3415_, sizeof(void*)*1 + 4);
if (v_isInstance_3416_ == 0)
{
lean_object* v___x_3417_; lean_object* v___x_3418_; lean_object* v___x_3419_; lean_object* v___f_3420_; 
lean_inc(v___x_3408_);
v___x_3417_ = lean_box(v_usedLetOnly_3370_);
v___x_3418_ = lean_box(v_skipConstInApp_3371_);
v___x_3419_ = lean_box(v_skipInstances_3372_);
lean_inc(v_a_3373_);
lean_inc(v___y_3375_);
lean_inc_ref(v_post_3369_);
lean_inc_ref(v_pre_3368_);
v___f_3420_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__4___redArg___lam__0___boxed), 14, 9);
lean_closure_set(v___f_3420_, 0, v_pre_3368_);
lean_closure_set(v___f_3420_, 1, v_post_3369_);
lean_closure_set(v___f_3420_, 2, v___x_3417_);
lean_closure_set(v___f_3420_, 3, v___x_3418_);
lean_closure_set(v___f_3420_, 4, v___x_3419_);
lean_closure_set(v___f_3420_, 5, v___x_3408_);
lean_closure_set(v___f_3420_, 6, v___y_3375_);
lean_closure_set(v___f_3420_, 7, v_b_3374_);
lean_closure_set(v___f_3420_, 8, v_a_3373_);
v___y_3385_ = v___f_3420_;
goto v___jp_3384_;
}
else
{
lean_object* v___x_3421_; lean_object* v___f_3422_; 
v___x_3421_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3421_, 0, v_b_3374_);
v___f_3422_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__4___redArg___lam__2___boxed), 6, 1);
lean_closure_set(v___f_3422_, 0, v___x_3421_);
v___y_3385_ = v___f_3422_;
goto v___jp_3384_;
}
}
v___jp_3384_:
{
lean_object* v___x_3386_; 
lean_inc(v___y_3379_);
lean_inc_ref(v___y_3378_);
lean_inc(v___y_3377_);
lean_inc_ref(v___y_3376_);
v___x_3386_ = lean_apply_5(v___y_3385_, v___y_3376_, v___y_3377_, v___y_3378_, v___y_3379_, lean_box(0));
if (lean_obj_tag(v___x_3386_) == 0)
{
lean_object* v_a_3387_; lean_object* v___x_3389_; uint8_t v_isShared_3390_; uint8_t v_isSharedCheck_3399_; 
v_a_3387_ = lean_ctor_get(v___x_3386_, 0);
v_isSharedCheck_3399_ = !lean_is_exclusive(v___x_3386_);
if (v_isSharedCheck_3399_ == 0)
{
v___x_3389_ = v___x_3386_;
v_isShared_3390_ = v_isSharedCheck_3399_;
goto v_resetjp_3388_;
}
else
{
lean_inc(v_a_3387_);
lean_dec(v___x_3386_);
v___x_3389_ = lean_box(0);
v_isShared_3390_ = v_isSharedCheck_3399_;
goto v_resetjp_3388_;
}
v_resetjp_3388_:
{
if (lean_obj_tag(v_a_3387_) == 0)
{
lean_object* v_a_3391_; lean_object* v___x_3393_; 
lean_dec(v_a_3373_);
lean_dec_ref(v_post_3369_);
lean_dec_ref(v_pre_3368_);
v_a_3391_ = lean_ctor_get(v_a_3387_, 0);
lean_inc(v_a_3391_);
lean_dec_ref_known(v_a_3387_, 1);
if (v_isShared_3390_ == 0)
{
lean_ctor_set(v___x_3389_, 0, v_a_3391_);
v___x_3393_ = v___x_3389_;
goto v_reusejp_3392_;
}
else
{
lean_object* v_reuseFailAlloc_3394_; 
v_reuseFailAlloc_3394_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3394_, 0, v_a_3391_);
v___x_3393_ = v_reuseFailAlloc_3394_;
goto v_reusejp_3392_;
}
v_reusejp_3392_:
{
return v___x_3393_;
}
}
else
{
lean_object* v_a_3395_; lean_object* v___x_3396_; lean_object* v___x_3397_; 
lean_del_object(v___x_3389_);
v_a_3395_ = lean_ctor_get(v_a_3387_, 0);
lean_inc(v_a_3395_);
lean_dec_ref_known(v_a_3387_, 1);
v___x_3396_ = lean_unsigned_to_nat(1u);
v___x_3397_ = lean_nat_add(v_a_3373_, v___x_3396_);
lean_dec(v_a_3373_);
v_a_3373_ = v___x_3397_;
v_b_3374_ = v_a_3395_;
goto _start;
}
}
}
else
{
lean_object* v_a_3400_; lean_object* v___x_3402_; uint8_t v_isShared_3403_; uint8_t v_isSharedCheck_3407_; 
lean_dec(v_a_3373_);
lean_dec_ref(v_post_3369_);
lean_dec_ref(v_pre_3368_);
v_a_3400_ = lean_ctor_get(v___x_3386_, 0);
v_isSharedCheck_3407_ = !lean_is_exclusive(v___x_3386_);
if (v_isSharedCheck_3407_ == 0)
{
v___x_3402_ = v___x_3386_;
v_isShared_3403_ = v_isSharedCheck_3407_;
goto v_resetjp_3401_;
}
else
{
lean_inc(v_a_3400_);
lean_dec(v___x_3386_);
v___x_3402_ = lean_box(0);
v_isShared_3403_ = v_isSharedCheck_3407_;
goto v_resetjp_3401_;
}
v_resetjp_3401_:
{
lean_object* v___x_3405_; 
if (v_isShared_3403_ == 0)
{
v___x_3405_ = v___x_3402_;
goto v_reusejp_3404_;
}
else
{
lean_object* v_reuseFailAlloc_3406_; 
v_reuseFailAlloc_3406_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3406_, 0, v_a_3400_);
v___x_3405_ = v_reuseFailAlloc_3406_;
goto v_reusejp_3404_;
}
v_reusejp_3404_:
{
return v___x_3405_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__9(uint8_t v_skipInstances_3428_, lean_object* v_pre_3429_, lean_object* v_post_3430_, uint8_t v_usedLetOnly_3431_, uint8_t v_skipConstInApp_3432_, lean_object* v_x_3433_, lean_object* v_x_3434_, lean_object* v_x_3435_, lean_object* v___y_3436_, lean_object* v___y_3437_, lean_object* v___y_3438_, lean_object* v___y_3439_, lean_object* v___y_3440_){
_start:
{
if (lean_obj_tag(v_x_3433_) == 5)
{
lean_object* v_fn_3442_; lean_object* v_arg_3443_; lean_object* v___x_3444_; lean_object* v___x_3445_; lean_object* v___x_3446_; 
v_fn_3442_ = lean_ctor_get(v_x_3433_, 0);
lean_inc_ref(v_fn_3442_);
v_arg_3443_ = lean_ctor_get(v_x_3433_, 1);
lean_inc_ref(v_arg_3443_);
lean_dec_ref_known(v_x_3433_, 2);
v___x_3444_ = lean_array_set(v_x_3434_, v_x_3435_, v_arg_3443_);
v___x_3445_ = lean_unsigned_to_nat(1u);
v___x_3446_ = lean_nat_sub(v_x_3435_, v___x_3445_);
lean_dec(v_x_3435_);
v_x_3433_ = v_fn_3442_;
v_x_3434_ = v___x_3444_;
v_x_3435_ = v___x_3446_;
goto _start;
}
else
{
lean_object* v_f_3449_; lean_object* v___y_3450_; lean_object* v___y_3451_; lean_object* v___y_3452_; lean_object* v___y_3453_; lean_object* v___y_3454_; 
lean_dec(v_x_3435_);
if (v_skipConstInApp_3432_ == 0)
{
goto v___jp_3494_;
}
else
{
uint8_t v___x_3497_; 
v___x_3497_ = l_Lean_Expr_isConst(v_x_3433_);
if (v___x_3497_ == 0)
{
goto v___jp_3494_;
}
else
{
v_f_3449_ = v_x_3433_;
v___y_3450_ = v___y_3436_;
v___y_3451_ = v___y_3437_;
v___y_3452_ = v___y_3438_;
v___y_3453_ = v___y_3439_;
v___y_3454_ = v___y_3440_;
goto v___jp_3448_;
}
}
v___jp_3448_:
{
if (v_skipInstances_3428_ == 0)
{
size_t v_sz_3455_; size_t v___x_3456_; lean_object* v___x_3457_; 
v_sz_3455_ = lean_array_size(v_x_3434_);
v___x_3456_ = ((size_t)0ULL);
lean_inc_ref(v_post_3430_);
lean_inc_ref(v_pre_3429_);
v___x_3457_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__2(v_pre_3429_, v_post_3430_, v_usedLetOnly_3431_, v_skipConstInApp_3432_, v_skipInstances_3428_, v_sz_3455_, v___x_3456_, v_x_3434_, v___y_3450_, v___y_3451_, v___y_3452_, v___y_3453_, v___y_3454_);
if (lean_obj_tag(v___x_3457_) == 0)
{
lean_object* v_a_3458_; lean_object* v___x_3459_; lean_object* v___x_3460_; 
v_a_3458_ = lean_ctor_get(v___x_3457_, 0);
lean_inc(v_a_3458_);
lean_dec_ref_known(v___x_3457_, 1);
v___x_3459_ = l_Lean_mkAppN(v_f_3449_, v_a_3458_);
lean_dec(v_a_3458_);
v___x_3460_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__3(v_pre_3429_, v_post_3430_, v_usedLetOnly_3431_, v_skipConstInApp_3432_, v_skipInstances_3428_, v___x_3459_, v___y_3450_, v___y_3451_, v___y_3452_, v___y_3453_, v___y_3454_);
return v___x_3460_;
}
else
{
lean_object* v_a_3461_; lean_object* v___x_3463_; uint8_t v_isShared_3464_; uint8_t v_isSharedCheck_3468_; 
lean_dec_ref(v_f_3449_);
lean_dec_ref(v_post_3430_);
lean_dec_ref(v_pre_3429_);
v_a_3461_ = lean_ctor_get(v___x_3457_, 0);
v_isSharedCheck_3468_ = !lean_is_exclusive(v___x_3457_);
if (v_isSharedCheck_3468_ == 0)
{
v___x_3463_ = v___x_3457_;
v_isShared_3464_ = v_isSharedCheck_3468_;
goto v_resetjp_3462_;
}
else
{
lean_inc(v_a_3461_);
lean_dec(v___x_3457_);
v___x_3463_ = lean_box(0);
v_isShared_3464_ = v_isSharedCheck_3468_;
goto v_resetjp_3462_;
}
v_resetjp_3462_:
{
lean_object* v___x_3466_; 
if (v_isShared_3464_ == 0)
{
v___x_3466_ = v___x_3463_;
goto v_reusejp_3465_;
}
else
{
lean_object* v_reuseFailAlloc_3467_; 
v_reuseFailAlloc_3467_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3467_, 0, v_a_3461_);
v___x_3466_ = v_reuseFailAlloc_3467_;
goto v_reusejp_3465_;
}
v_reusejp_3465_:
{
return v___x_3466_;
}
}
}
}
else
{
lean_object* v___x_3469_; lean_object* v___x_3470_; 
v___x_3469_ = lean_array_get_size(v_x_3434_);
lean_inc_ref(v_f_3449_);
v___x_3470_ = l_Lean_Meta_getFunInfoNArgs(v_f_3449_, v___x_3469_, v___y_3451_, v___y_3452_, v___y_3453_, v___y_3454_);
if (lean_obj_tag(v___x_3470_) == 0)
{
lean_object* v_a_3471_; lean_object* v_paramInfo_3472_; lean_object* v___x_3473_; lean_object* v___x_3474_; 
v_a_3471_ = lean_ctor_get(v___x_3470_, 0);
lean_inc(v_a_3471_);
lean_dec_ref_known(v___x_3470_, 1);
v_paramInfo_3472_ = lean_ctor_get(v_a_3471_, 0);
lean_inc_ref(v_paramInfo_3472_);
lean_dec(v_a_3471_);
v___x_3473_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_post_3430_);
lean_inc_ref(v_pre_3429_);
v___x_3474_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__4___redArg(v___x_3469_, v_paramInfo_3472_, v_pre_3429_, v_post_3430_, v_usedLetOnly_3431_, v_skipConstInApp_3432_, v_skipInstances_3428_, v___x_3473_, v_x_3434_, v___y_3450_, v___y_3451_, v___y_3452_, v___y_3453_, v___y_3454_);
lean_dec_ref(v_paramInfo_3472_);
if (lean_obj_tag(v___x_3474_) == 0)
{
lean_object* v_a_3475_; lean_object* v___x_3476_; lean_object* v___x_3477_; 
v_a_3475_ = lean_ctor_get(v___x_3474_, 0);
lean_inc(v_a_3475_);
lean_dec_ref_known(v___x_3474_, 1);
v___x_3476_ = l_Lean_mkAppN(v_f_3449_, v_a_3475_);
lean_dec(v_a_3475_);
v___x_3477_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__3(v_pre_3429_, v_post_3430_, v_usedLetOnly_3431_, v_skipConstInApp_3432_, v_skipInstances_3428_, v___x_3476_, v___y_3450_, v___y_3451_, v___y_3452_, v___y_3453_, v___y_3454_);
return v___x_3477_;
}
else
{
lean_object* v_a_3478_; lean_object* v___x_3480_; uint8_t v_isShared_3481_; uint8_t v_isSharedCheck_3485_; 
lean_dec_ref(v_f_3449_);
lean_dec_ref(v_post_3430_);
lean_dec_ref(v_pre_3429_);
v_a_3478_ = lean_ctor_get(v___x_3474_, 0);
v_isSharedCheck_3485_ = !lean_is_exclusive(v___x_3474_);
if (v_isSharedCheck_3485_ == 0)
{
v___x_3480_ = v___x_3474_;
v_isShared_3481_ = v_isSharedCheck_3485_;
goto v_resetjp_3479_;
}
else
{
lean_inc(v_a_3478_);
lean_dec(v___x_3474_);
v___x_3480_ = lean_box(0);
v_isShared_3481_ = v_isSharedCheck_3485_;
goto v_resetjp_3479_;
}
v_resetjp_3479_:
{
lean_object* v___x_3483_; 
if (v_isShared_3481_ == 0)
{
v___x_3483_ = v___x_3480_;
goto v_reusejp_3482_;
}
else
{
lean_object* v_reuseFailAlloc_3484_; 
v_reuseFailAlloc_3484_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3484_, 0, v_a_3478_);
v___x_3483_ = v_reuseFailAlloc_3484_;
goto v_reusejp_3482_;
}
v_reusejp_3482_:
{
return v___x_3483_;
}
}
}
}
else
{
lean_object* v_a_3486_; lean_object* v___x_3488_; uint8_t v_isShared_3489_; uint8_t v_isSharedCheck_3493_; 
lean_dec_ref(v_f_3449_);
lean_dec_ref(v_x_3434_);
lean_dec_ref(v_post_3430_);
lean_dec_ref(v_pre_3429_);
v_a_3486_ = lean_ctor_get(v___x_3470_, 0);
v_isSharedCheck_3493_ = !lean_is_exclusive(v___x_3470_);
if (v_isSharedCheck_3493_ == 0)
{
v___x_3488_ = v___x_3470_;
v_isShared_3489_ = v_isSharedCheck_3493_;
goto v_resetjp_3487_;
}
else
{
lean_inc(v_a_3486_);
lean_dec(v___x_3470_);
v___x_3488_ = lean_box(0);
v_isShared_3489_ = v_isSharedCheck_3493_;
goto v_resetjp_3487_;
}
v_resetjp_3487_:
{
lean_object* v___x_3491_; 
if (v_isShared_3489_ == 0)
{
v___x_3491_ = v___x_3488_;
goto v_reusejp_3490_;
}
else
{
lean_object* v_reuseFailAlloc_3492_; 
v_reuseFailAlloc_3492_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3492_, 0, v_a_3486_);
v___x_3491_ = v_reuseFailAlloc_3492_;
goto v_reusejp_3490_;
}
v_reusejp_3490_:
{
return v___x_3491_;
}
}
}
}
}
v___jp_3494_:
{
lean_object* v___x_3495_; 
lean_inc_ref(v_post_3430_);
lean_inc_ref(v_pre_3429_);
v___x_3495_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1(v_pre_3429_, v_post_3430_, v_usedLetOnly_3431_, v_skipConstInApp_3432_, v_skipInstances_3428_, v_x_3433_, v___y_3436_, v___y_3437_, v___y_3438_, v___y_3439_, v___y_3440_);
if (lean_obj_tag(v___x_3495_) == 0)
{
lean_object* v_a_3496_; 
v_a_3496_ = lean_ctor_get(v___x_3495_, 0);
lean_inc(v_a_3496_);
lean_dec_ref_known(v___x_3495_, 1);
v_f_3449_ = v_a_3496_;
v___y_3450_ = v___y_3436_;
v___y_3451_ = v___y_3437_;
v___y_3452_ = v___y_3438_;
v___y_3453_ = v___y_3439_;
v___y_3454_ = v___y_3440_;
goto v___jp_3448_;
}
else
{
lean_dec_ref(v_x_3434_);
lean_dec_ref(v_post_3430_);
lean_dec_ref(v_pre_3429_);
return v___x_3495_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1___lam__1(lean_object* v___x_3498_, lean_object* v_pre_3499_, lean_object* v_e_3500_, lean_object* v_post_3501_, uint8_t v_usedLetOnly_3502_, uint8_t v_skipConstInApp_3503_, uint8_t v_skipInstances_3504_, lean_object* v___y_3505_, lean_object* v___y_3506_, lean_object* v___y_3507_, lean_object* v___y_3508_, lean_object* v___y_3509_){
_start:
{
lean_object* v___x_3511_; 
v___x_3511_ = l_Lean_Core_checkSystem(v___x_3498_, v___y_3508_, v___y_3509_);
if (lean_obj_tag(v___x_3511_) == 0)
{
lean_object* v___x_3512_; 
lean_dec_ref_known(v___x_3511_, 1);
lean_inc_ref(v_pre_3499_);
lean_inc(v___y_3509_);
lean_inc_ref(v___y_3508_);
lean_inc(v___y_3507_);
lean_inc_ref(v___y_3506_);
lean_inc_ref(v_e_3500_);
v___x_3512_ = lean_apply_6(v_pre_3499_, v_e_3500_, v___y_3506_, v___y_3507_, v___y_3508_, v___y_3509_, lean_box(0));
if (lean_obj_tag(v___x_3512_) == 0)
{
lean_object* v_a_3513_; lean_object* v___x_3515_; uint8_t v_isShared_3516_; uint8_t v_isSharedCheck_3561_; 
v_a_3513_ = lean_ctor_get(v___x_3512_, 0);
v_isSharedCheck_3561_ = !lean_is_exclusive(v___x_3512_);
if (v_isSharedCheck_3561_ == 0)
{
v___x_3515_ = v___x_3512_;
v_isShared_3516_ = v_isSharedCheck_3561_;
goto v_resetjp_3514_;
}
else
{
lean_inc(v_a_3513_);
lean_dec(v___x_3512_);
v___x_3515_ = lean_box(0);
v_isShared_3516_ = v_isSharedCheck_3561_;
goto v_resetjp_3514_;
}
v_resetjp_3514_:
{
switch(lean_obj_tag(v_a_3513_))
{
case 0:
{
lean_object* v_e_3517_; lean_object* v___x_3519_; 
lean_dec_ref(v_post_3501_);
lean_dec_ref(v_e_3500_);
lean_dec_ref(v_pre_3499_);
v_e_3517_ = lean_ctor_get(v_a_3513_, 0);
lean_inc_ref(v_e_3517_);
lean_dec_ref_known(v_a_3513_, 1);
if (v_isShared_3516_ == 0)
{
lean_ctor_set(v___x_3515_, 0, v_e_3517_);
v___x_3519_ = v___x_3515_;
goto v_reusejp_3518_;
}
else
{
lean_object* v_reuseFailAlloc_3520_; 
v_reuseFailAlloc_3520_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3520_, 0, v_e_3517_);
v___x_3519_ = v_reuseFailAlloc_3520_;
goto v_reusejp_3518_;
}
v_reusejp_3518_:
{
return v___x_3519_;
}
}
case 1:
{
lean_object* v_e_3521_; lean_object* v___x_3522_; 
lean_del_object(v___x_3515_);
lean_dec_ref(v_e_3500_);
v_e_3521_ = lean_ctor_get(v_a_3513_, 0);
lean_inc_ref(v_e_3521_);
lean_dec_ref_known(v_a_3513_, 1);
v___x_3522_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1(v_pre_3499_, v_post_3501_, v_usedLetOnly_3502_, v_skipConstInApp_3503_, v_skipInstances_3504_, v_e_3521_, v___y_3505_, v___y_3506_, v___y_3507_, v___y_3508_, v___y_3509_);
return v___x_3522_;
}
default: 
{
lean_object* v_e_x3f_3523_; lean_object* v___y_3525_; 
lean_del_object(v___x_3515_);
v_e_x3f_3523_ = lean_ctor_get(v_a_3513_, 0);
lean_inc(v_e_x3f_3523_);
lean_dec_ref_known(v_a_3513_, 1);
if (lean_obj_tag(v_e_x3f_3523_) == 0)
{
v___y_3525_ = v_e_3500_;
goto v___jp_3524_;
}
else
{
lean_object* v_val_3560_; 
lean_dec_ref(v_e_3500_);
v_val_3560_ = lean_ctor_get(v_e_x3f_3523_, 0);
lean_inc(v_val_3560_);
lean_dec_ref_known(v_e_x3f_3523_, 1);
v___y_3525_ = v_val_3560_;
goto v___jp_3524_;
}
v___jp_3524_:
{
switch(lean_obj_tag(v___y_3525_))
{
case 7:
{
lean_object* v___x_3526_; lean_object* v___x_3527_; 
v___x_3526_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1___lam__1___closed__0));
v___x_3527_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__6(v_pre_3499_, v_post_3501_, v_usedLetOnly_3502_, v_skipConstInApp_3503_, v_skipInstances_3504_, v___x_3526_, v___y_3525_, v___y_3505_, v___y_3506_, v___y_3507_, v___y_3508_, v___y_3509_);
return v___x_3527_;
}
case 6:
{
lean_object* v___x_3528_; lean_object* v___x_3529_; 
v___x_3528_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1___lam__1___closed__0));
v___x_3529_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__7(v_pre_3499_, v_post_3501_, v_usedLetOnly_3502_, v_skipConstInApp_3503_, v_skipInstances_3504_, v___x_3528_, v___y_3525_, v___y_3505_, v___y_3506_, v___y_3507_, v___y_3508_, v___y_3509_);
return v___x_3529_;
}
case 8:
{
lean_object* v___x_3530_; lean_object* v___x_3531_; 
v___x_3530_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1___lam__1___closed__0));
v___x_3531_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__8(v_pre_3499_, v_post_3501_, v_usedLetOnly_3502_, v_skipConstInApp_3503_, v_skipInstances_3504_, v___x_3530_, v___y_3525_, v___y_3505_, v___y_3506_, v___y_3507_, v___y_3508_, v___y_3509_);
return v___x_3531_;
}
case 5:
{
lean_object* v_dummy_3532_; lean_object* v_nargs_3533_; lean_object* v___x_3534_; lean_object* v___x_3535_; lean_object* v___x_3536_; lean_object* v___x_3537_; 
v_dummy_3532_ = lean_obj_once(&l___private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_getProjectedExpr___closed__0, &l___private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_getProjectedExpr___closed__0_once, _init_l___private_Lean_Meta_Structure_0__Lean_Meta_etaStruct_x3f_getProjectedExpr___closed__0);
v_nargs_3533_ = l_Lean_Expr_getAppNumArgs(v___y_3525_);
lean_inc(v_nargs_3533_);
v___x_3534_ = lean_mk_array(v_nargs_3533_, v_dummy_3532_);
v___x_3535_ = lean_unsigned_to_nat(1u);
v___x_3536_ = lean_nat_sub(v_nargs_3533_, v___x_3535_);
lean_dec(v_nargs_3533_);
v___x_3537_ = l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__9(v_skipInstances_3504_, v_pre_3499_, v_post_3501_, v_usedLetOnly_3502_, v_skipConstInApp_3503_, v___y_3525_, v___x_3534_, v___x_3536_, v___y_3505_, v___y_3506_, v___y_3507_, v___y_3508_, v___y_3509_);
return v___x_3537_;
}
case 10:
{
lean_object* v_data_3538_; lean_object* v_expr_3539_; lean_object* v___x_3540_; 
v_data_3538_ = lean_ctor_get(v___y_3525_, 0);
v_expr_3539_ = lean_ctor_get(v___y_3525_, 1);
lean_inc_ref(v_expr_3539_);
lean_inc_ref(v_post_3501_);
lean_inc_ref(v_pre_3499_);
v___x_3540_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1(v_pre_3499_, v_post_3501_, v_usedLetOnly_3502_, v_skipConstInApp_3503_, v_skipInstances_3504_, v_expr_3539_, v___y_3505_, v___y_3506_, v___y_3507_, v___y_3508_, v___y_3509_);
if (lean_obj_tag(v___x_3540_) == 0)
{
lean_object* v_a_3541_; size_t v___x_3542_; size_t v___x_3543_; uint8_t v___x_3544_; 
v_a_3541_ = lean_ctor_get(v___x_3540_, 0);
lean_inc(v_a_3541_);
lean_dec_ref_known(v___x_3540_, 1);
v___x_3542_ = lean_ptr_addr(v_expr_3539_);
v___x_3543_ = lean_ptr_addr(v_a_3541_);
v___x_3544_ = lean_usize_dec_eq(v___x_3542_, v___x_3543_);
if (v___x_3544_ == 0)
{
lean_object* v___x_3545_; lean_object* v___x_3546_; 
lean_inc(v_data_3538_);
lean_dec_ref_known(v___y_3525_, 2);
v___x_3545_ = l_Lean_Expr_mdata___override(v_data_3538_, v_a_3541_);
v___x_3546_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__3(v_pre_3499_, v_post_3501_, v_usedLetOnly_3502_, v_skipConstInApp_3503_, v_skipInstances_3504_, v___x_3545_, v___y_3505_, v___y_3506_, v___y_3507_, v___y_3508_, v___y_3509_);
return v___x_3546_;
}
else
{
lean_object* v___x_3547_; 
lean_dec(v_a_3541_);
v___x_3547_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__3(v_pre_3499_, v_post_3501_, v_usedLetOnly_3502_, v_skipConstInApp_3503_, v_skipInstances_3504_, v___y_3525_, v___y_3505_, v___y_3506_, v___y_3507_, v___y_3508_, v___y_3509_);
return v___x_3547_;
}
}
else
{
lean_dec_ref_known(v___y_3525_, 2);
lean_dec_ref(v_post_3501_);
lean_dec_ref(v_pre_3499_);
return v___x_3540_;
}
}
case 11:
{
lean_object* v_typeName_3548_; lean_object* v_idx_3549_; lean_object* v_struct_3550_; lean_object* v___x_3551_; 
v_typeName_3548_ = lean_ctor_get(v___y_3525_, 0);
v_idx_3549_ = lean_ctor_get(v___y_3525_, 1);
v_struct_3550_ = lean_ctor_get(v___y_3525_, 2);
lean_inc_ref(v_struct_3550_);
lean_inc_ref(v_post_3501_);
lean_inc_ref(v_pre_3499_);
v___x_3551_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1(v_pre_3499_, v_post_3501_, v_usedLetOnly_3502_, v_skipConstInApp_3503_, v_skipInstances_3504_, v_struct_3550_, v___y_3505_, v___y_3506_, v___y_3507_, v___y_3508_, v___y_3509_);
if (lean_obj_tag(v___x_3551_) == 0)
{
lean_object* v_a_3552_; size_t v___x_3553_; size_t v___x_3554_; uint8_t v___x_3555_; 
v_a_3552_ = lean_ctor_get(v___x_3551_, 0);
lean_inc(v_a_3552_);
lean_dec_ref_known(v___x_3551_, 1);
v___x_3553_ = lean_ptr_addr(v_struct_3550_);
v___x_3554_ = lean_ptr_addr(v_a_3552_);
v___x_3555_ = lean_usize_dec_eq(v___x_3553_, v___x_3554_);
if (v___x_3555_ == 0)
{
lean_object* v___x_3556_; lean_object* v___x_3557_; 
lean_inc(v_idx_3549_);
lean_inc(v_typeName_3548_);
lean_dec_ref_known(v___y_3525_, 3);
v___x_3556_ = l_Lean_Expr_proj___override(v_typeName_3548_, v_idx_3549_, v_a_3552_);
v___x_3557_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__3(v_pre_3499_, v_post_3501_, v_usedLetOnly_3502_, v_skipConstInApp_3503_, v_skipInstances_3504_, v___x_3556_, v___y_3505_, v___y_3506_, v___y_3507_, v___y_3508_, v___y_3509_);
return v___x_3557_;
}
else
{
lean_object* v___x_3558_; 
lean_dec(v_a_3552_);
v___x_3558_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__3(v_pre_3499_, v_post_3501_, v_usedLetOnly_3502_, v_skipConstInApp_3503_, v_skipInstances_3504_, v___y_3525_, v___y_3505_, v___y_3506_, v___y_3507_, v___y_3508_, v___y_3509_);
return v___x_3558_;
}
}
else
{
lean_dec_ref_known(v___y_3525_, 3);
lean_dec_ref(v_post_3501_);
lean_dec_ref(v_pre_3499_);
return v___x_3551_;
}
}
default: 
{
lean_object* v___x_3559_; 
v___x_3559_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__3(v_pre_3499_, v_post_3501_, v_usedLetOnly_3502_, v_skipConstInApp_3503_, v_skipInstances_3504_, v___y_3525_, v___y_3505_, v___y_3506_, v___y_3507_, v___y_3508_, v___y_3509_);
return v___x_3559_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_3562_; lean_object* v___x_3564_; uint8_t v_isShared_3565_; uint8_t v_isSharedCheck_3569_; 
lean_dec_ref(v_post_3501_);
lean_dec_ref(v_e_3500_);
lean_dec_ref(v_pre_3499_);
v_a_3562_ = lean_ctor_get(v___x_3512_, 0);
v_isSharedCheck_3569_ = !lean_is_exclusive(v___x_3512_);
if (v_isSharedCheck_3569_ == 0)
{
v___x_3564_ = v___x_3512_;
v_isShared_3565_ = v_isSharedCheck_3569_;
goto v_resetjp_3563_;
}
else
{
lean_inc(v_a_3562_);
lean_dec(v___x_3512_);
v___x_3564_ = lean_box(0);
v_isShared_3565_ = v_isSharedCheck_3569_;
goto v_resetjp_3563_;
}
v_resetjp_3563_:
{
lean_object* v___x_3567_; 
if (v_isShared_3565_ == 0)
{
v___x_3567_ = v___x_3564_;
goto v_reusejp_3566_;
}
else
{
lean_object* v_reuseFailAlloc_3568_; 
v_reuseFailAlloc_3568_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3568_, 0, v_a_3562_);
v___x_3567_ = v_reuseFailAlloc_3568_;
goto v_reusejp_3566_;
}
v_reusejp_3566_:
{
return v___x_3567_;
}
}
}
}
else
{
lean_object* v_a_3570_; lean_object* v___x_3572_; uint8_t v_isShared_3573_; uint8_t v_isSharedCheck_3577_; 
lean_dec_ref(v_post_3501_);
lean_dec_ref(v_e_3500_);
lean_dec_ref(v_pre_3499_);
v_a_3570_ = lean_ctor_get(v___x_3511_, 0);
v_isSharedCheck_3577_ = !lean_is_exclusive(v___x_3511_);
if (v_isSharedCheck_3577_ == 0)
{
v___x_3572_ = v___x_3511_;
v_isShared_3573_ = v_isSharedCheck_3577_;
goto v_resetjp_3571_;
}
else
{
lean_inc(v_a_3570_);
lean_dec(v___x_3511_);
v___x_3572_ = lean_box(0);
v_isShared_3573_ = v_isSharedCheck_3577_;
goto v_resetjp_3571_;
}
v_resetjp_3571_:
{
lean_object* v___x_3575_; 
if (v_isShared_3573_ == 0)
{
v___x_3575_ = v___x_3572_;
goto v_reusejp_3574_;
}
else
{
lean_object* v_reuseFailAlloc_3576_; 
v_reuseFailAlloc_3576_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3576_, 0, v_a_3570_);
v___x_3575_ = v_reuseFailAlloc_3576_;
goto v_reusejp_3574_;
}
v_reusejp_3574_:
{
return v___x_3575_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1___lam__1___boxed(lean_object* v___x_3578_, lean_object* v_pre_3579_, lean_object* v_e_3580_, lean_object* v_post_3581_, lean_object* v_usedLetOnly_3582_, lean_object* v_skipConstInApp_3583_, lean_object* v_skipInstances_3584_, lean_object* v___y_3585_, lean_object* v___y_3586_, lean_object* v___y_3587_, lean_object* v___y_3588_, lean_object* v___y_3589_, lean_object* v___y_3590_){
_start:
{
uint8_t v_usedLetOnly_boxed_3591_; uint8_t v_skipConstInApp_boxed_3592_; uint8_t v_skipInstances_boxed_3593_; lean_object* v_res_3594_; 
v_usedLetOnly_boxed_3591_ = lean_unbox(v_usedLetOnly_3582_);
v_skipConstInApp_boxed_3592_ = lean_unbox(v_skipConstInApp_3583_);
v_skipInstances_boxed_3593_ = lean_unbox(v_skipInstances_3584_);
v_res_3594_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1___lam__1(v___x_3578_, v_pre_3579_, v_e_3580_, v_post_3581_, v_usedLetOnly_boxed_3591_, v_skipConstInApp_boxed_3592_, v_skipInstances_boxed_3593_, v___y_3585_, v___y_3586_, v___y_3587_, v___y_3588_, v___y_3589_);
lean_dec(v___y_3589_);
lean_dec_ref(v___y_3588_);
lean_dec(v___y_3587_);
lean_dec_ref(v___y_3586_);
lean_dec(v___y_3585_);
return v_res_3594_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1(lean_object* v_pre_3595_, lean_object* v_post_3596_, uint8_t v_usedLetOnly_3597_, uint8_t v_skipConstInApp_3598_, uint8_t v_skipInstances_3599_, lean_object* v_e_3600_, lean_object* v_a_3601_, lean_object* v___y_3602_, lean_object* v___y_3603_, lean_object* v___y_3604_, lean_object* v___y_3605_){
_start:
{
lean_object* v___x_3607_; lean_object* v___x_3608_; 
lean_inc(v_a_3601_);
v___x_3607_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_3607_, 0, lean_box(0));
lean_closure_set(v___x_3607_, 1, lean_box(0));
lean_closure_set(v___x_3607_, 2, v_a_3601_);
v___x_3608_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1___lam__0(lean_box(0), v___x_3607_, v___y_3602_, v___y_3603_, v___y_3604_, v___y_3605_);
if (lean_obj_tag(v___x_3608_) == 0)
{
lean_object* v_a_3609_; lean_object* v___x_3611_; uint8_t v_isShared_3612_; uint8_t v_isSharedCheck_3643_; 
v_a_3609_ = lean_ctor_get(v___x_3608_, 0);
v_isSharedCheck_3643_ = !lean_is_exclusive(v___x_3608_);
if (v_isSharedCheck_3643_ == 0)
{
v___x_3611_ = v___x_3608_;
v_isShared_3612_ = v_isSharedCheck_3643_;
goto v_resetjp_3610_;
}
else
{
lean_inc(v_a_3609_);
lean_dec(v___x_3608_);
v___x_3611_ = lean_box(0);
v_isShared_3612_ = v_isSharedCheck_3643_;
goto v_resetjp_3610_;
}
v_resetjp_3610_:
{
lean_object* v___x_3613_; 
v___x_3613_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__5___redArg(v_a_3609_, v_e_3600_);
lean_dec(v_a_3609_);
if (lean_obj_tag(v___x_3613_) == 0)
{
lean_object* v___x_3614_; lean_object* v___x_3615_; lean_object* v___x_3616_; lean_object* v___x_3617_; lean_object* v___f_3618_; lean_object* v___x_3619_; 
lean_del_object(v___x_3611_);
v___x_3614_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1___closed__0));
v___x_3615_ = lean_box(v_usedLetOnly_3597_);
v___x_3616_ = lean_box(v_skipConstInApp_3598_);
v___x_3617_ = lean_box(v_skipInstances_3599_);
lean_inc_ref(v_e_3600_);
v___f_3618_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1___lam__1___boxed), 13, 7);
lean_closure_set(v___f_3618_, 0, v___x_3614_);
lean_closure_set(v___f_3618_, 1, v_pre_3595_);
lean_closure_set(v___f_3618_, 2, v_e_3600_);
lean_closure_set(v___f_3618_, 3, v_post_3596_);
lean_closure_set(v___f_3618_, 4, v___x_3615_);
lean_closure_set(v___f_3618_, 5, v___x_3616_);
lean_closure_set(v___f_3618_, 6, v___x_3617_);
v___x_3619_ = l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10___redArg(v___f_3618_, v_a_3601_, v___y_3602_, v___y_3603_, v___y_3604_, v___y_3605_);
if (lean_obj_tag(v___x_3619_) == 0)
{
lean_object* v_a_3620_; lean_object* v___f_3621_; lean_object* v___x_3622_; 
v_a_3620_ = lean_ctor_get(v___x_3619_, 0);
lean_inc_n(v_a_3620_, 2);
lean_dec_ref_known(v___x_3619_, 1);
lean_inc(v_a_3601_);
v___f_3621_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1___lam__2___boxed), 4, 3);
lean_closure_set(v___f_3621_, 0, v_a_3601_);
lean_closure_set(v___f_3621_, 1, v_e_3600_);
lean_closure_set(v___f_3621_, 2, v_a_3620_);
v___x_3622_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1___lam__0(lean_box(0), v___f_3621_, v___y_3602_, v___y_3603_, v___y_3604_, v___y_3605_);
if (lean_obj_tag(v___x_3622_) == 0)
{
lean_object* v___x_3624_; uint8_t v_isShared_3625_; uint8_t v_isSharedCheck_3629_; 
v_isSharedCheck_3629_ = !lean_is_exclusive(v___x_3622_);
if (v_isSharedCheck_3629_ == 0)
{
lean_object* v_unused_3630_; 
v_unused_3630_ = lean_ctor_get(v___x_3622_, 0);
lean_dec(v_unused_3630_);
v___x_3624_ = v___x_3622_;
v_isShared_3625_ = v_isSharedCheck_3629_;
goto v_resetjp_3623_;
}
else
{
lean_dec(v___x_3622_);
v___x_3624_ = lean_box(0);
v_isShared_3625_ = v_isSharedCheck_3629_;
goto v_resetjp_3623_;
}
v_resetjp_3623_:
{
lean_object* v___x_3627_; 
if (v_isShared_3625_ == 0)
{
lean_ctor_set(v___x_3624_, 0, v_a_3620_);
v___x_3627_ = v___x_3624_;
goto v_reusejp_3626_;
}
else
{
lean_object* v_reuseFailAlloc_3628_; 
v_reuseFailAlloc_3628_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3628_, 0, v_a_3620_);
v___x_3627_ = v_reuseFailAlloc_3628_;
goto v_reusejp_3626_;
}
v_reusejp_3626_:
{
return v___x_3627_;
}
}
}
else
{
lean_object* v_a_3631_; lean_object* v___x_3633_; uint8_t v_isShared_3634_; uint8_t v_isSharedCheck_3638_; 
lean_dec(v_a_3620_);
v_a_3631_ = lean_ctor_get(v___x_3622_, 0);
v_isSharedCheck_3638_ = !lean_is_exclusive(v___x_3622_);
if (v_isSharedCheck_3638_ == 0)
{
v___x_3633_ = v___x_3622_;
v_isShared_3634_ = v_isSharedCheck_3638_;
goto v_resetjp_3632_;
}
else
{
lean_inc(v_a_3631_);
lean_dec(v___x_3622_);
v___x_3633_ = lean_box(0);
v_isShared_3634_ = v_isSharedCheck_3638_;
goto v_resetjp_3632_;
}
v_resetjp_3632_:
{
lean_object* v___x_3636_; 
if (v_isShared_3634_ == 0)
{
v___x_3636_ = v___x_3633_;
goto v_reusejp_3635_;
}
else
{
lean_object* v_reuseFailAlloc_3637_; 
v_reuseFailAlloc_3637_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3637_, 0, v_a_3631_);
v___x_3636_ = v_reuseFailAlloc_3637_;
goto v_reusejp_3635_;
}
v_reusejp_3635_:
{
return v___x_3636_;
}
}
}
}
else
{
lean_dec_ref(v_e_3600_);
return v___x_3619_;
}
}
else
{
lean_object* v_val_3639_; lean_object* v___x_3641_; 
lean_dec_ref(v_e_3600_);
lean_dec_ref(v_post_3596_);
lean_dec_ref(v_pre_3595_);
v_val_3639_ = lean_ctor_get(v___x_3613_, 0);
lean_inc(v_val_3639_);
lean_dec_ref_known(v___x_3613_, 1);
if (v_isShared_3612_ == 0)
{
lean_ctor_set(v___x_3611_, 0, v_val_3639_);
v___x_3641_ = v___x_3611_;
goto v_reusejp_3640_;
}
else
{
lean_object* v_reuseFailAlloc_3642_; 
v_reuseFailAlloc_3642_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3642_, 0, v_val_3639_);
v___x_3641_ = v_reuseFailAlloc_3642_;
goto v_reusejp_3640_;
}
v_reusejp_3640_:
{
return v___x_3641_;
}
}
}
}
else
{
lean_object* v_a_3644_; lean_object* v___x_3646_; uint8_t v_isShared_3647_; uint8_t v_isSharedCheck_3651_; 
lean_dec_ref(v_e_3600_);
lean_dec_ref(v_post_3596_);
lean_dec_ref(v_pre_3595_);
v_a_3644_ = lean_ctor_get(v___x_3608_, 0);
v_isSharedCheck_3651_ = !lean_is_exclusive(v___x_3608_);
if (v_isSharedCheck_3651_ == 0)
{
v___x_3646_ = v___x_3608_;
v_isShared_3647_ = v_isSharedCheck_3651_;
goto v_resetjp_3645_;
}
else
{
lean_inc(v_a_3644_);
lean_dec(v___x_3608_);
v___x_3646_ = lean_box(0);
v_isShared_3647_ = v_isSharedCheck_3651_;
goto v_resetjp_3645_;
}
v_resetjp_3645_:
{
lean_object* v___x_3649_; 
if (v_isShared_3647_ == 0)
{
v___x_3649_ = v___x_3646_;
goto v_reusejp_3648_;
}
else
{
lean_object* v_reuseFailAlloc_3650_; 
v_reuseFailAlloc_3650_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3650_, 0, v_a_3644_);
v___x_3649_ = v_reuseFailAlloc_3650_;
goto v_reusejp_3648_;
}
v_reusejp_3648_:
{
return v___x_3649_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__6(lean_object* v_pre_3652_, lean_object* v_post_3653_, uint8_t v_usedLetOnly_3654_, uint8_t v_skipConstInApp_3655_, uint8_t v_skipInstances_3656_, lean_object* v_fvars_3657_, lean_object* v_e_3658_, lean_object* v_a_3659_, lean_object* v___y_3660_, lean_object* v___y_3661_, lean_object* v___y_3662_, lean_object* v___y_3663_){
_start:
{
if (lean_obj_tag(v_e_3658_) == 7)
{
lean_object* v_binderName_3665_; lean_object* v_binderType_3666_; lean_object* v_body_3667_; uint8_t v_binderInfo_3668_; lean_object* v___x_3669_; lean_object* v___x_3670_; lean_object* v___x_3671_; lean_object* v___f_3672_; lean_object* v___x_3673_; lean_object* v___x_3674_; 
v_binderName_3665_ = lean_ctor_get(v_e_3658_, 0);
lean_inc(v_binderName_3665_);
v_binderType_3666_ = lean_ctor_get(v_e_3658_, 1);
lean_inc_ref(v_binderType_3666_);
v_body_3667_ = lean_ctor_get(v_e_3658_, 2);
lean_inc_ref(v_body_3667_);
v_binderInfo_3668_ = lean_ctor_get_uint8(v_e_3658_, sizeof(void*)*3 + 8);
lean_dec_ref_known(v_e_3658_, 3);
v___x_3669_ = lean_box(v_usedLetOnly_3654_);
v___x_3670_ = lean_box(v_skipConstInApp_3655_);
v___x_3671_ = lean_box(v_skipInstances_3656_);
lean_inc_ref(v_post_3653_);
lean_inc_ref(v_pre_3652_);
lean_inc_ref(v_fvars_3657_);
v___f_3672_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__6___lam__0___boxed), 14, 7);
lean_closure_set(v___f_3672_, 0, v_fvars_3657_);
lean_closure_set(v___f_3672_, 1, v_pre_3652_);
lean_closure_set(v___f_3672_, 2, v_post_3653_);
lean_closure_set(v___f_3672_, 3, v___x_3669_);
lean_closure_set(v___f_3672_, 4, v___x_3670_);
lean_closure_set(v___f_3672_, 5, v___x_3671_);
lean_closure_set(v___f_3672_, 6, v_body_3667_);
v___x_3673_ = lean_expr_instantiate_rev(v_binderType_3666_, v_fvars_3657_);
lean_dec_ref(v_fvars_3657_);
lean_dec_ref(v_binderType_3666_);
v___x_3674_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1(v_pre_3652_, v_post_3653_, v_usedLetOnly_3654_, v_skipConstInApp_3655_, v_skipInstances_3656_, v___x_3673_, v_a_3659_, v___y_3660_, v___y_3661_, v___y_3662_, v___y_3663_);
if (lean_obj_tag(v___x_3674_) == 0)
{
lean_object* v_a_3675_; uint8_t v___x_3676_; lean_object* v___x_3677_; 
v_a_3675_ = lean_ctor_get(v___x_3674_, 0);
lean_inc(v_a_3675_);
lean_dec_ref_known(v___x_3674_, 1);
v___x_3676_ = 0;
v___x_3677_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__6_spec__8___redArg(v_binderName_3665_, v_binderInfo_3668_, v_a_3675_, v___f_3672_, v___x_3676_, v_a_3659_, v___y_3660_, v___y_3661_, v___y_3662_, v___y_3663_);
return v___x_3677_;
}
else
{
lean_dec_ref(v___f_3672_);
lean_dec(v_binderName_3665_);
return v___x_3674_;
}
}
else
{
lean_object* v___x_3678_; lean_object* v___x_3679_; 
v___x_3678_ = lean_expr_instantiate_rev(v_e_3658_, v_fvars_3657_);
lean_dec_ref(v_e_3658_);
lean_inc_ref(v_post_3653_);
lean_inc_ref(v_pre_3652_);
v___x_3679_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1(v_pre_3652_, v_post_3653_, v_usedLetOnly_3654_, v_skipConstInApp_3655_, v_skipInstances_3656_, v___x_3678_, v_a_3659_, v___y_3660_, v___y_3661_, v___y_3662_, v___y_3663_);
if (lean_obj_tag(v___x_3679_) == 0)
{
lean_object* v_a_3680_; uint8_t v___x_3681_; uint8_t v___x_3682_; uint8_t v___x_3683_; lean_object* v___x_3684_; 
v_a_3680_ = lean_ctor_get(v___x_3679_, 0);
lean_inc(v_a_3680_);
lean_dec_ref_known(v___x_3679_, 1);
v___x_3681_ = 0;
v___x_3682_ = 1;
v___x_3683_ = 1;
v___x_3684_ = l_Lean_Meta_mkForallFVars(v_fvars_3657_, v_a_3680_, v___x_3681_, v_usedLetOnly_3654_, v___x_3682_, v___x_3683_, v___y_3660_, v___y_3661_, v___y_3662_, v___y_3663_);
lean_dec_ref(v_fvars_3657_);
if (lean_obj_tag(v___x_3684_) == 0)
{
lean_object* v_a_3685_; lean_object* v___x_3686_; 
v_a_3685_ = lean_ctor_get(v___x_3684_, 0);
lean_inc(v_a_3685_);
lean_dec_ref_known(v___x_3684_, 1);
v___x_3686_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__3(v_pre_3652_, v_post_3653_, v_usedLetOnly_3654_, v_skipConstInApp_3655_, v_skipInstances_3656_, v_a_3685_, v_a_3659_, v___y_3660_, v___y_3661_, v___y_3662_, v___y_3663_);
return v___x_3686_;
}
else
{
lean_dec_ref(v_post_3653_);
lean_dec_ref(v_pre_3652_);
return v___x_3684_;
}
}
else
{
lean_dec_ref(v_fvars_3657_);
lean_dec_ref(v_post_3653_);
lean_dec_ref(v_pre_3652_);
return v___x_3679_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__6___lam__0(lean_object* v_fvars_3687_, lean_object* v_pre_3688_, lean_object* v_post_3689_, uint8_t v_usedLetOnly_3690_, uint8_t v_skipConstInApp_3691_, uint8_t v_skipInstances_3692_, lean_object* v_body_3693_, lean_object* v_x_3694_, lean_object* v___y_3695_, lean_object* v___y_3696_, lean_object* v___y_3697_, lean_object* v___y_3698_, lean_object* v___y_3699_){
_start:
{
lean_object* v___x_3701_; lean_object* v___x_3702_; 
v___x_3701_ = lean_array_push(v_fvars_3687_, v_x_3694_);
v___x_3702_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__6(v_pre_3688_, v_post_3689_, v_usedLetOnly_3690_, v_skipConstInApp_3691_, v_skipInstances_3692_, v___x_3701_, v_body_3693_, v___y_3695_, v___y_3696_, v___y_3697_, v___y_3698_, v___y_3699_);
return v___x_3702_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__3___boxed(lean_object* v_pre_3703_, lean_object* v_post_3704_, lean_object* v_usedLetOnly_3705_, lean_object* v_skipConstInApp_3706_, lean_object* v_skipInstances_3707_, lean_object* v_e_3708_, lean_object* v_a_3709_, lean_object* v___y_3710_, lean_object* v___y_3711_, lean_object* v___y_3712_, lean_object* v___y_3713_, lean_object* v___y_3714_){
_start:
{
uint8_t v_usedLetOnly_boxed_3715_; uint8_t v_skipConstInApp_boxed_3716_; uint8_t v_skipInstances_boxed_3717_; lean_object* v_res_3718_; 
v_usedLetOnly_boxed_3715_ = lean_unbox(v_usedLetOnly_3705_);
v_skipConstInApp_boxed_3716_ = lean_unbox(v_skipConstInApp_3706_);
v_skipInstances_boxed_3717_ = lean_unbox(v_skipInstances_3707_);
v_res_3718_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__3(v_pre_3703_, v_post_3704_, v_usedLetOnly_boxed_3715_, v_skipConstInApp_boxed_3716_, v_skipInstances_boxed_3717_, v_e_3708_, v_a_3709_, v___y_3710_, v___y_3711_, v___y_3712_, v___y_3713_);
lean_dec(v___y_3713_);
lean_dec_ref(v___y_3712_);
lean_dec(v___y_3711_);
lean_dec_ref(v___y_3710_);
lean_dec(v_a_3709_);
return v_res_3718_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__2___boxed(lean_object* v_pre_3719_, lean_object* v_post_3720_, lean_object* v_usedLetOnly_3721_, lean_object* v_skipConstInApp_3722_, lean_object* v_skipInstances_3723_, lean_object* v_sz_3724_, lean_object* v_i_3725_, lean_object* v_bs_3726_, lean_object* v___y_3727_, lean_object* v___y_3728_, lean_object* v___y_3729_, lean_object* v___y_3730_, lean_object* v___y_3731_, lean_object* v___y_3732_){
_start:
{
uint8_t v_usedLetOnly_boxed_3733_; uint8_t v_skipConstInApp_boxed_3734_; uint8_t v_skipInstances_boxed_3735_; size_t v_sz_boxed_3736_; size_t v_i_boxed_3737_; lean_object* v_res_3738_; 
v_usedLetOnly_boxed_3733_ = lean_unbox(v_usedLetOnly_3721_);
v_skipConstInApp_boxed_3734_ = lean_unbox(v_skipConstInApp_3722_);
v_skipInstances_boxed_3735_ = lean_unbox(v_skipInstances_3723_);
v_sz_boxed_3736_ = lean_unbox_usize(v_sz_3724_);
lean_dec(v_sz_3724_);
v_i_boxed_3737_ = lean_unbox_usize(v_i_3725_);
lean_dec(v_i_3725_);
v_res_3738_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__2(v_pre_3719_, v_post_3720_, v_usedLetOnly_boxed_3733_, v_skipConstInApp_boxed_3734_, v_skipInstances_boxed_3735_, v_sz_boxed_3736_, v_i_boxed_3737_, v_bs_3726_, v___y_3727_, v___y_3728_, v___y_3729_, v___y_3730_, v___y_3731_);
lean_dec(v___y_3731_);
lean_dec_ref(v___y_3730_);
lean_dec(v___y_3729_);
lean_dec_ref(v___y_3728_);
lean_dec(v___y_3727_);
return v_res_3738_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1___boxed(lean_object* v_pre_3739_, lean_object* v_post_3740_, lean_object* v_usedLetOnly_3741_, lean_object* v_skipConstInApp_3742_, lean_object* v_skipInstances_3743_, lean_object* v_e_3744_, lean_object* v_a_3745_, lean_object* v___y_3746_, lean_object* v___y_3747_, lean_object* v___y_3748_, lean_object* v___y_3749_, lean_object* v___y_3750_){
_start:
{
uint8_t v_usedLetOnly_boxed_3751_; uint8_t v_skipConstInApp_boxed_3752_; uint8_t v_skipInstances_boxed_3753_; lean_object* v_res_3754_; 
v_usedLetOnly_boxed_3751_ = lean_unbox(v_usedLetOnly_3741_);
v_skipConstInApp_boxed_3752_ = lean_unbox(v_skipConstInApp_3742_);
v_skipInstances_boxed_3753_ = lean_unbox(v_skipInstances_3743_);
v_res_3754_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1(v_pre_3739_, v_post_3740_, v_usedLetOnly_boxed_3751_, v_skipConstInApp_boxed_3752_, v_skipInstances_boxed_3753_, v_e_3744_, v_a_3745_, v___y_3746_, v___y_3747_, v___y_3748_, v___y_3749_);
lean_dec(v___y_3749_);
lean_dec_ref(v___y_3748_);
lean_dec(v___y_3747_);
lean_dec_ref(v___y_3746_);
lean_dec(v_a_3745_);
return v_res_3754_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__6___boxed(lean_object* v_pre_3755_, lean_object* v_post_3756_, lean_object* v_usedLetOnly_3757_, lean_object* v_skipConstInApp_3758_, lean_object* v_skipInstances_3759_, lean_object* v_fvars_3760_, lean_object* v_e_3761_, lean_object* v_a_3762_, lean_object* v___y_3763_, lean_object* v___y_3764_, lean_object* v___y_3765_, lean_object* v___y_3766_, lean_object* v___y_3767_){
_start:
{
uint8_t v_usedLetOnly_boxed_3768_; uint8_t v_skipConstInApp_boxed_3769_; uint8_t v_skipInstances_boxed_3770_; lean_object* v_res_3771_; 
v_usedLetOnly_boxed_3768_ = lean_unbox(v_usedLetOnly_3757_);
v_skipConstInApp_boxed_3769_ = lean_unbox(v_skipConstInApp_3758_);
v_skipInstances_boxed_3770_ = lean_unbox(v_skipInstances_3759_);
v_res_3771_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__6(v_pre_3755_, v_post_3756_, v_usedLetOnly_boxed_3768_, v_skipConstInApp_boxed_3769_, v_skipInstances_boxed_3770_, v_fvars_3760_, v_e_3761_, v_a_3762_, v___y_3763_, v___y_3764_, v___y_3765_, v___y_3766_);
lean_dec(v___y_3766_);
lean_dec_ref(v___y_3765_);
lean_dec(v___y_3764_);
lean_dec_ref(v___y_3763_);
lean_dec(v_a_3762_);
return v_res_3771_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__7___boxed(lean_object* v_pre_3772_, lean_object* v_post_3773_, lean_object* v_usedLetOnly_3774_, lean_object* v_skipConstInApp_3775_, lean_object* v_skipInstances_3776_, lean_object* v_fvars_3777_, lean_object* v_e_3778_, lean_object* v_a_3779_, lean_object* v___y_3780_, lean_object* v___y_3781_, lean_object* v___y_3782_, lean_object* v___y_3783_, lean_object* v___y_3784_){
_start:
{
uint8_t v_usedLetOnly_boxed_3785_; uint8_t v_skipConstInApp_boxed_3786_; uint8_t v_skipInstances_boxed_3787_; lean_object* v_res_3788_; 
v_usedLetOnly_boxed_3785_ = lean_unbox(v_usedLetOnly_3774_);
v_skipConstInApp_boxed_3786_ = lean_unbox(v_skipConstInApp_3775_);
v_skipInstances_boxed_3787_ = lean_unbox(v_skipInstances_3776_);
v_res_3788_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__7(v_pre_3772_, v_post_3773_, v_usedLetOnly_boxed_3785_, v_skipConstInApp_boxed_3786_, v_skipInstances_boxed_3787_, v_fvars_3777_, v_e_3778_, v_a_3779_, v___y_3780_, v___y_3781_, v___y_3782_, v___y_3783_);
lean_dec(v___y_3783_);
lean_dec_ref(v___y_3782_);
lean_dec(v___y_3781_);
lean_dec_ref(v___y_3780_);
lean_dec(v_a_3779_);
return v_res_3788_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__8___boxed(lean_object* v_pre_3789_, lean_object* v_post_3790_, lean_object* v_usedLetOnly_3791_, lean_object* v_skipConstInApp_3792_, lean_object* v_skipInstances_3793_, lean_object* v_fvars_3794_, lean_object* v_e_3795_, lean_object* v_a_3796_, lean_object* v___y_3797_, lean_object* v___y_3798_, lean_object* v___y_3799_, lean_object* v___y_3800_, lean_object* v___y_3801_){
_start:
{
uint8_t v_usedLetOnly_boxed_3802_; uint8_t v_skipConstInApp_boxed_3803_; uint8_t v_skipInstances_boxed_3804_; lean_object* v_res_3805_; 
v_usedLetOnly_boxed_3802_ = lean_unbox(v_usedLetOnly_3791_);
v_skipConstInApp_boxed_3803_ = lean_unbox(v_skipConstInApp_3792_);
v_skipInstances_boxed_3804_ = lean_unbox(v_skipInstances_3793_);
v_res_3805_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__8(v_pre_3789_, v_post_3790_, v_usedLetOnly_boxed_3802_, v_skipConstInApp_boxed_3803_, v_skipInstances_boxed_3804_, v_fvars_3794_, v_e_3795_, v_a_3796_, v___y_3797_, v___y_3798_, v___y_3799_, v___y_3800_);
lean_dec(v___y_3800_);
lean_dec_ref(v___y_3799_);
lean_dec(v___y_3798_);
lean_dec_ref(v___y_3797_);
lean_dec(v_a_3796_);
return v_res_3805_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__4___redArg___usize___boxed(lean_object* v_upperBound_3806_, lean_object* v___x_3807_, lean_object* v_pre_3808_, lean_object* v_post_3809_, lean_object* v_usedLetOnly_3810_, lean_object* v_skipConstInApp_3811_, lean_object* v_skipInstances_3812_, lean_object* v_a_3813_, lean_object* v_b_3814_, lean_object* v___y_3815_, lean_object* v___y_3816_, lean_object* v___y_3817_, lean_object* v___y_3818_, lean_object* v___y_3819_, lean_object* v___y_3820_){
_start:
{
size_t v_upperBound_10016__boxed_3821_; uint8_t v_usedLetOnly_boxed_3822_; uint8_t v_skipConstInApp_boxed_3823_; uint8_t v_skipInstances_boxed_3824_; size_t v_a_boxed_3825_; lean_object* v_res_3826_; 
v_upperBound_10016__boxed_3821_ = lean_unbox_usize(v_upperBound_3806_);
lean_dec(v_upperBound_3806_);
v_usedLetOnly_boxed_3822_ = lean_unbox(v_usedLetOnly_3810_);
v_skipConstInApp_boxed_3823_ = lean_unbox(v_skipConstInApp_3811_);
v_skipInstances_boxed_3824_ = lean_unbox(v_skipInstances_3812_);
v_a_boxed_3825_ = lean_unbox_usize(v_a_3813_);
lean_dec(v_a_3813_);
v_res_3826_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__4___redArg___usize(v_upperBound_10016__boxed_3821_, v___x_3807_, v_pre_3808_, v_post_3809_, v_usedLetOnly_boxed_3822_, v_skipConstInApp_boxed_3823_, v_skipInstances_boxed_3824_, v_a_boxed_3825_, v_b_3814_, v___y_3815_, v___y_3816_, v___y_3817_, v___y_3818_, v___y_3819_);
lean_dec(v___y_3819_);
lean_dec_ref(v___y_3818_);
lean_dec(v___y_3817_);
lean_dec_ref(v___y_3816_);
lean_dec(v___y_3815_);
lean_dec_ref(v___x_3807_);
return v_res_3826_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__4___redArg___boxed(lean_object* v_upperBound_3827_, lean_object* v___x_3828_, lean_object* v_pre_3829_, lean_object* v_post_3830_, lean_object* v_usedLetOnly_3831_, lean_object* v_skipConstInApp_3832_, lean_object* v_skipInstances_3833_, lean_object* v_a_3834_, lean_object* v_b_3835_, lean_object* v___y_3836_, lean_object* v___y_3837_, lean_object* v___y_3838_, lean_object* v___y_3839_, lean_object* v___y_3840_, lean_object* v___y_3841_){
_start:
{
uint8_t v_usedLetOnly_boxed_3842_; uint8_t v_skipConstInApp_boxed_3843_; uint8_t v_skipInstances_boxed_3844_; lean_object* v_res_3845_; 
v_usedLetOnly_boxed_3842_ = lean_unbox(v_usedLetOnly_3831_);
v_skipConstInApp_boxed_3843_ = lean_unbox(v_skipConstInApp_3832_);
v_skipInstances_boxed_3844_ = lean_unbox(v_skipInstances_3833_);
v_res_3845_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__4___redArg(v_upperBound_3827_, v___x_3828_, v_pre_3829_, v_post_3830_, v_usedLetOnly_boxed_3842_, v_skipConstInApp_boxed_3843_, v_skipInstances_boxed_3844_, v_a_3834_, v_b_3835_, v___y_3836_, v___y_3837_, v___y_3838_, v___y_3839_, v___y_3840_);
lean_dec(v___y_3840_);
lean_dec_ref(v___y_3839_);
lean_dec(v___y_3838_);
lean_dec_ref(v___y_3837_);
lean_dec(v___y_3836_);
lean_dec_ref(v___x_3828_);
lean_dec(v_upperBound_3827_);
return v_res_3845_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__9___boxed(lean_object* v_skipInstances_3846_, lean_object* v_pre_3847_, lean_object* v_post_3848_, lean_object* v_usedLetOnly_3849_, lean_object* v_skipConstInApp_3850_, lean_object* v_x_3851_, lean_object* v_x_3852_, lean_object* v_x_3853_, lean_object* v___y_3854_, lean_object* v___y_3855_, lean_object* v___y_3856_, lean_object* v___y_3857_, lean_object* v___y_3858_, lean_object* v___y_3859_){
_start:
{
uint8_t v_skipInstances_boxed_3860_; uint8_t v_usedLetOnly_boxed_3861_; uint8_t v_skipConstInApp_boxed_3862_; lean_object* v_res_3863_; 
v_skipInstances_boxed_3860_ = lean_unbox(v_skipInstances_3846_);
v_usedLetOnly_boxed_3861_ = lean_unbox(v_usedLetOnly_3849_);
v_skipConstInApp_boxed_3862_ = lean_unbox(v_skipConstInApp_3850_);
v_res_3863_ = l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__9(v_skipInstances_boxed_3860_, v_pre_3847_, v_post_3848_, v_usedLetOnly_boxed_3861_, v_skipConstInApp_boxed_3862_, v_x_3851_, v_x_3852_, v_x_3853_, v___y_3854_, v___y_3855_, v___y_3856_, v___y_3857_, v___y_3858_);
lean_dec(v___y_3858_);
lean_dec_ref(v___y_3857_);
lean_dec(v___y_3856_);
lean_dec_ref(v___y_3855_);
lean_dec(v___y_3854_);
return v_res_3863_;
}
}
static lean_object* _init_l_Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1___closed__0(void){
_start:
{
lean_object* v___x_3864_; lean_object* v___x_3865_; lean_object* v___x_3866_; 
v___x_3864_ = lean_box(0);
v___x_3865_ = lean_unsigned_to_nat(16u);
v___x_3866_ = lean_mk_array(v___x_3865_, v___x_3864_);
return v___x_3866_;
}
}
static lean_object* _init_l_Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1___closed__1(void){
_start:
{
lean_object* v___x_3867_; lean_object* v___x_3868_; lean_object* v___x_3869_; 
v___x_3867_ = lean_obj_once(&l_Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1___closed__0, &l_Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1___closed__0_once, _init_l_Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1___closed__0);
v___x_3868_ = lean_unsigned_to_nat(0u);
v___x_3869_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3869_, 0, v___x_3868_);
lean_ctor_set(v___x_3869_, 1, v___x_3867_);
return v___x_3869_;
}
}
static lean_object* _init_l_Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1___closed__2(void){
_start:
{
lean_object* v___x_3870_; lean_object* v___x_3871_; 
v___x_3870_ = lean_obj_once(&l_Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1___closed__1, &l_Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1___closed__1_once, _init_l_Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1___closed__1);
v___x_3871_ = lean_alloc_closure((void*)(l_ST_Prim_mkRef___boxed), 4, 3);
lean_closure_set(v___x_3871_, 0, lean_box(0));
lean_closure_set(v___x_3871_, 1, lean_box(0));
lean_closure_set(v___x_3871_, 2, v___x_3870_);
return v___x_3871_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1(lean_object* v_input_3872_, lean_object* v_pre_3873_, lean_object* v_post_3874_, uint8_t v_usedLetOnly_3875_, uint8_t v_skipConstInApp_3876_, lean_object* v___y_3877_, lean_object* v___y_3878_, lean_object* v___y_3879_, lean_object* v___y_3880_){
_start:
{
uint8_t v___x_3882_; lean_object* v___x_3883_; lean_object* v___x_3884_; lean_object* v_a_3885_; lean_object* v___x_3886_; 
v___x_3882_ = 0;
v___x_3883_ = lean_obj_once(&l_Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1___closed__2, &l_Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1___closed__2_once, _init_l_Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1___closed__2);
v___x_3884_ = l_Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1___lam__0(lean_box(0), v___x_3883_, v___y_3877_, v___y_3878_, v___y_3879_, v___y_3880_);
v_a_3885_ = lean_ctor_get(v___x_3884_, 0);
lean_inc(v_a_3885_);
lean_dec_ref(v___x_3884_);
v___x_3886_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1(v_pre_3873_, v_post_3874_, v_usedLetOnly_3875_, v_skipConstInApp_3876_, v___x_3882_, v_input_3872_, v_a_3885_, v___y_3877_, v___y_3878_, v___y_3879_, v___y_3880_);
if (lean_obj_tag(v___x_3886_) == 0)
{
lean_object* v_a_3887_; lean_object* v___x_3888_; lean_object* v___x_3889_; lean_object* v___x_3891_; uint8_t v_isShared_3892_; uint8_t v_isSharedCheck_3896_; 
v_a_3887_ = lean_ctor_get(v___x_3886_, 0);
lean_inc(v_a_3887_);
lean_dec_ref_known(v___x_3886_, 1);
v___x_3888_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_3888_, 0, lean_box(0));
lean_closure_set(v___x_3888_, 1, lean_box(0));
lean_closure_set(v___x_3888_, 2, v_a_3885_);
v___x_3889_ = l_Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1___lam__0(lean_box(0), v___x_3888_, v___y_3877_, v___y_3878_, v___y_3879_, v___y_3880_);
v_isSharedCheck_3896_ = !lean_is_exclusive(v___x_3889_);
if (v_isSharedCheck_3896_ == 0)
{
lean_object* v_unused_3897_; 
v_unused_3897_ = lean_ctor_get(v___x_3889_, 0);
lean_dec(v_unused_3897_);
v___x_3891_ = v___x_3889_;
v_isShared_3892_ = v_isSharedCheck_3896_;
goto v_resetjp_3890_;
}
else
{
lean_dec(v___x_3889_);
v___x_3891_ = lean_box(0);
v_isShared_3892_ = v_isSharedCheck_3896_;
goto v_resetjp_3890_;
}
v_resetjp_3890_:
{
lean_object* v___x_3894_; 
if (v_isShared_3892_ == 0)
{
lean_ctor_set(v___x_3891_, 0, v_a_3887_);
v___x_3894_ = v___x_3891_;
goto v_reusejp_3893_;
}
else
{
lean_object* v_reuseFailAlloc_3895_; 
v_reuseFailAlloc_3895_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3895_, 0, v_a_3887_);
v___x_3894_ = v_reuseFailAlloc_3895_;
goto v_reusejp_3893_;
}
v_reusejp_3893_:
{
return v___x_3894_;
}
}
}
else
{
lean_dec(v_a_3885_);
return v___x_3886_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1___boxed(lean_object* v_input_3898_, lean_object* v_pre_3899_, lean_object* v_post_3900_, lean_object* v_usedLetOnly_3901_, lean_object* v_skipConstInApp_3902_, lean_object* v___y_3903_, lean_object* v___y_3904_, lean_object* v___y_3905_, lean_object* v___y_3906_, lean_object* v___y_3907_){
_start:
{
uint8_t v_usedLetOnly_boxed_3908_; uint8_t v_skipConstInApp_boxed_3909_; lean_object* v_res_3910_; 
v_usedLetOnly_boxed_3908_ = lean_unbox(v_usedLetOnly_3901_);
v_skipConstInApp_boxed_3909_ = lean_unbox(v_skipConstInApp_3902_);
v_res_3910_ = l_Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1(v_input_3898_, v_pre_3899_, v_post_3900_, v_usedLetOnly_boxed_3908_, v_skipConstInApp_boxed_3909_, v___y_3903_, v___y_3904_, v___y_3905_, v___y_3906_);
lean_dec(v___y_3906_);
lean_dec_ref(v___y_3905_);
lean_dec(v___y_3904_);
lean_dec_ref(v___y_3903_);
return v_res_3910_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_etaStructReduce(lean_object* v_e_3912_, lean_object* v_p_3913_, lean_object* v_a_3914_, lean_object* v_a_3915_, lean_object* v_a_3916_, lean_object* v_a_3917_){
_start:
{
lean_object* v___f_3919_; lean_object* v___f_3920_; lean_object* v___x_3921_; lean_object* v_a_3922_; uint8_t v___x_3923_; lean_object* v___x_3924_; 
v___f_3919_ = ((lean_object*)(l_Lean_Meta_etaStructReduce___closed__0));
v___f_3920_ = lean_alloc_closure((void*)(l_Lean_Meta_etaStructReduce___lam__1___boxed), 7, 1);
lean_closure_set(v___f_3920_, 0, v_p_3913_);
v___x_3921_ = l_Lean_instantiateMVars___at___00Lean_Meta_etaStructReduce_spec__0___redArg(v_e_3912_, v_a_3915_);
v_a_3922_ = lean_ctor_get(v___x_3921_, 0);
lean_inc(v_a_3922_);
lean_dec_ref(v___x_3921_);
v___x_3923_ = 0;
v___x_3924_ = l_Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1(v_a_3922_, v___f_3919_, v___f_3920_, v___x_3923_, v___x_3923_, v_a_3914_, v_a_3915_, v_a_3916_, v_a_3917_);
return v___x_3924_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_etaStructReduce___boxed(lean_object* v_e_3925_, lean_object* v_p_3926_, lean_object* v_a_3927_, lean_object* v_a_3928_, lean_object* v_a_3929_, lean_object* v_a_3930_, lean_object* v_a_3931_){
_start:
{
lean_object* v_res_3932_; 
v_res_3932_ = l_Lean_Meta_etaStructReduce(v_e_3925_, v_p_3926_, v_a_3927_, v_a_3928_, v_a_3929_, v_a_3930_);
lean_dec(v_a_3930_);
lean_dec_ref(v_a_3929_);
lean_dec(v_a_3928_);
lean_dec_ref(v_a_3927_);
return v_res_3932_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__4(lean_object* v_upperBound_3933_, lean_object* v___x_3934_, lean_object* v_pre_3935_, lean_object* v_post_3936_, uint8_t v_usedLetOnly_3937_, uint8_t v_skipConstInApp_3938_, uint8_t v_skipInstances_3939_, lean_object* v___x_3940_, lean_object* v_inst_3941_, lean_object* v_R_3942_, lean_object* v_a_3943_, lean_object* v_b_3944_, lean_object* v_c_3945_, lean_object* v___y_3946_, lean_object* v___y_3947_, lean_object* v___y_3948_, lean_object* v___y_3949_, lean_object* v___y_3950_){
_start:
{
lean_object* v___x_3952_; 
v___x_3952_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__4___redArg(v_upperBound_3933_, v___x_3934_, v_pre_3935_, v_post_3936_, v_usedLetOnly_3937_, v_skipConstInApp_3938_, v_skipInstances_3939_, v_a_3943_, v_b_3944_, v___y_3946_, v___y_3947_, v___y_3948_, v___y_3949_, v___y_3950_);
return v___x_3952_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__4___boxed(lean_object** _args){
lean_object* v_upperBound_3953_ = _args[0];
lean_object* v___x_3954_ = _args[1];
lean_object* v_pre_3955_ = _args[2];
lean_object* v_post_3956_ = _args[3];
lean_object* v_usedLetOnly_3957_ = _args[4];
lean_object* v_skipConstInApp_3958_ = _args[5];
lean_object* v_skipInstances_3959_ = _args[6];
lean_object* v___x_3960_ = _args[7];
lean_object* v_inst_3961_ = _args[8];
lean_object* v_R_3962_ = _args[9];
lean_object* v_a_3963_ = _args[10];
lean_object* v_b_3964_ = _args[11];
lean_object* v_c_3965_ = _args[12];
lean_object* v___y_3966_ = _args[13];
lean_object* v___y_3967_ = _args[14];
lean_object* v___y_3968_ = _args[15];
lean_object* v___y_3969_ = _args[16];
lean_object* v___y_3970_ = _args[17];
lean_object* v___y_3971_ = _args[18];
_start:
{
uint8_t v_usedLetOnly_boxed_3972_; uint8_t v_skipConstInApp_boxed_3973_; uint8_t v_skipInstances_boxed_3974_; lean_object* v_res_3975_; 
v_usedLetOnly_boxed_3972_ = lean_unbox(v_usedLetOnly_3957_);
v_skipConstInApp_boxed_3973_ = lean_unbox(v_skipConstInApp_3958_);
v_skipInstances_boxed_3974_ = lean_unbox(v_skipInstances_3959_);
v_res_3975_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__4(v_upperBound_3953_, v___x_3954_, v_pre_3955_, v_post_3956_, v_usedLetOnly_boxed_3972_, v_skipConstInApp_boxed_3973_, v_skipInstances_boxed_3974_, v___x_3960_, v_inst_3961_, v_R_3962_, v_a_3963_, v_b_3964_, v_c_3965_, v___y_3966_, v___y_3967_, v___y_3968_, v___y_3969_, v___y_3970_);
lean_dec(v___y_3970_);
lean_dec_ref(v___y_3969_);
lean_dec(v___y_3968_);
lean_dec_ref(v___y_3967_);
lean_dec(v___y_3966_);
lean_dec(v___x_3960_);
lean_dec_ref(v___x_3954_);
lean_dec(v_upperBound_3953_);
return v_res_3975_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__5(lean_object* v_00_u03b2_3976_, lean_object* v_m_3977_, lean_object* v_a_3978_){
_start:
{
lean_object* v___x_3979_; 
v___x_3979_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__5___redArg(v_m_3977_, v_a_3978_);
return v___x_3979_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__5___boxed(lean_object* v_00_u03b2_3980_, lean_object* v_m_3981_, lean_object* v_a_3982_){
_start:
{
lean_object* v_res_3983_; 
v_res_3983_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__5(v_00_u03b2_3980_, v_m_3981_, v_a_3982_);
lean_dec_ref(v_a_3982_);
lean_dec_ref(v_m_3981_);
return v_res_3983_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__6_spec__8(lean_object* v_00_u03b1_3984_, lean_object* v_name_3985_, uint8_t v_bi_3986_, lean_object* v_type_3987_, lean_object* v_k_3988_, uint8_t v_kind_3989_, lean_object* v___y_3990_, lean_object* v___y_3991_, lean_object* v___y_3992_, lean_object* v___y_3993_, lean_object* v___y_3994_){
_start:
{
lean_object* v___x_3996_; 
v___x_3996_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__6_spec__8___redArg(v_name_3985_, v_bi_3986_, v_type_3987_, v_k_3988_, v_kind_3989_, v___y_3990_, v___y_3991_, v___y_3992_, v___y_3993_, v___y_3994_);
return v___x_3996_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__6_spec__8___boxed(lean_object* v_00_u03b1_3997_, lean_object* v_name_3998_, lean_object* v_bi_3999_, lean_object* v_type_4000_, lean_object* v_k_4001_, lean_object* v_kind_4002_, lean_object* v___y_4003_, lean_object* v___y_4004_, lean_object* v___y_4005_, lean_object* v___y_4006_, lean_object* v___y_4007_, lean_object* v___y_4008_){
_start:
{
uint8_t v_bi_boxed_4009_; uint8_t v_kind_boxed_4010_; lean_object* v_res_4011_; 
v_bi_boxed_4009_ = lean_unbox(v_bi_3999_);
v_kind_boxed_4010_ = lean_unbox(v_kind_4002_);
v_res_4011_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__6_spec__8(v_00_u03b1_3997_, v_name_3998_, v_bi_boxed_4009_, v_type_4000_, v_k_4001_, v_kind_boxed_4010_, v___y_4003_, v___y_4004_, v___y_4005_, v___y_4006_, v___y_4007_);
lean_dec(v___y_4007_);
lean_dec_ref(v___y_4006_);
lean_dec(v___y_4005_);
lean_dec_ref(v___y_4004_);
lean_dec(v___y_4003_);
return v_res_4011_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__8_spec__11(lean_object* v_00_u03b1_4012_, lean_object* v_name_4013_, lean_object* v_type_4014_, lean_object* v_val_4015_, lean_object* v_k_4016_, uint8_t v_nondep_4017_, uint8_t v_kind_4018_, lean_object* v___y_4019_, lean_object* v___y_4020_, lean_object* v___y_4021_, lean_object* v___y_4022_, lean_object* v___y_4023_){
_start:
{
lean_object* v___x_4025_; 
v___x_4025_ = l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__8_spec__11___redArg(v_name_4013_, v_type_4014_, v_val_4015_, v_k_4016_, v_nondep_4017_, v_kind_4018_, v___y_4019_, v___y_4020_, v___y_4021_, v___y_4022_, v___y_4023_);
return v___x_4025_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__8_spec__11___boxed(lean_object* v_00_u03b1_4026_, lean_object* v_name_4027_, lean_object* v_type_4028_, lean_object* v_val_4029_, lean_object* v_k_4030_, lean_object* v_nondep_4031_, lean_object* v_kind_4032_, lean_object* v___y_4033_, lean_object* v___y_4034_, lean_object* v___y_4035_, lean_object* v___y_4036_, lean_object* v___y_4037_, lean_object* v___y_4038_){
_start:
{
uint8_t v_nondep_boxed_4039_; uint8_t v_kind_boxed_4040_; lean_object* v_res_4041_; 
v_nondep_boxed_4039_ = lean_unbox(v_nondep_4031_);
v_kind_boxed_4040_ = lean_unbox(v_kind_4032_);
v_res_4041_ = l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__8_spec__11(v_00_u03b1_4026_, v_name_4027_, v_type_4028_, v_val_4029_, v_k_4030_, v_nondep_boxed_4039_, v_kind_boxed_4040_, v___y_4033_, v___y_4034_, v___y_4035_, v___y_4036_, v___y_4037_);
lean_dec(v___y_4037_);
lean_dec_ref(v___y_4036_);
lean_dec(v___y_4035_);
lean_dec_ref(v___y_4034_);
lean_dec(v___y_4033_);
return v_res_4041_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10_spec__14(lean_object* v_00_u03b1_4042_, lean_object* v_ref_4043_, lean_object* v___y_4044_, lean_object* v___y_4045_, lean_object* v___y_4046_, lean_object* v___y_4047_){
_start:
{
lean_object* v___x_4049_; 
v___x_4049_ = l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10_spec__14___redArg(v_ref_4043_);
return v___x_4049_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10_spec__14___boxed(lean_object* v_00_u03b1_4050_, lean_object* v_ref_4051_, lean_object* v___y_4052_, lean_object* v___y_4053_, lean_object* v___y_4054_, lean_object* v___y_4055_, lean_object* v___y_4056_){
_start:
{
lean_object* v_res_4057_; 
v_res_4057_ = l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10_spec__14(v_00_u03b1_4050_, v_ref_4051_, v___y_4052_, v___y_4053_, v___y_4054_, v___y_4055_);
lean_dec(v___y_4055_);
lean_dec_ref(v___y_4054_);
lean_dec(v___y_4053_);
lean_dec_ref(v___y_4052_);
return v_res_4057_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10(lean_object* v_00_u03b1_4058_, lean_object* v_x_4059_, lean_object* v___y_4060_, lean_object* v___y_4061_, lean_object* v___y_4062_, lean_object* v___y_4063_, lean_object* v___y_4064_){
_start:
{
lean_object* v___x_4066_; 
v___x_4066_ = l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10___redArg(v_x_4059_, v___y_4060_, v___y_4061_, v___y_4062_, v___y_4063_, v___y_4064_);
return v___x_4066_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10___boxed(lean_object* v_00_u03b1_4067_, lean_object* v_x_4068_, lean_object* v___y_4069_, lean_object* v___y_4070_, lean_object* v___y_4071_, lean_object* v___y_4072_, lean_object* v___y_4073_, lean_object* v___y_4074_){
_start:
{
lean_object* v_res_4075_; 
v_res_4075_ = l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__10(v_00_u03b1_4067_, v_x_4068_, v___y_4069_, v___y_4070_, v___y_4071_, v___y_4072_, v___y_4073_);
lean_dec(v___y_4073_);
lean_dec_ref(v___y_4072_);
lean_dec(v___y_4071_);
lean_dec_ref(v___y_4070_);
lean_dec(v___y_4069_);
return v_res_4075_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__11(lean_object* v_00_u03b2_4076_, lean_object* v_m_4077_, lean_object* v_a_4078_, lean_object* v_b_4079_){
_start:
{
lean_object* v___x_4080_; 
v___x_4080_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__11___redArg(v_m_4077_, v_a_4078_, v_b_4079_);
return v___x_4080_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__5_spec__6(lean_object* v_00_u03b2_4081_, lean_object* v_a_4082_, lean_object* v_x_4083_){
_start:
{
lean_object* v___x_4084_; 
v___x_4084_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__5_spec__6___redArg(v_a_4082_, v_x_4083_);
return v___x_4084_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__5_spec__6___boxed(lean_object* v_00_u03b2_4085_, lean_object* v_a_4086_, lean_object* v_x_4087_){
_start:
{
lean_object* v_res_4088_; 
v_res_4088_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__5_spec__6(v_00_u03b2_4085_, v_a_4086_, v_x_4087_);
lean_dec(v_x_4087_);
lean_dec_ref(v_a_4086_);
return v_res_4088_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__11_spec__16(lean_object* v_00_u03b2_4089_, lean_object* v_a_4090_, lean_object* v_x_4091_){
_start:
{
uint8_t v___x_4092_; 
v___x_4092_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__11_spec__16___redArg(v_a_4090_, v_x_4091_);
return v___x_4092_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__11_spec__16___boxed(lean_object* v_00_u03b2_4093_, lean_object* v_a_4094_, lean_object* v_x_4095_){
_start:
{
uint8_t v_res_4096_; lean_object* v_r_4097_; 
v_res_4096_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__11_spec__16(v_00_u03b2_4093_, v_a_4094_, v_x_4095_);
lean_dec(v_x_4095_);
lean_dec_ref(v_a_4094_);
v_r_4097_ = lean_box(v_res_4096_);
return v_r_4097_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__11_spec__17(lean_object* v_00_u03b2_4098_, lean_object* v_data_4099_){
_start:
{
lean_object* v___x_4100_; 
v___x_4100_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__11_spec__17___redArg(v_data_4099_);
return v___x_4100_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__11_spec__18(lean_object* v_00_u03b2_4101_, lean_object* v_a_4102_, lean_object* v_b_4103_, lean_object* v_x_4104_){
_start:
{
lean_object* v___x_4105_; 
v___x_4105_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__11_spec__18___redArg(v_a_4102_, v_b_4103_, v_x_4104_);
return v___x_4105_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__11_spec__17_spec__18(lean_object* v_00_u03b2_4106_, lean_object* v_i_4107_, lean_object* v_source_4108_, lean_object* v_target_4109_){
_start:
{
lean_object* v___x_4110_; 
v___x_4110_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__11_spec__17_spec__18___redArg(v_i_4107_, v_source_4108_, v_target_4109_);
return v___x_4110_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__11_spec__17_spec__18_spec__19(lean_object* v_00_u03b2_4111_, lean_object* v_x_4112_, lean_object* v_x_4113_){
_start:
{
lean_object* v___x_4114_; 
v___x_4114_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_etaStructReduce_spec__1_spec__1_spec__11_spec__17_spec__18_spec__19___redArg(v_x_4112_, v_x_4113_);
return v___x_4114_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Structure_0__Lean_Meta_instantiateStructDefaultValueFn_x3f_go_x3f___flat___redArg___lam__1(lean_object* v_binderType_4115_, lean_object* v_inst_4116_, lean_object* v_toBind_4117_, lean_object* v___f_4118_, lean_object* v_____do__lift_4119_){
_start:
{
lean_object* v___x_4120_; lean_object* v___x_4121_; lean_object* v___x_4122_; 
v___x_4120_ = lean_alloc_closure((void*)(l_Lean_Meta_isDefEq___boxed), 7, 2);
lean_closure_set(v___x_4120_, 0, v_____do__lift_4119_);
lean_closure_set(v___x_4120_, 1, v_binderType_4115_);
v___x_4121_ = lean_apply_2(v_inst_4116_, lean_box(0), v___x_4120_);
v___x_4122_ = lean_apply_4(v_toBind_4117_, lean_box(0), lean_box(0), v___x_4121_, v___f_4118_);
return v___x_4122_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Structure_0__Lean_Meta_instantiateStructDefaultValueFn_x3f_go_x3f___flat___redArg___lam__0___boxed(lean_object* v_toPure_4123_, lean_object* v_usedFields_4124_, lean_object* v_binderName_4125_, lean_object* v_body_4126_, lean_object* v_val_4127_, lean_object* v_toFunctor_4128_, lean_object* v_toSeq_4129_, lean_object* v_toSeqLeft_4130_, lean_object* v_toSeqRight_4131_, lean_object* v_toBind_4132_, lean_object* v_inst_4133_, lean_object* v_fieldVal_x3f_4134_, lean_object* v_____do__lift_4135_){
_start:
{
uint8_t v_____do__lift_287__boxed_4136_; lean_object* v_res_4137_; 
v_____do__lift_287__boxed_4136_ = lean_unbox(v_____do__lift_4135_);
v_res_4137_ = l___private_Lean_Meta_Structure_0__Lean_Meta_instantiateStructDefaultValueFn_x3f_go_x3f___flat___redArg___lam__0(v_toPure_4123_, v_usedFields_4124_, v_binderName_4125_, v_body_4126_, v_val_4127_, v_toFunctor_4128_, v_toSeq_4129_, v_toSeqLeft_4130_, v_toSeqRight_4131_, v_toBind_4132_, v_inst_4133_, v_fieldVal_x3f_4134_, v_____do__lift_287__boxed_4136_);
lean_dec_ref(v_val_4127_);
lean_dec_ref(v_body_4126_);
return v_res_4137_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Structure_0__Lean_Meta_instantiateStructDefaultValueFn_x3f_go_x3f___flat___redArg___lam__2(lean_object* v_toPure_4138_, lean_object* v_usedFields_4139_, lean_object* v_binderName_4140_, lean_object* v_body_4141_, lean_object* v_toFunctor_4142_, lean_object* v_toSeq_4143_, lean_object* v_toSeqLeft_4144_, lean_object* v_toSeqRight_4145_, lean_object* v_toBind_4146_, lean_object* v_inst_4147_, lean_object* v_fieldVal_x3f_4148_, lean_object* v_binderType_4149_, lean_object* v_____x_4150_){
_start:
{
if (lean_obj_tag(v_____x_4150_) == 1)
{
lean_object* v_val_4151_; lean_object* v___f_4152_; lean_object* v___f_4153_; lean_object* v___x_4154_; lean_object* v___x_4155_; lean_object* v___x_4156_; 
v_val_4151_ = lean_ctor_get(v_____x_4150_, 0);
lean_inc_n(v_val_4151_, 2);
lean_dec_ref_known(v_____x_4150_, 1);
lean_inc_n(v_inst_4147_, 2);
lean_inc_n(v_toBind_4146_, 2);
v___f_4152_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Structure_0__Lean_Meta_instantiateStructDefaultValueFn_x3f_go_x3f___flat___redArg___lam__0___boxed), 13, 12);
lean_closure_set(v___f_4152_, 0, v_toPure_4138_);
lean_closure_set(v___f_4152_, 1, v_usedFields_4139_);
lean_closure_set(v___f_4152_, 2, v_binderName_4140_);
lean_closure_set(v___f_4152_, 3, v_body_4141_);
lean_closure_set(v___f_4152_, 4, v_val_4151_);
lean_closure_set(v___f_4152_, 5, v_toFunctor_4142_);
lean_closure_set(v___f_4152_, 6, v_toSeq_4143_);
lean_closure_set(v___f_4152_, 7, v_toSeqLeft_4144_);
lean_closure_set(v___f_4152_, 8, v_toSeqRight_4145_);
lean_closure_set(v___f_4152_, 9, v_toBind_4146_);
lean_closure_set(v___f_4152_, 10, v_inst_4147_);
lean_closure_set(v___f_4152_, 11, v_fieldVal_x3f_4148_);
v___f_4153_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Structure_0__Lean_Meta_instantiateStructDefaultValueFn_x3f_go_x3f___flat___redArg___lam__1), 5, 4);
lean_closure_set(v___f_4153_, 0, v_binderType_4149_);
lean_closure_set(v___f_4153_, 1, v_inst_4147_);
lean_closure_set(v___f_4153_, 2, v_toBind_4146_);
lean_closure_set(v___f_4153_, 3, v___f_4152_);
v___x_4154_ = lean_alloc_closure((void*)(l_Lean_Meta_inferType___boxed), 6, 1);
lean_closure_set(v___x_4154_, 0, v_val_4151_);
v___x_4155_ = lean_apply_2(v_inst_4147_, lean_box(0), v___x_4154_);
v___x_4156_ = lean_apply_4(v_toBind_4146_, lean_box(0), lean_box(0), v___x_4155_, v___f_4153_);
return v___x_4156_;
}
else
{
lean_object* v___x_4157_; lean_object* v___x_4158_; 
lean_dec(v_____x_4150_);
lean_dec_ref(v_binderType_4149_);
lean_dec(v_fieldVal_x3f_4148_);
lean_dec(v_inst_4147_);
lean_dec(v_toBind_4146_);
lean_dec(v_toSeqRight_4145_);
lean_dec(v_toSeqLeft_4144_);
lean_dec(v_toSeq_4143_);
lean_dec_ref(v_toFunctor_4142_);
lean_dec_ref(v_body_4141_);
lean_dec(v_binderName_4140_);
lean_dec(v_usedFields_4139_);
v___x_4157_ = lean_box(0);
v___x_4158_ = lean_apply_2(v_toPure_4138_, lean_box(0), v___x_4157_);
return v___x_4158_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Structure_0__Lean_Meta_instantiateStructDefaultValueFn_x3f_go_x3f___flat___redArg(lean_object* v_toFunctor_4162_, lean_object* v_toPure_4163_, lean_object* v_toSeq_4164_, lean_object* v_toSeqLeft_4165_, lean_object* v_toSeqRight_4166_, lean_object* v_toBind_4167_, lean_object* v_inst_4168_, lean_object* v_fieldVal_x3f_4169_, lean_object* v_usedFields_4170_, lean_object* v_e_4171_){
_start:
{
if (lean_obj_tag(v_e_4171_) == 6)
{
lean_object* v_binderName_4172_; lean_object* v_binderType_4173_; lean_object* v_body_4174_; lean_object* v___f_4175_; lean_object* v___x_4176_; lean_object* v___x_4177_; 
v_binderName_4172_ = lean_ctor_get(v_e_4171_, 0);
lean_inc_n(v_binderName_4172_, 2);
v_binderType_4173_ = lean_ctor_get(v_e_4171_, 1);
lean_inc_ref(v_binderType_4173_);
v_body_4174_ = lean_ctor_get(v_e_4171_, 2);
lean_inc_ref(v_body_4174_);
lean_dec_ref_known(v_e_4171_, 3);
lean_inc(v_fieldVal_x3f_4169_);
lean_inc(v_toBind_4167_);
v___f_4175_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Structure_0__Lean_Meta_instantiateStructDefaultValueFn_x3f_go_x3f___flat___redArg___lam__2), 13, 12);
lean_closure_set(v___f_4175_, 0, v_toPure_4163_);
lean_closure_set(v___f_4175_, 1, v_usedFields_4170_);
lean_closure_set(v___f_4175_, 2, v_binderName_4172_);
lean_closure_set(v___f_4175_, 3, v_body_4174_);
lean_closure_set(v___f_4175_, 4, v_toFunctor_4162_);
lean_closure_set(v___f_4175_, 5, v_toSeq_4164_);
lean_closure_set(v___f_4175_, 6, v_toSeqLeft_4165_);
lean_closure_set(v___f_4175_, 7, v_toSeqRight_4166_);
lean_closure_set(v___f_4175_, 8, v_toBind_4167_);
lean_closure_set(v___f_4175_, 9, v_inst_4168_);
lean_closure_set(v___f_4175_, 10, v_fieldVal_x3f_4169_);
lean_closure_set(v___f_4175_, 11, v_binderType_4173_);
v___x_4176_ = lean_apply_1(v_fieldVal_x3f_4169_, v_binderName_4172_);
v___x_4177_ = lean_apply_4(v_toBind_4167_, lean_box(0), lean_box(0), v___x_4176_, v___f_4175_);
return v___x_4177_;
}
else
{
lean_object* v___x_4182_; uint8_t v___x_4183_; 
lean_dec(v_fieldVal_x3f_4169_);
lean_dec(v_inst_4168_);
lean_dec(v_toBind_4167_);
lean_dec(v_toSeqRight_4166_);
lean_dec(v_toSeqLeft_4165_);
lean_dec(v_toSeq_4164_);
lean_dec_ref(v_toFunctor_4162_);
v___x_4182_ = l_Lean_Expr_cleanupAnnotations(v_e_4171_);
v___x_4183_ = l_Lean_Expr_isApp(v___x_4182_);
if (v___x_4183_ == 0)
{
lean_dec_ref(v___x_4182_);
goto v___jp_4178_;
}
else
{
lean_object* v___x_4184_; uint8_t v___x_4185_; 
v___x_4184_ = l_Lean_Expr_appFnCleanup___redArg(v___x_4182_);
v___x_4185_ = l_Lean_Expr_isApp(v___x_4184_);
if (v___x_4185_ == 0)
{
lean_dec_ref(v___x_4184_);
lean_dec_ref(v___x_4182_);
goto v___jp_4178_;
}
else
{
lean_object* v___x_4186_; lean_object* v___x_4187_; uint8_t v___x_4188_; 
v___x_4186_ = l_Lean_Expr_appFnCleanup___redArg(v___x_4184_);
lean_dec_ref(v___x_4184_);
v___x_4187_ = ((lean_object*)(l___private_Lean_Meta_Structure_0__Lean_Meta_instantiateStructDefaultValueFn_x3f_go_x3f___flat___redArg___closed__1));
v___x_4188_ = l_Lean_Expr_isConstOf(v___x_4186_, v___x_4187_);
lean_dec_ref(v___x_4186_);
if (v___x_4188_ == 0)
{
lean_dec_ref(v___x_4182_);
goto v___jp_4178_;
}
else
{
lean_object* v_arg_4189_; lean_object* v___x_4190_; lean_object* v___x_4191_; lean_object* v___x_4192_; 
lean_dec_ref(v_e_4171_);
v_arg_4189_ = lean_ctor_get(v___x_4182_, 1);
lean_inc_ref(v_arg_4189_);
lean_dec_ref(v___x_4182_);
v___x_4190_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4190_, 0, v_usedFields_4170_);
lean_ctor_set(v___x_4190_, 1, v_arg_4189_);
v___x_4191_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4191_, 0, v___x_4190_);
v___x_4192_ = lean_apply_2(v_toPure_4163_, lean_box(0), v___x_4191_);
return v___x_4192_;
}
}
}
v___jp_4178_:
{
lean_object* v___x_4179_; lean_object* v___x_4180_; lean_object* v___x_4181_; 
v___x_4179_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4179_, 0, v_usedFields_4170_);
lean_ctor_set(v___x_4179_, 1, v_e_4171_);
v___x_4180_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4180_, 0, v___x_4179_);
v___x_4181_ = lean_apply_2(v_toPure_4163_, lean_box(0), v___x_4180_);
return v___x_4181_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Structure_0__Lean_Meta_instantiateStructDefaultValueFn_x3f_go_x3f___flat___redArg___lam__0(lean_object* v_toPure_4193_, lean_object* v_usedFields_4194_, lean_object* v_binderName_4195_, lean_object* v_body_4196_, lean_object* v_val_4197_, lean_object* v_toFunctor_4198_, lean_object* v_toSeq_4199_, lean_object* v_toSeqLeft_4200_, lean_object* v_toSeqRight_4201_, lean_object* v_toBind_4202_, lean_object* v_inst_4203_, lean_object* v_fieldVal_x3f_4204_, uint8_t v_____do__lift_4205_){
_start:
{
if (v_____do__lift_4205_ == 0)
{
lean_object* v___x_4206_; lean_object* v___x_4207_; 
lean_dec(v_fieldVal_x3f_4204_);
lean_dec(v_inst_4203_);
lean_dec(v_toBind_4202_);
lean_dec(v_toSeqRight_4201_);
lean_dec(v_toSeqLeft_4200_);
lean_dec(v_toSeq_4199_);
lean_dec_ref(v_toFunctor_4198_);
lean_dec(v_binderName_4195_);
lean_dec(v_usedFields_4194_);
v___x_4206_ = lean_box(0);
v___x_4207_ = lean_apply_2(v_toPure_4193_, lean_box(0), v___x_4206_);
return v___x_4207_;
}
else
{
lean_object* v___x_4208_; lean_object* v___x_4209_; lean_object* v___x_4210_; 
v___x_4208_ = l_Lean_NameSet_insert(v_usedFields_4194_, v_binderName_4195_);
v___x_4209_ = lean_expr_instantiate1(v_body_4196_, v_val_4197_);
v___x_4210_ = l___private_Lean_Meta_Structure_0__Lean_Meta_instantiateStructDefaultValueFn_x3f_go_x3f___flat___redArg(v_toFunctor_4198_, v_toPure_4193_, v_toSeq_4199_, v_toSeqLeft_4200_, v_toSeqRight_4201_, v_toBind_4202_, v_inst_4203_, v_fieldVal_x3f_4204_, v___x_4208_, v___x_4209_);
return v___x_4210_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Structure_0__Lean_Meta_instantiateStructDefaultValueFn_x3f_go_x3f___flat(lean_object* v_m_4211_, lean_object* v_toFunctor_4212_, lean_object* v_toPure_4213_, lean_object* v_toSeq_4214_, lean_object* v_toSeqLeft_4215_, lean_object* v_toSeqRight_4216_, lean_object* v_toBind_4217_, lean_object* v_inst_4218_, lean_object* v_fieldVal_x3f_4219_, lean_object* v_usedFields_4220_, lean_object* v_e_4221_){
_start:
{
lean_object* v___x_4222_; 
v___x_4222_ = l___private_Lean_Meta_Structure_0__Lean_Meta_instantiateStructDefaultValueFn_x3f_go_x3f___flat___redArg(v_toFunctor_4212_, v_toPure_4213_, v_toSeq_4214_, v_toSeqLeft_4215_, v_toSeqRight_4216_, v_toBind_4217_, v_inst_4218_, v_fieldVal_x3f_4219_, v_usedFields_4220_, v_e_4221_);
return v___x_4222_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Structure_0__Lean_Meta_instantiateStructDefaultValueFn_x3f_go_x3f(lean_object* v_m_4223_, lean_object* v_inst_4224_, lean_object* v_inst_4225_, lean_object* v_fieldVal_x3f_4226_, lean_object* v_usedFields_4227_, lean_object* v_e_4228_){
_start:
{
lean_object* v___f_4229_; lean_object* v___f_4230_; lean_object* v___f_4231_; lean_object* v___f_4232_; lean_object* v___f_4233_; lean_object* v___f_4234_; lean_object* v___f_4235_; lean_object* v___x_4236_; 
v___f_4229_ = lean_ctor_get(v_inst_4224_, 0);
lean_inc_ref(v___f_4229_);
v___f_4230_ = lean_ctor_get(v_inst_4224_, 1);
lean_inc(v___f_4230_);
lean_dec_ref(v_inst_4224_);
v___f_4231_ = lean_ctor_get(v___f_4229_, 0);
lean_inc_ref(v___f_4231_);
v___f_4232_ = lean_ctor_get(v___f_4229_, 1);
lean_inc(v___f_4232_);
v___f_4233_ = lean_ctor_get(v___f_4229_, 2);
lean_inc(v___f_4233_);
v___f_4234_ = lean_ctor_get(v___f_4229_, 3);
lean_inc(v___f_4234_);
v___f_4235_ = lean_ctor_get(v___f_4229_, 4);
lean_inc(v___f_4235_);
lean_dec_ref(v___f_4229_);
v___x_4236_ = l___private_Lean_Meta_Structure_0__Lean_Meta_instantiateStructDefaultValueFn_x3f_go_x3f___flat___redArg(v___f_4231_, v___f_4232_, v___f_4233_, v___f_4234_, v___f_4235_, v___f_4230_, v_inst_4225_, v_fieldVal_x3f_4226_, v_usedFields_4227_, v_e_4228_);
return v___x_4236_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__0(lean_object* v_toFunctor_4237_, lean_object* v_toPure_4238_, lean_object* v_toSeq_4239_, lean_object* v_toSeqLeft_4240_, lean_object* v_toSeqRight_4241_, lean_object* v_toBind_4242_, lean_object* v_inst_4243_, lean_object* v_fieldVal_x3f_4244_, lean_object* v_____s_4245_){
_start:
{
lean_object* v_fst_4246_; 
v_fst_4246_ = lean_ctor_get(v_____s_4245_, 0);
if (lean_obj_tag(v_fst_4246_) == 0)
{
lean_object* v_snd_4247_; lean_object* v___x_4248_; lean_object* v___x_4249_; 
v_snd_4247_ = lean_ctor_get(v_____s_4245_, 1);
lean_inc(v_snd_4247_);
lean_dec_ref(v_____s_4245_);
v___x_4248_ = l_Lean_NameSet_empty;
v___x_4249_ = l___private_Lean_Meta_Structure_0__Lean_Meta_instantiateStructDefaultValueFn_x3f_go_x3f___flat___redArg(v_toFunctor_4237_, v_toPure_4238_, v_toSeq_4239_, v_toSeqLeft_4240_, v_toSeqRight_4241_, v_toBind_4242_, v_inst_4243_, v_fieldVal_x3f_4244_, v___x_4248_, v_snd_4247_);
return v___x_4249_;
}
else
{
lean_object* v_val_4250_; lean_object* v___x_4251_; 
lean_inc_ref(v_fst_4246_);
lean_dec_ref(v_____s_4245_);
lean_dec(v_fieldVal_x3f_4244_);
lean_dec(v_inst_4243_);
lean_dec(v_toBind_4242_);
lean_dec(v_toSeqRight_4241_);
lean_dec(v_toSeqLeft_4240_);
lean_dec(v_toSeq_4239_);
lean_dec_ref(v_toFunctor_4237_);
v_val_4250_ = lean_ctor_get(v_fst_4246_, 0);
lean_inc(v_val_4250_);
lean_dec_ref_known(v_fst_4246_, 1);
v___x_4251_ = lean_apply_2(v_toPure_4238_, lean_box(0), v_val_4250_);
return v___x_4251_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__1(lean_object* v_body_4252_, lean_object* v_a_4253_, lean_object* v___x_4254_, lean_object* v_toPure_4255_, lean_object* v_____r_4256_){
_start:
{
lean_object* v___x_4257_; lean_object* v___x_4258_; lean_object* v___x_4259_; lean_object* v___x_4260_; 
v___x_4257_ = lean_expr_instantiate1(v_body_4252_, v_a_4253_);
v___x_4258_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4258_, 0, v___x_4254_);
lean_ctor_set(v___x_4258_, 1, v___x_4257_);
v___x_4259_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4259_, 0, v___x_4258_);
v___x_4260_ = lean_apply_2(v_toPure_4255_, lean_box(0), v___x_4259_);
return v___x_4260_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__1___boxed(lean_object* v_body_4261_, lean_object* v_a_4262_, lean_object* v___x_4263_, lean_object* v_toPure_4264_, lean_object* v_____r_4265_){
_start:
{
lean_object* v_res_4266_; 
v_res_4266_ = l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__1(v_body_4261_, v_a_4262_, v___x_4263_, v_toPure_4264_, v_____r_4265_);
lean_dec_ref(v_a_4262_);
lean_dec_ref(v_body_4261_);
return v_res_4266_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__2(lean_object* v_snd_4269_, lean_object* v_toPure_4270_, lean_object* v___f_4271_, uint8_t v_____do__lift_4272_){
_start:
{
if (v_____do__lift_4272_ == 0)
{
lean_object* v___x_4273_; lean_object* v___x_4274_; lean_object* v___x_4275_; lean_object* v___x_4276_; 
lean_dec(v___f_4271_);
v___x_4273_ = ((lean_object*)(l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__2___closed__0));
v___x_4274_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4274_, 0, v___x_4273_);
lean_ctor_set(v___x_4274_, 1, v_snd_4269_);
v___x_4275_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4275_, 0, v___x_4274_);
v___x_4276_ = lean_apply_2(v_toPure_4270_, lean_box(0), v___x_4275_);
return v___x_4276_;
}
else
{
lean_object* v___x_4277_; lean_object* v___x_4278_; 
lean_dec(v_toPure_4270_);
lean_dec(v_snd_4269_);
v___x_4277_ = lean_box(0);
v___x_4278_ = lean_apply_1(v___f_4271_, v___x_4277_);
return v___x_4278_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__2___boxed(lean_object* v_snd_4279_, lean_object* v_toPure_4280_, lean_object* v___f_4281_, lean_object* v_____do__lift_4282_){
_start:
{
uint8_t v_____do__lift_562__boxed_4283_; lean_object* v_res_4284_; 
v_____do__lift_562__boxed_4283_ = lean_unbox(v_____do__lift_4282_);
v_res_4284_ = l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__2(v_snd_4279_, v_toPure_4280_, v___f_4281_, v_____do__lift_562__boxed_4283_);
return v_res_4284_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__3(lean_object* v_binderType_4285_, lean_object* v_inst_4286_, lean_object* v_toBind_4287_, lean_object* v___f_4288_, lean_object* v_____do__lift_4289_){
_start:
{
lean_object* v___x_4290_; lean_object* v___x_4291_; lean_object* v___x_4292_; 
v___x_4290_ = lean_alloc_closure((void*)(l_Lean_Meta_isDefEq___boxed), 7, 2);
lean_closure_set(v___x_4290_, 0, v_____do__lift_4289_);
lean_closure_set(v___x_4290_, 1, v_binderType_4285_);
v___x_4291_ = lean_apply_2(v_inst_4286_, lean_box(0), v___x_4290_);
v___x_4292_ = lean_apply_4(v_toBind_4287_, lean_box(0), lean_box(0), v___x_4291_, v___f_4288_);
return v___x_4292_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__4(lean_object* v___x_4293_, lean_object* v_toPure_4294_, lean_object* v_levels_x3f_4295_, lean_object* v_inst_4296_, lean_object* v_toBind_4297_, lean_object* v_a_4298_, lean_object* v_x_4299_, lean_object* v___y_4300_){
_start:
{
lean_object* v_snd_4301_; lean_object* v___x_4303_; uint8_t v_isShared_4304_; uint8_t v_isSharedCheck_4322_; 
v_snd_4301_ = lean_ctor_get(v___y_4300_, 1);
v_isSharedCheck_4322_ = !lean_is_exclusive(v___y_4300_);
if (v_isSharedCheck_4322_ == 0)
{
lean_object* v_unused_4323_; 
v_unused_4323_ = lean_ctor_get(v___y_4300_, 0);
lean_dec(v_unused_4323_);
v___x_4303_ = v___y_4300_;
v_isShared_4304_ = v_isSharedCheck_4322_;
goto v_resetjp_4302_;
}
else
{
lean_inc(v_snd_4301_);
lean_dec(v___y_4300_);
v___x_4303_ = lean_box(0);
v_isShared_4304_ = v_isSharedCheck_4322_;
goto v_resetjp_4302_;
}
v_resetjp_4302_:
{
if (lean_obj_tag(v_snd_4301_) == 6)
{
lean_del_object(v___x_4303_);
if (lean_obj_tag(v_levels_x3f_4295_) == 0)
{
lean_object* v_binderType_4305_; lean_object* v_body_4306_; lean_object* v___f_4307_; lean_object* v___f_4308_; lean_object* v___f_4309_; lean_object* v___x_4310_; lean_object* v___x_4311_; lean_object* v___x_4312_; 
v_binderType_4305_ = lean_ctor_get(v_snd_4301_, 1);
lean_inc_ref(v_binderType_4305_);
v_body_4306_ = lean_ctor_get(v_snd_4301_, 2);
lean_inc(v_toPure_4294_);
lean_inc_ref(v_a_4298_);
lean_inc_ref(v_body_4306_);
v___f_4307_ = lean_alloc_closure((void*)(l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__1___boxed), 5, 4);
lean_closure_set(v___f_4307_, 0, v_body_4306_);
lean_closure_set(v___f_4307_, 1, v_a_4298_);
lean_closure_set(v___f_4307_, 2, v___x_4293_);
lean_closure_set(v___f_4307_, 3, v_toPure_4294_);
v___f_4308_ = lean_alloc_closure((void*)(l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__2___boxed), 4, 3);
lean_closure_set(v___f_4308_, 0, v_snd_4301_);
lean_closure_set(v___f_4308_, 1, v_toPure_4294_);
lean_closure_set(v___f_4308_, 2, v___f_4307_);
lean_inc(v_toBind_4297_);
lean_inc(v_inst_4296_);
v___f_4309_ = lean_alloc_closure((void*)(l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__3), 5, 4);
lean_closure_set(v___f_4309_, 0, v_binderType_4305_);
lean_closure_set(v___f_4309_, 1, v_inst_4296_);
lean_closure_set(v___f_4309_, 2, v_toBind_4297_);
lean_closure_set(v___f_4309_, 3, v___f_4308_);
v___x_4310_ = lean_alloc_closure((void*)(l_Lean_Meta_inferType___boxed), 6, 1);
lean_closure_set(v___x_4310_, 0, v_a_4298_);
v___x_4311_ = lean_apply_2(v_inst_4296_, lean_box(0), v___x_4310_);
v___x_4312_ = lean_apply_4(v_toBind_4297_, lean_box(0), lean_box(0), v___x_4311_, v___f_4309_);
return v___x_4312_;
}
else
{
lean_object* v_body_4313_; lean_object* v___x_4314_; lean_object* v___x_4315_; 
lean_dec(v_toBind_4297_);
lean_dec(v_inst_4296_);
v_body_4313_ = lean_ctor_get(v_snd_4301_, 2);
lean_inc_ref(v_body_4313_);
lean_dec_ref_known(v_snd_4301_, 3);
v___x_4314_ = lean_box(0);
v___x_4315_ = l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__1(v_body_4313_, v_a_4298_, v___x_4293_, v_toPure_4294_, v___x_4314_);
lean_dec_ref(v_a_4298_);
lean_dec_ref(v_body_4313_);
return v___x_4315_;
}
}
else
{
lean_object* v___x_4316_; lean_object* v___x_4318_; 
lean_dec_ref(v_a_4298_);
lean_dec(v_toBind_4297_);
lean_dec(v_inst_4296_);
lean_dec(v___x_4293_);
v___x_4316_ = ((lean_object*)(l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__2___closed__0));
if (v_isShared_4304_ == 0)
{
lean_ctor_set(v___x_4303_, 0, v___x_4316_);
v___x_4318_ = v___x_4303_;
goto v_reusejp_4317_;
}
else
{
lean_object* v_reuseFailAlloc_4321_; 
v_reuseFailAlloc_4321_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4321_, 0, v___x_4316_);
lean_ctor_set(v_reuseFailAlloc_4321_, 1, v_snd_4301_);
v___x_4318_ = v_reuseFailAlloc_4321_;
goto v_reusejp_4317_;
}
v_reusejp_4317_:
{
lean_object* v___x_4319_; lean_object* v___x_4320_; 
v___x_4319_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4319_, 0, v___x_4318_);
v___x_4320_ = lean_apply_2(v_toPure_4294_, lean_box(0), v___x_4319_);
return v___x_4320_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__4___boxed(lean_object* v___x_4324_, lean_object* v_toPure_4325_, lean_object* v_levels_x3f_4326_, lean_object* v_inst_4327_, lean_object* v_toBind_4328_, lean_object* v_a_4329_, lean_object* v_x_4330_, lean_object* v___y_4331_){
_start:
{
lean_object* v_res_4332_; 
v_res_4332_ = l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__4(v___x_4324_, v_toPure_4325_, v_levels_x3f_4326_, v_inst_4327_, v_toBind_4328_, v_a_4329_, v_x_4330_, v___y_4331_);
lean_dec(v_levels_x3f_4326_);
return v_res_4332_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__5(lean_object* v_toPure_4333_, lean_object* v_levels_x3f_4334_, lean_object* v_inst_4335_, lean_object* v_toBind_4336_, lean_object* v_params_4337_, lean_object* v_inst_4338_, lean_object* v___f_4339_, lean_object* v_val_4340_){
_start:
{
lean_object* v___x_4341_; lean_object* v___f_4342_; lean_object* v___x_4343_; size_t v_sz_4344_; size_t v___x_4345_; lean_object* v___x_4346_; lean_object* v___x_4347_; 
v___x_4341_ = lean_box(0);
lean_inc(v_toBind_4336_);
v___f_4342_ = lean_alloc_closure((void*)(l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__4___boxed), 8, 5);
lean_closure_set(v___f_4342_, 0, v___x_4341_);
lean_closure_set(v___f_4342_, 1, v_toPure_4333_);
lean_closure_set(v___f_4342_, 2, v_levels_x3f_4334_);
lean_closure_set(v___f_4342_, 3, v_inst_4335_);
lean_closure_set(v___f_4342_, 4, v_toBind_4336_);
v___x_4343_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4343_, 0, v___x_4341_);
lean_ctor_set(v___x_4343_, 1, v_val_4340_);
v_sz_4344_ = lean_array_size(v_params_4337_);
v___x_4345_ = ((size_t)0ULL);
v___x_4346_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v_inst_4338_, v_params_4337_, v___f_4342_, v_sz_4344_, v___x_4345_, v___x_4343_);
v___x_4347_ = lean_apply_4(v_toBind_4336_, lean_box(0), lean_box(0), v___x_4346_, v___f_4339_);
return v___x_4347_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__6(lean_object* v_cinfo_4348_, lean_object* v_us_4349_, uint8_t v___x_4350_, lean_object* v___y_4351_, lean_object* v___y_4352_, lean_object* v___y_4353_, lean_object* v___y_4354_){
_start:
{
lean_object* v___x_4356_; 
v___x_4356_ = l_Lean_Core_instantiateValueLevelParams(v_cinfo_4348_, v_us_4349_, v___x_4350_, v___y_4353_, v___y_4354_);
return v___x_4356_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__6___boxed(lean_object* v_cinfo_4357_, lean_object* v_us_4358_, lean_object* v___x_4359_, lean_object* v___y_4360_, lean_object* v___y_4361_, lean_object* v___y_4362_, lean_object* v___y_4363_, lean_object* v___y_4364_){
_start:
{
uint8_t v___x_673__boxed_4365_; lean_object* v_res_4366_; 
v___x_673__boxed_4365_ = lean_unbox(v___x_4359_);
v_res_4366_ = l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__6(v_cinfo_4357_, v_us_4358_, v___x_673__boxed_4365_, v___y_4360_, v___y_4361_, v___y_4362_, v___y_4363_);
lean_dec(v___y_4363_);
lean_dec_ref(v___y_4362_);
lean_dec(v___y_4361_);
lean_dec_ref(v___y_4360_);
lean_dec_ref(v_cinfo_4357_);
return v_res_4366_;
}
}
static lean_object* _init_l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__7___closed__3(void){
_start:
{
lean_object* v___x_4370_; lean_object* v___x_4371_; lean_object* v___x_4372_; lean_object* v___x_4373_; lean_object* v___x_4374_; lean_object* v___x_4375_; 
v___x_4370_ = ((lean_object*)(l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__7___closed__2));
v___x_4371_ = lean_unsigned_to_nat(2u);
v___x_4372_ = lean_unsigned_to_nat(202u);
v___x_4373_ = ((lean_object*)(l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__7___closed__1));
v___x_4374_ = ((lean_object*)(l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__7___closed__0));
v___x_4375_ = l_mkPanicMessageWithDecl(v___x_4374_, v___x_4373_, v___x_4372_, v___x_4371_, v___x_4370_);
return v___x_4375_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__7(lean_object* v_cinfo_4376_, lean_object* v___x_4377_, lean_object* v_inst_4378_, lean_object* v_toBind_4379_, lean_object* v___f_4380_, lean_object* v_us_4381_){
_start:
{
lean_object* v___x_4382_; lean_object* v___x_4383_; lean_object* v___x_4384_; uint8_t v___x_4385_; 
v___x_4382_ = l_List_lengthTR___redArg(v_us_4381_);
v___x_4383_ = l_Lean_ConstantInfo_levelParams(v_cinfo_4376_);
v___x_4384_ = l_List_lengthTR___redArg(v___x_4383_);
lean_dec(v___x_4383_);
v___x_4385_ = lean_nat_dec_eq(v___x_4382_, v___x_4384_);
lean_dec(v___x_4384_);
lean_dec(v___x_4382_);
if (v___x_4385_ == 0)
{
lean_object* v___x_4386_; lean_object* v___x_4387_; 
lean_dec(v_us_4381_);
lean_dec(v___f_4380_);
lean_dec(v_toBind_4379_);
lean_dec(v_inst_4378_);
lean_dec_ref(v_cinfo_4376_);
v___x_4386_ = lean_obj_once(&l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__7___closed__3, &l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__7___closed__3_once, _init_l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__7___closed__3);
v___x_4387_ = l_panic___redArg(v___x_4377_, v___x_4386_);
return v___x_4387_;
}
else
{
uint8_t v___x_4388_; lean_object* v___x_4389_; lean_object* v___f_4390_; lean_object* v___x_4391_; lean_object* v___x_4392_; 
v___x_4388_ = 0;
v___x_4389_ = lean_box(v___x_4388_);
v___f_4390_ = lean_alloc_closure((void*)(l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__6___boxed), 8, 3);
lean_closure_set(v___f_4390_, 0, v_cinfo_4376_);
lean_closure_set(v___f_4390_, 1, v_us_4381_);
lean_closure_set(v___f_4390_, 2, v___x_4389_);
v___x_4391_ = lean_apply_2(v_inst_4378_, lean_box(0), v___f_4390_);
v___x_4392_ = lean_apply_4(v_toBind_4379_, lean_box(0), lean_box(0), v___x_4391_, v___f_4380_);
return v___x_4392_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__7___boxed(lean_object* v_cinfo_4393_, lean_object* v___x_4394_, lean_object* v_inst_4395_, lean_object* v_toBind_4396_, lean_object* v___f_4397_, lean_object* v_us_4398_){
_start:
{
lean_object* v_res_4399_; 
v_res_4399_ = l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__7(v_cinfo_4393_, v___x_4394_, v_inst_4395_, v_toBind_4396_, v___f_4397_, v_us_4398_);
lean_dec(v___x_4394_);
return v_res_4399_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__8(lean_object* v___x_4400_, lean_object* v_inst_4401_, lean_object* v_toBind_4402_, lean_object* v___f_4403_, lean_object* v_levels_x3f_4404_, lean_object* v_toPure_4405_, lean_object* v_cinfo_4406_){
_start:
{
lean_object* v___f_4407_; 
lean_inc(v_toBind_4402_);
lean_inc(v_inst_4401_);
lean_inc_ref(v_cinfo_4406_);
v___f_4407_ = lean_alloc_closure((void*)(l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__7___boxed), 6, 5);
lean_closure_set(v___f_4407_, 0, v_cinfo_4406_);
lean_closure_set(v___f_4407_, 1, v___x_4400_);
lean_closure_set(v___f_4407_, 2, v_inst_4401_);
lean_closure_set(v___f_4407_, 3, v_toBind_4402_);
lean_closure_set(v___f_4407_, 4, v___f_4403_);
if (lean_obj_tag(v_levels_x3f_4404_) == 0)
{
lean_object* v___x_4408_; lean_object* v___x_4409_; lean_object* v___x_4410_; 
lean_dec(v_toPure_4405_);
v___x_4408_ = lean_alloc_closure((void*)(l_Lean_Meta_mkFreshLevelMVarsFor___boxed), 6, 1);
lean_closure_set(v___x_4408_, 0, v_cinfo_4406_);
v___x_4409_ = lean_apply_2(v_inst_4401_, lean_box(0), v___x_4408_);
v___x_4410_ = lean_apply_4(v_toBind_4402_, lean_box(0), lean_box(0), v___x_4409_, v___f_4407_);
return v___x_4410_;
}
else
{
lean_object* v_val_4411_; lean_object* v___x_4412_; lean_object* v___x_4413_; 
lean_dec_ref(v_cinfo_4406_);
lean_dec(v_inst_4401_);
v_val_4411_ = lean_ctor_get(v_levels_x3f_4404_, 0);
lean_inc(v_val_4411_);
lean_dec_ref_known(v_levels_x3f_4404_, 1);
v___x_4412_ = lean_apply_2(v_toPure_4405_, lean_box(0), v_val_4411_);
v___x_4413_ = lean_apply_4(v_toBind_4402_, lean_box(0), lean_box(0), v___x_4412_, v___f_4407_);
return v___x_4413_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg(lean_object* v_inst_4414_, lean_object* v_inst_4415_, lean_object* v_inst_4416_, lean_object* v_inst_4417_, lean_object* v_defaultFn_4418_, lean_object* v_levels_x3f_4419_, lean_object* v_params_4420_, lean_object* v_fieldVal_x3f_4421_){
_start:
{
lean_object* v_toApplicative_4422_; lean_object* v_toBind_4423_; lean_object* v_toFunctor_4424_; lean_object* v_toPure_4425_; lean_object* v_toSeq_4426_; lean_object* v_toSeqLeft_4427_; lean_object* v_toSeqRight_4428_; lean_object* v___x_4429_; lean_object* v___x_4430_; lean_object* v___f_4431_; lean_object* v___f_4432_; lean_object* v___x_4433_; lean_object* v___f_4434_; lean_object* v___x_4435_; 
v_toApplicative_4422_ = lean_ctor_get(v_inst_4414_, 0);
v_toBind_4423_ = lean_ctor_get(v_inst_4414_, 1);
lean_inc_n(v_toBind_4423_, 4);
v_toFunctor_4424_ = lean_ctor_get(v_toApplicative_4422_, 0);
v_toPure_4425_ = lean_ctor_get(v_toApplicative_4422_, 1);
lean_inc_n(v_toPure_4425_, 3);
v_toSeq_4426_ = lean_ctor_get(v_toApplicative_4422_, 2);
v_toSeqLeft_4427_ = lean_ctor_get(v_toApplicative_4422_, 3);
v_toSeqRight_4428_ = lean_ctor_get(v_toApplicative_4422_, 4);
v___x_4429_ = lean_box(0);
lean_inc_ref_n(v_inst_4414_, 2);
v___x_4430_ = l_Lean_getConstInfo___redArg(v_inst_4414_, v_inst_4415_, v_inst_4416_, v_defaultFn_4418_);
lean_inc_n(v_inst_4417_, 2);
lean_inc(v_toSeqRight_4428_);
lean_inc(v_toSeqLeft_4427_);
lean_inc(v_toSeq_4426_);
lean_inc_ref(v_toFunctor_4424_);
v___f_4431_ = lean_alloc_closure((void*)(l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__0), 9, 8);
lean_closure_set(v___f_4431_, 0, v_toFunctor_4424_);
lean_closure_set(v___f_4431_, 1, v_toPure_4425_);
lean_closure_set(v___f_4431_, 2, v_toSeq_4426_);
lean_closure_set(v___f_4431_, 3, v_toSeqLeft_4427_);
lean_closure_set(v___f_4431_, 4, v_toSeqRight_4428_);
lean_closure_set(v___f_4431_, 5, v_toBind_4423_);
lean_closure_set(v___f_4431_, 6, v_inst_4417_);
lean_closure_set(v___f_4431_, 7, v_fieldVal_x3f_4421_);
lean_inc(v_levels_x3f_4419_);
v___f_4432_ = lean_alloc_closure((void*)(l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__5), 8, 7);
lean_closure_set(v___f_4432_, 0, v_toPure_4425_);
lean_closure_set(v___f_4432_, 1, v_levels_x3f_4419_);
lean_closure_set(v___f_4432_, 2, v_inst_4417_);
lean_closure_set(v___f_4432_, 3, v_toBind_4423_);
lean_closure_set(v___f_4432_, 4, v_params_4420_);
lean_closure_set(v___f_4432_, 5, v_inst_4414_);
lean_closure_set(v___f_4432_, 6, v___f_4431_);
v___x_4433_ = l_instInhabitedOfMonad___redArg(v_inst_4414_, v___x_4429_);
v___f_4434_ = lean_alloc_closure((void*)(l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg___lam__8), 7, 6);
lean_closure_set(v___f_4434_, 0, v___x_4433_);
lean_closure_set(v___f_4434_, 1, v_inst_4417_);
lean_closure_set(v___f_4434_, 2, v_toBind_4423_);
lean_closure_set(v___f_4434_, 3, v___f_4432_);
lean_closure_set(v___f_4434_, 4, v_levels_x3f_4419_);
lean_closure_set(v___f_4434_, 5, v_toPure_4425_);
v___x_4435_ = lean_apply_4(v_toBind_4423_, lean_box(0), lean_box(0), v___x_4430_, v___f_4434_);
return v___x_4435_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_instantiateStructDefaultValueFn_x3f(lean_object* v_m_4436_, lean_object* v_inst_4437_, lean_object* v_inst_4438_, lean_object* v_inst_4439_, lean_object* v_inst_4440_, lean_object* v_inst_4441_, lean_object* v_defaultFn_4442_, lean_object* v_levels_x3f_4443_, lean_object* v_params_4444_, lean_object* v_fieldVal_x3f_4445_){
_start:
{
lean_object* v___x_4446_; 
v___x_4446_ = l_Lean_Meta_instantiateStructDefaultValueFn_x3f___redArg(v_inst_4437_, v_inst_4438_, v_inst_4439_, v_inst_4440_, v_defaultFn_4442_, v_levels_x3f_4443_, v_params_4444_, v_fieldVal_x3f_4445_);
return v___x_4446_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_instantiateStructDefaultValueFn_x3f___boxed(lean_object* v_m_4447_, lean_object* v_inst_4448_, lean_object* v_inst_4449_, lean_object* v_inst_4450_, lean_object* v_inst_4451_, lean_object* v_inst_4452_, lean_object* v_defaultFn_4453_, lean_object* v_levels_x3f_4454_, lean_object* v_params_4455_, lean_object* v_fieldVal_x3f_4456_){
_start:
{
lean_object* v_res_4457_; 
v_res_4457_ = l_Lean_Meta_instantiateStructDefaultValueFn_x3f(v_m_4447_, v_inst_4448_, v_inst_4449_, v_inst_4450_, v_inst_4451_, v_inst_4452_, v_defaultFn_4453_, v_levels_x3f_4454_, v_params_4455_, v_fieldVal_x3f_4456_);
lean_dec_ref(v_inst_4452_);
return v_res_4457_;
}
}
lean_object* runtime_initialize_Lean_AddDecl(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_AppBuilder(uint8_t builtin);
lean_object* runtime_initialize_Lean_Structure(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Transform(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Structure(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_AddDecl(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_AppBuilder(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Structure(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Transform(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Structure(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_AddDecl(uint8_t builtin);
lean_object* initialize_Lean_Meta_AppBuilder(uint8_t builtin);
lean_object* initialize_Lean_Structure(uint8_t builtin);
lean_object* initialize_Lean_Meta_Transform(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Structure(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_AddDecl(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_AppBuilder(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Structure(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Transform(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Structure(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Structure(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Structure(builtin);
}
#ifdef __cplusplus
}
#endif
