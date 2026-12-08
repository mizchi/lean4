// Lean compiler output
// Module: Lean.Meta.Injective
// Imports: public import Lean.Meta.Basic import Lean.Meta.Tactic.Refl import Lean.Meta.Tactic.Assumption import Lean.Meta.SameCtorUtils import Init.Omega import Lean.Meta.Tactic.Injection import Lean.Meta.Tactic.Simp.Attr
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
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint64_t l_Lean_ExprStructEq_hash(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t l_Lean_ExprStructEq_beq(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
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
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
uint8_t l_Lean_Expr_hasMVar(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_instantiateMVarsCore(lean_object*, lean_object*);
lean_object* lean_infer_type(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_instantiateMVarsIfMVarApp___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Expr_cleanupAnnotations(lean_object*);
uint8_t l_Lean_Expr_isApp(lean_object*);
lean_object* l_Lean_MessageData_ofName(lean_object*);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
lean_object* l_Lean_Expr_appFnCleanup___redArg(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
uint8_t l_Lean_Expr_isConstOf(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_mkConst(lean_object*, lean_object*);
lean_object* l_Lean_mkAppB(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_fvarId_x21(lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withNewBinderInfosImp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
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
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_Lean_mkLevelParam(lean_object*);
lean_object* l_Lean_mkAppN(lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkForallFVars(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Array_toSubarray___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkEqHEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Meta_isProp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_expr_eqv(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
extern lean_object* l_Lean_instInhabitedExpr;
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_Array_reverse___redArg(lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_mkArrow(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* lean_whnf(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Meta_occursOrInType(lean_object*, lean_object*, lean_object*);
lean_object* lean_expr_instantiate1(lean_object*, lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDeclImp(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_usize_to_nat(size_t);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_forallTelescopeReducingAuxAux(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_isAppOfArity(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_getAppNumArgs(lean_object*);
lean_object* l_Lean_Expr_getRevArg_x21(lean_object*, lean_object*);
lean_object* l_ST_Prim_mkRef___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ST_Prim_Ref_get___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Core_checkSystem(lean_object*, lean_object*, lean_object*);
size_t lean_ptr_addr(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Lean_Expr_forallE___override(lean_object*, lean_object*, lean_object*, uint8_t);
uint8_t l_Lean_instBEqBinderInfo_beq(uint8_t, uint8_t);
lean_object* l_Lean_Expr_lam___override(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Expr_letE___override(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Expr_sort___override(lean_object*);
lean_object* lean_array_set(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_updateAppN(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_mdata___override(lean_object*, lean_object*);
lean_object* l_Lean_Expr_proj___override(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_maxRecDepthErrorMessage;
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
uint8_t l_IO_CancelToken_isSet(lean_object*);
extern lean_object* l_Lean_interruptExceptionId;
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_forallTelescopeReducingAux(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_instBEqMVarId_beq(lean_object*, lean_object*);
lean_object* l_Lean_Meta_introSubstEq(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MVarId_getType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_hasLooseBVars(lean_object*);
lean_object* l_Lean_mkApp3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MVarId_applyN(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Environment_findAsync_x3f(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_AsyncConstantInfo_toConstantInfo(lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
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
lean_object* l_instInhabitedOfMonad___redArg(lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkFreshExprSyntheticOpaqueMVar(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_mvarId_x21(lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_injection(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_instInhabitedMetaM___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MVarId_splitAndCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MVarId_assumptionCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_indentD(lean_object*);
uint8_t l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkFVar(lean_object*);
lean_object* l_Lean_MessageData_ofExpr(lean_object*);
double lean_float_of_nat(lean_object*);
lean_object* l_Lean_PersistentArray_push___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkLambdaFVars(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_forallTelescopeReducingImp(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_addDecl(lean_object*, uint8_t, lean_object*, lean_object*);
lean_object* lean_io_get_num_heartbeats();
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* l_Lean_PersistentArray_toArray___redArg(lean_object*);
extern lean_object* l_Lean_trace_profiler;
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lean_PersistentArray_append___redArg(lean_object*, lean_object*);
double lean_float_sub(double, double);
uint8_t lean_float_decLt(double, double);
extern lean_object* l_Lean_trace_profiler_useHeartbeats;
extern lean_object* l_Lean_trace_profiler_threshold;
double lean_float_div(double, double);
lean_object* lean_io_mono_nanos_now();
lean_object* l_Lean_MVarId_apply(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint64_t l_Lean_instHashableMVarId_hash(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkCollisionNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
size_t lean_usize_mul(size_t, size_t);
lean_object* l_Lean_MVarId_refl(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Exception_isInterrupt(lean_object*);
uint8_t l_Lean_Exception_isRuntime(lean_object*);
extern lean_object* l_Lean_Meta_simpExtension;
lean_object* l_Lean_Meta_addSimpTheorem(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* l_Lean_Meta_whnfD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Environment_find_x3f(lean_object*, lean_object*, uint8_t);
extern lean_object* l_Lean_unknownIdentifierMessageTag;
lean_object* l_Subarray_copy___redArg(lean_object*);
lean_object* l_Lean_mkArrowN(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Level_ofNat(lean_object*);
lean_object* l_Lean_Expr_app___override(lean_object*, lean_object*);
lean_object* l_Array_unzip___redArg(lean_object*);
lean_object* l_Lean_MVarId_intros(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkProj(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_isInductiveCore_x3f(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalContextImp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint64_t l___private_Lean_Meta_Basic_0__Lean_Meta_Config_toKey(lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
uint8_t l_Lean_Environment_hasUnsafe(lean_object*, lean_object*);
lean_object* l_Lean_Meta_realizeConst(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Core_instMonadOptionsCoreM_checkedOptions(lean_object*);
lean_object* l_Lean_Meta_isInductivePredicate(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* lean_register_option(lean_object*, lean_object*);
lean_object* l_Lean_registerTraceClass(lean_object*, uint8_t, lean_object*);
lean_object* l_Lean_registerReservedNameAction(lean_object*);
lean_object* l_Lean_registerReservedNamePredicate(lean_object*, lean_object*);
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkAnd_x3f_spec__0___flat___redArg___usize___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "And"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkAnd_x3f_spec__0___flat___redArg___usize___closed__0 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkAnd_x3f_spec__0___flat___redArg___usize___closed__0_value;
static const lean_ctor_object l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkAnd_x3f_spec__0___flat___redArg___usize___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkAnd_x3f_spec__0___flat___redArg___usize___closed__0_value),LEAN_SCALAR_PTR_LITERAL(49, 220, 212, 156, 122, 214, 55, 135)}};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkAnd_x3f_spec__0___flat___redArg___usize___closed__1 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkAnd_x3f_spec__0___flat___redArg___usize___closed__1_value;
static lean_once_cell_t l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkAnd_x3f_spec__0___flat___redArg___usize___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkAnd_x3f_spec__0___flat___redArg___usize___closed__2;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkAnd_x3f_spec__0___flat___redArg___usize(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkAnd_x3f_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkAnd_x3f_spec__0___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkAnd_x3f_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkAnd_x3f(lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkAnd_x3f_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkAnd_x3f_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkAnd_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_elimOptParam___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "optParam"};
static const lean_object* l_Lean_Meta_elimOptParam___lam__0___closed__0 = (const lean_object*)&l_Lean_Meta_elimOptParam___lam__0___closed__0_value;
static const lean_ctor_object l_Lean_Meta_elimOptParam___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_elimOptParam___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(140, 160, 223, 165, 16, 51, 54, 209)}};
static const lean_object* l_Lean_Meta_elimOptParam___lam__0___closed__1 = (const lean_object*)&l_Lean_Meta_elimOptParam___lam__0___closed__1_value;
static const lean_ctor_object l_Lean_Meta_elimOptParam___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 2}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Meta_elimOptParam___lam__0___closed__2 = (const lean_object*)&l_Lean_Meta_elimOptParam___lam__0___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Meta_elimOptParam___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_elimOptParam___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_elimOptParam___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_elimOptParam___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__6_spec__11_spec__12_spec__13___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__6_spec__11_spec__12___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__6_spec__11_spec__12___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__6_spec__11_spec__12___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__6_spec__11___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__6_spec__12___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__6_spec__10___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__6_spec__10___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__6___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__8___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__8___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__8___redArg();
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__8___redArg___boxed(lean_object*);
static const lean_string_object l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__7___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "runtime"};
static const lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__7___redArg___closed__0 = (const lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__7___redArg___closed__0_value;
static const lean_string_object l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__7___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "maxRecDepth"};
static const lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__7___redArg___closed__1 = (const lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__7___redArg___closed__1_value;
static const lean_ctor_object l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__7___redArg___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__7___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(2, 128, 123, 132, 117, 90, 116, 101)}};
static const lean_ctor_object l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__7___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__7___redArg___closed__2_value_aux_0),((lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__7___redArg___closed__1_value),LEAN_SCALAR_PTR_LITERAL(88, 230, 219, 180, 63, 89, 202, 3)}};
static const lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__7___redArg___closed__2 = (const lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__7___redArg___closed__2_value;
static lean_once_cell_t l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__7___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__7___redArg___closed__3;
static lean_once_cell_t l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__7___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__7___redArg___closed__4;
static lean_once_cell_t l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__7___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__7___redArg___closed__5;
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__7___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__7___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "transform"};
static const lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0___closed__0 = (const lean_object*)&l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0___lam__1___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0___lam__1___closed__0;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0___closed__0;
static lean_once_cell_t l_Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0___closed__1;
static lean_once_cell_t l_Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0___closed__2;
LEAN_EXPORT lean_object* l_Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_elimOptParam___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_elimOptParam___lam__0___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_elimOptParam___closed__0 = (const lean_object*)&l_Lean_Meta_elimOptParam___closed__0_value;
static const lean_closure_object l_Lean_Meta_elimOptParam___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_elimOptParam___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_elimOptParam___closed__1 = (const lean_object*)&l_Lean_Meta_elimOptParam___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Meta_elimOptParam(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_elimOptParam___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__7(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__8(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__6(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__6_spec__10(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__6_spec__10___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__6_spec__11(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__6_spec__12(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__6_spec__11_spec__12(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__6_spec__11_spec__12_spec__13(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkEqs_spec__0(uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkEqs_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Meta_Injective_0__Lean_Meta_mkEqs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkEqs___closed__0 = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_mkEqs___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkEqs(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkEqs___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_spec__0___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_spec__0___redArg(lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_spec__0(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___lam__0___boxed(lean_object**);
static const lean_string_object l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unexpected constructor type for `"};
static const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize___closed__0 = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize___closed__1;
static const lean_string_object l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "`"};
static const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize___closed__2 = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize___closed__2_value;
static lean_once_cell_t l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, size_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__2___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__2___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__2___redArg(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__2(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__3___redArg(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_withImplicitBinderInfos___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__1_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_withImplicitBinderInfos___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withNewBinderInfos___at___00Lean_Meta_withImplicitBinderInfos___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withNewBinderInfos___at___00Lean_Meta_withImplicitBinderInfos___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withImplicitBinderInfos___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withImplicitBinderInfos___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f___lam__1(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f___lam__1___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f___lam__2(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f___lam__2___boxed(lean_object**);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withNewBinderInfos___at___00Lean_Meta_withImplicitBinderInfos___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withNewBinderInfos___at___00Lean_Meta_withImplicitBinderInfos___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withImplicitBinderInfos___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withImplicitBinderInfos___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremType_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremType_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Injective_0__Lean_Meta_injTheoremFailureHeader___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = "failed to prove injectivity theorem for constructor `"};
static const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_injTheoremFailureHeader___closed__0 = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_injTheoremFailureHeader___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_Injective_0__Lean_Meta_injTheoremFailureHeader___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_injTheoremFailureHeader___closed__1;
static const lean_string_object l___private_Lean_Meta_Injective_0__Lean_Meta_injTheoremFailureHeader___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 67, .m_capacity = 67, .m_length = 66, .m_data = "`, use 'set_option genInjectivity false' to disable the generation"};
static const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_injTheoremFailureHeader___closed__2 = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_injTheoremFailureHeader___closed__2_value;
static lean_once_cell_t l___private_Lean_Meta_Injective_0__Lean_Meta_injTheoremFailureHeader___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_injTheoremFailureHeader___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_injTheoremFailureHeader(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_throwInjectiveTheoremFailure___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_throwInjectiveTheoremFailure___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_throwInjectiveTheoremFailure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_throwInjectiveTheoremFailure___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lean_Meta_Injective_0__Lean_Meta_splitAndAssumption_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lean_Meta_Injective_0__Lean_Meta_splitAndAssumption_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_splitAndAssumption(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_splitAndAssumption___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_panic___at___00__private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instInhabitedMetaM___redArg___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq_spec__0___closed__0 = (const lean_object*)&l_panic___at___00__private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_addTrace___at___00__private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq_spec__1___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static double l_Lean_addTrace___at___00__private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq_spec__1___closed__0;
static const lean_string_object l_Lean_addTrace___at___00__private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq_spec__1___closed__1 = (const lean_object*)&l_Lean_addTrace___at___00__private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq_spec__1___closed__1_value;
static const lean_array_object l_Lean_addTrace___at___00__private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq_spec__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq_spec__1___closed__2 = (const lean_object*)&l_Lean_addTrace___at___00__private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq_spec__1___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Lean.Meta.Injective"};
static const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__0 = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__0_value;
static const lean_string_object l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 57, .m_capacity = 57, .m_length = 56, .m_data = "_private.Lean.Meta.Injective.0.Lean.Meta.solveEqOfCtorEq"};
static const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__1 = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__1_value;
static const lean_string_object l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__2 = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__2_value;
static lean_once_cell_t l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__3;
static const lean_string_object l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Meta"};
static const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__4 = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__4_value;
static const lean_string_object l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "injective"};
static const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__5 = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__5_value;
static const lean_ctor_object l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__4_value),LEAN_SCALAR_PTR_LITERAL(211, 174, 49, 251, 64, 24, 251, 1)}};
static const lean_ctor_object l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__6_value_aux_0),((lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__5_value),LEAN_SCALAR_PTR_LITERAL(39, 126, 11, 127, 131, 182, 22, 10)}};
static const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__6 = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__6_value;
static const lean_string_object l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__7 = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__7_value;
static const lean_ctor_object l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__7_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__8 = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__8_value;
static lean_once_cell_t l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__9;
static const lean_string_object l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "solving injectivity goal for "};
static const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__10 = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__10_value;
static lean_once_cell_t l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__11;
static const lean_string_object l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = " with hypothesis "};
static const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__12 = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__12_value;
static lean_once_cell_t l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__13;
static const lean_string_object l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " at\n"};
static const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__14 = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__14_value;
static lean_once_cell_t l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__15;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremValue_spec__0___redArg(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremValue_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremValue_spec__0(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremValue_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremValue___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremValue___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremValue(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremValue___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_mkInjectiveTheoremNameFor___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "inj"};
static const lean_object* l_Lean_Meta_mkInjectiveTheoremNameFor___closed__0 = (const lean_object*)&l_Lean_Meta_mkInjectiveTheoremNameFor___closed__0_value;
static const lean_ctor_object l_Lean_Meta_mkInjectiveTheoremNameFor___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_mkInjectiveTheoremNameFor___closed__0_value),LEAN_SCALAR_PTR_LITERAL(38, 11, 58, 56, 192, 58, 162, 195)}};
static const lean_object* l_Lean_Meta_mkInjectiveTheoremNameFor___closed__1 = (const lean_object*)&l_Lean_Meta_mkInjectiveTheoremNameFor___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Meta_mkInjectiveTheoremNameFor(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__1___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__1___redArg___closed__0;
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__1___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__1___redArg___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__2___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "generating `"};
static const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___lam__0___closed__0 = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___lam__0___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___lam__0___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3_spec__3_spec__4(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3_spec__3_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3_spec__6(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3_spec__6___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3_spec__5(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3_spec__5___boxed(lean_object*);
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3_spec__4___redArg(lean_object*);
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3_spec__4___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = "<exception thrown while producing trace node message>"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3___closed__0 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3___closed__0_value;
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3___closed__1;
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static double l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3(lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static double l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___closed__0;
static const lean_string_object l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "type: "};
static const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___closed__1 = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___closed__1_value;
static lean_once_cell_t l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_mkInjectiveEqTheoremNameFor___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "injEq"};
static const lean_object* l_Lean_Meta_mkInjectiveEqTheoremNameFor___closed__0 = (const lean_object*)&l_Lean_Meta_mkInjectiveEqTheoremNameFor___closed__0_value;
static const lean_ctor_object l_Lean_Meta_mkInjectiveEqTheoremNameFor___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_mkInjectiveEqTheoremNameFor___closed__0_value),LEAN_SCALAR_PTR_LITERAL(139, 235, 155, 31, 77, 126, 235, 172)}};
static const lean_object* l_Lean_Meta_mkInjectiveEqTheoremNameFor___closed__1 = (const lean_object*)&l_Lean_Meta_mkInjectiveEqTheoremNameFor___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Meta_mkInjectiveEqTheoremNameFor(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremType_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremType_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_andProjections_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_andProjections_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_andProjections_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_andProjections_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_andProjections(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_andProjections___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1_spec__3_spec__4___redArg___usize(lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1_spec__3_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1_spec__3_spec__4___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1_spec__3___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1_spec__4___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1_spec__4___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1_spec__4___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 57, .m_capacity = 57, .m_length = 56, .m_data = "unexpected number of goals after applying `Lean.and_imp`"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___lam__1___closed__0 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___lam__1___closed__0_value;
static lean_once_cell_t l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___lam__1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___lam__1___closed__1;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___lam__0(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___lam__0___boxed, .m_arity = 8, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___closed__0 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___closed__0_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___closed__1 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___closed__1_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "injEq_helper"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___closed__2 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___closed__2_value;
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___closed__3_value_aux_0),((lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(167, 111, 180, 146, 132, 58, 155, 57)}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___closed__3 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___closed__3_value;
static lean_once_cell_t l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___closed__4;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 79, .m_capacity = 79, .m_length = 78, .m_data = "unexpected number of subgoals when proving injective theorem for constructor `"};
static const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue___lam__0___closed__0 = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue___lam__0___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue___lam__0___closed__1;
static const lean_string_object l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "Eq"};
static const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue___lam__0___closed__2 = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue___lam__0___closed__2_value;
static const lean_string_object l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "propIntro"};
static const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue___lam__0___closed__3 = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue___lam__0___closed__3_value;
static const lean_ctor_object l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue___lam__0___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue___lam__0___closed__2_value),LEAN_SCALAR_PTR_LITERAL(143, 37, 101, 248, 9, 246, 191, 223)}};
static const lean_ctor_object l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue___lam__0___closed__4_value_aux_0),((lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue___lam__0___closed__3_value),LEAN_SCALAR_PTR_LITERAL(189, 136, 38, 165, 207, 169, 133, 34)}};
static const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue___lam__0___closed__4 = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue___lam__0___closed__4_value;
static lean_once_cell_t l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue___lam__0___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue___lam__0___closed__5;
static const lean_ctor_object l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue___lam__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(0, 1, 0, 1, 0, 0, 0, 0)}};
static const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue___lam__0___closed__6 = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue___lam__0___closed__6_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1_spec__4(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1_spec__3_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheorem___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheorem___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheorem___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheorem___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheorem(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheorem___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Meta_Injective_0__Lean_Meta_initFn_00___x40_Lean_Meta_Injective_4151801446____hygCtx___hyg_4__spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Meta_Injective_0__Lean_Meta_initFn_00___x40_Lean_Meta_Injective_4151801446____hygCtx___hyg_4__spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__0_00___x40_Lean_Meta_Injective_4151801446____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "genInjectivity"};
static const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__0_00___x40_Lean_Meta_Injective_4151801446____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__0_00___x40_Lean_Meta_Injective_4151801446____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__1_00___x40_Lean_Meta_Injective_4151801446____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__0_00___x40_Lean_Meta_Injective_4151801446____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(56, 68, 112, 222, 169, 79, 62, 37)}};
static const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__1_00___x40_Lean_Meta_Injective_4151801446____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__1_00___x40_Lean_Meta_Injective_4151801446____hygCtx___hyg_4__value;
static const lean_string_object l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__2_00___x40_Lean_Meta_Injective_4151801446____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 169, .m_capacity = 169, .m_length = 168, .m_data = "generate injectivity theorems for inductive datatype constructors. Temporarily (for bootstrapping reasons) also controls the generation of the\n    `ctorIdx` definition."};
static const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__2_00___x40_Lean_Meta_Injective_4151801446____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__2_00___x40_Lean_Meta_Injective_4151801446____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__3_00___x40_Lean_Meta_Injective_4151801446____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__2_00___x40_Lean_Meta_Injective_4151801446____hygCtx___hyg_4__value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__3_00___x40_Lean_Meta_Injective_4151801446____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__3_00___x40_Lean_Meta_Injective_4151801446____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__4_00___x40_Lean_Meta_Injective_4151801446____hygCtx___hyg_4__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__4_00___x40_Lean_Meta_Injective_4151801446____hygCtx___hyg_4__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__4_00___x40_Lean_Meta_Injective_4151801446____hygCtx___hyg_4__value_aux_0),((lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__4_value),LEAN_SCALAR_PTR_LITERAL(194, 50, 106, 158, 41, 60, 103, 214)}};
static const lean_ctor_object l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__4_00___x40_Lean_Meta_Injective_4151801446____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__4_00___x40_Lean_Meta_Injective_4151801446____hygCtx___hyg_4__value_aux_1),((lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__0_00___x40_Lean_Meta_Injective_4151801446____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(53, 17, 232, 138, 187, 170, 36, 13)}};
static const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__4_00___x40_Lean_Meta_Injective_4151801446____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__4_00___x40_Lean_Meta_Injective_4151801446____hygCtx___hyg_4__value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn_00___x40_Lean_Meta_Injective_4151801446____hygCtx___hyg_4_();
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn_00___x40_Lean_Meta_Injective_4151801446____hygCtx___hyg_4____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_genInjectivity;
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00Lean_Meta_mkInjectiveTheorems_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00Lean_Meta_mkInjectiveTheorems_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00Lean_Meta_mkInjectiveTheorems_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00Lean_Meta_mkInjectiveTheorems_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_mkInjectiveTheorems___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_mkInjectiveTheorems___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1_spec__1___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1_spec__1___closed__0;
static const lean_closure_object l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1_spec__1___closed__1 = (const lean_object*)&l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1_spec__1___closed__1_value;
static const lean_closure_object l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1_spec__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__1___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1_spec__1___closed__2 = (const lean_object*)&l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1_spec__1___closed__2_value;
static const lean_closure_object l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1_spec__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instMonadMetaM___lam__0___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1_spec__1___closed__3 = (const lean_object*)&l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1_spec__1___closed__3_value;
static const lean_closure_object l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1_spec__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instMonadMetaM___lam__1___boxed, .m_arity = 9, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1_spec__1___closed__4 = (const lean_object*)&l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1_spec__1___closed__4_value;
LEAN_EXPORT lean_object* l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "` is not a constructor"};
static const lean_object* l_Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1___closed__0 = (const lean_object*)&l_Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1___closed__0_value;
static lean_once_cell_t l_Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1___closed__1;
static const lean_string_object l_Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "Lean.MonadEnv"};
static const lean_object* l_Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1___closed__2 = (const lean_object*)&l_Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1___closed__2_value;
static const lean_string_object l_Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "Lean.isCtor\?"};
static const lean_object* l_Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1___closed__3 = (const lean_object*)&l_Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1___closed__3_value;
static lean_once_cell_t l_Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1___closed__4;
LEAN_EXPORT lean_object* l_Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_mkInjectiveTheorems_spec__3___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_mkInjectiveTheorems_spec__3___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2_spec__3_spec__5___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2_spec__3_spec__5___redArg___closed__0;
static lean_once_cell_t l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2_spec__3_spec__5___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2_spec__3_spec__5___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2_spec__3_spec__5___redArg();
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2_spec__3_spec__5___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___lam__0(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__0;
static lean_once_cell_t l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__1;
static lean_once_cell_t l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__2;
static lean_once_cell_t l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__3;
static lean_once_cell_t l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__4;
static lean_once_cell_t l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__5;
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_mkInjectiveTheorems_spec__3___redArg(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_mkInjectiveTheorems_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_mkInjectiveTheorems___lam__1(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_mkInjectiveTheorems___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_getConstInfoInduct___at___00Lean_Meta_mkInjectiveTheorems_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "` is not an inductive type"};
static const lean_object* l_Lean_getConstInfoInduct___at___00Lean_Meta_mkInjectiveTheorems_spec__0___closed__0 = (const lean_object*)&l_Lean_getConstInfoInduct___at___00Lean_Meta_mkInjectiveTheorems_spec__0___closed__0_value;
static lean_once_cell_t l_Lean_getConstInfoInduct___at___00Lean_Meta_mkInjectiveTheorems_spec__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_getConstInfoInduct___at___00Lean_Meta_mkInjectiveTheorems_spec__0___closed__1;
LEAN_EXPORT lean_object* l_Lean_getConstInfoInduct___at___00Lean_Meta_mkInjectiveTheorems_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getConstInfoInduct___at___00Lean_Meta_mkInjectiveTheorems_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Meta_mkInjectiveTheorems___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_mkInjectiveTheorems___closed__0;
static lean_once_cell_t l_Lean_Meta_mkInjectiveTheorems___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_mkInjectiveTheorems___closed__1;
static lean_once_cell_t l_Lean_Meta_mkInjectiveTheorems___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_mkInjectiveTheorems___closed__2;
static lean_once_cell_t l_Lean_Meta_mkInjectiveTheorems___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_mkInjectiveTheorems___closed__3;
static const lean_array_object l_Lean_Meta_mkInjectiveTheorems___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_mkInjectiveTheorems___closed__4 = (const lean_object*)&l_Lean_Meta_mkInjectiveTheorems___closed__4_value;
LEAN_EXPORT lean_object* l_Lean_Meta_mkInjectiveTheorems(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_mkInjectiveTheorems___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_mkInjectiveTheorems_spec__3(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_mkInjectiveTheorems_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2_spec__3_spec__5(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2_spec__3___redArg();
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2_spec__3___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2_spec__3(lean_object*);
static const lean_string_object l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__0_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "_private"};
static const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__0_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__0_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__1_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__0_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(103, 214, 75, 80, 34, 198, 193, 153)}};
static const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__1_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__1_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__2_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__1_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__value),((lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___closed__1_value),LEAN_SCALAR_PTR_LITERAL(90, 18, 126, 130, 18, 214, 172, 143)}};
static const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__2_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__2_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__3_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__2_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__4_value),LEAN_SCALAR_PTR_LITERAL(30, 196, 118, 96, 111, 225, 34, 188)}};
static const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__3_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__3_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__4_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "Injective"};
static const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__4_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__4_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__5_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__3_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__4_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(55, 101, 109, 194, 24, 99, 201, 78)}};
static const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__5_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__5_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__6_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__5_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__value),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(74, 76, 255, 124, 31, 108, 47, 16)}};
static const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__6_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__6_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__7_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__6_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__value),((lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___closed__1_value),LEAN_SCALAR_PTR_LITERAL(75, 106, 16, 37, 3, 60, 11, 157)}};
static const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__7_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__7_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__8_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__7_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__4_value),LEAN_SCALAR_PTR_LITERAL(3, 239, 173, 245, 77, 160, 209, 24)}};
static const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__8_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__8_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__9_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "initFn"};
static const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__9_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__9_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__10_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__8_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__9_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(98, 239, 175, 71, 176, 92, 247, 26)}};
static const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__10_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__10_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__11_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "_@"};
static const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__11_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__11_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__12_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__10_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__11_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(235, 126, 32, 109, 177, 184, 17, 126)}};
static const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__12_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__12_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__13_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__12_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__value),((lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___closed__1_value),LEAN_SCALAR_PTR_LITERAL(214, 151, 10, 103, 183, 199, 62, 165)}};
static const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__13_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__13_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__14_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__13_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__4_value),LEAN_SCALAR_PTR_LITERAL(242, 157, 244, 230, 219, 101, 50, 39)}};
static const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__14_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__14_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__15_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__14_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__4_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(67, 105, 167, 47, 98, 73, 248, 220)}};
static const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__15_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__15_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__value;
static lean_once_cell_t l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__16_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__16_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2_;
static const lean_string_object l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__17_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "_hygCtx"};
static const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__17_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__17_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__value;
static lean_once_cell_t l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__18_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__18_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2_;
static const lean_string_object l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__19_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "_hyg"};
static const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__19_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__19_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__value;
static lean_once_cell_t l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__20_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__20_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__21_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__21_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2_;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2____boxed(lean_object*);
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__0;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__1;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__2;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "A private declaration `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__3 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__3_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__4;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 79, .m_capacity = 79, .m_length = 78, .m_data = "` (from the current module) exists but would need to be public to access here."};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__5 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__5_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__6;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "A public declaration `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__7 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__7_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__8;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 68, .m_capacity = 68, .m_length = 67, .m_data = "` exists but is imported privately; consider adding `public import "};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__9 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__9_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__10;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "`."};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__11 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__11_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__12;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "A declaration `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__13 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__13_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__14;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "` exists in the private scope of `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__15 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__15_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__16;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 56, .m_capacity = 56, .m_length = 55, .m_data = "`, which is accessible here through `import all`, but `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__17 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__17_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__18;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 66, .m_capacity = 66, .m_length = 65, .m_data = "` does not export it, so it cannot be accessed in a public scope."};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__19 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__19_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__20;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "` (from `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__21 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__21_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__22;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = "`) exists but would need to be public to access here."};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__23 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__23_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__24;
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__6___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Unknown constant `"};
static const lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1___redArg___closed__0 = (const lean_object*)&l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1___redArg___closed__0_value;
static lean_once_cell_t l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Meta_getCtorAppIndices_x3f_spec__1___flat___redArg___usize(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Meta_getCtorAppIndices_x3f_spec__1___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Meta_getCtorAppIndices_x3f_spec__1___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Meta_getCtorAppIndices_x3f_spec__1___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Expr_withAppAux___at___00Lean_Meta_getCtorAppIndices_x3f_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_mkEqs___closed__0_value)}};
static const lean_object* l_Lean_Expr_withAppAux___at___00Lean_Meta_getCtorAppIndices_x3f_spec__2___closed__0 = (const lean_object*)&l_Lean_Expr_withAppAux___at___00Lean_Meta_getCtorAppIndices_x3f_spec__2___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00Lean_Meta_getCtorAppIndices_x3f_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00Lean_Meta_getCtorAppIndices_x3f_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_getCtorAppIndices_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_getCtorAppIndices_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Meta_getCtorAppIndices_x3f_spec__1___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Meta_getCtorAppIndices_x3f_spec__1___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Meta_getCtorAppIndices_x3f_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjType_x3f_mkArgs2___flat___lam__0___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjType_x3f_mkArgs2___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjType_x3f_mkArgs2___flat___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjType_x3f_mkArgs2___flat___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjType_x3f_mkArgs2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjType_x3f_mkArgs2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjType_x3f___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjType_x3f___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjType_x3f___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjType_x3f___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjType_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjType_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Injective_0__Lean_Meta_failedToGenHInj___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 59, .m_capacity = 59, .m_length = 58, .m_data = "failed to generate heterogeneous injectivity theorem for `"};
static const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_failedToGenHInj___redArg___closed__0 = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_failedToGenHInj___redArg___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_Injective_0__Lean_Meta_failedToGenHInj___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_failedToGenHInj___redArg___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_failedToGenHInj___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_failedToGenHInj___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_failedToGenHInj(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_failedToGenHInj___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkHInjectiveTheoremValue_x3f_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue___lam__0___closed__2_value),LEAN_SCALAR_PTR_LITERAL(143, 37, 101, 248, 9, 246, 191, 223)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkHInjectiveTheoremValue_x3f_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkHInjectiveTheoremValue_x3f_spec__0___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkHInjectiveTheoremValue_x3f_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "HEq"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkHInjectiveTheoremValue_x3f_spec__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkHInjectiveTheoremValue_x3f_spec__0___closed__1_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkHInjectiveTheoremValue_x3f_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkHInjectiveTheoremValue_x3f_spec__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(67, 180, 169, 191, 74, 196, 152, 188)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkHInjectiveTheoremValue_x3f_spec__0___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkHInjectiveTheoremValue_x3f_spec__0___closed__2_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkHInjectiveTheoremValue_x3f_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkHInjectiveTheoremValue_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjectiveTheoremValue_x3f___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "noConfusion"};
static const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjectiveTheoremValue_x3f___lam__0___closed__0 = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjectiveTheoremValue_x3f___lam__0___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjectiveTheoremValue_x3f___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjectiveTheoremValue_x3f___lam__0___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjectiveTheoremValue_x3f___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjectiveTheoremValue_x3f___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjectiveTheoremValue_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjectiveTheoremValue_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Injective_0__Lean_Meta_hinjSuffix___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hinj"};
static const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_hinjSuffix___closed__0 = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_hinjSuffix___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_hinjSuffix = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_hinjSuffix___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_mkHInjectiveTheoremNameFor(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjectiveTheorem_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjectiveTheorem_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__0_00___x40_Lean_Meta_Injective_2160816523____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__0_00___x40_Lean_Meta_Injective_2160816523____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__1_00___x40_Lean_Meta_Injective_2160816523____hygCtx___hyg_2_(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__1_00___x40_Lean_Meta_Injective_2160816523____hygCtx___hyg_2____boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__0_00___x40_Lean_Meta_Injective_2160816523____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__0_00___x40_Lean_Meta_Injective_2160816523____hygCtx___hyg_2____boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__0_00___x40_Lean_Meta_Injective_2160816523____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__0_00___x40_Lean_Meta_Injective_2160816523____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__1_00___x40_Lean_Meta_Injective_2160816523____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__1_00___x40_Lean_Meta_Injective_2160816523____hygCtx___hyg_2____boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__1_00___x40_Lean_Meta_Injective_2160816523____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__1_00___x40_Lean_Meta_Injective_2160816523____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn_00___x40_Lean_Meta_Injective_2160816523____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn_00___x40_Lean_Meta_Injective_2160816523____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkThmOrUnsafeDef___at___00__private_Lean_Meta_Injective_0__Lean_Meta_initFn_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2__spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkThmOrUnsafeDef___at___00__private_Lean_Meta_Injective_0__Lean_Meta_initFn_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2__spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkThmOrUnsafeDef___at___00__private_Lean_Meta_Injective_0__Lean_Meta_initFn_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2__spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkThmOrUnsafeDef___at___00__private_Lean_Meta_Injective_0__Lean_Meta_initFn_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2__spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__0_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2_(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__0_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2____boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__1___closed__0_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__1___closed__0_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__1___closed__0_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2__value;
static lean_once_cell_t l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__1___closed__1_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__1___closed__1_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__1___closed__2_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__1___closed__2_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__1___closed__3_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__1___closed__3_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__1___closed__4_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__1___closed__4_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__1___closed__5_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__1___closed__5_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2_;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__1_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2_(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__1_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2____boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__0_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__1_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2____boxed, .m_arity = 5, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))} };
static const lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__0_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__0_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2____boxed(lean_object*);
static lean_object* _init_l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkAnd_x3f_spec__0___flat___redArg___usize___closed__2(void){
_start:
{
lean_object* v___x_4_; lean_object* v___x_5_; lean_object* v___x_6_; 
v___x_4_ = lean_box(0);
v___x_5_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkAnd_x3f_spec__0___flat___redArg___usize___closed__1));
v___x_6_ = l_Lean_mkConst(v___x_5_, v___x_4_);
return v___x_6_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkAnd_x3f_spec__0___flat___redArg___usize(lean_object* v_array_7_, size_t v_start_8_, size_t v_stop_9_, lean_object* v_b_10_){
_start:
{
uint8_t v___x_11_; 
v___x_11_ = lean_usize_dec_lt(v_start_8_, v_stop_9_);
if (v___x_11_ == 0)
{
return v_b_10_;
}
else
{
lean_object* v___x_12_; lean_object* v___x_13_; lean_object* v___x_14_; size_t v___x_15_; size_t v___x_16_; 
v___x_12_ = lean_array_uget_borrowed(v_array_7_, v_start_8_);
v___x_13_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkAnd_x3f_spec__0___flat___redArg___usize___closed__2, &l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkAnd_x3f_spec__0___flat___redArg___usize___closed__2_once, _init_l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkAnd_x3f_spec__0___flat___redArg___usize___closed__2);
lean_inc(v___x_12_);
v___x_14_ = l_Lean_mkAppB(v___x_13_, v___x_12_, v_b_10_);
v___x_15_ = ((size_t)1ULL);
v___x_16_ = lean_usize_add(v_start_8_, v___x_15_);
v_start_8_ = v___x_16_;
v_b_10_ = v___x_14_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkAnd_x3f_spec__0___flat___redArg(lean_object* v_array_18_, lean_object* v_start_19_, lean_object* v_stop_20_, lean_object* v_b_21_){
_start:
{
uint8_t v___x_30_; 
v___x_30_ = lean_is_scalar(v_start_19_);
if (v___x_30_ == 0)
{
goto v___jp_22_;
}
else
{
uint8_t v___x_31_; 
v___x_31_ = lean_is_scalar(v_stop_20_);
if (v___x_31_ == 0)
{
goto v___jp_22_;
}
else
{
size_t v___x_32_; size_t v___x_33_; lean_object* v___x_34_; 
v___x_32_ = lean_usize_of_nat(v_start_19_);
lean_dec(v_start_19_);
v___x_33_ = lean_usize_of_nat(v_stop_20_);
v___x_34_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkAnd_x3f_spec__0___flat___redArg___usize(v_array_18_, v___x_32_, v___x_33_, v_b_21_);
return v___x_34_;
}
}
v___jp_22_:
{
uint8_t v___x_23_; 
v___x_23_ = lean_nat_dec_lt(v_start_19_, v_stop_20_);
if (v___x_23_ == 0)
{
lean_dec(v_start_19_);
return v_b_21_;
}
else
{
lean_object* v___x_24_; lean_object* v___x_25_; lean_object* v___x_26_; lean_object* v___x_27_; lean_object* v___x_28_; 
v___x_24_ = lean_unsigned_to_nat(1u);
v___x_25_ = lean_nat_add(v_start_19_, v___x_24_);
v___x_26_ = lean_array_fget_borrowed(v_array_18_, v_start_19_);
lean_dec(v_start_19_);
v___x_27_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkAnd_x3f_spec__0___flat___redArg___usize___closed__2, &l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkAnd_x3f_spec__0___flat___redArg___usize___closed__2_once, _init_l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkAnd_x3f_spec__0___flat___redArg___usize___closed__2);
lean_inc(v___x_26_);
v___x_28_ = l_Lean_mkAppB(v___x_27_, v___x_26_, v_b_21_);
v_start_19_ = v___x_25_;
v_b_21_ = v___x_28_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkAnd_x3f_spec__0___flat___redArg___usize___boxed(lean_object* v_array_35_, lean_object* v_start_36_, lean_object* v_stop_37_, lean_object* v_b_38_){
_start:
{
size_t v_start_boxed_39_; size_t v_stop_boxed_40_; lean_object* v_res_41_; 
v_start_boxed_39_ = lean_unbox_usize(v_start_36_);
lean_dec(v_start_36_);
v_stop_boxed_40_ = lean_unbox_usize(v_stop_37_);
lean_dec(v_stop_37_);
v_res_41_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkAnd_x3f_spec__0___flat___redArg___usize(v_array_35_, v_start_boxed_39_, v_stop_boxed_40_, v_b_38_);
lean_dec_ref(v_array_35_);
return v_res_41_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkAnd_x3f_spec__0___flat___redArg___boxed(lean_object* v_array_42_, lean_object* v_start_43_, lean_object* v_stop_44_, lean_object* v_b_45_){
_start:
{
lean_object* v_res_46_; 
v_res_46_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkAnd_x3f_spec__0___flat___redArg(v_array_42_, v_start_43_, v_stop_44_, v_b_45_);
lean_dec(v_stop_44_);
lean_dec_ref(v_array_42_);
return v_res_46_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkAnd_x3f(lean_object* v_args_47_){
_start:
{
lean_object* v___x_48_; lean_object* v___x_49_; uint8_t v___x_50_; 
v___x_48_ = lean_array_get_size(v_args_47_);
v___x_49_ = lean_unsigned_to_nat(0u);
v___x_50_ = lean_nat_dec_eq(v___x_48_, v___x_49_);
if (v___x_50_ == 0)
{
lean_object* v___x_51_; lean_object* v___x_52_; lean_object* v___x_53_; lean_object* v_result_54_; lean_object* v___x_55_; lean_object* v___x_56_; lean_object* v___x_57_; lean_object* v___f_58_; lean_object* v___f_59_; lean_object* v___f_60_; lean_object* v___x_61_; lean_object* v___x_62_; 
v___x_51_ = l_Lean_instInhabitedExpr;
v___x_52_ = lean_unsigned_to_nat(1u);
v___x_53_ = lean_nat_sub(v___x_48_, v___x_52_);
v_result_54_ = lean_array_get(v___x_51_, v_args_47_, v___x_53_);
lean_dec(v___x_53_);
v___x_55_ = l_Array_reverse___redArg(v_args_47_);
v___x_56_ = lean_array_get_size(v___x_55_);
v___x_57_ = l_Array_toSubarray___redArg(v___x_55_, v___x_52_, v___x_56_);
v___f_58_ = lean_ctor_get(v___x_57_, 0);
lean_inc_ref(v___f_58_);
v___f_59_ = lean_ctor_get(v___x_57_, 1);
lean_inc(v___f_59_);
v___f_60_ = lean_ctor_get(v___x_57_, 2);
lean_inc(v___f_60_);
lean_dec_ref(v___x_57_);
v___x_61_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkAnd_x3f_spec__0___flat___redArg(v___f_58_, v___f_59_, v___f_60_, v_result_54_);
lean_dec(v___f_60_);
lean_dec_ref(v___f_58_);
v___x_62_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_62_, 0, v___x_61_);
return v___x_62_;
}
else
{
lean_object* v___x_63_; 
lean_dec_ref(v_args_47_);
v___x_63_ = lean_box(0);
return v___x_63_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkAnd_x3f_spec__0___flat(lean_object* v_inst_64_, lean_object* v_R_65_, lean_object* v_array_66_, lean_object* v_start_67_, lean_object* v_stop_68_, lean_object* v_b_69_, lean_object* v_c_70_){
_start:
{
lean_object* v___x_71_; 
v___x_71_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkAnd_x3f_spec__0___flat___redArg(v_array_66_, v_start_67_, v_stop_68_, v_b_69_);
return v___x_71_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkAnd_x3f_spec__0___flat___boxed(lean_object* v_inst_72_, lean_object* v_R_73_, lean_object* v_array_74_, lean_object* v_start_75_, lean_object* v_stop_76_, lean_object* v_b_77_, lean_object* v_c_78_){
_start:
{
lean_object* v_res_79_; 
v_res_79_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkAnd_x3f_spec__0___flat(v_inst_72_, v_R_73_, v_array_74_, v_start_75_, v_stop_76_, v_b_77_, v_c_78_);
lean_dec(v_stop_76_);
lean_dec_ref(v_array_74_);
return v_res_79_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkAnd_x3f_spec__0(lean_object* v_inst_80_, lean_object* v_R_81_, lean_object* v_a_82_, lean_object* v_b_83_, lean_object* v_c_84_){
_start:
{
lean_object* v___f_85_; lean_object* v___f_86_; lean_object* v___f_87_; lean_object* v___x_88_; 
v___f_85_ = lean_ctor_get(v_a_82_, 0);
lean_inc_ref(v___f_85_);
v___f_86_ = lean_ctor_get(v_a_82_, 1);
lean_inc(v___f_86_);
v___f_87_ = lean_ctor_get(v_a_82_, 2);
lean_inc(v___f_87_);
lean_dec_ref(v_a_82_);
v___x_88_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkAnd_x3f_spec__0___flat___redArg(v___f_85_, v___f_86_, v___f_87_, v_b_83_);
lean_dec(v___f_87_);
lean_dec_ref(v___f_85_);
return v___x_88_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_elimOptParam___lam__0(lean_object* v_e_94_, lean_object* v___y_95_, lean_object* v___y_96_){
_start:
{
lean_object* v___x_98_; lean_object* v___x_99_; uint8_t v___x_100_; 
v___x_98_ = ((lean_object*)(l_Lean_Meta_elimOptParam___lam__0___closed__1));
v___x_99_ = lean_unsigned_to_nat(2u);
v___x_100_ = l_Lean_Expr_isAppOfArity(v_e_94_, v___x_98_, v___x_99_);
if (v___x_100_ == 0)
{
lean_object* v___x_101_; lean_object* v___x_102_; 
v___x_101_ = ((lean_object*)(l_Lean_Meta_elimOptParam___lam__0___closed__2));
v___x_102_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_102_, 0, v___x_101_);
return v___x_102_;
}
else
{
lean_object* v___x_103_; lean_object* v___x_104_; lean_object* v___x_105_; lean_object* v___x_106_; lean_object* v___x_107_; lean_object* v___x_108_; 
v___x_103_ = l_Lean_Expr_getAppNumArgs(v_e_94_);
v___x_104_ = lean_unsigned_to_nat(1u);
v___x_105_ = lean_nat_sub(v___x_103_, v___x_104_);
lean_dec(v___x_103_);
v___x_106_ = l_Lean_Expr_getRevArg_x21(v_e_94_, v___x_105_);
v___x_107_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_107_, 0, v___x_106_);
v___x_108_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_108_, 0, v___x_107_);
return v___x_108_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_elimOptParam___lam__0___boxed(lean_object* v_e_109_, lean_object* v___y_110_, lean_object* v___y_111_, lean_object* v___y_112_){
_start:
{
lean_object* v_res_113_; 
v_res_113_ = l_Lean_Meta_elimOptParam___lam__0(v_e_109_, v___y_110_, v___y_111_);
lean_dec(v___y_111_);
lean_dec_ref(v___y_110_);
lean_dec_ref(v_e_109_);
return v_res_113_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_elimOptParam___lam__1(lean_object* v_e_114_, lean_object* v___y_115_, lean_object* v___y_116_){
_start:
{
lean_object* v___x_118_; lean_object* v___x_119_; 
v___x_118_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_118_, 0, v_e_114_);
v___x_119_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_119_, 0, v___x_118_);
return v___x_119_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_elimOptParam___lam__1___boxed(lean_object* v_e_120_, lean_object* v___y_121_, lean_object* v___y_122_, lean_object* v___y_123_){
_start:
{
lean_object* v_res_124_; 
v_res_124_ = l_Lean_Meta_elimOptParam___lam__1(v_e_120_, v___y_121_, v___y_122_);
lean_dec(v___y_122_);
lean_dec_ref(v___y_121_);
return v_res_124_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__6_spec__11_spec__12_spec__13___redArg(lean_object* v_x_125_, lean_object* v_x_126_){
_start:
{
if (lean_obj_tag(v_x_126_) == 0)
{
return v_x_125_;
}
else
{
lean_object* v_key_127_; lean_object* v_value_128_; lean_object* v_tail_129_; lean_object* v___x_131_; uint8_t v_isShared_132_; uint8_t v_isSharedCheck_152_; 
v_key_127_ = lean_ctor_get(v_x_126_, 0);
v_value_128_ = lean_ctor_get(v_x_126_, 1);
v_tail_129_ = lean_ctor_get(v_x_126_, 2);
v_isSharedCheck_152_ = !lean_is_exclusive(v_x_126_);
if (v_isSharedCheck_152_ == 0)
{
v___x_131_ = v_x_126_;
v_isShared_132_ = v_isSharedCheck_152_;
goto v_resetjp_130_;
}
else
{
lean_inc(v_tail_129_);
lean_inc(v_value_128_);
lean_inc(v_key_127_);
lean_dec(v_x_126_);
v___x_131_ = lean_box(0);
v_isShared_132_ = v_isSharedCheck_152_;
goto v_resetjp_130_;
}
v_resetjp_130_:
{
lean_object* v___x_133_; uint64_t v___x_134_; uint64_t v___x_135_; uint64_t v___x_136_; uint64_t v_fold_137_; uint64_t v___x_138_; uint64_t v___x_139_; uint64_t v___x_140_; size_t v___x_141_; size_t v___x_142_; size_t v___x_143_; size_t v___x_144_; size_t v___x_145_; lean_object* v___x_146_; lean_object* v___x_148_; 
v___x_133_ = lean_array_get_size(v_x_125_);
v___x_134_ = l_Lean_ExprStructEq_hash(v_key_127_);
v___x_135_ = 32ULL;
v___x_136_ = lean_uint64_shift_right(v___x_134_, v___x_135_);
v_fold_137_ = lean_uint64_xor(v___x_134_, v___x_136_);
v___x_138_ = 16ULL;
v___x_139_ = lean_uint64_shift_right(v_fold_137_, v___x_138_);
v___x_140_ = lean_uint64_xor(v_fold_137_, v___x_139_);
v___x_141_ = lean_uint64_to_usize(v___x_140_);
v___x_142_ = lean_usize_of_nat(v___x_133_);
v___x_143_ = ((size_t)1ULL);
v___x_144_ = lean_usize_sub(v___x_142_, v___x_143_);
v___x_145_ = lean_usize_land(v___x_141_, v___x_144_);
v___x_146_ = lean_array_uget_borrowed(v_x_125_, v___x_145_);
lean_inc(v___x_146_);
if (v_isShared_132_ == 0)
{
lean_ctor_set(v___x_131_, 2, v___x_146_);
v___x_148_ = v___x_131_;
goto v_reusejp_147_;
}
else
{
lean_object* v_reuseFailAlloc_151_; 
v_reuseFailAlloc_151_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_151_, 0, v_key_127_);
lean_ctor_set(v_reuseFailAlloc_151_, 1, v_value_128_);
lean_ctor_set(v_reuseFailAlloc_151_, 2, v___x_146_);
v___x_148_ = v_reuseFailAlloc_151_;
goto v_reusejp_147_;
}
v_reusejp_147_:
{
lean_object* v___x_149_; 
v___x_149_ = lean_array_uset(v_x_125_, v___x_145_, v___x_148_);
v_x_125_ = v___x_149_;
v_x_126_ = v_tail_129_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__6_spec__11_spec__12___redArg___usize(size_t v_i_153_, lean_object* v_source_154_, lean_object* v_target_155_){
_start:
{
size_t v___x_156_; uint8_t v___x_157_; 
v___x_156_ = lean_array_size(v_source_154_);
v___x_157_ = lean_usize_dec_lt(v_i_153_, v___x_156_);
if (v___x_157_ == 0)
{
lean_dec_ref(v_source_154_);
return v_target_155_;
}
else
{
lean_object* v_es_158_; lean_object* v___x_159_; lean_object* v_source_160_; lean_object* v_target_161_; size_t v___x_162_; size_t v___x_163_; 
v_es_158_ = lean_array_uget(v_source_154_, v_i_153_);
v___x_159_ = lean_box(0);
v_source_160_ = lean_array_uset(v_source_154_, v_i_153_, v___x_159_);
v_target_161_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__6_spec__11_spec__12_spec__13___redArg(v_target_155_, v_es_158_);
v___x_162_ = ((size_t)1ULL);
v___x_163_ = lean_usize_add(v_i_153_, v___x_162_);
v_i_153_ = v___x_163_;
v_source_154_ = v_source_160_;
v_target_155_ = v_target_161_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__6_spec__11_spec__12___redArg(lean_object* v_i_165_, lean_object* v_source_166_, lean_object* v_target_167_){
_start:
{
uint8_t v___x_168_; 
v___x_168_ = lean_is_scalar(v_i_165_);
if (v___x_168_ == 0)
{
lean_object* v___x_169_; uint8_t v___x_170_; 
v___x_169_ = lean_array_get_size(v_source_166_);
v___x_170_ = lean_nat_dec_lt(v_i_165_, v___x_169_);
if (v___x_170_ == 0)
{
lean_dec_ref(v_source_166_);
lean_dec(v_i_165_);
return v_target_167_;
}
else
{
lean_object* v_es_171_; lean_object* v___x_172_; lean_object* v_source_173_; lean_object* v_target_174_; lean_object* v___x_175_; lean_object* v___x_176_; 
v_es_171_ = lean_array_fget(v_source_166_, v_i_165_);
v___x_172_ = lean_box(0);
v_source_173_ = lean_array_fset(v_source_166_, v_i_165_, v___x_172_);
v_target_174_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__6_spec__11_spec__12_spec__13___redArg(v_target_167_, v_es_171_);
v___x_175_ = lean_unsigned_to_nat(1u);
v___x_176_ = lean_nat_add(v_i_165_, v___x_175_);
lean_dec(v_i_165_);
v_i_165_ = v___x_176_;
v_source_166_ = v_source_173_;
v_target_167_ = v_target_174_;
goto _start;
}
}
else
{
size_t v___x_178_; lean_object* v___x_179_; 
v___x_178_ = lean_usize_of_nat(v_i_165_);
lean_dec(v_i_165_);
v___x_179_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__6_spec__11_spec__12___redArg___usize(v___x_178_, v_source_166_, v_target_167_);
return v___x_179_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__6_spec__11_spec__12___redArg___usize___boxed(lean_object* v_i_180_, lean_object* v_source_181_, lean_object* v_target_182_){
_start:
{
size_t v_i_boxed_183_; lean_object* v_res_184_; 
v_i_boxed_183_ = lean_unbox_usize(v_i_180_);
lean_dec(v_i_180_);
v_res_184_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__6_spec__11_spec__12___redArg___usize(v_i_boxed_183_, v_source_181_, v_target_182_);
return v_res_184_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__6_spec__11___redArg(lean_object* v_data_185_){
_start:
{
lean_object* v___x_186_; lean_object* v___x_187_; lean_object* v_nbuckets_188_; lean_object* v___x_189_; lean_object* v___x_190_; lean_object* v___x_191_; lean_object* v___x_192_; lean_object* v___x_193_; 
v___x_186_ = lean_array_get_size(v_data_185_);
v___x_187_ = lean_unsigned_to_nat(2u);
v_nbuckets_188_ = lean_nat_mul(v___x_186_, v___x_187_);
v___x_189_ = lean_unsigned_to_nat(0u);
v___x_190_ = lean_box(0);
v___x_191_ = lean_mk_array(v_nbuckets_188_, v___x_190_);
v___x_192_ = lean_array_propagate_mark(v_data_185_, v___x_191_);
v___x_193_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__6_spec__11_spec__12___redArg(v___x_189_, v_data_185_, v___x_192_);
return v___x_193_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__6_spec__12___redArg(lean_object* v_a_194_, lean_object* v_b_195_, lean_object* v_x_196_){
_start:
{
if (lean_obj_tag(v_x_196_) == 0)
{
lean_dec(v_b_195_);
lean_dec_ref(v_a_194_);
return v_x_196_;
}
else
{
lean_object* v_key_197_; lean_object* v_value_198_; lean_object* v_tail_199_; lean_object* v___x_201_; uint8_t v_isShared_202_; uint8_t v_isSharedCheck_211_; 
v_key_197_ = lean_ctor_get(v_x_196_, 0);
v_value_198_ = lean_ctor_get(v_x_196_, 1);
v_tail_199_ = lean_ctor_get(v_x_196_, 2);
v_isSharedCheck_211_ = !lean_is_exclusive(v_x_196_);
if (v_isSharedCheck_211_ == 0)
{
v___x_201_ = v_x_196_;
v_isShared_202_ = v_isSharedCheck_211_;
goto v_resetjp_200_;
}
else
{
lean_inc(v_tail_199_);
lean_inc(v_value_198_);
lean_inc(v_key_197_);
lean_dec(v_x_196_);
v___x_201_ = lean_box(0);
v_isShared_202_ = v_isSharedCheck_211_;
goto v_resetjp_200_;
}
v_resetjp_200_:
{
uint8_t v___x_203_; 
v___x_203_ = l_Lean_ExprStructEq_beq(v_key_197_, v_a_194_);
if (v___x_203_ == 0)
{
lean_object* v___x_204_; lean_object* v___x_206_; 
v___x_204_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__6_spec__12___redArg(v_a_194_, v_b_195_, v_tail_199_);
if (v_isShared_202_ == 0)
{
lean_ctor_set(v___x_201_, 2, v___x_204_);
v___x_206_ = v___x_201_;
goto v_reusejp_205_;
}
else
{
lean_object* v_reuseFailAlloc_207_; 
v_reuseFailAlloc_207_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_207_, 0, v_key_197_);
lean_ctor_set(v_reuseFailAlloc_207_, 1, v_value_198_);
lean_ctor_set(v_reuseFailAlloc_207_, 2, v___x_204_);
v___x_206_ = v_reuseFailAlloc_207_;
goto v_reusejp_205_;
}
v_reusejp_205_:
{
return v___x_206_;
}
}
else
{
lean_object* v___x_209_; 
lean_dec(v_value_198_);
lean_dec(v_key_197_);
if (v_isShared_202_ == 0)
{
lean_ctor_set(v___x_201_, 1, v_b_195_);
lean_ctor_set(v___x_201_, 0, v_a_194_);
v___x_209_ = v___x_201_;
goto v_reusejp_208_;
}
else
{
lean_object* v_reuseFailAlloc_210_; 
v_reuseFailAlloc_210_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_210_, 0, v_a_194_);
lean_ctor_set(v_reuseFailAlloc_210_, 1, v_b_195_);
lean_ctor_set(v_reuseFailAlloc_210_, 2, v_tail_199_);
v___x_209_ = v_reuseFailAlloc_210_;
goto v_reusejp_208_;
}
v_reusejp_208_:
{
return v___x_209_;
}
}
}
}
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__6_spec__10___redArg(lean_object* v_a_212_, lean_object* v_x_213_){
_start:
{
if (lean_obj_tag(v_x_213_) == 0)
{
uint8_t v___x_214_; 
v___x_214_ = 0;
return v___x_214_;
}
else
{
lean_object* v_key_215_; lean_object* v_tail_216_; uint8_t v___x_217_; 
v_key_215_ = lean_ctor_get(v_x_213_, 0);
v_tail_216_ = lean_ctor_get(v_x_213_, 2);
v___x_217_ = l_Lean_ExprStructEq_beq(v_key_215_, v_a_212_);
if (v___x_217_ == 0)
{
v_x_213_ = v_tail_216_;
goto _start;
}
else
{
return v___x_217_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__6_spec__10___redArg___boxed(lean_object* v_a_219_, lean_object* v_x_220_){
_start:
{
uint8_t v_res_221_; lean_object* v_r_222_; 
v_res_221_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__6_spec__10___redArg(v_a_219_, v_x_220_);
lean_dec(v_x_220_);
lean_dec_ref(v_a_219_);
v_r_222_ = lean_box(v_res_221_);
return v_r_222_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__6___redArg(lean_object* v_m_223_, lean_object* v_a_224_, lean_object* v_b_225_){
_start:
{
lean_object* v_size_226_; lean_object* v_buckets_227_; lean_object* v___x_229_; uint8_t v_isShared_230_; uint8_t v_isSharedCheck_270_; 
v_size_226_ = lean_ctor_get(v_m_223_, 0);
v_buckets_227_ = lean_ctor_get(v_m_223_, 1);
v_isSharedCheck_270_ = !lean_is_exclusive(v_m_223_);
if (v_isSharedCheck_270_ == 0)
{
v___x_229_ = v_m_223_;
v_isShared_230_ = v_isSharedCheck_270_;
goto v_resetjp_228_;
}
else
{
lean_inc(v_buckets_227_);
lean_inc(v_size_226_);
lean_dec(v_m_223_);
v___x_229_ = lean_box(0);
v_isShared_230_ = v_isSharedCheck_270_;
goto v_resetjp_228_;
}
v_resetjp_228_:
{
lean_object* v___x_231_; uint64_t v___x_232_; uint64_t v___x_233_; uint64_t v___x_234_; uint64_t v_fold_235_; uint64_t v___x_236_; uint64_t v___x_237_; uint64_t v___x_238_; size_t v___x_239_; size_t v___x_240_; size_t v___x_241_; size_t v___x_242_; size_t v___x_243_; lean_object* v_bkt_244_; uint8_t v___x_245_; 
v___x_231_ = lean_array_get_size(v_buckets_227_);
v___x_232_ = l_Lean_ExprStructEq_hash(v_a_224_);
v___x_233_ = 32ULL;
v___x_234_ = lean_uint64_shift_right(v___x_232_, v___x_233_);
v_fold_235_ = lean_uint64_xor(v___x_232_, v___x_234_);
v___x_236_ = 16ULL;
v___x_237_ = lean_uint64_shift_right(v_fold_235_, v___x_236_);
v___x_238_ = lean_uint64_xor(v_fold_235_, v___x_237_);
v___x_239_ = lean_uint64_to_usize(v___x_238_);
v___x_240_ = lean_usize_of_nat(v___x_231_);
v___x_241_ = ((size_t)1ULL);
v___x_242_ = lean_usize_sub(v___x_240_, v___x_241_);
v___x_243_ = lean_usize_land(v___x_239_, v___x_242_);
v_bkt_244_ = lean_array_uget_borrowed(v_buckets_227_, v___x_243_);
v___x_245_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__6_spec__10___redArg(v_a_224_, v_bkt_244_);
if (v___x_245_ == 0)
{
lean_object* v___x_246_; lean_object* v_size_x27_247_; lean_object* v___x_248_; lean_object* v_buckets_x27_249_; lean_object* v___x_250_; lean_object* v___x_251_; lean_object* v___x_252_; lean_object* v___x_253_; lean_object* v___x_254_; uint8_t v___x_255_; 
v___x_246_ = lean_unsigned_to_nat(1u);
v_size_x27_247_ = lean_nat_add(v_size_226_, v___x_246_);
lean_dec(v_size_226_);
lean_inc(v_bkt_244_);
v___x_248_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_248_, 0, v_a_224_);
lean_ctor_set(v___x_248_, 1, v_b_225_);
lean_ctor_set(v___x_248_, 2, v_bkt_244_);
v_buckets_x27_249_ = lean_array_uset(v_buckets_227_, v___x_243_, v___x_248_);
v___x_250_ = lean_unsigned_to_nat(4u);
v___x_251_ = lean_nat_mul(v_size_x27_247_, v___x_250_);
v___x_252_ = lean_unsigned_to_nat(3u);
v___x_253_ = lean_nat_div(v___x_251_, v___x_252_);
lean_dec(v___x_251_);
v___x_254_ = lean_array_get_size(v_buckets_x27_249_);
v___x_255_ = lean_nat_dec_le(v___x_253_, v___x_254_);
lean_dec(v___x_253_);
if (v___x_255_ == 0)
{
lean_object* v_val_256_; lean_object* v___x_258_; 
v_val_256_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__6_spec__11___redArg(v_buckets_x27_249_);
if (v_isShared_230_ == 0)
{
lean_ctor_set(v___x_229_, 1, v_val_256_);
lean_ctor_set(v___x_229_, 0, v_size_x27_247_);
v___x_258_ = v___x_229_;
goto v_reusejp_257_;
}
else
{
lean_object* v_reuseFailAlloc_259_; 
v_reuseFailAlloc_259_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_259_, 0, v_size_x27_247_);
lean_ctor_set(v_reuseFailAlloc_259_, 1, v_val_256_);
v___x_258_ = v_reuseFailAlloc_259_;
goto v_reusejp_257_;
}
v_reusejp_257_:
{
return v___x_258_;
}
}
else
{
lean_object* v___x_261_; 
if (v_isShared_230_ == 0)
{
lean_ctor_set(v___x_229_, 1, v_buckets_x27_249_);
lean_ctor_set(v___x_229_, 0, v_size_x27_247_);
v___x_261_ = v___x_229_;
goto v_reusejp_260_;
}
else
{
lean_object* v_reuseFailAlloc_262_; 
v_reuseFailAlloc_262_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_262_, 0, v_size_x27_247_);
lean_ctor_set(v_reuseFailAlloc_262_, 1, v_buckets_x27_249_);
v___x_261_ = v_reuseFailAlloc_262_;
goto v_reusejp_260_;
}
v_reusejp_260_:
{
return v___x_261_;
}
}
}
else
{
lean_object* v___x_263_; lean_object* v_buckets_x27_264_; lean_object* v___x_265_; lean_object* v___x_266_; lean_object* v___x_268_; 
lean_inc(v_bkt_244_);
v___x_263_ = lean_box(0);
v_buckets_x27_264_ = lean_array_uset(v_buckets_227_, v___x_243_, v___x_263_);
v___x_265_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__6_spec__12___redArg(v_a_224_, v_b_225_, v_bkt_244_);
v___x_266_ = lean_array_uset(v_buckets_x27_264_, v___x_243_, v___x_265_);
if (v_isShared_230_ == 0)
{
lean_ctor_set(v___x_229_, 1, v___x_266_);
v___x_268_ = v___x_229_;
goto v_reusejp_267_;
}
else
{
lean_object* v_reuseFailAlloc_269_; 
v_reuseFailAlloc_269_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_269_, 0, v_size_226_);
lean_ctor_set(v_reuseFailAlloc_269_, 1, v___x_266_);
v___x_268_ = v_reuseFailAlloc_269_;
goto v_reusejp_267_;
}
v_reusejp_267_:
{
return v___x_268_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0___lam__2(lean_object* v_a_271_, lean_object* v_e_272_, lean_object* v_a_273_){
_start:
{
lean_object* v___x_275_; lean_object* v___x_276_; lean_object* v___x_277_; lean_object* v___x_278_; 
v___x_275_ = lean_st_ref_take(v_a_271_);
v___x_276_ = lean_box(0);
v___x_277_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__6___redArg(v___x_275_, v_e_272_, v_a_273_);
v___x_278_ = lean_st_ref_put(v_a_271_, v___x_277_);
return v___x_276_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0___lam__2___boxed(lean_object* v_a_279_, lean_object* v_e_280_, lean_object* v_a_281_, lean_object* v___y_282_){
_start:
{
lean_object* v_res_283_; 
v_res_283_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0___lam__2(v_a_279_, v_e_280_, v_a_281_);
lean_dec(v_a_279_);
return v_res_283_;
}
}
static lean_object* _init_l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__8___redArg___closed__0(void){
_start:
{
lean_object* v___x_284_; lean_object* v___x_285_; lean_object* v___x_286_; 
v___x_284_ = lean_box(0);
v___x_285_ = l_Lean_interruptExceptionId;
v___x_286_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_286_, 0, v___x_285_);
lean_ctor_set(v___x_286_, 1, v___x_284_);
return v___x_286_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__8___redArg(){
_start:
{
lean_object* v___x_288_; lean_object* v___x_289_; 
v___x_288_ = lean_obj_once(&l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__8___redArg___closed__0, &l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__8___redArg___closed__0_once, _init_l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__8___redArg___closed__0);
v___x_289_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_289_, 0, v___x_288_);
return v___x_289_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__8___redArg___boxed(lean_object* v___y_290_){
_start:
{
lean_object* v_res_291_; 
v_res_291_ = l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__8___redArg();
return v_res_291_;
}
}
static lean_object* _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__7___redArg___closed__3(void){
_start:
{
lean_object* v___x_297_; lean_object* v___x_298_; 
v___x_297_ = l_Lean_maxRecDepthErrorMessage;
v___x_298_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_298_, 0, v___x_297_);
return v___x_298_;
}
}
static lean_object* _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__7___redArg___closed__4(void){
_start:
{
lean_object* v___x_299_; lean_object* v___x_300_; 
v___x_299_ = lean_obj_once(&l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__7___redArg___closed__3, &l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__7___redArg___closed__3_once, _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__7___redArg___closed__3);
v___x_300_ = l_Lean_MessageData_ofFormat(v___x_299_);
return v___x_300_;
}
}
static lean_object* _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__7___redArg___closed__5(void){
_start:
{
lean_object* v___x_301_; lean_object* v___x_302_; lean_object* v___x_303_; 
v___x_301_ = lean_obj_once(&l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__7___redArg___closed__4, &l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__7___redArg___closed__4_once, _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__7___redArg___closed__4);
v___x_302_ = ((lean_object*)(l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__7___redArg___closed__2));
v___x_303_ = lean_alloc_ctor(8, 2, 0);
lean_ctor_set(v___x_303_, 0, v___x_302_);
lean_ctor_set(v___x_303_, 1, v___x_301_);
return v___x_303_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__7___redArg(lean_object* v_ref_304_){
_start:
{
lean_object* v___x_306_; lean_object* v___x_307_; lean_object* v___x_308_; 
v___x_306_ = lean_obj_once(&l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__7___redArg___closed__5, &l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__7___redArg___closed__5_once, _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__7___redArg___closed__5);
v___x_307_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_307_, 0, v_ref_304_);
lean_ctor_set(v___x_307_, 1, v___x_306_);
v___x_308_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_308_, 0, v___x_307_);
return v___x_308_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__7___redArg___boxed(lean_object* v_ref_309_, lean_object* v___y_310_){
_start:
{
lean_object* v_res_311_; 
v_res_311_ = l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__7___redArg(v_ref_309_);
return v_res_311_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5___redArg(lean_object* v_x_312_, lean_object* v___y_313_, lean_object* v___y_314_, lean_object* v___y_315_){
_start:
{
lean_object* v_toCold_317_; lean_object* v_currRecDepth_318_; lean_object* v_ref_319_; uint16_t v_optionFlags_320_; uint8_t v_suppressElabErrors_321_; uint8_t v_checkDeprecated_322_; uint8_t v_isRecordingDeps_323_; lean_object* v_maxRecDepth_324_; lean_object* v_cancelTk_x3f_325_; lean_object* v___y_327_; lean_object* v___y_337_; lean_object* v___y_338_; uint8_t v___y_339_; uint8_t v___y_340_; uint8_t v___y_341_; lean_object* v___y_342_; uint16_t v___y_343_; 
v_toCold_317_ = lean_ctor_get(v___y_314_, 0);
v_currRecDepth_318_ = lean_ctor_get(v___y_314_, 1);
v_ref_319_ = lean_ctor_get(v___y_314_, 2);
v_optionFlags_320_ = lean_ctor_get_uint16(v___y_314_, sizeof(void*)*3);
v_suppressElabErrors_321_ = lean_ctor_get_uint8(v___y_314_, sizeof(void*)*3 + 2);
v_checkDeprecated_322_ = lean_ctor_get_uint8(v___y_314_, sizeof(void*)*3 + 3);
v_isRecordingDeps_323_ = lean_ctor_get_uint8(v___y_314_, sizeof(void*)*3 + 4);
v_maxRecDepth_324_ = lean_ctor_get(v_toCold_317_, 3);
v_cancelTk_x3f_325_ = lean_ctor_get(v_toCold_317_, 10);
if (lean_obj_tag(v_cancelTk_x3f_325_) == 1)
{
lean_object* v_val_353_; uint8_t v___x_354_; 
v_val_353_ = lean_ctor_get(v_cancelTk_x3f_325_, 0);
v___x_354_ = l_IO_CancelToken_isSet(v_val_353_);
if (v___x_354_ == 0)
{
goto v___jp_348_;
}
else
{
lean_object* v___x_355_; lean_object* v_a_356_; lean_object* v___x_358_; uint8_t v_isShared_359_; uint8_t v_isSharedCheck_363_; 
lean_dec_ref(v_x_312_);
v___x_355_ = l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__8___redArg();
v_a_356_ = lean_ctor_get(v___x_355_, 0);
v_isSharedCheck_363_ = !lean_is_exclusive(v___x_355_);
if (v_isSharedCheck_363_ == 0)
{
v___x_358_ = v___x_355_;
v_isShared_359_ = v_isSharedCheck_363_;
goto v_resetjp_357_;
}
else
{
lean_inc(v_a_356_);
lean_dec(v___x_355_);
v___x_358_ = lean_box(0);
v_isShared_359_ = v_isSharedCheck_363_;
goto v_resetjp_357_;
}
v_resetjp_357_:
{
lean_object* v___x_361_; 
if (v_isShared_359_ == 0)
{
v___x_361_ = v___x_358_;
goto v_reusejp_360_;
}
else
{
lean_object* v_reuseFailAlloc_362_; 
v_reuseFailAlloc_362_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_362_, 0, v_a_356_);
v___x_361_ = v_reuseFailAlloc_362_;
goto v_reusejp_360_;
}
v_reusejp_360_:
{
return v___x_361_;
}
}
}
}
else
{
goto v___jp_348_;
}
v___jp_326_:
{
if (lean_obj_tag(v___y_327_) == 0)
{
return v___y_327_;
}
else
{
lean_object* v_a_328_; lean_object* v___x_330_; uint8_t v_isShared_331_; uint8_t v_isSharedCheck_335_; 
v_a_328_ = lean_ctor_get(v___y_327_, 0);
v_isSharedCheck_335_ = !lean_is_exclusive(v___y_327_);
if (v_isSharedCheck_335_ == 0)
{
v___x_330_ = v___y_327_;
v_isShared_331_ = v_isSharedCheck_335_;
goto v_resetjp_329_;
}
else
{
lean_inc(v_a_328_);
lean_dec(v___y_327_);
v___x_330_ = lean_box(0);
v_isShared_331_ = v_isSharedCheck_335_;
goto v_resetjp_329_;
}
v_resetjp_329_:
{
lean_object* v___x_333_; 
if (v_isShared_331_ == 0)
{
v___x_333_ = v___x_330_;
goto v_reusejp_332_;
}
else
{
lean_object* v_reuseFailAlloc_334_; 
v_reuseFailAlloc_334_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_334_, 0, v_a_328_);
v___x_333_ = v_reuseFailAlloc_334_;
goto v_reusejp_332_;
}
v_reusejp_332_:
{
return v___x_333_;
}
}
}
}
v___jp_336_:
{
lean_object* v___x_344_; lean_object* v___x_345_; lean_object* v___x_346_; lean_object* v___x_347_; 
v___x_344_ = lean_unsigned_to_nat(1u);
v___x_345_ = lean_nat_add(v___y_342_, v___x_344_);
lean_inc_ref(v___y_337_);
v___x_346_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_346_, 0, v___y_337_);
lean_ctor_set(v___x_346_, 1, v___x_345_);
lean_ctor_set(v___x_346_, 2, v___y_338_);
lean_ctor_set_uint16(v___x_346_, sizeof(void*)*3, v___y_343_);
lean_ctor_set_uint8(v___x_346_, sizeof(void*)*3 + 2, v___y_340_);
lean_ctor_set_uint8(v___x_346_, sizeof(void*)*3 + 3, v___y_339_);
lean_ctor_set_uint8(v___x_346_, sizeof(void*)*3 + 4, v___y_341_);
lean_inc(v___y_315_);
lean_inc(v___y_313_);
v___x_347_ = lean_apply_4(v_x_312_, v___y_313_, v___x_346_, v___y_315_, lean_box(0));
v___y_327_ = v___x_347_;
goto v___jp_326_;
}
v___jp_348_:
{
lean_object* v___x_349_; uint8_t v___x_350_; 
v___x_349_ = lean_unsigned_to_nat(0u);
v___x_350_ = lean_nat_dec_eq(v_maxRecDepth_324_, v___x_349_);
if (v___x_350_ == 0)
{
uint8_t v___x_351_; 
v___x_351_ = lean_nat_dec_eq(v_currRecDepth_318_, v_maxRecDepth_324_);
if (v___x_351_ == 0)
{
lean_inc(v_ref_319_);
v___y_337_ = v_toCold_317_;
v___y_338_ = v_ref_319_;
v___y_339_ = v_checkDeprecated_322_;
v___y_340_ = v_suppressElabErrors_321_;
v___y_341_ = v_isRecordingDeps_323_;
v___y_342_ = v_currRecDepth_318_;
v___y_343_ = v_optionFlags_320_;
goto v___jp_336_;
}
else
{
lean_object* v___x_352_; 
lean_dec_ref(v_x_312_);
lean_inc(v_ref_319_);
v___x_352_ = l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__7___redArg(v_ref_319_);
v___y_327_ = v___x_352_;
goto v___jp_326_;
}
}
else
{
lean_inc(v_ref_319_);
v___y_337_ = v_toCold_317_;
v___y_338_ = v_ref_319_;
v___y_339_ = v_checkDeprecated_322_;
v___y_340_ = v_suppressElabErrors_321_;
v___y_341_ = v_isRecordingDeps_323_;
v___y_342_ = v_currRecDepth_318_;
v___y_343_ = v_optionFlags_320_;
goto v___jp_336_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5___redArg___boxed(lean_object* v_x_364_, lean_object* v___y_365_, lean_object* v___y_366_, lean_object* v___y_367_, lean_object* v___y_368_){
_start:
{
lean_object* v_res_369_; 
v_res_369_ = l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5___redArg(v_x_364_, v___y_365_, v___y_366_, v___y_367_);
lean_dec(v___y_367_);
lean_dec_ref(v___y_366_);
lean_dec(v___y_365_);
return v_res_369_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0___lam__0(lean_object* v_00_u03b1_370_, lean_object* v_x_371_, lean_object* v___y_372_, lean_object* v___y_373_){
_start:
{
lean_object* v___x_375_; lean_object* v___x_376_; 
v___x_375_ = lean_apply_1(v_x_371_, lean_box(0));
v___x_376_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_376_, 0, v___x_375_);
return v___x_376_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0___lam__0___boxed(lean_object* v_00_u03b1_377_, lean_object* v_x_378_, lean_object* v___y_379_, lean_object* v___y_380_, lean_object* v___y_381_){
_start:
{
lean_object* v_res_382_; 
v_res_382_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0___lam__0(v_00_u03b1_377_, v_x_378_, v___y_379_, v___y_380_);
lean_dec(v___y_380_);
lean_dec_ref(v___y_379_);
return v_res_382_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__1_spec__2___redArg(lean_object* v_a_383_, lean_object* v_x_384_){
_start:
{
if (lean_obj_tag(v_x_384_) == 0)
{
lean_object* v___x_385_; 
v___x_385_ = lean_box(0);
return v___x_385_;
}
else
{
lean_object* v_key_386_; lean_object* v_value_387_; lean_object* v_tail_388_; uint8_t v___x_389_; 
v_key_386_ = lean_ctor_get(v_x_384_, 0);
v_value_387_ = lean_ctor_get(v_x_384_, 1);
v_tail_388_ = lean_ctor_get(v_x_384_, 2);
v___x_389_ = l_Lean_ExprStructEq_beq(v_key_386_, v_a_383_);
if (v___x_389_ == 0)
{
v_x_384_ = v_tail_388_;
goto _start;
}
else
{
lean_object* v___x_391_; 
lean_inc(v_value_387_);
v___x_391_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_391_, 0, v_value_387_);
return v___x_391_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__1_spec__2___redArg___boxed(lean_object* v_a_392_, lean_object* v_x_393_){
_start:
{
lean_object* v_res_394_; 
v_res_394_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__1_spec__2___redArg(v_a_392_, v_x_393_);
lean_dec(v_x_393_);
lean_dec_ref(v_a_392_);
return v_res_394_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__1___redArg(lean_object* v_m_395_, lean_object* v_a_396_){
_start:
{
lean_object* v_buckets_397_; lean_object* v___x_398_; uint64_t v___x_399_; uint64_t v___x_400_; uint64_t v___x_401_; uint64_t v_fold_402_; uint64_t v___x_403_; uint64_t v___x_404_; uint64_t v___x_405_; size_t v___x_406_; size_t v___x_407_; size_t v___x_408_; size_t v___x_409_; size_t v___x_410_; lean_object* v___x_411_; lean_object* v___x_412_; 
v_buckets_397_ = lean_ctor_get(v_m_395_, 1);
v___x_398_ = lean_array_get_size(v_buckets_397_);
v___x_399_ = l_Lean_ExprStructEq_hash(v_a_396_);
v___x_400_ = 32ULL;
v___x_401_ = lean_uint64_shift_right(v___x_399_, v___x_400_);
v_fold_402_ = lean_uint64_xor(v___x_399_, v___x_401_);
v___x_403_ = 16ULL;
v___x_404_ = lean_uint64_shift_right(v_fold_402_, v___x_403_);
v___x_405_ = lean_uint64_xor(v_fold_402_, v___x_404_);
v___x_406_ = lean_uint64_to_usize(v___x_405_);
v___x_407_ = lean_usize_of_nat(v___x_398_);
v___x_408_ = ((size_t)1ULL);
v___x_409_ = lean_usize_sub(v___x_407_, v___x_408_);
v___x_410_ = lean_usize_land(v___x_406_, v___x_409_);
v___x_411_ = lean_array_uget_borrowed(v_buckets_397_, v___x_410_);
v___x_412_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__1_spec__2___redArg(v_a_396_, v___x_411_);
return v___x_412_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_m_413_, lean_object* v_a_414_){
_start:
{
lean_object* v_res_415_; 
v_res_415_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__1___redArg(v_m_413_, v_a_414_);
lean_dec_ref(v_a_414_);
lean_dec_ref(v_m_413_);
return v_res_415_;
}
}
static lean_object* _init_l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0___lam__1___closed__0(void){
_start:
{
lean_object* v___x_417_; lean_object* v_dummy_418_; 
v___x_417_ = lean_box(0);
v_dummy_418_ = l_Lean_Expr_sort___override(v___x_417_);
return v_dummy_418_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__2(lean_object* v_pre_419_, lean_object* v_post_420_, size_t v_sz_421_, size_t v_i_422_, lean_object* v_bs_423_, lean_object* v___y_424_, lean_object* v___y_425_, lean_object* v___y_426_){
_start:
{
uint8_t v___x_428_; 
v___x_428_ = lean_usize_dec_lt(v_i_422_, v_sz_421_);
if (v___x_428_ == 0)
{
lean_object* v___x_429_; 
lean_dec_ref(v_post_420_);
lean_dec_ref(v_pre_419_);
v___x_429_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_429_, 0, v_bs_423_);
return v___x_429_;
}
else
{
lean_object* v_v_430_; lean_object* v___x_431_; lean_object* v_bs_x27_432_; lean_object* v___x_433_; 
v_v_430_ = lean_array_uget(v_bs_423_, v_i_422_);
v___x_431_ = lean_unsigned_to_nat(0u);
v_bs_x27_432_ = lean_array_uset(v_bs_423_, v_i_422_, v___x_431_);
lean_inc_ref(v_post_420_);
lean_inc_ref(v_pre_419_);
v___x_433_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0(v_pre_419_, v_post_420_, v_v_430_, v___y_424_, v___y_425_, v___y_426_);
if (lean_obj_tag(v___x_433_) == 0)
{
lean_object* v_a_434_; size_t v___x_435_; size_t v___x_436_; lean_object* v___x_437_; 
v_a_434_ = lean_ctor_get(v___x_433_, 0);
lean_inc(v_a_434_);
lean_dec_ref_known(v___x_433_, 1);
v___x_435_ = ((size_t)1ULL);
v___x_436_ = lean_usize_add(v_i_422_, v___x_435_);
v___x_437_ = lean_array_uset(v_bs_x27_432_, v_i_422_, v_a_434_);
v_i_422_ = v___x_436_;
v_bs_423_ = v___x_437_;
goto _start;
}
else
{
lean_object* v_a_439_; lean_object* v___x_441_; uint8_t v_isShared_442_; uint8_t v_isSharedCheck_446_; 
lean_dec_ref(v_bs_x27_432_);
lean_dec_ref(v_post_420_);
lean_dec_ref(v_pre_419_);
v_a_439_ = lean_ctor_get(v___x_433_, 0);
v_isSharedCheck_446_ = !lean_is_exclusive(v___x_433_);
if (v_isSharedCheck_446_ == 0)
{
v___x_441_ = v___x_433_;
v_isShared_442_ = v_isSharedCheck_446_;
goto v_resetjp_440_;
}
else
{
lean_inc(v_a_439_);
lean_dec(v___x_433_);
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
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__4(lean_object* v_pre_447_, lean_object* v_post_448_, lean_object* v___y_449_, lean_object* v_x_450_, lean_object* v_x_451_, lean_object* v_x_452_, lean_object* v___y_453_, lean_object* v___y_454_, lean_object* v___y_455_){
_start:
{
if (lean_obj_tag(v_x_450_) == 5)
{
lean_object* v_fn_457_; lean_object* v_arg_458_; lean_object* v___x_459_; lean_object* v___x_460_; lean_object* v___x_461_; 
v_fn_457_ = lean_ctor_get(v_x_450_, 0);
lean_inc_ref(v_fn_457_);
v_arg_458_ = lean_ctor_get(v_x_450_, 1);
lean_inc_ref(v_arg_458_);
lean_dec_ref_known(v_x_450_, 2);
v___x_459_ = lean_array_set(v_x_451_, v_x_452_, v_arg_458_);
v___x_460_ = lean_unsigned_to_nat(1u);
v___x_461_ = lean_nat_sub(v_x_452_, v___x_460_);
lean_dec(v_x_452_);
v_x_450_ = v_fn_457_;
v_x_451_ = v___x_459_;
v_x_452_ = v___x_461_;
goto _start;
}
else
{
lean_object* v___x_463_; 
lean_dec(v_x_452_);
lean_inc_ref(v_post_448_);
lean_inc_ref(v_pre_447_);
v___x_463_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0(v_pre_447_, v_post_448_, v_x_450_, v___y_453_, v___y_454_, v___y_455_);
if (lean_obj_tag(v___x_463_) == 0)
{
lean_object* v_a_464_; size_t v_sz_465_; size_t v___x_466_; lean_object* v___x_467_; 
v_a_464_ = lean_ctor_get(v___x_463_, 0);
lean_inc(v_a_464_);
lean_dec_ref_known(v___x_463_, 1);
v_sz_465_ = lean_array_size(v_x_451_);
v___x_466_ = ((size_t)0ULL);
v___x_467_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__2(v_pre_447_, v_post_448_, v_sz_465_, v___x_466_, v_x_451_, v___y_453_, v___y_454_, v___y_455_);
if (lean_obj_tag(v___x_467_) == 0)
{
lean_object* v_a_468_; lean_object* v___x_470_; uint8_t v_isShared_471_; uint8_t v_isSharedCheck_476_; 
v_a_468_ = lean_ctor_get(v___x_467_, 0);
v_isSharedCheck_476_ = !lean_is_exclusive(v___x_467_);
if (v_isSharedCheck_476_ == 0)
{
v___x_470_ = v___x_467_;
v_isShared_471_ = v_isSharedCheck_476_;
goto v_resetjp_469_;
}
else
{
lean_inc(v_a_468_);
lean_dec(v___x_467_);
v___x_470_ = lean_box(0);
v_isShared_471_ = v_isSharedCheck_476_;
goto v_resetjp_469_;
}
v_resetjp_469_:
{
lean_object* v___x_472_; lean_object* v___x_474_; 
v___x_472_ = l_Lean_Expr_updateAppN(v___y_449_, v_a_464_, v_a_468_);
lean_dec(v_a_468_);
if (v_isShared_471_ == 0)
{
lean_ctor_set(v___x_470_, 0, v___x_472_);
v___x_474_ = v___x_470_;
goto v_reusejp_473_;
}
else
{
lean_object* v_reuseFailAlloc_475_; 
v_reuseFailAlloc_475_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_475_, 0, v___x_472_);
v___x_474_ = v_reuseFailAlloc_475_;
goto v_reusejp_473_;
}
v_reusejp_473_:
{
return v___x_474_;
}
}
}
else
{
lean_object* v_a_477_; lean_object* v___x_479_; uint8_t v_isShared_480_; uint8_t v_isSharedCheck_484_; 
lean_dec(v_a_464_);
v_a_477_ = lean_ctor_get(v___x_467_, 0);
v_isSharedCheck_484_ = !lean_is_exclusive(v___x_467_);
if (v_isSharedCheck_484_ == 0)
{
v___x_479_ = v___x_467_;
v_isShared_480_ = v_isSharedCheck_484_;
goto v_resetjp_478_;
}
else
{
lean_inc(v_a_477_);
lean_dec(v___x_467_);
v___x_479_ = lean_box(0);
v_isShared_480_ = v_isSharedCheck_484_;
goto v_resetjp_478_;
}
v_resetjp_478_:
{
lean_object* v___x_482_; 
if (v_isShared_480_ == 0)
{
v___x_482_ = v___x_479_;
goto v_reusejp_481_;
}
else
{
lean_object* v_reuseFailAlloc_483_; 
v_reuseFailAlloc_483_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_483_, 0, v_a_477_);
v___x_482_ = v_reuseFailAlloc_483_;
goto v_reusejp_481_;
}
v_reusejp_481_:
{
return v___x_482_;
}
}
}
}
else
{
lean_dec_ref(v_x_451_);
lean_dec_ref(v_post_448_);
lean_dec_ref(v_pre_447_);
return v___x_463_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0___lam__1(lean_object* v___x_485_, lean_object* v_pre_486_, lean_object* v_e_487_, lean_object* v_post_488_, lean_object* v___y_489_, lean_object* v___y_490_, lean_object* v___y_491_){
_start:
{
lean_object* v___x_493_; 
v___x_493_ = l_Lean_Core_checkSystem(v___x_485_, v___y_490_, v___y_491_);
if (lean_obj_tag(v___x_493_) == 0)
{
lean_object* v___x_494_; 
lean_dec_ref_known(v___x_493_, 1);
lean_inc_ref(v_pre_486_);
lean_inc(v___y_491_);
lean_inc_ref(v___y_490_);
lean_inc_ref(v_e_487_);
v___x_494_ = lean_apply_4(v_pre_486_, v_e_487_, v___y_490_, v___y_491_, lean_box(0));
if (lean_obj_tag(v___x_494_) == 0)
{
lean_object* v_a_495_; lean_object* v___x_497_; uint8_t v_isShared_498_; uint8_t v_isSharedCheck_612_; 
v_a_495_ = lean_ctor_get(v___x_494_, 0);
v_isSharedCheck_612_ = !lean_is_exclusive(v___x_494_);
if (v_isSharedCheck_612_ == 0)
{
v___x_497_ = v___x_494_;
v_isShared_498_ = v_isSharedCheck_612_;
goto v_resetjp_496_;
}
else
{
lean_inc(v_a_495_);
lean_dec(v___x_494_);
v___x_497_ = lean_box(0);
v_isShared_498_ = v_isSharedCheck_612_;
goto v_resetjp_496_;
}
v_resetjp_496_:
{
switch(lean_obj_tag(v_a_495_))
{
case 0:
{
lean_object* v_e_499_; lean_object* v___x_501_; 
lean_dec_ref(v_post_488_);
lean_dec_ref(v_e_487_);
lean_dec_ref(v_pre_486_);
v_e_499_ = lean_ctor_get(v_a_495_, 0);
lean_inc_ref(v_e_499_);
lean_dec_ref_known(v_a_495_, 1);
if (v_isShared_498_ == 0)
{
lean_ctor_set(v___x_497_, 0, v_e_499_);
v___x_501_ = v___x_497_;
goto v_reusejp_500_;
}
else
{
lean_object* v_reuseFailAlloc_502_; 
v_reuseFailAlloc_502_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_502_, 0, v_e_499_);
v___x_501_ = v_reuseFailAlloc_502_;
goto v_reusejp_500_;
}
v_reusejp_500_:
{
return v___x_501_;
}
}
case 1:
{
lean_object* v_e_503_; lean_object* v___x_504_; 
lean_del_object(v___x_497_);
lean_dec_ref(v_e_487_);
v_e_503_ = lean_ctor_get(v_a_495_, 0);
lean_inc_ref(v_e_503_);
lean_dec_ref_known(v_a_495_, 1);
lean_inc_ref(v_post_488_);
lean_inc_ref(v_pre_486_);
v___x_504_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0(v_pre_486_, v_post_488_, v_e_503_, v___y_489_, v___y_490_, v___y_491_);
if (lean_obj_tag(v___x_504_) == 0)
{
lean_object* v_a_505_; lean_object* v___x_506_; 
v_a_505_ = lean_ctor_get(v___x_504_, 0);
lean_inc(v_a_505_);
lean_dec_ref_known(v___x_504_, 1);
v___x_506_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__3(v_pre_486_, v_post_488_, v_a_505_, v___y_489_, v___y_490_, v___y_491_);
return v___x_506_;
}
else
{
lean_dec_ref(v_post_488_);
lean_dec_ref(v_pre_486_);
return v___x_504_;
}
}
default: 
{
lean_object* v_e_x3f_507_; lean_object* v___y_509_; 
lean_del_object(v___x_497_);
v_e_x3f_507_ = lean_ctor_get(v_a_495_, 0);
lean_inc(v_e_x3f_507_);
lean_dec_ref_known(v_a_495_, 1);
if (lean_obj_tag(v_e_x3f_507_) == 0)
{
v___y_509_ = v_e_487_;
goto v___jp_508_;
}
else
{
lean_object* v_val_611_; 
lean_dec_ref(v_e_487_);
v_val_611_ = lean_ctor_get(v_e_x3f_507_, 0);
lean_inc(v_val_611_);
lean_dec_ref_known(v_e_x3f_507_, 1);
v___y_509_ = v_val_611_;
goto v___jp_508_;
}
v___jp_508_:
{
switch(lean_obj_tag(v___y_509_))
{
case 7:
{
lean_object* v_binderName_510_; lean_object* v_binderType_511_; lean_object* v_body_512_; uint8_t v_binderInfo_513_; lean_object* v___x_514_; 
v_binderName_510_ = lean_ctor_get(v___y_509_, 0);
v_binderType_511_ = lean_ctor_get(v___y_509_, 1);
v_body_512_ = lean_ctor_get(v___y_509_, 2);
v_binderInfo_513_ = lean_ctor_get_uint8(v___y_509_, sizeof(void*)*3 + 8);
lean_inc_ref(v_binderType_511_);
lean_inc_ref(v_post_488_);
lean_inc_ref(v_pre_486_);
v___x_514_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0(v_pre_486_, v_post_488_, v_binderType_511_, v___y_489_, v___y_490_, v___y_491_);
if (lean_obj_tag(v___x_514_) == 0)
{
lean_object* v_a_515_; lean_object* v___x_516_; 
v_a_515_ = lean_ctor_get(v___x_514_, 0);
lean_inc(v_a_515_);
lean_dec_ref_known(v___x_514_, 1);
lean_inc_ref(v_body_512_);
lean_inc_ref(v_post_488_);
lean_inc_ref(v_pre_486_);
v___x_516_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0(v_pre_486_, v_post_488_, v_body_512_, v___y_489_, v___y_490_, v___y_491_);
if (lean_obj_tag(v___x_516_) == 0)
{
lean_object* v_a_517_; size_t v___x_518_; size_t v___x_519_; uint8_t v___x_520_; 
v_a_517_ = lean_ctor_get(v___x_516_, 0);
lean_inc(v_a_517_);
lean_dec_ref_known(v___x_516_, 1);
v___x_518_ = lean_ptr_addr(v_binderType_511_);
v___x_519_ = lean_ptr_addr(v_a_515_);
v___x_520_ = lean_usize_dec_eq(v___x_518_, v___x_519_);
if (v___x_520_ == 0)
{
lean_object* v___x_521_; lean_object* v___x_522_; 
lean_inc(v_binderName_510_);
lean_dec_ref_known(v___y_509_, 3);
v___x_521_ = l_Lean_Expr_forallE___override(v_binderName_510_, v_a_515_, v_a_517_, v_binderInfo_513_);
v___x_522_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__3(v_pre_486_, v_post_488_, v___x_521_, v___y_489_, v___y_490_, v___y_491_);
return v___x_522_;
}
else
{
size_t v___x_523_; size_t v___x_524_; uint8_t v___x_525_; 
v___x_523_ = lean_ptr_addr(v_body_512_);
v___x_524_ = lean_ptr_addr(v_a_517_);
v___x_525_ = lean_usize_dec_eq(v___x_523_, v___x_524_);
if (v___x_525_ == 0)
{
lean_object* v___x_526_; lean_object* v___x_527_; 
lean_inc(v_binderName_510_);
lean_dec_ref_known(v___y_509_, 3);
v___x_526_ = l_Lean_Expr_forallE___override(v_binderName_510_, v_a_515_, v_a_517_, v_binderInfo_513_);
v___x_527_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__3(v_pre_486_, v_post_488_, v___x_526_, v___y_489_, v___y_490_, v___y_491_);
return v___x_527_;
}
else
{
uint8_t v___x_528_; 
v___x_528_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_513_, v_binderInfo_513_);
if (v___x_528_ == 0)
{
lean_object* v___x_529_; lean_object* v___x_530_; 
lean_inc(v_binderName_510_);
lean_dec_ref_known(v___y_509_, 3);
v___x_529_ = l_Lean_Expr_forallE___override(v_binderName_510_, v_a_515_, v_a_517_, v_binderInfo_513_);
v___x_530_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__3(v_pre_486_, v_post_488_, v___x_529_, v___y_489_, v___y_490_, v___y_491_);
return v___x_530_;
}
else
{
lean_object* v___x_531_; 
lean_dec(v_a_517_);
lean_dec(v_a_515_);
v___x_531_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__3(v_pre_486_, v_post_488_, v___y_509_, v___y_489_, v___y_490_, v___y_491_);
return v___x_531_;
}
}
}
}
else
{
lean_dec(v_a_515_);
lean_dec_ref_known(v___y_509_, 3);
lean_dec_ref(v_post_488_);
lean_dec_ref(v_pre_486_);
return v___x_516_;
}
}
else
{
lean_dec_ref_known(v___y_509_, 3);
lean_dec_ref(v_post_488_);
lean_dec_ref(v_pre_486_);
return v___x_514_;
}
}
case 6:
{
lean_object* v_binderName_532_; lean_object* v_binderType_533_; lean_object* v_body_534_; uint8_t v_binderInfo_535_; lean_object* v___x_536_; 
v_binderName_532_ = lean_ctor_get(v___y_509_, 0);
v_binderType_533_ = lean_ctor_get(v___y_509_, 1);
v_body_534_ = lean_ctor_get(v___y_509_, 2);
v_binderInfo_535_ = lean_ctor_get_uint8(v___y_509_, sizeof(void*)*3 + 8);
lean_inc_ref(v_binderType_533_);
lean_inc_ref(v_post_488_);
lean_inc_ref(v_pre_486_);
v___x_536_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0(v_pre_486_, v_post_488_, v_binderType_533_, v___y_489_, v___y_490_, v___y_491_);
if (lean_obj_tag(v___x_536_) == 0)
{
lean_object* v_a_537_; lean_object* v___x_538_; 
v_a_537_ = lean_ctor_get(v___x_536_, 0);
lean_inc(v_a_537_);
lean_dec_ref_known(v___x_536_, 1);
lean_inc_ref(v_body_534_);
lean_inc_ref(v_post_488_);
lean_inc_ref(v_pre_486_);
v___x_538_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0(v_pre_486_, v_post_488_, v_body_534_, v___y_489_, v___y_490_, v___y_491_);
if (lean_obj_tag(v___x_538_) == 0)
{
lean_object* v_a_539_; size_t v___x_540_; size_t v___x_541_; uint8_t v___x_542_; 
v_a_539_ = lean_ctor_get(v___x_538_, 0);
lean_inc(v_a_539_);
lean_dec_ref_known(v___x_538_, 1);
v___x_540_ = lean_ptr_addr(v_binderType_533_);
v___x_541_ = lean_ptr_addr(v_a_537_);
v___x_542_ = lean_usize_dec_eq(v___x_540_, v___x_541_);
if (v___x_542_ == 0)
{
lean_object* v___x_543_; lean_object* v___x_544_; 
lean_inc(v_binderName_532_);
lean_dec_ref_known(v___y_509_, 3);
v___x_543_ = l_Lean_Expr_lam___override(v_binderName_532_, v_a_537_, v_a_539_, v_binderInfo_535_);
v___x_544_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__3(v_pre_486_, v_post_488_, v___x_543_, v___y_489_, v___y_490_, v___y_491_);
return v___x_544_;
}
else
{
size_t v___x_545_; size_t v___x_546_; uint8_t v___x_547_; 
v___x_545_ = lean_ptr_addr(v_body_534_);
v___x_546_ = lean_ptr_addr(v_a_539_);
v___x_547_ = lean_usize_dec_eq(v___x_545_, v___x_546_);
if (v___x_547_ == 0)
{
lean_object* v___x_548_; lean_object* v___x_549_; 
lean_inc(v_binderName_532_);
lean_dec_ref_known(v___y_509_, 3);
v___x_548_ = l_Lean_Expr_lam___override(v_binderName_532_, v_a_537_, v_a_539_, v_binderInfo_535_);
v___x_549_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__3(v_pre_486_, v_post_488_, v___x_548_, v___y_489_, v___y_490_, v___y_491_);
return v___x_549_;
}
else
{
uint8_t v___x_550_; 
v___x_550_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_535_, v_binderInfo_535_);
if (v___x_550_ == 0)
{
lean_object* v___x_551_; lean_object* v___x_552_; 
lean_inc(v_binderName_532_);
lean_dec_ref_known(v___y_509_, 3);
v___x_551_ = l_Lean_Expr_lam___override(v_binderName_532_, v_a_537_, v_a_539_, v_binderInfo_535_);
v___x_552_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__3(v_pre_486_, v_post_488_, v___x_551_, v___y_489_, v___y_490_, v___y_491_);
return v___x_552_;
}
else
{
lean_object* v___x_553_; 
lean_dec(v_a_539_);
lean_dec(v_a_537_);
v___x_553_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__3(v_pre_486_, v_post_488_, v___y_509_, v___y_489_, v___y_490_, v___y_491_);
return v___x_553_;
}
}
}
}
else
{
lean_dec(v_a_537_);
lean_dec_ref_known(v___y_509_, 3);
lean_dec_ref(v_post_488_);
lean_dec_ref(v_pre_486_);
return v___x_538_;
}
}
else
{
lean_dec_ref_known(v___y_509_, 3);
lean_dec_ref(v_post_488_);
lean_dec_ref(v_pre_486_);
return v___x_536_;
}
}
case 8:
{
lean_object* v_declName_554_; lean_object* v_type_555_; lean_object* v_value_556_; lean_object* v_body_557_; uint8_t v_nondep_558_; lean_object* v___x_559_; 
v_declName_554_ = lean_ctor_get(v___y_509_, 0);
v_type_555_ = lean_ctor_get(v___y_509_, 1);
v_value_556_ = lean_ctor_get(v___y_509_, 2);
v_body_557_ = lean_ctor_get(v___y_509_, 3);
v_nondep_558_ = lean_ctor_get_uint8(v___y_509_, sizeof(void*)*4 + 8);
lean_inc_ref(v_type_555_);
lean_inc_ref(v_post_488_);
lean_inc_ref(v_pre_486_);
v___x_559_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0(v_pre_486_, v_post_488_, v_type_555_, v___y_489_, v___y_490_, v___y_491_);
if (lean_obj_tag(v___x_559_) == 0)
{
lean_object* v_a_560_; lean_object* v___x_561_; 
v_a_560_ = lean_ctor_get(v___x_559_, 0);
lean_inc(v_a_560_);
lean_dec_ref_known(v___x_559_, 1);
lean_inc_ref(v_value_556_);
lean_inc_ref(v_post_488_);
lean_inc_ref(v_pre_486_);
v___x_561_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0(v_pre_486_, v_post_488_, v_value_556_, v___y_489_, v___y_490_, v___y_491_);
if (lean_obj_tag(v___x_561_) == 0)
{
lean_object* v_a_562_; lean_object* v___x_563_; 
v_a_562_ = lean_ctor_get(v___x_561_, 0);
lean_inc(v_a_562_);
lean_dec_ref_known(v___x_561_, 1);
lean_inc_ref(v_body_557_);
lean_inc_ref(v_post_488_);
lean_inc_ref(v_pre_486_);
v___x_563_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0(v_pre_486_, v_post_488_, v_body_557_, v___y_489_, v___y_490_, v___y_491_);
if (lean_obj_tag(v___x_563_) == 0)
{
lean_object* v_a_564_; size_t v___x_565_; size_t v___x_566_; uint8_t v___x_567_; 
v_a_564_ = lean_ctor_get(v___x_563_, 0);
lean_inc(v_a_564_);
lean_dec_ref_known(v___x_563_, 1);
v___x_565_ = lean_ptr_addr(v_type_555_);
v___x_566_ = lean_ptr_addr(v_a_560_);
v___x_567_ = lean_usize_dec_eq(v___x_565_, v___x_566_);
if (v___x_567_ == 0)
{
lean_object* v___x_568_; lean_object* v___x_569_; 
lean_inc(v_declName_554_);
lean_dec_ref_known(v___y_509_, 4);
v___x_568_ = l_Lean_Expr_letE___override(v_declName_554_, v_a_560_, v_a_562_, v_a_564_, v_nondep_558_);
v___x_569_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__3(v_pre_486_, v_post_488_, v___x_568_, v___y_489_, v___y_490_, v___y_491_);
return v___x_569_;
}
else
{
size_t v___x_570_; size_t v___x_571_; uint8_t v___x_572_; 
v___x_570_ = lean_ptr_addr(v_value_556_);
v___x_571_ = lean_ptr_addr(v_a_562_);
v___x_572_ = lean_usize_dec_eq(v___x_570_, v___x_571_);
if (v___x_572_ == 0)
{
lean_object* v___x_573_; lean_object* v___x_574_; 
lean_inc(v_declName_554_);
lean_dec_ref_known(v___y_509_, 4);
v___x_573_ = l_Lean_Expr_letE___override(v_declName_554_, v_a_560_, v_a_562_, v_a_564_, v_nondep_558_);
v___x_574_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__3(v_pre_486_, v_post_488_, v___x_573_, v___y_489_, v___y_490_, v___y_491_);
return v___x_574_;
}
else
{
size_t v___x_575_; size_t v___x_576_; uint8_t v___x_577_; 
v___x_575_ = lean_ptr_addr(v_body_557_);
v___x_576_ = lean_ptr_addr(v_a_564_);
v___x_577_ = lean_usize_dec_eq(v___x_575_, v___x_576_);
if (v___x_577_ == 0)
{
lean_object* v___x_578_; lean_object* v___x_579_; 
lean_inc(v_declName_554_);
lean_dec_ref_known(v___y_509_, 4);
v___x_578_ = l_Lean_Expr_letE___override(v_declName_554_, v_a_560_, v_a_562_, v_a_564_, v_nondep_558_);
v___x_579_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__3(v_pre_486_, v_post_488_, v___x_578_, v___y_489_, v___y_490_, v___y_491_);
return v___x_579_;
}
else
{
lean_object* v___x_580_; 
lean_dec(v_a_564_);
lean_dec(v_a_562_);
lean_dec(v_a_560_);
v___x_580_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__3(v_pre_486_, v_post_488_, v___y_509_, v___y_489_, v___y_490_, v___y_491_);
return v___x_580_;
}
}
}
}
else
{
lean_dec(v_a_562_);
lean_dec(v_a_560_);
lean_dec_ref_known(v___y_509_, 4);
lean_dec_ref(v_post_488_);
lean_dec_ref(v_pre_486_);
return v___x_563_;
}
}
else
{
lean_dec(v_a_560_);
lean_dec_ref_known(v___y_509_, 4);
lean_dec_ref(v_post_488_);
lean_dec_ref(v_pre_486_);
return v___x_561_;
}
}
else
{
lean_dec_ref_known(v___y_509_, 4);
lean_dec_ref(v_post_488_);
lean_dec_ref(v_pre_486_);
return v___x_559_;
}
}
case 5:
{
lean_object* v_dummy_581_; lean_object* v_nargs_582_; lean_object* v___x_583_; lean_object* v___x_584_; lean_object* v___x_585_; lean_object* v___x_586_; 
v_dummy_581_ = lean_obj_once(&l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0___lam__1___closed__0, &l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0___lam__1___closed__0_once, _init_l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0___lam__1___closed__0);
v_nargs_582_ = l_Lean_Expr_getAppNumArgs(v___y_509_);
lean_inc(v_nargs_582_);
v___x_583_ = lean_mk_array(v_nargs_582_, v_dummy_581_);
v___x_584_ = lean_unsigned_to_nat(1u);
v___x_585_ = lean_nat_sub(v_nargs_582_, v___x_584_);
lean_dec(v_nargs_582_);
lean_inc_ref(v___y_509_);
lean_inc_ref(v_post_488_);
lean_inc_ref(v_pre_486_);
v___x_586_ = l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__4(v_pre_486_, v_post_488_, v___y_509_, v___y_509_, v___x_583_, v___x_585_, v___y_489_, v___y_490_, v___y_491_);
lean_dec_ref_known(v___y_509_, 2);
if (lean_obj_tag(v___x_586_) == 0)
{
lean_object* v_a_587_; lean_object* v___x_588_; 
v_a_587_ = lean_ctor_get(v___x_586_, 0);
lean_inc(v_a_587_);
lean_dec_ref_known(v___x_586_, 1);
v___x_588_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__3(v_pre_486_, v_post_488_, v_a_587_, v___y_489_, v___y_490_, v___y_491_);
return v___x_588_;
}
else
{
lean_dec_ref(v_post_488_);
lean_dec_ref(v_pre_486_);
return v___x_586_;
}
}
case 10:
{
lean_object* v_data_589_; lean_object* v_expr_590_; lean_object* v___x_591_; 
v_data_589_ = lean_ctor_get(v___y_509_, 0);
v_expr_590_ = lean_ctor_get(v___y_509_, 1);
lean_inc_ref(v_expr_590_);
lean_inc_ref(v_post_488_);
lean_inc_ref(v_pre_486_);
v___x_591_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0(v_pre_486_, v_post_488_, v_expr_590_, v___y_489_, v___y_490_, v___y_491_);
if (lean_obj_tag(v___x_591_) == 0)
{
lean_object* v_a_592_; size_t v___x_593_; size_t v___x_594_; uint8_t v___x_595_; 
v_a_592_ = lean_ctor_get(v___x_591_, 0);
lean_inc(v_a_592_);
lean_dec_ref_known(v___x_591_, 1);
v___x_593_ = lean_ptr_addr(v_expr_590_);
v___x_594_ = lean_ptr_addr(v_a_592_);
v___x_595_ = lean_usize_dec_eq(v___x_593_, v___x_594_);
if (v___x_595_ == 0)
{
lean_object* v___x_596_; lean_object* v___x_597_; 
lean_inc(v_data_589_);
lean_dec_ref_known(v___y_509_, 2);
v___x_596_ = l_Lean_Expr_mdata___override(v_data_589_, v_a_592_);
v___x_597_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__3(v_pre_486_, v_post_488_, v___x_596_, v___y_489_, v___y_490_, v___y_491_);
return v___x_597_;
}
else
{
lean_object* v___x_598_; 
lean_dec(v_a_592_);
v___x_598_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__3(v_pre_486_, v_post_488_, v___y_509_, v___y_489_, v___y_490_, v___y_491_);
return v___x_598_;
}
}
else
{
lean_dec_ref_known(v___y_509_, 2);
lean_dec_ref(v_post_488_);
lean_dec_ref(v_pre_486_);
return v___x_591_;
}
}
case 11:
{
lean_object* v_typeName_599_; lean_object* v_idx_600_; lean_object* v_struct_601_; lean_object* v___x_602_; 
v_typeName_599_ = lean_ctor_get(v___y_509_, 0);
v_idx_600_ = lean_ctor_get(v___y_509_, 1);
v_struct_601_ = lean_ctor_get(v___y_509_, 2);
lean_inc_ref(v_struct_601_);
lean_inc_ref(v_post_488_);
lean_inc_ref(v_pre_486_);
v___x_602_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0(v_pre_486_, v_post_488_, v_struct_601_, v___y_489_, v___y_490_, v___y_491_);
if (lean_obj_tag(v___x_602_) == 0)
{
lean_object* v_a_603_; size_t v___x_604_; size_t v___x_605_; uint8_t v___x_606_; 
v_a_603_ = lean_ctor_get(v___x_602_, 0);
lean_inc(v_a_603_);
lean_dec_ref_known(v___x_602_, 1);
v___x_604_ = lean_ptr_addr(v_struct_601_);
v___x_605_ = lean_ptr_addr(v_a_603_);
v___x_606_ = lean_usize_dec_eq(v___x_604_, v___x_605_);
if (v___x_606_ == 0)
{
lean_object* v___x_607_; lean_object* v___x_608_; 
lean_inc(v_idx_600_);
lean_inc(v_typeName_599_);
lean_dec_ref_known(v___y_509_, 3);
v___x_607_ = l_Lean_Expr_proj___override(v_typeName_599_, v_idx_600_, v_a_603_);
v___x_608_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__3(v_pre_486_, v_post_488_, v___x_607_, v___y_489_, v___y_490_, v___y_491_);
return v___x_608_;
}
else
{
lean_object* v___x_609_; 
lean_dec(v_a_603_);
v___x_609_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__3(v_pre_486_, v_post_488_, v___y_509_, v___y_489_, v___y_490_, v___y_491_);
return v___x_609_;
}
}
else
{
lean_dec_ref_known(v___y_509_, 3);
lean_dec_ref(v_post_488_);
lean_dec_ref(v_pre_486_);
return v___x_602_;
}
}
default: 
{
lean_object* v___x_610_; 
v___x_610_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__3(v_pre_486_, v_post_488_, v___y_509_, v___y_489_, v___y_490_, v___y_491_);
return v___x_610_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_613_; lean_object* v___x_615_; uint8_t v_isShared_616_; uint8_t v_isSharedCheck_620_; 
lean_dec_ref(v_post_488_);
lean_dec_ref(v_e_487_);
lean_dec_ref(v_pre_486_);
v_a_613_ = lean_ctor_get(v___x_494_, 0);
v_isSharedCheck_620_ = !lean_is_exclusive(v___x_494_);
if (v_isSharedCheck_620_ == 0)
{
v___x_615_ = v___x_494_;
v_isShared_616_ = v_isSharedCheck_620_;
goto v_resetjp_614_;
}
else
{
lean_inc(v_a_613_);
lean_dec(v___x_494_);
v___x_615_ = lean_box(0);
v_isShared_616_ = v_isSharedCheck_620_;
goto v_resetjp_614_;
}
v_resetjp_614_:
{
lean_object* v___x_618_; 
if (v_isShared_616_ == 0)
{
v___x_618_ = v___x_615_;
goto v_reusejp_617_;
}
else
{
lean_object* v_reuseFailAlloc_619_; 
v_reuseFailAlloc_619_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_619_, 0, v_a_613_);
v___x_618_ = v_reuseFailAlloc_619_;
goto v_reusejp_617_;
}
v_reusejp_617_:
{
return v___x_618_;
}
}
}
}
else
{
lean_object* v_a_621_; lean_object* v___x_623_; uint8_t v_isShared_624_; uint8_t v_isSharedCheck_628_; 
lean_dec_ref(v_post_488_);
lean_dec_ref(v_e_487_);
lean_dec_ref(v_pre_486_);
v_a_621_ = lean_ctor_get(v___x_493_, 0);
v_isSharedCheck_628_ = !lean_is_exclusive(v___x_493_);
if (v_isSharedCheck_628_ == 0)
{
v___x_623_ = v___x_493_;
v_isShared_624_ = v_isSharedCheck_628_;
goto v_resetjp_622_;
}
else
{
lean_inc(v_a_621_);
lean_dec(v___x_493_);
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
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0___lam__1___boxed(lean_object* v___x_629_, lean_object* v_pre_630_, lean_object* v_e_631_, lean_object* v_post_632_, lean_object* v___y_633_, lean_object* v___y_634_, lean_object* v___y_635_, lean_object* v___y_636_){
_start:
{
lean_object* v_res_637_; 
v_res_637_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0___lam__1(v___x_629_, v_pre_630_, v_e_631_, v_post_632_, v___y_633_, v___y_634_, v___y_635_);
lean_dec(v___y_635_);
lean_dec_ref(v___y_634_);
lean_dec(v___y_633_);
return v_res_637_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0(lean_object* v_pre_638_, lean_object* v_post_639_, lean_object* v_e_640_, lean_object* v_a_641_, lean_object* v___y_642_, lean_object* v___y_643_){
_start:
{
lean_object* v___x_645_; lean_object* v___x_646_; 
lean_inc(v_a_641_);
v___x_645_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_645_, 0, lean_box(0));
lean_closure_set(v___x_645_, 1, lean_box(0));
lean_closure_set(v___x_645_, 2, v_a_641_);
v___x_646_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0___lam__0(lean_box(0), v___x_645_, v___y_642_, v___y_643_);
if (lean_obj_tag(v___x_646_) == 0)
{
lean_object* v_a_647_; lean_object* v___x_649_; uint8_t v_isShared_650_; uint8_t v_isSharedCheck_678_; 
v_a_647_ = lean_ctor_get(v___x_646_, 0);
v_isSharedCheck_678_ = !lean_is_exclusive(v___x_646_);
if (v_isSharedCheck_678_ == 0)
{
v___x_649_ = v___x_646_;
v_isShared_650_ = v_isSharedCheck_678_;
goto v_resetjp_648_;
}
else
{
lean_inc(v_a_647_);
lean_dec(v___x_646_);
v___x_649_ = lean_box(0);
v_isShared_650_ = v_isSharedCheck_678_;
goto v_resetjp_648_;
}
v_resetjp_648_:
{
lean_object* v___x_651_; 
v___x_651_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__1___redArg(v_a_647_, v_e_640_);
lean_dec(v_a_647_);
if (lean_obj_tag(v___x_651_) == 0)
{
lean_object* v___x_652_; lean_object* v___f_653_; lean_object* v___x_654_; 
lean_del_object(v___x_649_);
v___x_652_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0___closed__0));
lean_inc_ref(v_e_640_);
v___f_653_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0___lam__1___boxed), 8, 4);
lean_closure_set(v___f_653_, 0, v___x_652_);
lean_closure_set(v___f_653_, 1, v_pre_638_);
lean_closure_set(v___f_653_, 2, v_e_640_);
lean_closure_set(v___f_653_, 3, v_post_639_);
v___x_654_ = l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5___redArg(v___f_653_, v_a_641_, v___y_642_, v___y_643_);
if (lean_obj_tag(v___x_654_) == 0)
{
lean_object* v_a_655_; lean_object* v___f_656_; lean_object* v___x_657_; 
v_a_655_ = lean_ctor_get(v___x_654_, 0);
lean_inc_n(v_a_655_, 2);
lean_dec_ref_known(v___x_654_, 1);
lean_inc(v_a_641_);
v___f_656_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0___lam__2___boxed), 4, 3);
lean_closure_set(v___f_656_, 0, v_a_641_);
lean_closure_set(v___f_656_, 1, v_e_640_);
lean_closure_set(v___f_656_, 2, v_a_655_);
v___x_657_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0___lam__0(lean_box(0), v___f_656_, v___y_642_, v___y_643_);
if (lean_obj_tag(v___x_657_) == 0)
{
lean_object* v___x_659_; uint8_t v_isShared_660_; uint8_t v_isSharedCheck_664_; 
v_isSharedCheck_664_ = !lean_is_exclusive(v___x_657_);
if (v_isSharedCheck_664_ == 0)
{
lean_object* v_unused_665_; 
v_unused_665_ = lean_ctor_get(v___x_657_, 0);
lean_dec(v_unused_665_);
v___x_659_ = v___x_657_;
v_isShared_660_ = v_isSharedCheck_664_;
goto v_resetjp_658_;
}
else
{
lean_dec(v___x_657_);
v___x_659_ = lean_box(0);
v_isShared_660_ = v_isSharedCheck_664_;
goto v_resetjp_658_;
}
v_resetjp_658_:
{
lean_object* v___x_662_; 
if (v_isShared_660_ == 0)
{
lean_ctor_set(v___x_659_, 0, v_a_655_);
v___x_662_ = v___x_659_;
goto v_reusejp_661_;
}
else
{
lean_object* v_reuseFailAlloc_663_; 
v_reuseFailAlloc_663_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_663_, 0, v_a_655_);
v___x_662_ = v_reuseFailAlloc_663_;
goto v_reusejp_661_;
}
v_reusejp_661_:
{
return v___x_662_;
}
}
}
else
{
lean_object* v_a_666_; lean_object* v___x_668_; uint8_t v_isShared_669_; uint8_t v_isSharedCheck_673_; 
lean_dec(v_a_655_);
v_a_666_ = lean_ctor_get(v___x_657_, 0);
v_isSharedCheck_673_ = !lean_is_exclusive(v___x_657_);
if (v_isSharedCheck_673_ == 0)
{
v___x_668_ = v___x_657_;
v_isShared_669_ = v_isSharedCheck_673_;
goto v_resetjp_667_;
}
else
{
lean_inc(v_a_666_);
lean_dec(v___x_657_);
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
}
else
{
lean_dec_ref(v_e_640_);
return v___x_654_;
}
}
else
{
lean_object* v_val_674_; lean_object* v___x_676_; 
lean_dec_ref(v_e_640_);
lean_dec_ref(v_post_639_);
lean_dec_ref(v_pre_638_);
v_val_674_ = lean_ctor_get(v___x_651_, 0);
lean_inc(v_val_674_);
lean_dec_ref_known(v___x_651_, 1);
if (v_isShared_650_ == 0)
{
lean_ctor_set(v___x_649_, 0, v_val_674_);
v___x_676_ = v___x_649_;
goto v_reusejp_675_;
}
else
{
lean_object* v_reuseFailAlloc_677_; 
v_reuseFailAlloc_677_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_677_, 0, v_val_674_);
v___x_676_ = v_reuseFailAlloc_677_;
goto v_reusejp_675_;
}
v_reusejp_675_:
{
return v___x_676_;
}
}
}
}
else
{
lean_object* v_a_679_; lean_object* v___x_681_; uint8_t v_isShared_682_; uint8_t v_isSharedCheck_686_; 
lean_dec_ref(v_e_640_);
lean_dec_ref(v_post_639_);
lean_dec_ref(v_pre_638_);
v_a_679_ = lean_ctor_get(v___x_646_, 0);
v_isSharedCheck_686_ = !lean_is_exclusive(v___x_646_);
if (v_isSharedCheck_686_ == 0)
{
v___x_681_ = v___x_646_;
v_isShared_682_ = v_isSharedCheck_686_;
goto v_resetjp_680_;
}
else
{
lean_inc(v_a_679_);
lean_dec(v___x_646_);
v___x_681_ = lean_box(0);
v_isShared_682_ = v_isSharedCheck_686_;
goto v_resetjp_680_;
}
v_resetjp_680_:
{
lean_object* v___x_684_; 
if (v_isShared_682_ == 0)
{
v___x_684_ = v___x_681_;
goto v_reusejp_683_;
}
else
{
lean_object* v_reuseFailAlloc_685_; 
v_reuseFailAlloc_685_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_685_, 0, v_a_679_);
v___x_684_ = v_reuseFailAlloc_685_;
goto v_reusejp_683_;
}
v_reusejp_683_:
{
return v___x_684_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__3(lean_object* v_pre_687_, lean_object* v_post_688_, lean_object* v_e_689_, lean_object* v_a_690_, lean_object* v___y_691_, lean_object* v___y_692_){
_start:
{
lean_object* v___x_694_; 
lean_inc_ref(v_post_688_);
lean_inc(v___y_692_);
lean_inc_ref(v___y_691_);
lean_inc_ref(v_e_689_);
v___x_694_ = lean_apply_4(v_post_688_, v_e_689_, v___y_691_, v___y_692_, lean_box(0));
if (lean_obj_tag(v___x_694_) == 0)
{
lean_object* v_a_695_; lean_object* v___x_697_; uint8_t v_isShared_698_; uint8_t v_isSharedCheck_713_; 
v_a_695_ = lean_ctor_get(v___x_694_, 0);
v_isSharedCheck_713_ = !lean_is_exclusive(v___x_694_);
if (v_isSharedCheck_713_ == 0)
{
v___x_697_ = v___x_694_;
v_isShared_698_ = v_isSharedCheck_713_;
goto v_resetjp_696_;
}
else
{
lean_inc(v_a_695_);
lean_dec(v___x_694_);
v___x_697_ = lean_box(0);
v_isShared_698_ = v_isSharedCheck_713_;
goto v_resetjp_696_;
}
v_resetjp_696_:
{
switch(lean_obj_tag(v_a_695_))
{
case 0:
{
lean_object* v_e_699_; lean_object* v___x_701_; 
lean_dec_ref(v_e_689_);
lean_dec_ref(v_post_688_);
lean_dec_ref(v_pre_687_);
v_e_699_ = lean_ctor_get(v_a_695_, 0);
lean_inc_ref(v_e_699_);
lean_dec_ref_known(v_a_695_, 1);
if (v_isShared_698_ == 0)
{
lean_ctor_set(v___x_697_, 0, v_e_699_);
v___x_701_ = v___x_697_;
goto v_reusejp_700_;
}
else
{
lean_object* v_reuseFailAlloc_702_; 
v_reuseFailAlloc_702_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_702_, 0, v_e_699_);
v___x_701_ = v_reuseFailAlloc_702_;
goto v_reusejp_700_;
}
v_reusejp_700_:
{
return v___x_701_;
}
}
case 1:
{
lean_object* v_e_703_; lean_object* v___x_704_; 
lean_del_object(v___x_697_);
lean_dec_ref(v_e_689_);
v_e_703_ = lean_ctor_get(v_a_695_, 0);
lean_inc_ref(v_e_703_);
lean_dec_ref_known(v_a_695_, 1);
v___x_704_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0(v_pre_687_, v_post_688_, v_e_703_, v_a_690_, v___y_691_, v___y_692_);
return v___x_704_;
}
default: 
{
lean_object* v_e_x3f_705_; 
lean_dec_ref(v_post_688_);
lean_dec_ref(v_pre_687_);
v_e_x3f_705_ = lean_ctor_get(v_a_695_, 0);
lean_inc(v_e_x3f_705_);
lean_dec_ref_known(v_a_695_, 1);
if (lean_obj_tag(v_e_x3f_705_) == 0)
{
lean_object* v___x_707_; 
if (v_isShared_698_ == 0)
{
lean_ctor_set(v___x_697_, 0, v_e_689_);
v___x_707_ = v___x_697_;
goto v_reusejp_706_;
}
else
{
lean_object* v_reuseFailAlloc_708_; 
v_reuseFailAlloc_708_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_708_, 0, v_e_689_);
v___x_707_ = v_reuseFailAlloc_708_;
goto v_reusejp_706_;
}
v_reusejp_706_:
{
return v___x_707_;
}
}
else
{
lean_object* v_val_709_; lean_object* v___x_711_; 
lean_dec_ref(v_e_689_);
v_val_709_ = lean_ctor_get(v_e_x3f_705_, 0);
lean_inc(v_val_709_);
lean_dec_ref_known(v_e_x3f_705_, 1);
if (v_isShared_698_ == 0)
{
lean_ctor_set(v___x_697_, 0, v_val_709_);
v___x_711_ = v___x_697_;
goto v_reusejp_710_;
}
else
{
lean_object* v_reuseFailAlloc_712_; 
v_reuseFailAlloc_712_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_712_, 0, v_val_709_);
v___x_711_ = v_reuseFailAlloc_712_;
goto v_reusejp_710_;
}
v_reusejp_710_:
{
return v___x_711_;
}
}
}
}
}
}
else
{
lean_object* v_a_714_; lean_object* v___x_716_; uint8_t v_isShared_717_; uint8_t v_isSharedCheck_721_; 
lean_dec_ref(v_e_689_);
lean_dec_ref(v_post_688_);
lean_dec_ref(v_pre_687_);
v_a_714_ = lean_ctor_get(v___x_694_, 0);
v_isSharedCheck_721_ = !lean_is_exclusive(v___x_694_);
if (v_isSharedCheck_721_ == 0)
{
v___x_716_ = v___x_694_;
v_isShared_717_ = v_isSharedCheck_721_;
goto v_resetjp_715_;
}
else
{
lean_inc(v_a_714_);
lean_dec(v___x_694_);
v___x_716_ = lean_box(0);
v_isShared_717_ = v_isSharedCheck_721_;
goto v_resetjp_715_;
}
v_resetjp_715_:
{
lean_object* v___x_719_; 
if (v_isShared_717_ == 0)
{
v___x_719_ = v___x_716_;
goto v_reusejp_718_;
}
else
{
lean_object* v_reuseFailAlloc_720_; 
v_reuseFailAlloc_720_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_720_, 0, v_a_714_);
v___x_719_ = v_reuseFailAlloc_720_;
goto v_reusejp_718_;
}
v_reusejp_718_:
{
return v___x_719_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__3___boxed(lean_object* v_pre_722_, lean_object* v_post_723_, lean_object* v_e_724_, lean_object* v_a_725_, lean_object* v___y_726_, lean_object* v___y_727_, lean_object* v___y_728_){
_start:
{
lean_object* v_res_729_; 
v_res_729_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__3(v_pre_722_, v_post_723_, v_e_724_, v_a_725_, v___y_726_, v___y_727_);
lean_dec(v___y_727_);
lean_dec_ref(v___y_726_);
lean_dec(v_a_725_);
return v_res_729_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__2___boxed(lean_object* v_pre_730_, lean_object* v_post_731_, lean_object* v_sz_732_, lean_object* v_i_733_, lean_object* v_bs_734_, lean_object* v___y_735_, lean_object* v___y_736_, lean_object* v___y_737_, lean_object* v___y_738_){
_start:
{
size_t v_sz_boxed_739_; size_t v_i_boxed_740_; lean_object* v_res_741_; 
v_sz_boxed_739_ = lean_unbox_usize(v_sz_732_);
lean_dec(v_sz_732_);
v_i_boxed_740_ = lean_unbox_usize(v_i_733_);
lean_dec(v_i_733_);
v_res_741_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__2(v_pre_730_, v_post_731_, v_sz_boxed_739_, v_i_boxed_740_, v_bs_734_, v___y_735_, v___y_736_, v___y_737_);
lean_dec(v___y_737_);
lean_dec_ref(v___y_736_);
lean_dec(v___y_735_);
return v_res_741_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__4___boxed(lean_object* v_pre_742_, lean_object* v_post_743_, lean_object* v___y_744_, lean_object* v_x_745_, lean_object* v_x_746_, lean_object* v_x_747_, lean_object* v___y_748_, lean_object* v___y_749_, lean_object* v___y_750_, lean_object* v___y_751_){
_start:
{
lean_object* v_res_752_; 
v_res_752_ = l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__4(v_pre_742_, v_post_743_, v___y_744_, v_x_745_, v_x_746_, v_x_747_, v___y_748_, v___y_749_, v___y_750_);
lean_dec(v___y_750_);
lean_dec_ref(v___y_749_);
lean_dec(v___y_748_);
lean_dec_ref(v___y_744_);
return v_res_752_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0___boxed(lean_object* v_pre_753_, lean_object* v_post_754_, lean_object* v_e_755_, lean_object* v_a_756_, lean_object* v___y_757_, lean_object* v___y_758_, lean_object* v___y_759_){
_start:
{
lean_object* v_res_760_; 
v_res_760_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0(v_pre_753_, v_post_754_, v_e_755_, v_a_756_, v___y_757_, v___y_758_);
lean_dec(v___y_758_);
lean_dec_ref(v___y_757_);
lean_dec(v_a_756_);
return v_res_760_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0___lam__0(lean_object* v_00_u03b1_761_, lean_object* v_x_762_, lean_object* v___y_763_, lean_object* v___y_764_){
_start:
{
lean_object* v___x_766_; lean_object* v___x_767_; 
v___x_766_ = lean_apply_1(v_x_762_, lean_box(0));
v___x_767_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_767_, 0, v___x_766_);
return v___x_767_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0___lam__0___boxed(lean_object* v_00_u03b1_768_, lean_object* v_x_769_, lean_object* v___y_770_, lean_object* v___y_771_, lean_object* v___y_772_){
_start:
{
lean_object* v_res_773_; 
v_res_773_ = l_Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0___lam__0(v_00_u03b1_768_, v_x_769_, v___y_770_, v___y_771_);
lean_dec(v___y_771_);
lean_dec_ref(v___y_770_);
return v_res_773_;
}
}
static lean_object* _init_l_Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0___closed__0(void){
_start:
{
lean_object* v___x_774_; lean_object* v___x_775_; lean_object* v___x_776_; 
v___x_774_ = lean_box(0);
v___x_775_ = lean_unsigned_to_nat(16u);
v___x_776_ = lean_mk_array(v___x_775_, v___x_774_);
return v___x_776_;
}
}
static lean_object* _init_l_Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0___closed__1(void){
_start:
{
lean_object* v___x_777_; lean_object* v___x_778_; lean_object* v___x_779_; 
v___x_777_ = lean_obj_once(&l_Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0___closed__0, &l_Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0___closed__0_once, _init_l_Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0___closed__0);
v___x_778_ = lean_unsigned_to_nat(0u);
v___x_779_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_779_, 0, v___x_778_);
lean_ctor_set(v___x_779_, 1, v___x_777_);
return v___x_779_;
}
}
static lean_object* _init_l_Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0___closed__2(void){
_start:
{
lean_object* v___x_780_; lean_object* v___x_781_; 
v___x_780_ = lean_obj_once(&l_Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0___closed__1, &l_Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0___closed__1_once, _init_l_Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0___closed__1);
v___x_781_ = lean_alloc_closure((void*)(l_ST_Prim_mkRef___boxed), 4, 3);
lean_closure_set(v___x_781_, 0, lean_box(0));
lean_closure_set(v___x_781_, 1, lean_box(0));
lean_closure_set(v___x_781_, 2, v___x_780_);
return v___x_781_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0(lean_object* v_input_782_, lean_object* v_pre_783_, lean_object* v_post_784_, lean_object* v___y_785_, lean_object* v___y_786_){
_start:
{
lean_object* v___x_788_; lean_object* v___x_789_; lean_object* v_a_790_; lean_object* v___x_791_; 
v___x_788_ = lean_obj_once(&l_Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0___closed__2, &l_Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0___closed__2_once, _init_l_Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0___closed__2);
v___x_789_ = l_Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0___lam__0(lean_box(0), v___x_788_, v___y_785_, v___y_786_);
v_a_790_ = lean_ctor_get(v___x_789_, 0);
lean_inc(v_a_790_);
lean_dec_ref(v___x_789_);
v___x_791_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0(v_pre_783_, v_post_784_, v_input_782_, v_a_790_, v___y_785_, v___y_786_);
if (lean_obj_tag(v___x_791_) == 0)
{
lean_object* v_a_792_; lean_object* v___x_793_; lean_object* v___x_794_; lean_object* v___x_796_; uint8_t v_isShared_797_; uint8_t v_isSharedCheck_801_; 
v_a_792_ = lean_ctor_get(v___x_791_, 0);
lean_inc(v_a_792_);
lean_dec_ref_known(v___x_791_, 1);
v___x_793_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_793_, 0, lean_box(0));
lean_closure_set(v___x_793_, 1, lean_box(0));
lean_closure_set(v___x_793_, 2, v_a_790_);
v___x_794_ = l_Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0___lam__0(lean_box(0), v___x_793_, v___y_785_, v___y_786_);
v_isSharedCheck_801_ = !lean_is_exclusive(v___x_794_);
if (v_isSharedCheck_801_ == 0)
{
lean_object* v_unused_802_; 
v_unused_802_ = lean_ctor_get(v___x_794_, 0);
lean_dec(v_unused_802_);
v___x_796_ = v___x_794_;
v_isShared_797_ = v_isSharedCheck_801_;
goto v_resetjp_795_;
}
else
{
lean_dec(v___x_794_);
v___x_796_ = lean_box(0);
v_isShared_797_ = v_isSharedCheck_801_;
goto v_resetjp_795_;
}
v_resetjp_795_:
{
lean_object* v___x_799_; 
if (v_isShared_797_ == 0)
{
lean_ctor_set(v___x_796_, 0, v_a_792_);
v___x_799_ = v___x_796_;
goto v_reusejp_798_;
}
else
{
lean_object* v_reuseFailAlloc_800_; 
v_reuseFailAlloc_800_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_800_, 0, v_a_792_);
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
lean_dec(v_a_790_);
return v___x_791_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0___boxed(lean_object* v_input_803_, lean_object* v_pre_804_, lean_object* v_post_805_, lean_object* v___y_806_, lean_object* v___y_807_, lean_object* v___y_808_){
_start:
{
lean_object* v_res_809_; 
v_res_809_ = l_Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0(v_input_803_, v_pre_804_, v_post_805_, v___y_806_, v___y_807_);
lean_dec(v___y_807_);
lean_dec_ref(v___y_806_);
return v_res_809_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_elimOptParam(lean_object* v_type_812_, lean_object* v_a_813_, lean_object* v_a_814_){
_start:
{
lean_object* v___f_816_; lean_object* v___f_817_; lean_object* v___x_818_; 
v___f_816_ = ((lean_object*)(l_Lean_Meta_elimOptParam___closed__0));
v___f_817_ = ((lean_object*)(l_Lean_Meta_elimOptParam___closed__1));
v___x_818_ = l_Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0(v_type_812_, v___f_816_, v___f_817_, v_a_813_, v_a_814_);
return v___x_818_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_elimOptParam___boxed(lean_object* v_type_819_, lean_object* v_a_820_, lean_object* v_a_821_, lean_object* v_a_822_){
_start:
{
lean_object* v_res_823_; 
v_res_823_ = l_Lean_Meta_elimOptParam(v_type_819_, v_a_820_, v_a_821_);
lean_dec(v_a_821_);
lean_dec_ref(v_a_820_);
return v_res_823_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_824_, lean_object* v_m_825_, lean_object* v_a_826_){
_start:
{
lean_object* v___x_827_; 
v___x_827_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__1___redArg(v_m_825_, v_a_826_);
return v___x_827_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b2_828_, lean_object* v_m_829_, lean_object* v_a_830_){
_start:
{
lean_object* v_res_831_; 
v_res_831_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__1(v_00_u03b2_828_, v_m_829_, v_a_830_);
lean_dec_ref(v_a_830_);
lean_dec_ref(v_m_829_);
return v_res_831_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__7(lean_object* v_00_u03b1_832_, lean_object* v_ref_833_, lean_object* v___y_834_, lean_object* v___y_835_){
_start:
{
lean_object* v___x_837_; 
v___x_837_ = l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__7___redArg(v_ref_833_);
return v___x_837_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__7___boxed(lean_object* v_00_u03b1_838_, lean_object* v_ref_839_, lean_object* v___y_840_, lean_object* v___y_841_, lean_object* v___y_842_){
_start:
{
lean_object* v_res_843_; 
v_res_843_ = l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__7(v_00_u03b1_838_, v_ref_839_, v___y_840_, v___y_841_);
lean_dec(v___y_841_);
lean_dec_ref(v___y_840_);
return v_res_843_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__8(lean_object* v_00_u03b1_844_, lean_object* v___y_845_, lean_object* v___y_846_){
_start:
{
lean_object* v___x_848_; 
v___x_848_ = l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__8___redArg();
return v___x_848_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__8___boxed(lean_object* v_00_u03b1_849_, lean_object* v___y_850_, lean_object* v___y_851_, lean_object* v___y_852_){
_start:
{
lean_object* v_res_853_; 
v_res_853_ = l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5_spec__8(v_00_u03b1_849_, v___y_850_, v___y_851_);
lean_dec(v___y_851_);
lean_dec_ref(v___y_850_);
return v_res_853_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5(lean_object* v_00_u03b1_854_, lean_object* v_x_855_, lean_object* v___y_856_, lean_object* v___y_857_, lean_object* v___y_858_){
_start:
{
lean_object* v___x_860_; 
v___x_860_ = l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5___redArg(v_x_855_, v___y_856_, v___y_857_, v___y_858_);
return v___x_860_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5___boxed(lean_object* v_00_u03b1_861_, lean_object* v_x_862_, lean_object* v___y_863_, lean_object* v___y_864_, lean_object* v___y_865_, lean_object* v___y_866_){
_start:
{
lean_object* v_res_867_; 
v_res_867_ = l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__5(v_00_u03b1_861_, v_x_862_, v___y_863_, v___y_864_, v___y_865_);
lean_dec(v___y_865_);
lean_dec_ref(v___y_864_);
lean_dec(v___y_863_);
return v_res_867_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__6(lean_object* v_00_u03b2_868_, lean_object* v_m_869_, lean_object* v_a_870_, lean_object* v_b_871_){
_start:
{
lean_object* v___x_872_; 
v___x_872_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__6___redArg(v_m_869_, v_a_870_, v_b_871_);
return v___x_872_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_873_, lean_object* v_a_874_, lean_object* v_x_875_){
_start:
{
lean_object* v___x_876_; 
v___x_876_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__1_spec__2___redArg(v_a_874_, v_x_875_);
return v___x_876_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__1_spec__2___boxed(lean_object* v_00_u03b2_877_, lean_object* v_a_878_, lean_object* v_x_879_){
_start:
{
lean_object* v_res_880_; 
v_res_880_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__1_spec__2(v_00_u03b2_877_, v_a_878_, v_x_879_);
lean_dec(v_x_879_);
lean_dec_ref(v_a_878_);
return v_res_880_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__6_spec__10(lean_object* v_00_u03b2_881_, lean_object* v_a_882_, lean_object* v_x_883_){
_start:
{
uint8_t v___x_884_; 
v___x_884_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__6_spec__10___redArg(v_a_882_, v_x_883_);
return v___x_884_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__6_spec__10___boxed(lean_object* v_00_u03b2_885_, lean_object* v_a_886_, lean_object* v_x_887_){
_start:
{
uint8_t v_res_888_; lean_object* v_r_889_; 
v_res_888_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__6_spec__10(v_00_u03b2_885_, v_a_886_, v_x_887_);
lean_dec(v_x_887_);
lean_dec_ref(v_a_886_);
v_r_889_ = lean_box(v_res_888_);
return v_r_889_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__6_spec__11(lean_object* v_00_u03b2_890_, lean_object* v_data_891_){
_start:
{
lean_object* v___x_892_; 
v___x_892_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__6_spec__11___redArg(v_data_891_);
return v___x_892_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__6_spec__12(lean_object* v_00_u03b2_893_, lean_object* v_a_894_, lean_object* v_b_895_, lean_object* v_x_896_){
_start:
{
lean_object* v___x_897_; 
v___x_897_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__6_spec__12___redArg(v_a_894_, v_b_895_, v_x_896_);
return v___x_897_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__6_spec__11_spec__12(lean_object* v_00_u03b2_898_, lean_object* v_i_899_, lean_object* v_source_900_, lean_object* v_target_901_){
_start:
{
lean_object* v___x_902_; 
v___x_902_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__6_spec__11_spec__12___redArg(v_i_899_, v_source_900_, v_target_901_);
return v___x_902_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__6_spec__11_spec__12_spec__13(lean_object* v_00_u03b2_903_, lean_object* v_x_904_, lean_object* v_x_905_){
_start:
{
lean_object* v___x_906_; 
v___x_906_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0_spec__6_spec__11_spec__12_spec__13___redArg(v_x_904_, v_x_905_);
return v___x_906_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkEqs_spec__0(uint8_t v_skipIfPropOrEq_907_, lean_object* v_as_908_, size_t v_sz_909_, size_t v_i_910_, lean_object* v_b_911_, lean_object* v___y_912_, lean_object* v___y_913_, lean_object* v___y_914_, lean_object* v___y_915_){
_start:
{
uint8_t v___x_917_; 
v___x_917_ = lean_usize_dec_lt(v_i_910_, v_sz_909_);
if (v___x_917_ == 0)
{
lean_object* v___x_918_; 
v___x_918_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_918_, 0, v_b_911_);
return v___x_918_;
}
else
{
lean_object* v_snd_919_; lean_object* v_fst_920_; lean_object* v___x_922_; uint8_t v_isShared_923_; uint8_t v_isSharedCheck_1003_; 
v_snd_919_ = lean_ctor_get(v_b_911_, 1);
v_fst_920_ = lean_ctor_get(v_b_911_, 0);
v_isSharedCheck_1003_ = !lean_is_exclusive(v_b_911_);
if (v_isSharedCheck_1003_ == 0)
{
v___x_922_ = v_b_911_;
v_isShared_923_ = v_isSharedCheck_1003_;
goto v_resetjp_921_;
}
else
{
lean_inc(v_snd_919_);
lean_inc(v_fst_920_);
lean_dec(v_b_911_);
v___x_922_ = lean_box(0);
v_isShared_923_ = v_isSharedCheck_1003_;
goto v_resetjp_921_;
}
v_resetjp_921_:
{
lean_object* v_array_924_; lean_object* v_start_925_; lean_object* v_stop_926_; uint8_t v___x_927_; 
v_array_924_ = lean_ctor_get(v_snd_919_, 0);
v_start_925_ = lean_ctor_get(v_snd_919_, 1);
v_stop_926_ = lean_ctor_get(v_snd_919_, 2);
v___x_927_ = lean_nat_dec_lt(v_start_925_, v_stop_926_);
if (v___x_927_ == 0)
{
lean_object* v___x_929_; 
if (v_isShared_923_ == 0)
{
v___x_929_ = v___x_922_;
goto v_reusejp_928_;
}
else
{
lean_object* v_reuseFailAlloc_931_; 
v_reuseFailAlloc_931_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_931_, 0, v_fst_920_);
lean_ctor_set(v_reuseFailAlloc_931_, 1, v_snd_919_);
v___x_929_ = v_reuseFailAlloc_931_;
goto v_reusejp_928_;
}
v_reusejp_928_:
{
lean_object* v___x_930_; 
v___x_930_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_930_, 0, v___x_929_);
return v___x_930_;
}
}
else
{
lean_object* v___x_933_; uint8_t v_isShared_934_; uint8_t v_isSharedCheck_999_; 
lean_inc(v_stop_926_);
lean_inc(v_start_925_);
lean_inc_ref(v_array_924_);
v_isSharedCheck_999_ = !lean_is_exclusive(v_snd_919_);
if (v_isSharedCheck_999_ == 0)
{
lean_object* v_unused_1000_; lean_object* v_unused_1001_; lean_object* v_unused_1002_; 
v_unused_1000_ = lean_ctor_get(v_snd_919_, 2);
lean_dec(v_unused_1000_);
v_unused_1001_ = lean_ctor_get(v_snd_919_, 1);
lean_dec(v_unused_1001_);
v_unused_1002_ = lean_ctor_get(v_snd_919_, 0);
lean_dec(v_unused_1002_);
v___x_933_ = v_snd_919_;
v_isShared_934_ = v_isSharedCheck_999_;
goto v_resetjp_932_;
}
else
{
lean_dec(v_snd_919_);
v___x_933_ = lean_box(0);
v_isShared_934_ = v_isSharedCheck_999_;
goto v_resetjp_932_;
}
v_resetjp_932_:
{
lean_object* v_a_936_; lean_object* v_a_940_; lean_object* v___x_941_; lean_object* v___x_942_; lean_object* v___x_943_; lean_object* v___x_945_; 
v_a_940_ = lean_array_uget_borrowed(v_as_908_, v_i_910_);
v___x_941_ = lean_array_fget(v_array_924_, v_start_925_);
v___x_942_ = lean_unsigned_to_nat(1u);
v___x_943_ = lean_nat_add(v_start_925_, v___x_942_);
lean_dec(v_start_925_);
if (v_isShared_934_ == 0)
{
lean_ctor_set(v___x_933_, 1, v___x_943_);
v___x_945_ = v___x_933_;
goto v_reusejp_944_;
}
else
{
lean_object* v_reuseFailAlloc_998_; 
v_reuseFailAlloc_998_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_998_, 0, v_array_924_);
lean_ctor_set(v_reuseFailAlloc_998_, 1, v___x_943_);
lean_ctor_set(v_reuseFailAlloc_998_, 2, v_stop_926_);
v___x_945_ = v_reuseFailAlloc_998_;
goto v_reusejp_944_;
}
v___jp_935_:
{
size_t v___x_937_; size_t v___x_938_; 
v___x_937_ = ((size_t)1ULL);
v___x_938_ = lean_usize_add(v_i_910_, v___x_937_);
v_i_910_ = v___x_938_;
v_b_911_ = v_a_936_;
goto _start;
}
v_reusejp_944_:
{
lean_object* v___x_946_; 
lean_inc(v___y_915_);
lean_inc_ref(v___y_914_);
lean_inc(v___y_913_);
lean_inc_ref(v___y_912_);
lean_inc(v_a_940_);
v___x_946_ = lean_infer_type(v_a_940_, v___y_912_, v___y_913_, v___y_914_, v___y_915_);
if (lean_obj_tag(v___x_946_) == 0)
{
if (v_skipIfPropOrEq_907_ == 0)
{
lean_object* v___x_947_; 
lean_dec_ref_known(v___x_946_, 1);
lean_inc(v_a_940_);
v___x_947_ = l_Lean_Meta_mkEqHEq(v_a_940_, v___x_941_, v___y_912_, v___y_913_, v___y_914_, v___y_915_);
if (lean_obj_tag(v___x_947_) == 0)
{
lean_object* v_a_948_; lean_object* v___x_949_; lean_object* v___x_951_; 
v_a_948_ = lean_ctor_get(v___x_947_, 0);
lean_inc(v_a_948_);
lean_dec_ref_known(v___x_947_, 1);
v___x_949_ = lean_array_push(v_fst_920_, v_a_948_);
if (v_isShared_923_ == 0)
{
lean_ctor_set(v___x_922_, 1, v___x_945_);
lean_ctor_set(v___x_922_, 0, v___x_949_);
v___x_951_ = v___x_922_;
goto v_reusejp_950_;
}
else
{
lean_object* v_reuseFailAlloc_952_; 
v_reuseFailAlloc_952_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_952_, 0, v___x_949_);
lean_ctor_set(v_reuseFailAlloc_952_, 1, v___x_945_);
v___x_951_ = v_reuseFailAlloc_952_;
goto v_reusejp_950_;
}
v_reusejp_950_:
{
v_a_936_ = v___x_951_;
goto v___jp_935_;
}
}
else
{
lean_object* v_a_953_; lean_object* v___x_955_; uint8_t v_isShared_956_; uint8_t v_isSharedCheck_960_; 
lean_dec_ref(v___x_945_);
lean_del_object(v___x_922_);
lean_dec(v_fst_920_);
v_a_953_ = lean_ctor_get(v___x_947_, 0);
v_isSharedCheck_960_ = !lean_is_exclusive(v___x_947_);
if (v_isSharedCheck_960_ == 0)
{
v___x_955_ = v___x_947_;
v_isShared_956_ = v_isSharedCheck_960_;
goto v_resetjp_954_;
}
else
{
lean_inc(v_a_953_);
lean_dec(v___x_947_);
v___x_955_ = lean_box(0);
v_isShared_956_ = v_isSharedCheck_960_;
goto v_resetjp_954_;
}
v_resetjp_954_:
{
lean_object* v___x_958_; 
if (v_isShared_956_ == 0)
{
v___x_958_ = v___x_955_;
goto v_reusejp_957_;
}
else
{
lean_object* v_reuseFailAlloc_959_; 
v_reuseFailAlloc_959_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_959_, 0, v_a_953_);
v___x_958_ = v_reuseFailAlloc_959_;
goto v_reusejp_957_;
}
v_reusejp_957_:
{
return v___x_958_;
}
}
}
}
else
{
lean_object* v_a_961_; lean_object* v___x_962_; 
v_a_961_ = lean_ctor_get(v___x_946_, 0);
lean_inc(v_a_961_);
lean_dec_ref_known(v___x_946_, 1);
v___x_962_ = l_Lean_Meta_isProp(v_a_961_, v___y_912_, v___y_913_, v___y_914_, v___y_915_);
if (lean_obj_tag(v___x_962_) == 0)
{
lean_object* v_a_963_; uint8_t v___x_968_; 
v_a_963_ = lean_ctor_get(v___x_962_, 0);
lean_inc(v_a_963_);
lean_dec_ref_known(v___x_962_, 1);
v___x_968_ = lean_unbox(v_a_963_);
lean_dec(v_a_963_);
if (v___x_968_ == 0)
{
uint8_t v___x_969_; 
v___x_969_ = lean_expr_eqv(v_a_940_, v___x_941_);
if (v___x_969_ == 0)
{
lean_object* v___x_970_; 
lean_del_object(v___x_922_);
lean_inc(v_a_940_);
v___x_970_ = l_Lean_Meta_mkEqHEq(v_a_940_, v___x_941_, v___y_912_, v___y_913_, v___y_914_, v___y_915_);
if (lean_obj_tag(v___x_970_) == 0)
{
lean_object* v_a_971_; lean_object* v___x_972_; lean_object* v___x_973_; 
v_a_971_ = lean_ctor_get(v___x_970_, 0);
lean_inc(v_a_971_);
lean_dec_ref_known(v___x_970_, 1);
v___x_972_ = lean_array_push(v_fst_920_, v_a_971_);
v___x_973_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_973_, 0, v___x_972_);
lean_ctor_set(v___x_973_, 1, v___x_945_);
v_a_936_ = v___x_973_;
goto v___jp_935_;
}
else
{
lean_object* v_a_974_; lean_object* v___x_976_; uint8_t v_isShared_977_; uint8_t v_isSharedCheck_981_; 
lean_dec_ref(v___x_945_);
lean_dec(v_fst_920_);
v_a_974_ = lean_ctor_get(v___x_970_, 0);
v_isSharedCheck_981_ = !lean_is_exclusive(v___x_970_);
if (v_isSharedCheck_981_ == 0)
{
v___x_976_ = v___x_970_;
v_isShared_977_ = v_isSharedCheck_981_;
goto v_resetjp_975_;
}
else
{
lean_inc(v_a_974_);
lean_dec(v___x_970_);
v___x_976_ = lean_box(0);
v_isShared_977_ = v_isSharedCheck_981_;
goto v_resetjp_975_;
}
v_resetjp_975_:
{
lean_object* v___x_979_; 
if (v_isShared_977_ == 0)
{
v___x_979_ = v___x_976_;
goto v_reusejp_978_;
}
else
{
lean_object* v_reuseFailAlloc_980_; 
v_reuseFailAlloc_980_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_980_, 0, v_a_974_);
v___x_979_ = v_reuseFailAlloc_980_;
goto v_reusejp_978_;
}
v_reusejp_978_:
{
return v___x_979_;
}
}
}
}
else
{
lean_dec(v___x_941_);
goto v___jp_964_;
}
}
else
{
lean_dec(v___x_941_);
goto v___jp_964_;
}
v___jp_964_:
{
lean_object* v___x_966_; 
if (v_isShared_923_ == 0)
{
lean_ctor_set(v___x_922_, 1, v___x_945_);
v___x_966_ = v___x_922_;
goto v_reusejp_965_;
}
else
{
lean_object* v_reuseFailAlloc_967_; 
v_reuseFailAlloc_967_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_967_, 0, v_fst_920_);
lean_ctor_set(v_reuseFailAlloc_967_, 1, v___x_945_);
v___x_966_ = v_reuseFailAlloc_967_;
goto v_reusejp_965_;
}
v_reusejp_965_:
{
v_a_936_ = v___x_966_;
goto v___jp_935_;
}
}
}
else
{
lean_object* v_a_982_; lean_object* v___x_984_; uint8_t v_isShared_985_; uint8_t v_isSharedCheck_989_; 
lean_dec_ref(v___x_945_);
lean_dec(v___x_941_);
lean_del_object(v___x_922_);
lean_dec(v_fst_920_);
v_a_982_ = lean_ctor_get(v___x_962_, 0);
v_isSharedCheck_989_ = !lean_is_exclusive(v___x_962_);
if (v_isSharedCheck_989_ == 0)
{
v___x_984_ = v___x_962_;
v_isShared_985_ = v_isSharedCheck_989_;
goto v_resetjp_983_;
}
else
{
lean_inc(v_a_982_);
lean_dec(v___x_962_);
v___x_984_ = lean_box(0);
v_isShared_985_ = v_isSharedCheck_989_;
goto v_resetjp_983_;
}
v_resetjp_983_:
{
lean_object* v___x_987_; 
if (v_isShared_985_ == 0)
{
v___x_987_ = v___x_984_;
goto v_reusejp_986_;
}
else
{
lean_object* v_reuseFailAlloc_988_; 
v_reuseFailAlloc_988_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_988_, 0, v_a_982_);
v___x_987_ = v_reuseFailAlloc_988_;
goto v_reusejp_986_;
}
v_reusejp_986_:
{
return v___x_987_;
}
}
}
}
}
else
{
lean_object* v_a_990_; lean_object* v___x_992_; uint8_t v_isShared_993_; uint8_t v_isSharedCheck_997_; 
lean_dec_ref(v___x_945_);
lean_dec(v___x_941_);
lean_del_object(v___x_922_);
lean_dec(v_fst_920_);
v_a_990_ = lean_ctor_get(v___x_946_, 0);
v_isSharedCheck_997_ = !lean_is_exclusive(v___x_946_);
if (v_isSharedCheck_997_ == 0)
{
v___x_992_ = v___x_946_;
v_isShared_993_ = v_isSharedCheck_997_;
goto v_resetjp_991_;
}
else
{
lean_inc(v_a_990_);
lean_dec(v___x_946_);
v___x_992_ = lean_box(0);
v_isShared_993_ = v_isSharedCheck_997_;
goto v_resetjp_991_;
}
v_resetjp_991_:
{
lean_object* v___x_995_; 
if (v_isShared_993_ == 0)
{
v___x_995_ = v___x_992_;
goto v_reusejp_994_;
}
else
{
lean_object* v_reuseFailAlloc_996_; 
v_reuseFailAlloc_996_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_996_, 0, v_a_990_);
v___x_995_ = v_reuseFailAlloc_996_;
goto v_reusejp_994_;
}
v_reusejp_994_:
{
return v___x_995_;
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
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkEqs_spec__0___boxed(lean_object* v_skipIfPropOrEq_1004_, lean_object* v_as_1005_, lean_object* v_sz_1006_, lean_object* v_i_1007_, lean_object* v_b_1008_, lean_object* v___y_1009_, lean_object* v___y_1010_, lean_object* v___y_1011_, lean_object* v___y_1012_, lean_object* v___y_1013_){
_start:
{
uint8_t v_skipIfPropOrEq_boxed_1014_; size_t v_sz_boxed_1015_; size_t v_i_boxed_1016_; lean_object* v_res_1017_; 
v_skipIfPropOrEq_boxed_1014_ = lean_unbox(v_skipIfPropOrEq_1004_);
v_sz_boxed_1015_ = lean_unbox_usize(v_sz_1006_);
lean_dec(v_sz_1006_);
v_i_boxed_1016_ = lean_unbox_usize(v_i_1007_);
lean_dec(v_i_1007_);
v_res_1017_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkEqs_spec__0(v_skipIfPropOrEq_boxed_1014_, v_as_1005_, v_sz_boxed_1015_, v_i_boxed_1016_, v_b_1008_, v___y_1009_, v___y_1010_, v___y_1011_, v___y_1012_);
lean_dec(v___y_1012_);
lean_dec_ref(v___y_1011_);
lean_dec(v___y_1010_);
lean_dec_ref(v___y_1009_);
lean_dec_ref(v_as_1005_);
return v_res_1017_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkEqs(lean_object* v_args1_1020_, lean_object* v_args2_1021_, uint8_t v_skipIfPropOrEq_1022_, lean_object* v_a_1023_, lean_object* v_a_1024_, lean_object* v_a_1025_, lean_object* v_a_1026_){
_start:
{
lean_object* v___x_1028_; lean_object* v_eqs_1029_; lean_object* v___x_1030_; lean_object* v___x_1031_; lean_object* v___x_1032_; size_t v_sz_1033_; size_t v___x_1034_; lean_object* v___x_1035_; 
v___x_1028_ = lean_unsigned_to_nat(0u);
v_eqs_1029_ = ((lean_object*)(l___private_Lean_Meta_Injective_0__Lean_Meta_mkEqs___closed__0));
v___x_1030_ = lean_array_get_size(v_args2_1021_);
v___x_1031_ = l_Array_toSubarray___redArg(v_args2_1021_, v___x_1028_, v___x_1030_);
v___x_1032_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1032_, 0, v_eqs_1029_);
lean_ctor_set(v___x_1032_, 1, v___x_1031_);
v_sz_1033_ = lean_array_size(v_args1_1020_);
v___x_1034_ = ((size_t)0ULL);
v___x_1035_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkEqs_spec__0(v_skipIfPropOrEq_1022_, v_args1_1020_, v_sz_1033_, v___x_1034_, v___x_1032_, v_a_1023_, v_a_1024_, v_a_1025_, v_a_1026_);
if (lean_obj_tag(v___x_1035_) == 0)
{
lean_object* v_a_1036_; lean_object* v___x_1038_; uint8_t v_isShared_1039_; uint8_t v_isSharedCheck_1044_; 
v_a_1036_ = lean_ctor_get(v___x_1035_, 0);
v_isSharedCheck_1044_ = !lean_is_exclusive(v___x_1035_);
if (v_isSharedCheck_1044_ == 0)
{
v___x_1038_ = v___x_1035_;
v_isShared_1039_ = v_isSharedCheck_1044_;
goto v_resetjp_1037_;
}
else
{
lean_inc(v_a_1036_);
lean_dec(v___x_1035_);
v___x_1038_ = lean_box(0);
v_isShared_1039_ = v_isSharedCheck_1044_;
goto v_resetjp_1037_;
}
v_resetjp_1037_:
{
lean_object* v_fst_1040_; lean_object* v___x_1042_; 
v_fst_1040_ = lean_ctor_get(v_a_1036_, 0);
lean_inc(v_fst_1040_);
lean_dec(v_a_1036_);
if (v_isShared_1039_ == 0)
{
lean_ctor_set(v___x_1038_, 0, v_fst_1040_);
v___x_1042_ = v___x_1038_;
goto v_reusejp_1041_;
}
else
{
lean_object* v_reuseFailAlloc_1043_; 
v_reuseFailAlloc_1043_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1043_, 0, v_fst_1040_);
v___x_1042_ = v_reuseFailAlloc_1043_;
goto v_reusejp_1041_;
}
v_reusejp_1041_:
{
return v___x_1042_;
}
}
}
else
{
lean_object* v_a_1045_; lean_object* v___x_1047_; uint8_t v_isShared_1048_; uint8_t v_isSharedCheck_1052_; 
v_a_1045_ = lean_ctor_get(v___x_1035_, 0);
v_isSharedCheck_1052_ = !lean_is_exclusive(v___x_1035_);
if (v_isSharedCheck_1052_ == 0)
{
v___x_1047_ = v___x_1035_;
v_isShared_1048_ = v_isSharedCheck_1052_;
goto v_resetjp_1046_;
}
else
{
lean_inc(v_a_1045_);
lean_dec(v___x_1035_);
v___x_1047_ = lean_box(0);
v_isShared_1048_ = v_isSharedCheck_1052_;
goto v_resetjp_1046_;
}
v_resetjp_1046_:
{
lean_object* v___x_1050_; 
if (v_isShared_1048_ == 0)
{
v___x_1050_ = v___x_1047_;
goto v_reusejp_1049_;
}
else
{
lean_object* v_reuseFailAlloc_1051_; 
v_reuseFailAlloc_1051_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1051_, 0, v_a_1045_);
v___x_1050_ = v_reuseFailAlloc_1051_;
goto v_reusejp_1049_;
}
v_reusejp_1049_:
{
return v___x_1050_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkEqs___boxed(lean_object* v_args1_1053_, lean_object* v_args2_1054_, lean_object* v_skipIfPropOrEq_1055_, lean_object* v_a_1056_, lean_object* v_a_1057_, lean_object* v_a_1058_, lean_object* v_a_1059_, lean_object* v_a_1060_){
_start:
{
uint8_t v_skipIfPropOrEq_boxed_1061_; lean_object* v_res_1062_; 
v_skipIfPropOrEq_boxed_1061_ = lean_unbox(v_skipIfPropOrEq_1055_);
v_res_1062_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkEqs(v_args1_1053_, v_args2_1054_, v_skipIfPropOrEq_boxed_1061_, v_a_1056_, v_a_1057_, v_a_1058_, v_a_1059_);
lean_dec(v_a_1059_);
lean_dec_ref(v_a_1058_);
lean_dec(v_a_1057_);
lean_dec_ref(v_a_1056_);
lean_dec_ref(v_args1_1053_);
return v_res_1062_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_spec__0___redArg___lam__0(lean_object* v_k_1063_, lean_object* v_b_1064_, lean_object* v___y_1065_, lean_object* v___y_1066_, lean_object* v___y_1067_, lean_object* v___y_1068_){
_start:
{
lean_object* v___x_1070_; 
lean_inc(v___y_1068_);
lean_inc_ref(v___y_1067_);
lean_inc(v___y_1066_);
lean_inc_ref(v___y_1065_);
v___x_1070_ = lean_apply_6(v_k_1063_, v_b_1064_, v___y_1065_, v___y_1066_, v___y_1067_, v___y_1068_, lean_box(0));
return v___x_1070_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_spec__0___redArg___lam__0___boxed(lean_object* v_k_1071_, lean_object* v_b_1072_, lean_object* v___y_1073_, lean_object* v___y_1074_, lean_object* v___y_1075_, lean_object* v___y_1076_, lean_object* v___y_1077_){
_start:
{
lean_object* v_res_1078_; 
v_res_1078_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_spec__0___redArg___lam__0(v_k_1071_, v_b_1072_, v___y_1073_, v___y_1074_, v___y_1075_, v___y_1076_);
lean_dec(v___y_1076_);
lean_dec_ref(v___y_1075_);
lean_dec(v___y_1074_);
lean_dec_ref(v___y_1073_);
return v_res_1078_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_spec__0___redArg(lean_object* v_name_1079_, uint8_t v_bi_1080_, lean_object* v_type_1081_, lean_object* v_k_1082_, uint8_t v_kind_1083_, lean_object* v___y_1084_, lean_object* v___y_1085_, lean_object* v___y_1086_, lean_object* v___y_1087_){
_start:
{
lean_object* v___f_1089_; lean_object* v___x_1090_; 
v___f_1089_ = lean_alloc_closure((void*)(l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_spec__0___redArg___lam__0___boxed), 7, 1);
lean_closure_set(v___f_1089_, 0, v_k_1082_);
v___x_1090_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDeclImp(lean_box(0), v_name_1079_, v_bi_1080_, v_type_1081_, v___f_1089_, v_kind_1083_, v___y_1084_, v___y_1085_, v___y_1086_, v___y_1087_);
if (lean_obj_tag(v___x_1090_) == 0)
{
lean_object* v_a_1091_; lean_object* v___x_1093_; uint8_t v_isShared_1094_; uint8_t v_isSharedCheck_1098_; 
v_a_1091_ = lean_ctor_get(v___x_1090_, 0);
v_isSharedCheck_1098_ = !lean_is_exclusive(v___x_1090_);
if (v_isSharedCheck_1098_ == 0)
{
v___x_1093_ = v___x_1090_;
v_isShared_1094_ = v_isSharedCheck_1098_;
goto v_resetjp_1092_;
}
else
{
lean_inc(v_a_1091_);
lean_dec(v___x_1090_);
v___x_1093_ = lean_box(0);
v_isShared_1094_ = v_isSharedCheck_1098_;
goto v_resetjp_1092_;
}
v_resetjp_1092_:
{
lean_object* v___x_1096_; 
if (v_isShared_1094_ == 0)
{
v___x_1096_ = v___x_1093_;
goto v_reusejp_1095_;
}
else
{
lean_object* v_reuseFailAlloc_1097_; 
v_reuseFailAlloc_1097_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1097_, 0, v_a_1091_);
v___x_1096_ = v_reuseFailAlloc_1097_;
goto v_reusejp_1095_;
}
v_reusejp_1095_:
{
return v___x_1096_;
}
}
}
else
{
lean_object* v_a_1099_; lean_object* v___x_1101_; uint8_t v_isShared_1102_; uint8_t v_isSharedCheck_1106_; 
v_a_1099_ = lean_ctor_get(v___x_1090_, 0);
v_isSharedCheck_1106_ = !lean_is_exclusive(v___x_1090_);
if (v_isSharedCheck_1106_ == 0)
{
v___x_1101_ = v___x_1090_;
v_isShared_1102_ = v_isSharedCheck_1106_;
goto v_resetjp_1100_;
}
else
{
lean_inc(v_a_1099_);
lean_dec(v___x_1090_);
v___x_1101_ = lean_box(0);
v_isShared_1102_ = v_isSharedCheck_1106_;
goto v_resetjp_1100_;
}
v_resetjp_1100_:
{
lean_object* v___x_1104_; 
if (v_isShared_1102_ == 0)
{
v___x_1104_ = v___x_1101_;
goto v_reusejp_1103_;
}
else
{
lean_object* v_reuseFailAlloc_1105_; 
v_reuseFailAlloc_1105_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1105_, 0, v_a_1099_);
v___x_1104_ = v_reuseFailAlloc_1105_;
goto v_reusejp_1103_;
}
v_reusejp_1103_:
{
return v___x_1104_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_spec__0___redArg___boxed(lean_object* v_name_1107_, lean_object* v_bi_1108_, lean_object* v_type_1109_, lean_object* v_k_1110_, lean_object* v_kind_1111_, lean_object* v___y_1112_, lean_object* v___y_1113_, lean_object* v___y_1114_, lean_object* v___y_1115_, lean_object* v___y_1116_){
_start:
{
uint8_t v_bi_boxed_1117_; uint8_t v_kind_boxed_1118_; lean_object* v_res_1119_; 
v_bi_boxed_1117_ = lean_unbox(v_bi_1108_);
v_kind_boxed_1118_ = lean_unbox(v_kind_1111_);
v_res_1119_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_spec__0___redArg(v_name_1107_, v_bi_boxed_1117_, v_type_1109_, v_k_1110_, v_kind_boxed_1118_, v___y_1112_, v___y_1113_, v___y_1114_, v___y_1115_);
lean_dec(v___y_1115_);
lean_dec_ref(v___y_1114_);
lean_dec(v___y_1113_);
lean_dec_ref(v___y_1112_);
return v_res_1119_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_spec__0(lean_object* v_00_u03b1_1120_, lean_object* v_name_1121_, uint8_t v_bi_1122_, lean_object* v_type_1123_, lean_object* v_k_1124_, uint8_t v_kind_1125_, lean_object* v___y_1126_, lean_object* v___y_1127_, lean_object* v___y_1128_, lean_object* v___y_1129_){
_start:
{
lean_object* v___x_1131_; 
v___x_1131_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_spec__0___redArg(v_name_1121_, v_bi_1122_, v_type_1123_, v_k_1124_, v_kind_1125_, v___y_1126_, v___y_1127_, v___y_1128_, v___y_1129_);
return v___x_1131_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_spec__0___boxed(lean_object* v_00_u03b1_1132_, lean_object* v_name_1133_, lean_object* v_bi_1134_, lean_object* v_type_1135_, lean_object* v_k_1136_, lean_object* v_kind_1137_, lean_object* v___y_1138_, lean_object* v___y_1139_, lean_object* v___y_1140_, lean_object* v___y_1141_, lean_object* v___y_1142_){
_start:
{
uint8_t v_bi_boxed_1143_; uint8_t v_kind_boxed_1144_; lean_object* v_res_1145_; 
v_bi_boxed_1143_ = lean_unbox(v_bi_1134_);
v_kind_boxed_1144_ = lean_unbox(v_kind_1137_);
v_res_1145_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_spec__0(v_00_u03b1_1132_, v_name_1133_, v_bi_boxed_1143_, v_type_1135_, v_k_1136_, v_kind_boxed_1144_, v___y_1138_, v___y_1139_, v___y_1140_, v___y_1141_);
lean_dec(v___y_1141_);
lean_dec_ref(v___y_1140_);
lean_dec(v___y_1139_);
lean_dec_ref(v___y_1138_);
return v_res_1145_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_spec__1_spec__1(lean_object* v_msgData_1146_, lean_object* v___y_1147_, lean_object* v___y_1148_, lean_object* v___y_1149_, lean_object* v___y_1150_){
_start:
{
lean_object* v___x_1152_; lean_object* v_env_1153_; uint8_t v___x_1154_; lean_object* v_env_1155_; lean_object* v___x_1156_; lean_object* v_toCold_1157_; lean_object* v_mctx_1158_; lean_object* v_lctx_1159_; lean_object* v_options_1160_; lean_object* v___x_1161_; lean_object* v___x_1162_; lean_object* v___x_1163_; 
v___x_1152_ = lean_st_ref_get(v___y_1150_);
v_env_1153_ = lean_ctor_get(v___x_1152_, 0);
lean_inc_ref(v_env_1153_);
lean_dec(v___x_1152_);
v___x_1154_ = 0;
v_env_1155_ = l_Lean_Environment_setRecordingDeps(v_env_1153_, v___x_1154_);
v___x_1156_ = lean_st_ref_get(v___y_1148_);
v_toCold_1157_ = lean_ctor_get(v___y_1149_, 0);
v_mctx_1158_ = lean_ctor_get(v___x_1156_, 0);
lean_inc_ref(v_mctx_1158_);
lean_dec(v___x_1156_);
v_lctx_1159_ = lean_ctor_get(v___y_1147_, 2);
v_options_1160_ = lean_ctor_get(v_toCold_1157_, 2);
lean_inc_ref(v_options_1160_);
lean_inc_ref(v_lctx_1159_);
v___x_1161_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1161_, 0, v_env_1155_);
lean_ctor_set(v___x_1161_, 1, v_mctx_1158_);
lean_ctor_set(v___x_1161_, 2, v_lctx_1159_);
lean_ctor_set(v___x_1161_, 3, v_options_1160_);
v___x_1162_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_1162_, 0, v___x_1161_);
lean_ctor_set(v___x_1162_, 1, v_msgData_1146_);
v___x_1163_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1163_, 0, v___x_1162_);
return v___x_1163_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_spec__1_spec__1___boxed(lean_object* v_msgData_1164_, lean_object* v___y_1165_, lean_object* v___y_1166_, lean_object* v___y_1167_, lean_object* v___y_1168_, lean_object* v___y_1169_){
_start:
{
lean_object* v_res_1170_; 
v_res_1170_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_spec__1_spec__1(v_msgData_1164_, v___y_1165_, v___y_1166_, v___y_1167_, v___y_1168_);
lean_dec(v___y_1168_);
lean_dec_ref(v___y_1167_);
lean_dec(v___y_1166_);
lean_dec_ref(v___y_1165_);
return v_res_1170_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_spec__1___redArg(lean_object* v_msg_1171_, lean_object* v___y_1172_, lean_object* v___y_1173_, lean_object* v___y_1174_, lean_object* v___y_1175_){
_start:
{
lean_object* v_ref_1177_; lean_object* v___x_1178_; lean_object* v_a_1179_; lean_object* v___x_1181_; uint8_t v_isShared_1182_; uint8_t v_isSharedCheck_1187_; 
v_ref_1177_ = lean_ctor_get(v___y_1174_, 2);
v___x_1178_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_spec__1_spec__1(v_msg_1171_, v___y_1172_, v___y_1173_, v___y_1174_, v___y_1175_);
v_a_1179_ = lean_ctor_get(v___x_1178_, 0);
v_isSharedCheck_1187_ = !lean_is_exclusive(v___x_1178_);
if (v_isSharedCheck_1187_ == 0)
{
v___x_1181_ = v___x_1178_;
v_isShared_1182_ = v_isSharedCheck_1187_;
goto v_resetjp_1180_;
}
else
{
lean_inc(v_a_1179_);
lean_dec(v___x_1178_);
v___x_1181_ = lean_box(0);
v_isShared_1182_ = v_isSharedCheck_1187_;
goto v_resetjp_1180_;
}
v_resetjp_1180_:
{
lean_object* v___x_1183_; lean_object* v___x_1185_; 
lean_inc(v_ref_1177_);
v___x_1183_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1183_, 0, v_ref_1177_);
lean_ctor_set(v___x_1183_, 1, v_a_1179_);
if (v_isShared_1182_ == 0)
{
lean_ctor_set_tag(v___x_1181_, 1);
lean_ctor_set(v___x_1181_, 0, v___x_1183_);
v___x_1185_ = v___x_1181_;
goto v_reusejp_1184_;
}
else
{
lean_object* v_reuseFailAlloc_1186_; 
v_reuseFailAlloc_1186_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1186_, 0, v___x_1183_);
v___x_1185_ = v_reuseFailAlloc_1186_;
goto v_reusejp_1184_;
}
v_reusejp_1184_:
{
return v___x_1185_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_spec__1___redArg___boxed(lean_object* v_msg_1188_, lean_object* v___y_1189_, lean_object* v___y_1190_, lean_object* v___y_1191_, lean_object* v___y_1192_, lean_object* v___y_1193_){
_start:
{
lean_object* v_res_1194_; 
v_res_1194_ = l_Lean_throwError___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_spec__1___redArg(v_msg_1188_, v___y_1189_, v___y_1190_, v___y_1191_, v___y_1192_);
lean_dec(v___y_1192_);
lean_dec_ref(v___y_1191_);
lean_dec(v___y_1190_);
lean_dec_ref(v___y_1189_);
return v_res_1194_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___lam__0___boxed(lean_object** _args){
lean_object* v_i_1195_ = _args[0];
lean_object* v_body_1196_ = _args[1];
lean_object* v_args2_1197_ = _args[2];
lean_object* v_args2New_1198_ = _args[3];
lean_object* v_name_1199_ = _args[4];
lean_object* v_levelParams_1200_ = _args[5];
lean_object* v_type_1201_ = _args[6];
lean_object* v_induct_1202_ = _args[7];
lean_object* v_cidx_1203_ = _args[8];
lean_object* v_numParams_1204_ = _args[9];
lean_object* v_numFields_1205_ = _args[10];
lean_object* v_isUnsafe_1206_ = _args[11];
lean_object* v_useEq_1207_ = _args[12];
lean_object* v_args1_1208_ = _args[13];
lean_object* v_resultType_1209_ = _args[14];
lean_object* v_k_1210_ = _args[15];
lean_object* v_arg2_1211_ = _args[16];
lean_object* v___y_1212_ = _args[17];
lean_object* v___y_1213_ = _args[18];
lean_object* v___y_1214_ = _args[19];
lean_object* v___y_1215_ = _args[20];
lean_object* v___y_1216_ = _args[21];
_start:
{
uint8_t v_isUnsafe_boxed_1217_; uint8_t v_useEq_boxed_1218_; lean_object* v_res_1219_; 
v_isUnsafe_boxed_1217_ = lean_unbox(v_isUnsafe_1206_);
v_useEq_boxed_1218_ = lean_unbox(v_useEq_1207_);
v_res_1219_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___lam__0(v_i_1195_, v_body_1196_, v_args2_1197_, v_args2New_1198_, v_name_1199_, v_levelParams_1200_, v_type_1201_, v_induct_1202_, v_cidx_1203_, v_numParams_1204_, v_numFields_1205_, v_isUnsafe_boxed_1217_, v_useEq_boxed_1218_, v_args1_1208_, v_resultType_1209_, v_k_1210_, v_arg2_1211_, v___y_1212_, v___y_1213_, v___y_1214_, v___y_1215_);
lean_dec(v___y_1215_);
lean_dec_ref(v___y_1214_);
lean_dec(v___y_1213_);
lean_dec_ref(v___y_1212_);
lean_dec_ref(v_body_1196_);
lean_dec(v_i_1195_);
return v_res_1219_;
}
}
static lean_object* _init_l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize___closed__1(void){
_start:
{
lean_object* v___x_1221_; lean_object* v___x_1222_; 
v___x_1221_ = ((lean_object*)(l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize___closed__0));
v___x_1222_ = l_Lean_stringToMessageData(v___x_1221_);
return v___x_1222_;
}
}
static lean_object* _init_l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize___closed__3(void){
_start:
{
lean_object* v___x_1224_; lean_object* v___x_1225_; 
v___x_1224_ = ((lean_object*)(l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize___closed__2));
v___x_1225_ = l_Lean_stringToMessageData(v___x_1224_);
return v___x_1225_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize(lean_object* v_name_1226_, lean_object* v_levelParams_1227_, lean_object* v_type_1228_, lean_object* v_induct_1229_, size_t v_cidx_1230_, size_t v_numParams_1231_, size_t v_numFields_1232_, uint8_t v_isUnsafe_1233_, uint8_t v_useEq_1234_, lean_object* v_args1_1235_, lean_object* v_resultType_1236_, lean_object* v_k_1237_, size_t v_i_1238_, lean_object* v_type_1239_, lean_object* v_args2_1240_, lean_object* v_args2New_1241_, lean_object* v_a_1242_, lean_object* v_a_1243_, lean_object* v_a_1244_, lean_object* v_a_1245_){
_start:
{
lean_object* v_i_1247_; size_t v___x_1248_; uint8_t v___x_1249_; 
v_i_1247_ = lean_usize_to_nat(v_i_1238_);
v___x_1248_ = lean_array_size(v_args1_1235_);
v___x_1249_ = lean_usize_dec_lt(v_i_1238_, v___x_1248_);
if (v___x_1249_ == 0)
{
lean_object* v___x_1250_; 
lean_dec(v_i_1247_);
lean_dec_ref(v_type_1239_);
lean_dec_ref(v_resultType_1236_);
lean_dec_ref(v_args1_1235_);
lean_dec(v_induct_1229_);
lean_dec_ref(v_type_1228_);
lean_dec(v_levelParams_1227_);
lean_dec(v_name_1226_);
lean_inc(v_a_1245_);
lean_inc_ref(v_a_1244_);
lean_inc(v_a_1243_);
lean_inc_ref(v_a_1242_);
v___x_1250_ = lean_apply_7(v_k_1237_, v_args2_1240_, v_args2New_1241_, v_a_1242_, v_a_1243_, v_a_1244_, v_a_1245_, lean_box(0));
return v___x_1250_;
}
else
{
lean_object* v_cidx_1251_; lean_object* v_numParams_1252_; lean_object* v_numFields_1253_; lean_object* v___x_1254_; 
v_cidx_1251_ = lean_usize_to_nat(v_cidx_1230_);
v_numParams_1252_ = lean_usize_to_nat(v_numParams_1231_);
v_numFields_1253_ = lean_usize_to_nat(v_numFields_1232_);
lean_inc(v_a_1245_);
lean_inc_ref(v_a_1244_);
lean_inc(v_a_1243_);
lean_inc_ref(v_a_1242_);
v___x_1254_ = lean_whnf(v_type_1239_, v_a_1242_, v_a_1243_, v_a_1244_, v_a_1245_);
if (lean_obj_tag(v___x_1254_) == 0)
{
lean_object* v_a_1255_; 
v_a_1255_ = lean_ctor_get(v___x_1254_, 0);
lean_inc(v_a_1255_);
lean_dec_ref_known(v___x_1254_, 1);
if (lean_obj_tag(v_a_1255_) == 7)
{
lean_object* v_binderName_1256_; lean_object* v_binderType_1257_; lean_object* v_body_1258_; lean_object* v_lctx_1259_; lean_object* v___x_1260_; uint8_t v___x_1261_; 
v_binderName_1256_ = lean_ctor_get(v_a_1255_, 0);
lean_inc(v_binderName_1256_);
v_binderType_1257_ = lean_ctor_get(v_a_1255_, 1);
lean_inc_ref(v_binderType_1257_);
v_body_1258_ = lean_ctor_get(v_a_1255_, 2);
lean_inc_ref(v_body_1258_);
lean_dec_ref_known(v_a_1255_, 3);
v_lctx_1259_ = lean_ctor_get(v_a_1242_, 2);
v___x_1260_ = lean_array_uget_borrowed(v_args1_1235_, v_i_1238_);
lean_inc(v___x_1260_);
lean_inc_ref(v_lctx_1259_);
v___x_1261_ = l_Lean_Meta_occursOrInType(v_lctx_1259_, v___x_1260_, v_resultType_1236_);
if (v___x_1261_ == 0)
{
lean_object* v___x_1262_; lean_object* v___x_1263_; lean_object* v___f_1264_; uint8_t v___y_1266_; 
v___x_1262_ = lean_box(v_isUnsafe_1233_);
v___x_1263_ = lean_box(v_useEq_1234_);
v___f_1264_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___lam__0___boxed), 22, 16);
lean_closure_set(v___f_1264_, 0, v_i_1247_);
lean_closure_set(v___f_1264_, 1, v_body_1258_);
lean_closure_set(v___f_1264_, 2, v_args2_1240_);
lean_closure_set(v___f_1264_, 3, v_args2New_1241_);
lean_closure_set(v___f_1264_, 4, v_name_1226_);
lean_closure_set(v___f_1264_, 5, v_levelParams_1227_);
lean_closure_set(v___f_1264_, 6, v_type_1228_);
lean_closure_set(v___f_1264_, 7, v_induct_1229_);
lean_closure_set(v___f_1264_, 8, v_cidx_1251_);
lean_closure_set(v___f_1264_, 9, v_numParams_1252_);
lean_closure_set(v___f_1264_, 10, v_numFields_1253_);
lean_closure_set(v___f_1264_, 11, v___x_1262_);
lean_closure_set(v___f_1264_, 12, v___x_1263_);
lean_closure_set(v___f_1264_, 13, v_args1_1235_);
lean_closure_set(v___f_1264_, 14, v_resultType_1236_);
lean_closure_set(v___f_1264_, 15, v_k_1237_);
if (v_useEq_1234_ == 0)
{
uint8_t v___x_1269_; 
v___x_1269_ = 1;
v___y_1266_ = v___x_1269_;
goto v___jp_1265_;
}
else
{
uint8_t v___x_1270_; 
v___x_1270_ = 0;
v___y_1266_ = v___x_1270_;
goto v___jp_1265_;
}
v___jp_1265_:
{
uint8_t v___x_1267_; lean_object* v___x_1268_; 
v___x_1267_ = 0;
v___x_1268_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_spec__0___redArg(v_binderName_1256_, v___y_1266_, v_binderType_1257_, v___f_1264_, v___x_1267_, v_a_1242_, v_a_1243_, v_a_1244_, v_a_1245_);
return v___x_1268_;
}
}
else
{
lean_object* v___x_1271_; lean_object* v___x_1272_; size_t v___x_1273_; size_t v___x_1274_; 
lean_dec_ref(v_binderType_1257_);
lean_dec(v_binderName_1256_);
lean_dec(v_numFields_1253_);
lean_dec(v_numParams_1252_);
lean_dec(v_cidx_1251_);
lean_dec(v_i_1247_);
v___x_1271_ = lean_expr_instantiate1(v_body_1258_, v___x_1260_);
lean_dec_ref(v_body_1258_);
lean_inc(v___x_1260_);
v___x_1272_ = lean_array_push(v_args2_1240_, v___x_1260_);
v___x_1273_ = ((size_t)1ULL);
v___x_1274_ = lean_usize_add(v_i_1238_, v___x_1273_);
v_i_1238_ = v___x_1274_;
v_type_1239_ = v___x_1271_;
v_args2_1240_ = v___x_1272_;
goto _start;
}
}
else
{
lean_object* v___x_1276_; lean_object* v___x_1277_; lean_object* v___x_1278_; lean_object* v___x_1279_; lean_object* v___x_1280_; lean_object* v___x_1281_; 
lean_dec(v_a_1255_);
lean_dec(v_numFields_1253_);
lean_dec(v_numParams_1252_);
lean_dec(v_cidx_1251_);
lean_dec(v_i_1247_);
lean_dec_ref(v_args2New_1241_);
lean_dec_ref(v_args2_1240_);
lean_dec_ref(v_k_1237_);
lean_dec_ref(v_resultType_1236_);
lean_dec_ref(v_args1_1235_);
lean_dec(v_induct_1229_);
lean_dec_ref(v_type_1228_);
lean_dec(v_levelParams_1227_);
v___x_1276_ = lean_obj_once(&l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize___closed__1, &l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize___closed__1_once, _init_l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize___closed__1);
v___x_1277_ = l_Lean_MessageData_ofName(v_name_1226_);
v___x_1278_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1278_, 0, v___x_1276_);
lean_ctor_set(v___x_1278_, 1, v___x_1277_);
v___x_1279_ = lean_obj_once(&l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize___closed__3, &l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize___closed__3_once, _init_l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize___closed__3);
v___x_1280_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1280_, 0, v___x_1278_);
lean_ctor_set(v___x_1280_, 1, v___x_1279_);
v___x_1281_ = l_Lean_throwError___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_spec__1___redArg(v___x_1280_, v_a_1242_, v_a_1243_, v_a_1244_, v_a_1245_);
return v___x_1281_;
}
}
else
{
lean_object* v_a_1282_; lean_object* v___x_1284_; uint8_t v_isShared_1285_; uint8_t v_isSharedCheck_1289_; 
lean_dec(v_numFields_1253_);
lean_dec(v_numParams_1252_);
lean_dec(v_cidx_1251_);
lean_dec(v_i_1247_);
lean_dec_ref(v_args2New_1241_);
lean_dec_ref(v_args2_1240_);
lean_dec_ref(v_k_1237_);
lean_dec_ref(v_resultType_1236_);
lean_dec_ref(v_args1_1235_);
lean_dec(v_induct_1229_);
lean_dec_ref(v_type_1228_);
lean_dec(v_levelParams_1227_);
lean_dec(v_name_1226_);
v_a_1282_ = lean_ctor_get(v___x_1254_, 0);
v_isSharedCheck_1289_ = !lean_is_exclusive(v___x_1254_);
if (v_isSharedCheck_1289_ == 0)
{
v___x_1284_ = v___x_1254_;
v_isShared_1285_ = v_isSharedCheck_1289_;
goto v_resetjp_1283_;
}
else
{
lean_inc(v_a_1282_);
lean_dec(v___x_1254_);
v___x_1284_ = lean_box(0);
v_isShared_1285_ = v_isSharedCheck_1289_;
goto v_resetjp_1283_;
}
v_resetjp_1283_:
{
lean_object* v___x_1287_; 
if (v_isShared_1285_ == 0)
{
v___x_1287_ = v___x_1284_;
goto v_reusejp_1286_;
}
else
{
lean_object* v_reuseFailAlloc_1288_; 
v_reuseFailAlloc_1288_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1288_, 0, v_a_1282_);
v___x_1287_ = v_reuseFailAlloc_1288_;
goto v_reusejp_1286_;
}
v_reusejp_1286_:
{
return v___x_1287_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat(lean_object* v_name_1290_, lean_object* v_levelParams_1291_, lean_object* v_type_1292_, lean_object* v_induct_1293_, lean_object* v_cidx_1294_, lean_object* v_numParams_1295_, lean_object* v_numFields_1296_, uint8_t v_isUnsafe_1297_, uint8_t v_useEq_1298_, lean_object* v_args1_1299_, lean_object* v_resultType_1300_, lean_object* v_k_1301_, lean_object* v_i_1302_, lean_object* v_type_1303_, lean_object* v_args2_1304_, lean_object* v_args2New_1305_, lean_object* v_a_1306_, lean_object* v_a_1307_, lean_object* v_a_1308_, lean_object* v_a_1309_){
_start:
{
uint8_t v___x_1351_; 
v___x_1351_ = lean_is_scalar(v_cidx_1294_);
if (v___x_1351_ == 0)
{
goto v___jp_1311_;
}
else
{
uint8_t v___x_1352_; 
v___x_1352_ = lean_is_scalar(v_numParams_1295_);
if (v___x_1352_ == 0)
{
goto v___jp_1311_;
}
else
{
uint8_t v___x_1353_; 
v___x_1353_ = lean_is_scalar(v_numFields_1296_);
if (v___x_1353_ == 0)
{
goto v___jp_1311_;
}
else
{
uint8_t v___x_1354_; 
v___x_1354_ = lean_is_scalar(v_i_1302_);
if (v___x_1354_ == 0)
{
goto v___jp_1311_;
}
else
{
size_t v___x_1355_; size_t v___x_1356_; size_t v___x_1357_; size_t v___x_1358_; lean_object* v___x_1359_; 
v___x_1355_ = lean_usize_of_nat(v_cidx_1294_);
lean_dec(v_cidx_1294_);
v___x_1356_ = lean_usize_of_nat(v_numParams_1295_);
lean_dec(v_numParams_1295_);
v___x_1357_ = lean_usize_of_nat(v_numFields_1296_);
lean_dec(v_numFields_1296_);
v___x_1358_ = lean_usize_of_nat(v_i_1302_);
lean_dec(v_i_1302_);
v___x_1359_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize(v_name_1290_, v_levelParams_1291_, v_type_1292_, v_induct_1293_, v___x_1355_, v___x_1356_, v___x_1357_, v_isUnsafe_1297_, v_useEq_1298_, v_args1_1299_, v_resultType_1300_, v_k_1301_, v___x_1358_, v_type_1303_, v_args2_1304_, v_args2New_1305_, v_a_1306_, v_a_1307_, v_a_1308_, v_a_1309_);
return v___x_1359_;
}
}
}
}
v___jp_1311_:
{
lean_object* v___x_1312_; uint8_t v___x_1313_; 
v___x_1312_ = lean_array_get_size(v_args1_1299_);
v___x_1313_ = lean_nat_dec_lt(v_i_1302_, v___x_1312_);
if (v___x_1313_ == 0)
{
lean_object* v___x_1314_; 
lean_dec_ref(v_type_1303_);
lean_dec(v_i_1302_);
lean_dec_ref(v_resultType_1300_);
lean_dec_ref(v_args1_1299_);
lean_dec(v_numFields_1296_);
lean_dec(v_numParams_1295_);
lean_dec(v_cidx_1294_);
lean_dec(v_induct_1293_);
lean_dec_ref(v_type_1292_);
lean_dec(v_levelParams_1291_);
lean_dec(v_name_1290_);
lean_inc(v_a_1309_);
lean_inc_ref(v_a_1308_);
lean_inc(v_a_1307_);
lean_inc_ref(v_a_1306_);
v___x_1314_ = lean_apply_7(v_k_1301_, v_args2_1304_, v_args2New_1305_, v_a_1306_, v_a_1307_, v_a_1308_, v_a_1309_, lean_box(0));
return v___x_1314_;
}
else
{
lean_object* v___x_1315_; 
lean_inc(v_a_1309_);
lean_inc_ref(v_a_1308_);
lean_inc(v_a_1307_);
lean_inc_ref(v_a_1306_);
v___x_1315_ = lean_whnf(v_type_1303_, v_a_1306_, v_a_1307_, v_a_1308_, v_a_1309_);
if (lean_obj_tag(v___x_1315_) == 0)
{
lean_object* v_a_1316_; 
v_a_1316_ = lean_ctor_get(v___x_1315_, 0);
lean_inc(v_a_1316_);
lean_dec_ref_known(v___x_1315_, 1);
if (lean_obj_tag(v_a_1316_) == 7)
{
lean_object* v_binderName_1317_; lean_object* v_binderType_1318_; lean_object* v_body_1319_; lean_object* v_lctx_1320_; lean_object* v___x_1321_; uint8_t v___x_1322_; 
v_binderName_1317_ = lean_ctor_get(v_a_1316_, 0);
lean_inc(v_binderName_1317_);
v_binderType_1318_ = lean_ctor_get(v_a_1316_, 1);
lean_inc_ref(v_binderType_1318_);
v_body_1319_ = lean_ctor_get(v_a_1316_, 2);
lean_inc_ref(v_body_1319_);
lean_dec_ref_known(v_a_1316_, 3);
v_lctx_1320_ = lean_ctor_get(v_a_1306_, 2);
v___x_1321_ = lean_array_fget_borrowed(v_args1_1299_, v_i_1302_);
lean_inc(v___x_1321_);
lean_inc_ref(v_lctx_1320_);
v___x_1322_ = l_Lean_Meta_occursOrInType(v_lctx_1320_, v___x_1321_, v_resultType_1300_);
if (v___x_1322_ == 0)
{
lean_object* v___x_1323_; lean_object* v___x_1324_; lean_object* v___f_1325_; uint8_t v___y_1327_; 
v___x_1323_ = lean_box(v_isUnsafe_1297_);
v___x_1324_ = lean_box(v_useEq_1298_);
v___f_1325_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___lam__0___boxed), 22, 16);
lean_closure_set(v___f_1325_, 0, v_i_1302_);
lean_closure_set(v___f_1325_, 1, v_body_1319_);
lean_closure_set(v___f_1325_, 2, v_args2_1304_);
lean_closure_set(v___f_1325_, 3, v_args2New_1305_);
lean_closure_set(v___f_1325_, 4, v_name_1290_);
lean_closure_set(v___f_1325_, 5, v_levelParams_1291_);
lean_closure_set(v___f_1325_, 6, v_type_1292_);
lean_closure_set(v___f_1325_, 7, v_induct_1293_);
lean_closure_set(v___f_1325_, 8, v_cidx_1294_);
lean_closure_set(v___f_1325_, 9, v_numParams_1295_);
lean_closure_set(v___f_1325_, 10, v_numFields_1296_);
lean_closure_set(v___f_1325_, 11, v___x_1323_);
lean_closure_set(v___f_1325_, 12, v___x_1324_);
lean_closure_set(v___f_1325_, 13, v_args1_1299_);
lean_closure_set(v___f_1325_, 14, v_resultType_1300_);
lean_closure_set(v___f_1325_, 15, v_k_1301_);
if (v_useEq_1298_ == 0)
{
uint8_t v___x_1330_; 
v___x_1330_ = 1;
v___y_1327_ = v___x_1330_;
goto v___jp_1326_;
}
else
{
uint8_t v___x_1331_; 
v___x_1331_ = 0;
v___y_1327_ = v___x_1331_;
goto v___jp_1326_;
}
v___jp_1326_:
{
uint8_t v___x_1328_; lean_object* v___x_1329_; 
v___x_1328_ = 0;
v___x_1329_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_spec__0___redArg(v_binderName_1317_, v___y_1327_, v_binderType_1318_, v___f_1325_, v___x_1328_, v_a_1306_, v_a_1307_, v_a_1308_, v_a_1309_);
return v___x_1329_;
}
}
else
{
lean_object* v___x_1332_; lean_object* v___x_1333_; lean_object* v___x_1334_; lean_object* v___x_1335_; 
lean_dec_ref(v_binderType_1318_);
lean_dec(v_binderName_1317_);
v___x_1332_ = lean_unsigned_to_nat(1u);
v___x_1333_ = lean_nat_add(v_i_1302_, v___x_1332_);
lean_dec(v_i_1302_);
v___x_1334_ = lean_expr_instantiate1(v_body_1319_, v___x_1321_);
lean_dec_ref(v_body_1319_);
lean_inc(v___x_1321_);
v___x_1335_ = lean_array_push(v_args2_1304_, v___x_1321_);
v_i_1302_ = v___x_1333_;
v_type_1303_ = v___x_1334_;
v_args2_1304_ = v___x_1335_;
goto _start;
}
}
else
{
lean_object* v___x_1337_; lean_object* v___x_1338_; lean_object* v___x_1339_; lean_object* v___x_1340_; lean_object* v___x_1341_; lean_object* v___x_1342_; 
lean_dec(v_a_1316_);
lean_dec_ref(v_args2New_1305_);
lean_dec_ref(v_args2_1304_);
lean_dec(v_i_1302_);
lean_dec_ref(v_k_1301_);
lean_dec_ref(v_resultType_1300_);
lean_dec_ref(v_args1_1299_);
lean_dec(v_numFields_1296_);
lean_dec(v_numParams_1295_);
lean_dec(v_cidx_1294_);
lean_dec(v_induct_1293_);
lean_dec_ref(v_type_1292_);
lean_dec(v_levelParams_1291_);
v___x_1337_ = lean_obj_once(&l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize___closed__1, &l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize___closed__1_once, _init_l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize___closed__1);
v___x_1338_ = l_Lean_MessageData_ofName(v_name_1290_);
v___x_1339_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1339_, 0, v___x_1337_);
lean_ctor_set(v___x_1339_, 1, v___x_1338_);
v___x_1340_ = lean_obj_once(&l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize___closed__3, &l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize___closed__3_once, _init_l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize___closed__3);
v___x_1341_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1341_, 0, v___x_1339_);
lean_ctor_set(v___x_1341_, 1, v___x_1340_);
v___x_1342_ = l_Lean_throwError___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_spec__1___redArg(v___x_1341_, v_a_1306_, v_a_1307_, v_a_1308_, v_a_1309_);
return v___x_1342_;
}
}
else
{
lean_object* v_a_1343_; lean_object* v___x_1345_; uint8_t v_isShared_1346_; uint8_t v_isSharedCheck_1350_; 
lean_dec_ref(v_args2New_1305_);
lean_dec_ref(v_args2_1304_);
lean_dec(v_i_1302_);
lean_dec_ref(v_k_1301_);
lean_dec_ref(v_resultType_1300_);
lean_dec_ref(v_args1_1299_);
lean_dec(v_numFields_1296_);
lean_dec(v_numParams_1295_);
lean_dec(v_cidx_1294_);
lean_dec(v_induct_1293_);
lean_dec_ref(v_type_1292_);
lean_dec(v_levelParams_1291_);
lean_dec(v_name_1290_);
v_a_1343_ = lean_ctor_get(v___x_1315_, 0);
v_isSharedCheck_1350_ = !lean_is_exclusive(v___x_1315_);
if (v_isSharedCheck_1350_ == 0)
{
v___x_1345_ = v___x_1315_;
v_isShared_1346_ = v_isSharedCheck_1350_;
goto v_resetjp_1344_;
}
else
{
lean_inc(v_a_1343_);
lean_dec(v___x_1315_);
v___x_1345_ = lean_box(0);
v_isShared_1346_ = v_isSharedCheck_1350_;
goto v_resetjp_1344_;
}
v_resetjp_1344_:
{
lean_object* v___x_1348_; 
if (v_isShared_1346_ == 0)
{
v___x_1348_ = v___x_1345_;
goto v_reusejp_1347_;
}
else
{
lean_object* v_reuseFailAlloc_1349_; 
v_reuseFailAlloc_1349_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1349_, 0, v_a_1343_);
v___x_1348_ = v_reuseFailAlloc_1349_;
goto v_reusejp_1347_;
}
v_reusejp_1347_:
{
return v___x_1348_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___lam__0(lean_object* v_i_1360_, lean_object* v_body_1361_, lean_object* v_args2_1362_, lean_object* v_args2New_1363_, lean_object* v_name_1364_, lean_object* v_levelParams_1365_, lean_object* v_type_1366_, lean_object* v_induct_1367_, lean_object* v_cidx_1368_, lean_object* v_numParams_1369_, lean_object* v_numFields_1370_, uint8_t v_isUnsafe_1371_, uint8_t v_useEq_1372_, lean_object* v_args1_1373_, lean_object* v_resultType_1374_, lean_object* v_k_1375_, lean_object* v_arg2_1376_, lean_object* v___y_1377_, lean_object* v___y_1378_, lean_object* v___y_1379_, lean_object* v___y_1380_){
_start:
{
lean_object* v___x_1382_; lean_object* v___x_1383_; lean_object* v___x_1384_; lean_object* v___x_1385_; lean_object* v___x_1386_; lean_object* v___x_1387_; 
v___x_1382_ = lean_unsigned_to_nat(1u);
v___x_1383_ = lean_nat_add(v_i_1360_, v___x_1382_);
v___x_1384_ = lean_expr_instantiate1(v_body_1361_, v_arg2_1376_);
lean_inc_ref(v_arg2_1376_);
v___x_1385_ = lean_array_push(v_args2_1362_, v_arg2_1376_);
v___x_1386_ = lean_array_push(v_args2New_1363_, v_arg2_1376_);
v___x_1387_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat(v_name_1364_, v_levelParams_1365_, v_type_1366_, v_induct_1367_, v_cidx_1368_, v_numParams_1369_, v_numFields_1370_, v_isUnsafe_1371_, v_useEq_1372_, v_args1_1373_, v_resultType_1374_, v_k_1375_, v___x_1383_, v___x_1384_, v___x_1385_, v___x_1386_, v___y_1377_, v___y_1378_, v___y_1379_, v___y_1380_);
return v___x_1387_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize___boxed(lean_object** _args){
lean_object* v_name_1388_ = _args[0];
lean_object* v_levelParams_1389_ = _args[1];
lean_object* v_type_1390_ = _args[2];
lean_object* v_induct_1391_ = _args[3];
lean_object* v_cidx_1392_ = _args[4];
lean_object* v_numParams_1393_ = _args[5];
lean_object* v_numFields_1394_ = _args[6];
lean_object* v_isUnsafe_1395_ = _args[7];
lean_object* v_useEq_1396_ = _args[8];
lean_object* v_args1_1397_ = _args[9];
lean_object* v_resultType_1398_ = _args[10];
lean_object* v_k_1399_ = _args[11];
lean_object* v_i_1400_ = _args[12];
lean_object* v_type_1401_ = _args[13];
lean_object* v_args2_1402_ = _args[14];
lean_object* v_args2New_1403_ = _args[15];
lean_object* v_a_1404_ = _args[16];
lean_object* v_a_1405_ = _args[17];
lean_object* v_a_1406_ = _args[18];
lean_object* v_a_1407_ = _args[19];
lean_object* v_a_1408_ = _args[20];
_start:
{
size_t v_cidx_boxed_1409_; size_t v_numParams_boxed_1410_; size_t v_numFields_boxed_1411_; uint8_t v_isUnsafe_boxed_1412_; uint8_t v_useEq_boxed_1413_; size_t v_i_boxed_1414_; lean_object* v_res_1415_; 
v_cidx_boxed_1409_ = lean_unbox_usize(v_cidx_1392_);
lean_dec(v_cidx_1392_);
v_numParams_boxed_1410_ = lean_unbox_usize(v_numParams_1393_);
lean_dec(v_numParams_1393_);
v_numFields_boxed_1411_ = lean_unbox_usize(v_numFields_1394_);
lean_dec(v_numFields_1394_);
v_isUnsafe_boxed_1412_ = lean_unbox(v_isUnsafe_1395_);
v_useEq_boxed_1413_ = lean_unbox(v_useEq_1396_);
v_i_boxed_1414_ = lean_unbox_usize(v_i_1400_);
lean_dec(v_i_1400_);
v_res_1415_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize(v_name_1388_, v_levelParams_1389_, v_type_1390_, v_induct_1391_, v_cidx_boxed_1409_, v_numParams_boxed_1410_, v_numFields_boxed_1411_, v_isUnsafe_boxed_1412_, v_useEq_boxed_1413_, v_args1_1397_, v_resultType_1398_, v_k_1399_, v_i_boxed_1414_, v_type_1401_, v_args2_1402_, v_args2New_1403_, v_a_1404_, v_a_1405_, v_a_1406_, v_a_1407_);
lean_dec(v_a_1407_);
lean_dec_ref(v_a_1406_);
lean_dec(v_a_1405_);
lean_dec_ref(v_a_1404_);
return v_res_1415_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___boxed(lean_object** _args){
lean_object* v_name_1416_ = _args[0];
lean_object* v_levelParams_1417_ = _args[1];
lean_object* v_type_1418_ = _args[2];
lean_object* v_induct_1419_ = _args[3];
lean_object* v_cidx_1420_ = _args[4];
lean_object* v_numParams_1421_ = _args[5];
lean_object* v_numFields_1422_ = _args[6];
lean_object* v_isUnsafe_1423_ = _args[7];
lean_object* v_useEq_1424_ = _args[8];
lean_object* v_args1_1425_ = _args[9];
lean_object* v_resultType_1426_ = _args[10];
lean_object* v_k_1427_ = _args[11];
lean_object* v_i_1428_ = _args[12];
lean_object* v_type_1429_ = _args[13];
lean_object* v_args2_1430_ = _args[14];
lean_object* v_args2New_1431_ = _args[15];
lean_object* v_a_1432_ = _args[16];
lean_object* v_a_1433_ = _args[17];
lean_object* v_a_1434_ = _args[18];
lean_object* v_a_1435_ = _args[19];
lean_object* v_a_1436_ = _args[20];
_start:
{
uint8_t v_isUnsafe_boxed_1437_; uint8_t v_useEq_boxed_1438_; lean_object* v_res_1439_; 
v_isUnsafe_boxed_1437_ = lean_unbox(v_isUnsafe_1423_);
v_useEq_boxed_1438_ = lean_unbox(v_useEq_1424_);
v_res_1439_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat(v_name_1416_, v_levelParams_1417_, v_type_1418_, v_induct_1419_, v_cidx_1420_, v_numParams_1421_, v_numFields_1422_, v_isUnsafe_boxed_1437_, v_useEq_boxed_1438_, v_args1_1425_, v_resultType_1426_, v_k_1427_, v_i_1428_, v_type_1429_, v_args2_1430_, v_args2New_1431_, v_a_1432_, v_a_1433_, v_a_1434_, v_a_1435_);
lean_dec(v_a_1435_);
lean_dec_ref(v_a_1434_);
lean_dec(v_a_1433_);
lean_dec_ref(v_a_1432_);
return v_res_1439_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2(lean_object* v_ctorVal_1440_, uint8_t v_useEq_1441_, lean_object* v_args1_1442_, lean_object* v_resultType_1443_, lean_object* v_k_1444_, lean_object* v_i_1445_, lean_object* v_type_1446_, lean_object* v_args2_1447_, lean_object* v_args2New_1448_, lean_object* v_a_1449_, lean_object* v_a_1450_, lean_object* v_a_1451_, lean_object* v_a_1452_){
_start:
{
lean_object* v___f_1454_; lean_object* v___f_1455_; lean_object* v___f_1456_; lean_object* v___f_1457_; lean_object* v___f_1458_; uint8_t v___f_1459_; lean_object* v___f_1460_; lean_object* v___f_1461_; lean_object* v___f_1462_; lean_object* v___x_1463_; 
v___f_1454_ = lean_ctor_get(v_ctorVal_1440_, 0);
lean_inc_ref(v___f_1454_);
v___f_1455_ = lean_ctor_get(v_ctorVal_1440_, 1);
lean_inc(v___f_1455_);
v___f_1456_ = lean_ctor_get(v_ctorVal_1440_, 2);
lean_inc(v___f_1456_);
v___f_1457_ = lean_ctor_get(v_ctorVal_1440_, 3);
lean_inc(v___f_1457_);
v___f_1458_ = lean_ctor_get(v_ctorVal_1440_, 4);
lean_inc(v___f_1458_);
v___f_1459_ = lean_ctor_get_uint8(v_ctorVal_1440_, sizeof(void*)*5);
lean_dec_ref(v_ctorVal_1440_);
v___f_1460_ = lean_ctor_get(v___f_1454_, 0);
lean_inc(v___f_1460_);
v___f_1461_ = lean_ctor_get(v___f_1454_, 1);
lean_inc(v___f_1461_);
v___f_1462_ = lean_ctor_get(v___f_1454_, 2);
lean_inc_ref(v___f_1462_);
lean_dec_ref(v___f_1454_);
v___x_1463_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat(v___f_1460_, v___f_1461_, v___f_1462_, v___f_1455_, v___f_1456_, v___f_1457_, v___f_1458_, v___f_1459_, v_useEq_1441_, v_args1_1442_, v_resultType_1443_, v_k_1444_, v_i_1445_, v_type_1446_, v_args2_1447_, v_args2New_1448_, v_a_1449_, v_a_1450_, v_a_1451_, v_a_1452_);
return v___x_1463_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___boxed(lean_object* v_ctorVal_1464_, lean_object* v_useEq_1465_, lean_object* v_args1_1466_, lean_object* v_resultType_1467_, lean_object* v_k_1468_, lean_object* v_i_1469_, lean_object* v_type_1470_, lean_object* v_args2_1471_, lean_object* v_args2New_1472_, lean_object* v_a_1473_, lean_object* v_a_1474_, lean_object* v_a_1475_, lean_object* v_a_1476_, lean_object* v_a_1477_){
_start:
{
uint8_t v_useEq_boxed_1478_; lean_object* v_res_1479_; 
v_useEq_boxed_1478_ = lean_unbox(v_useEq_1465_);
v_res_1479_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2(v_ctorVal_1464_, v_useEq_boxed_1478_, v_args1_1466_, v_resultType_1467_, v_k_1468_, v_i_1469_, v_type_1470_, v_args2_1471_, v_args2New_1472_, v_a_1473_, v_a_1474_, v_a_1475_, v_a_1476_);
lean_dec(v_a_1476_);
lean_dec_ref(v_a_1475_);
lean_dec(v_a_1474_);
lean_dec_ref(v_a_1473_);
return v_res_1479_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_spec__1(lean_object* v_00_u03b1_1480_, lean_object* v_msg_1481_, lean_object* v___y_1482_, lean_object* v___y_1483_, lean_object* v___y_1484_, lean_object* v___y_1485_){
_start:
{
lean_object* v___x_1487_; 
v___x_1487_ = l_Lean_throwError___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_spec__1___redArg(v_msg_1481_, v___y_1482_, v___y_1483_, v___y_1484_, v___y_1485_);
return v___x_1487_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_spec__1___boxed(lean_object* v_00_u03b1_1488_, lean_object* v_msg_1489_, lean_object* v___y_1490_, lean_object* v___y_1491_, lean_object* v___y_1492_, lean_object* v___y_1493_, lean_object* v___y_1494_){
_start:
{
lean_object* v_res_1495_; 
v_res_1495_ = l_Lean_throwError___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_spec__1(v_00_u03b1_1488_, v_msg_1489_, v___y_1490_, v___y_1491_, v___y_1492_, v___y_1493_);
lean_dec(v___y_1493_);
lean_dec_ref(v___y_1492_);
lean_dec(v___y_1491_);
lean_dec_ref(v___y_1490_);
return v_res_1495_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_match__1_splitter___redArg(lean_object* v_____x_1496_, lean_object* v_h__1_1497_, lean_object* v_h__2_1498_){
_start:
{
if (lean_obj_tag(v_____x_1496_) == 7)
{
lean_object* v_binderName_1499_; lean_object* v_binderType_1500_; lean_object* v_body_1501_; uint8_t v_binderInfo_1502_; lean_object* v___x_1503_; lean_object* v___x_1504_; 
lean_dec(v_h__2_1498_);
v_binderName_1499_ = lean_ctor_get(v_____x_1496_, 0);
lean_inc(v_binderName_1499_);
v_binderType_1500_ = lean_ctor_get(v_____x_1496_, 1);
lean_inc_ref(v_binderType_1500_);
v_body_1501_ = lean_ctor_get(v_____x_1496_, 2);
lean_inc_ref(v_body_1501_);
v_binderInfo_1502_ = lean_ctor_get_uint8(v_____x_1496_, sizeof(void*)*3 + 8);
lean_dec_ref_known(v_____x_1496_, 3);
v___x_1503_ = lean_box(v_binderInfo_1502_);
v___x_1504_ = lean_apply_4(v_h__1_1497_, v_binderName_1499_, v_binderType_1500_, v_body_1501_, v___x_1503_);
return v___x_1504_;
}
else
{
lean_object* v___x_1505_; 
lean_dec(v_h__1_1497_);
v___x_1505_ = lean_apply_2(v_h__2_1498_, v_____x_1496_, lean_box(0));
return v___x_1505_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_match__1_splitter(lean_object* v_motive_1506_, lean_object* v_____x_1507_, lean_object* v_h__1_1508_, lean_object* v_h__2_1509_){
_start:
{
if (lean_obj_tag(v_____x_1507_) == 7)
{
lean_object* v_binderName_1510_; lean_object* v_binderType_1511_; lean_object* v_body_1512_; uint8_t v_binderInfo_1513_; lean_object* v___x_1514_; lean_object* v___x_1515_; 
lean_dec(v_h__2_1509_);
v_binderName_1510_ = lean_ctor_get(v_____x_1507_, 0);
lean_inc(v_binderName_1510_);
v_binderType_1511_ = lean_ctor_get(v_____x_1507_, 1);
lean_inc_ref(v_binderType_1511_);
v_body_1512_ = lean_ctor_get(v_____x_1507_, 2);
lean_inc_ref(v_body_1512_);
v_binderInfo_1513_ = lean_ctor_get_uint8(v_____x_1507_, sizeof(void*)*3 + 8);
lean_dec_ref_known(v_____x_1507_, 3);
v___x_1514_ = lean_box(v_binderInfo_1513_);
v___x_1515_ = lean_apply_4(v_h__1_1508_, v_binderName_1510_, v_binderType_1511_, v_body_1512_, v___x_1514_);
return v___x_1515_;
}
else
{
lean_object* v___x_1516_; 
lean_dec(v_h__1_1508_);
v___x_1516_ = lean_apply_2(v_h__2_1509_, v_____x_1507_, lean_box(0));
return v___x_1516_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__2___redArg___lam__0(lean_object* v_k_1517_, lean_object* v_b_1518_, lean_object* v_c_1519_, lean_object* v___y_1520_, lean_object* v___y_1521_, lean_object* v___y_1522_, lean_object* v___y_1523_){
_start:
{
lean_object* v___x_1525_; 
lean_inc(v___y_1523_);
lean_inc_ref(v___y_1522_);
lean_inc(v___y_1521_);
lean_inc_ref(v___y_1520_);
v___x_1525_ = lean_apply_7(v_k_1517_, v_b_1518_, v_c_1519_, v___y_1520_, v___y_1521_, v___y_1522_, v___y_1523_, lean_box(0));
return v___x_1525_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__2___redArg___lam__0___boxed(lean_object* v_k_1526_, lean_object* v_b_1527_, lean_object* v_c_1528_, lean_object* v___y_1529_, lean_object* v___y_1530_, lean_object* v___y_1531_, lean_object* v___y_1532_, lean_object* v___y_1533_){
_start:
{
lean_object* v_res_1534_; 
v_res_1534_ = l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__2___redArg___lam__0(v_k_1526_, v_b_1527_, v_c_1528_, v___y_1529_, v___y_1530_, v___y_1531_, v___y_1532_);
lean_dec(v___y_1532_);
lean_dec_ref(v___y_1531_);
lean_dec(v___y_1530_);
lean_dec_ref(v___y_1529_);
return v_res_1534_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__2___redArg(lean_object* v_type_1535_, lean_object* v_k_1536_, uint8_t v_cleanupAnnotations_1537_, lean_object* v___y_1538_, lean_object* v___y_1539_, lean_object* v___y_1540_, lean_object* v___y_1541_){
_start:
{
lean_object* v___f_1543_; uint8_t v___x_1544_; lean_object* v___x_1545_; lean_object* v___x_1546_; 
v___f_1543_ = lean_alloc_closure((void*)(l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__2___redArg___lam__0___boxed), 8, 1);
lean_closure_set(v___f_1543_, 0, v_k_1536_);
v___x_1544_ = 0;
v___x_1545_ = lean_box(0);
v___x_1546_ = l___private_Lean_Meta_Basic_0__Lean_Meta_forallTelescopeReducingAuxAux(lean_box(0), v___x_1544_, v___x_1545_, v_type_1535_, v___f_1543_, v_cleanupAnnotations_1537_, v___x_1544_, v___y_1538_, v___y_1539_, v___y_1540_, v___y_1541_);
if (lean_obj_tag(v___x_1546_) == 0)
{
lean_object* v_a_1547_; lean_object* v___x_1549_; uint8_t v_isShared_1550_; uint8_t v_isSharedCheck_1554_; 
v_a_1547_ = lean_ctor_get(v___x_1546_, 0);
v_isSharedCheck_1554_ = !lean_is_exclusive(v___x_1546_);
if (v_isSharedCheck_1554_ == 0)
{
v___x_1549_ = v___x_1546_;
v_isShared_1550_ = v_isSharedCheck_1554_;
goto v_resetjp_1548_;
}
else
{
lean_inc(v_a_1547_);
lean_dec(v___x_1546_);
v___x_1549_ = lean_box(0);
v_isShared_1550_ = v_isSharedCheck_1554_;
goto v_resetjp_1548_;
}
v_resetjp_1548_:
{
lean_object* v___x_1552_; 
if (v_isShared_1550_ == 0)
{
v___x_1552_ = v___x_1549_;
goto v_reusejp_1551_;
}
else
{
lean_object* v_reuseFailAlloc_1553_; 
v_reuseFailAlloc_1553_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1553_, 0, v_a_1547_);
v___x_1552_ = v_reuseFailAlloc_1553_;
goto v_reusejp_1551_;
}
v_reusejp_1551_:
{
return v___x_1552_;
}
}
}
else
{
lean_object* v_a_1555_; lean_object* v___x_1557_; uint8_t v_isShared_1558_; uint8_t v_isSharedCheck_1562_; 
v_a_1555_ = lean_ctor_get(v___x_1546_, 0);
v_isSharedCheck_1562_ = !lean_is_exclusive(v___x_1546_);
if (v_isSharedCheck_1562_ == 0)
{
v___x_1557_ = v___x_1546_;
v_isShared_1558_ = v_isSharedCheck_1562_;
goto v_resetjp_1556_;
}
else
{
lean_inc(v_a_1555_);
lean_dec(v___x_1546_);
v___x_1557_ = lean_box(0);
v_isShared_1558_ = v_isSharedCheck_1562_;
goto v_resetjp_1556_;
}
v_resetjp_1556_:
{
lean_object* v___x_1560_; 
if (v_isShared_1558_ == 0)
{
v___x_1560_ = v___x_1557_;
goto v_reusejp_1559_;
}
else
{
lean_object* v_reuseFailAlloc_1561_; 
v_reuseFailAlloc_1561_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1561_, 0, v_a_1555_);
v___x_1560_ = v_reuseFailAlloc_1561_;
goto v_reusejp_1559_;
}
v_reusejp_1559_:
{
return v___x_1560_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__2___redArg___boxed(lean_object* v_type_1563_, lean_object* v_k_1564_, lean_object* v_cleanupAnnotations_1565_, lean_object* v___y_1566_, lean_object* v___y_1567_, lean_object* v___y_1568_, lean_object* v___y_1569_, lean_object* v___y_1570_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_1571_; lean_object* v_res_1572_; 
v_cleanupAnnotations_boxed_1571_ = lean_unbox(v_cleanupAnnotations_1565_);
v_res_1572_ = l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__2___redArg(v_type_1563_, v_k_1564_, v_cleanupAnnotations_boxed_1571_, v___y_1566_, v___y_1567_, v___y_1568_, v___y_1569_);
lean_dec(v___y_1569_);
lean_dec_ref(v___y_1568_);
lean_dec(v___y_1567_);
lean_dec_ref(v___y_1566_);
return v_res_1572_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__2(lean_object* v_00_u03b1_1573_, lean_object* v_type_1574_, lean_object* v_k_1575_, uint8_t v_cleanupAnnotations_1576_, lean_object* v___y_1577_, lean_object* v___y_1578_, lean_object* v___y_1579_, lean_object* v___y_1580_){
_start:
{
lean_object* v___x_1582_; 
v___x_1582_ = l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__2___redArg(v_type_1574_, v_k_1575_, v_cleanupAnnotations_1576_, v___y_1577_, v___y_1578_, v___y_1579_, v___y_1580_);
return v___x_1582_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__2___boxed(lean_object* v_00_u03b1_1583_, lean_object* v_type_1584_, lean_object* v_k_1585_, lean_object* v_cleanupAnnotations_1586_, lean_object* v___y_1587_, lean_object* v___y_1588_, lean_object* v___y_1589_, lean_object* v___y_1590_, lean_object* v___y_1591_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_1592_; lean_object* v_res_1593_; 
v_cleanupAnnotations_boxed_1592_ = lean_unbox(v_cleanupAnnotations_1586_);
v_res_1593_ = l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__2(v_00_u03b1_1583_, v_type_1584_, v_k_1585_, v_cleanupAnnotations_boxed_1592_, v___y_1587_, v___y_1588_, v___y_1589_, v___y_1590_);
lean_dec(v___y_1590_);
lean_dec_ref(v___y_1589_);
lean_dec(v___y_1588_);
lean_dec_ref(v___y_1587_);
return v_res_1593_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__3___redArg(lean_object* v_type_1594_, lean_object* v_maxFVars_x3f_1595_, lean_object* v_k_1596_, uint8_t v_cleanupAnnotations_1597_, uint8_t v_whnfType_1598_, lean_object* v___y_1599_, lean_object* v___y_1600_, lean_object* v___y_1601_, lean_object* v___y_1602_){
_start:
{
lean_object* v___f_1604_; lean_object* v___x_1605_; 
v___f_1604_ = lean_alloc_closure((void*)(l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__2___redArg___lam__0___boxed), 8, 1);
lean_closure_set(v___f_1604_, 0, v_k_1596_);
v___x_1605_ = l___private_Lean_Meta_Basic_0__Lean_Meta_forallTelescopeReducingAux(lean_box(0), v_type_1594_, v_maxFVars_x3f_1595_, v___f_1604_, v_cleanupAnnotations_1597_, v_whnfType_1598_, v___y_1599_, v___y_1600_, v___y_1601_, v___y_1602_);
if (lean_obj_tag(v___x_1605_) == 0)
{
lean_object* v_a_1606_; lean_object* v___x_1608_; uint8_t v_isShared_1609_; uint8_t v_isSharedCheck_1613_; 
v_a_1606_ = lean_ctor_get(v___x_1605_, 0);
v_isSharedCheck_1613_ = !lean_is_exclusive(v___x_1605_);
if (v_isSharedCheck_1613_ == 0)
{
v___x_1608_ = v___x_1605_;
v_isShared_1609_ = v_isSharedCheck_1613_;
goto v_resetjp_1607_;
}
else
{
lean_inc(v_a_1606_);
lean_dec(v___x_1605_);
v___x_1608_ = lean_box(0);
v_isShared_1609_ = v_isSharedCheck_1613_;
goto v_resetjp_1607_;
}
v_resetjp_1607_:
{
lean_object* v___x_1611_; 
if (v_isShared_1609_ == 0)
{
v___x_1611_ = v___x_1608_;
goto v_reusejp_1610_;
}
else
{
lean_object* v_reuseFailAlloc_1612_; 
v_reuseFailAlloc_1612_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1612_, 0, v_a_1606_);
v___x_1611_ = v_reuseFailAlloc_1612_;
goto v_reusejp_1610_;
}
v_reusejp_1610_:
{
return v___x_1611_;
}
}
}
else
{
lean_object* v_a_1614_; lean_object* v___x_1616_; uint8_t v_isShared_1617_; uint8_t v_isSharedCheck_1621_; 
v_a_1614_ = lean_ctor_get(v___x_1605_, 0);
v_isSharedCheck_1621_ = !lean_is_exclusive(v___x_1605_);
if (v_isSharedCheck_1621_ == 0)
{
v___x_1616_ = v___x_1605_;
v_isShared_1617_ = v_isSharedCheck_1621_;
goto v_resetjp_1615_;
}
else
{
lean_inc(v_a_1614_);
lean_dec(v___x_1605_);
v___x_1616_ = lean_box(0);
v_isShared_1617_ = v_isSharedCheck_1621_;
goto v_resetjp_1615_;
}
v_resetjp_1615_:
{
lean_object* v___x_1619_; 
if (v_isShared_1617_ == 0)
{
v___x_1619_ = v___x_1616_;
goto v_reusejp_1618_;
}
else
{
lean_object* v_reuseFailAlloc_1620_; 
v_reuseFailAlloc_1620_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1620_, 0, v_a_1614_);
v___x_1619_ = v_reuseFailAlloc_1620_;
goto v_reusejp_1618_;
}
v_reusejp_1618_:
{
return v___x_1619_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__3___redArg___boxed(lean_object* v_type_1622_, lean_object* v_maxFVars_x3f_1623_, lean_object* v_k_1624_, lean_object* v_cleanupAnnotations_1625_, lean_object* v_whnfType_1626_, lean_object* v___y_1627_, lean_object* v___y_1628_, lean_object* v___y_1629_, lean_object* v___y_1630_, lean_object* v___y_1631_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_1632_; uint8_t v_whnfType_boxed_1633_; lean_object* v_res_1634_; 
v_cleanupAnnotations_boxed_1632_ = lean_unbox(v_cleanupAnnotations_1625_);
v_whnfType_boxed_1633_ = lean_unbox(v_whnfType_1626_);
v_res_1634_ = l_Lean_Meta_forallBoundedTelescope___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__3___redArg(v_type_1622_, v_maxFVars_x3f_1623_, v_k_1624_, v_cleanupAnnotations_boxed_1632_, v_whnfType_boxed_1633_, v___y_1627_, v___y_1628_, v___y_1629_, v___y_1630_);
lean_dec(v___y_1630_);
lean_dec_ref(v___y_1629_);
lean_dec(v___y_1628_);
lean_dec_ref(v___y_1627_);
return v_res_1634_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__3(lean_object* v_00_u03b1_1635_, lean_object* v_type_1636_, lean_object* v_maxFVars_x3f_1637_, lean_object* v_k_1638_, uint8_t v_cleanupAnnotations_1639_, uint8_t v_whnfType_1640_, lean_object* v___y_1641_, lean_object* v___y_1642_, lean_object* v___y_1643_, lean_object* v___y_1644_){
_start:
{
lean_object* v___x_1646_; 
v___x_1646_ = l_Lean_Meta_forallBoundedTelescope___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__3___redArg(v_type_1636_, v_maxFVars_x3f_1637_, v_k_1638_, v_cleanupAnnotations_1639_, v_whnfType_1640_, v___y_1641_, v___y_1642_, v___y_1643_, v___y_1644_);
return v___x_1646_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__3___boxed(lean_object* v_00_u03b1_1647_, lean_object* v_type_1648_, lean_object* v_maxFVars_x3f_1649_, lean_object* v_k_1650_, lean_object* v_cleanupAnnotations_1651_, lean_object* v_whnfType_1652_, lean_object* v___y_1653_, lean_object* v___y_1654_, lean_object* v___y_1655_, lean_object* v___y_1656_, lean_object* v___y_1657_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_1658_; uint8_t v_whnfType_boxed_1659_; lean_object* v_res_1660_; 
v_cleanupAnnotations_boxed_1658_ = lean_unbox(v_cleanupAnnotations_1651_);
v_whnfType_boxed_1659_ = lean_unbox(v_whnfType_1652_);
v_res_1660_ = l_Lean_Meta_forallBoundedTelescope___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__3(v_00_u03b1_1647_, v_type_1648_, v_maxFVars_x3f_1649_, v_k_1650_, v_cleanupAnnotations_boxed_1658_, v_whnfType_boxed_1659_, v___y_1653_, v___y_1654_, v___y_1655_, v___y_1656_);
lean_dec(v___y_1656_);
lean_dec_ref(v___y_1655_);
lean_dec(v___y_1654_);
lean_dec_ref(v___y_1653_);
return v_res_1660_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f___lam__0(lean_object* v_name_1661_, lean_object* v_us_1662_, lean_object* v_params_1663_, lean_object* v_args1_1664_, uint8_t v_useEq_1665_, lean_object* v_args2_1666_, lean_object* v_args2New_1667_, lean_object* v___y_1668_, lean_object* v___y_1669_, lean_object* v___y_1670_, lean_object* v___y_1671_){
_start:
{
lean_object* v___x_1673_; lean_object* v___x_1674_; lean_object* v___x_1675_; lean_object* v___x_1676_; lean_object* v___x_1677_; 
v___x_1673_ = l_Lean_mkConst(v_name_1661_, v_us_1662_);
v___x_1674_ = l_Lean_mkAppN(v___x_1673_, v_params_1663_);
lean_inc_ref(v___x_1674_);
v___x_1675_ = l_Lean_mkAppN(v___x_1674_, v_args1_1664_);
v___x_1676_ = l_Lean_mkAppN(v___x_1674_, v_args2_1666_);
v___x_1677_ = l_Lean_Meta_mkEq(v___x_1675_, v___x_1676_, v___y_1668_, v___y_1669_, v___y_1670_, v___y_1671_);
if (lean_obj_tag(v___x_1677_) == 0)
{
lean_object* v_a_1678_; uint8_t v___x_1679_; lean_object* v_result_1681_; lean_object* v___y_1682_; lean_object* v___y_1683_; lean_object* v___y_1684_; lean_object* v___y_1685_; lean_object* v___x_1726_; 
v_a_1678_ = lean_ctor_get(v___x_1677_, 0);
lean_inc(v_a_1678_);
lean_dec_ref_known(v___x_1677_, 1);
v___x_1679_ = 1;
v___x_1726_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkEqs(v_args1_1664_, v_args2_1666_, v___x_1679_, v___y_1668_, v___y_1669_, v___y_1670_, v___y_1671_);
if (lean_obj_tag(v___x_1726_) == 0)
{
lean_object* v_a_1727_; lean_object* v___x_1729_; uint8_t v_isShared_1730_; uint8_t v_isSharedCheck_1758_; 
v_a_1727_ = lean_ctor_get(v___x_1726_, 0);
v_isSharedCheck_1758_ = !lean_is_exclusive(v___x_1726_);
if (v_isSharedCheck_1758_ == 0)
{
v___x_1729_ = v___x_1726_;
v_isShared_1730_ = v_isSharedCheck_1758_;
goto v_resetjp_1728_;
}
else
{
lean_inc(v_a_1727_);
lean_dec(v___x_1726_);
v___x_1729_ = lean_box(0);
v_isShared_1730_ = v_isSharedCheck_1758_;
goto v_resetjp_1728_;
}
v_resetjp_1728_:
{
lean_object* v___x_1731_; 
v___x_1731_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkAnd_x3f(v_a_1727_);
if (lean_obj_tag(v___x_1731_) == 1)
{
lean_del_object(v___x_1729_);
if (v_useEq_1665_ == 0)
{
lean_object* v_val_1732_; lean_object* v___x_1733_; 
v_val_1732_ = lean_ctor_get(v___x_1731_, 0);
lean_inc(v_val_1732_);
lean_dec_ref_known(v___x_1731_, 1);
v___x_1733_ = l_Lean_mkArrow(v_a_1678_, v_val_1732_, v___y_1670_, v___y_1671_);
if (lean_obj_tag(v___x_1733_) == 0)
{
lean_object* v_a_1734_; 
v_a_1734_ = lean_ctor_get(v___x_1733_, 0);
lean_inc(v_a_1734_);
lean_dec_ref_known(v___x_1733_, 1);
v_result_1681_ = v_a_1734_;
v___y_1682_ = v___y_1668_;
v___y_1683_ = v___y_1669_;
v___y_1684_ = v___y_1670_;
v___y_1685_ = v___y_1671_;
goto v___jp_1680_;
}
else
{
lean_object* v_a_1735_; lean_object* v___x_1737_; uint8_t v_isShared_1738_; uint8_t v_isSharedCheck_1742_; 
v_a_1735_ = lean_ctor_get(v___x_1733_, 0);
v_isSharedCheck_1742_ = !lean_is_exclusive(v___x_1733_);
if (v_isSharedCheck_1742_ == 0)
{
v___x_1737_ = v___x_1733_;
v_isShared_1738_ = v_isSharedCheck_1742_;
goto v_resetjp_1736_;
}
else
{
lean_inc(v_a_1735_);
lean_dec(v___x_1733_);
v___x_1737_ = lean_box(0);
v_isShared_1738_ = v_isSharedCheck_1742_;
goto v_resetjp_1736_;
}
v_resetjp_1736_:
{
lean_object* v___x_1740_; 
if (v_isShared_1738_ == 0)
{
v___x_1740_ = v___x_1737_;
goto v_reusejp_1739_;
}
else
{
lean_object* v_reuseFailAlloc_1741_; 
v_reuseFailAlloc_1741_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1741_, 0, v_a_1735_);
v___x_1740_ = v_reuseFailAlloc_1741_;
goto v_reusejp_1739_;
}
v_reusejp_1739_:
{
return v___x_1740_;
}
}
}
}
else
{
lean_object* v_val_1743_; lean_object* v___x_1744_; 
v_val_1743_ = lean_ctor_get(v___x_1731_, 0);
lean_inc(v_val_1743_);
lean_dec_ref_known(v___x_1731_, 1);
v___x_1744_ = l_Lean_Meta_mkEq(v_a_1678_, v_val_1743_, v___y_1668_, v___y_1669_, v___y_1670_, v___y_1671_);
if (lean_obj_tag(v___x_1744_) == 0)
{
lean_object* v_a_1745_; 
v_a_1745_ = lean_ctor_get(v___x_1744_, 0);
lean_inc(v_a_1745_);
lean_dec_ref_known(v___x_1744_, 1);
v_result_1681_ = v_a_1745_;
v___y_1682_ = v___y_1668_;
v___y_1683_ = v___y_1669_;
v___y_1684_ = v___y_1670_;
v___y_1685_ = v___y_1671_;
goto v___jp_1680_;
}
else
{
lean_object* v_a_1746_; lean_object* v___x_1748_; uint8_t v_isShared_1749_; uint8_t v_isSharedCheck_1753_; 
v_a_1746_ = lean_ctor_get(v___x_1744_, 0);
v_isSharedCheck_1753_ = !lean_is_exclusive(v___x_1744_);
if (v_isSharedCheck_1753_ == 0)
{
v___x_1748_ = v___x_1744_;
v_isShared_1749_ = v_isSharedCheck_1753_;
goto v_resetjp_1747_;
}
else
{
lean_inc(v_a_1746_);
lean_dec(v___x_1744_);
v___x_1748_ = lean_box(0);
v_isShared_1749_ = v_isSharedCheck_1753_;
goto v_resetjp_1747_;
}
v_resetjp_1747_:
{
lean_object* v___x_1751_; 
if (v_isShared_1749_ == 0)
{
v___x_1751_ = v___x_1748_;
goto v_reusejp_1750_;
}
else
{
lean_object* v_reuseFailAlloc_1752_; 
v_reuseFailAlloc_1752_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1752_, 0, v_a_1746_);
v___x_1751_ = v_reuseFailAlloc_1752_;
goto v_reusejp_1750_;
}
v_reusejp_1750_:
{
return v___x_1751_;
}
}
}
}
}
else
{
lean_object* v___x_1754_; lean_object* v___x_1756_; 
lean_dec(v___x_1731_);
lean_dec(v_a_1678_);
v___x_1754_ = lean_box(0);
if (v_isShared_1730_ == 0)
{
lean_ctor_set(v___x_1729_, 0, v___x_1754_);
v___x_1756_ = v___x_1729_;
goto v_reusejp_1755_;
}
else
{
lean_object* v_reuseFailAlloc_1757_; 
v_reuseFailAlloc_1757_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1757_, 0, v___x_1754_);
v___x_1756_ = v_reuseFailAlloc_1757_;
goto v_reusejp_1755_;
}
v_reusejp_1755_:
{
return v___x_1756_;
}
}
}
}
else
{
lean_object* v_a_1759_; lean_object* v___x_1761_; uint8_t v_isShared_1762_; uint8_t v_isSharedCheck_1766_; 
lean_dec(v_a_1678_);
v_a_1759_ = lean_ctor_get(v___x_1726_, 0);
v_isSharedCheck_1766_ = !lean_is_exclusive(v___x_1726_);
if (v_isSharedCheck_1766_ == 0)
{
v___x_1761_ = v___x_1726_;
v_isShared_1762_ = v_isSharedCheck_1766_;
goto v_resetjp_1760_;
}
else
{
lean_inc(v_a_1759_);
lean_dec(v___x_1726_);
v___x_1761_ = lean_box(0);
v_isShared_1762_ = v_isSharedCheck_1766_;
goto v_resetjp_1760_;
}
v_resetjp_1760_:
{
lean_object* v___x_1764_; 
if (v_isShared_1762_ == 0)
{
v___x_1764_ = v___x_1761_;
goto v_reusejp_1763_;
}
else
{
lean_object* v_reuseFailAlloc_1765_; 
v_reuseFailAlloc_1765_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1765_, 0, v_a_1759_);
v___x_1764_ = v_reuseFailAlloc_1765_;
goto v_reusejp_1763_;
}
v_reusejp_1763_:
{
return v___x_1764_;
}
}
}
v___jp_1680_:
{
uint8_t v___x_1686_; uint8_t v___x_1687_; lean_object* v___x_1688_; 
v___x_1686_ = 0;
v___x_1687_ = 1;
v___x_1688_ = l_Lean_Meta_mkForallFVars(v_args2New_1667_, v_result_1681_, v___x_1686_, v___x_1679_, v___x_1679_, v___x_1687_, v___y_1682_, v___y_1683_, v___y_1684_, v___y_1685_);
if (lean_obj_tag(v___x_1688_) == 0)
{
lean_object* v_a_1689_; lean_object* v___x_1690_; 
v_a_1689_ = lean_ctor_get(v___x_1688_, 0);
lean_inc(v_a_1689_);
lean_dec_ref_known(v___x_1688_, 1);
v___x_1690_ = l_Lean_Meta_mkForallFVars(v_args1_1664_, v_a_1689_, v___x_1686_, v___x_1679_, v___x_1679_, v___x_1687_, v___y_1682_, v___y_1683_, v___y_1684_, v___y_1685_);
if (lean_obj_tag(v___x_1690_) == 0)
{
lean_object* v_a_1691_; lean_object* v___x_1692_; 
v_a_1691_ = lean_ctor_get(v___x_1690_, 0);
lean_inc(v_a_1691_);
lean_dec_ref_known(v___x_1690_, 1);
v___x_1692_ = l_Lean_Meta_mkForallFVars(v_params_1663_, v_a_1691_, v___x_1686_, v___x_1679_, v___x_1679_, v___x_1687_, v___y_1682_, v___y_1683_, v___y_1684_, v___y_1685_);
if (lean_obj_tag(v___x_1692_) == 0)
{
lean_object* v_a_1693_; lean_object* v___x_1695_; uint8_t v_isShared_1696_; uint8_t v_isSharedCheck_1701_; 
v_a_1693_ = lean_ctor_get(v___x_1692_, 0);
v_isSharedCheck_1701_ = !lean_is_exclusive(v___x_1692_);
if (v_isSharedCheck_1701_ == 0)
{
v___x_1695_ = v___x_1692_;
v_isShared_1696_ = v_isSharedCheck_1701_;
goto v_resetjp_1694_;
}
else
{
lean_inc(v_a_1693_);
lean_dec(v___x_1692_);
v___x_1695_ = lean_box(0);
v_isShared_1696_ = v_isSharedCheck_1701_;
goto v_resetjp_1694_;
}
v_resetjp_1694_:
{
lean_object* v___x_1697_; lean_object* v___x_1699_; 
v___x_1697_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1697_, 0, v_a_1693_);
if (v_isShared_1696_ == 0)
{
lean_ctor_set(v___x_1695_, 0, v___x_1697_);
v___x_1699_ = v___x_1695_;
goto v_reusejp_1698_;
}
else
{
lean_object* v_reuseFailAlloc_1700_; 
v_reuseFailAlloc_1700_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1700_, 0, v___x_1697_);
v___x_1699_ = v_reuseFailAlloc_1700_;
goto v_reusejp_1698_;
}
v_reusejp_1698_:
{
return v___x_1699_;
}
}
}
else
{
lean_object* v_a_1702_; lean_object* v___x_1704_; uint8_t v_isShared_1705_; uint8_t v_isSharedCheck_1709_; 
v_a_1702_ = lean_ctor_get(v___x_1692_, 0);
v_isSharedCheck_1709_ = !lean_is_exclusive(v___x_1692_);
if (v_isSharedCheck_1709_ == 0)
{
v___x_1704_ = v___x_1692_;
v_isShared_1705_ = v_isSharedCheck_1709_;
goto v_resetjp_1703_;
}
else
{
lean_inc(v_a_1702_);
lean_dec(v___x_1692_);
v___x_1704_ = lean_box(0);
v_isShared_1705_ = v_isSharedCheck_1709_;
goto v_resetjp_1703_;
}
v_resetjp_1703_:
{
lean_object* v___x_1707_; 
if (v_isShared_1705_ == 0)
{
v___x_1707_ = v___x_1704_;
goto v_reusejp_1706_;
}
else
{
lean_object* v_reuseFailAlloc_1708_; 
v_reuseFailAlloc_1708_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1708_, 0, v_a_1702_);
v___x_1707_ = v_reuseFailAlloc_1708_;
goto v_reusejp_1706_;
}
v_reusejp_1706_:
{
return v___x_1707_;
}
}
}
}
else
{
lean_object* v_a_1710_; lean_object* v___x_1712_; uint8_t v_isShared_1713_; uint8_t v_isSharedCheck_1717_; 
v_a_1710_ = lean_ctor_get(v___x_1690_, 0);
v_isSharedCheck_1717_ = !lean_is_exclusive(v___x_1690_);
if (v_isSharedCheck_1717_ == 0)
{
v___x_1712_ = v___x_1690_;
v_isShared_1713_ = v_isSharedCheck_1717_;
goto v_resetjp_1711_;
}
else
{
lean_inc(v_a_1710_);
lean_dec(v___x_1690_);
v___x_1712_ = lean_box(0);
v_isShared_1713_ = v_isSharedCheck_1717_;
goto v_resetjp_1711_;
}
v_resetjp_1711_:
{
lean_object* v___x_1715_; 
if (v_isShared_1713_ == 0)
{
v___x_1715_ = v___x_1712_;
goto v_reusejp_1714_;
}
else
{
lean_object* v_reuseFailAlloc_1716_; 
v_reuseFailAlloc_1716_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1716_, 0, v_a_1710_);
v___x_1715_ = v_reuseFailAlloc_1716_;
goto v_reusejp_1714_;
}
v_reusejp_1714_:
{
return v___x_1715_;
}
}
}
}
else
{
lean_object* v_a_1718_; lean_object* v___x_1720_; uint8_t v_isShared_1721_; uint8_t v_isSharedCheck_1725_; 
v_a_1718_ = lean_ctor_get(v___x_1688_, 0);
v_isSharedCheck_1725_ = !lean_is_exclusive(v___x_1688_);
if (v_isSharedCheck_1725_ == 0)
{
v___x_1720_ = v___x_1688_;
v_isShared_1721_ = v_isSharedCheck_1725_;
goto v_resetjp_1719_;
}
else
{
lean_inc(v_a_1718_);
lean_dec(v___x_1688_);
v___x_1720_ = lean_box(0);
v_isShared_1721_ = v_isSharedCheck_1725_;
goto v_resetjp_1719_;
}
v_resetjp_1719_:
{
lean_object* v___x_1723_; 
if (v_isShared_1721_ == 0)
{
v___x_1723_ = v___x_1720_;
goto v_reusejp_1722_;
}
else
{
lean_object* v_reuseFailAlloc_1724_; 
v_reuseFailAlloc_1724_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1724_, 0, v_a_1718_);
v___x_1723_ = v_reuseFailAlloc_1724_;
goto v_reusejp_1722_;
}
v_reusejp_1722_:
{
return v___x_1723_;
}
}
}
}
}
else
{
lean_object* v_a_1767_; lean_object* v___x_1769_; uint8_t v_isShared_1770_; uint8_t v_isSharedCheck_1774_; 
lean_dec_ref(v_args2_1666_);
v_a_1767_ = lean_ctor_get(v___x_1677_, 0);
v_isSharedCheck_1774_ = !lean_is_exclusive(v___x_1677_);
if (v_isSharedCheck_1774_ == 0)
{
v___x_1769_ = v___x_1677_;
v_isShared_1770_ = v_isSharedCheck_1774_;
goto v_resetjp_1768_;
}
else
{
lean_inc(v_a_1767_);
lean_dec(v___x_1677_);
v___x_1769_ = lean_box(0);
v_isShared_1770_ = v_isSharedCheck_1774_;
goto v_resetjp_1768_;
}
v_resetjp_1768_:
{
lean_object* v___x_1772_; 
if (v_isShared_1770_ == 0)
{
v___x_1772_ = v___x_1769_;
goto v_reusejp_1771_;
}
else
{
lean_object* v_reuseFailAlloc_1773_; 
v_reuseFailAlloc_1773_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1773_, 0, v_a_1767_);
v___x_1772_ = v_reuseFailAlloc_1773_;
goto v_reusejp_1771_;
}
v_reusejp_1771_:
{
return v___x_1772_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f___lam__0___boxed(lean_object* v_name_1775_, lean_object* v_us_1776_, lean_object* v_params_1777_, lean_object* v_args1_1778_, lean_object* v_useEq_1779_, lean_object* v_args2_1780_, lean_object* v_args2New_1781_, lean_object* v___y_1782_, lean_object* v___y_1783_, lean_object* v___y_1784_, lean_object* v___y_1785_, lean_object* v___y_1786_){
_start:
{
uint8_t v_useEq_boxed_1787_; lean_object* v_res_1788_; 
v_useEq_boxed_1787_ = lean_unbox(v_useEq_1779_);
v_res_1788_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f___lam__0(v_name_1775_, v_us_1776_, v_params_1777_, v_args1_1778_, v_useEq_boxed_1787_, v_args2_1780_, v_args2New_1781_, v___y_1782_, v___y_1783_, v___y_1784_, v___y_1785_);
lean_dec(v___y_1785_);
lean_dec_ref(v___y_1784_);
lean_dec(v___y_1783_);
lean_dec_ref(v___y_1782_);
lean_dec_ref(v_args2New_1781_);
lean_dec_ref(v_args1_1778_);
lean_dec_ref(v_params_1777_);
return v_res_1788_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_withImplicitBinderInfos___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__1_spec__1(size_t v_sz_1789_, size_t v_i_1790_, lean_object* v_bs_1791_){
_start:
{
uint8_t v___x_1792_; 
v___x_1792_ = lean_usize_dec_lt(v_i_1790_, v_sz_1789_);
if (v___x_1792_ == 0)
{
return v_bs_1791_;
}
else
{
lean_object* v_v_1793_; lean_object* v___x_1794_; lean_object* v_bs_x27_1795_; lean_object* v___x_1796_; uint8_t v___x_1797_; lean_object* v___x_1798_; lean_object* v___x_1799_; size_t v___x_1800_; size_t v___x_1801_; lean_object* v___x_1802_; 
v_v_1793_ = lean_array_uget(v_bs_1791_, v_i_1790_);
v___x_1794_ = lean_unsigned_to_nat(0u);
v_bs_x27_1795_ = lean_array_uset(v_bs_1791_, v_i_1790_, v___x_1794_);
v___x_1796_ = l_Lean_Expr_fvarId_x21(v_v_1793_);
lean_dec(v_v_1793_);
v___x_1797_ = 1;
v___x_1798_ = lean_box(v___x_1797_);
v___x_1799_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1799_, 0, v___x_1796_);
lean_ctor_set(v___x_1799_, 1, v___x_1798_);
v___x_1800_ = ((size_t)1ULL);
v___x_1801_ = lean_usize_add(v_i_1790_, v___x_1800_);
v___x_1802_ = lean_array_uset(v_bs_x27_1795_, v_i_1790_, v___x_1799_);
v_i_1790_ = v___x_1801_;
v_bs_1791_ = v___x_1802_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_withImplicitBinderInfos___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__1_spec__1___boxed(lean_object* v_sz_1804_, lean_object* v_i_1805_, lean_object* v_bs_1806_){
_start:
{
size_t v_sz_boxed_1807_; size_t v_i_boxed_1808_; lean_object* v_res_1809_; 
v_sz_boxed_1807_ = lean_unbox_usize(v_sz_1804_);
lean_dec(v_sz_1804_);
v_i_boxed_1808_ = lean_unbox_usize(v_i_1805_);
lean_dec(v_i_1805_);
v_res_1809_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_withImplicitBinderInfos___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__1_spec__1(v_sz_boxed_1807_, v_i_boxed_1808_, v_bs_1806_);
return v_res_1809_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withNewBinderInfos___at___00Lean_Meta_withImplicitBinderInfos___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__1_spec__2___redArg(lean_object* v_bs_1810_, lean_object* v_k_1811_, lean_object* v___y_1812_, lean_object* v___y_1813_, lean_object* v___y_1814_, lean_object* v___y_1815_){
_start:
{
lean_object* v___x_1817_; 
v___x_1817_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withNewBinderInfosImp(lean_box(0), v_bs_1810_, v_k_1811_, v___y_1812_, v___y_1813_, v___y_1814_, v___y_1815_);
if (lean_obj_tag(v___x_1817_) == 0)
{
lean_object* v_a_1818_; lean_object* v___x_1820_; uint8_t v_isShared_1821_; uint8_t v_isSharedCheck_1825_; 
v_a_1818_ = lean_ctor_get(v___x_1817_, 0);
v_isSharedCheck_1825_ = !lean_is_exclusive(v___x_1817_);
if (v_isSharedCheck_1825_ == 0)
{
v___x_1820_ = v___x_1817_;
v_isShared_1821_ = v_isSharedCheck_1825_;
goto v_resetjp_1819_;
}
else
{
lean_inc(v_a_1818_);
lean_dec(v___x_1817_);
v___x_1820_ = lean_box(0);
v_isShared_1821_ = v_isSharedCheck_1825_;
goto v_resetjp_1819_;
}
v_resetjp_1819_:
{
lean_object* v___x_1823_; 
if (v_isShared_1821_ == 0)
{
v___x_1823_ = v___x_1820_;
goto v_reusejp_1822_;
}
else
{
lean_object* v_reuseFailAlloc_1824_; 
v_reuseFailAlloc_1824_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1824_, 0, v_a_1818_);
v___x_1823_ = v_reuseFailAlloc_1824_;
goto v_reusejp_1822_;
}
v_reusejp_1822_:
{
return v___x_1823_;
}
}
}
else
{
lean_object* v_a_1826_; lean_object* v___x_1828_; uint8_t v_isShared_1829_; uint8_t v_isSharedCheck_1833_; 
v_a_1826_ = lean_ctor_get(v___x_1817_, 0);
v_isSharedCheck_1833_ = !lean_is_exclusive(v___x_1817_);
if (v_isSharedCheck_1833_ == 0)
{
v___x_1828_ = v___x_1817_;
v_isShared_1829_ = v_isSharedCheck_1833_;
goto v_resetjp_1827_;
}
else
{
lean_inc(v_a_1826_);
lean_dec(v___x_1817_);
v___x_1828_ = lean_box(0);
v_isShared_1829_ = v_isSharedCheck_1833_;
goto v_resetjp_1827_;
}
v_resetjp_1827_:
{
lean_object* v___x_1831_; 
if (v_isShared_1829_ == 0)
{
v___x_1831_ = v___x_1828_;
goto v_reusejp_1830_;
}
else
{
lean_object* v_reuseFailAlloc_1832_; 
v_reuseFailAlloc_1832_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1832_, 0, v_a_1826_);
v___x_1831_ = v_reuseFailAlloc_1832_;
goto v_reusejp_1830_;
}
v_reusejp_1830_:
{
return v___x_1831_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withNewBinderInfos___at___00Lean_Meta_withImplicitBinderInfos___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__1_spec__2___redArg___boxed(lean_object* v_bs_1834_, lean_object* v_k_1835_, lean_object* v___y_1836_, lean_object* v___y_1837_, lean_object* v___y_1838_, lean_object* v___y_1839_, lean_object* v___y_1840_){
_start:
{
lean_object* v_res_1841_; 
v_res_1841_ = l_Lean_Meta_withNewBinderInfos___at___00Lean_Meta_withImplicitBinderInfos___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__1_spec__2___redArg(v_bs_1834_, v_k_1835_, v___y_1836_, v___y_1837_, v___y_1838_, v___y_1839_);
lean_dec(v___y_1839_);
lean_dec_ref(v___y_1838_);
lean_dec(v___y_1837_);
lean_dec_ref(v___y_1836_);
lean_dec_ref(v_bs_1834_);
return v_res_1841_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withImplicitBinderInfos___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__1___redArg(lean_object* v_bs_1842_, lean_object* v_k_1843_, lean_object* v___y_1844_, lean_object* v___y_1845_, lean_object* v___y_1846_, lean_object* v___y_1847_){
_start:
{
size_t v_sz_1849_; size_t v___x_1850_; lean_object* v___x_1851_; lean_object* v___x_1852_; 
v_sz_1849_ = lean_array_size(v_bs_1842_);
v___x_1850_ = ((size_t)0ULL);
v___x_1851_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_withImplicitBinderInfos___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__1_spec__1(v_sz_1849_, v___x_1850_, v_bs_1842_);
v___x_1852_ = l_Lean_Meta_withNewBinderInfos___at___00Lean_Meta_withImplicitBinderInfos___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__1_spec__2___redArg(v___x_1851_, v_k_1843_, v___y_1844_, v___y_1845_, v___y_1846_, v___y_1847_);
lean_dec_ref(v___x_1851_);
return v___x_1852_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withImplicitBinderInfos___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__1___redArg___boxed(lean_object* v_bs_1853_, lean_object* v_k_1854_, lean_object* v___y_1855_, lean_object* v___y_1856_, lean_object* v___y_1857_, lean_object* v___y_1858_, lean_object* v___y_1859_){
_start:
{
lean_object* v_res_1860_; 
v_res_1860_ = l_Lean_Meta_withImplicitBinderInfos___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__1___redArg(v_bs_1853_, v_k_1854_, v___y_1855_, v___y_1856_, v___y_1857_, v___y_1858_);
lean_dec(v___y_1858_);
lean_dec_ref(v___y_1857_);
lean_dec(v___y_1856_);
lean_dec_ref(v___y_1855_);
return v_res_1860_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f___lam__1(lean_object* v_name_1861_, lean_object* v_us_1862_, lean_object* v_params_1863_, uint8_t v_useEq_1864_, lean_object* v_ctorVal_1865_, lean_object* v_type_1866_, lean_object* v_levelParams_1867_, lean_object* v_type_1868_, lean_object* v_induct_1869_, lean_object* v_cidx_1870_, lean_object* v_numParams_1871_, lean_object* v_numFields_1872_, uint8_t v_isUnsafe_1873_, lean_object* v_args1_1874_, lean_object* v_resultType_1875_, lean_object* v___y_1876_, lean_object* v___y_1877_, lean_object* v___y_1878_, lean_object* v___y_1879_){
_start:
{
lean_object* v___x_1881_; lean_object* v___f_1882_; 
v___x_1881_ = lean_box(v_useEq_1864_);
lean_inc_ref(v_args1_1874_);
lean_inc_ref(v_params_1863_);
lean_inc(v_name_1861_);
v___f_1882_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f___lam__0___boxed), 12, 5);
lean_closure_set(v___f_1882_, 0, v_name_1861_);
lean_closure_set(v___f_1882_, 1, v_us_1862_);
lean_closure_set(v___f_1882_, 2, v_params_1863_);
lean_closure_set(v___f_1882_, 3, v_args1_1874_);
lean_closure_set(v___f_1882_, 4, v___x_1881_);
if (v_useEq_1864_ == 0)
{
lean_object* v___x_1883_; lean_object* v___x_1884_; lean_object* v___x_1885_; lean_object* v___x_1886_; lean_object* v___x_1887_; lean_object* v___x_1888_; 
lean_dec(v_numFields_1872_);
lean_dec(v_numParams_1871_);
lean_dec(v_cidx_1870_);
lean_dec(v_induct_1869_);
lean_dec_ref(v_type_1868_);
lean_dec(v_levelParams_1867_);
lean_dec(v_name_1861_);
v___x_1883_ = l_Array_append___redArg(v_params_1863_, v_args1_1874_);
v___x_1884_ = lean_unsigned_to_nat(0u);
v___x_1885_ = ((lean_object*)(l___private_Lean_Meta_Injective_0__Lean_Meta_mkEqs___closed__0));
v___x_1886_ = lean_box(v_useEq_1864_);
v___x_1887_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___boxed), 14, 9);
lean_closure_set(v___x_1887_, 0, v_ctorVal_1865_);
lean_closure_set(v___x_1887_, 1, v___x_1886_);
lean_closure_set(v___x_1887_, 2, v_args1_1874_);
lean_closure_set(v___x_1887_, 3, v_resultType_1875_);
lean_closure_set(v___x_1887_, 4, v___f_1882_);
lean_closure_set(v___x_1887_, 5, v___x_1884_);
lean_closure_set(v___x_1887_, 6, v_type_1866_);
lean_closure_set(v___x_1887_, 7, v___x_1885_);
lean_closure_set(v___x_1887_, 8, v___x_1885_);
v___x_1888_ = l_Lean_Meta_withImplicitBinderInfos___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__1___redArg(v___x_1883_, v___x_1887_, v___y_1876_, v___y_1877_, v___y_1878_, v___y_1879_);
return v___x_1888_;
}
else
{
lean_object* v___x_1889_; lean_object* v___x_1890_; lean_object* v___x_1891_; 
lean_dec_ref(v_ctorVal_1865_);
lean_dec_ref(v_params_1863_);
v___x_1889_ = lean_unsigned_to_nat(0u);
v___x_1890_ = ((lean_object*)(l___private_Lean_Meta_Injective_0__Lean_Meta_mkEqs___closed__0));
v___x_1891_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat(v_name_1861_, v_levelParams_1867_, v_type_1868_, v_induct_1869_, v_cidx_1870_, v_numParams_1871_, v_numFields_1872_, v_isUnsafe_1873_, v_useEq_1864_, v_args1_1874_, v_resultType_1875_, v___f_1882_, v___x_1889_, v_type_1866_, v___x_1890_, v___x_1890_, v___y_1876_, v___y_1877_, v___y_1878_, v___y_1879_);
return v___x_1891_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f___lam__1___boxed(lean_object** _args){
lean_object* v_name_1892_ = _args[0];
lean_object* v_us_1893_ = _args[1];
lean_object* v_params_1894_ = _args[2];
lean_object* v_useEq_1895_ = _args[3];
lean_object* v_ctorVal_1896_ = _args[4];
lean_object* v_type_1897_ = _args[5];
lean_object* v_levelParams_1898_ = _args[6];
lean_object* v_type_1899_ = _args[7];
lean_object* v_induct_1900_ = _args[8];
lean_object* v_cidx_1901_ = _args[9];
lean_object* v_numParams_1902_ = _args[10];
lean_object* v_numFields_1903_ = _args[11];
lean_object* v_isUnsafe_1904_ = _args[12];
lean_object* v_args1_1905_ = _args[13];
lean_object* v_resultType_1906_ = _args[14];
lean_object* v___y_1907_ = _args[15];
lean_object* v___y_1908_ = _args[16];
lean_object* v___y_1909_ = _args[17];
lean_object* v___y_1910_ = _args[18];
lean_object* v___y_1911_ = _args[19];
_start:
{
uint8_t v_useEq_boxed_1912_; uint8_t v_isUnsafe_boxed_1913_; lean_object* v_res_1914_; 
v_useEq_boxed_1912_ = lean_unbox(v_useEq_1895_);
v_isUnsafe_boxed_1913_ = lean_unbox(v_isUnsafe_1904_);
v_res_1914_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f___lam__1(v_name_1892_, v_us_1893_, v_params_1894_, v_useEq_boxed_1912_, v_ctorVal_1896_, v_type_1897_, v_levelParams_1898_, v_type_1899_, v_induct_1900_, v_cidx_1901_, v_numParams_1902_, v_numFields_1903_, v_isUnsafe_boxed_1913_, v_args1_1905_, v_resultType_1906_, v___y_1907_, v___y_1908_, v___y_1909_, v___y_1910_);
lean_dec(v___y_1910_);
lean_dec_ref(v___y_1909_);
lean_dec(v___y_1908_);
lean_dec_ref(v___y_1907_);
return v_res_1914_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f___lam__2(lean_object* v_name_1915_, lean_object* v_us_1916_, uint8_t v_useEq_1917_, lean_object* v_ctorVal_1918_, lean_object* v_levelParams_1919_, lean_object* v_type_1920_, lean_object* v_induct_1921_, lean_object* v_cidx_1922_, lean_object* v_numParams_1923_, lean_object* v_numFields_1924_, uint8_t v_isUnsafe_1925_, lean_object* v_params_1926_, lean_object* v_type_1927_, lean_object* v___y_1928_, lean_object* v___y_1929_, lean_object* v___y_1930_, lean_object* v___y_1931_){
_start:
{
lean_object* v___x_1933_; lean_object* v___x_1934_; lean_object* v___f_1935_; uint8_t v___x_1936_; lean_object* v___x_1937_; 
v___x_1933_ = lean_box(v_useEq_1917_);
v___x_1934_ = lean_box(v_isUnsafe_1925_);
lean_inc_ref(v_type_1927_);
v___f_1935_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f___lam__1___boxed), 20, 13);
lean_closure_set(v___f_1935_, 0, v_name_1915_);
lean_closure_set(v___f_1935_, 1, v_us_1916_);
lean_closure_set(v___f_1935_, 2, v_params_1926_);
lean_closure_set(v___f_1935_, 3, v___x_1933_);
lean_closure_set(v___f_1935_, 4, v_ctorVal_1918_);
lean_closure_set(v___f_1935_, 5, v_type_1927_);
lean_closure_set(v___f_1935_, 6, v_levelParams_1919_);
lean_closure_set(v___f_1935_, 7, v_type_1920_);
lean_closure_set(v___f_1935_, 8, v_induct_1921_);
lean_closure_set(v___f_1935_, 9, v_cidx_1922_);
lean_closure_set(v___f_1935_, 10, v_numParams_1923_);
lean_closure_set(v___f_1935_, 11, v_numFields_1924_);
lean_closure_set(v___f_1935_, 12, v___x_1934_);
v___x_1936_ = 0;
v___x_1937_ = l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__2___redArg(v_type_1927_, v___f_1935_, v___x_1936_, v___y_1928_, v___y_1929_, v___y_1930_, v___y_1931_);
return v___x_1937_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f___lam__2___boxed(lean_object** _args){
lean_object* v_name_1938_ = _args[0];
lean_object* v_us_1939_ = _args[1];
lean_object* v_useEq_1940_ = _args[2];
lean_object* v_ctorVal_1941_ = _args[3];
lean_object* v_levelParams_1942_ = _args[4];
lean_object* v_type_1943_ = _args[5];
lean_object* v_induct_1944_ = _args[6];
lean_object* v_cidx_1945_ = _args[7];
lean_object* v_numParams_1946_ = _args[8];
lean_object* v_numFields_1947_ = _args[9];
lean_object* v_isUnsafe_1948_ = _args[10];
lean_object* v_params_1949_ = _args[11];
lean_object* v_type_1950_ = _args[12];
lean_object* v___y_1951_ = _args[13];
lean_object* v___y_1952_ = _args[14];
lean_object* v___y_1953_ = _args[15];
lean_object* v___y_1954_ = _args[16];
lean_object* v___y_1955_ = _args[17];
_start:
{
uint8_t v_useEq_boxed_1956_; uint8_t v_isUnsafe_boxed_1957_; lean_object* v_res_1958_; 
v_useEq_boxed_1956_ = lean_unbox(v_useEq_1940_);
v_isUnsafe_boxed_1957_ = lean_unbox(v_isUnsafe_1948_);
v_res_1958_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f___lam__2(v_name_1938_, v_us_1939_, v_useEq_boxed_1956_, v_ctorVal_1941_, v_levelParams_1942_, v_type_1943_, v_induct_1944_, v_cidx_1945_, v_numParams_1946_, v_numFields_1947_, v_isUnsafe_boxed_1957_, v_params_1949_, v_type_1950_, v___y_1951_, v___y_1952_, v___y_1953_, v___y_1954_);
lean_dec(v___y_1954_);
lean_dec_ref(v___y_1953_);
lean_dec(v___y_1952_);
lean_dec_ref(v___y_1951_);
return v_res_1958_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__0(lean_object* v_a_1959_, lean_object* v_a_1960_){
_start:
{
if (lean_obj_tag(v_a_1959_) == 0)
{
lean_object* v___x_1961_; 
v___x_1961_ = l_List_reverse___redArg(v_a_1960_);
return v___x_1961_;
}
else
{
lean_object* v_head_1962_; lean_object* v_tail_1963_; lean_object* v___x_1965_; uint8_t v_isShared_1966_; uint8_t v_isSharedCheck_1972_; 
v_head_1962_ = lean_ctor_get(v_a_1959_, 0);
v_tail_1963_ = lean_ctor_get(v_a_1959_, 1);
v_isSharedCheck_1972_ = !lean_is_exclusive(v_a_1959_);
if (v_isSharedCheck_1972_ == 0)
{
v___x_1965_ = v_a_1959_;
v_isShared_1966_ = v_isSharedCheck_1972_;
goto v_resetjp_1964_;
}
else
{
lean_inc(v_tail_1963_);
lean_inc(v_head_1962_);
lean_dec(v_a_1959_);
v___x_1965_ = lean_box(0);
v_isShared_1966_ = v_isSharedCheck_1972_;
goto v_resetjp_1964_;
}
v_resetjp_1964_:
{
lean_object* v___x_1967_; lean_object* v___x_1969_; 
v___x_1967_ = l_Lean_mkLevelParam(v_head_1962_);
if (v_isShared_1966_ == 0)
{
lean_ctor_set(v___x_1965_, 1, v_a_1960_);
lean_ctor_set(v___x_1965_, 0, v___x_1967_);
v___x_1969_ = v___x_1965_;
goto v_reusejp_1968_;
}
else
{
lean_object* v_reuseFailAlloc_1971_; 
v_reuseFailAlloc_1971_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1971_, 0, v___x_1967_);
lean_ctor_set(v_reuseFailAlloc_1971_, 1, v_a_1960_);
v___x_1969_ = v_reuseFailAlloc_1971_;
goto v_reusejp_1968_;
}
v_reusejp_1968_:
{
v_a_1959_ = v_tail_1963_;
v_a_1960_ = v___x_1969_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f(lean_object* v_ctorVal_1973_, uint8_t v_useEq_1974_, lean_object* v_a_1975_, lean_object* v_a_1976_, lean_object* v_a_1977_, lean_object* v_a_1978_){
_start:
{
lean_object* v_toConstantVal_1980_; lean_object* v_induct_1981_; lean_object* v_cidx_1982_; lean_object* v_numParams_1983_; lean_object* v_numFields_1984_; uint8_t v_isUnsafe_1985_; lean_object* v_name_1986_; lean_object* v_levelParams_1987_; lean_object* v_type_1988_; lean_object* v___x_1989_; lean_object* v_us_1990_; lean_object* v___x_1991_; lean_object* v___x_1992_; lean_object* v___f_1993_; lean_object* v___x_1994_; 
v_toConstantVal_1980_ = lean_ctor_get(v_ctorVal_1973_, 0);
v_induct_1981_ = lean_ctor_get(v_ctorVal_1973_, 1);
lean_inc(v_induct_1981_);
v_cidx_1982_ = lean_ctor_get(v_ctorVal_1973_, 2);
lean_inc(v_cidx_1982_);
v_numParams_1983_ = lean_ctor_get(v_ctorVal_1973_, 3);
lean_inc_n(v_numParams_1983_, 2);
v_numFields_1984_ = lean_ctor_get(v_ctorVal_1973_, 4);
lean_inc(v_numFields_1984_);
v_isUnsafe_1985_ = lean_ctor_get_uint8(v_ctorVal_1973_, sizeof(void*)*5);
v_name_1986_ = lean_ctor_get(v_toConstantVal_1980_, 0);
lean_inc(v_name_1986_);
v_levelParams_1987_ = lean_ctor_get(v_toConstantVal_1980_, 1);
lean_inc_n(v_levelParams_1987_, 2);
v_type_1988_ = lean_ctor_get(v_toConstantVal_1980_, 2);
lean_inc_ref_n(v_type_1988_, 2);
v___x_1989_ = lean_box(0);
v_us_1990_ = l_List_mapTR_loop___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__0(v_levelParams_1987_, v___x_1989_);
v___x_1991_ = lean_box(v_useEq_1974_);
v___x_1992_ = lean_box(v_isUnsafe_1985_);
v___f_1993_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f___lam__2___boxed), 18, 11);
lean_closure_set(v___f_1993_, 0, v_name_1986_);
lean_closure_set(v___f_1993_, 1, v_us_1990_);
lean_closure_set(v___f_1993_, 2, v___x_1991_);
lean_closure_set(v___f_1993_, 3, v_ctorVal_1973_);
lean_closure_set(v___f_1993_, 4, v_levelParams_1987_);
lean_closure_set(v___f_1993_, 5, v_type_1988_);
lean_closure_set(v___f_1993_, 6, v_induct_1981_);
lean_closure_set(v___f_1993_, 7, v_cidx_1982_);
lean_closure_set(v___f_1993_, 8, v_numParams_1983_);
lean_closure_set(v___f_1993_, 9, v_numFields_1984_);
lean_closure_set(v___f_1993_, 10, v___x_1992_);
v___x_1994_ = l_Lean_Meta_elimOptParam(v_type_1988_, v_a_1977_, v_a_1978_);
if (lean_obj_tag(v___x_1994_) == 0)
{
lean_object* v_a_1995_; lean_object* v___x_1996_; uint8_t v___x_1997_; lean_object* v___x_1998_; 
v_a_1995_ = lean_ctor_get(v___x_1994_, 0);
lean_inc(v_a_1995_);
lean_dec_ref_known(v___x_1994_, 1);
v___x_1996_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1996_, 0, v_numParams_1983_);
v___x_1997_ = 0;
v___x_1998_ = l_Lean_Meta_forallBoundedTelescope___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__3___redArg(v_a_1995_, v___x_1996_, v___f_1993_, v___x_1997_, v___x_1997_, v_a_1975_, v_a_1976_, v_a_1977_, v_a_1978_);
return v___x_1998_;
}
else
{
lean_object* v_a_1999_; lean_object* v___x_2001_; uint8_t v_isShared_2002_; uint8_t v_isSharedCheck_2006_; 
lean_dec_ref(v___f_1993_);
lean_dec(v_numParams_1983_);
v_a_1999_ = lean_ctor_get(v___x_1994_, 0);
v_isSharedCheck_2006_ = !lean_is_exclusive(v___x_1994_);
if (v_isSharedCheck_2006_ == 0)
{
v___x_2001_ = v___x_1994_;
v_isShared_2002_ = v_isSharedCheck_2006_;
goto v_resetjp_2000_;
}
else
{
lean_inc(v_a_1999_);
lean_dec(v___x_1994_);
v___x_2001_ = lean_box(0);
v_isShared_2002_ = v_isSharedCheck_2006_;
goto v_resetjp_2000_;
}
v_resetjp_2000_:
{
lean_object* v___x_2004_; 
if (v_isShared_2002_ == 0)
{
v___x_2004_ = v___x_2001_;
goto v_reusejp_2003_;
}
else
{
lean_object* v_reuseFailAlloc_2005_; 
v_reuseFailAlloc_2005_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2005_, 0, v_a_1999_);
v___x_2004_ = v_reuseFailAlloc_2005_;
goto v_reusejp_2003_;
}
v_reusejp_2003_:
{
return v___x_2004_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f___boxed(lean_object* v_ctorVal_2007_, lean_object* v_useEq_2008_, lean_object* v_a_2009_, lean_object* v_a_2010_, lean_object* v_a_2011_, lean_object* v_a_2012_, lean_object* v_a_2013_){
_start:
{
uint8_t v_useEq_boxed_2014_; lean_object* v_res_2015_; 
v_useEq_boxed_2014_ = lean_unbox(v_useEq_2008_);
v_res_2015_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f(v_ctorVal_2007_, v_useEq_boxed_2014_, v_a_2009_, v_a_2010_, v_a_2011_, v_a_2012_);
lean_dec(v_a_2012_);
lean_dec_ref(v_a_2011_);
lean_dec(v_a_2010_);
lean_dec_ref(v_a_2009_);
return v_res_2015_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withNewBinderInfos___at___00Lean_Meta_withImplicitBinderInfos___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__1_spec__2(lean_object* v_00_u03b1_2016_, lean_object* v_bs_2017_, lean_object* v_k_2018_, lean_object* v___y_2019_, lean_object* v___y_2020_, lean_object* v___y_2021_, lean_object* v___y_2022_){
_start:
{
lean_object* v___x_2024_; 
v___x_2024_ = l_Lean_Meta_withNewBinderInfos___at___00Lean_Meta_withImplicitBinderInfos___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__1_spec__2___redArg(v_bs_2017_, v_k_2018_, v___y_2019_, v___y_2020_, v___y_2021_, v___y_2022_);
return v___x_2024_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withNewBinderInfos___at___00Lean_Meta_withImplicitBinderInfos___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__1_spec__2___boxed(lean_object* v_00_u03b1_2025_, lean_object* v_bs_2026_, lean_object* v_k_2027_, lean_object* v___y_2028_, lean_object* v___y_2029_, lean_object* v___y_2030_, lean_object* v___y_2031_, lean_object* v___y_2032_){
_start:
{
lean_object* v_res_2033_; 
v_res_2033_ = l_Lean_Meta_withNewBinderInfos___at___00Lean_Meta_withImplicitBinderInfos___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__1_spec__2(v_00_u03b1_2025_, v_bs_2026_, v_k_2027_, v___y_2028_, v___y_2029_, v___y_2030_, v___y_2031_);
lean_dec(v___y_2031_);
lean_dec_ref(v___y_2030_);
lean_dec(v___y_2029_);
lean_dec_ref(v___y_2028_);
lean_dec_ref(v_bs_2026_);
return v_res_2033_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withImplicitBinderInfos___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__1(lean_object* v_00_u03b1_2034_, lean_object* v_bs_2035_, lean_object* v_k_2036_, lean_object* v___y_2037_, lean_object* v___y_2038_, lean_object* v___y_2039_, lean_object* v___y_2040_){
_start:
{
lean_object* v___x_2042_; 
v___x_2042_ = l_Lean_Meta_withImplicitBinderInfos___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__1___redArg(v_bs_2035_, v_k_2036_, v___y_2037_, v___y_2038_, v___y_2039_, v___y_2040_);
return v___x_2042_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withImplicitBinderInfos___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__1___boxed(lean_object* v_00_u03b1_2043_, lean_object* v_bs_2044_, lean_object* v_k_2045_, lean_object* v___y_2046_, lean_object* v___y_2047_, lean_object* v___y_2048_, lean_object* v___y_2049_, lean_object* v___y_2050_){
_start:
{
lean_object* v_res_2051_; 
v_res_2051_ = l_Lean_Meta_withImplicitBinderInfos___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__1(v_00_u03b1_2043_, v_bs_2044_, v_k_2045_, v___y_2046_, v___y_2047_, v___y_2048_, v___y_2049_);
lean_dec(v___y_2049_);
lean_dec_ref(v___y_2048_);
lean_dec(v___y_2047_);
lean_dec_ref(v___y_2046_);
return v_res_2051_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremType_x3f(lean_object* v_ctorVal_2052_, lean_object* v_a_2053_, lean_object* v_a_2054_, lean_object* v_a_2055_, lean_object* v_a_2056_){
_start:
{
uint8_t v___x_2058_; lean_object* v___x_2059_; 
v___x_2058_ = 0;
v___x_2059_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f(v_ctorVal_2052_, v___x_2058_, v_a_2053_, v_a_2054_, v_a_2055_, v_a_2056_);
return v___x_2059_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremType_x3f___boxed(lean_object* v_ctorVal_2060_, lean_object* v_a_2061_, lean_object* v_a_2062_, lean_object* v_a_2063_, lean_object* v_a_2064_, lean_object* v_a_2065_){
_start:
{
lean_object* v_res_2066_; 
v_res_2066_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremType_x3f(v_ctorVal_2060_, v_a_2061_, v_a_2062_, v_a_2063_, v_a_2064_);
lean_dec(v_a_2064_);
lean_dec_ref(v_a_2063_);
lean_dec(v_a_2062_);
lean_dec_ref(v_a_2061_);
return v_res_2066_;
}
}
static lean_object* _init_l___private_Lean_Meta_Injective_0__Lean_Meta_injTheoremFailureHeader___closed__1(void){
_start:
{
lean_object* v___x_2068_; lean_object* v___x_2069_; 
v___x_2068_ = ((lean_object*)(l___private_Lean_Meta_Injective_0__Lean_Meta_injTheoremFailureHeader___closed__0));
v___x_2069_ = l_Lean_stringToMessageData(v___x_2068_);
return v___x_2069_;
}
}
static lean_object* _init_l___private_Lean_Meta_Injective_0__Lean_Meta_injTheoremFailureHeader___closed__3(void){
_start:
{
lean_object* v___x_2071_; lean_object* v___x_2072_; 
v___x_2071_ = ((lean_object*)(l___private_Lean_Meta_Injective_0__Lean_Meta_injTheoremFailureHeader___closed__2));
v___x_2072_ = l_Lean_stringToMessageData(v___x_2071_);
return v___x_2072_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_injTheoremFailureHeader(lean_object* v_ctorName_2073_){
_start:
{
lean_object* v___x_2074_; lean_object* v___x_2075_; lean_object* v___x_2076_; lean_object* v___x_2077_; lean_object* v___x_2078_; 
v___x_2074_ = lean_obj_once(&l___private_Lean_Meta_Injective_0__Lean_Meta_injTheoremFailureHeader___closed__1, &l___private_Lean_Meta_Injective_0__Lean_Meta_injTheoremFailureHeader___closed__1_once, _init_l___private_Lean_Meta_Injective_0__Lean_Meta_injTheoremFailureHeader___closed__1);
v___x_2075_ = l_Lean_MessageData_ofName(v_ctorName_2073_);
v___x_2076_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2076_, 0, v___x_2074_);
lean_ctor_set(v___x_2076_, 1, v___x_2075_);
v___x_2077_ = lean_obj_once(&l___private_Lean_Meta_Injective_0__Lean_Meta_injTheoremFailureHeader___closed__3, &l___private_Lean_Meta_Injective_0__Lean_Meta_injTheoremFailureHeader___closed__3_once, _init_l___private_Lean_Meta_Injective_0__Lean_Meta_injTheoremFailureHeader___closed__3);
v___x_2078_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2078_, 0, v___x_2076_);
lean_ctor_set(v___x_2078_, 1, v___x_2077_);
return v___x_2078_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_throwInjectiveTheoremFailure___redArg(lean_object* v_ctorName_2079_, lean_object* v_mvarId_2080_, lean_object* v_a_2081_, lean_object* v_a_2082_, lean_object* v_a_2083_, lean_object* v_a_2084_){
_start:
{
lean_object* v___x_2086_; lean_object* v___x_2087_; lean_object* v___x_2088_; lean_object* v___x_2089_; lean_object* v___x_2090_; 
v___x_2086_ = l___private_Lean_Meta_Injective_0__Lean_Meta_injTheoremFailureHeader(v_ctorName_2079_);
v___x_2087_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2087_, 0, v_mvarId_2080_);
v___x_2088_ = l_Lean_indentD(v___x_2087_);
v___x_2089_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2089_, 0, v___x_2086_);
lean_ctor_set(v___x_2089_, 1, v___x_2088_);
v___x_2090_ = l_Lean_throwError___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_spec__1___redArg(v___x_2089_, v_a_2081_, v_a_2082_, v_a_2083_, v_a_2084_);
return v___x_2090_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_throwInjectiveTheoremFailure___redArg___boxed(lean_object* v_ctorName_2091_, lean_object* v_mvarId_2092_, lean_object* v_a_2093_, lean_object* v_a_2094_, lean_object* v_a_2095_, lean_object* v_a_2096_, lean_object* v_a_2097_){
_start:
{
lean_object* v_res_2098_; 
v_res_2098_ = l___private_Lean_Meta_Injective_0__Lean_Meta_throwInjectiveTheoremFailure___redArg(v_ctorName_2091_, v_mvarId_2092_, v_a_2093_, v_a_2094_, v_a_2095_, v_a_2096_);
lean_dec(v_a_2096_);
lean_dec_ref(v_a_2095_);
lean_dec(v_a_2094_);
lean_dec_ref(v_a_2093_);
return v_res_2098_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_throwInjectiveTheoremFailure(lean_object* v_00_u03b1_2099_, lean_object* v_ctorName_2100_, lean_object* v_mvarId_2101_, lean_object* v_a_2102_, lean_object* v_a_2103_, lean_object* v_a_2104_, lean_object* v_a_2105_){
_start:
{
lean_object* v___x_2107_; 
v___x_2107_ = l___private_Lean_Meta_Injective_0__Lean_Meta_throwInjectiveTheoremFailure___redArg(v_ctorName_2100_, v_mvarId_2101_, v_a_2102_, v_a_2103_, v_a_2104_, v_a_2105_);
return v___x_2107_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_throwInjectiveTheoremFailure___boxed(lean_object* v_00_u03b1_2108_, lean_object* v_ctorName_2109_, lean_object* v_mvarId_2110_, lean_object* v_a_2111_, lean_object* v_a_2112_, lean_object* v_a_2113_, lean_object* v_a_2114_, lean_object* v_a_2115_){
_start:
{
lean_object* v_res_2116_; 
v_res_2116_ = l___private_Lean_Meta_Injective_0__Lean_Meta_throwInjectiveTheoremFailure(v_00_u03b1_2108_, v_ctorName_2109_, v_mvarId_2110_, v_a_2111_, v_a_2112_, v_a_2113_, v_a_2114_);
lean_dec(v_a_2114_);
lean_dec_ref(v_a_2113_);
lean_dec(v_a_2112_);
lean_dec_ref(v_a_2111_);
return v_res_2116_;
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lean_Meta_Injective_0__Lean_Meta_splitAndAssumption_spec__0(lean_object* v_ctorName_2117_, lean_object* v_as_2118_, lean_object* v___y_2119_, lean_object* v___y_2120_, lean_object* v___y_2121_, lean_object* v___y_2122_){
_start:
{
if (lean_obj_tag(v_as_2118_) == 0)
{
lean_object* v___x_2124_; lean_object* v___x_2125_; 
lean_dec(v_ctorName_2117_);
v___x_2124_ = lean_box(0);
v___x_2125_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2125_, 0, v___x_2124_);
return v___x_2125_;
}
else
{
lean_object* v_head_2126_; lean_object* v_tail_2127_; lean_object* v___x_2128_; 
v_head_2126_ = lean_ctor_get(v_as_2118_, 0);
lean_inc_n(v_head_2126_, 2);
v_tail_2127_ = lean_ctor_get(v_as_2118_, 1);
lean_inc(v_tail_2127_);
lean_dec_ref_known(v_as_2118_, 2);
v___x_2128_ = l_Lean_MVarId_assumptionCore(v_head_2126_, v___y_2119_, v___y_2120_, v___y_2121_, v___y_2122_);
if (lean_obj_tag(v___x_2128_) == 0)
{
lean_object* v_a_2129_; uint8_t v___x_2130_; 
v_a_2129_ = lean_ctor_get(v___x_2128_, 0);
lean_inc(v_a_2129_);
lean_dec_ref_known(v___x_2128_, 1);
v___x_2130_ = lean_unbox(v_a_2129_);
lean_dec(v_a_2129_);
if (v___x_2130_ == 0)
{
lean_object* v___x_2131_; 
lean_dec(v_tail_2127_);
v___x_2131_ = l___private_Lean_Meta_Injective_0__Lean_Meta_throwInjectiveTheoremFailure___redArg(v_ctorName_2117_, v_head_2126_, v___y_2119_, v___y_2120_, v___y_2121_, v___y_2122_);
return v___x_2131_;
}
else
{
lean_dec(v_head_2126_);
v_as_2118_ = v_tail_2127_;
goto _start;
}
}
else
{
lean_object* v_a_2133_; lean_object* v___x_2135_; uint8_t v_isShared_2136_; uint8_t v_isSharedCheck_2140_; 
lean_dec(v_tail_2127_);
lean_dec(v_head_2126_);
lean_dec(v_ctorName_2117_);
v_a_2133_ = lean_ctor_get(v___x_2128_, 0);
v_isSharedCheck_2140_ = !lean_is_exclusive(v___x_2128_);
if (v_isSharedCheck_2140_ == 0)
{
v___x_2135_ = v___x_2128_;
v_isShared_2136_ = v_isSharedCheck_2140_;
goto v_resetjp_2134_;
}
else
{
lean_inc(v_a_2133_);
lean_dec(v___x_2128_);
v___x_2135_ = lean_box(0);
v_isShared_2136_ = v_isSharedCheck_2140_;
goto v_resetjp_2134_;
}
v_resetjp_2134_:
{
lean_object* v___x_2138_; 
if (v_isShared_2136_ == 0)
{
v___x_2138_ = v___x_2135_;
goto v_reusejp_2137_;
}
else
{
lean_object* v_reuseFailAlloc_2139_; 
v_reuseFailAlloc_2139_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2139_, 0, v_a_2133_);
v___x_2138_ = v_reuseFailAlloc_2139_;
goto v_reusejp_2137_;
}
v_reusejp_2137_:
{
return v___x_2138_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lean_Meta_Injective_0__Lean_Meta_splitAndAssumption_spec__0___boxed(lean_object* v_ctorName_2141_, lean_object* v_as_2142_, lean_object* v___y_2143_, lean_object* v___y_2144_, lean_object* v___y_2145_, lean_object* v___y_2146_, lean_object* v___y_2147_){
_start:
{
lean_object* v_res_2148_; 
v_res_2148_ = l_List_forM___at___00__private_Lean_Meta_Injective_0__Lean_Meta_splitAndAssumption_spec__0(v_ctorName_2141_, v_as_2142_, v___y_2143_, v___y_2144_, v___y_2145_, v___y_2146_);
lean_dec(v___y_2146_);
lean_dec_ref(v___y_2145_);
lean_dec(v___y_2144_);
lean_dec_ref(v___y_2143_);
return v_res_2148_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_splitAndAssumption(lean_object* v_mvarId_2149_, lean_object* v_ctorName_2150_, lean_object* v_a_2151_, lean_object* v_a_2152_, lean_object* v_a_2153_, lean_object* v_a_2154_){
_start:
{
lean_object* v___x_2156_; 
v___x_2156_ = l_Lean_MVarId_splitAndCore(v_mvarId_2149_, v_a_2151_, v_a_2152_, v_a_2153_, v_a_2154_);
if (lean_obj_tag(v___x_2156_) == 0)
{
lean_object* v_a_2157_; lean_object* v___x_2158_; 
v_a_2157_ = lean_ctor_get(v___x_2156_, 0);
lean_inc(v_a_2157_);
lean_dec_ref_known(v___x_2156_, 1);
v___x_2158_ = l_List_forM___at___00__private_Lean_Meta_Injective_0__Lean_Meta_splitAndAssumption_spec__0(v_ctorName_2150_, v_a_2157_, v_a_2151_, v_a_2152_, v_a_2153_, v_a_2154_);
return v___x_2158_;
}
else
{
lean_object* v_a_2159_; lean_object* v___x_2161_; uint8_t v_isShared_2162_; uint8_t v_isSharedCheck_2166_; 
lean_dec(v_ctorName_2150_);
v_a_2159_ = lean_ctor_get(v___x_2156_, 0);
v_isSharedCheck_2166_ = !lean_is_exclusive(v___x_2156_);
if (v_isSharedCheck_2166_ == 0)
{
v___x_2161_ = v___x_2156_;
v_isShared_2162_ = v_isSharedCheck_2166_;
goto v_resetjp_2160_;
}
else
{
lean_inc(v_a_2159_);
lean_dec(v___x_2156_);
v___x_2161_ = lean_box(0);
v_isShared_2162_ = v_isSharedCheck_2166_;
goto v_resetjp_2160_;
}
v_resetjp_2160_:
{
lean_object* v___x_2164_; 
if (v_isShared_2162_ == 0)
{
v___x_2164_ = v___x_2161_;
goto v_reusejp_2163_;
}
else
{
lean_object* v_reuseFailAlloc_2165_; 
v_reuseFailAlloc_2165_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2165_, 0, v_a_2159_);
v___x_2164_ = v_reuseFailAlloc_2165_;
goto v_reusejp_2163_;
}
v_reusejp_2163_:
{
return v___x_2164_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_splitAndAssumption___boxed(lean_object* v_mvarId_2167_, lean_object* v_ctorName_2168_, lean_object* v_a_2169_, lean_object* v_a_2170_, lean_object* v_a_2171_, lean_object* v_a_2172_, lean_object* v_a_2173_){
_start:
{
lean_object* v_res_2174_; 
v_res_2174_ = l___private_Lean_Meta_Injective_0__Lean_Meta_splitAndAssumption(v_mvarId_2167_, v_ctorName_2168_, v_a_2169_, v_a_2170_, v_a_2171_, v_a_2172_);
lean_dec(v_a_2172_);
lean_dec_ref(v_a_2171_);
lean_dec(v_a_2170_);
lean_dec_ref(v_a_2169_);
return v_res_2174_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq_spec__0(lean_object* v_msg_2176_, lean_object* v___y_2177_, lean_object* v___y_2178_, lean_object* v___y_2179_, lean_object* v___y_2180_){
_start:
{
lean_object* v___f_2182_; lean_object* v___x_922__overap_2183_; lean_object* v___x_2184_; 
v___f_2182_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq_spec__0___closed__0));
v___x_922__overap_2183_ = lean_panic_fn_borrowed(v___f_2182_, v_msg_2176_);
lean_inc(v___y_2180_);
lean_inc_ref(v___y_2179_);
lean_inc(v___y_2178_);
lean_inc_ref(v___y_2177_);
v___x_2184_ = lean_apply_5(v___x_922__overap_2183_, v___y_2177_, v___y_2178_, v___y_2179_, v___y_2180_, lean_box(0));
return v___x_2184_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq_spec__0___boxed(lean_object* v_msg_2185_, lean_object* v___y_2186_, lean_object* v___y_2187_, lean_object* v___y_2188_, lean_object* v___y_2189_, lean_object* v___y_2190_){
_start:
{
lean_object* v_res_2191_; 
v_res_2191_ = l_panic___at___00__private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq_spec__0(v_msg_2185_, v___y_2186_, v___y_2187_, v___y_2188_, v___y_2189_);
lean_dec(v___y_2189_);
lean_dec_ref(v___y_2188_);
lean_dec(v___y_2187_);
lean_dec_ref(v___y_2186_);
return v_res_2191_;
}
}
static double _init_l_Lean_addTrace___at___00__private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq_spec__1___closed__0(void){
_start:
{
lean_object* v___x_2192_; double v___x_2193_; 
v___x_2192_ = lean_unsigned_to_nat(0u);
v___x_2193_ = lean_float_of_nat(v___x_2192_);
return v___x_2193_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq_spec__1(lean_object* v_cls_2197_, lean_object* v_msg_2198_, lean_object* v___y_2199_, lean_object* v___y_2200_, lean_object* v___y_2201_, lean_object* v___y_2202_){
_start:
{
lean_object* v_ref_2204_; lean_object* v___x_2205_; lean_object* v_a_2206_; lean_object* v___x_2208_; uint8_t v_isShared_2209_; uint8_t v_isSharedCheck_2251_; 
v_ref_2204_ = lean_ctor_get(v___y_2201_, 2);
v___x_2205_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_spec__1_spec__1(v_msg_2198_, v___y_2199_, v___y_2200_, v___y_2201_, v___y_2202_);
v_a_2206_ = lean_ctor_get(v___x_2205_, 0);
v_isSharedCheck_2251_ = !lean_is_exclusive(v___x_2205_);
if (v_isSharedCheck_2251_ == 0)
{
v___x_2208_ = v___x_2205_;
v_isShared_2209_ = v_isSharedCheck_2251_;
goto v_resetjp_2207_;
}
else
{
lean_inc(v_a_2206_);
lean_dec(v___x_2205_);
v___x_2208_ = lean_box(0);
v_isShared_2209_ = v_isSharedCheck_2251_;
goto v_resetjp_2207_;
}
v_resetjp_2207_:
{
lean_object* v___x_2210_; lean_object* v_traceState_2211_; lean_object* v_env_2212_; lean_object* v_nextMacroScope_2213_; lean_object* v_ngen_2214_; lean_object* v_auxDeclNGen_2215_; lean_object* v_cache_2216_; lean_object* v_recordedDeps_2217_; lean_object* v_messages_2218_; lean_object* v_infoState_2219_; lean_object* v_snapshotTasks_2220_; lean_object* v___x_2222_; uint8_t v_isShared_2223_; uint8_t v_isSharedCheck_2250_; 
v___x_2210_ = lean_st_ref_take(v___y_2202_);
v_traceState_2211_ = lean_ctor_get(v___x_2210_, 4);
v_env_2212_ = lean_ctor_get(v___x_2210_, 0);
v_nextMacroScope_2213_ = lean_ctor_get(v___x_2210_, 1);
v_ngen_2214_ = lean_ctor_get(v___x_2210_, 2);
v_auxDeclNGen_2215_ = lean_ctor_get(v___x_2210_, 3);
v_cache_2216_ = lean_ctor_get(v___x_2210_, 5);
v_recordedDeps_2217_ = lean_ctor_get(v___x_2210_, 6);
v_messages_2218_ = lean_ctor_get(v___x_2210_, 7);
v_infoState_2219_ = lean_ctor_get(v___x_2210_, 8);
v_snapshotTasks_2220_ = lean_ctor_get(v___x_2210_, 9);
v_isSharedCheck_2250_ = !lean_is_exclusive(v___x_2210_);
if (v_isSharedCheck_2250_ == 0)
{
v___x_2222_ = v___x_2210_;
v_isShared_2223_ = v_isSharedCheck_2250_;
goto v_resetjp_2221_;
}
else
{
lean_inc(v_snapshotTasks_2220_);
lean_inc(v_infoState_2219_);
lean_inc(v_messages_2218_);
lean_inc(v_recordedDeps_2217_);
lean_inc(v_cache_2216_);
lean_inc(v_traceState_2211_);
lean_inc(v_auxDeclNGen_2215_);
lean_inc(v_ngen_2214_);
lean_inc(v_nextMacroScope_2213_);
lean_inc(v_env_2212_);
lean_dec(v___x_2210_);
v___x_2222_ = lean_box(0);
v_isShared_2223_ = v_isSharedCheck_2250_;
goto v_resetjp_2221_;
}
v_resetjp_2221_:
{
uint64_t v_tid_2224_; lean_object* v_traces_2225_; lean_object* v___x_2227_; uint8_t v_isShared_2228_; uint8_t v_isSharedCheck_2249_; 
v_tid_2224_ = lean_ctor_get_uint64(v_traceState_2211_, sizeof(void*)*1);
v_traces_2225_ = lean_ctor_get(v_traceState_2211_, 0);
v_isSharedCheck_2249_ = !lean_is_exclusive(v_traceState_2211_);
if (v_isSharedCheck_2249_ == 0)
{
v___x_2227_ = v_traceState_2211_;
v_isShared_2228_ = v_isSharedCheck_2249_;
goto v_resetjp_2226_;
}
else
{
lean_inc(v_traces_2225_);
lean_dec(v_traceState_2211_);
v___x_2227_ = lean_box(0);
v_isShared_2228_ = v_isSharedCheck_2249_;
goto v_resetjp_2226_;
}
v_resetjp_2226_:
{
lean_object* v___x_2229_; lean_object* v___x_2230_; double v___x_2231_; uint8_t v___x_2232_; lean_object* v___x_2233_; lean_object* v___x_2234_; lean_object* v___x_2235_; lean_object* v___x_2236_; lean_object* v___x_2237_; lean_object* v___x_2238_; lean_object* v___x_2240_; 
v___x_2229_ = lean_box(0);
v___x_2230_ = lean_box(0);
v___x_2231_ = lean_float_once(&l_Lean_addTrace___at___00__private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq_spec__1___closed__0, &l_Lean_addTrace___at___00__private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq_spec__1___closed__0_once, _init_l_Lean_addTrace___at___00__private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq_spec__1___closed__0);
v___x_2232_ = 0;
v___x_2233_ = ((lean_object*)(l_Lean_addTrace___at___00__private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq_spec__1___closed__1));
v___x_2234_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v___x_2234_, 0, v_cls_2197_);
lean_ctor_set(v___x_2234_, 1, v___x_2230_);
lean_ctor_set(v___x_2234_, 2, v___x_2233_);
lean_ctor_set_float(v___x_2234_, sizeof(void*)*3, v___x_2231_);
lean_ctor_set_float(v___x_2234_, sizeof(void*)*3 + 8, v___x_2231_);
lean_ctor_set_uint8(v___x_2234_, sizeof(void*)*3 + 16, v___x_2232_);
v___x_2235_ = ((lean_object*)(l_Lean_addTrace___at___00__private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq_spec__1___closed__2));
v___x_2236_ = lean_alloc_ctor(9, 3, 0);
lean_ctor_set(v___x_2236_, 0, v___x_2234_);
lean_ctor_set(v___x_2236_, 1, v_a_2206_);
lean_ctor_set(v___x_2236_, 2, v___x_2235_);
lean_inc(v_ref_2204_);
v___x_2237_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2237_, 0, v_ref_2204_);
lean_ctor_set(v___x_2237_, 1, v___x_2236_);
v___x_2238_ = l_Lean_PersistentArray_push___redArg(v_traces_2225_, v___x_2237_);
if (v_isShared_2228_ == 0)
{
lean_ctor_set(v___x_2227_, 0, v___x_2238_);
v___x_2240_ = v___x_2227_;
goto v_reusejp_2239_;
}
else
{
lean_object* v_reuseFailAlloc_2248_; 
v_reuseFailAlloc_2248_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_2248_, 0, v___x_2238_);
lean_ctor_set_uint64(v_reuseFailAlloc_2248_, sizeof(void*)*1, v_tid_2224_);
v___x_2240_ = v_reuseFailAlloc_2248_;
goto v_reusejp_2239_;
}
v_reusejp_2239_:
{
lean_object* v___x_2242_; 
if (v_isShared_2223_ == 0)
{
lean_ctor_set(v___x_2222_, 4, v___x_2240_);
v___x_2242_ = v___x_2222_;
goto v_reusejp_2241_;
}
else
{
lean_object* v_reuseFailAlloc_2247_; 
v_reuseFailAlloc_2247_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_2247_, 0, v_env_2212_);
lean_ctor_set(v_reuseFailAlloc_2247_, 1, v_nextMacroScope_2213_);
lean_ctor_set(v_reuseFailAlloc_2247_, 2, v_ngen_2214_);
lean_ctor_set(v_reuseFailAlloc_2247_, 3, v_auxDeclNGen_2215_);
lean_ctor_set(v_reuseFailAlloc_2247_, 4, v___x_2240_);
lean_ctor_set(v_reuseFailAlloc_2247_, 5, v_cache_2216_);
lean_ctor_set(v_reuseFailAlloc_2247_, 6, v_recordedDeps_2217_);
lean_ctor_set(v_reuseFailAlloc_2247_, 7, v_messages_2218_);
lean_ctor_set(v_reuseFailAlloc_2247_, 8, v_infoState_2219_);
lean_ctor_set(v_reuseFailAlloc_2247_, 9, v_snapshotTasks_2220_);
v___x_2242_ = v_reuseFailAlloc_2247_;
goto v_reusejp_2241_;
}
v_reusejp_2241_:
{
lean_object* v___x_2243_; lean_object* v___x_2245_; 
v___x_2243_ = lean_st_ref_put(v___y_2202_, v___x_2242_);
if (v_isShared_2209_ == 0)
{
lean_ctor_set(v___x_2208_, 0, v___x_2229_);
v___x_2245_ = v___x_2208_;
goto v_reusejp_2244_;
}
else
{
lean_object* v_reuseFailAlloc_2246_; 
v_reuseFailAlloc_2246_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2246_, 0, v___x_2229_);
v___x_2245_ = v_reuseFailAlloc_2246_;
goto v_reusejp_2244_;
}
v_reusejp_2244_:
{
return v___x_2245_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq_spec__1___boxed(lean_object* v_cls_2252_, lean_object* v_msg_2253_, lean_object* v___y_2254_, lean_object* v___y_2255_, lean_object* v___y_2256_, lean_object* v___y_2257_, lean_object* v___y_2258_){
_start:
{
lean_object* v_res_2259_; 
v_res_2259_ = l_Lean_addTrace___at___00__private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq_spec__1(v_cls_2252_, v_msg_2253_, v___y_2254_, v___y_2255_, v___y_2256_, v___y_2257_);
lean_dec(v___y_2257_);
lean_dec_ref(v___y_2256_);
lean_dec(v___y_2255_);
lean_dec_ref(v___y_2254_);
return v_res_2259_;
}
}
static lean_object* _init_l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__3(void){
_start:
{
lean_object* v___x_2263_; lean_object* v___x_2264_; lean_object* v___x_2265_; lean_object* v___x_2266_; lean_object* v___x_2267_; lean_object* v___x_2268_; 
v___x_2263_ = ((lean_object*)(l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__2));
v___x_2264_ = lean_unsigned_to_nat(30u);
v___x_2265_ = lean_unsigned_to_nat(96u);
v___x_2266_ = ((lean_object*)(l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__1));
v___x_2267_ = ((lean_object*)(l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__0));
v___x_2268_ = l_mkPanicMessageWithDecl(v___x_2267_, v___x_2266_, v___x_2265_, v___x_2264_, v___x_2263_);
return v___x_2268_;
}
}
static lean_object* _init_l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__9(void){
_start:
{
lean_object* v_cls_2277_; lean_object* v___x_2278_; lean_object* v___x_2279_; 
v_cls_2277_ = ((lean_object*)(l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__6));
v___x_2278_ = ((lean_object*)(l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__8));
v___x_2279_ = l_Lean_Name_append(v___x_2278_, v_cls_2277_);
return v___x_2279_;
}
}
static lean_object* _init_l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__11(void){
_start:
{
lean_object* v___x_2281_; lean_object* v___x_2282_; 
v___x_2281_ = ((lean_object*)(l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__10));
v___x_2282_ = l_Lean_stringToMessageData(v___x_2281_);
return v___x_2282_;
}
}
static lean_object* _init_l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__13(void){
_start:
{
lean_object* v___x_2284_; lean_object* v___x_2285_; 
v___x_2284_ = ((lean_object*)(l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__12));
v___x_2285_ = l_Lean_stringToMessageData(v___x_2284_);
return v___x_2285_;
}
}
static lean_object* _init_l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__15(void){
_start:
{
lean_object* v___x_2287_; lean_object* v___x_2288_; 
v___x_2287_ = ((lean_object*)(l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__14));
v___x_2288_ = l_Lean_stringToMessageData(v___x_2287_);
return v___x_2288_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq(lean_object* v_ctorName_2289_, lean_object* v_mvarId_2290_, lean_object* v_h_2291_, lean_object* v_a_2292_, lean_object* v_a_2293_, lean_object* v_a_2294_, lean_object* v_a_2295_){
_start:
{
lean_object* v_toCold_2297_; lean_object* v_options_2298_; lean_object* v_inheritedTraceOptions_2299_; uint8_t v_hasTrace_2300_; lean_object* v___y_2302_; lean_object* v___y_2303_; lean_object* v___y_2304_; lean_object* v___y_2305_; 
v_toCold_2297_ = lean_ctor_get(v_a_2294_, 0);
v_options_2298_ = lean_ctor_get(v_toCold_2297_, 2);
v_inheritedTraceOptions_2299_ = lean_ctor_get(v_toCold_2297_, 11);
v_hasTrace_2300_ = lean_ctor_get_uint8(v_options_2298_, sizeof(void*)*1);
if (v_hasTrace_2300_ == 0)
{
v___y_2302_ = v_a_2292_;
v___y_2303_ = v_a_2293_;
v___y_2304_ = v_a_2294_;
v___y_2305_ = v_a_2295_;
goto v___jp_2301_;
}
else
{
lean_object* v_cls_2321_; lean_object* v___x_2322_; uint8_t v___x_2323_; 
v_cls_2321_ = ((lean_object*)(l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__6));
v___x_2322_ = lean_obj_once(&l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__9, &l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__9_once, _init_l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__9);
v___x_2323_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_2299_, v_options_2298_, v___x_2322_);
if (v___x_2323_ == 0)
{
v___y_2302_ = v_a_2292_;
v___y_2303_ = v_a_2293_;
v___y_2304_ = v_a_2294_;
v___y_2305_ = v_a_2295_;
goto v___jp_2301_;
}
else
{
lean_object* v___x_2324_; lean_object* v___x_2325_; lean_object* v___x_2326_; lean_object* v___x_2327_; lean_object* v___x_2328_; lean_object* v___x_2329_; lean_object* v___x_2330_; lean_object* v___x_2331_; lean_object* v___x_2332_; lean_object* v___x_2333_; lean_object* v___x_2334_; lean_object* v___x_2335_; lean_object* v___x_2336_; 
v___x_2324_ = lean_obj_once(&l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__11, &l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__11_once, _init_l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__11);
lean_inc(v_ctorName_2289_);
v___x_2325_ = l_Lean_MessageData_ofName(v_ctorName_2289_);
v___x_2326_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2326_, 0, v___x_2324_);
lean_ctor_set(v___x_2326_, 1, v___x_2325_);
v___x_2327_ = lean_obj_once(&l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__13, &l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__13_once, _init_l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__13);
v___x_2328_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2328_, 0, v___x_2326_);
lean_ctor_set(v___x_2328_, 1, v___x_2327_);
lean_inc(v_h_2291_);
v___x_2329_ = l_Lean_mkFVar(v_h_2291_);
v___x_2330_ = l_Lean_MessageData_ofExpr(v___x_2329_);
v___x_2331_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2331_, 0, v___x_2328_);
lean_ctor_set(v___x_2331_, 1, v___x_2330_);
v___x_2332_ = lean_obj_once(&l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__15, &l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__15_once, _init_l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__15);
v___x_2333_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2333_, 0, v___x_2331_);
lean_ctor_set(v___x_2333_, 1, v___x_2332_);
lean_inc(v_mvarId_2290_);
v___x_2334_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2334_, 0, v_mvarId_2290_);
v___x_2335_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2335_, 0, v___x_2333_);
lean_ctor_set(v___x_2335_, 1, v___x_2334_);
v___x_2336_ = l_Lean_addTrace___at___00__private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq_spec__1(v_cls_2321_, v___x_2335_, v_a_2292_, v_a_2293_, v_a_2294_, v_a_2295_);
if (lean_obj_tag(v___x_2336_) == 0)
{
lean_dec_ref_known(v___x_2336_, 1);
v___y_2302_ = v_a_2292_;
v___y_2303_ = v_a_2293_;
v___y_2304_ = v_a_2294_;
v___y_2305_ = v_a_2295_;
goto v___jp_2301_;
}
else
{
lean_dec(v_h_2291_);
lean_dec(v_mvarId_2290_);
lean_dec(v_ctorName_2289_);
return v___x_2336_;
}
}
}
v___jp_2301_:
{
lean_object* v___x_2306_; lean_object* v___x_2307_; 
v___x_2306_ = lean_box(0);
v___x_2307_ = l_Lean_Meta_injection(v_mvarId_2290_, v_h_2291_, v___x_2306_, v___y_2302_, v___y_2303_, v___y_2304_, v___y_2305_);
if (lean_obj_tag(v___x_2307_) == 0)
{
lean_object* v_a_2308_; 
v_a_2308_ = lean_ctor_get(v___x_2307_, 0);
lean_inc(v_a_2308_);
lean_dec_ref_known(v___x_2307_, 1);
if (lean_obj_tag(v_a_2308_) == 0)
{
lean_object* v___x_2309_; lean_object* v___x_2310_; 
lean_dec(v_ctorName_2289_);
v___x_2309_ = lean_obj_once(&l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__3, &l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__3_once, _init_l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__3);
v___x_2310_ = l_panic___at___00__private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq_spec__0(v___x_2309_, v___y_2302_, v___y_2303_, v___y_2304_, v___y_2305_);
return v___x_2310_;
}
else
{
lean_object* v_mvarId_2311_; lean_object* v___x_2312_; 
v_mvarId_2311_ = lean_ctor_get(v_a_2308_, 0);
lean_inc(v_mvarId_2311_);
lean_dec_ref_known(v_a_2308_, 3);
v___x_2312_ = l___private_Lean_Meta_Injective_0__Lean_Meta_splitAndAssumption(v_mvarId_2311_, v_ctorName_2289_, v___y_2302_, v___y_2303_, v___y_2304_, v___y_2305_);
return v___x_2312_;
}
}
else
{
lean_object* v_a_2313_; lean_object* v___x_2315_; uint8_t v_isShared_2316_; uint8_t v_isSharedCheck_2320_; 
lean_dec(v_ctorName_2289_);
v_a_2313_ = lean_ctor_get(v___x_2307_, 0);
v_isSharedCheck_2320_ = !lean_is_exclusive(v___x_2307_);
if (v_isSharedCheck_2320_ == 0)
{
v___x_2315_ = v___x_2307_;
v_isShared_2316_ = v_isSharedCheck_2320_;
goto v_resetjp_2314_;
}
else
{
lean_inc(v_a_2313_);
lean_dec(v___x_2307_);
v___x_2315_ = lean_box(0);
v_isShared_2316_ = v_isSharedCheck_2320_;
goto v_resetjp_2314_;
}
v_resetjp_2314_:
{
lean_object* v___x_2318_; 
if (v_isShared_2316_ == 0)
{
v___x_2318_ = v___x_2315_;
goto v_reusejp_2317_;
}
else
{
lean_object* v_reuseFailAlloc_2319_; 
v_reuseFailAlloc_2319_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2319_, 0, v_a_2313_);
v___x_2318_ = v_reuseFailAlloc_2319_;
goto v_reusejp_2317_;
}
v_reusejp_2317_:
{
return v___x_2318_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___boxed(lean_object* v_ctorName_2337_, lean_object* v_mvarId_2338_, lean_object* v_h_2339_, lean_object* v_a_2340_, lean_object* v_a_2341_, lean_object* v_a_2342_, lean_object* v_a_2343_, lean_object* v_a_2344_){
_start:
{
lean_object* v_res_2345_; 
v_res_2345_ = l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq(v_ctorName_2337_, v_mvarId_2338_, v_h_2339_, v_a_2340_, v_a_2341_, v_a_2342_, v_a_2343_);
lean_dec(v_a_2343_);
lean_dec_ref(v_a_2342_);
lean_dec(v_a_2341_);
lean_dec_ref(v_a_2340_);
return v_res_2345_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremValue_spec__0___redArg(lean_object* v_type_2346_, lean_object* v_k_2347_, uint8_t v_cleanupAnnotations_2348_, uint8_t v_whnfType_2349_, lean_object* v___y_2350_, lean_object* v___y_2351_, lean_object* v___y_2352_, lean_object* v___y_2353_){
_start:
{
lean_object* v___f_2355_; lean_object* v___x_2356_; 
v___f_2355_ = lean_alloc_closure((void*)(l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__2___redArg___lam__0___boxed), 8, 1);
lean_closure_set(v___f_2355_, 0, v_k_2347_);
v___x_2356_ = l___private_Lean_Meta_Basic_0__Lean_Meta_forallTelescopeReducingImp(lean_box(0), v_type_2346_, v___f_2355_, v_cleanupAnnotations_2348_, v_whnfType_2349_, v___y_2350_, v___y_2351_, v___y_2352_, v___y_2353_);
if (lean_obj_tag(v___x_2356_) == 0)
{
lean_object* v_a_2357_; lean_object* v___x_2359_; uint8_t v_isShared_2360_; uint8_t v_isSharedCheck_2364_; 
v_a_2357_ = lean_ctor_get(v___x_2356_, 0);
v_isSharedCheck_2364_ = !lean_is_exclusive(v___x_2356_);
if (v_isSharedCheck_2364_ == 0)
{
v___x_2359_ = v___x_2356_;
v_isShared_2360_ = v_isSharedCheck_2364_;
goto v_resetjp_2358_;
}
else
{
lean_inc(v_a_2357_);
lean_dec(v___x_2356_);
v___x_2359_ = lean_box(0);
v_isShared_2360_ = v_isSharedCheck_2364_;
goto v_resetjp_2358_;
}
v_resetjp_2358_:
{
lean_object* v___x_2362_; 
if (v_isShared_2360_ == 0)
{
v___x_2362_ = v___x_2359_;
goto v_reusejp_2361_;
}
else
{
lean_object* v_reuseFailAlloc_2363_; 
v_reuseFailAlloc_2363_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2363_, 0, v_a_2357_);
v___x_2362_ = v_reuseFailAlloc_2363_;
goto v_reusejp_2361_;
}
v_reusejp_2361_:
{
return v___x_2362_;
}
}
}
else
{
lean_object* v_a_2365_; lean_object* v___x_2367_; uint8_t v_isShared_2368_; uint8_t v_isSharedCheck_2372_; 
v_a_2365_ = lean_ctor_get(v___x_2356_, 0);
v_isSharedCheck_2372_ = !lean_is_exclusive(v___x_2356_);
if (v_isSharedCheck_2372_ == 0)
{
v___x_2367_ = v___x_2356_;
v_isShared_2368_ = v_isSharedCheck_2372_;
goto v_resetjp_2366_;
}
else
{
lean_inc(v_a_2365_);
lean_dec(v___x_2356_);
v___x_2367_ = lean_box(0);
v_isShared_2368_ = v_isSharedCheck_2372_;
goto v_resetjp_2366_;
}
v_resetjp_2366_:
{
lean_object* v___x_2370_; 
if (v_isShared_2368_ == 0)
{
v___x_2370_ = v___x_2367_;
goto v_reusejp_2369_;
}
else
{
lean_object* v_reuseFailAlloc_2371_; 
v_reuseFailAlloc_2371_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2371_, 0, v_a_2365_);
v___x_2370_ = v_reuseFailAlloc_2371_;
goto v_reusejp_2369_;
}
v_reusejp_2369_:
{
return v___x_2370_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremValue_spec__0___redArg___boxed(lean_object* v_type_2373_, lean_object* v_k_2374_, lean_object* v_cleanupAnnotations_2375_, lean_object* v_whnfType_2376_, lean_object* v___y_2377_, lean_object* v___y_2378_, lean_object* v___y_2379_, lean_object* v___y_2380_, lean_object* v___y_2381_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_2382_; uint8_t v_whnfType_boxed_2383_; lean_object* v_res_2384_; 
v_cleanupAnnotations_boxed_2382_ = lean_unbox(v_cleanupAnnotations_2375_);
v_whnfType_boxed_2383_ = lean_unbox(v_whnfType_2376_);
v_res_2384_ = l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremValue_spec__0___redArg(v_type_2373_, v_k_2374_, v_cleanupAnnotations_boxed_2382_, v_whnfType_boxed_2383_, v___y_2377_, v___y_2378_, v___y_2379_, v___y_2380_);
lean_dec(v___y_2380_);
lean_dec_ref(v___y_2379_);
lean_dec(v___y_2378_);
lean_dec_ref(v___y_2377_);
return v_res_2384_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremValue_spec__0(lean_object* v_00_u03b1_2385_, lean_object* v_type_2386_, lean_object* v_k_2387_, uint8_t v_cleanupAnnotations_2388_, uint8_t v_whnfType_2389_, lean_object* v___y_2390_, lean_object* v___y_2391_, lean_object* v___y_2392_, lean_object* v___y_2393_){
_start:
{
lean_object* v___x_2395_; 
v___x_2395_ = l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremValue_spec__0___redArg(v_type_2386_, v_k_2387_, v_cleanupAnnotations_2388_, v_whnfType_2389_, v___y_2390_, v___y_2391_, v___y_2392_, v___y_2393_);
return v___x_2395_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremValue_spec__0___boxed(lean_object* v_00_u03b1_2396_, lean_object* v_type_2397_, lean_object* v_k_2398_, lean_object* v_cleanupAnnotations_2399_, lean_object* v_whnfType_2400_, lean_object* v___y_2401_, lean_object* v___y_2402_, lean_object* v___y_2403_, lean_object* v___y_2404_, lean_object* v___y_2405_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_2406_; uint8_t v_whnfType_boxed_2407_; lean_object* v_res_2408_; 
v_cleanupAnnotations_boxed_2406_ = lean_unbox(v_cleanupAnnotations_2399_);
v_whnfType_boxed_2407_ = lean_unbox(v_whnfType_2400_);
v_res_2408_ = l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremValue_spec__0(v_00_u03b1_2396_, v_type_2397_, v_k_2398_, v_cleanupAnnotations_boxed_2406_, v_whnfType_boxed_2407_, v___y_2401_, v___y_2402_, v___y_2403_, v___y_2404_);
lean_dec(v___y_2404_);
lean_dec_ref(v___y_2403_);
lean_dec(v___y_2402_);
lean_dec_ref(v___y_2401_);
return v_res_2408_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremValue___lam__0(lean_object* v___x_2409_, lean_object* v_ctorName_2410_, lean_object* v_xs_2411_, lean_object* v_type_2412_, lean_object* v___y_2413_, lean_object* v___y_2414_, lean_object* v___y_2415_, lean_object* v___y_2416_){
_start:
{
lean_object* v___x_2418_; lean_object* v___x_2419_; 
v___x_2418_ = lean_box(0);
v___x_2419_ = l_Lean_Meta_mkFreshExprSyntheticOpaqueMVar(v_type_2412_, v___x_2418_, v___y_2413_, v___y_2414_, v___y_2415_, v___y_2416_);
if (lean_obj_tag(v___x_2419_) == 0)
{
lean_object* v_a_2420_; lean_object* v___x_2421_; lean_object* v___x_2422_; lean_object* v___x_2423_; lean_object* v___x_2424_; lean_object* v___x_2425_; lean_object* v___x_2426_; lean_object* v___x_2427_; 
v_a_2420_ = lean_ctor_get(v___x_2419_, 0);
lean_inc(v_a_2420_);
lean_dec_ref_known(v___x_2419_, 1);
v___x_2421_ = l_Lean_Expr_mvarId_x21(v_a_2420_);
v___x_2422_ = lean_array_get_size(v_xs_2411_);
v___x_2423_ = lean_unsigned_to_nat(1u);
v___x_2424_ = lean_nat_sub(v___x_2422_, v___x_2423_);
v___x_2425_ = lean_array_get_borrowed(v___x_2409_, v_xs_2411_, v___x_2424_);
lean_dec(v___x_2424_);
v___x_2426_ = l_Lean_Expr_fvarId_x21(v___x_2425_);
v___x_2427_ = l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq(v_ctorName_2410_, v___x_2421_, v___x_2426_, v___y_2413_, v___y_2414_, v___y_2415_, v___y_2416_);
if (lean_obj_tag(v___x_2427_) == 0)
{
uint8_t v___x_2428_; uint8_t v___x_2429_; uint8_t v___x_2430_; lean_object* v___x_2431_; 
lean_dec_ref_known(v___x_2427_, 1);
v___x_2428_ = 0;
v___x_2429_ = 1;
v___x_2430_ = 1;
v___x_2431_ = l_Lean_Meta_mkLambdaFVars(v_xs_2411_, v_a_2420_, v___x_2428_, v___x_2429_, v___x_2428_, v___x_2429_, v___x_2430_, v___y_2413_, v___y_2414_, v___y_2415_, v___y_2416_);
return v___x_2431_;
}
else
{
lean_object* v_a_2432_; lean_object* v___x_2434_; uint8_t v_isShared_2435_; uint8_t v_isSharedCheck_2439_; 
lean_dec(v_a_2420_);
v_a_2432_ = lean_ctor_get(v___x_2427_, 0);
v_isSharedCheck_2439_ = !lean_is_exclusive(v___x_2427_);
if (v_isSharedCheck_2439_ == 0)
{
v___x_2434_ = v___x_2427_;
v_isShared_2435_ = v_isSharedCheck_2439_;
goto v_resetjp_2433_;
}
else
{
lean_inc(v_a_2432_);
lean_dec(v___x_2427_);
v___x_2434_ = lean_box(0);
v_isShared_2435_ = v_isSharedCheck_2439_;
goto v_resetjp_2433_;
}
v_resetjp_2433_:
{
lean_object* v___x_2437_; 
if (v_isShared_2435_ == 0)
{
v___x_2437_ = v___x_2434_;
goto v_reusejp_2436_;
}
else
{
lean_object* v_reuseFailAlloc_2438_; 
v_reuseFailAlloc_2438_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2438_, 0, v_a_2432_);
v___x_2437_ = v_reuseFailAlloc_2438_;
goto v_reusejp_2436_;
}
v_reusejp_2436_:
{
return v___x_2437_;
}
}
}
}
else
{
lean_dec(v_ctorName_2410_);
return v___x_2419_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremValue___lam__0___boxed(lean_object* v___x_2440_, lean_object* v_ctorName_2441_, lean_object* v_xs_2442_, lean_object* v_type_2443_, lean_object* v___y_2444_, lean_object* v___y_2445_, lean_object* v___y_2446_, lean_object* v___y_2447_, lean_object* v___y_2448_){
_start:
{
lean_object* v_res_2449_; 
v_res_2449_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremValue___lam__0(v___x_2440_, v_ctorName_2441_, v_xs_2442_, v_type_2443_, v___y_2444_, v___y_2445_, v___y_2446_, v___y_2447_);
lean_dec(v___y_2447_);
lean_dec_ref(v___y_2446_);
lean_dec(v___y_2445_);
lean_dec_ref(v___y_2444_);
lean_dec_ref(v_xs_2442_);
lean_dec_ref(v___x_2440_);
return v_res_2449_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremValue(lean_object* v_ctorName_2450_, lean_object* v_targetType_2451_, lean_object* v_a_2452_, lean_object* v_a_2453_, lean_object* v_a_2454_, lean_object* v_a_2455_){
_start:
{
lean_object* v___x_2457_; lean_object* v___f_2458_; uint8_t v___x_2459_; lean_object* v___x_2460_; 
v___x_2457_ = l_Lean_instInhabitedExpr;
v___f_2458_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremValue___lam__0___boxed), 9, 2);
lean_closure_set(v___f_2458_, 0, v___x_2457_);
lean_closure_set(v___f_2458_, 1, v_ctorName_2450_);
v___x_2459_ = 0;
v___x_2460_ = l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremValue_spec__0___redArg(v_targetType_2451_, v___f_2458_, v___x_2459_, v___x_2459_, v_a_2452_, v_a_2453_, v_a_2454_, v_a_2455_);
return v___x_2460_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremValue___boxed(lean_object* v_ctorName_2461_, lean_object* v_targetType_2462_, lean_object* v_a_2463_, lean_object* v_a_2464_, lean_object* v_a_2465_, lean_object* v_a_2466_, lean_object* v_a_2467_){
_start:
{
lean_object* v_res_2468_; 
v_res_2468_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremValue(v_ctorName_2461_, v_targetType_2462_, v_a_2463_, v_a_2464_, v_a_2465_, v_a_2466_);
lean_dec(v_a_2466_);
lean_dec_ref(v_a_2465_);
lean_dec(v_a_2464_);
lean_dec_ref(v_a_2463_);
return v_res_2468_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_mkInjectiveTheoremNameFor(lean_object* v_ctorName_2472_){
_start:
{
lean_object* v___x_2473_; lean_object* v___x_2474_; 
v___x_2473_ = ((lean_object*)(l_Lean_Meta_mkInjectiveTheoremNameFor___closed__1));
v___x_2474_ = l_Lean_Name_append(v_ctorName_2472_, v___x_2473_);
return v___x_2474_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__0___redArg(lean_object* v_e_2475_, lean_object* v___y_2476_){
_start:
{
uint8_t v___x_2478_; 
v___x_2478_ = l_Lean_Expr_hasMVar(v_e_2475_);
if (v___x_2478_ == 0)
{
lean_object* v___x_2479_; 
v___x_2479_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2479_, 0, v_e_2475_);
return v___x_2479_;
}
else
{
lean_object* v___x_2480_; lean_object* v_mctx_2481_; lean_object* v___x_2482_; lean_object* v_fst_2483_; lean_object* v_snd_2484_; lean_object* v___x_2485_; lean_object* v_cache_2486_; lean_object* v_zetaDeltaFVarIds_2487_; lean_object* v_postponed_2488_; lean_object* v_diag_2489_; lean_object* v___x_2491_; uint8_t v_isShared_2492_; uint8_t v_isSharedCheck_2498_; 
v___x_2480_ = lean_st_ref_get(v___y_2476_);
v_mctx_2481_ = lean_ctor_get(v___x_2480_, 0);
lean_inc_ref(v_mctx_2481_);
lean_dec(v___x_2480_);
v___x_2482_ = l_Lean_instantiateMVarsCore(v_mctx_2481_, v_e_2475_);
v_fst_2483_ = lean_ctor_get(v___x_2482_, 0);
lean_inc(v_fst_2483_);
v_snd_2484_ = lean_ctor_get(v___x_2482_, 1);
lean_inc(v_snd_2484_);
lean_dec_ref(v___x_2482_);
v___x_2485_ = lean_st_ref_take(v___y_2476_);
v_cache_2486_ = lean_ctor_get(v___x_2485_, 1);
v_zetaDeltaFVarIds_2487_ = lean_ctor_get(v___x_2485_, 2);
v_postponed_2488_ = lean_ctor_get(v___x_2485_, 3);
v_diag_2489_ = lean_ctor_get(v___x_2485_, 4);
v_isSharedCheck_2498_ = !lean_is_exclusive(v___x_2485_);
if (v_isSharedCheck_2498_ == 0)
{
lean_object* v_unused_2499_; 
v_unused_2499_ = lean_ctor_get(v___x_2485_, 0);
lean_dec(v_unused_2499_);
v___x_2491_ = v___x_2485_;
v_isShared_2492_ = v_isSharedCheck_2498_;
goto v_resetjp_2490_;
}
else
{
lean_inc(v_diag_2489_);
lean_inc(v_postponed_2488_);
lean_inc(v_zetaDeltaFVarIds_2487_);
lean_inc(v_cache_2486_);
lean_dec(v___x_2485_);
v___x_2491_ = lean_box(0);
v_isShared_2492_ = v_isSharedCheck_2498_;
goto v_resetjp_2490_;
}
v_resetjp_2490_:
{
lean_object* v___x_2494_; 
if (v_isShared_2492_ == 0)
{
lean_ctor_set(v___x_2491_, 0, v_snd_2484_);
v___x_2494_ = v___x_2491_;
goto v_reusejp_2493_;
}
else
{
lean_object* v_reuseFailAlloc_2497_; 
v_reuseFailAlloc_2497_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2497_, 0, v_snd_2484_);
lean_ctor_set(v_reuseFailAlloc_2497_, 1, v_cache_2486_);
lean_ctor_set(v_reuseFailAlloc_2497_, 2, v_zetaDeltaFVarIds_2487_);
lean_ctor_set(v_reuseFailAlloc_2497_, 3, v_postponed_2488_);
lean_ctor_set(v_reuseFailAlloc_2497_, 4, v_diag_2489_);
v___x_2494_ = v_reuseFailAlloc_2497_;
goto v_reusejp_2493_;
}
v_reusejp_2493_:
{
lean_object* v___x_2495_; lean_object* v___x_2496_; 
v___x_2495_ = lean_st_ref_put(v___y_2476_, v___x_2494_);
v___x_2496_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2496_, 0, v_fst_2483_);
return v___x_2496_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__0___redArg___boxed(lean_object* v_e_2500_, lean_object* v___y_2501_, lean_object* v___y_2502_){
_start:
{
lean_object* v_res_2503_; 
v_res_2503_ = l_Lean_instantiateMVars___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__0___redArg(v_e_2500_, v___y_2501_);
lean_dec(v___y_2501_);
return v_res_2503_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__0(lean_object* v_e_2504_, lean_object* v___y_2505_, lean_object* v___y_2506_, lean_object* v___y_2507_, lean_object* v___y_2508_){
_start:
{
lean_object* v___x_2510_; 
v___x_2510_ = l_Lean_instantiateMVars___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__0___redArg(v_e_2504_, v___y_2506_);
return v___x_2510_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__0___boxed(lean_object* v_e_2511_, lean_object* v___y_2512_, lean_object* v___y_2513_, lean_object* v___y_2514_, lean_object* v___y_2515_, lean_object* v___y_2516_){
_start:
{
lean_object* v_res_2517_; 
v_res_2517_ = l_Lean_instantiateMVars___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__0(v_e_2511_, v___y_2512_, v___y_2513_, v___y_2514_, v___y_2515_);
lean_dec(v___y_2515_);
lean_dec_ref(v___y_2514_);
lean_dec(v___y_2513_);
lean_dec_ref(v___y_2512_);
return v_res_2517_;
}
}
static lean_object* _init_l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__1___redArg___closed__0(void){
_start:
{
lean_object* v___x_2518_; lean_object* v___x_2519_; lean_object* v___x_2520_; 
v___x_2518_ = lean_unsigned_to_nat(32u);
v___x_2519_ = lean_mk_empty_array_with_capacity(v___x_2518_);
v___x_2520_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2520_, 0, v___x_2519_);
return v___x_2520_;
}
}
static lean_object* _init_l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__1___redArg___closed__1(void){
_start:
{
size_t v___x_2521_; lean_object* v___x_2522_; lean_object* v___x_2523_; lean_object* v___x_2524_; lean_object* v___x_2525_; lean_object* v___x_2526_; 
v___x_2521_ = ((size_t)5ULL);
v___x_2522_ = lean_unsigned_to_nat(0u);
v___x_2523_ = lean_unsigned_to_nat(32u);
v___x_2524_ = lean_mk_empty_array_with_capacity(v___x_2523_);
v___x_2525_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__1___redArg___closed__0, &l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__1___redArg___closed__0_once, _init_l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__1___redArg___closed__0);
v___x_2526_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_2526_, 0, v___x_2525_);
lean_ctor_set(v___x_2526_, 1, v___x_2524_);
lean_ctor_set(v___x_2526_, 2, v___x_2522_);
lean_ctor_set(v___x_2526_, 3, v___x_2522_);
lean_ctor_set_usize(v___x_2526_, 4, v___x_2521_);
return v___x_2526_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__1___redArg(lean_object* v___y_2527_){
_start:
{
lean_object* v___x_2529_; lean_object* v_traceState_2530_; lean_object* v_traces_2531_; lean_object* v___x_2532_; lean_object* v_traceState_2533_; lean_object* v_env_2534_; lean_object* v_nextMacroScope_2535_; lean_object* v_ngen_2536_; lean_object* v_auxDeclNGen_2537_; lean_object* v_cache_2538_; lean_object* v_recordedDeps_2539_; lean_object* v_messages_2540_; lean_object* v_infoState_2541_; lean_object* v_snapshotTasks_2542_; lean_object* v___x_2544_; uint8_t v_isShared_2545_; uint8_t v_isSharedCheck_2561_; 
v___x_2529_ = lean_st_ref_get(v___y_2527_);
v_traceState_2530_ = lean_ctor_get(v___x_2529_, 4);
lean_inc_ref(v_traceState_2530_);
lean_dec(v___x_2529_);
v_traces_2531_ = lean_ctor_get(v_traceState_2530_, 0);
lean_inc_ref(v_traces_2531_);
lean_dec_ref(v_traceState_2530_);
v___x_2532_ = lean_st_ref_take(v___y_2527_);
v_traceState_2533_ = lean_ctor_get(v___x_2532_, 4);
v_env_2534_ = lean_ctor_get(v___x_2532_, 0);
v_nextMacroScope_2535_ = lean_ctor_get(v___x_2532_, 1);
v_ngen_2536_ = lean_ctor_get(v___x_2532_, 2);
v_auxDeclNGen_2537_ = lean_ctor_get(v___x_2532_, 3);
v_cache_2538_ = lean_ctor_get(v___x_2532_, 5);
v_recordedDeps_2539_ = lean_ctor_get(v___x_2532_, 6);
v_messages_2540_ = lean_ctor_get(v___x_2532_, 7);
v_infoState_2541_ = lean_ctor_get(v___x_2532_, 8);
v_snapshotTasks_2542_ = lean_ctor_get(v___x_2532_, 9);
v_isSharedCheck_2561_ = !lean_is_exclusive(v___x_2532_);
if (v_isSharedCheck_2561_ == 0)
{
v___x_2544_ = v___x_2532_;
v_isShared_2545_ = v_isSharedCheck_2561_;
goto v_resetjp_2543_;
}
else
{
lean_inc(v_snapshotTasks_2542_);
lean_inc(v_infoState_2541_);
lean_inc(v_messages_2540_);
lean_inc(v_recordedDeps_2539_);
lean_inc(v_cache_2538_);
lean_inc(v_traceState_2533_);
lean_inc(v_auxDeclNGen_2537_);
lean_inc(v_ngen_2536_);
lean_inc(v_nextMacroScope_2535_);
lean_inc(v_env_2534_);
lean_dec(v___x_2532_);
v___x_2544_ = lean_box(0);
v_isShared_2545_ = v_isSharedCheck_2561_;
goto v_resetjp_2543_;
}
v_resetjp_2543_:
{
uint64_t v_tid_2546_; lean_object* v___x_2548_; uint8_t v_isShared_2549_; uint8_t v_isSharedCheck_2559_; 
v_tid_2546_ = lean_ctor_get_uint64(v_traceState_2533_, sizeof(void*)*1);
v_isSharedCheck_2559_ = !lean_is_exclusive(v_traceState_2533_);
if (v_isSharedCheck_2559_ == 0)
{
lean_object* v_unused_2560_; 
v_unused_2560_ = lean_ctor_get(v_traceState_2533_, 0);
lean_dec(v_unused_2560_);
v___x_2548_ = v_traceState_2533_;
v_isShared_2549_ = v_isSharedCheck_2559_;
goto v_resetjp_2547_;
}
else
{
lean_dec(v_traceState_2533_);
v___x_2548_ = lean_box(0);
v_isShared_2549_ = v_isSharedCheck_2559_;
goto v_resetjp_2547_;
}
v_resetjp_2547_:
{
lean_object* v___x_2550_; lean_object* v___x_2552_; 
v___x_2550_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__1___redArg___closed__1, &l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__1___redArg___closed__1_once, _init_l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__1___redArg___closed__1);
if (v_isShared_2549_ == 0)
{
lean_ctor_set(v___x_2548_, 0, v___x_2550_);
v___x_2552_ = v___x_2548_;
goto v_reusejp_2551_;
}
else
{
lean_object* v_reuseFailAlloc_2558_; 
v_reuseFailAlloc_2558_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_2558_, 0, v___x_2550_);
lean_ctor_set_uint64(v_reuseFailAlloc_2558_, sizeof(void*)*1, v_tid_2546_);
v___x_2552_ = v_reuseFailAlloc_2558_;
goto v_reusejp_2551_;
}
v_reusejp_2551_:
{
lean_object* v___x_2554_; 
if (v_isShared_2545_ == 0)
{
lean_ctor_set(v___x_2544_, 4, v___x_2552_);
v___x_2554_ = v___x_2544_;
goto v_reusejp_2553_;
}
else
{
lean_object* v_reuseFailAlloc_2557_; 
v_reuseFailAlloc_2557_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_2557_, 0, v_env_2534_);
lean_ctor_set(v_reuseFailAlloc_2557_, 1, v_nextMacroScope_2535_);
lean_ctor_set(v_reuseFailAlloc_2557_, 2, v_ngen_2536_);
lean_ctor_set(v_reuseFailAlloc_2557_, 3, v_auxDeclNGen_2537_);
lean_ctor_set(v_reuseFailAlloc_2557_, 4, v___x_2552_);
lean_ctor_set(v_reuseFailAlloc_2557_, 5, v_cache_2538_);
lean_ctor_set(v_reuseFailAlloc_2557_, 6, v_recordedDeps_2539_);
lean_ctor_set(v_reuseFailAlloc_2557_, 7, v_messages_2540_);
lean_ctor_set(v_reuseFailAlloc_2557_, 8, v_infoState_2541_);
lean_ctor_set(v_reuseFailAlloc_2557_, 9, v_snapshotTasks_2542_);
v___x_2554_ = v_reuseFailAlloc_2557_;
goto v_reusejp_2553_;
}
v_reusejp_2553_:
{
lean_object* v___x_2555_; lean_object* v___x_2556_; 
v___x_2555_ = lean_st_ref_put(v___y_2527_, v___x_2554_);
v___x_2556_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2556_, 0, v_traces_2531_);
return v___x_2556_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__1___redArg___boxed(lean_object* v___y_2562_, lean_object* v___y_2563_){
_start:
{
lean_object* v_res_2564_; 
v_res_2564_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__1___redArg(v___y_2562_);
lean_dec(v___y_2562_);
return v_res_2564_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__1(lean_object* v___y_2565_, lean_object* v___y_2566_, lean_object* v___y_2567_, lean_object* v___y_2568_){
_start:
{
lean_object* v___x_2570_; 
v___x_2570_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__1___redArg(v___y_2568_);
return v___x_2570_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__1___boxed(lean_object* v___y_2571_, lean_object* v___y_2572_, lean_object* v___y_2573_, lean_object* v___y_2574_, lean_object* v___y_2575_){
_start:
{
lean_object* v_res_2576_; 
v_res_2576_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__1(v___y_2571_, v___y_2572_, v___y_2573_, v___y_2574_);
lean_dec(v___y_2574_);
lean_dec_ref(v___y_2573_);
lean_dec(v___y_2572_);
lean_dec_ref(v___y_2571_);
return v_res_2576_;
}
}
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__2(lean_object* v_opts_2577_, lean_object* v_opt_2578_){
_start:
{
lean_object* v_name_2579_; lean_object* v_defValue_2580_; lean_object* v_map_2581_; lean_object* v___x_2582_; 
v_name_2579_ = lean_ctor_get(v_opt_2578_, 0);
v_defValue_2580_ = lean_ctor_get(v_opt_2578_, 1);
v_map_2581_ = lean_ctor_get(v_opts_2577_, 0);
v___x_2582_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_2581_, v_name_2579_);
if (lean_obj_tag(v___x_2582_) == 0)
{
uint8_t v___x_2583_; 
v___x_2583_ = lean_unbox(v_defValue_2580_);
return v___x_2583_;
}
else
{
lean_object* v_val_2584_; 
v_val_2584_ = lean_ctor_get(v___x_2582_, 0);
lean_inc(v_val_2584_);
lean_dec_ref_known(v___x_2582_, 1);
if (lean_obj_tag(v_val_2584_) == 1)
{
uint8_t v_v_2585_; 
v_v_2585_ = lean_ctor_get_uint8(v_val_2584_, 0);
lean_dec_ref_known(v_val_2584_, 0);
return v_v_2585_;
}
else
{
uint8_t v___x_2586_; 
lean_dec(v_val_2584_);
v___x_2586_ = lean_unbox(v_defValue_2580_);
return v___x_2586_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__2___boxed(lean_object* v_opts_2587_, lean_object* v_opt_2588_){
_start:
{
uint8_t v_res_2589_; lean_object* v_r_2590_; 
v_res_2589_ = l_Lean_Option_get___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__2(v_opts_2587_, v_opt_2588_);
lean_dec_ref(v_opt_2588_);
lean_dec_ref(v_opts_2587_);
v_r_2590_ = lean_box(v_res_2589_);
return v_r_2590_;
}
}
static lean_object* _init_l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___lam__0___closed__1(void){
_start:
{
lean_object* v___x_2592_; lean_object* v___x_2593_; 
v___x_2592_ = ((lean_object*)(l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___lam__0___closed__0));
v___x_2593_ = l_Lean_stringToMessageData(v___x_2592_);
return v___x_2593_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___lam__0(lean_object* v_name_2594_, lean_object* v_x_2595_, lean_object* v___y_2596_, lean_object* v___y_2597_, lean_object* v___y_2598_, lean_object* v___y_2599_){
_start:
{
lean_object* v___x_2601_; lean_object* v___x_2602_; lean_object* v___x_2603_; lean_object* v___x_2604_; lean_object* v___x_2605_; lean_object* v___x_2606_; 
v___x_2601_ = lean_obj_once(&l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___lam__0___closed__1, &l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___lam__0___closed__1_once, _init_l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___lam__0___closed__1);
v___x_2602_ = l_Lean_MessageData_ofName(v_name_2594_);
v___x_2603_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2603_, 0, v___x_2601_);
lean_ctor_set(v___x_2603_, 1, v___x_2602_);
v___x_2604_ = lean_obj_once(&l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize___closed__3, &l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize___closed__3_once, _init_l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize___closed__3);
v___x_2605_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2605_, 0, v___x_2603_);
lean_ctor_set(v___x_2605_, 1, v___x_2604_);
v___x_2606_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2606_, 0, v___x_2605_);
return v___x_2606_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___lam__0___boxed(lean_object* v_name_2607_, lean_object* v_x_2608_, lean_object* v___y_2609_, lean_object* v___y_2610_, lean_object* v___y_2611_, lean_object* v___y_2612_, lean_object* v___y_2613_){
_start:
{
lean_object* v_res_2614_; 
v_res_2614_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___lam__0(v_name_2607_, v_x_2608_, v___y_2609_, v___y_2610_, v___y_2611_, v___y_2612_);
lean_dec(v___y_2612_);
lean_dec_ref(v___y_2611_);
lean_dec(v___y_2610_);
lean_dec_ref(v___y_2609_);
lean_dec_ref(v_x_2608_);
return v_res_2614_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___lam__1(lean_object* v_name_2615_, lean_object* v_val_2616_, lean_object* v_name_2617_, lean_object* v_levelParams_2618_, uint8_t v___x_2619_, lean_object* v_____r_2620_, lean_object* v___y_2621_, lean_object* v___y_2622_, lean_object* v___y_2623_, lean_object* v___y_2624_){
_start:
{
lean_object* v___x_2626_; 
lean_inc_ref(v_val_2616_);
v___x_2626_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremValue(v_name_2615_, v_val_2616_, v___y_2621_, v___y_2622_, v___y_2623_, v___y_2624_);
if (lean_obj_tag(v___x_2626_) == 0)
{
lean_object* v_a_2627_; lean_object* v___x_2628_; lean_object* v_a_2629_; lean_object* v___x_2630_; lean_object* v_a_2631_; lean_object* v___x_2633_; uint8_t v_isShared_2634_; uint8_t v_isSharedCheck_2643_; 
v_a_2627_ = lean_ctor_get(v___x_2626_, 0);
lean_inc(v_a_2627_);
lean_dec_ref_known(v___x_2626_, 1);
v___x_2628_ = l_Lean_instantiateMVars___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__0___redArg(v_val_2616_, v___y_2622_);
v_a_2629_ = lean_ctor_get(v___x_2628_, 0);
lean_inc(v_a_2629_);
lean_dec_ref(v___x_2628_);
v___x_2630_ = l_Lean_instantiateMVars___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__0___redArg(v_a_2627_, v___y_2622_);
v_a_2631_ = lean_ctor_get(v___x_2630_, 0);
v_isSharedCheck_2643_ = !lean_is_exclusive(v___x_2630_);
if (v_isSharedCheck_2643_ == 0)
{
v___x_2633_ = v___x_2630_;
v_isShared_2634_ = v_isSharedCheck_2643_;
goto v_resetjp_2632_;
}
else
{
lean_inc(v_a_2631_);
lean_dec(v___x_2630_);
v___x_2633_ = lean_box(0);
v_isShared_2634_ = v_isSharedCheck_2643_;
goto v_resetjp_2632_;
}
v_resetjp_2632_:
{
lean_object* v___x_2635_; lean_object* v___x_2636_; lean_object* v___x_2637_; lean_object* v___x_2638_; lean_object* v___x_2640_; 
lean_inc(v_name_2617_);
v___x_2635_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2635_, 0, v_name_2617_);
lean_ctor_set(v___x_2635_, 1, v_levelParams_2618_);
lean_ctor_set(v___x_2635_, 2, v_a_2629_);
v___x_2636_ = lean_box(0);
v___x_2637_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2637_, 0, v_name_2617_);
lean_ctor_set(v___x_2637_, 1, v___x_2636_);
v___x_2638_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2638_, 0, v___x_2635_);
lean_ctor_set(v___x_2638_, 1, v_a_2631_);
lean_ctor_set(v___x_2638_, 2, v___x_2637_);
if (v_isShared_2634_ == 0)
{
lean_ctor_set_tag(v___x_2633_, 2);
lean_ctor_set(v___x_2633_, 0, v___x_2638_);
v___x_2640_ = v___x_2633_;
goto v_reusejp_2639_;
}
else
{
lean_object* v_reuseFailAlloc_2642_; 
v_reuseFailAlloc_2642_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2642_, 0, v___x_2638_);
v___x_2640_ = v_reuseFailAlloc_2642_;
goto v_reusejp_2639_;
}
v_reusejp_2639_:
{
lean_object* v___x_2641_; 
v___x_2641_ = l_Lean_addDecl(v___x_2640_, v___x_2619_, v___y_2623_, v___y_2624_);
return v___x_2641_;
}
}
}
else
{
lean_object* v_a_2644_; lean_object* v___x_2646_; uint8_t v_isShared_2647_; uint8_t v_isSharedCheck_2651_; 
lean_dec(v_levelParams_2618_);
lean_dec(v_name_2617_);
lean_dec_ref(v_val_2616_);
v_a_2644_ = lean_ctor_get(v___x_2626_, 0);
v_isSharedCheck_2651_ = !lean_is_exclusive(v___x_2626_);
if (v_isSharedCheck_2651_ == 0)
{
v___x_2646_ = v___x_2626_;
v_isShared_2647_ = v_isSharedCheck_2651_;
goto v_resetjp_2645_;
}
else
{
lean_inc(v_a_2644_);
lean_dec(v___x_2626_);
v___x_2646_ = lean_box(0);
v_isShared_2647_ = v_isSharedCheck_2651_;
goto v_resetjp_2645_;
}
v_resetjp_2645_:
{
lean_object* v___x_2649_; 
if (v_isShared_2647_ == 0)
{
v___x_2649_ = v___x_2646_;
goto v_reusejp_2648_;
}
else
{
lean_object* v_reuseFailAlloc_2650_; 
v_reuseFailAlloc_2650_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2650_, 0, v_a_2644_);
v___x_2649_ = v_reuseFailAlloc_2650_;
goto v_reusejp_2648_;
}
v_reusejp_2648_:
{
return v___x_2649_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___lam__1___boxed(lean_object* v_name_2652_, lean_object* v_val_2653_, lean_object* v_name_2654_, lean_object* v_levelParams_2655_, lean_object* v___x_2656_, lean_object* v_____r_2657_, lean_object* v___y_2658_, lean_object* v___y_2659_, lean_object* v___y_2660_, lean_object* v___y_2661_, lean_object* v___y_2662_){
_start:
{
uint8_t v___x_12492__boxed_2663_; lean_object* v_res_2664_; 
v___x_12492__boxed_2663_ = lean_unbox(v___x_2656_);
v_res_2664_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___lam__1(v_name_2652_, v_val_2653_, v_name_2654_, v_levelParams_2655_, v___x_12492__boxed_2663_, v_____r_2657_, v___y_2658_, v___y_2659_, v___y_2660_, v___y_2661_);
lean_dec(v___y_2661_);
lean_dec_ref(v___y_2660_);
lean_dec(v___y_2659_);
lean_dec_ref(v___y_2658_);
return v_res_2664_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___lam__2(lean_object* v_name_2665_, lean_object* v_val_2666_, lean_object* v_name_2667_, lean_object* v_levelParams_2668_, lean_object* v_____r_2669_, lean_object* v___y_2670_, lean_object* v___y_2671_, lean_object* v___y_2672_, lean_object* v___y_2673_){
_start:
{
lean_object* v___x_2675_; 
lean_inc_ref(v_val_2666_);
v___x_2675_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremValue(v_name_2665_, v_val_2666_, v___y_2670_, v___y_2671_, v___y_2672_, v___y_2673_);
if (lean_obj_tag(v___x_2675_) == 0)
{
lean_object* v_a_2676_; lean_object* v___x_2677_; lean_object* v_a_2678_; lean_object* v___x_2679_; lean_object* v_a_2680_; lean_object* v___x_2682_; uint8_t v_isShared_2683_; uint8_t v_isSharedCheck_2693_; 
v_a_2676_ = lean_ctor_get(v___x_2675_, 0);
lean_inc(v_a_2676_);
lean_dec_ref_known(v___x_2675_, 1);
v___x_2677_ = l_Lean_instantiateMVars___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__0___redArg(v_val_2666_, v___y_2671_);
v_a_2678_ = lean_ctor_get(v___x_2677_, 0);
lean_inc(v_a_2678_);
lean_dec_ref(v___x_2677_);
v___x_2679_ = l_Lean_instantiateMVars___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__0___redArg(v_a_2676_, v___y_2671_);
v_a_2680_ = lean_ctor_get(v___x_2679_, 0);
v_isSharedCheck_2693_ = !lean_is_exclusive(v___x_2679_);
if (v_isSharedCheck_2693_ == 0)
{
v___x_2682_ = v___x_2679_;
v_isShared_2683_ = v_isSharedCheck_2693_;
goto v_resetjp_2681_;
}
else
{
lean_inc(v_a_2680_);
lean_dec(v___x_2679_);
v___x_2682_ = lean_box(0);
v_isShared_2683_ = v_isSharedCheck_2693_;
goto v_resetjp_2681_;
}
v_resetjp_2681_:
{
lean_object* v___x_2684_; lean_object* v___x_2685_; lean_object* v___x_2686_; lean_object* v___x_2687_; lean_object* v___x_2689_; 
lean_inc(v_name_2667_);
v___x_2684_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2684_, 0, v_name_2667_);
lean_ctor_set(v___x_2684_, 1, v_levelParams_2668_);
lean_ctor_set(v___x_2684_, 2, v_a_2678_);
v___x_2685_ = lean_box(0);
v___x_2686_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2686_, 0, v_name_2667_);
lean_ctor_set(v___x_2686_, 1, v___x_2685_);
v___x_2687_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2687_, 0, v___x_2684_);
lean_ctor_set(v___x_2687_, 1, v_a_2680_);
lean_ctor_set(v___x_2687_, 2, v___x_2686_);
if (v_isShared_2683_ == 0)
{
lean_ctor_set_tag(v___x_2682_, 2);
lean_ctor_set(v___x_2682_, 0, v___x_2687_);
v___x_2689_ = v___x_2682_;
goto v_reusejp_2688_;
}
else
{
lean_object* v_reuseFailAlloc_2692_; 
v_reuseFailAlloc_2692_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2692_, 0, v___x_2687_);
v___x_2689_ = v_reuseFailAlloc_2692_;
goto v_reusejp_2688_;
}
v_reusejp_2688_:
{
uint8_t v___x_2690_; lean_object* v___x_2691_; 
v___x_2690_ = 0;
v___x_2691_ = l_Lean_addDecl(v___x_2689_, v___x_2690_, v___y_2672_, v___y_2673_);
return v___x_2691_;
}
}
}
else
{
lean_object* v_a_2694_; lean_object* v___x_2696_; uint8_t v_isShared_2697_; uint8_t v_isSharedCheck_2701_; 
lean_dec(v_levelParams_2668_);
lean_dec(v_name_2667_);
lean_dec_ref(v_val_2666_);
v_a_2694_ = lean_ctor_get(v___x_2675_, 0);
v_isSharedCheck_2701_ = !lean_is_exclusive(v___x_2675_);
if (v_isSharedCheck_2701_ == 0)
{
v___x_2696_ = v___x_2675_;
v_isShared_2697_ = v_isSharedCheck_2701_;
goto v_resetjp_2695_;
}
else
{
lean_inc(v_a_2694_);
lean_dec(v___x_2675_);
v___x_2696_ = lean_box(0);
v_isShared_2697_ = v_isSharedCheck_2701_;
goto v_resetjp_2695_;
}
v_resetjp_2695_:
{
lean_object* v___x_2699_; 
if (v_isShared_2697_ == 0)
{
v___x_2699_ = v___x_2696_;
goto v_reusejp_2698_;
}
else
{
lean_object* v_reuseFailAlloc_2700_; 
v_reuseFailAlloc_2700_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2700_, 0, v_a_2694_);
v___x_2699_ = v_reuseFailAlloc_2700_;
goto v_reusejp_2698_;
}
v_reusejp_2698_:
{
return v___x_2699_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___lam__2___boxed(lean_object* v_name_2702_, lean_object* v_val_2703_, lean_object* v_name_2704_, lean_object* v_levelParams_2705_, lean_object* v_____r_2706_, lean_object* v___y_2707_, lean_object* v___y_2708_, lean_object* v___y_2709_, lean_object* v___y_2710_, lean_object* v___y_2711_){
_start:
{
lean_object* v_res_2712_; 
v_res_2712_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___lam__2(v_name_2702_, v_val_2703_, v_name_2704_, v_levelParams_2705_, v_____r_2706_, v___y_2707_, v___y_2708_, v___y_2709_, v___y_2710_);
lean_dec(v___y_2710_);
lean_dec_ref(v___y_2709_);
lean_dec(v___y_2708_);
lean_dec_ref(v___y_2707_);
return v_res_2712_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3_spec__3_spec__4(size_t v_sz_2713_, size_t v_i_2714_, lean_object* v_bs_2715_){
_start:
{
uint8_t v___x_2716_; 
v___x_2716_ = lean_usize_dec_lt(v_i_2714_, v_sz_2713_);
if (v___x_2716_ == 0)
{
return v_bs_2715_;
}
else
{
lean_object* v_v_2717_; lean_object* v_msg_2718_; lean_object* v___x_2719_; lean_object* v_bs_x27_2720_; size_t v___x_2721_; size_t v___x_2722_; lean_object* v___x_2723_; 
v_v_2717_ = lean_array_uget_borrowed(v_bs_2715_, v_i_2714_);
v_msg_2718_ = lean_ctor_get(v_v_2717_, 1);
lean_inc_ref(v_msg_2718_);
v___x_2719_ = lean_unsigned_to_nat(0u);
v_bs_x27_2720_ = lean_array_uset(v_bs_2715_, v_i_2714_, v___x_2719_);
v___x_2721_ = ((size_t)1ULL);
v___x_2722_ = lean_usize_add(v_i_2714_, v___x_2721_);
v___x_2723_ = lean_array_uset(v_bs_x27_2720_, v_i_2714_, v_msg_2718_);
v_i_2714_ = v___x_2722_;
v_bs_2715_ = v___x_2723_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3_spec__3_spec__4___boxed(lean_object* v_sz_2725_, lean_object* v_i_2726_, lean_object* v_bs_2727_){
_start:
{
size_t v_sz_boxed_2728_; size_t v_i_boxed_2729_; lean_object* v_res_2730_; 
v_sz_boxed_2728_ = lean_unbox_usize(v_sz_2725_);
lean_dec(v_sz_2725_);
v_i_boxed_2729_ = lean_unbox_usize(v_i_2726_);
lean_dec(v_i_2726_);
v_res_2730_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3_spec__3_spec__4(v_sz_boxed_2728_, v_i_boxed_2729_, v_bs_2727_);
return v_res_2730_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3_spec__3(lean_object* v_oldTraces_2731_, lean_object* v_data_2732_, lean_object* v_ref_2733_, lean_object* v_msg_2734_, lean_object* v___y_2735_, lean_object* v___y_2736_, lean_object* v___y_2737_, lean_object* v___y_2738_){
_start:
{
lean_object* v_toCold_2740_; lean_object* v_currRecDepth_2741_; lean_object* v_ref_2742_; uint16_t v_optionFlags_2743_; uint8_t v_suppressElabErrors_2744_; uint8_t v_checkDeprecated_2745_; uint8_t v_isRecordingDeps_2746_; lean_object* v_ref_2747_; lean_object* v___x_2748_; lean_object* v___x_2749_; lean_object* v_traceState_2750_; lean_object* v_traces_2751_; lean_object* v___x_2752_; size_t v_sz_2753_; size_t v___x_2754_; lean_object* v___x_2755_; lean_object* v_msg_2756_; lean_object* v___x_2757_; lean_object* v_a_2758_; lean_object* v___x_2760_; uint8_t v_isShared_2761_; uint8_t v_isSharedCheck_2796_; 
v_toCold_2740_ = lean_ctor_get(v___y_2737_, 0);
v_currRecDepth_2741_ = lean_ctor_get(v___y_2737_, 1);
v_ref_2742_ = lean_ctor_get(v___y_2737_, 2);
v_optionFlags_2743_ = lean_ctor_get_uint16(v___y_2737_, sizeof(void*)*3);
v_suppressElabErrors_2744_ = lean_ctor_get_uint8(v___y_2737_, sizeof(void*)*3 + 2);
v_checkDeprecated_2745_ = lean_ctor_get_uint8(v___y_2737_, sizeof(void*)*3 + 3);
v_isRecordingDeps_2746_ = lean_ctor_get_uint8(v___y_2737_, sizeof(void*)*3 + 4);
v_ref_2747_ = l_Lean_replaceRef(v_ref_2733_, v_ref_2742_);
lean_inc(v_currRecDepth_2741_);
lean_inc_ref(v_toCold_2740_);
v___x_2748_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_2748_, 0, v_toCold_2740_);
lean_ctor_set(v___x_2748_, 1, v_currRecDepth_2741_);
lean_ctor_set(v___x_2748_, 2, v_ref_2747_);
lean_ctor_set_uint16(v___x_2748_, sizeof(void*)*3, v_optionFlags_2743_);
lean_ctor_set_uint8(v___x_2748_, sizeof(void*)*3 + 2, v_suppressElabErrors_2744_);
lean_ctor_set_uint8(v___x_2748_, sizeof(void*)*3 + 3, v_checkDeprecated_2745_);
lean_ctor_set_uint8(v___x_2748_, sizeof(void*)*3 + 4, v_isRecordingDeps_2746_);
v___x_2749_ = lean_st_ref_get(v___y_2738_);
v_traceState_2750_ = lean_ctor_get(v___x_2749_, 4);
lean_inc_ref(v_traceState_2750_);
lean_dec(v___x_2749_);
v_traces_2751_ = lean_ctor_get(v_traceState_2750_, 0);
lean_inc_ref(v_traces_2751_);
lean_dec_ref(v_traceState_2750_);
v___x_2752_ = l_Lean_PersistentArray_toArray___redArg(v_traces_2751_);
lean_dec_ref(v_traces_2751_);
v_sz_2753_ = lean_array_size(v___x_2752_);
v___x_2754_ = ((size_t)0ULL);
v___x_2755_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3_spec__3_spec__4(v_sz_2753_, v___x_2754_, v___x_2752_);
v_msg_2756_ = lean_alloc_ctor(9, 3, 0);
lean_ctor_set(v_msg_2756_, 0, v_data_2732_);
lean_ctor_set(v_msg_2756_, 1, v_msg_2734_);
lean_ctor_set(v_msg_2756_, 2, v___x_2755_);
v___x_2757_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_spec__1_spec__1(v_msg_2756_, v___y_2735_, v___y_2736_, v___x_2748_, v___y_2738_);
lean_dec_ref_known(v___x_2748_, 3);
v_a_2758_ = lean_ctor_get(v___x_2757_, 0);
v_isSharedCheck_2796_ = !lean_is_exclusive(v___x_2757_);
if (v_isSharedCheck_2796_ == 0)
{
v___x_2760_ = v___x_2757_;
v_isShared_2761_ = v_isSharedCheck_2796_;
goto v_resetjp_2759_;
}
else
{
lean_inc(v_a_2758_);
lean_dec(v___x_2757_);
v___x_2760_ = lean_box(0);
v_isShared_2761_ = v_isSharedCheck_2796_;
goto v_resetjp_2759_;
}
v_resetjp_2759_:
{
lean_object* v___x_2762_; lean_object* v_traceState_2763_; lean_object* v_env_2764_; lean_object* v_nextMacroScope_2765_; lean_object* v_ngen_2766_; lean_object* v_auxDeclNGen_2767_; lean_object* v_cache_2768_; lean_object* v_recordedDeps_2769_; lean_object* v_messages_2770_; lean_object* v_infoState_2771_; lean_object* v_snapshotTasks_2772_; lean_object* v___x_2774_; uint8_t v_isShared_2775_; uint8_t v_isSharedCheck_2795_; 
v___x_2762_ = lean_st_ref_take(v___y_2738_);
v_traceState_2763_ = lean_ctor_get(v___x_2762_, 4);
v_env_2764_ = lean_ctor_get(v___x_2762_, 0);
v_nextMacroScope_2765_ = lean_ctor_get(v___x_2762_, 1);
v_ngen_2766_ = lean_ctor_get(v___x_2762_, 2);
v_auxDeclNGen_2767_ = lean_ctor_get(v___x_2762_, 3);
v_cache_2768_ = lean_ctor_get(v___x_2762_, 5);
v_recordedDeps_2769_ = lean_ctor_get(v___x_2762_, 6);
v_messages_2770_ = lean_ctor_get(v___x_2762_, 7);
v_infoState_2771_ = lean_ctor_get(v___x_2762_, 8);
v_snapshotTasks_2772_ = lean_ctor_get(v___x_2762_, 9);
v_isSharedCheck_2795_ = !lean_is_exclusive(v___x_2762_);
if (v_isSharedCheck_2795_ == 0)
{
v___x_2774_ = v___x_2762_;
v_isShared_2775_ = v_isSharedCheck_2795_;
goto v_resetjp_2773_;
}
else
{
lean_inc(v_snapshotTasks_2772_);
lean_inc(v_infoState_2771_);
lean_inc(v_messages_2770_);
lean_inc(v_recordedDeps_2769_);
lean_inc(v_cache_2768_);
lean_inc(v_traceState_2763_);
lean_inc(v_auxDeclNGen_2767_);
lean_inc(v_ngen_2766_);
lean_inc(v_nextMacroScope_2765_);
lean_inc(v_env_2764_);
lean_dec(v___x_2762_);
v___x_2774_ = lean_box(0);
v_isShared_2775_ = v_isSharedCheck_2795_;
goto v_resetjp_2773_;
}
v_resetjp_2773_:
{
uint64_t v_tid_2776_; lean_object* v___x_2778_; uint8_t v_isShared_2779_; uint8_t v_isSharedCheck_2793_; 
v_tid_2776_ = lean_ctor_get_uint64(v_traceState_2763_, sizeof(void*)*1);
v_isSharedCheck_2793_ = !lean_is_exclusive(v_traceState_2763_);
if (v_isSharedCheck_2793_ == 0)
{
lean_object* v_unused_2794_; 
v_unused_2794_ = lean_ctor_get(v_traceState_2763_, 0);
lean_dec(v_unused_2794_);
v___x_2778_ = v_traceState_2763_;
v_isShared_2779_ = v_isSharedCheck_2793_;
goto v_resetjp_2777_;
}
else
{
lean_dec(v_traceState_2763_);
v___x_2778_ = lean_box(0);
v_isShared_2779_ = v_isSharedCheck_2793_;
goto v_resetjp_2777_;
}
v_resetjp_2777_:
{
lean_object* v___x_2780_; lean_object* v___x_2781_; lean_object* v___x_2782_; lean_object* v___x_2784_; 
v___x_2780_ = lean_box(0);
v___x_2781_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2781_, 0, v_ref_2733_);
lean_ctor_set(v___x_2781_, 1, v_a_2758_);
v___x_2782_ = l_Lean_PersistentArray_push___redArg(v_oldTraces_2731_, v___x_2781_);
if (v_isShared_2779_ == 0)
{
lean_ctor_set(v___x_2778_, 0, v___x_2782_);
v___x_2784_ = v___x_2778_;
goto v_reusejp_2783_;
}
else
{
lean_object* v_reuseFailAlloc_2792_; 
v_reuseFailAlloc_2792_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_2792_, 0, v___x_2782_);
lean_ctor_set_uint64(v_reuseFailAlloc_2792_, sizeof(void*)*1, v_tid_2776_);
v___x_2784_ = v_reuseFailAlloc_2792_;
goto v_reusejp_2783_;
}
v_reusejp_2783_:
{
lean_object* v___x_2786_; 
if (v_isShared_2775_ == 0)
{
lean_ctor_set(v___x_2774_, 4, v___x_2784_);
v___x_2786_ = v___x_2774_;
goto v_reusejp_2785_;
}
else
{
lean_object* v_reuseFailAlloc_2791_; 
v_reuseFailAlloc_2791_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_2791_, 0, v_env_2764_);
lean_ctor_set(v_reuseFailAlloc_2791_, 1, v_nextMacroScope_2765_);
lean_ctor_set(v_reuseFailAlloc_2791_, 2, v_ngen_2766_);
lean_ctor_set(v_reuseFailAlloc_2791_, 3, v_auxDeclNGen_2767_);
lean_ctor_set(v_reuseFailAlloc_2791_, 4, v___x_2784_);
lean_ctor_set(v_reuseFailAlloc_2791_, 5, v_cache_2768_);
lean_ctor_set(v_reuseFailAlloc_2791_, 6, v_recordedDeps_2769_);
lean_ctor_set(v_reuseFailAlloc_2791_, 7, v_messages_2770_);
lean_ctor_set(v_reuseFailAlloc_2791_, 8, v_infoState_2771_);
lean_ctor_set(v_reuseFailAlloc_2791_, 9, v_snapshotTasks_2772_);
v___x_2786_ = v_reuseFailAlloc_2791_;
goto v_reusejp_2785_;
}
v_reusejp_2785_:
{
lean_object* v___x_2787_; lean_object* v___x_2789_; 
v___x_2787_ = lean_st_ref_put(v___y_2738_, v___x_2786_);
if (v_isShared_2761_ == 0)
{
lean_ctor_set(v___x_2760_, 0, v___x_2780_);
v___x_2789_ = v___x_2760_;
goto v_reusejp_2788_;
}
else
{
lean_object* v_reuseFailAlloc_2790_; 
v_reuseFailAlloc_2790_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2790_, 0, v___x_2780_);
v___x_2789_ = v_reuseFailAlloc_2790_;
goto v_reusejp_2788_;
}
v_reusejp_2788_:
{
return v___x_2789_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3_spec__3___boxed(lean_object* v_oldTraces_2797_, lean_object* v_data_2798_, lean_object* v_ref_2799_, lean_object* v_msg_2800_, lean_object* v___y_2801_, lean_object* v___y_2802_, lean_object* v___y_2803_, lean_object* v___y_2804_, lean_object* v___y_2805_){
_start:
{
lean_object* v_res_2806_; 
v_res_2806_ = l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3_spec__3(v_oldTraces_2797_, v_data_2798_, v_ref_2799_, v_msg_2800_, v___y_2801_, v___y_2802_, v___y_2803_, v___y_2804_);
lean_dec(v___y_2804_);
lean_dec_ref(v___y_2803_);
lean_dec(v___y_2802_);
lean_dec_ref(v___y_2801_);
return v_res_2806_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3_spec__6(lean_object* v_opts_2807_, lean_object* v_opt_2808_){
_start:
{
lean_object* v_name_2809_; lean_object* v_defValue_2810_; lean_object* v_map_2811_; lean_object* v___x_2812_; 
v_name_2809_ = lean_ctor_get(v_opt_2808_, 0);
v_defValue_2810_ = lean_ctor_get(v_opt_2808_, 1);
v_map_2811_ = lean_ctor_get(v_opts_2807_, 0);
v___x_2812_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_2811_, v_name_2809_);
if (lean_obj_tag(v___x_2812_) == 0)
{
lean_inc(v_defValue_2810_);
return v_defValue_2810_;
}
else
{
lean_object* v_val_2813_; 
v_val_2813_ = lean_ctor_get(v___x_2812_, 0);
lean_inc(v_val_2813_);
lean_dec_ref_known(v___x_2812_, 1);
if (lean_obj_tag(v_val_2813_) == 3)
{
lean_object* v_v_2814_; 
v_v_2814_ = lean_ctor_get(v_val_2813_, 0);
lean_inc(v_v_2814_);
lean_dec_ref_known(v_val_2813_, 1);
return v_v_2814_;
}
else
{
lean_dec(v_val_2813_);
lean_inc(v_defValue_2810_);
return v_defValue_2810_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3_spec__6___boxed(lean_object* v_opts_2815_, lean_object* v_opt_2816_){
_start:
{
lean_object* v_res_2817_; 
v_res_2817_ = l_Lean_Option_get___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3_spec__6(v_opts_2815_, v_opt_2816_);
lean_dec_ref(v_opt_2816_);
lean_dec_ref(v_opts_2815_);
return v_res_2817_;
}
}
LEAN_EXPORT uint8_t l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3_spec__5(lean_object* v_e_2818_){
_start:
{
if (lean_obj_tag(v_e_2818_) == 0)
{
uint8_t v___x_2819_; 
v___x_2819_ = 2;
return v___x_2819_;
}
else
{
uint8_t v___x_2820_; 
v___x_2820_ = 0;
return v___x_2820_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3_spec__5___boxed(lean_object* v_e_2821_){
_start:
{
uint8_t v_res_2822_; lean_object* v_r_2823_; 
v_res_2822_ = l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3_spec__5(v_e_2821_);
lean_dec_ref(v_e_2821_);
v_r_2823_ = lean_box(v_res_2822_);
return v_r_2823_;
}
}
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3_spec__4___redArg(lean_object* v_x_2824_){
_start:
{
if (lean_obj_tag(v_x_2824_) == 0)
{
lean_object* v_a_2826_; lean_object* v___x_2828_; uint8_t v_isShared_2829_; uint8_t v_isSharedCheck_2833_; 
v_a_2826_ = lean_ctor_get(v_x_2824_, 0);
v_isSharedCheck_2833_ = !lean_is_exclusive(v_x_2824_);
if (v_isSharedCheck_2833_ == 0)
{
v___x_2828_ = v_x_2824_;
v_isShared_2829_ = v_isSharedCheck_2833_;
goto v_resetjp_2827_;
}
else
{
lean_inc(v_a_2826_);
lean_dec(v_x_2824_);
v___x_2828_ = lean_box(0);
v_isShared_2829_ = v_isSharedCheck_2833_;
goto v_resetjp_2827_;
}
v_resetjp_2827_:
{
lean_object* v___x_2831_; 
if (v_isShared_2829_ == 0)
{
lean_ctor_set_tag(v___x_2828_, 1);
v___x_2831_ = v___x_2828_;
goto v_reusejp_2830_;
}
else
{
lean_object* v_reuseFailAlloc_2832_; 
v_reuseFailAlloc_2832_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2832_, 0, v_a_2826_);
v___x_2831_ = v_reuseFailAlloc_2832_;
goto v_reusejp_2830_;
}
v_reusejp_2830_:
{
return v___x_2831_;
}
}
}
else
{
lean_object* v_a_2834_; lean_object* v___x_2836_; uint8_t v_isShared_2837_; uint8_t v_isSharedCheck_2841_; 
v_a_2834_ = lean_ctor_get(v_x_2824_, 0);
v_isSharedCheck_2841_ = !lean_is_exclusive(v_x_2824_);
if (v_isSharedCheck_2841_ == 0)
{
v___x_2836_ = v_x_2824_;
v_isShared_2837_ = v_isSharedCheck_2841_;
goto v_resetjp_2835_;
}
else
{
lean_inc(v_a_2834_);
lean_dec(v_x_2824_);
v___x_2836_ = lean_box(0);
v_isShared_2837_ = v_isSharedCheck_2841_;
goto v_resetjp_2835_;
}
v_resetjp_2835_:
{
lean_object* v___x_2839_; 
if (v_isShared_2837_ == 0)
{
lean_ctor_set_tag(v___x_2836_, 0);
v___x_2839_ = v___x_2836_;
goto v_reusejp_2838_;
}
else
{
lean_object* v_reuseFailAlloc_2840_; 
v_reuseFailAlloc_2840_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2840_, 0, v_a_2834_);
v___x_2839_ = v_reuseFailAlloc_2840_;
goto v_reusejp_2838_;
}
v_reusejp_2838_:
{
return v___x_2839_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3_spec__4___redArg___boxed(lean_object* v_x_2842_, lean_object* v___y_2843_){
_start:
{
lean_object* v_res_2844_; 
v_res_2844_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3_spec__4___redArg(v_x_2842_);
return v_res_2844_;
}
}
static lean_object* _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3___closed__1(void){
_start:
{
lean_object* v___x_2846_; lean_object* v___x_2847_; 
v___x_2846_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3___closed__0));
v___x_2847_ = l_Lean_stringToMessageData(v___x_2846_);
return v___x_2847_;
}
}
static double _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3___closed__2(void){
_start:
{
lean_object* v___x_2848_; double v___x_2849_; 
v___x_2848_ = lean_unsigned_to_nat(1000u);
v___x_2849_ = lean_float_of_nat(v___x_2848_);
return v___x_2849_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3(lean_object* v_cls_2850_, uint8_t v_collapsed_2851_, lean_object* v_tag_2852_, lean_object* v_opts_2853_, uint8_t v_clsEnabled_2854_, lean_object* v_oldTraces_2855_, lean_object* v_msg_2856_, lean_object* v_resStartStop_2857_, lean_object* v___y_2858_, lean_object* v___y_2859_, lean_object* v___y_2860_, lean_object* v___y_2861_){
_start:
{
lean_object* v_snd_2863_; lean_object* v_fst_2864_; lean_object* v_fst_2865_; lean_object* v_snd_2866_; lean_object* v___y_2868_; lean_object* v___y_2869_; lean_object* v_data_2870_; lean_object* v___x_2873_; uint8_t v___x_2874_; lean_object* v___y_2876_; lean_object* v_a_2877_; uint8_t v___y_2892_; 
v_snd_2863_ = lean_ctor_get(v_resStartStop_2857_, 1);
lean_inc(v_snd_2863_);
v_fst_2864_ = lean_ctor_get(v_resStartStop_2857_, 0);
lean_inc(v_fst_2864_);
lean_dec_ref(v_resStartStop_2857_);
v_fst_2865_ = lean_ctor_get(v_snd_2863_, 0);
lean_inc(v_fst_2865_);
v_snd_2866_ = lean_ctor_get(v_snd_2863_, 1);
lean_inc(v_snd_2866_);
lean_dec(v_snd_2863_);
v___x_2873_ = l_Lean_trace_profiler;
v___x_2874_ = l_Lean_Option_get___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__2(v_opts_2853_, v___x_2873_);
if (v___x_2874_ == 0)
{
v___y_2892_ = v___x_2874_;
goto v___jp_2891_;
}
else
{
double v___y_2924_; lean_object* v___x_2929_; uint8_t v___x_2930_; 
v___x_2929_ = l_Lean_trace_profiler_useHeartbeats;
v___x_2930_ = l_Lean_Option_get___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__2(v_opts_2853_, v___x_2929_);
if (v___x_2930_ == 0)
{
lean_object* v___x_2931_; lean_object* v___x_2932_; double v___x_2933_; double v___x_2934_; double v___x_2935_; 
v___x_2931_ = l_Lean_trace_profiler_threshold;
v___x_2932_ = l_Lean_Option_get___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3_spec__6(v_opts_2853_, v___x_2931_);
v___x_2933_ = lean_float_of_nat(v___x_2932_);
v___x_2934_ = lean_float_once(&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3___closed__2, &l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3___closed__2_once, _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3___closed__2);
v___x_2935_ = lean_float_div(v___x_2933_, v___x_2934_);
v___y_2924_ = v___x_2935_;
goto v___jp_2923_;
}
else
{
lean_object* v___x_2936_; lean_object* v___x_2937_; double v___x_2938_; 
v___x_2936_ = l_Lean_trace_profiler_threshold;
v___x_2937_ = l_Lean_Option_get___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3_spec__6(v_opts_2853_, v___x_2936_);
v___x_2938_ = lean_float_of_nat(v___x_2937_);
v___y_2924_ = v___x_2938_;
goto v___jp_2923_;
}
v___jp_2923_:
{
double v___x_2925_; double v___x_2926_; double v___x_2927_; uint8_t v___x_2928_; 
v___x_2925_ = lean_unbox_float(v_snd_2866_);
v___x_2926_ = lean_unbox_float(v_fst_2865_);
v___x_2927_ = lean_float_sub(v___x_2925_, v___x_2926_);
v___x_2928_ = lean_float_decLt(v___y_2924_, v___x_2927_);
v___y_2892_ = v___x_2928_;
goto v___jp_2891_;
}
}
v___jp_2867_:
{
lean_object* v___x_2871_; 
lean_inc(v___y_2869_);
v___x_2871_ = l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3_spec__3(v_oldTraces_2855_, v_data_2870_, v___y_2869_, v___y_2868_, v___y_2858_, v___y_2859_, v___y_2860_, v___y_2861_);
if (lean_obj_tag(v___x_2871_) == 0)
{
lean_object* v___x_2872_; 
lean_dec_ref_known(v___x_2871_, 1);
v___x_2872_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3_spec__4___redArg(v_fst_2864_);
return v___x_2872_;
}
else
{
lean_dec(v_fst_2864_);
return v___x_2871_;
}
}
v___jp_2875_:
{
uint8_t v_result_2878_; lean_object* v___x_2879_; lean_object* v___x_2880_; double v___x_2881_; lean_object* v_data_2882_; 
v_result_2878_ = l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3_spec__5(v_fst_2864_);
v___x_2879_ = lean_box(v_result_2878_);
v___x_2880_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2880_, 0, v___x_2879_);
v___x_2881_ = lean_float_once(&l_Lean_addTrace___at___00__private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq_spec__1___closed__0, &l_Lean_addTrace___at___00__private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq_spec__1___closed__0_once, _init_l_Lean_addTrace___at___00__private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq_spec__1___closed__0);
lean_inc_ref(v_tag_2852_);
lean_inc_ref(v___x_2880_);
lean_inc(v_cls_2850_);
v_data_2882_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v_data_2882_, 0, v_cls_2850_);
lean_ctor_set(v_data_2882_, 1, v___x_2880_);
lean_ctor_set(v_data_2882_, 2, v_tag_2852_);
lean_ctor_set_float(v_data_2882_, sizeof(void*)*3, v___x_2881_);
lean_ctor_set_float(v_data_2882_, sizeof(void*)*3 + 8, v___x_2881_);
lean_ctor_set_uint8(v_data_2882_, sizeof(void*)*3 + 16, v_collapsed_2851_);
if (v___x_2874_ == 0)
{
lean_dec_ref_known(v___x_2880_, 1);
lean_dec(v_snd_2866_);
lean_dec(v_fst_2865_);
lean_dec_ref(v_tag_2852_);
lean_dec(v_cls_2850_);
v___y_2868_ = v_a_2877_;
v___y_2869_ = v___y_2876_;
v_data_2870_ = v_data_2882_;
goto v___jp_2867_;
}
else
{
lean_object* v_data_2883_; double v___x_2884_; double v___x_2885_; 
lean_dec_ref_known(v_data_2882_, 3);
v_data_2883_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v_data_2883_, 0, v_cls_2850_);
lean_ctor_set(v_data_2883_, 1, v___x_2880_);
lean_ctor_set(v_data_2883_, 2, v_tag_2852_);
v___x_2884_ = lean_unbox_float(v_fst_2865_);
lean_dec(v_fst_2865_);
lean_ctor_set_float(v_data_2883_, sizeof(void*)*3, v___x_2884_);
v___x_2885_ = lean_unbox_float(v_snd_2866_);
lean_dec(v_snd_2866_);
lean_ctor_set_float(v_data_2883_, sizeof(void*)*3 + 8, v___x_2885_);
lean_ctor_set_uint8(v_data_2883_, sizeof(void*)*3 + 16, v_collapsed_2851_);
v___y_2868_ = v_a_2877_;
v___y_2869_ = v___y_2876_;
v_data_2870_ = v_data_2883_;
goto v___jp_2867_;
}
}
v___jp_2886_:
{
lean_object* v_ref_2887_; lean_object* v___x_2888_; 
v_ref_2887_ = lean_ctor_get(v___y_2860_, 2);
lean_inc(v___y_2861_);
lean_inc_ref(v___y_2860_);
lean_inc(v___y_2859_);
lean_inc_ref(v___y_2858_);
lean_inc(v_fst_2864_);
v___x_2888_ = lean_apply_6(v_msg_2856_, v_fst_2864_, v___y_2858_, v___y_2859_, v___y_2860_, v___y_2861_, lean_box(0));
if (lean_obj_tag(v___x_2888_) == 0)
{
lean_object* v_a_2889_; 
v_a_2889_ = lean_ctor_get(v___x_2888_, 0);
lean_inc(v_a_2889_);
lean_dec_ref_known(v___x_2888_, 1);
v___y_2876_ = v_ref_2887_;
v_a_2877_ = v_a_2889_;
goto v___jp_2875_;
}
else
{
lean_object* v___x_2890_; 
lean_dec_ref_known(v___x_2888_, 1);
v___x_2890_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3___closed__1, &l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3___closed__1_once, _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3___closed__1);
v___y_2876_ = v_ref_2887_;
v_a_2877_ = v___x_2890_;
goto v___jp_2875_;
}
}
v___jp_2891_:
{
if (v_clsEnabled_2854_ == 0)
{
if (v___y_2892_ == 0)
{
lean_object* v___x_2893_; lean_object* v_traceState_2894_; lean_object* v_env_2895_; lean_object* v_nextMacroScope_2896_; lean_object* v_ngen_2897_; lean_object* v_auxDeclNGen_2898_; lean_object* v_cache_2899_; lean_object* v_recordedDeps_2900_; lean_object* v_messages_2901_; lean_object* v_infoState_2902_; lean_object* v_snapshotTasks_2903_; lean_object* v___x_2905_; uint8_t v_isShared_2906_; uint8_t v_isSharedCheck_2922_; 
lean_dec(v_snd_2866_);
lean_dec(v_fst_2865_);
lean_dec_ref(v_msg_2856_);
lean_dec_ref(v_tag_2852_);
lean_dec(v_cls_2850_);
v___x_2893_ = lean_st_ref_take(v___y_2861_);
v_traceState_2894_ = lean_ctor_get(v___x_2893_, 4);
v_env_2895_ = lean_ctor_get(v___x_2893_, 0);
v_nextMacroScope_2896_ = lean_ctor_get(v___x_2893_, 1);
v_ngen_2897_ = lean_ctor_get(v___x_2893_, 2);
v_auxDeclNGen_2898_ = lean_ctor_get(v___x_2893_, 3);
v_cache_2899_ = lean_ctor_get(v___x_2893_, 5);
v_recordedDeps_2900_ = lean_ctor_get(v___x_2893_, 6);
v_messages_2901_ = lean_ctor_get(v___x_2893_, 7);
v_infoState_2902_ = lean_ctor_get(v___x_2893_, 8);
v_snapshotTasks_2903_ = lean_ctor_get(v___x_2893_, 9);
v_isSharedCheck_2922_ = !lean_is_exclusive(v___x_2893_);
if (v_isSharedCheck_2922_ == 0)
{
v___x_2905_ = v___x_2893_;
v_isShared_2906_ = v_isSharedCheck_2922_;
goto v_resetjp_2904_;
}
else
{
lean_inc(v_snapshotTasks_2903_);
lean_inc(v_infoState_2902_);
lean_inc(v_messages_2901_);
lean_inc(v_recordedDeps_2900_);
lean_inc(v_cache_2899_);
lean_inc(v_traceState_2894_);
lean_inc(v_auxDeclNGen_2898_);
lean_inc(v_ngen_2897_);
lean_inc(v_nextMacroScope_2896_);
lean_inc(v_env_2895_);
lean_dec(v___x_2893_);
v___x_2905_ = lean_box(0);
v_isShared_2906_ = v_isSharedCheck_2922_;
goto v_resetjp_2904_;
}
v_resetjp_2904_:
{
uint64_t v_tid_2907_; lean_object* v_traces_2908_; lean_object* v___x_2910_; uint8_t v_isShared_2911_; uint8_t v_isSharedCheck_2921_; 
v_tid_2907_ = lean_ctor_get_uint64(v_traceState_2894_, sizeof(void*)*1);
v_traces_2908_ = lean_ctor_get(v_traceState_2894_, 0);
v_isSharedCheck_2921_ = !lean_is_exclusive(v_traceState_2894_);
if (v_isSharedCheck_2921_ == 0)
{
v___x_2910_ = v_traceState_2894_;
v_isShared_2911_ = v_isSharedCheck_2921_;
goto v_resetjp_2909_;
}
else
{
lean_inc(v_traces_2908_);
lean_dec(v_traceState_2894_);
v___x_2910_ = lean_box(0);
v_isShared_2911_ = v_isSharedCheck_2921_;
goto v_resetjp_2909_;
}
v_resetjp_2909_:
{
lean_object* v___x_2912_; lean_object* v___x_2914_; 
v___x_2912_ = l_Lean_PersistentArray_append___redArg(v_oldTraces_2855_, v_traces_2908_);
lean_dec_ref(v_traces_2908_);
if (v_isShared_2911_ == 0)
{
lean_ctor_set(v___x_2910_, 0, v___x_2912_);
v___x_2914_ = v___x_2910_;
goto v_reusejp_2913_;
}
else
{
lean_object* v_reuseFailAlloc_2920_; 
v_reuseFailAlloc_2920_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_2920_, 0, v___x_2912_);
lean_ctor_set_uint64(v_reuseFailAlloc_2920_, sizeof(void*)*1, v_tid_2907_);
v___x_2914_ = v_reuseFailAlloc_2920_;
goto v_reusejp_2913_;
}
v_reusejp_2913_:
{
lean_object* v___x_2916_; 
if (v_isShared_2906_ == 0)
{
lean_ctor_set(v___x_2905_, 4, v___x_2914_);
v___x_2916_ = v___x_2905_;
goto v_reusejp_2915_;
}
else
{
lean_object* v_reuseFailAlloc_2919_; 
v_reuseFailAlloc_2919_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_2919_, 0, v_env_2895_);
lean_ctor_set(v_reuseFailAlloc_2919_, 1, v_nextMacroScope_2896_);
lean_ctor_set(v_reuseFailAlloc_2919_, 2, v_ngen_2897_);
lean_ctor_set(v_reuseFailAlloc_2919_, 3, v_auxDeclNGen_2898_);
lean_ctor_set(v_reuseFailAlloc_2919_, 4, v___x_2914_);
lean_ctor_set(v_reuseFailAlloc_2919_, 5, v_cache_2899_);
lean_ctor_set(v_reuseFailAlloc_2919_, 6, v_recordedDeps_2900_);
lean_ctor_set(v_reuseFailAlloc_2919_, 7, v_messages_2901_);
lean_ctor_set(v_reuseFailAlloc_2919_, 8, v_infoState_2902_);
lean_ctor_set(v_reuseFailAlloc_2919_, 9, v_snapshotTasks_2903_);
v___x_2916_ = v_reuseFailAlloc_2919_;
goto v_reusejp_2915_;
}
v_reusejp_2915_:
{
lean_object* v___x_2917_; lean_object* v___x_2918_; 
v___x_2917_ = lean_st_ref_put(v___y_2861_, v___x_2916_);
v___x_2918_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3_spec__4___redArg(v_fst_2864_);
return v___x_2918_;
}
}
}
}
}
else
{
goto v___jp_2886_;
}
}
else
{
goto v___jp_2886_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3___boxed(lean_object* v_cls_2939_, lean_object* v_collapsed_2940_, lean_object* v_tag_2941_, lean_object* v_opts_2942_, lean_object* v_clsEnabled_2943_, lean_object* v_oldTraces_2944_, lean_object* v_msg_2945_, lean_object* v_resStartStop_2946_, lean_object* v___y_2947_, lean_object* v___y_2948_, lean_object* v___y_2949_, lean_object* v___y_2950_, lean_object* v___y_2951_){
_start:
{
uint8_t v_collapsed_boxed_2952_; uint8_t v_clsEnabled_boxed_2953_; lean_object* v_res_2954_; 
v_collapsed_boxed_2952_ = lean_unbox(v_collapsed_2940_);
v_clsEnabled_boxed_2953_ = lean_unbox(v_clsEnabled_2943_);
v_res_2954_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3(v_cls_2939_, v_collapsed_boxed_2952_, v_tag_2941_, v_opts_2942_, v_clsEnabled_boxed_2953_, v_oldTraces_2944_, v_msg_2945_, v_resStartStop_2946_, v___y_2947_, v___y_2948_, v___y_2949_, v___y_2950_);
lean_dec(v___y_2950_);
lean_dec_ref(v___y_2949_);
lean_dec(v___y_2948_);
lean_dec_ref(v___y_2947_);
lean_dec_ref(v_opts_2942_);
return v_res_2954_;
}
}
static double _init_l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___closed__0(void){
_start:
{
lean_object* v___x_2955_; double v___x_2956_; 
v___x_2955_ = lean_unsigned_to_nat(1000000000u);
v___x_2956_ = lean_float_of_nat(v___x_2955_);
return v___x_2956_;
}
}
static lean_object* _init_l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___closed__2(void){
_start:
{
lean_object* v___x_2958_; lean_object* v___x_2959_; 
v___x_2958_ = ((lean_object*)(l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___closed__1));
v___x_2959_ = l_Lean_stringToMessageData(v___x_2958_);
return v___x_2959_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem(lean_object* v_ctorVal_2960_, lean_object* v_a_2961_, lean_object* v_a_2962_, lean_object* v_a_2963_, lean_object* v_a_2964_){
_start:
{
lean_object* v_toConstantVal_2966_; lean_object* v_toCold_2967_; lean_object* v_options_2968_; lean_object* v_name_2969_; lean_object* v_levelParams_2970_; lean_object* v___x_2972_; uint8_t v_isShared_2973_; uint8_t v_isSharedCheck_3183_; 
v_toConstantVal_2966_ = lean_ctor_get(v_ctorVal_2960_, 0);
lean_inc_ref(v_toConstantVal_2966_);
v_toCold_2967_ = lean_ctor_get(v_a_2963_, 0);
v_options_2968_ = lean_ctor_get(v_toCold_2967_, 2);
v_name_2969_ = lean_ctor_get(v_toConstantVal_2966_, 0);
v_levelParams_2970_ = lean_ctor_get(v_toConstantVal_2966_, 1);
v_isSharedCheck_3183_ = !lean_is_exclusive(v_toConstantVal_2966_);
if (v_isSharedCheck_3183_ == 0)
{
lean_object* v_unused_3184_; 
v_unused_3184_ = lean_ctor_get(v_toConstantVal_2966_, 2);
lean_dec(v_unused_3184_);
v___x_2972_ = v_toConstantVal_2966_;
v_isShared_2973_ = v_isSharedCheck_3183_;
goto v_resetjp_2971_;
}
else
{
lean_inc(v_levelParams_2970_);
lean_inc(v_name_2969_);
lean_dec(v_toConstantVal_2966_);
v___x_2972_ = lean_box(0);
v_isShared_2973_ = v_isSharedCheck_3183_;
goto v_resetjp_2971_;
}
v_resetjp_2971_:
{
lean_object* v_inheritedTraceOptions_2974_; uint8_t v_hasTrace_2975_; lean_object* v_name_2976_; 
v_inheritedTraceOptions_2974_ = lean_ctor_get(v_toCold_2967_, 11);
v_hasTrace_2975_ = lean_ctor_get_uint8(v_options_2968_, sizeof(void*)*1);
lean_inc(v_name_2969_);
v_name_2976_ = l_Lean_Meta_mkInjectiveTheoremNameFor(v_name_2969_);
if (v_hasTrace_2975_ == 0)
{
lean_object* v___x_2977_; 
v___x_2977_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremType_x3f(v_ctorVal_2960_, v_a_2961_, v_a_2962_, v_a_2963_, v_a_2964_);
if (lean_obj_tag(v___x_2977_) == 0)
{
lean_object* v_a_2978_; lean_object* v___x_2980_; uint8_t v_isShared_2981_; uint8_t v_isSharedCheck_3015_; 
v_a_2978_ = lean_ctor_get(v___x_2977_, 0);
v_isSharedCheck_3015_ = !lean_is_exclusive(v___x_2977_);
if (v_isSharedCheck_3015_ == 0)
{
v___x_2980_ = v___x_2977_;
v_isShared_2981_ = v_isSharedCheck_3015_;
goto v_resetjp_2979_;
}
else
{
lean_inc(v_a_2978_);
lean_dec(v___x_2977_);
v___x_2980_ = lean_box(0);
v_isShared_2981_ = v_isSharedCheck_3015_;
goto v_resetjp_2979_;
}
v_resetjp_2979_:
{
if (lean_obj_tag(v_a_2978_) == 1)
{
lean_object* v_val_2982_; lean_object* v___x_2983_; 
lean_del_object(v___x_2980_);
v_val_2982_ = lean_ctor_get(v_a_2978_, 0);
lean_inc_n(v_val_2982_, 2);
lean_dec_ref_known(v_a_2978_, 1);
v___x_2983_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremValue(v_name_2969_, v_val_2982_, v_a_2961_, v_a_2962_, v_a_2963_, v_a_2964_);
if (lean_obj_tag(v___x_2983_) == 0)
{
lean_object* v_a_2984_; lean_object* v___x_2985_; lean_object* v_a_2986_; lean_object* v___x_2987_; lean_object* v_a_2988_; lean_object* v___x_2990_; uint8_t v_isShared_2991_; uint8_t v_isSharedCheck_3002_; 
v_a_2984_ = lean_ctor_get(v___x_2983_, 0);
lean_inc(v_a_2984_);
lean_dec_ref_known(v___x_2983_, 1);
v___x_2985_ = l_Lean_instantiateMVars___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__0___redArg(v_val_2982_, v_a_2962_);
v_a_2986_ = lean_ctor_get(v___x_2985_, 0);
lean_inc(v_a_2986_);
lean_dec_ref(v___x_2985_);
v___x_2987_ = l_Lean_instantiateMVars___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__0___redArg(v_a_2984_, v_a_2962_);
v_a_2988_ = lean_ctor_get(v___x_2987_, 0);
v_isSharedCheck_3002_ = !lean_is_exclusive(v___x_2987_);
if (v_isSharedCheck_3002_ == 0)
{
v___x_2990_ = v___x_2987_;
v_isShared_2991_ = v_isSharedCheck_3002_;
goto v_resetjp_2989_;
}
else
{
lean_inc(v_a_2988_);
lean_dec(v___x_2987_);
v___x_2990_ = lean_box(0);
v_isShared_2991_ = v_isSharedCheck_3002_;
goto v_resetjp_2989_;
}
v_resetjp_2989_:
{
lean_object* v___x_2993_; 
lean_inc(v_name_2976_);
if (v_isShared_2973_ == 0)
{
lean_ctor_set(v___x_2972_, 2, v_a_2986_);
lean_ctor_set(v___x_2972_, 0, v_name_2976_);
v___x_2993_ = v___x_2972_;
goto v_reusejp_2992_;
}
else
{
lean_object* v_reuseFailAlloc_3001_; 
v_reuseFailAlloc_3001_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3001_, 0, v_name_2976_);
lean_ctor_set(v_reuseFailAlloc_3001_, 1, v_levelParams_2970_);
lean_ctor_set(v_reuseFailAlloc_3001_, 2, v_a_2986_);
v___x_2993_ = v_reuseFailAlloc_3001_;
goto v_reusejp_2992_;
}
v_reusejp_2992_:
{
lean_object* v___x_2994_; lean_object* v___x_2995_; lean_object* v___x_2996_; lean_object* v___x_2998_; 
v___x_2994_ = lean_box(0);
v___x_2995_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2995_, 0, v_name_2976_);
lean_ctor_set(v___x_2995_, 1, v___x_2994_);
v___x_2996_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2996_, 0, v___x_2993_);
lean_ctor_set(v___x_2996_, 1, v_a_2988_);
lean_ctor_set(v___x_2996_, 2, v___x_2995_);
if (v_isShared_2991_ == 0)
{
lean_ctor_set_tag(v___x_2990_, 2);
lean_ctor_set(v___x_2990_, 0, v___x_2996_);
v___x_2998_ = v___x_2990_;
goto v_reusejp_2997_;
}
else
{
lean_object* v_reuseFailAlloc_3000_; 
v_reuseFailAlloc_3000_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3000_, 0, v___x_2996_);
v___x_2998_ = v_reuseFailAlloc_3000_;
goto v_reusejp_2997_;
}
v_reusejp_2997_:
{
lean_object* v___x_2999_; 
v___x_2999_ = l_Lean_addDecl(v___x_2998_, v_hasTrace_2975_, v_a_2963_, v_a_2964_);
return v___x_2999_;
}
}
}
}
else
{
lean_object* v_a_3003_; lean_object* v___x_3005_; uint8_t v_isShared_3006_; uint8_t v_isSharedCheck_3010_; 
lean_dec(v_val_2982_);
lean_dec(v_name_2976_);
lean_del_object(v___x_2972_);
lean_dec(v_levelParams_2970_);
v_a_3003_ = lean_ctor_get(v___x_2983_, 0);
v_isSharedCheck_3010_ = !lean_is_exclusive(v___x_2983_);
if (v_isSharedCheck_3010_ == 0)
{
v___x_3005_ = v___x_2983_;
v_isShared_3006_ = v_isSharedCheck_3010_;
goto v_resetjp_3004_;
}
else
{
lean_inc(v_a_3003_);
lean_dec(v___x_2983_);
v___x_3005_ = lean_box(0);
v_isShared_3006_ = v_isSharedCheck_3010_;
goto v_resetjp_3004_;
}
v_resetjp_3004_:
{
lean_object* v___x_3008_; 
if (v_isShared_3006_ == 0)
{
v___x_3008_ = v___x_3005_;
goto v_reusejp_3007_;
}
else
{
lean_object* v_reuseFailAlloc_3009_; 
v_reuseFailAlloc_3009_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3009_, 0, v_a_3003_);
v___x_3008_ = v_reuseFailAlloc_3009_;
goto v_reusejp_3007_;
}
v_reusejp_3007_:
{
return v___x_3008_;
}
}
}
}
else
{
lean_object* v___x_3011_; lean_object* v___x_3013_; 
lean_dec(v_a_2978_);
lean_dec(v_name_2976_);
lean_del_object(v___x_2972_);
lean_dec(v_levelParams_2970_);
lean_dec(v_name_2969_);
v___x_3011_ = lean_box(0);
if (v_isShared_2981_ == 0)
{
lean_ctor_set(v___x_2980_, 0, v___x_3011_);
v___x_3013_ = v___x_2980_;
goto v_reusejp_3012_;
}
else
{
lean_object* v_reuseFailAlloc_3014_; 
v_reuseFailAlloc_3014_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3014_, 0, v___x_3011_);
v___x_3013_ = v_reuseFailAlloc_3014_;
goto v_reusejp_3012_;
}
v_reusejp_3012_:
{
return v___x_3013_;
}
}
}
}
else
{
lean_object* v_a_3016_; lean_object* v___x_3018_; uint8_t v_isShared_3019_; uint8_t v_isSharedCheck_3023_; 
lean_dec(v_name_2976_);
lean_del_object(v___x_2972_);
lean_dec(v_levelParams_2970_);
lean_dec(v_name_2969_);
v_a_3016_ = lean_ctor_get(v___x_2977_, 0);
v_isSharedCheck_3023_ = !lean_is_exclusive(v___x_2977_);
if (v_isSharedCheck_3023_ == 0)
{
v___x_3018_ = v___x_2977_;
v_isShared_3019_ = v_isSharedCheck_3023_;
goto v_resetjp_3017_;
}
else
{
lean_inc(v_a_3016_);
lean_dec(v___x_2977_);
v___x_3018_ = lean_box(0);
v_isShared_3019_ = v_isSharedCheck_3023_;
goto v_resetjp_3017_;
}
v_resetjp_3017_:
{
lean_object* v___x_3021_; 
if (v_isShared_3019_ == 0)
{
v___x_3021_ = v___x_3018_;
goto v_reusejp_3020_;
}
else
{
lean_object* v_reuseFailAlloc_3022_; 
v_reuseFailAlloc_3022_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3022_, 0, v_a_3016_);
v___x_3021_ = v_reuseFailAlloc_3022_;
goto v_reusejp_3020_;
}
v_reusejp_3020_:
{
return v___x_3021_;
}
}
}
}
else
{
lean_object* v___f_3024_; lean_object* v_cls_3025_; lean_object* v___x_3026_; lean_object* v___x_3027_; uint8_t v___x_3028_; lean_object* v___y_3030_; lean_object* v___y_3031_; lean_object* v_a_3032_; lean_object* v___y_3042_; lean_object* v___y_3043_; lean_object* v_a_3044_; lean_object* v___y_3047_; lean_object* v___y_3048_; lean_object* v_a_3049_; lean_object* v___y_3052_; lean_object* v___y_3053_; lean_object* v___y_3054_; lean_object* v___y_3058_; lean_object* v___y_3059_; lean_object* v_a_3060_; lean_object* v___y_3073_; lean_object* v___y_3074_; lean_object* v_a_3075_; lean_object* v___y_3078_; lean_object* v___y_3079_; lean_object* v_a_3080_; lean_object* v___y_3083_; lean_object* v___y_3084_; lean_object* v___y_3085_; 
lean_inc(v_name_2976_);
v___f_3024_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___lam__0___boxed), 7, 1);
lean_closure_set(v___f_3024_, 0, v_name_2976_);
v_cls_3025_ = ((lean_object*)(l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__6));
v___x_3026_ = ((lean_object*)(l_Lean_addTrace___at___00__private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq_spec__1___closed__1));
v___x_3027_ = lean_obj_once(&l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__9, &l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__9_once, _init_l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__9);
v___x_3028_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_2974_, v_options_2968_, v___x_3027_);
if (v___x_3028_ == 0)
{
lean_object* v___x_3125_; uint8_t v___x_3126_; 
v___x_3125_ = l_Lean_trace_profiler;
v___x_3126_ = l_Lean_Option_get___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__2(v_options_2968_, v___x_3125_);
if (v___x_3126_ == 0)
{
lean_object* v___x_3127_; 
lean_dec_ref(v___f_3024_);
v___x_3127_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremType_x3f(v_ctorVal_2960_, v_a_2961_, v_a_2962_, v_a_2963_, v_a_2964_);
if (lean_obj_tag(v___x_3127_) == 0)
{
lean_object* v_a_3128_; lean_object* v___x_3130_; uint8_t v_isShared_3131_; uint8_t v_isSharedCheck_3174_; 
v_a_3128_ = lean_ctor_get(v___x_3127_, 0);
v_isSharedCheck_3174_ = !lean_is_exclusive(v___x_3127_);
if (v_isSharedCheck_3174_ == 0)
{
v___x_3130_ = v___x_3127_;
v_isShared_3131_ = v_isSharedCheck_3174_;
goto v_resetjp_3129_;
}
else
{
lean_inc(v_a_3128_);
lean_dec(v___x_3127_);
v___x_3130_ = lean_box(0);
v_isShared_3131_ = v_isSharedCheck_3174_;
goto v_resetjp_3129_;
}
v_resetjp_3129_:
{
if (lean_obj_tag(v_a_3128_) == 1)
{
lean_object* v_val_3132_; lean_object* v___y_3134_; lean_object* v___y_3135_; lean_object* v___y_3136_; lean_object* v___y_3137_; 
lean_del_object(v___x_3130_);
v_val_3132_ = lean_ctor_get(v_a_3128_, 0);
lean_inc(v_val_3132_);
lean_dec_ref_known(v_a_3128_, 1);
if (v___x_3028_ == 0)
{
v___y_3134_ = v_a_2961_;
v___y_3135_ = v_a_2962_;
v___y_3136_ = v_a_2963_;
v___y_3137_ = v_a_2964_;
goto v___jp_3133_;
}
else
{
lean_object* v___x_3166_; lean_object* v___x_3167_; lean_object* v___x_3168_; lean_object* v___x_3169_; 
v___x_3166_ = lean_obj_once(&l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___closed__2, &l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___closed__2_once, _init_l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___closed__2);
lean_inc(v_val_3132_);
v___x_3167_ = l_Lean_MessageData_ofExpr(v_val_3132_);
v___x_3168_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3168_, 0, v___x_3166_);
lean_ctor_set(v___x_3168_, 1, v___x_3167_);
v___x_3169_ = l_Lean_addTrace___at___00__private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq_spec__1(v_cls_3025_, v___x_3168_, v_a_2961_, v_a_2962_, v_a_2963_, v_a_2964_);
if (lean_obj_tag(v___x_3169_) == 0)
{
lean_dec_ref_known(v___x_3169_, 1);
v___y_3134_ = v_a_2961_;
v___y_3135_ = v_a_2962_;
v___y_3136_ = v_a_2963_;
v___y_3137_ = v_a_2964_;
goto v___jp_3133_;
}
else
{
lean_dec(v_val_3132_);
lean_dec(v_name_2976_);
lean_del_object(v___x_2972_);
lean_dec(v_levelParams_2970_);
lean_dec(v_name_2969_);
return v___x_3169_;
}
}
v___jp_3133_:
{
lean_object* v___x_3138_; 
lean_inc(v_val_3132_);
v___x_3138_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremValue(v_name_2969_, v_val_3132_, v___y_3134_, v___y_3135_, v___y_3136_, v___y_3137_);
if (lean_obj_tag(v___x_3138_) == 0)
{
lean_object* v_a_3139_; lean_object* v___x_3140_; lean_object* v_a_3141_; lean_object* v___x_3142_; lean_object* v_a_3143_; lean_object* v___x_3145_; uint8_t v_isShared_3146_; uint8_t v_isSharedCheck_3157_; 
v_a_3139_ = lean_ctor_get(v___x_3138_, 0);
lean_inc(v_a_3139_);
lean_dec_ref_known(v___x_3138_, 1);
v___x_3140_ = l_Lean_instantiateMVars___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__0___redArg(v_val_3132_, v___y_3135_);
v_a_3141_ = lean_ctor_get(v___x_3140_, 0);
lean_inc(v_a_3141_);
lean_dec_ref(v___x_3140_);
v___x_3142_ = l_Lean_instantiateMVars___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__0___redArg(v_a_3139_, v___y_3135_);
v_a_3143_ = lean_ctor_get(v___x_3142_, 0);
v_isSharedCheck_3157_ = !lean_is_exclusive(v___x_3142_);
if (v_isSharedCheck_3157_ == 0)
{
v___x_3145_ = v___x_3142_;
v_isShared_3146_ = v_isSharedCheck_3157_;
goto v_resetjp_3144_;
}
else
{
lean_inc(v_a_3143_);
lean_dec(v___x_3142_);
v___x_3145_ = lean_box(0);
v_isShared_3146_ = v_isSharedCheck_3157_;
goto v_resetjp_3144_;
}
v_resetjp_3144_:
{
lean_object* v___x_3148_; 
lean_inc(v_name_2976_);
if (v_isShared_2973_ == 0)
{
lean_ctor_set(v___x_2972_, 2, v_a_3141_);
lean_ctor_set(v___x_2972_, 0, v_name_2976_);
v___x_3148_ = v___x_2972_;
goto v_reusejp_3147_;
}
else
{
lean_object* v_reuseFailAlloc_3156_; 
v_reuseFailAlloc_3156_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3156_, 0, v_name_2976_);
lean_ctor_set(v_reuseFailAlloc_3156_, 1, v_levelParams_2970_);
lean_ctor_set(v_reuseFailAlloc_3156_, 2, v_a_3141_);
v___x_3148_ = v_reuseFailAlloc_3156_;
goto v_reusejp_3147_;
}
v_reusejp_3147_:
{
lean_object* v___x_3149_; lean_object* v___x_3150_; lean_object* v___x_3151_; lean_object* v___x_3153_; 
v___x_3149_ = lean_box(0);
v___x_3150_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3150_, 0, v_name_2976_);
lean_ctor_set(v___x_3150_, 1, v___x_3149_);
v___x_3151_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3151_, 0, v___x_3148_);
lean_ctor_set(v___x_3151_, 1, v_a_3143_);
lean_ctor_set(v___x_3151_, 2, v___x_3150_);
if (v_isShared_3146_ == 0)
{
lean_ctor_set_tag(v___x_3145_, 2);
lean_ctor_set(v___x_3145_, 0, v___x_3151_);
v___x_3153_ = v___x_3145_;
goto v_reusejp_3152_;
}
else
{
lean_object* v_reuseFailAlloc_3155_; 
v_reuseFailAlloc_3155_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3155_, 0, v___x_3151_);
v___x_3153_ = v_reuseFailAlloc_3155_;
goto v_reusejp_3152_;
}
v_reusejp_3152_:
{
lean_object* v___x_3154_; 
v___x_3154_ = l_Lean_addDecl(v___x_3153_, v___x_3126_, v___y_3136_, v___y_3137_);
return v___x_3154_;
}
}
}
}
else
{
lean_object* v_a_3158_; lean_object* v___x_3160_; uint8_t v_isShared_3161_; uint8_t v_isSharedCheck_3165_; 
lean_dec(v_val_3132_);
lean_dec(v_name_2976_);
lean_del_object(v___x_2972_);
lean_dec(v_levelParams_2970_);
v_a_3158_ = lean_ctor_get(v___x_3138_, 0);
v_isSharedCheck_3165_ = !lean_is_exclusive(v___x_3138_);
if (v_isSharedCheck_3165_ == 0)
{
v___x_3160_ = v___x_3138_;
v_isShared_3161_ = v_isSharedCheck_3165_;
goto v_resetjp_3159_;
}
else
{
lean_inc(v_a_3158_);
lean_dec(v___x_3138_);
v___x_3160_ = lean_box(0);
v_isShared_3161_ = v_isSharedCheck_3165_;
goto v_resetjp_3159_;
}
v_resetjp_3159_:
{
lean_object* v___x_3163_; 
if (v_isShared_3161_ == 0)
{
v___x_3163_ = v___x_3160_;
goto v_reusejp_3162_;
}
else
{
lean_object* v_reuseFailAlloc_3164_; 
v_reuseFailAlloc_3164_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3164_, 0, v_a_3158_);
v___x_3163_ = v_reuseFailAlloc_3164_;
goto v_reusejp_3162_;
}
v_reusejp_3162_:
{
return v___x_3163_;
}
}
}
}
}
else
{
lean_object* v___x_3170_; lean_object* v___x_3172_; 
lean_dec(v_a_3128_);
lean_dec(v_name_2976_);
lean_del_object(v___x_2972_);
lean_dec(v_levelParams_2970_);
lean_dec(v_name_2969_);
v___x_3170_ = lean_box(0);
if (v_isShared_3131_ == 0)
{
lean_ctor_set(v___x_3130_, 0, v___x_3170_);
v___x_3172_ = v___x_3130_;
goto v_reusejp_3171_;
}
else
{
lean_object* v_reuseFailAlloc_3173_; 
v_reuseFailAlloc_3173_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3173_, 0, v___x_3170_);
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
lean_object* v_a_3175_; lean_object* v___x_3177_; uint8_t v_isShared_3178_; uint8_t v_isSharedCheck_3182_; 
lean_dec(v_name_2976_);
lean_del_object(v___x_2972_);
lean_dec(v_levelParams_2970_);
lean_dec(v_name_2969_);
v_a_3175_ = lean_ctor_get(v___x_3127_, 0);
v_isSharedCheck_3182_ = !lean_is_exclusive(v___x_3127_);
if (v_isSharedCheck_3182_ == 0)
{
v___x_3177_ = v___x_3127_;
v_isShared_3178_ = v_isSharedCheck_3182_;
goto v_resetjp_3176_;
}
else
{
lean_inc(v_a_3175_);
lean_dec(v___x_3127_);
v___x_3177_ = lean_box(0);
v_isShared_3178_ = v_isSharedCheck_3182_;
goto v_resetjp_3176_;
}
v_resetjp_3176_:
{
lean_object* v___x_3180_; 
if (v_isShared_3178_ == 0)
{
v___x_3180_ = v___x_3177_;
goto v_reusejp_3179_;
}
else
{
lean_object* v_reuseFailAlloc_3181_; 
v_reuseFailAlloc_3181_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3181_, 0, v_a_3175_);
v___x_3180_ = v_reuseFailAlloc_3181_;
goto v_reusejp_3179_;
}
v_reusejp_3179_:
{
return v___x_3180_;
}
}
}
}
else
{
lean_del_object(v___x_2972_);
goto v___jp_3088_;
}
}
else
{
lean_del_object(v___x_2972_);
goto v___jp_3088_;
}
v___jp_3029_:
{
lean_object* v___x_3033_; double v___x_3034_; double v___x_3035_; lean_object* v___x_3036_; lean_object* v___x_3037_; lean_object* v___x_3038_; lean_object* v___x_3039_; lean_object* v___x_3040_; 
v___x_3033_ = lean_io_get_num_heartbeats();
v___x_3034_ = lean_float_of_nat(v___y_3030_);
v___x_3035_ = lean_float_of_nat(v___x_3033_);
v___x_3036_ = lean_box_float(v___x_3034_);
v___x_3037_ = lean_box_float(v___x_3035_);
v___x_3038_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3038_, 0, v___x_3036_);
lean_ctor_set(v___x_3038_, 1, v___x_3037_);
v___x_3039_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3039_, 0, v_a_3032_);
lean_ctor_set(v___x_3039_, 1, v___x_3038_);
v___x_3040_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3(v_cls_3025_, v_hasTrace_2975_, v___x_3026_, v_options_2968_, v___x_3028_, v___y_3031_, v___f_3024_, v___x_3039_, v_a_2961_, v_a_2962_, v_a_2963_, v_a_2964_);
return v___x_3040_;
}
v___jp_3041_:
{
lean_object* v___x_3045_; 
v___x_3045_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3045_, 0, v_a_3044_);
v___y_3030_ = v___y_3042_;
v___y_3031_ = v___y_3043_;
v_a_3032_ = v___x_3045_;
goto v___jp_3029_;
}
v___jp_3046_:
{
lean_object* v___x_3050_; 
v___x_3050_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3050_, 0, v_a_3049_);
v___y_3030_ = v___y_3047_;
v___y_3031_ = v___y_3048_;
v_a_3032_ = v___x_3050_;
goto v___jp_3029_;
}
v___jp_3051_:
{
if (lean_obj_tag(v___y_3054_) == 0)
{
lean_object* v_a_3055_; 
v_a_3055_ = lean_ctor_get(v___y_3054_, 0);
lean_inc(v_a_3055_);
lean_dec_ref_known(v___y_3054_, 1);
v___y_3047_ = v___y_3052_;
v___y_3048_ = v___y_3053_;
v_a_3049_ = v_a_3055_;
goto v___jp_3046_;
}
else
{
lean_object* v_a_3056_; 
v_a_3056_ = lean_ctor_get(v___y_3054_, 0);
lean_inc(v_a_3056_);
lean_dec_ref_known(v___y_3054_, 1);
v___y_3042_ = v___y_3052_;
v___y_3043_ = v___y_3053_;
v_a_3044_ = v_a_3056_;
goto v___jp_3041_;
}
}
v___jp_3057_:
{
lean_object* v___x_3061_; double v___x_3062_; double v___x_3063_; double v___x_3064_; double v___x_3065_; double v___x_3066_; lean_object* v___x_3067_; lean_object* v___x_3068_; lean_object* v___x_3069_; lean_object* v___x_3070_; lean_object* v___x_3071_; 
v___x_3061_ = lean_io_mono_nanos_now();
v___x_3062_ = lean_float_of_nat(v___y_3058_);
v___x_3063_ = lean_float_once(&l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___closed__0, &l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___closed__0_once, _init_l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___closed__0);
v___x_3064_ = lean_float_div(v___x_3062_, v___x_3063_);
v___x_3065_ = lean_float_of_nat(v___x_3061_);
v___x_3066_ = lean_float_div(v___x_3065_, v___x_3063_);
v___x_3067_ = lean_box_float(v___x_3064_);
v___x_3068_ = lean_box_float(v___x_3066_);
v___x_3069_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3069_, 0, v___x_3067_);
lean_ctor_set(v___x_3069_, 1, v___x_3068_);
v___x_3070_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3070_, 0, v_a_3060_);
lean_ctor_set(v___x_3070_, 1, v___x_3069_);
v___x_3071_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3(v_cls_3025_, v_hasTrace_2975_, v___x_3026_, v_options_2968_, v___x_3028_, v___y_3059_, v___f_3024_, v___x_3070_, v_a_2961_, v_a_2962_, v_a_2963_, v_a_2964_);
return v___x_3071_;
}
v___jp_3072_:
{
lean_object* v___x_3076_; 
v___x_3076_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3076_, 0, v_a_3075_);
v___y_3058_ = v___y_3073_;
v___y_3059_ = v___y_3074_;
v_a_3060_ = v___x_3076_;
goto v___jp_3057_;
}
v___jp_3077_:
{
lean_object* v___x_3081_; 
v___x_3081_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3081_, 0, v_a_3080_);
v___y_3058_ = v___y_3078_;
v___y_3059_ = v___y_3079_;
v_a_3060_ = v___x_3081_;
goto v___jp_3057_;
}
v___jp_3082_:
{
if (lean_obj_tag(v___y_3085_) == 0)
{
lean_object* v_a_3086_; 
v_a_3086_ = lean_ctor_get(v___y_3085_, 0);
lean_inc(v_a_3086_);
lean_dec_ref_known(v___y_3085_, 1);
v___y_3073_ = v___y_3083_;
v___y_3074_ = v___y_3084_;
v_a_3075_ = v_a_3086_;
goto v___jp_3072_;
}
else
{
lean_object* v_a_3087_; 
v_a_3087_ = lean_ctor_get(v___y_3085_, 0);
lean_inc(v_a_3087_);
lean_dec_ref_known(v___y_3085_, 1);
v___y_3078_ = v___y_3083_;
v___y_3079_ = v___y_3084_;
v_a_3080_ = v_a_3087_;
goto v___jp_3077_;
}
}
v___jp_3088_:
{
lean_object* v___x_3089_; lean_object* v_a_3090_; lean_object* v___x_3091_; uint8_t v___x_3092_; 
v___x_3089_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__1___redArg(v_a_2964_);
v_a_3090_ = lean_ctor_get(v___x_3089_, 0);
lean_inc(v_a_3090_);
lean_dec_ref(v___x_3089_);
v___x_3091_ = l_Lean_trace_profiler_useHeartbeats;
v___x_3092_ = l_Lean_Option_get___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__2(v_options_2968_, v___x_3091_);
if (v___x_3092_ == 0)
{
lean_object* v___x_3093_; lean_object* v___x_3094_; 
v___x_3093_ = lean_io_mono_nanos_now();
v___x_3094_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremType_x3f(v_ctorVal_2960_, v_a_2961_, v_a_2962_, v_a_2963_, v_a_2964_);
if (lean_obj_tag(v___x_3094_) == 0)
{
lean_object* v_a_3095_; 
v_a_3095_ = lean_ctor_get(v___x_3094_, 0);
lean_inc(v_a_3095_);
lean_dec_ref_known(v___x_3094_, 1);
if (lean_obj_tag(v_a_3095_) == 1)
{
if (v___x_3028_ == 0)
{
lean_object* v_val_3096_; lean_object* v___x_3097_; lean_object* v___x_3098_; 
v_val_3096_ = lean_ctor_get(v_a_3095_, 0);
lean_inc(v_val_3096_);
lean_dec_ref_known(v_a_3095_, 1);
v___x_3097_ = lean_box(0);
v___x_3098_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___lam__1(v_name_2969_, v_val_3096_, v_name_2976_, v_levelParams_2970_, v___x_3092_, v___x_3097_, v_a_2961_, v_a_2962_, v_a_2963_, v_a_2964_);
v___y_3083_ = v___x_3093_;
v___y_3084_ = v_a_3090_;
v___y_3085_ = v___x_3098_;
goto v___jp_3082_;
}
else
{
lean_object* v_val_3099_; lean_object* v___x_3100_; lean_object* v___x_3101_; lean_object* v___x_3102_; lean_object* v___x_3103_; 
v_val_3099_ = lean_ctor_get(v_a_3095_, 0);
lean_inc_n(v_val_3099_, 2);
lean_dec_ref_known(v_a_3095_, 1);
v___x_3100_ = lean_obj_once(&l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___closed__2, &l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___closed__2_once, _init_l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___closed__2);
v___x_3101_ = l_Lean_MessageData_ofExpr(v_val_3099_);
v___x_3102_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3102_, 0, v___x_3100_);
lean_ctor_set(v___x_3102_, 1, v___x_3101_);
v___x_3103_ = l_Lean_addTrace___at___00__private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq_spec__1(v_cls_3025_, v___x_3102_, v_a_2961_, v_a_2962_, v_a_2963_, v_a_2964_);
if (lean_obj_tag(v___x_3103_) == 0)
{
lean_object* v_a_3104_; lean_object* v___x_3105_; 
v_a_3104_ = lean_ctor_get(v___x_3103_, 0);
lean_inc(v_a_3104_);
lean_dec_ref_known(v___x_3103_, 1);
v___x_3105_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___lam__1(v_name_2969_, v_val_3099_, v_name_2976_, v_levelParams_2970_, v___x_3092_, v_a_3104_, v_a_2961_, v_a_2962_, v_a_2963_, v_a_2964_);
v___y_3083_ = v___x_3093_;
v___y_3084_ = v_a_3090_;
v___y_3085_ = v___x_3105_;
goto v___jp_3082_;
}
else
{
lean_object* v_a_3106_; 
lean_dec(v_val_3099_);
lean_dec(v_name_2976_);
lean_dec(v_levelParams_2970_);
lean_dec(v_name_2969_);
v_a_3106_ = lean_ctor_get(v___x_3103_, 0);
lean_inc(v_a_3106_);
lean_dec_ref_known(v___x_3103_, 1);
v___y_3078_ = v___x_3093_;
v___y_3079_ = v_a_3090_;
v_a_3080_ = v_a_3106_;
goto v___jp_3077_;
}
}
}
else
{
lean_object* v___x_3107_; 
lean_dec(v_a_3095_);
lean_dec(v_name_2976_);
lean_dec(v_levelParams_2970_);
lean_dec(v_name_2969_);
v___x_3107_ = lean_box(0);
v___y_3073_ = v___x_3093_;
v___y_3074_ = v_a_3090_;
v_a_3075_ = v___x_3107_;
goto v___jp_3072_;
}
}
else
{
lean_object* v_a_3108_; 
lean_dec(v_name_2976_);
lean_dec(v_levelParams_2970_);
lean_dec(v_name_2969_);
v_a_3108_ = lean_ctor_get(v___x_3094_, 0);
lean_inc(v_a_3108_);
lean_dec_ref_known(v___x_3094_, 1);
v___y_3078_ = v___x_3093_;
v___y_3079_ = v_a_3090_;
v_a_3080_ = v_a_3108_;
goto v___jp_3077_;
}
}
else
{
lean_object* v___x_3109_; lean_object* v___x_3110_; 
v___x_3109_ = lean_io_get_num_heartbeats();
v___x_3110_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremType_x3f(v_ctorVal_2960_, v_a_2961_, v_a_2962_, v_a_2963_, v_a_2964_);
if (lean_obj_tag(v___x_3110_) == 0)
{
lean_object* v_a_3111_; 
v_a_3111_ = lean_ctor_get(v___x_3110_, 0);
lean_inc(v_a_3111_);
lean_dec_ref_known(v___x_3110_, 1);
if (lean_obj_tag(v_a_3111_) == 1)
{
if (v___x_3028_ == 0)
{
lean_object* v_val_3112_; lean_object* v___x_3113_; lean_object* v___x_3114_; 
v_val_3112_ = lean_ctor_get(v_a_3111_, 0);
lean_inc(v_val_3112_);
lean_dec_ref_known(v_a_3111_, 1);
v___x_3113_ = lean_box(0);
v___x_3114_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___lam__2(v_name_2969_, v_val_3112_, v_name_2976_, v_levelParams_2970_, v___x_3113_, v_a_2961_, v_a_2962_, v_a_2963_, v_a_2964_);
v___y_3052_ = v___x_3109_;
v___y_3053_ = v_a_3090_;
v___y_3054_ = v___x_3114_;
goto v___jp_3051_;
}
else
{
lean_object* v_val_3115_; lean_object* v___x_3116_; lean_object* v___x_3117_; lean_object* v___x_3118_; lean_object* v___x_3119_; 
v_val_3115_ = lean_ctor_get(v_a_3111_, 0);
lean_inc_n(v_val_3115_, 2);
lean_dec_ref_known(v_a_3111_, 1);
v___x_3116_ = lean_obj_once(&l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___closed__2, &l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___closed__2_once, _init_l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___closed__2);
v___x_3117_ = l_Lean_MessageData_ofExpr(v_val_3115_);
v___x_3118_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3118_, 0, v___x_3116_);
lean_ctor_set(v___x_3118_, 1, v___x_3117_);
v___x_3119_ = l_Lean_addTrace___at___00__private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq_spec__1(v_cls_3025_, v___x_3118_, v_a_2961_, v_a_2962_, v_a_2963_, v_a_2964_);
if (lean_obj_tag(v___x_3119_) == 0)
{
lean_object* v_a_3120_; lean_object* v___x_3121_; 
v_a_3120_ = lean_ctor_get(v___x_3119_, 0);
lean_inc(v_a_3120_);
lean_dec_ref_known(v___x_3119_, 1);
v___x_3121_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___lam__2(v_name_2969_, v_val_3115_, v_name_2976_, v_levelParams_2970_, v_a_3120_, v_a_2961_, v_a_2962_, v_a_2963_, v_a_2964_);
v___y_3052_ = v___x_3109_;
v___y_3053_ = v_a_3090_;
v___y_3054_ = v___x_3121_;
goto v___jp_3051_;
}
else
{
lean_object* v_a_3122_; 
lean_dec(v_val_3115_);
lean_dec(v_name_2976_);
lean_dec(v_levelParams_2970_);
lean_dec(v_name_2969_);
v_a_3122_ = lean_ctor_get(v___x_3119_, 0);
lean_inc(v_a_3122_);
lean_dec_ref_known(v___x_3119_, 1);
v___y_3042_ = v___x_3109_;
v___y_3043_ = v_a_3090_;
v_a_3044_ = v_a_3122_;
goto v___jp_3041_;
}
}
}
else
{
lean_object* v___x_3123_; 
lean_dec(v_a_3111_);
lean_dec(v_name_2976_);
lean_dec(v_levelParams_2970_);
lean_dec(v_name_2969_);
v___x_3123_ = lean_box(0);
v___y_3047_ = v___x_3109_;
v___y_3048_ = v_a_3090_;
v_a_3049_ = v___x_3123_;
goto v___jp_3046_;
}
}
else
{
lean_object* v_a_3124_; 
lean_dec(v_name_2976_);
lean_dec(v_levelParams_2970_);
lean_dec(v_name_2969_);
v_a_3124_ = lean_ctor_get(v___x_3110_, 0);
lean_inc(v_a_3124_);
lean_dec_ref_known(v___x_3110_, 1);
v___y_3042_ = v___x_3109_;
v___y_3043_ = v_a_3090_;
v_a_3044_ = v_a_3124_;
goto v___jp_3041_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___boxed(lean_object* v_ctorVal_3185_, lean_object* v_a_3186_, lean_object* v_a_3187_, lean_object* v_a_3188_, lean_object* v_a_3189_, lean_object* v_a_3190_){
_start:
{
lean_object* v_res_3191_; 
v_res_3191_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem(v_ctorVal_3185_, v_a_3186_, v_a_3187_, v_a_3188_, v_a_3189_);
lean_dec(v_a_3189_);
lean_dec_ref(v_a_3188_);
lean_dec(v_a_3187_);
lean_dec_ref(v_a_3186_);
return v_res_3191_;
}
}
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3_spec__4(lean_object* v_00_u03b1_3192_, lean_object* v_x_3193_, lean_object* v___y_3194_, lean_object* v___y_3195_, lean_object* v___y_3196_, lean_object* v___y_3197_){
_start:
{
lean_object* v___x_3199_; 
v___x_3199_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3_spec__4___redArg(v_x_3193_);
return v___x_3199_;
}
}
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3_spec__4___boxed(lean_object* v_00_u03b1_3200_, lean_object* v_x_3201_, lean_object* v___y_3202_, lean_object* v___y_3203_, lean_object* v___y_3204_, lean_object* v___y_3205_, lean_object* v___y_3206_){
_start:
{
lean_object* v_res_3207_; 
v_res_3207_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3_spec__4(v_00_u03b1_3200_, v_x_3201_, v___y_3202_, v___y_3203_, v___y_3204_, v___y_3205_);
lean_dec(v___y_3205_);
lean_dec_ref(v___y_3204_);
lean_dec(v___y_3203_);
lean_dec_ref(v___y_3202_);
return v_res_3207_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_mkInjectiveEqTheoremNameFor(lean_object* v_ctorName_3211_){
_start:
{
lean_object* v___x_3212_; lean_object* v___x_3213_; 
v___x_3212_ = ((lean_object*)(l_Lean_Meta_mkInjectiveEqTheoremNameFor___closed__1));
v___x_3213_ = l_Lean_Name_append(v_ctorName_3211_, v___x_3212_);
return v___x_3213_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremType_x3f(lean_object* v_ctorVal_3214_, lean_object* v_a_3215_, lean_object* v_a_3216_, lean_object* v_a_3217_, lean_object* v_a_3218_){
_start:
{
uint8_t v___x_3220_; lean_object* v___x_3221_; 
v___x_3220_ = 1;
v___x_3221_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f(v_ctorVal_3214_, v___x_3220_, v_a_3215_, v_a_3216_, v_a_3217_, v_a_3218_);
return v___x_3221_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremType_x3f___boxed(lean_object* v_ctorVal_3222_, lean_object* v_a_3223_, lean_object* v_a_3224_, lean_object* v_a_3225_, lean_object* v_a_3226_, lean_object* v_a_3227_){
_start:
{
lean_object* v_res_3228_; 
v_res_3228_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremType_x3f(v_ctorVal_3222_, v_a_3223_, v_a_3224_, v_a_3225_, v_a_3226_);
lean_dec(v_a_3226_);
lean_dec_ref(v_a_3225_);
lean_dec(v_a_3224_);
lean_dec_ref(v_a_3223_);
return v_res_3228_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_andProjections_go___redArg(lean_object* v_e_3229_, lean_object* v_t_3230_, lean_object* v_acc_3231_, lean_object* v_a_3232_){
_start:
{
lean_object* v___x_3237_; 
v___x_3237_ = l_Lean_Meta_instantiateMVarsIfMVarApp___redArg(v_t_3230_, v_a_3232_);
if (lean_obj_tag(v___x_3237_) == 0)
{
lean_object* v_a_3238_; lean_object* v___x_3239_; uint8_t v___x_3240_; 
v_a_3238_ = lean_ctor_get(v___x_3237_, 0);
lean_inc(v_a_3238_);
lean_dec_ref_known(v___x_3237_, 1);
v___x_3239_ = l_Lean_Expr_cleanupAnnotations(v_a_3238_);
lean_dec(v_a_3238_);
v___x_3240_ = l_Lean_Expr_isApp(v___x_3239_);
if (v___x_3240_ == 0)
{
lean_dec_ref(v___x_3239_);
goto v___jp_3234_;
}
else
{
lean_object* v___x_3241_; uint8_t v___x_3242_; 
v___x_3241_ = l_Lean_Expr_appFnCleanup___redArg(v___x_3239_);
v___x_3242_ = l_Lean_Expr_isApp(v___x_3241_);
if (v___x_3242_ == 0)
{
lean_dec_ref(v___x_3241_);
lean_dec_ref(v___x_3239_);
goto v___jp_3234_;
}
else
{
lean_object* v___x_3243_; lean_object* v___x_3244_; uint8_t v___x_3245_; 
v___x_3243_ = l_Lean_Expr_appFnCleanup___redArg(v___x_3241_);
v___x_3244_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkAnd_x3f_spec__0___flat___redArg___usize___closed__1));
v___x_3245_ = l_Lean_Expr_isConstOf(v___x_3243_, v___x_3244_);
lean_dec_ref(v___x_3243_);
if (v___x_3245_ == 0)
{
lean_dec_ref(v___x_3241_);
lean_dec_ref(v___x_3239_);
goto v___jp_3234_;
}
else
{
lean_object* v_arg_3246_; lean_object* v_arg_3247_; lean_object* v___x_3248_; lean_object* v___x_3249_; lean_object* v___x_3250_; 
v_arg_3246_ = lean_ctor_get(v___x_3239_, 1);
lean_inc_ref(v_arg_3246_);
lean_dec_ref(v___x_3239_);
v_arg_3247_ = lean_ctor_get(v___x_3241_, 1);
lean_inc_ref(v_arg_3247_);
lean_dec_ref(v___x_3241_);
v___x_3248_ = lean_unsigned_to_nat(0u);
v___x_3249_ = l_Lean_mkProj(v___x_3244_, v___x_3248_, v_e_3229_);
lean_inc_ref(v___x_3249_);
v___x_3250_ = l___private_Lean_Meta_Injective_0__Lean_Meta_andProjections_go___redArg(v___x_3249_, v_arg_3247_, v_acc_3231_, v_a_3232_);
if (lean_obj_tag(v___x_3250_) == 0)
{
lean_object* v_a_3251_; 
v_a_3251_ = lean_ctor_get(v___x_3250_, 0);
lean_inc(v_a_3251_);
lean_dec_ref_known(v___x_3250_, 1);
v_e_3229_ = v___x_3249_;
v_t_3230_ = v_arg_3246_;
v_acc_3231_ = v_a_3251_;
goto _start;
}
else
{
lean_dec_ref(v___x_3249_);
lean_dec_ref(v_arg_3246_);
return v___x_3250_;
}
}
}
}
}
else
{
lean_object* v_a_3253_; lean_object* v___x_3255_; uint8_t v_isShared_3256_; uint8_t v_isSharedCheck_3260_; 
lean_dec_ref(v_acc_3231_);
lean_dec_ref(v_e_3229_);
v_a_3253_ = lean_ctor_get(v___x_3237_, 0);
v_isSharedCheck_3260_ = !lean_is_exclusive(v___x_3237_);
if (v_isSharedCheck_3260_ == 0)
{
v___x_3255_ = v___x_3237_;
v_isShared_3256_ = v_isSharedCheck_3260_;
goto v_resetjp_3254_;
}
else
{
lean_inc(v_a_3253_);
lean_dec(v___x_3237_);
v___x_3255_ = lean_box(0);
v_isShared_3256_ = v_isSharedCheck_3260_;
goto v_resetjp_3254_;
}
v_resetjp_3254_:
{
lean_object* v___x_3258_; 
if (v_isShared_3256_ == 0)
{
v___x_3258_ = v___x_3255_;
goto v_reusejp_3257_;
}
else
{
lean_object* v_reuseFailAlloc_3259_; 
v_reuseFailAlloc_3259_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3259_, 0, v_a_3253_);
v___x_3258_ = v_reuseFailAlloc_3259_;
goto v_reusejp_3257_;
}
v_reusejp_3257_:
{
return v___x_3258_;
}
}
}
v___jp_3234_:
{
lean_object* v___x_3235_; lean_object* v___x_3236_; 
v___x_3235_ = lean_array_push(v_acc_3231_, v_e_3229_);
v___x_3236_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3236_, 0, v___x_3235_);
return v___x_3236_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_andProjections_go___redArg___boxed(lean_object* v_e_3261_, lean_object* v_t_3262_, lean_object* v_acc_3263_, lean_object* v_a_3264_, lean_object* v_a_3265_){
_start:
{
lean_object* v_res_3266_; 
v_res_3266_ = l___private_Lean_Meta_Injective_0__Lean_Meta_andProjections_go___redArg(v_e_3261_, v_t_3262_, v_acc_3263_, v_a_3264_);
lean_dec(v_a_3264_);
return v_res_3266_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_andProjections_go(lean_object* v_e_3267_, lean_object* v_t_3268_, lean_object* v_acc_3269_, lean_object* v_a_3270_, lean_object* v_a_3271_, lean_object* v_a_3272_, lean_object* v_a_3273_){
_start:
{
lean_object* v___x_3275_; 
v___x_3275_ = l___private_Lean_Meta_Injective_0__Lean_Meta_andProjections_go___redArg(v_e_3267_, v_t_3268_, v_acc_3269_, v_a_3271_);
return v___x_3275_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_andProjections_go___boxed(lean_object* v_e_3276_, lean_object* v_t_3277_, lean_object* v_acc_3278_, lean_object* v_a_3279_, lean_object* v_a_3280_, lean_object* v_a_3281_, lean_object* v_a_3282_, lean_object* v_a_3283_){
_start:
{
lean_object* v_res_3284_; 
v_res_3284_ = l___private_Lean_Meta_Injective_0__Lean_Meta_andProjections_go(v_e_3276_, v_t_3277_, v_acc_3278_, v_a_3279_, v_a_3280_, v_a_3281_, v_a_3282_);
lean_dec(v_a_3282_);
lean_dec_ref(v_a_3281_);
lean_dec(v_a_3280_);
lean_dec_ref(v_a_3279_);
return v_res_3284_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_andProjections(lean_object* v_e_3285_, lean_object* v_a_3286_, lean_object* v_a_3287_, lean_object* v_a_3288_, lean_object* v_a_3289_){
_start:
{
lean_object* v___x_3291_; 
lean_inc(v_a_3289_);
lean_inc_ref(v_a_3288_);
lean_inc(v_a_3287_);
lean_inc_ref(v_a_3286_);
lean_inc_ref(v_e_3285_);
v___x_3291_ = lean_infer_type(v_e_3285_, v_a_3286_, v_a_3287_, v_a_3288_, v_a_3289_);
if (lean_obj_tag(v___x_3291_) == 0)
{
lean_object* v_a_3292_; lean_object* v___x_3293_; lean_object* v___x_3294_; 
v_a_3292_ = lean_ctor_get(v___x_3291_, 0);
lean_inc(v_a_3292_);
lean_dec_ref_known(v___x_3291_, 1);
v___x_3293_ = ((lean_object*)(l___private_Lean_Meta_Injective_0__Lean_Meta_mkEqs___closed__0));
v___x_3294_ = l___private_Lean_Meta_Injective_0__Lean_Meta_andProjections_go___redArg(v_e_3285_, v_a_3292_, v___x_3293_, v_a_3287_);
return v___x_3294_;
}
else
{
lean_object* v_a_3295_; lean_object* v___x_3297_; uint8_t v_isShared_3298_; uint8_t v_isSharedCheck_3302_; 
lean_dec_ref(v_e_3285_);
v_a_3295_ = lean_ctor_get(v___x_3291_, 0);
v_isSharedCheck_3302_ = !lean_is_exclusive(v___x_3291_);
if (v_isSharedCheck_3302_ == 0)
{
v___x_3297_ = v___x_3291_;
v_isShared_3298_ = v_isSharedCheck_3302_;
goto v_resetjp_3296_;
}
else
{
lean_inc(v_a_3295_);
lean_dec(v___x_3291_);
v___x_3297_ = lean_box(0);
v_isShared_3298_ = v_isSharedCheck_3302_;
goto v_resetjp_3296_;
}
v_resetjp_3296_:
{
lean_object* v___x_3300_; 
if (v_isShared_3298_ == 0)
{
v___x_3300_ = v___x_3297_;
goto v_reusejp_3299_;
}
else
{
lean_object* v_reuseFailAlloc_3301_; 
v_reuseFailAlloc_3301_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3301_, 0, v_a_3295_);
v___x_3300_ = v_reuseFailAlloc_3301_;
goto v_reusejp_3299_;
}
v_reusejp_3299_:
{
return v___x_3300_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_andProjections___boxed(lean_object* v_e_3303_, lean_object* v_a_3304_, lean_object* v_a_3305_, lean_object* v_a_3306_, lean_object* v_a_3307_, lean_object* v_a_3308_){
_start:
{
lean_object* v_res_3309_; 
v_res_3309_ = l___private_Lean_Meta_Injective_0__Lean_Meta_andProjections(v_e_3303_, v_a_3304_, v_a_3305_, v_a_3306_, v_a_3307_);
lean_dec(v_a_3307_);
lean_dec_ref(v_a_3306_);
lean_dec(v_a_3305_);
lean_dec_ref(v_a_3304_);
return v_res_3309_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1_spec__3_spec__4___redArg___usize(lean_object* v_x_3310_, size_t v_x_3311_, lean_object* v_x_3312_, lean_object* v_x_3313_){
_start:
{
lean_object* v_ks_3314_; lean_object* v_vs_3315_; lean_object* v___x_3317_; uint8_t v_isShared_3318_; uint8_t v_isSharedCheck_3339_; 
v_ks_3314_ = lean_ctor_get(v_x_3310_, 0);
v_vs_3315_ = lean_ctor_get(v_x_3310_, 1);
v_isSharedCheck_3339_ = !lean_is_exclusive(v_x_3310_);
if (v_isSharedCheck_3339_ == 0)
{
v___x_3317_ = v_x_3310_;
v_isShared_3318_ = v_isSharedCheck_3339_;
goto v_resetjp_3316_;
}
else
{
lean_inc(v_vs_3315_);
lean_inc(v_ks_3314_);
lean_dec(v_x_3310_);
v___x_3317_ = lean_box(0);
v_isShared_3318_ = v_isSharedCheck_3339_;
goto v_resetjp_3316_;
}
v_resetjp_3316_:
{
size_t v___x_3319_; uint8_t v___x_3320_; 
v___x_3319_ = lean_array_size(v_ks_3314_);
v___x_3320_ = lean_usize_dec_lt(v_x_3311_, v___x_3319_);
if (v___x_3320_ == 0)
{
lean_object* v___x_3321_; lean_object* v___x_3322_; lean_object* v___x_3324_; 
v___x_3321_ = lean_array_push(v_ks_3314_, v_x_3312_);
v___x_3322_ = lean_array_push(v_vs_3315_, v_x_3313_);
if (v_isShared_3318_ == 0)
{
lean_ctor_set(v___x_3317_, 1, v___x_3322_);
lean_ctor_set(v___x_3317_, 0, v___x_3321_);
v___x_3324_ = v___x_3317_;
goto v_reusejp_3323_;
}
else
{
lean_object* v_reuseFailAlloc_3325_; 
v_reuseFailAlloc_3325_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3325_, 0, v___x_3321_);
lean_ctor_set(v_reuseFailAlloc_3325_, 1, v___x_3322_);
v___x_3324_ = v_reuseFailAlloc_3325_;
goto v_reusejp_3323_;
}
v_reusejp_3323_:
{
return v___x_3324_;
}
}
else
{
lean_object* v_k_x27_3326_; uint8_t v___x_3327_; 
v_k_x27_3326_ = lean_array_uget_borrowed(v_ks_3314_, v_x_3311_);
v___x_3327_ = l_Lean_instBEqMVarId_beq(v_x_3312_, v_k_x27_3326_);
if (v___x_3327_ == 0)
{
lean_object* v___x_3329_; 
if (v_isShared_3318_ == 0)
{
v___x_3329_ = v___x_3317_;
goto v_reusejp_3328_;
}
else
{
lean_object* v_reuseFailAlloc_3333_; 
v_reuseFailAlloc_3333_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3333_, 0, v_ks_3314_);
lean_ctor_set(v_reuseFailAlloc_3333_, 1, v_vs_3315_);
v___x_3329_ = v_reuseFailAlloc_3333_;
goto v_reusejp_3328_;
}
v_reusejp_3328_:
{
size_t v___x_3330_; size_t v___x_3331_; 
v___x_3330_ = ((size_t)1ULL);
v___x_3331_ = lean_usize_add(v_x_3311_, v___x_3330_);
v_x_3310_ = v___x_3329_;
v_x_3311_ = v___x_3331_;
goto _start;
}
}
else
{
lean_object* v___x_3334_; lean_object* v___x_3335_; lean_object* v___x_3337_; 
v___x_3334_ = lean_array_uset(v_ks_3314_, v_x_3311_, v_x_3312_);
v___x_3335_ = lean_array_uset(v_vs_3315_, v_x_3311_, v_x_3313_);
if (v_isShared_3318_ == 0)
{
lean_ctor_set(v___x_3317_, 1, v___x_3335_);
lean_ctor_set(v___x_3317_, 0, v___x_3334_);
v___x_3337_ = v___x_3317_;
goto v_reusejp_3336_;
}
else
{
lean_object* v_reuseFailAlloc_3338_; 
v_reuseFailAlloc_3338_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3338_, 0, v___x_3334_);
lean_ctor_set(v_reuseFailAlloc_3338_, 1, v___x_3335_);
v___x_3337_ = v_reuseFailAlloc_3338_;
goto v_reusejp_3336_;
}
v_reusejp_3336_:
{
return v___x_3337_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1_spec__3_spec__4___redArg(lean_object* v_x_3340_, lean_object* v_x_3341_, lean_object* v_x_3342_, lean_object* v_x_3343_){
_start:
{
uint8_t v___x_3344_; 
v___x_3344_ = lean_is_scalar(v_x_3341_);
if (v___x_3344_ == 0)
{
lean_object* v_ks_3345_; lean_object* v_vs_3346_; lean_object* v___x_3348_; uint8_t v_isShared_3349_; uint8_t v_isSharedCheck_3370_; 
v_ks_3345_ = lean_ctor_get(v_x_3340_, 0);
v_vs_3346_ = lean_ctor_get(v_x_3340_, 1);
v_isSharedCheck_3370_ = !lean_is_exclusive(v_x_3340_);
if (v_isSharedCheck_3370_ == 0)
{
v___x_3348_ = v_x_3340_;
v_isShared_3349_ = v_isSharedCheck_3370_;
goto v_resetjp_3347_;
}
else
{
lean_inc(v_vs_3346_);
lean_inc(v_ks_3345_);
lean_dec(v_x_3340_);
v___x_3348_ = lean_box(0);
v_isShared_3349_ = v_isSharedCheck_3370_;
goto v_resetjp_3347_;
}
v_resetjp_3347_:
{
lean_object* v___x_3350_; uint8_t v___x_3351_; 
v___x_3350_ = lean_array_get_size(v_ks_3345_);
v___x_3351_ = lean_nat_dec_lt(v_x_3341_, v___x_3350_);
if (v___x_3351_ == 0)
{
lean_object* v___x_3352_; lean_object* v___x_3353_; lean_object* v___x_3355_; 
lean_dec(v_x_3341_);
v___x_3352_ = lean_array_push(v_ks_3345_, v_x_3342_);
v___x_3353_ = lean_array_push(v_vs_3346_, v_x_3343_);
if (v_isShared_3349_ == 0)
{
lean_ctor_set(v___x_3348_, 1, v___x_3353_);
lean_ctor_set(v___x_3348_, 0, v___x_3352_);
v___x_3355_ = v___x_3348_;
goto v_reusejp_3354_;
}
else
{
lean_object* v_reuseFailAlloc_3356_; 
v_reuseFailAlloc_3356_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3356_, 0, v___x_3352_);
lean_ctor_set(v_reuseFailAlloc_3356_, 1, v___x_3353_);
v___x_3355_ = v_reuseFailAlloc_3356_;
goto v_reusejp_3354_;
}
v_reusejp_3354_:
{
return v___x_3355_;
}
}
else
{
lean_object* v_k_x27_3357_; uint8_t v___x_3358_; 
v_k_x27_3357_ = lean_array_fget_borrowed(v_ks_3345_, v_x_3341_);
v___x_3358_ = l_Lean_instBEqMVarId_beq(v_x_3342_, v_k_x27_3357_);
if (v___x_3358_ == 0)
{
lean_object* v___x_3360_; 
if (v_isShared_3349_ == 0)
{
v___x_3360_ = v___x_3348_;
goto v_reusejp_3359_;
}
else
{
lean_object* v_reuseFailAlloc_3364_; 
v_reuseFailAlloc_3364_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3364_, 0, v_ks_3345_);
lean_ctor_set(v_reuseFailAlloc_3364_, 1, v_vs_3346_);
v___x_3360_ = v_reuseFailAlloc_3364_;
goto v_reusejp_3359_;
}
v_reusejp_3359_:
{
lean_object* v___x_3361_; lean_object* v___x_3362_; 
v___x_3361_ = lean_unsigned_to_nat(1u);
v___x_3362_ = lean_nat_add(v_x_3341_, v___x_3361_);
lean_dec(v_x_3341_);
v_x_3340_ = v___x_3360_;
v_x_3341_ = v___x_3362_;
goto _start;
}
}
else
{
lean_object* v___x_3365_; lean_object* v___x_3366_; lean_object* v___x_3368_; 
v___x_3365_ = lean_array_fset(v_ks_3345_, v_x_3341_, v_x_3342_);
v___x_3366_ = lean_array_fset(v_vs_3346_, v_x_3341_, v_x_3343_);
lean_dec(v_x_3341_);
if (v_isShared_3349_ == 0)
{
lean_ctor_set(v___x_3348_, 1, v___x_3366_);
lean_ctor_set(v___x_3348_, 0, v___x_3365_);
v___x_3368_ = v___x_3348_;
goto v_reusejp_3367_;
}
else
{
lean_object* v_reuseFailAlloc_3369_; 
v_reuseFailAlloc_3369_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3369_, 0, v___x_3365_);
lean_ctor_set(v_reuseFailAlloc_3369_, 1, v___x_3366_);
v___x_3368_ = v_reuseFailAlloc_3369_;
goto v_reusejp_3367_;
}
v_reusejp_3367_:
{
return v___x_3368_;
}
}
}
}
}
else
{
size_t v___x_3371_; lean_object* v___x_3372_; 
v___x_3371_ = lean_usize_of_nat(v_x_3341_);
lean_dec(v_x_3341_);
v___x_3372_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1_spec__3_spec__4___redArg___usize(v_x_3340_, v___x_3371_, v_x_3342_, v_x_3343_);
return v___x_3372_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1_spec__3_spec__4___redArg___usize___boxed(lean_object* v_x_3373_, lean_object* v_x_3374_, lean_object* v_x_3375_, lean_object* v_x_3376_){
_start:
{
size_t v_x_4936__boxed_3377_; lean_object* v_res_3378_; 
v_x_4936__boxed_3377_ = lean_unbox_usize(v_x_3374_);
lean_dec(v_x_3374_);
v_res_3378_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1_spec__3_spec__4___redArg___usize(v_x_3373_, v_x_4936__boxed_3377_, v_x_3375_, v_x_3376_);
return v_res_3378_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1_spec__3___redArg(lean_object* v_n_3379_, lean_object* v_k_3380_, lean_object* v_v_3381_){
_start:
{
lean_object* v___x_3382_; lean_object* v___x_3383_; 
v___x_3382_ = lean_unsigned_to_nat(0u);
v___x_3383_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1_spec__3_spec__4___redArg(v_n_3379_, v___x_3382_, v_k_3380_, v_v_3381_);
return v___x_3383_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1___redArg___closed__0(void){
_start:
{
lean_object* v___x_3384_; 
v___x_3384_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_3384_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1_spec__4___redArg(size_t v_depth_3385_, lean_object* v_keys_3386_, lean_object* v_vals_3387_, lean_object* v_i_3388_, lean_object* v_entries_3389_){
_start:
{
uint8_t v___x_3390_; 
v___x_3390_ = lean_is_scalar(v_i_3388_);
if (v___x_3390_ == 0)
{
lean_object* v___x_3391_; uint8_t v___x_3392_; 
v___x_3391_ = lean_array_get_size(v_keys_3386_);
v___x_3392_ = lean_nat_dec_lt(v_i_3388_, v___x_3391_);
if (v___x_3392_ == 0)
{
lean_dec(v_i_3388_);
return v_entries_3389_;
}
else
{
lean_object* v_k_3393_; lean_object* v_v_3394_; uint64_t v___x_3395_; size_t v_h_3396_; size_t v___x_3397_; lean_object* v___x_3398_; size_t v___x_3399_; size_t v___x_3400_; size_t v___x_3401_; size_t v_h_3402_; lean_object* v___x_3403_; lean_object* v___x_3404_; 
v_k_3393_ = lean_array_fget_borrowed(v_keys_3386_, v_i_3388_);
v_v_3394_ = lean_array_fget_borrowed(v_vals_3387_, v_i_3388_);
v___x_3395_ = l_Lean_instHashableMVarId_hash(v_k_3393_);
v_h_3396_ = lean_uint64_to_usize(v___x_3395_);
v___x_3397_ = ((size_t)5ULL);
v___x_3398_ = lean_unsigned_to_nat(1u);
v___x_3399_ = ((size_t)1ULL);
v___x_3400_ = lean_usize_sub(v_depth_3385_, v___x_3399_);
v___x_3401_ = lean_usize_mul(v___x_3397_, v___x_3400_);
v_h_3402_ = lean_usize_shift_right(v_h_3396_, v___x_3401_);
v___x_3403_ = lean_nat_add(v_i_3388_, v___x_3398_);
lean_dec(v_i_3388_);
lean_inc(v_v_3394_);
lean_inc(v_k_3393_);
v___x_3404_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1___redArg(v_entries_3389_, v_h_3402_, v_depth_3385_, v_k_3393_, v_v_3394_);
v_i_3388_ = v___x_3403_;
v_entries_3389_ = v___x_3404_;
goto _start;
}
}
else
{
size_t v___x_3406_; lean_object* v___x_3407_; 
v___x_3406_ = lean_usize_of_nat(v_i_3388_);
lean_dec(v_i_3388_);
v___x_3407_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1_spec__4___redArg___usize(v_depth_3385_, v_keys_3386_, v_vals_3387_, v___x_3406_, v_entries_3389_);
return v___x_3407_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1___redArg(lean_object* v_x_3408_, size_t v_x_3409_, size_t v_x_3410_, lean_object* v_x_3411_, lean_object* v_x_3412_){
_start:
{
if (lean_obj_tag(v_x_3408_) == 0)
{
lean_object* v_es_3413_; size_t v___x_3414_; size_t v___x_3415_; lean_object* v_j_3416_; lean_object* v___x_3417_; uint8_t v___x_3418_; 
v_es_3413_ = lean_ctor_get(v_x_3408_, 0);
v___x_3414_ = ((size_t)31ULL);
v___x_3415_ = lean_usize_land(v_x_3409_, v___x_3414_);
v_j_3416_ = lean_usize_to_nat(v___x_3415_);
v___x_3417_ = lean_array_get_size(v_es_3413_);
v___x_3418_ = lean_nat_dec_lt(v_j_3416_, v___x_3417_);
lean_dec(v_j_3416_);
if (v___x_3418_ == 0)
{
lean_dec(v_x_3412_);
lean_dec(v_x_3411_);
return v_x_3408_;
}
else
{
lean_object* v___x_3420_; uint8_t v_isShared_3421_; uint8_t v_isSharedCheck_3457_; 
lean_inc_ref(v_es_3413_);
v_isSharedCheck_3457_ = !lean_is_exclusive(v_x_3408_);
if (v_isSharedCheck_3457_ == 0)
{
lean_object* v_unused_3458_; 
v_unused_3458_ = lean_ctor_get(v_x_3408_, 0);
lean_dec(v_unused_3458_);
v___x_3420_ = v_x_3408_;
v_isShared_3421_ = v_isSharedCheck_3457_;
goto v_resetjp_3419_;
}
else
{
lean_dec(v_x_3408_);
v___x_3420_ = lean_box(0);
v_isShared_3421_ = v_isSharedCheck_3457_;
goto v_resetjp_3419_;
}
v_resetjp_3419_:
{
lean_object* v_v_3422_; lean_object* v___x_3423_; lean_object* v_xs_x27_3424_; lean_object* v___y_3426_; 
v_v_3422_ = lean_array_uget(v_es_3413_, v___x_3415_);
v___x_3423_ = lean_box(0);
v_xs_x27_3424_ = lean_array_uset(v_es_3413_, v___x_3415_, v___x_3423_);
switch(lean_obj_tag(v_v_3422_))
{
case 0:
{
lean_object* v_key_3431_; lean_object* v_val_3432_; lean_object* v___x_3434_; uint8_t v_isShared_3435_; uint8_t v_isSharedCheck_3442_; 
v_key_3431_ = lean_ctor_get(v_v_3422_, 0);
v_val_3432_ = lean_ctor_get(v_v_3422_, 1);
v_isSharedCheck_3442_ = !lean_is_exclusive(v_v_3422_);
if (v_isSharedCheck_3442_ == 0)
{
v___x_3434_ = v_v_3422_;
v_isShared_3435_ = v_isSharedCheck_3442_;
goto v_resetjp_3433_;
}
else
{
lean_inc(v_val_3432_);
lean_inc(v_key_3431_);
lean_dec(v_v_3422_);
v___x_3434_ = lean_box(0);
v_isShared_3435_ = v_isSharedCheck_3442_;
goto v_resetjp_3433_;
}
v_resetjp_3433_:
{
uint8_t v___x_3436_; 
v___x_3436_ = l_Lean_instBEqMVarId_beq(v_x_3411_, v_key_3431_);
if (v___x_3436_ == 0)
{
lean_object* v___x_3437_; lean_object* v___x_3438_; 
lean_del_object(v___x_3434_);
v___x_3437_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_3431_, v_val_3432_, v_x_3411_, v_x_3412_);
v___x_3438_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3438_, 0, v___x_3437_);
v___y_3426_ = v___x_3438_;
goto v___jp_3425_;
}
else
{
lean_object* v___x_3440_; 
lean_dec(v_val_3432_);
lean_dec(v_key_3431_);
if (v_isShared_3435_ == 0)
{
lean_ctor_set(v___x_3434_, 1, v_x_3412_);
lean_ctor_set(v___x_3434_, 0, v_x_3411_);
v___x_3440_ = v___x_3434_;
goto v_reusejp_3439_;
}
else
{
lean_object* v_reuseFailAlloc_3441_; 
v_reuseFailAlloc_3441_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3441_, 0, v_x_3411_);
lean_ctor_set(v_reuseFailAlloc_3441_, 1, v_x_3412_);
v___x_3440_ = v_reuseFailAlloc_3441_;
goto v_reusejp_3439_;
}
v_reusejp_3439_:
{
v___y_3426_ = v___x_3440_;
goto v___jp_3425_;
}
}
}
}
case 1:
{
lean_object* v_node_3443_; lean_object* v___x_3445_; uint8_t v_isShared_3446_; uint8_t v_isSharedCheck_3455_; 
v_node_3443_ = lean_ctor_get(v_v_3422_, 0);
v_isSharedCheck_3455_ = !lean_is_exclusive(v_v_3422_);
if (v_isSharedCheck_3455_ == 0)
{
v___x_3445_ = v_v_3422_;
v_isShared_3446_ = v_isSharedCheck_3455_;
goto v_resetjp_3444_;
}
else
{
lean_inc(v_node_3443_);
lean_dec(v_v_3422_);
v___x_3445_ = lean_box(0);
v_isShared_3446_ = v_isSharedCheck_3455_;
goto v_resetjp_3444_;
}
v_resetjp_3444_:
{
size_t v___x_3447_; size_t v___x_3448_; size_t v___x_3449_; size_t v___x_3450_; lean_object* v___x_3451_; lean_object* v___x_3453_; 
v___x_3447_ = ((size_t)5ULL);
v___x_3448_ = lean_usize_shift_right(v_x_3409_, v___x_3447_);
v___x_3449_ = ((size_t)1ULL);
v___x_3450_ = lean_usize_add(v_x_3410_, v___x_3449_);
v___x_3451_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1___redArg(v_node_3443_, v___x_3448_, v___x_3450_, v_x_3411_, v_x_3412_);
if (v_isShared_3446_ == 0)
{
lean_ctor_set(v___x_3445_, 0, v___x_3451_);
v___x_3453_ = v___x_3445_;
goto v_reusejp_3452_;
}
else
{
lean_object* v_reuseFailAlloc_3454_; 
v_reuseFailAlloc_3454_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3454_, 0, v___x_3451_);
v___x_3453_ = v_reuseFailAlloc_3454_;
goto v_reusejp_3452_;
}
v_reusejp_3452_:
{
v___y_3426_ = v___x_3453_;
goto v___jp_3425_;
}
}
}
default: 
{
lean_object* v___x_3456_; 
v___x_3456_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3456_, 0, v_x_3411_);
lean_ctor_set(v___x_3456_, 1, v_x_3412_);
v___y_3426_ = v___x_3456_;
goto v___jp_3425_;
}
}
v___jp_3425_:
{
lean_object* v___x_3427_; lean_object* v___x_3429_; 
v___x_3427_ = lean_array_uset(v_xs_x27_3424_, v___x_3415_, v___y_3426_);
if (v_isShared_3421_ == 0)
{
lean_ctor_set(v___x_3420_, 0, v___x_3427_);
v___x_3429_ = v___x_3420_;
goto v_reusejp_3428_;
}
else
{
lean_object* v_reuseFailAlloc_3430_; 
v_reuseFailAlloc_3430_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3430_, 0, v___x_3427_);
v___x_3429_ = v_reuseFailAlloc_3430_;
goto v_reusejp_3428_;
}
v_reusejp_3428_:
{
return v___x_3429_;
}
}
}
}
}
else
{
lean_object* v_ks_3459_; lean_object* v_vs_3460_; lean_object* v___x_3462_; uint8_t v_isShared_3463_; uint8_t v_isSharedCheck_3478_; 
v_ks_3459_ = lean_ctor_get(v_x_3408_, 0);
v_vs_3460_ = lean_ctor_get(v_x_3408_, 1);
v_isSharedCheck_3478_ = !lean_is_exclusive(v_x_3408_);
if (v_isSharedCheck_3478_ == 0)
{
v___x_3462_ = v_x_3408_;
v_isShared_3463_ = v_isSharedCheck_3478_;
goto v_resetjp_3461_;
}
else
{
lean_inc(v_vs_3460_);
lean_inc(v_ks_3459_);
lean_dec(v_x_3408_);
v___x_3462_ = lean_box(0);
v_isShared_3463_ = v_isSharedCheck_3478_;
goto v_resetjp_3461_;
}
v_resetjp_3461_:
{
lean_object* v___x_3465_; 
if (v_isShared_3463_ == 0)
{
v___x_3465_ = v___x_3462_;
goto v_reusejp_3464_;
}
else
{
lean_object* v_reuseFailAlloc_3477_; 
v_reuseFailAlloc_3477_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3477_, 0, v_ks_3459_);
lean_ctor_set(v_reuseFailAlloc_3477_, 1, v_vs_3460_);
v___x_3465_ = v_reuseFailAlloc_3477_;
goto v_reusejp_3464_;
}
v_reusejp_3464_:
{
lean_object* v_newNode_3466_; size_t v___x_3467_; uint8_t v___x_3468_; 
v_newNode_3466_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1_spec__3___redArg(v___x_3465_, v_x_3411_, v_x_3412_);
v___x_3467_ = ((size_t)7ULL);
v___x_3468_ = lean_usize_dec_le(v___x_3467_, v_x_3410_);
if (v___x_3468_ == 0)
{
lean_object* v___x_3469_; lean_object* v___x_3470_; uint8_t v___x_3471_; 
v___x_3469_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_3466_);
v___x_3470_ = lean_unsigned_to_nat(4u);
v___x_3471_ = lean_nat_dec_lt(v___x_3469_, v___x_3470_);
lean_dec(v___x_3469_);
if (v___x_3471_ == 0)
{
lean_object* v_ks_3472_; lean_object* v_vs_3473_; lean_object* v___x_3474_; lean_object* v___x_3475_; lean_object* v___x_3476_; 
v_ks_3472_ = lean_ctor_get(v_newNode_3466_, 0);
lean_inc_ref(v_ks_3472_);
v_vs_3473_ = lean_ctor_get(v_newNode_3466_, 1);
lean_inc_ref(v_vs_3473_);
lean_dec_ref(v_newNode_3466_);
v___x_3474_ = lean_unsigned_to_nat(0u);
v___x_3475_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1___redArg___closed__0);
v___x_3476_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1_spec__4___redArg(v_x_3410_, v_ks_3472_, v_vs_3473_, v___x_3474_, v___x_3475_);
lean_dec_ref(v_vs_3473_);
lean_dec_ref(v_ks_3472_);
return v___x_3476_;
}
else
{
return v_newNode_3466_;
}
}
else
{
return v_newNode_3466_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1_spec__4___redArg___usize(size_t v_depth_3479_, lean_object* v_keys_3480_, lean_object* v_vals_3481_, size_t v_i_3482_, lean_object* v_entries_3483_){
_start:
{
size_t v___x_3484_; uint8_t v___x_3485_; 
v___x_3484_ = lean_array_size(v_keys_3480_);
v___x_3485_ = lean_usize_dec_lt(v_i_3482_, v___x_3484_);
if (v___x_3485_ == 0)
{
return v_entries_3483_;
}
else
{
lean_object* v_k_3486_; lean_object* v_v_3487_; uint64_t v___x_3488_; size_t v_h_3489_; size_t v___x_3490_; size_t v___x_3491_; size_t v___x_3492_; size_t v___x_3493_; size_t v_h_3494_; lean_object* v___x_3495_; size_t v___x_3496_; 
v_k_3486_ = lean_array_uget_borrowed(v_keys_3480_, v_i_3482_);
v_v_3487_ = lean_array_uget_borrowed(v_vals_3481_, v_i_3482_);
v___x_3488_ = l_Lean_instHashableMVarId_hash(v_k_3486_);
v_h_3489_ = lean_uint64_to_usize(v___x_3488_);
v___x_3490_ = ((size_t)5ULL);
v___x_3491_ = ((size_t)1ULL);
v___x_3492_ = lean_usize_sub(v_depth_3479_, v___x_3491_);
v___x_3493_ = lean_usize_mul(v___x_3490_, v___x_3492_);
v_h_3494_ = lean_usize_shift_right(v_h_3489_, v___x_3493_);
lean_inc(v_v_3487_);
lean_inc(v_k_3486_);
v___x_3495_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1___redArg(v_entries_3483_, v_h_3494_, v_depth_3479_, v_k_3486_, v_v_3487_);
v___x_3496_ = lean_usize_add(v_i_3482_, v___x_3491_);
v_i_3482_ = v___x_3496_;
v_entries_3483_ = v___x_3495_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1_spec__4___redArg___usize___boxed(lean_object* v_depth_3498_, lean_object* v_keys_3499_, lean_object* v_vals_3500_, lean_object* v_i_3501_, lean_object* v_entries_3502_){
_start:
{
size_t v_depth_boxed_3503_; size_t v_i_boxed_3504_; lean_object* v_res_3505_; 
v_depth_boxed_3503_ = lean_unbox_usize(v_depth_3498_);
lean_dec(v_depth_3498_);
v_i_boxed_3504_ = lean_unbox_usize(v_i_3501_);
lean_dec(v_i_3501_);
v_res_3505_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1_spec__4___redArg___usize(v_depth_boxed_3503_, v_keys_3499_, v_vals_3500_, v_i_boxed_3504_, v_entries_3502_);
lean_dec_ref(v_vals_3500_);
lean_dec_ref(v_keys_3499_);
return v_res_3505_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1_spec__4___redArg___boxed(lean_object* v_depth_3506_, lean_object* v_keys_3507_, lean_object* v_vals_3508_, lean_object* v_i_3509_, lean_object* v_entries_3510_){
_start:
{
size_t v_depth_boxed_3511_; lean_object* v_res_3512_; 
v_depth_boxed_3511_ = lean_unbox_usize(v_depth_3506_);
lean_dec(v_depth_3506_);
v_res_3512_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1_spec__4___redArg(v_depth_boxed_3511_, v_keys_3507_, v_vals_3508_, v_i_3509_, v_entries_3510_);
lean_dec_ref(v_vals_3508_);
lean_dec_ref(v_keys_3507_);
return v_res_3512_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_x_3513_, lean_object* v_x_3514_, lean_object* v_x_3515_, lean_object* v_x_3516_, lean_object* v_x_3517_){
_start:
{
size_t v_x_5123__boxed_3518_; size_t v_x_5124__boxed_3519_; lean_object* v_res_3520_; 
v_x_5123__boxed_3518_ = lean_unbox_usize(v_x_3514_);
lean_dec(v_x_3514_);
v_x_5124__boxed_3519_ = lean_unbox_usize(v_x_3515_);
lean_dec(v_x_3515_);
v_res_3520_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1___redArg(v_x_3513_, v_x_5123__boxed_3518_, v_x_5124__boxed_3519_, v_x_3516_, v_x_3517_);
return v_res_3520_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0___redArg(lean_object* v_x_3521_, lean_object* v_x_3522_, lean_object* v_x_3523_){
_start:
{
uint64_t v___x_3524_; size_t v___x_3525_; size_t v___x_3526_; lean_object* v___x_3527_; 
v___x_3524_ = l_Lean_instHashableMVarId_hash(v_x_3522_);
v___x_3525_ = lean_uint64_to_usize(v___x_3524_);
v___x_3526_ = ((size_t)1ULL);
v___x_3527_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1___redArg(v_x_3521_, v___x_3525_, v___x_3526_, v_x_3522_, v_x_3523_);
return v___x_3527_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0___redArg(lean_object* v_mvarId_3528_, lean_object* v_val_3529_, lean_object* v___y_3530_){
_start:
{
lean_object* v___x_3532_; lean_object* v_mctx_3533_; lean_object* v_cache_3534_; lean_object* v_zetaDeltaFVarIds_3535_; lean_object* v_postponed_3536_; lean_object* v_diag_3537_; lean_object* v___x_3539_; uint8_t v_isShared_3540_; uint8_t v_isSharedCheck_3566_; 
v___x_3532_ = lean_st_ref_take(v___y_3530_);
v_mctx_3533_ = lean_ctor_get(v___x_3532_, 0);
v_cache_3534_ = lean_ctor_get(v___x_3532_, 1);
v_zetaDeltaFVarIds_3535_ = lean_ctor_get(v___x_3532_, 2);
v_postponed_3536_ = lean_ctor_get(v___x_3532_, 3);
v_diag_3537_ = lean_ctor_get(v___x_3532_, 4);
v_isSharedCheck_3566_ = !lean_is_exclusive(v___x_3532_);
if (v_isSharedCheck_3566_ == 0)
{
v___x_3539_ = v___x_3532_;
v_isShared_3540_ = v_isSharedCheck_3566_;
goto v_resetjp_3538_;
}
else
{
lean_inc(v_diag_3537_);
lean_inc(v_postponed_3536_);
lean_inc(v_zetaDeltaFVarIds_3535_);
lean_inc(v_cache_3534_);
lean_inc(v_mctx_3533_);
lean_dec(v___x_3532_);
v___x_3539_ = lean_box(0);
v_isShared_3540_ = v_isSharedCheck_3566_;
goto v_resetjp_3538_;
}
v_resetjp_3538_:
{
lean_object* v_depth_3541_; lean_object* v_levelAssignDepth_3542_; lean_object* v_lmvarCounter_3543_; lean_object* v_mvarCounter_3544_; lean_object* v_lDecls_3545_; lean_object* v_decls_3546_; lean_object* v_userNames_3547_; lean_object* v_lAssignment_3548_; lean_object* v_eAssignment_3549_; lean_object* v_dAssignment_3550_; lean_object* v_instanceTypedMVars_3551_; lean_object* v___x_3553_; uint8_t v_isShared_3554_; uint8_t v_isSharedCheck_3565_; 
v_depth_3541_ = lean_ctor_get(v_mctx_3533_, 0);
v_levelAssignDepth_3542_ = lean_ctor_get(v_mctx_3533_, 1);
v_lmvarCounter_3543_ = lean_ctor_get(v_mctx_3533_, 2);
v_mvarCounter_3544_ = lean_ctor_get(v_mctx_3533_, 3);
v_lDecls_3545_ = lean_ctor_get(v_mctx_3533_, 4);
v_decls_3546_ = lean_ctor_get(v_mctx_3533_, 5);
v_userNames_3547_ = lean_ctor_get(v_mctx_3533_, 6);
v_lAssignment_3548_ = lean_ctor_get(v_mctx_3533_, 7);
v_eAssignment_3549_ = lean_ctor_get(v_mctx_3533_, 8);
v_dAssignment_3550_ = lean_ctor_get(v_mctx_3533_, 9);
v_instanceTypedMVars_3551_ = lean_ctor_get(v_mctx_3533_, 10);
v_isSharedCheck_3565_ = !lean_is_exclusive(v_mctx_3533_);
if (v_isSharedCheck_3565_ == 0)
{
v___x_3553_ = v_mctx_3533_;
v_isShared_3554_ = v_isSharedCheck_3565_;
goto v_resetjp_3552_;
}
else
{
lean_inc(v_instanceTypedMVars_3551_);
lean_inc(v_dAssignment_3550_);
lean_inc(v_eAssignment_3549_);
lean_inc(v_lAssignment_3548_);
lean_inc(v_userNames_3547_);
lean_inc(v_decls_3546_);
lean_inc(v_lDecls_3545_);
lean_inc(v_mvarCounter_3544_);
lean_inc(v_lmvarCounter_3543_);
lean_inc(v_levelAssignDepth_3542_);
lean_inc(v_depth_3541_);
lean_dec(v_mctx_3533_);
v___x_3553_ = lean_box(0);
v_isShared_3554_ = v_isSharedCheck_3565_;
goto v_resetjp_3552_;
}
v_resetjp_3552_:
{
lean_object* v___x_3555_; lean_object* v___x_3556_; lean_object* v___x_3558_; 
v___x_3555_ = lean_box(0);
v___x_3556_ = l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0___redArg(v_eAssignment_3549_, v_mvarId_3528_, v_val_3529_);
if (v_isShared_3554_ == 0)
{
lean_ctor_set(v___x_3553_, 8, v___x_3556_);
v___x_3558_ = v___x_3553_;
goto v_reusejp_3557_;
}
else
{
lean_object* v_reuseFailAlloc_3564_; 
v_reuseFailAlloc_3564_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v_reuseFailAlloc_3564_, 0, v_depth_3541_);
lean_ctor_set(v_reuseFailAlloc_3564_, 1, v_levelAssignDepth_3542_);
lean_ctor_set(v_reuseFailAlloc_3564_, 2, v_lmvarCounter_3543_);
lean_ctor_set(v_reuseFailAlloc_3564_, 3, v_mvarCounter_3544_);
lean_ctor_set(v_reuseFailAlloc_3564_, 4, v_lDecls_3545_);
lean_ctor_set(v_reuseFailAlloc_3564_, 5, v_decls_3546_);
lean_ctor_set(v_reuseFailAlloc_3564_, 6, v_userNames_3547_);
lean_ctor_set(v_reuseFailAlloc_3564_, 7, v_lAssignment_3548_);
lean_ctor_set(v_reuseFailAlloc_3564_, 8, v___x_3556_);
lean_ctor_set(v_reuseFailAlloc_3564_, 9, v_dAssignment_3550_);
lean_ctor_set(v_reuseFailAlloc_3564_, 10, v_instanceTypedMVars_3551_);
v___x_3558_ = v_reuseFailAlloc_3564_;
goto v_reusejp_3557_;
}
v_reusejp_3557_:
{
lean_object* v___x_3560_; 
if (v_isShared_3540_ == 0)
{
lean_ctor_set(v___x_3539_, 0, v___x_3558_);
v___x_3560_ = v___x_3539_;
goto v_reusejp_3559_;
}
else
{
lean_object* v_reuseFailAlloc_3563_; 
v_reuseFailAlloc_3563_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3563_, 0, v___x_3558_);
lean_ctor_set(v_reuseFailAlloc_3563_, 1, v_cache_3534_);
lean_ctor_set(v_reuseFailAlloc_3563_, 2, v_zetaDeltaFVarIds_3535_);
lean_ctor_set(v_reuseFailAlloc_3563_, 3, v_postponed_3536_);
lean_ctor_set(v_reuseFailAlloc_3563_, 4, v_diag_3537_);
v___x_3560_ = v_reuseFailAlloc_3563_;
goto v_reusejp_3559_;
}
v_reusejp_3559_:
{
lean_object* v___x_3561_; lean_object* v___x_3562_; 
v___x_3561_ = lean_st_ref_put(v___y_3530_, v___x_3560_);
v___x_3562_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3562_, 0, v___x_3555_);
return v___x_3562_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0___redArg___boxed(lean_object* v_mvarId_3567_, lean_object* v_val_3568_, lean_object* v___y_3569_, lean_object* v___y_3570_){
_start:
{
lean_object* v_res_3571_; 
v_res_3571_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0___redArg(v_mvarId_3567_, v_val_3568_, v___y_3569_);
lean_dec(v___y_3569_);
return v_res_3571_;
}
}
static lean_object* _init_l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___lam__1___closed__1(void){
_start:
{
lean_object* v___x_3573_; lean_object* v___x_3574_; 
v___x_3573_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___lam__1___closed__0));
v___x_3574_ = l_Lean_stringToMessageData(v___x_3573_);
return v___x_3574_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___lam__1(lean_object* v___f_3575_, lean_object* v_a_3576_, lean_object* v_x_3577_, lean_object* v___y_3578_, lean_object* v___y_3579_, lean_object* v___y_3580_, lean_object* v___y_3581_){
_start:
{
lean_object* v___x_3583_; lean_object* v___x_3584_; 
v___x_3583_ = lean_obj_once(&l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___lam__1___closed__1, &l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___lam__1___closed__1_once, _init_l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___lam__1___closed__1);
v___x_3584_ = l_Lean_throwError___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_spec__1___redArg(v___x_3583_, v___y_3578_, v___y_3579_, v___y_3580_, v___y_3581_);
if (lean_obj_tag(v___x_3584_) == 0)
{
lean_object* v_a_3585_; lean_object* v___x_3586_; 
v_a_3585_ = lean_ctor_get(v___x_3584_, 0);
lean_inc(v_a_3585_);
lean_dec_ref_known(v___x_3584_, 1);
lean_inc(v___y_3581_);
lean_inc_ref(v___y_3580_);
lean_inc(v___y_3579_);
lean_inc_ref(v___y_3578_);
v___x_3586_ = lean_apply_7(v___f_3575_, v_a_3585_, v_a_3576_, v___y_3578_, v___y_3579_, v___y_3580_, v___y_3581_, lean_box(0));
return v___x_3586_;
}
else
{
lean_object* v_a_3587_; lean_object* v___x_3589_; uint8_t v_isShared_3590_; uint8_t v_isSharedCheck_3594_; 
lean_dec(v_a_3576_);
lean_dec_ref(v___f_3575_);
v_a_3587_ = lean_ctor_get(v___x_3584_, 0);
v_isSharedCheck_3594_ = !lean_is_exclusive(v___x_3584_);
if (v_isSharedCheck_3594_ == 0)
{
v___x_3589_ = v___x_3584_;
v_isShared_3590_ = v_isSharedCheck_3594_;
goto v_resetjp_3588_;
}
else
{
lean_inc(v_a_3587_);
lean_dec(v___x_3584_);
v___x_3589_ = lean_box(0);
v_isShared_3590_ = v_isSharedCheck_3594_;
goto v_resetjp_3588_;
}
v_resetjp_3588_:
{
lean_object* v___x_3592_; 
if (v_isShared_3590_ == 0)
{
v___x_3592_ = v___x_3589_;
goto v_reusejp_3591_;
}
else
{
lean_object* v_reuseFailAlloc_3593_; 
v_reuseFailAlloc_3593_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3593_, 0, v_a_3587_);
v___x_3592_ = v_reuseFailAlloc_3593_;
goto v_reusejp_3591_;
}
v_reusejp_3591_:
{
return v___x_3592_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___lam__1___boxed(lean_object* v___f_3595_, lean_object* v_a_3596_, lean_object* v_x_3597_, lean_object* v___y_3598_, lean_object* v___y_3599_, lean_object* v___y_3600_, lean_object* v___y_3601_, lean_object* v___y_3602_){
_start:
{
lean_object* v_res_3603_; 
v_res_3603_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___lam__1(v___f_3595_, v_a_3596_, v_x_3597_, v___y_3598_, v___y_3599_, v___y_3600_, v___y_3601_);
lean_dec(v___y_3601_);
lean_dec_ref(v___y_3600_);
lean_dec(v___y_3599_);
lean_dec_ref(v___y_3598_);
lean_dec(v_x_3597_);
return v_res_3603_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___lam__2(lean_object* v___f_3604_, lean_object* v_a_3605_, lean_object* v_x_3606_, lean_object* v___y_3607_, lean_object* v___y_3608_, lean_object* v___y_3609_, lean_object* v___y_3610_){
_start:
{
lean_object* v___x_3612_; lean_object* v___x_3613_; 
v___x_3612_ = lean_box(0);
lean_inc(v___y_3610_);
lean_inc_ref(v___y_3609_);
lean_inc(v___y_3608_);
lean_inc_ref(v___y_3607_);
v___x_3613_ = lean_apply_7(v___f_3604_, v___x_3612_, v_a_3605_, v___y_3607_, v___y_3608_, v___y_3609_, v___y_3610_, lean_box(0));
return v___x_3613_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___lam__2___boxed(lean_object* v___f_3614_, lean_object* v_a_3615_, lean_object* v_x_3616_, lean_object* v___y_3617_, lean_object* v___y_3618_, lean_object* v___y_3619_, lean_object* v___y_3620_, lean_object* v___y_3621_){
_start:
{
lean_object* v_res_3622_; 
v_res_3622_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___lam__2(v___f_3614_, v_a_3615_, v_x_3616_, v___y_3617_, v___y_3618_, v___y_3619_, v___y_3620_);
lean_dec(v___y_3620_);
lean_dec_ref(v___y_3619_);
lean_dec(v___y_3618_);
lean_dec_ref(v___y_3617_);
return v_res_3622_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___lam__0(uint8_t v___x_3623_, lean_object* v_____r_3624_, lean_object* v_mvarId_u2082_3625_, lean_object* v___y_3626_, lean_object* v___y_3627_, lean_object* v___y_3628_, lean_object* v___y_3629_){
_start:
{
lean_object* v___x_3631_; 
v___x_3631_ = l_Lean_Meta_introSubstEq(v_mvarId_u2082_3625_, v___x_3623_, v___y_3626_, v___y_3627_, v___y_3628_, v___y_3629_);
if (lean_obj_tag(v___x_3631_) == 0)
{
lean_object* v_a_3632_; lean_object* v___x_3634_; uint8_t v_isShared_3635_; uint8_t v_isSharedCheck_3641_; 
v_a_3632_ = lean_ctor_get(v___x_3631_, 0);
v_isSharedCheck_3641_ = !lean_is_exclusive(v___x_3631_);
if (v_isSharedCheck_3641_ == 0)
{
v___x_3634_ = v___x_3631_;
v_isShared_3635_ = v_isSharedCheck_3641_;
goto v_resetjp_3633_;
}
else
{
lean_inc(v_a_3632_);
lean_dec(v___x_3631_);
v___x_3634_ = lean_box(0);
v_isShared_3635_ = v_isSharedCheck_3641_;
goto v_resetjp_3633_;
}
v_resetjp_3633_:
{
lean_object* v_snd_3636_; lean_object* v___x_3637_; lean_object* v___x_3639_; 
v_snd_3636_ = lean_ctor_get(v_a_3632_, 1);
lean_inc(v_snd_3636_);
lean_dec(v_a_3632_);
v___x_3637_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3637_, 0, v_snd_3636_);
if (v_isShared_3635_ == 0)
{
lean_ctor_set(v___x_3634_, 0, v___x_3637_);
v___x_3639_ = v___x_3634_;
goto v_reusejp_3638_;
}
else
{
lean_object* v_reuseFailAlloc_3640_; 
v_reuseFailAlloc_3640_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3640_, 0, v___x_3637_);
v___x_3639_ = v_reuseFailAlloc_3640_;
goto v_reusejp_3638_;
}
v_reusejp_3638_:
{
return v___x_3639_;
}
}
}
else
{
lean_object* v_a_3642_; lean_object* v___x_3644_; uint8_t v_isShared_3645_; uint8_t v_isSharedCheck_3649_; 
v_a_3642_ = lean_ctor_get(v___x_3631_, 0);
v_isSharedCheck_3649_ = !lean_is_exclusive(v___x_3631_);
if (v_isSharedCheck_3649_ == 0)
{
v___x_3644_ = v___x_3631_;
v_isShared_3645_ = v_isSharedCheck_3649_;
goto v_resetjp_3643_;
}
else
{
lean_inc(v_a_3642_);
lean_dec(v___x_3631_);
v___x_3644_ = lean_box(0);
v_isShared_3645_ = v_isSharedCheck_3649_;
goto v_resetjp_3643_;
}
v_resetjp_3643_:
{
lean_object* v___x_3647_; 
if (v_isShared_3645_ == 0)
{
v___x_3647_ = v___x_3644_;
goto v_reusejp_3646_;
}
else
{
lean_object* v_reuseFailAlloc_3648_; 
v_reuseFailAlloc_3648_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3648_, 0, v_a_3642_);
v___x_3647_ = v_reuseFailAlloc_3648_;
goto v_reusejp_3646_;
}
v_reusejp_3646_:
{
return v___x_3647_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___lam__0___boxed(lean_object* v___x_3650_, lean_object* v_____r_3651_, lean_object* v_mvarId_u2082_3652_, lean_object* v___y_3653_, lean_object* v___y_3654_, lean_object* v___y_3655_, lean_object* v___y_3656_, lean_object* v___y_3657_){
_start:
{
uint8_t v___x_5424__boxed_3658_; lean_object* v_res_3659_; 
v___x_5424__boxed_3658_ = lean_unbox(v___x_3650_);
v_res_3659_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___lam__0(v___x_5424__boxed_3658_, v_____r_3651_, v_mvarId_u2082_3652_, v___y_3653_, v___y_3654_, v___y_3655_, v___y_3656_);
lean_dec(v___y_3656_);
lean_dec_ref(v___y_3655_);
lean_dec(v___y_3654_);
lean_dec_ref(v___y_3653_);
return v_res_3659_;
}
}
static lean_object* _init_l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___closed__4(void){
_start:
{
lean_object* v___x_3668_; lean_object* v___x_3669_; lean_object* v___x_3670_; 
v___x_3668_ = lean_box(0);
v___x_3669_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___closed__3));
v___x_3670_ = l_Lean_mkConst(v___x_3669_, v___x_3668_);
return v___x_3670_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg(lean_object* v_a_3671_, lean_object* v___y_3672_, lean_object* v___y_3673_, lean_object* v___y_3674_, lean_object* v___y_3675_){
_start:
{
lean_object* v___y_3678_; uint8_t v___x_3698_; lean_object* v___f_3699_; uint8_t v___x_3700_; lean_object* v___x_3701_; 
v___x_3698_ = 0;
v___f_3699_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___closed__0));
v___x_3700_ = 1;
lean_inc(v_a_3671_);
v___x_3701_ = l_Lean_MVarId_getType(v_a_3671_, v___y_3672_, v___y_3673_, v___y_3674_, v___y_3675_);
if (lean_obj_tag(v___x_3701_) == 0)
{
lean_object* v_a_3702_; lean_object* v___x_3704_; uint8_t v_isShared_3705_; uint8_t v_isSharedCheck_3759_; 
v_a_3702_ = lean_ctor_get(v___x_3701_, 0);
v_isSharedCheck_3759_ = !lean_is_exclusive(v___x_3701_);
if (v_isSharedCheck_3759_ == 0)
{
v___x_3704_ = v___x_3701_;
v_isShared_3705_ = v_isSharedCheck_3759_;
goto v_resetjp_3703_;
}
else
{
lean_inc(v_a_3702_);
lean_dec(v___x_3701_);
v___x_3704_ = lean_box(0);
v_isShared_3705_ = v_isSharedCheck_3759_;
goto v_resetjp_3703_;
}
v_resetjp_3703_:
{
if (lean_obj_tag(v_a_3702_) == 7)
{
lean_object* v_binderType_3706_; lean_object* v_body_3707_; uint8_t v___x_3708_; 
v_binderType_3706_ = lean_ctor_get(v_a_3702_, 1);
lean_inc_ref(v_binderType_3706_);
v_body_3707_ = lean_ctor_get(v_a_3702_, 2);
lean_inc_ref(v_body_3707_);
lean_dec_ref_known(v_a_3702_, 3);
v___x_3708_ = l_Lean_Expr_hasLooseBVars(v_body_3707_);
if (v___x_3708_ == 0)
{
lean_object* v___x_3709_; 
lean_del_object(v___x_3704_);
v___x_3709_ = l_Lean_Meta_instantiateMVarsIfMVarApp___redArg(v_binderType_3706_, v___y_3673_);
if (lean_obj_tag(v___x_3709_) == 0)
{
lean_object* v_a_3710_; lean_object* v___x_3711_; uint8_t v___x_3712_; 
v_a_3710_ = lean_ctor_get(v___x_3709_, 0);
lean_inc(v_a_3710_);
lean_dec_ref_known(v___x_3709_, 1);
v___x_3711_ = l_Lean_Expr_cleanupAnnotations(v_a_3710_);
lean_dec(v_a_3710_);
v___x_3712_ = l_Lean_Expr_isApp(v___x_3711_);
if (v___x_3712_ == 0)
{
lean_object* v___x_3713_; lean_object* v___x_3714_; 
lean_dec_ref(v___x_3711_);
lean_dec_ref(v_body_3707_);
v___x_3713_ = lean_box(0);
v___x_3714_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___lam__2(v___f_3699_, v_a_3671_, v___x_3713_, v___y_3672_, v___y_3673_, v___y_3674_, v___y_3675_);
v___y_3678_ = v___x_3714_;
goto v___jp_3677_;
}
else
{
lean_object* v___x_3715_; uint8_t v___x_3716_; 
v___x_3715_ = l_Lean_Expr_appFnCleanup___redArg(v___x_3711_);
v___x_3716_ = l_Lean_Expr_isApp(v___x_3715_);
if (v___x_3716_ == 0)
{
lean_object* v___x_3717_; lean_object* v___x_3718_; 
lean_dec_ref(v___x_3715_);
lean_dec_ref(v___x_3711_);
lean_dec_ref(v_body_3707_);
v___x_3717_ = lean_box(0);
v___x_3718_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___lam__2(v___f_3699_, v_a_3671_, v___x_3717_, v___y_3672_, v___y_3673_, v___y_3674_, v___y_3675_);
v___y_3678_ = v___x_3718_;
goto v___jp_3677_;
}
else
{
lean_object* v___x_3719_; lean_object* v___x_3720_; uint8_t v___x_3721_; 
v___x_3719_ = l_Lean_Expr_appFnCleanup___redArg(v___x_3715_);
v___x_3720_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkAnd_x3f_spec__0___flat___redArg___usize___closed__1));
v___x_3721_ = l_Lean_Expr_isConstOf(v___x_3719_, v___x_3720_);
lean_dec_ref(v___x_3719_);
if (v___x_3721_ == 0)
{
lean_object* v___x_3722_; lean_object* v___x_3723_; 
lean_dec_ref(v___x_3715_);
lean_dec_ref(v___x_3711_);
lean_dec_ref(v_body_3707_);
v___x_3722_ = lean_box(0);
v___x_3723_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___lam__2(v___f_3699_, v_a_3671_, v___x_3722_, v___y_3672_, v___y_3673_, v___y_3674_, v___y_3675_);
v___y_3678_ = v___x_3723_;
goto v___jp_3677_;
}
else
{
lean_object* v_arg_3724_; lean_object* v_arg_3725_; lean_object* v___x_3726_; lean_object* v___x_3727_; lean_object* v___x_3728_; lean_object* v___x_3729_; 
v_arg_3724_ = lean_ctor_get(v___x_3711_, 1);
lean_inc_ref(v_arg_3724_);
lean_dec_ref(v___x_3711_);
v_arg_3725_ = lean_ctor_get(v___x_3715_, 1);
lean_inc_ref(v_arg_3725_);
lean_dec_ref(v___x_3715_);
v___x_3726_ = lean_obj_once(&l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___closed__4, &l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___closed__4_once, _init_l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___closed__4);
v___x_3727_ = l_Lean_mkApp3(v___x_3726_, v_arg_3725_, v_arg_3724_, v_body_3707_);
v___x_3728_ = lean_unsigned_to_nat(1u);
lean_inc(v_a_3671_);
v___x_3729_ = l_Lean_MVarId_applyN(v_a_3671_, v___x_3727_, v___x_3728_, v___x_3700_, v___y_3672_, v___y_3673_, v___y_3674_, v___y_3675_);
if (lean_obj_tag(v___x_3729_) == 0)
{
lean_object* v_a_3730_; 
v_a_3730_ = lean_ctor_get(v___x_3729_, 0);
lean_inc(v_a_3730_);
lean_dec_ref_known(v___x_3729_, 1);
if (lean_obj_tag(v_a_3730_) == 1)
{
lean_object* v_tail_3731_; 
v_tail_3731_ = lean_ctor_get(v_a_3730_, 1);
if (lean_obj_tag(v_tail_3731_) == 0)
{
lean_object* v_head_3732_; lean_object* v___x_3733_; lean_object* v___x_3734_; 
lean_dec(v_a_3671_);
v_head_3732_ = lean_ctor_get(v_a_3730_, 0);
lean_inc(v_head_3732_);
lean_dec_ref_known(v_a_3730_, 2);
v___x_3733_ = lean_box(0);
v___x_3734_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___lam__0(v___x_3698_, v___x_3733_, v_head_3732_, v___y_3672_, v___y_3673_, v___y_3674_, v___y_3675_);
v___y_3678_ = v___x_3734_;
goto v___jp_3677_;
}
else
{
lean_object* v___x_3735_; 
v___x_3735_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___lam__1(v___f_3699_, v_a_3671_, v_a_3730_, v___y_3672_, v___y_3673_, v___y_3674_, v___y_3675_);
lean_dec_ref_known(v_a_3730_, 2);
v___y_3678_ = v___x_3735_;
goto v___jp_3677_;
}
}
else
{
lean_object* v___x_3736_; 
v___x_3736_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___lam__1(v___f_3699_, v_a_3671_, v_a_3730_, v___y_3672_, v___y_3673_, v___y_3674_, v___y_3675_);
lean_dec(v_a_3730_);
v___y_3678_ = v___x_3736_;
goto v___jp_3677_;
}
}
else
{
lean_object* v_a_3737_; lean_object* v___x_3739_; uint8_t v_isShared_3740_; uint8_t v_isSharedCheck_3744_; 
lean_dec(v_a_3671_);
v_a_3737_ = lean_ctor_get(v___x_3729_, 0);
v_isSharedCheck_3744_ = !lean_is_exclusive(v___x_3729_);
if (v_isSharedCheck_3744_ == 0)
{
v___x_3739_ = v___x_3729_;
v_isShared_3740_ = v_isSharedCheck_3744_;
goto v_resetjp_3738_;
}
else
{
lean_inc(v_a_3737_);
lean_dec(v___x_3729_);
v___x_3739_ = lean_box(0);
v_isShared_3740_ = v_isSharedCheck_3744_;
goto v_resetjp_3738_;
}
v_resetjp_3738_:
{
lean_object* v___x_3742_; 
if (v_isShared_3740_ == 0)
{
v___x_3742_ = v___x_3739_;
goto v_reusejp_3741_;
}
else
{
lean_object* v_reuseFailAlloc_3743_; 
v_reuseFailAlloc_3743_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3743_, 0, v_a_3737_);
v___x_3742_ = v_reuseFailAlloc_3743_;
goto v_reusejp_3741_;
}
v_reusejp_3741_:
{
return v___x_3742_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_3745_; lean_object* v___x_3747_; uint8_t v_isShared_3748_; uint8_t v_isSharedCheck_3752_; 
lean_dec_ref(v_body_3707_);
lean_dec(v_a_3671_);
v_a_3745_ = lean_ctor_get(v___x_3709_, 0);
v_isSharedCheck_3752_ = !lean_is_exclusive(v___x_3709_);
if (v_isSharedCheck_3752_ == 0)
{
v___x_3747_ = v___x_3709_;
v_isShared_3748_ = v_isSharedCheck_3752_;
goto v_resetjp_3746_;
}
else
{
lean_inc(v_a_3745_);
lean_dec(v___x_3709_);
v___x_3747_ = lean_box(0);
v_isShared_3748_ = v_isSharedCheck_3752_;
goto v_resetjp_3746_;
}
v_resetjp_3746_:
{
lean_object* v___x_3750_; 
if (v_isShared_3748_ == 0)
{
v___x_3750_ = v___x_3747_;
goto v_reusejp_3749_;
}
else
{
lean_object* v_reuseFailAlloc_3751_; 
v_reuseFailAlloc_3751_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3751_, 0, v_a_3745_);
v___x_3750_ = v_reuseFailAlloc_3751_;
goto v_reusejp_3749_;
}
v_reusejp_3749_:
{
return v___x_3750_;
}
}
}
}
else
{
lean_object* v___x_3754_; 
lean_dec_ref(v_body_3707_);
lean_dec_ref(v_binderType_3706_);
if (v_isShared_3705_ == 0)
{
lean_ctor_set(v___x_3704_, 0, v_a_3671_);
v___x_3754_ = v___x_3704_;
goto v_reusejp_3753_;
}
else
{
lean_object* v_reuseFailAlloc_3755_; 
v_reuseFailAlloc_3755_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3755_, 0, v_a_3671_);
v___x_3754_ = v_reuseFailAlloc_3755_;
goto v_reusejp_3753_;
}
v_reusejp_3753_:
{
return v___x_3754_;
}
}
}
else
{
lean_object* v___x_3757_; 
lean_dec(v_a_3702_);
if (v_isShared_3705_ == 0)
{
lean_ctor_set(v___x_3704_, 0, v_a_3671_);
v___x_3757_ = v___x_3704_;
goto v_reusejp_3756_;
}
else
{
lean_object* v_reuseFailAlloc_3758_; 
v_reuseFailAlloc_3758_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3758_, 0, v_a_3671_);
v___x_3757_ = v_reuseFailAlloc_3758_;
goto v_reusejp_3756_;
}
v_reusejp_3756_:
{
return v___x_3757_;
}
}
}
}
else
{
lean_object* v_a_3760_; lean_object* v___x_3762_; uint8_t v_isShared_3763_; uint8_t v_isSharedCheck_3767_; 
lean_dec(v_a_3671_);
v_a_3760_ = lean_ctor_get(v___x_3701_, 0);
v_isSharedCheck_3767_ = !lean_is_exclusive(v___x_3701_);
if (v_isSharedCheck_3767_ == 0)
{
v___x_3762_ = v___x_3701_;
v_isShared_3763_ = v_isSharedCheck_3767_;
goto v_resetjp_3761_;
}
else
{
lean_inc(v_a_3760_);
lean_dec(v___x_3701_);
v___x_3762_ = lean_box(0);
v_isShared_3763_ = v_isSharedCheck_3767_;
goto v_resetjp_3761_;
}
v_resetjp_3761_:
{
lean_object* v___x_3765_; 
if (v_isShared_3763_ == 0)
{
v___x_3765_ = v___x_3762_;
goto v_reusejp_3764_;
}
else
{
lean_object* v_reuseFailAlloc_3766_; 
v_reuseFailAlloc_3766_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3766_, 0, v_a_3760_);
v___x_3765_ = v_reuseFailAlloc_3766_;
goto v_reusejp_3764_;
}
v_reusejp_3764_:
{
return v___x_3765_;
}
}
}
v___jp_3677_:
{
if (lean_obj_tag(v___y_3678_) == 0)
{
lean_object* v_a_3679_; lean_object* v___x_3681_; uint8_t v_isShared_3682_; uint8_t v_isSharedCheck_3689_; 
v_a_3679_ = lean_ctor_get(v___y_3678_, 0);
v_isSharedCheck_3689_ = !lean_is_exclusive(v___y_3678_);
if (v_isSharedCheck_3689_ == 0)
{
v___x_3681_ = v___y_3678_;
v_isShared_3682_ = v_isSharedCheck_3689_;
goto v_resetjp_3680_;
}
else
{
lean_inc(v_a_3679_);
lean_dec(v___y_3678_);
v___x_3681_ = lean_box(0);
v_isShared_3682_ = v_isSharedCheck_3689_;
goto v_resetjp_3680_;
}
v_resetjp_3680_:
{
if (lean_obj_tag(v_a_3679_) == 0)
{
lean_object* v_a_3683_; lean_object* v___x_3685_; 
v_a_3683_ = lean_ctor_get(v_a_3679_, 0);
lean_inc(v_a_3683_);
lean_dec_ref_known(v_a_3679_, 1);
if (v_isShared_3682_ == 0)
{
lean_ctor_set(v___x_3681_, 0, v_a_3683_);
v___x_3685_ = v___x_3681_;
goto v_reusejp_3684_;
}
else
{
lean_object* v_reuseFailAlloc_3686_; 
v_reuseFailAlloc_3686_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3686_, 0, v_a_3683_);
v___x_3685_ = v_reuseFailAlloc_3686_;
goto v_reusejp_3684_;
}
v_reusejp_3684_:
{
return v___x_3685_;
}
}
else
{
lean_object* v_a_3687_; 
lean_del_object(v___x_3681_);
v_a_3687_ = lean_ctor_get(v_a_3679_, 0);
lean_inc(v_a_3687_);
lean_dec_ref_known(v_a_3679_, 1);
v_a_3671_ = v_a_3687_;
goto _start;
}
}
}
else
{
lean_object* v_a_3690_; lean_object* v___x_3692_; uint8_t v_isShared_3693_; uint8_t v_isSharedCheck_3697_; 
v_a_3690_ = lean_ctor_get(v___y_3678_, 0);
v_isSharedCheck_3697_ = !lean_is_exclusive(v___y_3678_);
if (v_isSharedCheck_3697_ == 0)
{
v___x_3692_ = v___y_3678_;
v_isShared_3693_ = v_isSharedCheck_3697_;
goto v_resetjp_3691_;
}
else
{
lean_inc(v_a_3690_);
lean_dec(v___y_3678_);
v___x_3692_ = lean_box(0);
v_isShared_3693_ = v_isSharedCheck_3697_;
goto v_resetjp_3691_;
}
v_resetjp_3691_:
{
lean_object* v___x_3695_; 
if (v_isShared_3693_ == 0)
{
v___x_3695_ = v___x_3692_;
goto v_reusejp_3694_;
}
else
{
lean_object* v_reuseFailAlloc_3696_; 
v_reuseFailAlloc_3696_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3696_, 0, v_a_3690_);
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
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg___boxed(lean_object* v_a_3768_, lean_object* v___y_3769_, lean_object* v___y_3770_, lean_object* v___y_3771_, lean_object* v___y_3772_, lean_object* v___y_3773_){
_start:
{
lean_object* v_res_3774_; 
v_res_3774_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg(v_a_3768_, v___y_3769_, v___y_3770_, v___y_3771_, v___y_3772_);
lean_dec(v___y_3772_);
lean_dec_ref(v___y_3771_);
lean_dec(v___y_3770_);
lean_dec_ref(v___y_3769_);
return v_res_3774_;
}
}
static lean_object* _init_l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue___lam__0___closed__1(void){
_start:
{
lean_object* v___x_3776_; lean_object* v___x_3777_; 
v___x_3776_ = ((lean_object*)(l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue___lam__0___closed__0));
v___x_3777_ = l_Lean_stringToMessageData(v___x_3776_);
return v___x_3777_;
}
}
static lean_object* _init_l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue___lam__0___closed__5(void){
_start:
{
lean_object* v___x_3783_; lean_object* v___x_3784_; lean_object* v___x_3785_; 
v___x_3783_ = lean_box(0);
v___x_3784_ = ((lean_object*)(l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue___lam__0___closed__4));
v___x_3785_ = l_Lean_mkConst(v___x_3784_, v___x_3783_);
return v___x_3785_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue___lam__0(lean_object* v_ctorVal_3790_, lean_object* v_xs_3791_, lean_object* v_type_3792_, lean_object* v___y_3793_, lean_object* v___y_3794_, lean_object* v___y_3795_, lean_object* v___y_3796_){
_start:
{
lean_object* v___x_3807_; lean_object* v___x_3808_; 
v___x_3807_ = lean_box(0);
v___x_3808_ = l_Lean_Meta_mkFreshExprSyntheticOpaqueMVar(v_type_3792_, v___x_3807_, v___y_3793_, v___y_3794_, v___y_3795_, v___y_3796_);
if (lean_obj_tag(v___x_3808_) == 0)
{
lean_object* v_a_3809_; lean_object* v___x_3810_; lean_object* v___x_3811_; lean_object* v___x_3812_; uint8_t v___x_3813_; uint8_t v___x_3814_; lean_object* v___x_3818_; lean_object* v___x_3819_; lean_object* v___x_3820_; 
v_a_3809_ = lean_ctor_get(v___x_3808_, 0);
lean_inc(v_a_3809_);
lean_dec_ref_known(v___x_3808_, 1);
v___x_3810_ = l_Lean_Expr_mvarId_x21(v_a_3809_);
v___x_3811_ = lean_box(0);
v___x_3812_ = lean_obj_once(&l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue___lam__0___closed__5, &l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue___lam__0___closed__5_once, _init_l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue___lam__0___closed__5);
v___x_3813_ = 1;
v___x_3814_ = 0;
v___x_3818_ = ((lean_object*)(l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue___lam__0___closed__6));
v___x_3819_ = lean_box(0);
v___x_3820_ = l_Lean_MVarId_apply(v___x_3810_, v___x_3812_, v___x_3818_, v___x_3819_, v___y_3793_, v___y_3794_, v___y_3795_, v___y_3796_);
if (lean_obj_tag(v___x_3820_) == 0)
{
lean_object* v_a_3821_; 
v_a_3821_ = lean_ctor_get(v___x_3820_, 0);
lean_inc(v_a_3821_);
lean_dec_ref_known(v___x_3820_, 1);
if (lean_obj_tag(v_a_3821_) == 1)
{
lean_object* v_tail_3822_; 
v_tail_3822_ = lean_ctor_get(v_a_3821_, 1);
lean_inc(v_tail_3822_);
if (lean_obj_tag(v_tail_3822_) == 1)
{
lean_object* v_tail_3823_; 
v_tail_3823_ = lean_ctor_get(v_tail_3822_, 1);
if (lean_obj_tag(v_tail_3823_) == 0)
{
lean_object* v_toConstantVal_3824_; lean_object* v_head_3825_; lean_object* v_head_3826_; lean_object* v_name_3827_; lean_object* v_levelParams_3828_; lean_object* v___x_3829_; lean_object* v___x_3830_; lean_object* v___x_3831_; lean_object* v___x_3832_; lean_object* v___x_3833_; lean_object* v___x_3834_; 
v_toConstantVal_3824_ = lean_ctor_get(v_ctorVal_3790_, 0);
lean_inc_ref(v_toConstantVal_3824_);
lean_dec_ref(v_ctorVal_3790_);
v_head_3825_ = lean_ctor_get(v_a_3821_, 0);
lean_inc(v_head_3825_);
lean_dec_ref_known(v_a_3821_, 2);
v_head_3826_ = lean_ctor_get(v_tail_3822_, 0);
lean_inc(v_head_3826_);
lean_dec_ref_known(v_tail_3822_, 2);
v_name_3827_ = lean_ctor_get(v_toConstantVal_3824_, 0);
lean_inc_n(v_name_3827_, 2);
v_levelParams_3828_ = lean_ctor_get(v_toConstantVal_3824_, 1);
lean_inc(v_levelParams_3828_);
lean_dec_ref(v_toConstantVal_3824_);
v___x_3829_ = l_Lean_Meta_mkInjectiveTheoremNameFor(v_name_3827_);
v___x_3830_ = l_List_mapTR_loop___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__0(v_levelParams_3828_, v___x_3811_);
v___x_3831_ = l_Lean_mkConst(v___x_3829_, v___x_3830_);
v___x_3832_ = l_Lean_mkAppN(v___x_3831_, v_xs_3791_);
v___x_3833_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0___redArg(v_head_3825_, v___x_3832_, v___y_3794_);
lean_dec_ref(v___x_3833_);
v___x_3834_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg(v_head_3826_, v___y_3793_, v___y_3794_, v___y_3795_, v___y_3796_);
if (lean_obj_tag(v___x_3834_) == 0)
{
lean_object* v_a_3835_; lean_object* v___x_3836_; 
v_a_3835_ = lean_ctor_get(v___x_3834_, 0);
lean_inc(v_a_3835_);
lean_dec_ref_known(v___x_3834_, 1);
v___x_3836_ = l_Lean_MVarId_refl(v_a_3835_, v___x_3813_, v___y_3793_, v___y_3794_, v___y_3795_, v___y_3796_);
if (lean_obj_tag(v___x_3836_) == 0)
{
lean_dec_ref_known(v___x_3836_, 1);
lean_dec(v_name_3827_);
goto v___jp_3815_;
}
else
{
lean_object* v_a_3837_; lean_object* v___x_3839_; uint8_t v_isShared_3840_; uint8_t v_isSharedCheck_3859_; 
lean_dec(v_a_3809_);
v_a_3837_ = lean_ctor_get(v___x_3836_, 0);
v_isSharedCheck_3859_ = !lean_is_exclusive(v___x_3836_);
if (v_isSharedCheck_3859_ == 0)
{
v___x_3839_ = v___x_3836_;
v_isShared_3840_ = v_isSharedCheck_3859_;
goto v_resetjp_3838_;
}
else
{
lean_inc(v_a_3837_);
lean_dec(v___x_3836_);
v___x_3839_ = lean_box(0);
v_isShared_3840_ = v_isSharedCheck_3859_;
goto v_resetjp_3838_;
}
v_resetjp_3838_:
{
uint8_t v___x_3841_; 
v___x_3841_ = l_Lean_Exception_isInterrupt(v_a_3837_);
if (v___x_3841_ == 0)
{
uint8_t v___x_3842_; 
lean_inc(v_a_3837_);
v___x_3842_ = l_Lean_Exception_isRuntime(v_a_3837_);
if (v___x_3842_ == 0)
{
lean_object* v___x_3843_; lean_object* v___x_3844_; lean_object* v_a_3845_; lean_object* v___x_3847_; uint8_t v_isShared_3848_; uint8_t v_isSharedCheck_3852_; 
lean_del_object(v___x_3839_);
lean_dec(v_a_3837_);
v___x_3843_ = l___private_Lean_Meta_Injective_0__Lean_Meta_injTheoremFailureHeader(v_name_3827_);
v___x_3844_ = l_Lean_throwError___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_spec__1___redArg(v___x_3843_, v___y_3793_, v___y_3794_, v___y_3795_, v___y_3796_);
v_a_3845_ = lean_ctor_get(v___x_3844_, 0);
v_isSharedCheck_3852_ = !lean_is_exclusive(v___x_3844_);
if (v_isSharedCheck_3852_ == 0)
{
v___x_3847_ = v___x_3844_;
v_isShared_3848_ = v_isSharedCheck_3852_;
goto v_resetjp_3846_;
}
else
{
lean_inc(v_a_3845_);
lean_dec(v___x_3844_);
v___x_3847_ = lean_box(0);
v_isShared_3848_ = v_isSharedCheck_3852_;
goto v_resetjp_3846_;
}
v_resetjp_3846_:
{
lean_object* v___x_3850_; 
if (v_isShared_3848_ == 0)
{
v___x_3850_ = v___x_3847_;
goto v_reusejp_3849_;
}
else
{
lean_object* v_reuseFailAlloc_3851_; 
v_reuseFailAlloc_3851_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3851_, 0, v_a_3845_);
v___x_3850_ = v_reuseFailAlloc_3851_;
goto v_reusejp_3849_;
}
v_reusejp_3849_:
{
return v___x_3850_;
}
}
}
else
{
lean_object* v___x_3854_; 
lean_dec(v_name_3827_);
if (v_isShared_3840_ == 0)
{
v___x_3854_ = v___x_3839_;
goto v_reusejp_3853_;
}
else
{
lean_object* v_reuseFailAlloc_3855_; 
v_reuseFailAlloc_3855_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3855_, 0, v_a_3837_);
v___x_3854_ = v_reuseFailAlloc_3855_;
goto v_reusejp_3853_;
}
v_reusejp_3853_:
{
return v___x_3854_;
}
}
}
else
{
lean_object* v___x_3857_; 
lean_dec(v_name_3827_);
if (v_isShared_3840_ == 0)
{
v___x_3857_ = v___x_3839_;
goto v_reusejp_3856_;
}
else
{
lean_object* v_reuseFailAlloc_3858_; 
v_reuseFailAlloc_3858_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3858_, 0, v_a_3837_);
v___x_3857_ = v_reuseFailAlloc_3858_;
goto v_reusejp_3856_;
}
v_reusejp_3856_:
{
return v___x_3857_;
}
}
}
}
}
else
{
lean_object* v_a_3860_; lean_object* v___x_3862_; uint8_t v_isShared_3863_; uint8_t v_isSharedCheck_3867_; 
lean_dec(v_name_3827_);
lean_dec(v_a_3809_);
v_a_3860_ = lean_ctor_get(v___x_3834_, 0);
v_isSharedCheck_3867_ = !lean_is_exclusive(v___x_3834_);
if (v_isSharedCheck_3867_ == 0)
{
v___x_3862_ = v___x_3834_;
v_isShared_3863_ = v_isSharedCheck_3867_;
goto v_resetjp_3861_;
}
else
{
lean_inc(v_a_3860_);
lean_dec(v___x_3834_);
v___x_3862_ = lean_box(0);
v_isShared_3863_ = v_isSharedCheck_3867_;
goto v_resetjp_3861_;
}
v_resetjp_3861_:
{
lean_object* v___x_3865_; 
if (v_isShared_3863_ == 0)
{
v___x_3865_ = v___x_3862_;
goto v_reusejp_3864_;
}
else
{
lean_object* v_reuseFailAlloc_3866_; 
v_reuseFailAlloc_3866_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3866_, 0, v_a_3860_);
v___x_3865_ = v_reuseFailAlloc_3866_;
goto v_reusejp_3864_;
}
v_reusejp_3864_:
{
return v___x_3865_;
}
}
}
}
else
{
lean_dec_ref_known(v_tail_3822_, 2);
lean_dec_ref_known(v_a_3821_, 2);
lean_dec(v_a_3809_);
goto v___jp_3798_;
}
}
else
{
lean_dec(v_tail_3822_);
lean_dec_ref_known(v_a_3821_, 2);
lean_dec(v_a_3809_);
goto v___jp_3798_;
}
}
else
{
lean_dec(v_a_3821_);
lean_dec(v_a_3809_);
goto v___jp_3798_;
}
}
else
{
lean_object* v_a_3868_; lean_object* v___x_3870_; uint8_t v_isShared_3871_; uint8_t v_isSharedCheck_3875_; 
lean_dec(v_a_3809_);
lean_dec_ref(v_ctorVal_3790_);
v_a_3868_ = lean_ctor_get(v___x_3820_, 0);
v_isSharedCheck_3875_ = !lean_is_exclusive(v___x_3820_);
if (v_isSharedCheck_3875_ == 0)
{
v___x_3870_ = v___x_3820_;
v_isShared_3871_ = v_isSharedCheck_3875_;
goto v_resetjp_3869_;
}
else
{
lean_inc(v_a_3868_);
lean_dec(v___x_3820_);
v___x_3870_ = lean_box(0);
v_isShared_3871_ = v_isSharedCheck_3875_;
goto v_resetjp_3869_;
}
v_resetjp_3869_:
{
lean_object* v___x_3873_; 
if (v_isShared_3871_ == 0)
{
v___x_3873_ = v___x_3870_;
goto v_reusejp_3872_;
}
else
{
lean_object* v_reuseFailAlloc_3874_; 
v_reuseFailAlloc_3874_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3874_, 0, v_a_3868_);
v___x_3873_ = v_reuseFailAlloc_3874_;
goto v_reusejp_3872_;
}
v_reusejp_3872_:
{
return v___x_3873_;
}
}
}
v___jp_3815_:
{
uint8_t v___x_3816_; lean_object* v___x_3817_; 
v___x_3816_ = 1;
v___x_3817_ = l_Lean_Meta_mkLambdaFVars(v_xs_3791_, v_a_3809_, v___x_3814_, v___x_3813_, v___x_3814_, v___x_3813_, v___x_3816_, v___y_3793_, v___y_3794_, v___y_3795_, v___y_3796_);
return v___x_3817_;
}
}
else
{
lean_dec_ref(v_ctorVal_3790_);
return v___x_3808_;
}
v___jp_3798_:
{
lean_object* v_toConstantVal_3799_; lean_object* v_name_3800_; lean_object* v___x_3801_; lean_object* v___x_3802_; lean_object* v___x_3803_; lean_object* v___x_3804_; lean_object* v___x_3805_; lean_object* v___x_3806_; 
v_toConstantVal_3799_ = lean_ctor_get(v_ctorVal_3790_, 0);
lean_inc_ref(v_toConstantVal_3799_);
lean_dec_ref(v_ctorVal_3790_);
v_name_3800_ = lean_ctor_get(v_toConstantVal_3799_, 0);
lean_inc(v_name_3800_);
lean_dec_ref(v_toConstantVal_3799_);
v___x_3801_ = lean_obj_once(&l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue___lam__0___closed__1, &l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue___lam__0___closed__1_once, _init_l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue___lam__0___closed__1);
v___x_3802_ = l_Lean_MessageData_ofName(v_name_3800_);
v___x_3803_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3803_, 0, v___x_3801_);
lean_ctor_set(v___x_3803_, 1, v___x_3802_);
v___x_3804_ = lean_obj_once(&l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize___closed__3, &l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize___closed__3_once, _init_l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize___closed__3);
v___x_3805_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3805_, 0, v___x_3803_);
lean_ctor_set(v___x_3805_, 1, v___x_3804_);
v___x_3806_ = l_Lean_throwError___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_spec__1___redArg(v___x_3805_, v___y_3793_, v___y_3794_, v___y_3795_, v___y_3796_);
return v___x_3806_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue___lam__0___boxed(lean_object* v_ctorVal_3876_, lean_object* v_xs_3877_, lean_object* v_type_3878_, lean_object* v___y_3879_, lean_object* v___y_3880_, lean_object* v___y_3881_, lean_object* v___y_3882_, lean_object* v___y_3883_){
_start:
{
lean_object* v_res_3884_; 
v_res_3884_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue___lam__0(v_ctorVal_3876_, v_xs_3877_, v_type_3878_, v___y_3879_, v___y_3880_, v___y_3881_, v___y_3882_);
lean_dec(v___y_3882_);
lean_dec_ref(v___y_3881_);
lean_dec(v___y_3880_);
lean_dec_ref(v___y_3879_);
lean_dec_ref(v_xs_3877_);
return v_res_3884_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue(lean_object* v_ctorVal_3885_, lean_object* v_targetType_3886_, lean_object* v_a_3887_, lean_object* v_a_3888_, lean_object* v_a_3889_, lean_object* v_a_3890_){
_start:
{
lean_object* v___f_3892_; uint8_t v___x_3893_; lean_object* v___x_3894_; 
v___f_3892_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue___lam__0___boxed), 8, 1);
lean_closure_set(v___f_3892_, 0, v_ctorVal_3885_);
v___x_3893_ = 0;
v___x_3894_ = l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremValue_spec__0___redArg(v_targetType_3886_, v___f_3892_, v___x_3893_, v___x_3893_, v_a_3887_, v_a_3888_, v_a_3889_, v_a_3890_);
return v___x_3894_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue___boxed(lean_object* v_ctorVal_3895_, lean_object* v_targetType_3896_, lean_object* v_a_3897_, lean_object* v_a_3898_, lean_object* v_a_3899_, lean_object* v_a_3900_, lean_object* v_a_3901_){
_start:
{
lean_object* v_res_3902_; 
v_res_3902_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue(v_ctorVal_3895_, v_targetType_3896_, v_a_3897_, v_a_3898_, v_a_3899_, v_a_3900_);
lean_dec(v_a_3900_);
lean_dec_ref(v_a_3899_);
lean_dec(v_a_3898_);
lean_dec_ref(v_a_3897_);
return v_res_3902_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0(lean_object* v_mvarId_3903_, lean_object* v_val_3904_, lean_object* v___y_3905_, lean_object* v___y_3906_, lean_object* v___y_3907_, lean_object* v___y_3908_){
_start:
{
lean_object* v___x_3910_; 
v___x_3910_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0___redArg(v_mvarId_3903_, v_val_3904_, v___y_3906_);
return v___x_3910_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0___boxed(lean_object* v_mvarId_3911_, lean_object* v_val_3912_, lean_object* v___y_3913_, lean_object* v___y_3914_, lean_object* v___y_3915_, lean_object* v___y_3916_, lean_object* v___y_3917_){
_start:
{
lean_object* v_res_3918_; 
v_res_3918_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0(v_mvarId_3911_, v_val_3912_, v___y_3913_, v___y_3914_, v___y_3915_, v___y_3916_);
lean_dec(v___y_3916_);
lean_dec_ref(v___y_3915_);
lean_dec(v___y_3914_);
lean_dec_ref(v___y_3913_);
return v_res_3918_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1(lean_object* v_inst_3919_, lean_object* v_a_3920_, lean_object* v___y_3921_, lean_object* v___y_3922_, lean_object* v___y_3923_, lean_object* v___y_3924_){
_start:
{
lean_object* v___x_3926_; 
v___x_3926_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___redArg(v_a_3920_, v___y_3921_, v___y_3922_, v___y_3923_, v___y_3924_);
return v___x_3926_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1___boxed(lean_object* v_inst_3927_, lean_object* v_a_3928_, lean_object* v___y_3929_, lean_object* v___y_3930_, lean_object* v___y_3931_, lean_object* v___y_3932_, lean_object* v___y_3933_){
_start:
{
lean_object* v_res_3934_; 
v_res_3934_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__1(v_inst_3927_, v_a_3928_, v___y_3929_, v___y_3930_, v___y_3931_, v___y_3932_);
lean_dec(v___y_3932_);
lean_dec_ref(v___y_3931_);
lean_dec(v___y_3930_);
lean_dec_ref(v___y_3929_);
return v_res_3934_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0(lean_object* v_00_u03b2_3935_, lean_object* v_x_3936_, lean_object* v_x_3937_, lean_object* v_x_3938_){
_start:
{
lean_object* v___x_3939_; 
v___x_3939_ = l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0___redArg(v_x_3936_, v_x_3937_, v_x_3938_);
return v___x_3939_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_3940_, lean_object* v_x_3941_, size_t v_x_3942_, size_t v_x_3943_, lean_object* v_x_3944_, lean_object* v_x_3945_){
_start:
{
lean_object* v___x_3946_; 
v___x_3946_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1___redArg(v_x_3941_, v_x_3942_, v_x_3943_, v_x_3944_, v_x_3945_);
return v___x_3946_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b2_3947_, lean_object* v_x_3948_, lean_object* v_x_3949_, lean_object* v_x_3950_, lean_object* v_x_3951_, lean_object* v_x_3952_){
_start:
{
size_t v_x_5990__boxed_3953_; size_t v_x_5991__boxed_3954_; lean_object* v_res_3955_; 
v_x_5990__boxed_3953_ = lean_unbox_usize(v_x_3949_);
lean_dec(v_x_3949_);
v_x_5991__boxed_3954_ = lean_unbox_usize(v_x_3950_);
lean_dec(v_x_3950_);
v_res_3955_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1(v_00_u03b2_3947_, v_x_3948_, v_x_5990__boxed_3953_, v_x_5991__boxed_3954_, v_x_3951_, v_x_3952_);
return v_res_3955_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1_spec__3(lean_object* v_00_u03b2_3956_, lean_object* v_n_3957_, lean_object* v_k_3958_, lean_object* v_v_3959_){
_start:
{
lean_object* v___x_3960_; 
v___x_3960_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1_spec__3___redArg(v_n_3957_, v_k_3958_, v_v_3959_);
return v___x_3960_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1_spec__4(lean_object* v_00_u03b2_3961_, size_t v_depth_3962_, lean_object* v_keys_3963_, lean_object* v_vals_3964_, lean_object* v_heq_3965_, lean_object* v_i_3966_, lean_object* v_entries_3967_){
_start:
{
lean_object* v___x_3968_; 
v___x_3968_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1_spec__4___redArg(v_depth_3962_, v_keys_3963_, v_vals_3964_, v_i_3966_, v_entries_3967_);
return v___x_3968_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1_spec__4___boxed(lean_object* v_00_u03b2_3969_, lean_object* v_depth_3970_, lean_object* v_keys_3971_, lean_object* v_vals_3972_, lean_object* v_heq_3973_, lean_object* v_i_3974_, lean_object* v_entries_3975_){
_start:
{
size_t v_depth_boxed_3976_; lean_object* v_res_3977_; 
v_depth_boxed_3976_ = lean_unbox_usize(v_depth_3970_);
lean_dec(v_depth_3970_);
v_res_3977_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1_spec__4(v_00_u03b2_3969_, v_depth_boxed_3976_, v_keys_3971_, v_vals_3972_, v_heq_3973_, v_i_3974_, v_entries_3975_);
lean_dec_ref(v_vals_3972_);
lean_dec_ref(v_keys_3971_);
return v_res_3977_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1_spec__3_spec__4(lean_object* v_00_u03b2_3978_, lean_object* v_x_3979_, lean_object* v_x_3980_, lean_object* v_x_3981_, lean_object* v_x_3982_){
_start:
{
lean_object* v___x_3983_; 
v___x_3983_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue_spec__0_spec__0_spec__1_spec__3_spec__4___redArg(v_x_3979_, v_x_3980_, v_x_3981_, v_x_3982_);
return v___x_3983_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheorem___lam__1(lean_object* v_ctorVal_3984_, lean_object* v_val_3985_, lean_object* v_name_3986_, lean_object* v_levelParams_3987_, uint8_t v___x_3988_, uint8_t v_hasTrace_3989_, lean_object* v_____r_3990_, lean_object* v___y_3991_, lean_object* v___y_3992_, lean_object* v___y_3993_, lean_object* v___y_3994_){
_start:
{
lean_object* v___x_3996_; 
lean_inc_ref(v_val_3985_);
v___x_3996_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue(v_ctorVal_3984_, v_val_3985_, v___y_3991_, v___y_3992_, v___y_3993_, v___y_3994_);
if (lean_obj_tag(v___x_3996_) == 0)
{
lean_object* v_a_3997_; lean_object* v___x_3998_; lean_object* v_a_3999_; lean_object* v___x_4000_; lean_object* v_a_4001_; lean_object* v___x_4003_; uint8_t v_isShared_4004_; uint8_t v_isSharedCheck_4017_; 
v_a_3997_ = lean_ctor_get(v___x_3996_, 0);
lean_inc(v_a_3997_);
lean_dec_ref_known(v___x_3996_, 1);
v___x_3998_ = l_Lean_instantiateMVars___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__0___redArg(v_val_3985_, v___y_3992_);
v_a_3999_ = lean_ctor_get(v___x_3998_, 0);
lean_inc(v_a_3999_);
lean_dec_ref(v___x_3998_);
v___x_4000_ = l_Lean_instantiateMVars___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__0___redArg(v_a_3997_, v___y_3992_);
v_a_4001_ = lean_ctor_get(v___x_4000_, 0);
v_isSharedCheck_4017_ = !lean_is_exclusive(v___x_4000_);
if (v_isSharedCheck_4017_ == 0)
{
v___x_4003_ = v___x_4000_;
v_isShared_4004_ = v_isSharedCheck_4017_;
goto v_resetjp_4002_;
}
else
{
lean_inc(v_a_4001_);
lean_dec(v___x_4000_);
v___x_4003_ = lean_box(0);
v_isShared_4004_ = v_isSharedCheck_4017_;
goto v_resetjp_4002_;
}
v_resetjp_4002_:
{
lean_object* v___x_4005_; lean_object* v___x_4006_; lean_object* v___x_4007_; lean_object* v___x_4008_; lean_object* v___x_4010_; 
lean_inc_n(v_name_3986_, 2);
v___x_4005_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4005_, 0, v_name_3986_);
lean_ctor_set(v___x_4005_, 1, v_levelParams_3987_);
lean_ctor_set(v___x_4005_, 2, v_a_3999_);
v___x_4006_ = lean_box(0);
v___x_4007_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4007_, 0, v_name_3986_);
lean_ctor_set(v___x_4007_, 1, v___x_4006_);
v___x_4008_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4008_, 0, v___x_4005_);
lean_ctor_set(v___x_4008_, 1, v_a_4001_);
lean_ctor_set(v___x_4008_, 2, v___x_4007_);
if (v_isShared_4004_ == 0)
{
lean_ctor_set_tag(v___x_4003_, 2);
lean_ctor_set(v___x_4003_, 0, v___x_4008_);
v___x_4010_ = v___x_4003_;
goto v_reusejp_4009_;
}
else
{
lean_object* v_reuseFailAlloc_4016_; 
v_reuseFailAlloc_4016_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4016_, 0, v___x_4008_);
v___x_4010_ = v_reuseFailAlloc_4016_;
goto v_reusejp_4009_;
}
v_reusejp_4009_:
{
lean_object* v___x_4011_; 
v___x_4011_ = l_Lean_addDecl(v___x_4010_, v___x_3988_, v___y_3993_, v___y_3994_);
if (lean_obj_tag(v___x_4011_) == 0)
{
lean_object* v___x_4012_; uint8_t v___x_4013_; lean_object* v___x_4014_; lean_object* v___x_4015_; 
lean_dec_ref_known(v___x_4011_, 1);
v___x_4012_ = l_Lean_Meta_simpExtension;
v___x_4013_ = 0;
v___x_4014_ = lean_unsigned_to_nat(1000u);
v___x_4015_ = l_Lean_Meta_addSimpTheorem(v___x_4012_, v_name_3986_, v_hasTrace_3989_, v___x_3988_, v___x_4013_, v___x_4014_, v___y_3991_, v___y_3992_, v___y_3993_, v___y_3994_);
return v___x_4015_;
}
else
{
lean_dec(v_name_3986_);
return v___x_4011_;
}
}
}
}
else
{
lean_object* v_a_4018_; lean_object* v___x_4020_; uint8_t v_isShared_4021_; uint8_t v_isSharedCheck_4025_; 
lean_dec(v_levelParams_3987_);
lean_dec(v_name_3986_);
lean_dec_ref(v_val_3985_);
v_a_4018_ = lean_ctor_get(v___x_3996_, 0);
v_isSharedCheck_4025_ = !lean_is_exclusive(v___x_3996_);
if (v_isSharedCheck_4025_ == 0)
{
v___x_4020_ = v___x_3996_;
v_isShared_4021_ = v_isSharedCheck_4025_;
goto v_resetjp_4019_;
}
else
{
lean_inc(v_a_4018_);
lean_dec(v___x_3996_);
v___x_4020_ = lean_box(0);
v_isShared_4021_ = v_isSharedCheck_4025_;
goto v_resetjp_4019_;
}
v_resetjp_4019_:
{
lean_object* v___x_4023_; 
if (v_isShared_4021_ == 0)
{
v___x_4023_ = v___x_4020_;
goto v_reusejp_4022_;
}
else
{
lean_object* v_reuseFailAlloc_4024_; 
v_reuseFailAlloc_4024_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4024_, 0, v_a_4018_);
v___x_4023_ = v_reuseFailAlloc_4024_;
goto v_reusejp_4022_;
}
v_reusejp_4022_:
{
return v___x_4023_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheorem___lam__1___boxed(lean_object* v_ctorVal_4026_, lean_object* v_val_4027_, lean_object* v_name_4028_, lean_object* v_levelParams_4029_, lean_object* v___x_4030_, lean_object* v_hasTrace_4031_, lean_object* v_____r_4032_, lean_object* v___y_4033_, lean_object* v___y_4034_, lean_object* v___y_4035_, lean_object* v___y_4036_, lean_object* v___y_4037_){
_start:
{
uint8_t v___x_8728__boxed_4038_; uint8_t v_hasTrace_boxed_4039_; lean_object* v_res_4040_; 
v___x_8728__boxed_4038_ = lean_unbox(v___x_4030_);
v_hasTrace_boxed_4039_ = lean_unbox(v_hasTrace_4031_);
v_res_4040_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheorem___lam__1(v_ctorVal_4026_, v_val_4027_, v_name_4028_, v_levelParams_4029_, v___x_8728__boxed_4038_, v_hasTrace_boxed_4039_, v_____r_4032_, v___y_4033_, v___y_4034_, v___y_4035_, v___y_4036_);
lean_dec(v___y_4036_);
lean_dec_ref(v___y_4035_);
lean_dec(v___y_4034_);
lean_dec_ref(v___y_4033_);
return v_res_4040_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheorem___lam__0(lean_object* v_ctorVal_4041_, lean_object* v_val_4042_, lean_object* v_name_4043_, lean_object* v_levelParams_4044_, uint8_t v___x_4045_, lean_object* v_____r_4046_, lean_object* v___y_4047_, lean_object* v___y_4048_, lean_object* v___y_4049_, lean_object* v___y_4050_){
_start:
{
lean_object* v___x_4052_; 
lean_inc_ref(v_val_4042_);
v___x_4052_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue(v_ctorVal_4041_, v_val_4042_, v___y_4047_, v___y_4048_, v___y_4049_, v___y_4050_);
if (lean_obj_tag(v___x_4052_) == 0)
{
lean_object* v_a_4053_; lean_object* v___x_4054_; lean_object* v_a_4055_; lean_object* v___x_4056_; lean_object* v_a_4057_; lean_object* v___x_4059_; uint8_t v_isShared_4060_; uint8_t v_isSharedCheck_4074_; 
v_a_4053_ = lean_ctor_get(v___x_4052_, 0);
lean_inc(v_a_4053_);
lean_dec_ref_known(v___x_4052_, 1);
v___x_4054_ = l_Lean_instantiateMVars___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__0___redArg(v_val_4042_, v___y_4048_);
v_a_4055_ = lean_ctor_get(v___x_4054_, 0);
lean_inc(v_a_4055_);
lean_dec_ref(v___x_4054_);
v___x_4056_ = l_Lean_instantiateMVars___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__0___redArg(v_a_4053_, v___y_4048_);
v_a_4057_ = lean_ctor_get(v___x_4056_, 0);
v_isSharedCheck_4074_ = !lean_is_exclusive(v___x_4056_);
if (v_isSharedCheck_4074_ == 0)
{
v___x_4059_ = v___x_4056_;
v_isShared_4060_ = v_isSharedCheck_4074_;
goto v_resetjp_4058_;
}
else
{
lean_inc(v_a_4057_);
lean_dec(v___x_4056_);
v___x_4059_ = lean_box(0);
v_isShared_4060_ = v_isSharedCheck_4074_;
goto v_resetjp_4058_;
}
v_resetjp_4058_:
{
lean_object* v___x_4061_; lean_object* v___x_4062_; lean_object* v___x_4063_; lean_object* v___x_4064_; lean_object* v___x_4066_; 
lean_inc_n(v_name_4043_, 2);
v___x_4061_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4061_, 0, v_name_4043_);
lean_ctor_set(v___x_4061_, 1, v_levelParams_4044_);
lean_ctor_set(v___x_4061_, 2, v_a_4055_);
v___x_4062_ = lean_box(0);
v___x_4063_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4063_, 0, v_name_4043_);
lean_ctor_set(v___x_4063_, 1, v___x_4062_);
v___x_4064_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4064_, 0, v___x_4061_);
lean_ctor_set(v___x_4064_, 1, v_a_4057_);
lean_ctor_set(v___x_4064_, 2, v___x_4063_);
if (v_isShared_4060_ == 0)
{
lean_ctor_set_tag(v___x_4059_, 2);
lean_ctor_set(v___x_4059_, 0, v___x_4064_);
v___x_4066_ = v___x_4059_;
goto v_reusejp_4065_;
}
else
{
lean_object* v_reuseFailAlloc_4073_; 
v_reuseFailAlloc_4073_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4073_, 0, v___x_4064_);
v___x_4066_ = v_reuseFailAlloc_4073_;
goto v_reusejp_4065_;
}
v_reusejp_4065_:
{
uint8_t v___x_4067_; lean_object* v___x_4068_; 
v___x_4067_ = 0;
v___x_4068_ = l_Lean_addDecl(v___x_4066_, v___x_4067_, v___y_4049_, v___y_4050_);
if (lean_obj_tag(v___x_4068_) == 0)
{
lean_object* v___x_4069_; uint8_t v___x_4070_; lean_object* v___x_4071_; lean_object* v___x_4072_; 
lean_dec_ref_known(v___x_4068_, 1);
v___x_4069_ = l_Lean_Meta_simpExtension;
v___x_4070_ = 0;
v___x_4071_ = lean_unsigned_to_nat(1000u);
v___x_4072_ = l_Lean_Meta_addSimpTheorem(v___x_4069_, v_name_4043_, v___x_4045_, v___x_4067_, v___x_4070_, v___x_4071_, v___y_4047_, v___y_4048_, v___y_4049_, v___y_4050_);
return v___x_4072_;
}
else
{
lean_dec(v_name_4043_);
return v___x_4068_;
}
}
}
}
else
{
lean_object* v_a_4075_; lean_object* v___x_4077_; uint8_t v_isShared_4078_; uint8_t v_isSharedCheck_4082_; 
lean_dec(v_levelParams_4044_);
lean_dec(v_name_4043_);
lean_dec_ref(v_val_4042_);
v_a_4075_ = lean_ctor_get(v___x_4052_, 0);
v_isSharedCheck_4082_ = !lean_is_exclusive(v___x_4052_);
if (v_isSharedCheck_4082_ == 0)
{
v___x_4077_ = v___x_4052_;
v_isShared_4078_ = v_isSharedCheck_4082_;
goto v_resetjp_4076_;
}
else
{
lean_inc(v_a_4075_);
lean_dec(v___x_4052_);
v___x_4077_ = lean_box(0);
v_isShared_4078_ = v_isSharedCheck_4082_;
goto v_resetjp_4076_;
}
v_resetjp_4076_:
{
lean_object* v___x_4080_; 
if (v_isShared_4078_ == 0)
{
v___x_4080_ = v___x_4077_;
goto v_reusejp_4079_;
}
else
{
lean_object* v_reuseFailAlloc_4081_; 
v_reuseFailAlloc_4081_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4081_, 0, v_a_4075_);
v___x_4080_ = v_reuseFailAlloc_4081_;
goto v_reusejp_4079_;
}
v_reusejp_4079_:
{
return v___x_4080_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheorem___lam__0___boxed(lean_object* v_ctorVal_4083_, lean_object* v_val_4084_, lean_object* v_name_4085_, lean_object* v_levelParams_4086_, lean_object* v___x_4087_, lean_object* v_____r_4088_, lean_object* v___y_4089_, lean_object* v___y_4090_, lean_object* v___y_4091_, lean_object* v___y_4092_, lean_object* v___y_4093_){
_start:
{
uint8_t v___x_8816__boxed_4094_; lean_object* v_res_4095_; 
v___x_8816__boxed_4094_ = lean_unbox(v___x_4087_);
v_res_4095_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheorem___lam__0(v_ctorVal_4083_, v_val_4084_, v_name_4085_, v_levelParams_4086_, v___x_8816__boxed_4094_, v_____r_4088_, v___y_4089_, v___y_4090_, v___y_4091_, v___y_4092_);
lean_dec(v___y_4092_);
lean_dec_ref(v___y_4091_);
lean_dec(v___y_4090_);
lean_dec_ref(v___y_4089_);
return v_res_4095_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheorem(lean_object* v_ctorVal_4096_, lean_object* v_a_4097_, lean_object* v_a_4098_, lean_object* v_a_4099_, lean_object* v_a_4100_){
_start:
{
lean_object* v_toConstantVal_4102_; lean_object* v_toCold_4103_; lean_object* v_options_4104_; lean_object* v_name_4105_; lean_object* v_levelParams_4106_; lean_object* v___x_4108_; uint8_t v_isShared_4109_; uint8_t v_isSharedCheck_4328_; 
v_toConstantVal_4102_ = lean_ctor_get(v_ctorVal_4096_, 0);
lean_inc_ref(v_toConstantVal_4102_);
v_toCold_4103_ = lean_ctor_get(v_a_4099_, 0);
v_options_4104_ = lean_ctor_get(v_toCold_4103_, 2);
v_name_4105_ = lean_ctor_get(v_toConstantVal_4102_, 0);
v_levelParams_4106_ = lean_ctor_get(v_toConstantVal_4102_, 1);
v_isSharedCheck_4328_ = !lean_is_exclusive(v_toConstantVal_4102_);
if (v_isSharedCheck_4328_ == 0)
{
lean_object* v_unused_4329_; 
v_unused_4329_ = lean_ctor_get(v_toConstantVal_4102_, 2);
lean_dec(v_unused_4329_);
v___x_4108_ = v_toConstantVal_4102_;
v_isShared_4109_ = v_isSharedCheck_4328_;
goto v_resetjp_4107_;
}
else
{
lean_inc(v_levelParams_4106_);
lean_inc(v_name_4105_);
lean_dec(v_toConstantVal_4102_);
v___x_4108_ = lean_box(0);
v_isShared_4109_ = v_isSharedCheck_4328_;
goto v_resetjp_4107_;
}
v_resetjp_4107_:
{
lean_object* v_inheritedTraceOptions_4110_; uint8_t v_hasTrace_4111_; lean_object* v_name_4112_; 
v_inheritedTraceOptions_4110_ = lean_ctor_get(v_toCold_4103_, 11);
v_hasTrace_4111_ = lean_ctor_get_uint8(v_options_4104_, sizeof(void*)*1);
v_name_4112_ = l_Lean_Meta_mkInjectiveEqTheoremNameFor(v_name_4105_);
if (v_hasTrace_4111_ == 0)
{
lean_object* v___x_4113_; 
lean_inc_ref(v_ctorVal_4096_);
v___x_4113_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremType_x3f(v_ctorVal_4096_, v_a_4097_, v_a_4098_, v_a_4099_, v_a_4100_);
if (lean_obj_tag(v___x_4113_) == 0)
{
lean_object* v_a_4114_; lean_object* v___x_4116_; uint8_t v_isShared_4117_; uint8_t v_isSharedCheck_4156_; 
v_a_4114_ = lean_ctor_get(v___x_4113_, 0);
v_isSharedCheck_4156_ = !lean_is_exclusive(v___x_4113_);
if (v_isSharedCheck_4156_ == 0)
{
v___x_4116_ = v___x_4113_;
v_isShared_4117_ = v_isSharedCheck_4156_;
goto v_resetjp_4115_;
}
else
{
lean_inc(v_a_4114_);
lean_dec(v___x_4113_);
v___x_4116_ = lean_box(0);
v_isShared_4117_ = v_isSharedCheck_4156_;
goto v_resetjp_4115_;
}
v_resetjp_4115_:
{
if (lean_obj_tag(v_a_4114_) == 1)
{
lean_object* v_val_4118_; lean_object* v___x_4119_; 
lean_del_object(v___x_4116_);
v_val_4118_ = lean_ctor_get(v_a_4114_, 0);
lean_inc_n(v_val_4118_, 2);
lean_dec_ref_known(v_a_4114_, 1);
v___x_4119_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue(v_ctorVal_4096_, v_val_4118_, v_a_4097_, v_a_4098_, v_a_4099_, v_a_4100_);
if (lean_obj_tag(v___x_4119_) == 0)
{
lean_object* v_a_4120_; lean_object* v___x_4121_; lean_object* v_a_4122_; lean_object* v___x_4123_; lean_object* v_a_4124_; lean_object* v___x_4126_; uint8_t v_isShared_4127_; uint8_t v_isSharedCheck_4143_; 
v_a_4120_ = lean_ctor_get(v___x_4119_, 0);
lean_inc(v_a_4120_);
lean_dec_ref_known(v___x_4119_, 1);
v___x_4121_ = l_Lean_instantiateMVars___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__0___redArg(v_val_4118_, v_a_4098_);
v_a_4122_ = lean_ctor_get(v___x_4121_, 0);
lean_inc(v_a_4122_);
lean_dec_ref(v___x_4121_);
v___x_4123_ = l_Lean_instantiateMVars___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__0___redArg(v_a_4120_, v_a_4098_);
v_a_4124_ = lean_ctor_get(v___x_4123_, 0);
v_isSharedCheck_4143_ = !lean_is_exclusive(v___x_4123_);
if (v_isSharedCheck_4143_ == 0)
{
v___x_4126_ = v___x_4123_;
v_isShared_4127_ = v_isSharedCheck_4143_;
goto v_resetjp_4125_;
}
else
{
lean_inc(v_a_4124_);
lean_dec(v___x_4123_);
v___x_4126_ = lean_box(0);
v_isShared_4127_ = v_isSharedCheck_4143_;
goto v_resetjp_4125_;
}
v_resetjp_4125_:
{
lean_object* v___x_4129_; 
lean_inc(v_name_4112_);
if (v_isShared_4109_ == 0)
{
lean_ctor_set(v___x_4108_, 2, v_a_4122_);
lean_ctor_set(v___x_4108_, 0, v_name_4112_);
v___x_4129_ = v___x_4108_;
goto v_reusejp_4128_;
}
else
{
lean_object* v_reuseFailAlloc_4142_; 
v_reuseFailAlloc_4142_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_4142_, 0, v_name_4112_);
lean_ctor_set(v_reuseFailAlloc_4142_, 1, v_levelParams_4106_);
lean_ctor_set(v_reuseFailAlloc_4142_, 2, v_a_4122_);
v___x_4129_ = v_reuseFailAlloc_4142_;
goto v_reusejp_4128_;
}
v_reusejp_4128_:
{
lean_object* v___x_4130_; lean_object* v___x_4131_; lean_object* v___x_4132_; lean_object* v___x_4134_; 
v___x_4130_ = lean_box(0);
lean_inc(v_name_4112_);
v___x_4131_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4131_, 0, v_name_4112_);
lean_ctor_set(v___x_4131_, 1, v___x_4130_);
v___x_4132_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4132_, 0, v___x_4129_);
lean_ctor_set(v___x_4132_, 1, v_a_4124_);
lean_ctor_set(v___x_4132_, 2, v___x_4131_);
if (v_isShared_4127_ == 0)
{
lean_ctor_set_tag(v___x_4126_, 2);
lean_ctor_set(v___x_4126_, 0, v___x_4132_);
v___x_4134_ = v___x_4126_;
goto v_reusejp_4133_;
}
else
{
lean_object* v_reuseFailAlloc_4141_; 
v_reuseFailAlloc_4141_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4141_, 0, v___x_4132_);
v___x_4134_ = v_reuseFailAlloc_4141_;
goto v_reusejp_4133_;
}
v_reusejp_4133_:
{
lean_object* v___x_4135_; 
v___x_4135_ = l_Lean_addDecl(v___x_4134_, v_hasTrace_4111_, v_a_4099_, v_a_4100_);
if (lean_obj_tag(v___x_4135_) == 0)
{
lean_object* v___x_4136_; uint8_t v___x_4137_; uint8_t v___x_4138_; lean_object* v___x_4139_; lean_object* v___x_4140_; 
lean_dec_ref_known(v___x_4135_, 1);
v___x_4136_ = l_Lean_Meta_simpExtension;
v___x_4137_ = 1;
v___x_4138_ = 0;
v___x_4139_ = lean_unsigned_to_nat(1000u);
v___x_4140_ = l_Lean_Meta_addSimpTheorem(v___x_4136_, v_name_4112_, v___x_4137_, v_hasTrace_4111_, v___x_4138_, v___x_4139_, v_a_4097_, v_a_4098_, v_a_4099_, v_a_4100_);
return v___x_4140_;
}
else
{
lean_dec(v_name_4112_);
return v___x_4135_;
}
}
}
}
}
else
{
lean_object* v_a_4144_; lean_object* v___x_4146_; uint8_t v_isShared_4147_; uint8_t v_isSharedCheck_4151_; 
lean_dec(v_val_4118_);
lean_dec(v_name_4112_);
lean_del_object(v___x_4108_);
lean_dec(v_levelParams_4106_);
v_a_4144_ = lean_ctor_get(v___x_4119_, 0);
v_isSharedCheck_4151_ = !lean_is_exclusive(v___x_4119_);
if (v_isSharedCheck_4151_ == 0)
{
v___x_4146_ = v___x_4119_;
v_isShared_4147_ = v_isSharedCheck_4151_;
goto v_resetjp_4145_;
}
else
{
lean_inc(v_a_4144_);
lean_dec(v___x_4119_);
v___x_4146_ = lean_box(0);
v_isShared_4147_ = v_isSharedCheck_4151_;
goto v_resetjp_4145_;
}
v_resetjp_4145_:
{
lean_object* v___x_4149_; 
if (v_isShared_4147_ == 0)
{
v___x_4149_ = v___x_4146_;
goto v_reusejp_4148_;
}
else
{
lean_object* v_reuseFailAlloc_4150_; 
v_reuseFailAlloc_4150_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4150_, 0, v_a_4144_);
v___x_4149_ = v_reuseFailAlloc_4150_;
goto v_reusejp_4148_;
}
v_reusejp_4148_:
{
return v___x_4149_;
}
}
}
}
else
{
lean_object* v___x_4152_; lean_object* v___x_4154_; 
lean_dec(v_a_4114_);
lean_dec(v_name_4112_);
lean_del_object(v___x_4108_);
lean_dec(v_levelParams_4106_);
lean_dec_ref(v_ctorVal_4096_);
v___x_4152_ = lean_box(0);
if (v_isShared_4117_ == 0)
{
lean_ctor_set(v___x_4116_, 0, v___x_4152_);
v___x_4154_ = v___x_4116_;
goto v_reusejp_4153_;
}
else
{
lean_object* v_reuseFailAlloc_4155_; 
v_reuseFailAlloc_4155_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4155_, 0, v___x_4152_);
v___x_4154_ = v_reuseFailAlloc_4155_;
goto v_reusejp_4153_;
}
v_reusejp_4153_:
{
return v___x_4154_;
}
}
}
}
else
{
lean_object* v_a_4157_; lean_object* v___x_4159_; uint8_t v_isShared_4160_; uint8_t v_isSharedCheck_4164_; 
lean_dec(v_name_4112_);
lean_del_object(v___x_4108_);
lean_dec(v_levelParams_4106_);
lean_dec_ref(v_ctorVal_4096_);
v_a_4157_ = lean_ctor_get(v___x_4113_, 0);
v_isSharedCheck_4164_ = !lean_is_exclusive(v___x_4113_);
if (v_isSharedCheck_4164_ == 0)
{
v___x_4159_ = v___x_4113_;
v_isShared_4160_ = v_isSharedCheck_4164_;
goto v_resetjp_4158_;
}
else
{
lean_inc(v_a_4157_);
lean_dec(v___x_4113_);
v___x_4159_ = lean_box(0);
v_isShared_4160_ = v_isSharedCheck_4164_;
goto v_resetjp_4158_;
}
v_resetjp_4158_:
{
lean_object* v___x_4162_; 
if (v_isShared_4160_ == 0)
{
v___x_4162_ = v___x_4159_;
goto v_reusejp_4161_;
}
else
{
lean_object* v_reuseFailAlloc_4163_; 
v_reuseFailAlloc_4163_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4163_, 0, v_a_4157_);
v___x_4162_ = v_reuseFailAlloc_4163_;
goto v_reusejp_4161_;
}
v_reusejp_4161_:
{
return v___x_4162_;
}
}
}
}
else
{
lean_object* v___f_4165_; lean_object* v_cls_4166_; lean_object* v___x_4167_; lean_object* v___x_4168_; uint8_t v___x_4169_; lean_object* v___y_4171_; lean_object* v___y_4172_; lean_object* v_a_4173_; lean_object* v___y_4183_; lean_object* v___y_4184_; lean_object* v_a_4185_; lean_object* v___y_4188_; lean_object* v___y_4189_; lean_object* v_a_4190_; lean_object* v___y_4193_; lean_object* v___y_4194_; lean_object* v___y_4195_; lean_object* v___y_4199_; lean_object* v___y_4200_; lean_object* v_a_4201_; lean_object* v___y_4214_; lean_object* v___y_4215_; lean_object* v_a_4216_; lean_object* v___y_4219_; lean_object* v___y_4220_; lean_object* v_a_4221_; lean_object* v___y_4224_; lean_object* v___y_4225_; lean_object* v___y_4226_; 
lean_inc(v_name_4112_);
v___f_4165_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___lam__0___boxed), 7, 1);
lean_closure_set(v___f_4165_, 0, v_name_4112_);
v_cls_4166_ = ((lean_object*)(l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__6));
v___x_4167_ = ((lean_object*)(l_Lean_addTrace___at___00__private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq_spec__1___closed__1));
v___x_4168_ = lean_obj_once(&l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__9, &l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__9_once, _init_l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__9);
v___x_4169_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_4110_, v_options_4104_, v___x_4168_);
if (v___x_4169_ == 0)
{
lean_object* v___x_4266_; uint8_t v___x_4267_; 
v___x_4266_ = l_Lean_trace_profiler;
v___x_4267_ = l_Lean_Option_get___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__2(v_options_4104_, v___x_4266_);
if (v___x_4267_ == 0)
{
lean_object* v___x_4268_; 
lean_dec_ref(v___f_4165_);
lean_inc_ref(v_ctorVal_4096_);
v___x_4268_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremType_x3f(v_ctorVal_4096_, v_a_4097_, v_a_4098_, v_a_4099_, v_a_4100_);
if (lean_obj_tag(v___x_4268_) == 0)
{
lean_object* v_a_4269_; lean_object* v___x_4271_; uint8_t v_isShared_4272_; uint8_t v_isSharedCheck_4319_; 
v_a_4269_ = lean_ctor_get(v___x_4268_, 0);
v_isSharedCheck_4319_ = !lean_is_exclusive(v___x_4268_);
if (v_isSharedCheck_4319_ == 0)
{
v___x_4271_ = v___x_4268_;
v_isShared_4272_ = v_isSharedCheck_4319_;
goto v_resetjp_4270_;
}
else
{
lean_inc(v_a_4269_);
lean_dec(v___x_4268_);
v___x_4271_ = lean_box(0);
v_isShared_4272_ = v_isSharedCheck_4319_;
goto v_resetjp_4270_;
}
v_resetjp_4270_:
{
if (lean_obj_tag(v_a_4269_) == 1)
{
lean_object* v_val_4273_; lean_object* v___y_4275_; lean_object* v___y_4276_; lean_object* v___y_4277_; lean_object* v___y_4278_; 
lean_del_object(v___x_4271_);
v_val_4273_ = lean_ctor_get(v_a_4269_, 0);
lean_inc(v_val_4273_);
lean_dec_ref_known(v_a_4269_, 1);
if (v___x_4169_ == 0)
{
v___y_4275_ = v_a_4097_;
v___y_4276_ = v_a_4098_;
v___y_4277_ = v_a_4099_;
v___y_4278_ = v_a_4100_;
goto v___jp_4274_;
}
else
{
lean_object* v___x_4311_; lean_object* v___x_4312_; lean_object* v___x_4313_; lean_object* v___x_4314_; 
v___x_4311_ = lean_obj_once(&l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___closed__2, &l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___closed__2_once, _init_l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___closed__2);
lean_inc(v_val_4273_);
v___x_4312_ = l_Lean_MessageData_ofExpr(v_val_4273_);
v___x_4313_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4313_, 0, v___x_4311_);
lean_ctor_set(v___x_4313_, 1, v___x_4312_);
v___x_4314_ = l_Lean_addTrace___at___00__private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq_spec__1(v_cls_4166_, v___x_4313_, v_a_4097_, v_a_4098_, v_a_4099_, v_a_4100_);
if (lean_obj_tag(v___x_4314_) == 0)
{
lean_dec_ref_known(v___x_4314_, 1);
v___y_4275_ = v_a_4097_;
v___y_4276_ = v_a_4098_;
v___y_4277_ = v_a_4099_;
v___y_4278_ = v_a_4100_;
goto v___jp_4274_;
}
else
{
lean_dec(v_val_4273_);
lean_dec(v_name_4112_);
lean_del_object(v___x_4108_);
lean_dec(v_levelParams_4106_);
lean_dec_ref(v_ctorVal_4096_);
return v___x_4314_;
}
}
v___jp_4274_:
{
lean_object* v___x_4279_; 
lean_inc(v_val_4273_);
v___x_4279_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue(v_ctorVal_4096_, v_val_4273_, v___y_4275_, v___y_4276_, v___y_4277_, v___y_4278_);
if (lean_obj_tag(v___x_4279_) == 0)
{
lean_object* v_a_4280_; lean_object* v___x_4281_; lean_object* v_a_4282_; lean_object* v___x_4283_; lean_object* v_a_4284_; lean_object* v___x_4286_; uint8_t v_isShared_4287_; uint8_t v_isSharedCheck_4302_; 
v_a_4280_ = lean_ctor_get(v___x_4279_, 0);
lean_inc(v_a_4280_);
lean_dec_ref_known(v___x_4279_, 1);
v___x_4281_ = l_Lean_instantiateMVars___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__0___redArg(v_val_4273_, v___y_4276_);
v_a_4282_ = lean_ctor_get(v___x_4281_, 0);
lean_inc(v_a_4282_);
lean_dec_ref(v___x_4281_);
v___x_4283_ = l_Lean_instantiateMVars___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__0___redArg(v_a_4280_, v___y_4276_);
v_a_4284_ = lean_ctor_get(v___x_4283_, 0);
v_isSharedCheck_4302_ = !lean_is_exclusive(v___x_4283_);
if (v_isSharedCheck_4302_ == 0)
{
v___x_4286_ = v___x_4283_;
v_isShared_4287_ = v_isSharedCheck_4302_;
goto v_resetjp_4285_;
}
else
{
lean_inc(v_a_4284_);
lean_dec(v___x_4283_);
v___x_4286_ = lean_box(0);
v_isShared_4287_ = v_isSharedCheck_4302_;
goto v_resetjp_4285_;
}
v_resetjp_4285_:
{
lean_object* v___x_4289_; 
lean_inc(v_name_4112_);
if (v_isShared_4109_ == 0)
{
lean_ctor_set(v___x_4108_, 2, v_a_4282_);
lean_ctor_set(v___x_4108_, 0, v_name_4112_);
v___x_4289_ = v___x_4108_;
goto v_reusejp_4288_;
}
else
{
lean_object* v_reuseFailAlloc_4301_; 
v_reuseFailAlloc_4301_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_4301_, 0, v_name_4112_);
lean_ctor_set(v_reuseFailAlloc_4301_, 1, v_levelParams_4106_);
lean_ctor_set(v_reuseFailAlloc_4301_, 2, v_a_4282_);
v___x_4289_ = v_reuseFailAlloc_4301_;
goto v_reusejp_4288_;
}
v_reusejp_4288_:
{
lean_object* v___x_4290_; lean_object* v___x_4291_; lean_object* v___x_4292_; lean_object* v___x_4294_; 
v___x_4290_ = lean_box(0);
lean_inc(v_name_4112_);
v___x_4291_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4291_, 0, v_name_4112_);
lean_ctor_set(v___x_4291_, 1, v___x_4290_);
v___x_4292_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4292_, 0, v___x_4289_);
lean_ctor_set(v___x_4292_, 1, v_a_4284_);
lean_ctor_set(v___x_4292_, 2, v___x_4291_);
if (v_isShared_4287_ == 0)
{
lean_ctor_set_tag(v___x_4286_, 2);
lean_ctor_set(v___x_4286_, 0, v___x_4292_);
v___x_4294_ = v___x_4286_;
goto v_reusejp_4293_;
}
else
{
lean_object* v_reuseFailAlloc_4300_; 
v_reuseFailAlloc_4300_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4300_, 0, v___x_4292_);
v___x_4294_ = v_reuseFailAlloc_4300_;
goto v_reusejp_4293_;
}
v_reusejp_4293_:
{
lean_object* v___x_4295_; 
v___x_4295_ = l_Lean_addDecl(v___x_4294_, v___x_4267_, v___y_4277_, v___y_4278_);
if (lean_obj_tag(v___x_4295_) == 0)
{
lean_object* v___x_4296_; uint8_t v___x_4297_; lean_object* v___x_4298_; lean_object* v___x_4299_; 
lean_dec_ref_known(v___x_4295_, 1);
v___x_4296_ = l_Lean_Meta_simpExtension;
v___x_4297_ = 0;
v___x_4298_ = lean_unsigned_to_nat(1000u);
v___x_4299_ = l_Lean_Meta_addSimpTheorem(v___x_4296_, v_name_4112_, v_hasTrace_4111_, v___x_4267_, v___x_4297_, v___x_4298_, v___y_4275_, v___y_4276_, v___y_4277_, v___y_4278_);
return v___x_4299_;
}
else
{
lean_dec(v_name_4112_);
return v___x_4295_;
}
}
}
}
}
else
{
lean_object* v_a_4303_; lean_object* v___x_4305_; uint8_t v_isShared_4306_; uint8_t v_isSharedCheck_4310_; 
lean_dec(v_val_4273_);
lean_dec(v_name_4112_);
lean_del_object(v___x_4108_);
lean_dec(v_levelParams_4106_);
v_a_4303_ = lean_ctor_get(v___x_4279_, 0);
v_isSharedCheck_4310_ = !lean_is_exclusive(v___x_4279_);
if (v_isSharedCheck_4310_ == 0)
{
v___x_4305_ = v___x_4279_;
v_isShared_4306_ = v_isSharedCheck_4310_;
goto v_resetjp_4304_;
}
else
{
lean_inc(v_a_4303_);
lean_dec(v___x_4279_);
v___x_4305_ = lean_box(0);
v_isShared_4306_ = v_isSharedCheck_4310_;
goto v_resetjp_4304_;
}
v_resetjp_4304_:
{
lean_object* v___x_4308_; 
if (v_isShared_4306_ == 0)
{
v___x_4308_ = v___x_4305_;
goto v_reusejp_4307_;
}
else
{
lean_object* v_reuseFailAlloc_4309_; 
v_reuseFailAlloc_4309_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4309_, 0, v_a_4303_);
v___x_4308_ = v_reuseFailAlloc_4309_;
goto v_reusejp_4307_;
}
v_reusejp_4307_:
{
return v___x_4308_;
}
}
}
}
}
else
{
lean_object* v___x_4315_; lean_object* v___x_4317_; 
lean_dec(v_a_4269_);
lean_dec(v_name_4112_);
lean_del_object(v___x_4108_);
lean_dec(v_levelParams_4106_);
lean_dec_ref(v_ctorVal_4096_);
v___x_4315_ = lean_box(0);
if (v_isShared_4272_ == 0)
{
lean_ctor_set(v___x_4271_, 0, v___x_4315_);
v___x_4317_ = v___x_4271_;
goto v_reusejp_4316_;
}
else
{
lean_object* v_reuseFailAlloc_4318_; 
v_reuseFailAlloc_4318_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4318_, 0, v___x_4315_);
v___x_4317_ = v_reuseFailAlloc_4318_;
goto v_reusejp_4316_;
}
v_reusejp_4316_:
{
return v___x_4317_;
}
}
}
}
else
{
lean_object* v_a_4320_; lean_object* v___x_4322_; uint8_t v_isShared_4323_; uint8_t v_isSharedCheck_4327_; 
lean_dec(v_name_4112_);
lean_del_object(v___x_4108_);
lean_dec(v_levelParams_4106_);
lean_dec_ref(v_ctorVal_4096_);
v_a_4320_ = lean_ctor_get(v___x_4268_, 0);
v_isSharedCheck_4327_ = !lean_is_exclusive(v___x_4268_);
if (v_isSharedCheck_4327_ == 0)
{
v___x_4322_ = v___x_4268_;
v_isShared_4323_ = v_isSharedCheck_4327_;
goto v_resetjp_4321_;
}
else
{
lean_inc(v_a_4320_);
lean_dec(v___x_4268_);
v___x_4322_ = lean_box(0);
v_isShared_4323_ = v_isSharedCheck_4327_;
goto v_resetjp_4321_;
}
v_resetjp_4321_:
{
lean_object* v___x_4325_; 
if (v_isShared_4323_ == 0)
{
v___x_4325_ = v___x_4322_;
goto v_reusejp_4324_;
}
else
{
lean_object* v_reuseFailAlloc_4326_; 
v_reuseFailAlloc_4326_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4326_, 0, v_a_4320_);
v___x_4325_ = v_reuseFailAlloc_4326_;
goto v_reusejp_4324_;
}
v_reusejp_4324_:
{
return v___x_4325_;
}
}
}
}
else
{
lean_del_object(v___x_4108_);
goto v___jp_4229_;
}
}
else
{
lean_del_object(v___x_4108_);
goto v___jp_4229_;
}
v___jp_4170_:
{
lean_object* v___x_4174_; double v___x_4175_; double v___x_4176_; lean_object* v___x_4177_; lean_object* v___x_4178_; lean_object* v___x_4179_; lean_object* v___x_4180_; lean_object* v___x_4181_; 
v___x_4174_ = lean_io_get_num_heartbeats();
v___x_4175_ = lean_float_of_nat(v___y_4172_);
v___x_4176_ = lean_float_of_nat(v___x_4174_);
v___x_4177_ = lean_box_float(v___x_4175_);
v___x_4178_ = lean_box_float(v___x_4176_);
v___x_4179_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4179_, 0, v___x_4177_);
lean_ctor_set(v___x_4179_, 1, v___x_4178_);
v___x_4180_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4180_, 0, v_a_4173_);
lean_ctor_set(v___x_4180_, 1, v___x_4179_);
v___x_4181_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3(v_cls_4166_, v_hasTrace_4111_, v___x_4167_, v_options_4104_, v___x_4169_, v___y_4171_, v___f_4165_, v___x_4180_, v_a_4097_, v_a_4098_, v_a_4099_, v_a_4100_);
return v___x_4181_;
}
v___jp_4182_:
{
lean_object* v___x_4186_; 
v___x_4186_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4186_, 0, v_a_4185_);
v___y_4171_ = v___y_4183_;
v___y_4172_ = v___y_4184_;
v_a_4173_ = v___x_4186_;
goto v___jp_4170_;
}
v___jp_4187_:
{
lean_object* v___x_4191_; 
v___x_4191_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4191_, 0, v_a_4190_);
v___y_4171_ = v___y_4188_;
v___y_4172_ = v___y_4189_;
v_a_4173_ = v___x_4191_;
goto v___jp_4170_;
}
v___jp_4192_:
{
if (lean_obj_tag(v___y_4195_) == 0)
{
lean_object* v_a_4196_; 
v_a_4196_ = lean_ctor_get(v___y_4195_, 0);
lean_inc(v_a_4196_);
lean_dec_ref_known(v___y_4195_, 1);
v___y_4188_ = v___y_4193_;
v___y_4189_ = v___y_4194_;
v_a_4190_ = v_a_4196_;
goto v___jp_4187_;
}
else
{
lean_object* v_a_4197_; 
v_a_4197_ = lean_ctor_get(v___y_4195_, 0);
lean_inc(v_a_4197_);
lean_dec_ref_known(v___y_4195_, 1);
v___y_4183_ = v___y_4193_;
v___y_4184_ = v___y_4194_;
v_a_4185_ = v_a_4197_;
goto v___jp_4182_;
}
}
v___jp_4198_:
{
lean_object* v___x_4202_; double v___x_4203_; double v___x_4204_; double v___x_4205_; double v___x_4206_; double v___x_4207_; lean_object* v___x_4208_; lean_object* v___x_4209_; lean_object* v___x_4210_; lean_object* v___x_4211_; lean_object* v___x_4212_; 
v___x_4202_ = lean_io_mono_nanos_now();
v___x_4203_ = lean_float_of_nat(v___y_4200_);
v___x_4204_ = lean_float_once(&l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___closed__0, &l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___closed__0_once, _init_l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___closed__0);
v___x_4205_ = lean_float_div(v___x_4203_, v___x_4204_);
v___x_4206_ = lean_float_of_nat(v___x_4202_);
v___x_4207_ = lean_float_div(v___x_4206_, v___x_4204_);
v___x_4208_ = lean_box_float(v___x_4205_);
v___x_4209_ = lean_box_float(v___x_4207_);
v___x_4210_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4210_, 0, v___x_4208_);
lean_ctor_set(v___x_4210_, 1, v___x_4209_);
v___x_4211_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4211_, 0, v_a_4201_);
lean_ctor_set(v___x_4211_, 1, v___x_4210_);
v___x_4212_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3(v_cls_4166_, v_hasTrace_4111_, v___x_4167_, v_options_4104_, v___x_4169_, v___y_4199_, v___f_4165_, v___x_4211_, v_a_4097_, v_a_4098_, v_a_4099_, v_a_4100_);
return v___x_4212_;
}
v___jp_4213_:
{
lean_object* v___x_4217_; 
v___x_4217_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4217_, 0, v_a_4216_);
v___y_4199_ = v___y_4214_;
v___y_4200_ = v___y_4215_;
v_a_4201_ = v___x_4217_;
goto v___jp_4198_;
}
v___jp_4218_:
{
lean_object* v___x_4222_; 
v___x_4222_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4222_, 0, v_a_4221_);
v___y_4199_ = v___y_4219_;
v___y_4200_ = v___y_4220_;
v_a_4201_ = v___x_4222_;
goto v___jp_4198_;
}
v___jp_4223_:
{
if (lean_obj_tag(v___y_4226_) == 0)
{
lean_object* v_a_4227_; 
v_a_4227_ = lean_ctor_get(v___y_4226_, 0);
lean_inc(v_a_4227_);
lean_dec_ref_known(v___y_4226_, 1);
v___y_4214_ = v___y_4224_;
v___y_4215_ = v___y_4225_;
v_a_4216_ = v_a_4227_;
goto v___jp_4213_;
}
else
{
lean_object* v_a_4228_; 
v_a_4228_ = lean_ctor_get(v___y_4226_, 0);
lean_inc(v_a_4228_);
lean_dec_ref_known(v___y_4226_, 1);
v___y_4219_ = v___y_4224_;
v___y_4220_ = v___y_4225_;
v_a_4221_ = v_a_4228_;
goto v___jp_4218_;
}
}
v___jp_4229_:
{
lean_object* v___x_4230_; lean_object* v_a_4231_; lean_object* v___x_4232_; uint8_t v___x_4233_; 
v___x_4230_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__1___redArg(v_a_4100_);
v_a_4231_ = lean_ctor_get(v___x_4230_, 0);
lean_inc(v_a_4231_);
lean_dec_ref(v___x_4230_);
v___x_4232_ = l_Lean_trace_profiler_useHeartbeats;
v___x_4233_ = l_Lean_Option_get___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__2(v_options_4104_, v___x_4232_);
if (v___x_4233_ == 0)
{
lean_object* v___x_4234_; lean_object* v___x_4235_; 
v___x_4234_ = lean_io_mono_nanos_now();
lean_inc_ref(v_ctorVal_4096_);
v___x_4235_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremType_x3f(v_ctorVal_4096_, v_a_4097_, v_a_4098_, v_a_4099_, v_a_4100_);
if (lean_obj_tag(v___x_4235_) == 0)
{
lean_object* v_a_4236_; 
v_a_4236_ = lean_ctor_get(v___x_4235_, 0);
lean_inc(v_a_4236_);
lean_dec_ref_known(v___x_4235_, 1);
if (lean_obj_tag(v_a_4236_) == 1)
{
if (v___x_4169_ == 0)
{
lean_object* v_val_4237_; lean_object* v___x_4238_; lean_object* v___x_4239_; 
v_val_4237_ = lean_ctor_get(v_a_4236_, 0);
lean_inc(v_val_4237_);
lean_dec_ref_known(v_a_4236_, 1);
v___x_4238_ = lean_box(0);
v___x_4239_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheorem___lam__1(v_ctorVal_4096_, v_val_4237_, v_name_4112_, v_levelParams_4106_, v___x_4233_, v_hasTrace_4111_, v___x_4238_, v_a_4097_, v_a_4098_, v_a_4099_, v_a_4100_);
v___y_4224_ = v_a_4231_;
v___y_4225_ = v___x_4234_;
v___y_4226_ = v___x_4239_;
goto v___jp_4223_;
}
else
{
lean_object* v_val_4240_; lean_object* v___x_4241_; lean_object* v___x_4242_; lean_object* v___x_4243_; lean_object* v___x_4244_; 
v_val_4240_ = lean_ctor_get(v_a_4236_, 0);
lean_inc_n(v_val_4240_, 2);
lean_dec_ref_known(v_a_4236_, 1);
v___x_4241_ = lean_obj_once(&l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___closed__2, &l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___closed__2_once, _init_l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___closed__2);
v___x_4242_ = l_Lean_MessageData_ofExpr(v_val_4240_);
v___x_4243_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4243_, 0, v___x_4241_);
lean_ctor_set(v___x_4243_, 1, v___x_4242_);
v___x_4244_ = l_Lean_addTrace___at___00__private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq_spec__1(v_cls_4166_, v___x_4243_, v_a_4097_, v_a_4098_, v_a_4099_, v_a_4100_);
if (lean_obj_tag(v___x_4244_) == 0)
{
lean_object* v_a_4245_; lean_object* v___x_4246_; 
v_a_4245_ = lean_ctor_get(v___x_4244_, 0);
lean_inc(v_a_4245_);
lean_dec_ref_known(v___x_4244_, 1);
v___x_4246_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheorem___lam__1(v_ctorVal_4096_, v_val_4240_, v_name_4112_, v_levelParams_4106_, v___x_4233_, v_hasTrace_4111_, v_a_4245_, v_a_4097_, v_a_4098_, v_a_4099_, v_a_4100_);
v___y_4224_ = v_a_4231_;
v___y_4225_ = v___x_4234_;
v___y_4226_ = v___x_4246_;
goto v___jp_4223_;
}
else
{
lean_object* v_a_4247_; 
lean_dec(v_val_4240_);
lean_dec(v_name_4112_);
lean_dec(v_levelParams_4106_);
lean_dec_ref(v_ctorVal_4096_);
v_a_4247_ = lean_ctor_get(v___x_4244_, 0);
lean_inc(v_a_4247_);
lean_dec_ref_known(v___x_4244_, 1);
v___y_4219_ = v_a_4231_;
v___y_4220_ = v___x_4234_;
v_a_4221_ = v_a_4247_;
goto v___jp_4218_;
}
}
}
else
{
lean_object* v___x_4248_; 
lean_dec(v_a_4236_);
lean_dec(v_name_4112_);
lean_dec(v_levelParams_4106_);
lean_dec_ref(v_ctorVal_4096_);
v___x_4248_ = lean_box(0);
v___y_4214_ = v_a_4231_;
v___y_4215_ = v___x_4234_;
v_a_4216_ = v___x_4248_;
goto v___jp_4213_;
}
}
else
{
lean_object* v_a_4249_; 
lean_dec(v_name_4112_);
lean_dec(v_levelParams_4106_);
lean_dec_ref(v_ctorVal_4096_);
v_a_4249_ = lean_ctor_get(v___x_4235_, 0);
lean_inc(v_a_4249_);
lean_dec_ref_known(v___x_4235_, 1);
v___y_4219_ = v_a_4231_;
v___y_4220_ = v___x_4234_;
v_a_4221_ = v_a_4249_;
goto v___jp_4218_;
}
}
else
{
lean_object* v___x_4250_; lean_object* v___x_4251_; 
v___x_4250_ = lean_io_get_num_heartbeats();
lean_inc_ref(v_ctorVal_4096_);
v___x_4251_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremType_x3f(v_ctorVal_4096_, v_a_4097_, v_a_4098_, v_a_4099_, v_a_4100_);
if (lean_obj_tag(v___x_4251_) == 0)
{
lean_object* v_a_4252_; 
v_a_4252_ = lean_ctor_get(v___x_4251_, 0);
lean_inc(v_a_4252_);
lean_dec_ref_known(v___x_4251_, 1);
if (lean_obj_tag(v_a_4252_) == 1)
{
if (v___x_4169_ == 0)
{
lean_object* v_val_4253_; lean_object* v___x_4254_; lean_object* v___x_4255_; 
v_val_4253_ = lean_ctor_get(v_a_4252_, 0);
lean_inc(v_val_4253_);
lean_dec_ref_known(v_a_4252_, 1);
v___x_4254_ = lean_box(0);
v___x_4255_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheorem___lam__0(v_ctorVal_4096_, v_val_4253_, v_name_4112_, v_levelParams_4106_, v___x_4233_, v___x_4254_, v_a_4097_, v_a_4098_, v_a_4099_, v_a_4100_);
v___y_4193_ = v_a_4231_;
v___y_4194_ = v___x_4250_;
v___y_4195_ = v___x_4255_;
goto v___jp_4192_;
}
else
{
lean_object* v_val_4256_; lean_object* v___x_4257_; lean_object* v___x_4258_; lean_object* v___x_4259_; lean_object* v___x_4260_; 
v_val_4256_ = lean_ctor_get(v_a_4252_, 0);
lean_inc_n(v_val_4256_, 2);
lean_dec_ref_known(v_a_4252_, 1);
v___x_4257_ = lean_obj_once(&l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___closed__2, &l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___closed__2_once, _init_l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___closed__2);
v___x_4258_ = l_Lean_MessageData_ofExpr(v_val_4256_);
v___x_4259_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4259_, 0, v___x_4257_);
lean_ctor_set(v___x_4259_, 1, v___x_4258_);
v___x_4260_ = l_Lean_addTrace___at___00__private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq_spec__1(v_cls_4166_, v___x_4259_, v_a_4097_, v_a_4098_, v_a_4099_, v_a_4100_);
if (lean_obj_tag(v___x_4260_) == 0)
{
lean_object* v_a_4261_; lean_object* v___x_4262_; 
v_a_4261_ = lean_ctor_get(v___x_4260_, 0);
lean_inc(v_a_4261_);
lean_dec_ref_known(v___x_4260_, 1);
v___x_4262_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheorem___lam__0(v_ctorVal_4096_, v_val_4256_, v_name_4112_, v_levelParams_4106_, v___x_4233_, v_a_4261_, v_a_4097_, v_a_4098_, v_a_4099_, v_a_4100_);
v___y_4193_ = v_a_4231_;
v___y_4194_ = v___x_4250_;
v___y_4195_ = v___x_4262_;
goto v___jp_4192_;
}
else
{
lean_object* v_a_4263_; 
lean_dec(v_val_4256_);
lean_dec(v_name_4112_);
lean_dec(v_levelParams_4106_);
lean_dec_ref(v_ctorVal_4096_);
v_a_4263_ = lean_ctor_get(v___x_4260_, 0);
lean_inc(v_a_4263_);
lean_dec_ref_known(v___x_4260_, 1);
v___y_4183_ = v_a_4231_;
v___y_4184_ = v___x_4250_;
v_a_4185_ = v_a_4263_;
goto v___jp_4182_;
}
}
}
else
{
lean_object* v___x_4264_; 
lean_dec(v_a_4252_);
lean_dec(v_name_4112_);
lean_dec(v_levelParams_4106_);
lean_dec_ref(v_ctorVal_4096_);
v___x_4264_ = lean_box(0);
v___y_4188_ = v_a_4231_;
v___y_4189_ = v___x_4250_;
v_a_4190_ = v___x_4264_;
goto v___jp_4187_;
}
}
else
{
lean_object* v_a_4265_; 
lean_dec(v_name_4112_);
lean_dec(v_levelParams_4106_);
lean_dec_ref(v_ctorVal_4096_);
v_a_4265_ = lean_ctor_get(v___x_4251_, 0);
lean_inc(v_a_4265_);
lean_dec_ref_known(v___x_4251_, 1);
v___y_4183_ = v_a_4231_;
v___y_4184_ = v___x_4250_;
v_a_4185_ = v_a_4265_;
goto v___jp_4182_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheorem___boxed(lean_object* v_ctorVal_4330_, lean_object* v_a_4331_, lean_object* v_a_4332_, lean_object* v_a_4333_, lean_object* v_a_4334_, lean_object* v_a_4335_){
_start:
{
lean_object* v_res_4336_; 
v_res_4336_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheorem(v_ctorVal_4330_, v_a_4331_, v_a_4332_, v_a_4333_, v_a_4334_);
lean_dec(v_a_4334_);
lean_dec_ref(v_a_4333_);
lean_dec(v_a_4332_);
lean_dec_ref(v_a_4331_);
return v_res_4336_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Meta_Injective_0__Lean_Meta_initFn_00___x40_Lean_Meta_Injective_4151801446____hygCtx___hyg_4__spec__0(lean_object* v_name_4337_, lean_object* v_decl_4338_, lean_object* v_ref_4339_){
_start:
{
lean_object* v_defValue_4341_; lean_object* v_descr_4342_; lean_object* v_deprecation_x3f_4343_; lean_object* v___x_4344_; uint8_t v___x_4345_; lean_object* v___x_4346_; lean_object* v___x_4347_; 
v_defValue_4341_ = lean_ctor_get(v_decl_4338_, 0);
v_descr_4342_ = lean_ctor_get(v_decl_4338_, 1);
v_deprecation_x3f_4343_ = lean_ctor_get(v_decl_4338_, 2);
v___x_4344_ = lean_alloc_ctor(1, 0, 1);
v___x_4345_ = lean_unbox(v_defValue_4341_);
lean_ctor_set_uint8(v___x_4344_, 0, v___x_4345_);
lean_inc(v_deprecation_x3f_4343_);
lean_inc_ref(v_descr_4342_);
lean_inc_n(v_name_4337_, 2);
v___x_4346_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_4346_, 0, v_name_4337_);
lean_ctor_set(v___x_4346_, 1, v_ref_4339_);
lean_ctor_set(v___x_4346_, 2, v___x_4344_);
lean_ctor_set(v___x_4346_, 3, v_descr_4342_);
lean_ctor_set(v___x_4346_, 4, v_deprecation_x3f_4343_);
v___x_4347_ = lean_register_option(v_name_4337_, v___x_4346_);
if (lean_obj_tag(v___x_4347_) == 0)
{
lean_object* v___x_4349_; uint8_t v_isShared_4350_; uint8_t v_isSharedCheck_4355_; 
v_isSharedCheck_4355_ = !lean_is_exclusive(v___x_4347_);
if (v_isSharedCheck_4355_ == 0)
{
lean_object* v_unused_4356_; 
v_unused_4356_ = lean_ctor_get(v___x_4347_, 0);
lean_dec(v_unused_4356_);
v___x_4349_ = v___x_4347_;
v_isShared_4350_ = v_isSharedCheck_4355_;
goto v_resetjp_4348_;
}
else
{
lean_dec(v___x_4347_);
v___x_4349_ = lean_box(0);
v_isShared_4350_ = v_isSharedCheck_4355_;
goto v_resetjp_4348_;
}
v_resetjp_4348_:
{
lean_object* v___x_4351_; lean_object* v___x_4353_; 
lean_inc(v_defValue_4341_);
v___x_4351_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4351_, 0, v_name_4337_);
lean_ctor_set(v___x_4351_, 1, v_defValue_4341_);
if (v_isShared_4350_ == 0)
{
lean_ctor_set(v___x_4349_, 0, v___x_4351_);
v___x_4353_ = v___x_4349_;
goto v_reusejp_4352_;
}
else
{
lean_object* v_reuseFailAlloc_4354_; 
v_reuseFailAlloc_4354_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4354_, 0, v___x_4351_);
v___x_4353_ = v_reuseFailAlloc_4354_;
goto v_reusejp_4352_;
}
v_reusejp_4352_:
{
return v___x_4353_;
}
}
}
else
{
lean_object* v_a_4357_; lean_object* v___x_4359_; uint8_t v_isShared_4360_; uint8_t v_isSharedCheck_4364_; 
lean_dec(v_name_4337_);
v_a_4357_ = lean_ctor_get(v___x_4347_, 0);
v_isSharedCheck_4364_ = !lean_is_exclusive(v___x_4347_);
if (v_isSharedCheck_4364_ == 0)
{
v___x_4359_ = v___x_4347_;
v_isShared_4360_ = v_isSharedCheck_4364_;
goto v_resetjp_4358_;
}
else
{
lean_inc(v_a_4357_);
lean_dec(v___x_4347_);
v___x_4359_ = lean_box(0);
v_isShared_4360_ = v_isSharedCheck_4364_;
goto v_resetjp_4358_;
}
v_resetjp_4358_:
{
lean_object* v___x_4362_; 
if (v_isShared_4360_ == 0)
{
v___x_4362_ = v___x_4359_;
goto v_reusejp_4361_;
}
else
{
lean_object* v_reuseFailAlloc_4363_; 
v_reuseFailAlloc_4363_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4363_, 0, v_a_4357_);
v___x_4362_ = v_reuseFailAlloc_4363_;
goto v_reusejp_4361_;
}
v_reusejp_4361_:
{
return v___x_4362_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Meta_Injective_0__Lean_Meta_initFn_00___x40_Lean_Meta_Injective_4151801446____hygCtx___hyg_4__spec__0___boxed(lean_object* v_name_4365_, lean_object* v_decl_4366_, lean_object* v_ref_4367_, lean_object* v_a_4368_){
_start:
{
lean_object* v_res_4369_; 
v_res_4369_ = l_Lean_Option_register___at___00__private_Lean_Meta_Injective_0__Lean_Meta_initFn_00___x40_Lean_Meta_Injective_4151801446____hygCtx___hyg_4__spec__0(v_name_4365_, v_decl_4366_, v_ref_4367_);
lean_dec_ref(v_decl_4366_);
return v_res_4369_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn_00___x40_Lean_Meta_Injective_4151801446____hygCtx___hyg_4_(){
_start:
{
lean_object* v___x_4384_; lean_object* v___x_4385_; lean_object* v___x_4386_; lean_object* v___x_4387_; 
v___x_4384_ = ((lean_object*)(l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__1_00___x40_Lean_Meta_Injective_4151801446____hygCtx___hyg_4_));
v___x_4385_ = ((lean_object*)(l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__3_00___x40_Lean_Meta_Injective_4151801446____hygCtx___hyg_4_));
v___x_4386_ = ((lean_object*)(l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__4_00___x40_Lean_Meta_Injective_4151801446____hygCtx___hyg_4_));
v___x_4387_ = l_Lean_Option_register___at___00__private_Lean_Meta_Injective_0__Lean_Meta_initFn_00___x40_Lean_Meta_Injective_4151801446____hygCtx___hyg_4__spec__0(v___x_4384_, v___x_4385_, v___x_4386_);
return v___x_4387_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn_00___x40_Lean_Meta_Injective_4151801446____hygCtx___hyg_4____boxed(lean_object* v_a_4388_){
_start:
{
lean_object* v_res_4389_; 
v_res_4389_ = l___private_Lean_Meta_Injective_0__Lean_Meta_initFn_00___x40_Lean_Meta_Injective_4151801446____hygCtx___hyg_4_();
return v_res_4389_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00Lean_Meta_mkInjectiveTheorems_spec__4___redArg(lean_object* v_lctx_4390_, lean_object* v_localInsts_4391_, lean_object* v_x_4392_, lean_object* v___y_4393_, lean_object* v___y_4394_, lean_object* v___y_4395_, lean_object* v___y_4396_){
_start:
{
lean_object* v___x_4398_; 
v___x_4398_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalContextImp(lean_box(0), v_lctx_4390_, v_localInsts_4391_, v_x_4392_, v___y_4393_, v___y_4394_, v___y_4395_, v___y_4396_);
if (lean_obj_tag(v___x_4398_) == 0)
{
lean_object* v_a_4399_; lean_object* v___x_4401_; uint8_t v_isShared_4402_; uint8_t v_isSharedCheck_4406_; 
v_a_4399_ = lean_ctor_get(v___x_4398_, 0);
v_isSharedCheck_4406_ = !lean_is_exclusive(v___x_4398_);
if (v_isSharedCheck_4406_ == 0)
{
v___x_4401_ = v___x_4398_;
v_isShared_4402_ = v_isSharedCheck_4406_;
goto v_resetjp_4400_;
}
else
{
lean_inc(v_a_4399_);
lean_dec(v___x_4398_);
v___x_4401_ = lean_box(0);
v_isShared_4402_ = v_isSharedCheck_4406_;
goto v_resetjp_4400_;
}
v_resetjp_4400_:
{
lean_object* v___x_4404_; 
if (v_isShared_4402_ == 0)
{
v___x_4404_ = v___x_4401_;
goto v_reusejp_4403_;
}
else
{
lean_object* v_reuseFailAlloc_4405_; 
v_reuseFailAlloc_4405_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4405_, 0, v_a_4399_);
v___x_4404_ = v_reuseFailAlloc_4405_;
goto v_reusejp_4403_;
}
v_reusejp_4403_:
{
return v___x_4404_;
}
}
}
else
{
lean_object* v_a_4407_; lean_object* v___x_4409_; uint8_t v_isShared_4410_; uint8_t v_isSharedCheck_4414_; 
v_a_4407_ = lean_ctor_get(v___x_4398_, 0);
v_isSharedCheck_4414_ = !lean_is_exclusive(v___x_4398_);
if (v_isSharedCheck_4414_ == 0)
{
v___x_4409_ = v___x_4398_;
v_isShared_4410_ = v_isSharedCheck_4414_;
goto v_resetjp_4408_;
}
else
{
lean_inc(v_a_4407_);
lean_dec(v___x_4398_);
v___x_4409_ = lean_box(0);
v_isShared_4410_ = v_isSharedCheck_4414_;
goto v_resetjp_4408_;
}
v_resetjp_4408_:
{
lean_object* v___x_4412_; 
if (v_isShared_4410_ == 0)
{
v___x_4412_ = v___x_4409_;
goto v_reusejp_4411_;
}
else
{
lean_object* v_reuseFailAlloc_4413_; 
v_reuseFailAlloc_4413_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4413_, 0, v_a_4407_);
v___x_4412_ = v_reuseFailAlloc_4413_;
goto v_reusejp_4411_;
}
v_reusejp_4411_:
{
return v___x_4412_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00Lean_Meta_mkInjectiveTheorems_spec__4___redArg___boxed(lean_object* v_lctx_4415_, lean_object* v_localInsts_4416_, lean_object* v_x_4417_, lean_object* v___y_4418_, lean_object* v___y_4419_, lean_object* v___y_4420_, lean_object* v___y_4421_, lean_object* v___y_4422_){
_start:
{
lean_object* v_res_4423_; 
v_res_4423_ = l_Lean_Meta_withLCtx___at___00Lean_Meta_mkInjectiveTheorems_spec__4___redArg(v_lctx_4415_, v_localInsts_4416_, v_x_4417_, v___y_4418_, v___y_4419_, v___y_4420_, v___y_4421_);
lean_dec(v___y_4421_);
lean_dec_ref(v___y_4420_);
lean_dec(v___y_4419_);
lean_dec_ref(v___y_4418_);
return v_res_4423_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00Lean_Meta_mkInjectiveTheorems_spec__4(lean_object* v_00_u03b1_4424_, lean_object* v_lctx_4425_, lean_object* v_localInsts_4426_, lean_object* v_x_4427_, lean_object* v___y_4428_, lean_object* v___y_4429_, lean_object* v___y_4430_, lean_object* v___y_4431_){
_start:
{
lean_object* v___x_4433_; 
v___x_4433_ = l_Lean_Meta_withLCtx___at___00Lean_Meta_mkInjectiveTheorems_spec__4___redArg(v_lctx_4425_, v_localInsts_4426_, v_x_4427_, v___y_4428_, v___y_4429_, v___y_4430_, v___y_4431_);
return v___x_4433_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00Lean_Meta_mkInjectiveTheorems_spec__4___boxed(lean_object* v_00_u03b1_4434_, lean_object* v_lctx_4435_, lean_object* v_localInsts_4436_, lean_object* v_x_4437_, lean_object* v___y_4438_, lean_object* v___y_4439_, lean_object* v___y_4440_, lean_object* v___y_4441_, lean_object* v___y_4442_){
_start:
{
lean_object* v_res_4443_; 
v_res_4443_ = l_Lean_Meta_withLCtx___at___00Lean_Meta_mkInjectiveTheorems_spec__4(v_00_u03b1_4434_, v_lctx_4435_, v_localInsts_4436_, v_x_4437_, v___y_4438_, v___y_4439_, v___y_4440_, v___y_4441_);
lean_dec(v___y_4441_);
lean_dec_ref(v___y_4440_);
lean_dec(v___y_4439_);
lean_dec_ref(v___y_4438_);
return v_res_4443_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_mkInjectiveTheorems___lam__0(lean_object* v_declName_4444_, lean_object* v_x_4445_, lean_object* v___y_4446_, lean_object* v___y_4447_, lean_object* v___y_4448_, lean_object* v___y_4449_){
_start:
{
lean_object* v___x_4451_; lean_object* v___x_4452_; 
v___x_4451_ = l_Lean_MessageData_ofName(v_declName_4444_);
v___x_4452_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4452_, 0, v___x_4451_);
return v___x_4452_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_mkInjectiveTheorems___lam__0___boxed(lean_object* v_declName_4453_, lean_object* v_x_4454_, lean_object* v___y_4455_, lean_object* v___y_4456_, lean_object* v___y_4457_, lean_object* v___y_4458_, lean_object* v___y_4459_){
_start:
{
lean_object* v_res_4460_; 
v_res_4460_ = l_Lean_Meta_mkInjectiveTheorems___lam__0(v_declName_4453_, v_x_4454_, v___y_4455_, v___y_4456_, v___y_4457_, v___y_4458_);
lean_dec(v___y_4458_);
lean_dec_ref(v___y_4457_);
lean_dec(v___y_4456_);
lean_dec_ref(v___y_4455_);
lean_dec_ref(v_x_4454_);
return v_res_4460_;
}
}
static lean_object* _init_l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1_spec__1___closed__0(void){
_start:
{
lean_object* v___x_4461_; 
v___x_4461_ = l_instMonadEIO___redArg();
return v___x_4461_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1_spec__1(lean_object* v_msg_4466_, lean_object* v___y_4467_, lean_object* v___y_4468_, lean_object* v___y_4469_, lean_object* v___y_4470_){
_start:
{
lean_object* v___x_4472_; lean_object* v___x_4473_; lean_object* v_toApplicative_4474_; lean_object* v___x_4476_; uint8_t v_isShared_4477_; uint8_t v_isSharedCheck_4535_; 
v___x_4472_ = lean_obj_once(&l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1_spec__1___closed__0, &l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1_spec__1___closed__0_once, _init_l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1_spec__1___closed__0);
v___x_4473_ = l_StateRefT_x27_instMonad___redArg(v___x_4472_);
v_toApplicative_4474_ = lean_ctor_get(v___x_4473_, 0);
v_isSharedCheck_4535_ = !lean_is_exclusive(v___x_4473_);
if (v_isSharedCheck_4535_ == 0)
{
lean_object* v_unused_4536_; 
v_unused_4536_ = lean_ctor_get(v___x_4473_, 1);
lean_dec(v_unused_4536_);
v___x_4476_ = v___x_4473_;
v_isShared_4477_ = v_isSharedCheck_4535_;
goto v_resetjp_4475_;
}
else
{
lean_inc(v_toApplicative_4474_);
lean_dec(v___x_4473_);
v___x_4476_ = lean_box(0);
v_isShared_4477_ = v_isSharedCheck_4535_;
goto v_resetjp_4475_;
}
v_resetjp_4475_:
{
lean_object* v_toFunctor_4478_; lean_object* v_toSeq_4479_; lean_object* v_toSeqLeft_4480_; lean_object* v_toSeqRight_4481_; lean_object* v___x_4483_; uint8_t v_isShared_4484_; uint8_t v_isSharedCheck_4533_; 
v_toFunctor_4478_ = lean_ctor_get(v_toApplicative_4474_, 0);
v_toSeq_4479_ = lean_ctor_get(v_toApplicative_4474_, 2);
v_toSeqLeft_4480_ = lean_ctor_get(v_toApplicative_4474_, 3);
v_toSeqRight_4481_ = lean_ctor_get(v_toApplicative_4474_, 4);
v_isSharedCheck_4533_ = !lean_is_exclusive(v_toApplicative_4474_);
if (v_isSharedCheck_4533_ == 0)
{
lean_object* v_unused_4534_; 
v_unused_4534_ = lean_ctor_get(v_toApplicative_4474_, 1);
lean_dec(v_unused_4534_);
v___x_4483_ = v_toApplicative_4474_;
v_isShared_4484_ = v_isSharedCheck_4533_;
goto v_resetjp_4482_;
}
else
{
lean_inc(v_toSeqRight_4481_);
lean_inc(v_toSeqLeft_4480_);
lean_inc(v_toSeq_4479_);
lean_inc(v_toFunctor_4478_);
lean_dec(v_toApplicative_4474_);
v___x_4483_ = lean_box(0);
v_isShared_4484_ = v_isSharedCheck_4533_;
goto v_resetjp_4482_;
}
v_resetjp_4482_:
{
lean_object* v___f_4485_; lean_object* v___f_4486_; lean_object* v___f_4487_; lean_object* v___f_4488_; lean_object* v___x_4489_; lean_object* v___f_4490_; lean_object* v___f_4491_; lean_object* v___f_4492_; lean_object* v___x_4494_; 
v___f_4485_ = ((lean_object*)(l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1_spec__1___closed__1));
v___f_4486_ = ((lean_object*)(l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1_spec__1___closed__2));
lean_inc_ref(v_toFunctor_4478_);
v___f_4487_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_4487_, 0, v_toFunctor_4478_);
v___f_4488_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_4488_, 0, v_toFunctor_4478_);
v___x_4489_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4489_, 0, v___f_4487_);
lean_ctor_set(v___x_4489_, 1, v___f_4488_);
v___f_4490_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_4490_, 0, v_toSeqRight_4481_);
v___f_4491_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_4491_, 0, v_toSeqLeft_4480_);
v___f_4492_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_4492_, 0, v_toSeq_4479_);
if (v_isShared_4484_ == 0)
{
lean_ctor_set(v___x_4483_, 4, v___f_4490_);
lean_ctor_set(v___x_4483_, 3, v___f_4491_);
lean_ctor_set(v___x_4483_, 2, v___f_4492_);
lean_ctor_set(v___x_4483_, 1, v___f_4485_);
lean_ctor_set(v___x_4483_, 0, v___x_4489_);
v___x_4494_ = v___x_4483_;
goto v_reusejp_4493_;
}
else
{
lean_object* v_reuseFailAlloc_4532_; 
v_reuseFailAlloc_4532_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4532_, 0, v___x_4489_);
lean_ctor_set(v_reuseFailAlloc_4532_, 1, v___f_4485_);
lean_ctor_set(v_reuseFailAlloc_4532_, 2, v___f_4492_);
lean_ctor_set(v_reuseFailAlloc_4532_, 3, v___f_4491_);
lean_ctor_set(v_reuseFailAlloc_4532_, 4, v___f_4490_);
v___x_4494_ = v_reuseFailAlloc_4532_;
goto v_reusejp_4493_;
}
v_reusejp_4493_:
{
lean_object* v___x_4496_; 
if (v_isShared_4477_ == 0)
{
lean_ctor_set(v___x_4476_, 1, v___f_4486_);
lean_ctor_set(v___x_4476_, 0, v___x_4494_);
v___x_4496_ = v___x_4476_;
goto v_reusejp_4495_;
}
else
{
lean_object* v_reuseFailAlloc_4531_; 
v_reuseFailAlloc_4531_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4531_, 0, v___x_4494_);
lean_ctor_set(v_reuseFailAlloc_4531_, 1, v___f_4486_);
v___x_4496_ = v_reuseFailAlloc_4531_;
goto v_reusejp_4495_;
}
v_reusejp_4495_:
{
lean_object* v___x_4497_; lean_object* v_toApplicative_4498_; lean_object* v___x_4500_; uint8_t v_isShared_4501_; uint8_t v_isSharedCheck_4529_; 
v___x_4497_ = l_StateRefT_x27_instMonad___redArg(v___x_4496_);
v_toApplicative_4498_ = lean_ctor_get(v___x_4497_, 0);
v_isSharedCheck_4529_ = !lean_is_exclusive(v___x_4497_);
if (v_isSharedCheck_4529_ == 0)
{
lean_object* v_unused_4530_; 
v_unused_4530_ = lean_ctor_get(v___x_4497_, 1);
lean_dec(v_unused_4530_);
v___x_4500_ = v___x_4497_;
v_isShared_4501_ = v_isSharedCheck_4529_;
goto v_resetjp_4499_;
}
else
{
lean_inc(v_toApplicative_4498_);
lean_dec(v___x_4497_);
v___x_4500_ = lean_box(0);
v_isShared_4501_ = v_isSharedCheck_4529_;
goto v_resetjp_4499_;
}
v_resetjp_4499_:
{
lean_object* v_toFunctor_4502_; lean_object* v_toSeq_4503_; lean_object* v_toSeqLeft_4504_; lean_object* v_toSeqRight_4505_; lean_object* v___x_4507_; uint8_t v_isShared_4508_; uint8_t v_isSharedCheck_4527_; 
v_toFunctor_4502_ = lean_ctor_get(v_toApplicative_4498_, 0);
v_toSeq_4503_ = lean_ctor_get(v_toApplicative_4498_, 2);
v_toSeqLeft_4504_ = lean_ctor_get(v_toApplicative_4498_, 3);
v_toSeqRight_4505_ = lean_ctor_get(v_toApplicative_4498_, 4);
v_isSharedCheck_4527_ = !lean_is_exclusive(v_toApplicative_4498_);
if (v_isSharedCheck_4527_ == 0)
{
lean_object* v_unused_4528_; 
v_unused_4528_ = lean_ctor_get(v_toApplicative_4498_, 1);
lean_dec(v_unused_4528_);
v___x_4507_ = v_toApplicative_4498_;
v_isShared_4508_ = v_isSharedCheck_4527_;
goto v_resetjp_4506_;
}
else
{
lean_inc(v_toSeqRight_4505_);
lean_inc(v_toSeqLeft_4504_);
lean_inc(v_toSeq_4503_);
lean_inc(v_toFunctor_4502_);
lean_dec(v_toApplicative_4498_);
v___x_4507_ = lean_box(0);
v_isShared_4508_ = v_isSharedCheck_4527_;
goto v_resetjp_4506_;
}
v_resetjp_4506_:
{
lean_object* v___f_4509_; lean_object* v___f_4510_; lean_object* v___f_4511_; lean_object* v___f_4512_; lean_object* v___x_4513_; lean_object* v___f_4514_; lean_object* v___f_4515_; lean_object* v___f_4516_; lean_object* v___x_4518_; 
v___f_4509_ = ((lean_object*)(l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1_spec__1___closed__3));
v___f_4510_ = ((lean_object*)(l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1_spec__1___closed__4));
lean_inc_ref(v_toFunctor_4502_);
v___f_4511_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_4511_, 0, v_toFunctor_4502_);
v___f_4512_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_4512_, 0, v_toFunctor_4502_);
v___x_4513_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4513_, 0, v___f_4511_);
lean_ctor_set(v___x_4513_, 1, v___f_4512_);
v___f_4514_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_4514_, 0, v_toSeqRight_4505_);
v___f_4515_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_4515_, 0, v_toSeqLeft_4504_);
v___f_4516_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_4516_, 0, v_toSeq_4503_);
if (v_isShared_4508_ == 0)
{
lean_ctor_set(v___x_4507_, 4, v___f_4514_);
lean_ctor_set(v___x_4507_, 3, v___f_4515_);
lean_ctor_set(v___x_4507_, 2, v___f_4516_);
lean_ctor_set(v___x_4507_, 1, v___f_4509_);
lean_ctor_set(v___x_4507_, 0, v___x_4513_);
v___x_4518_ = v___x_4507_;
goto v_reusejp_4517_;
}
else
{
lean_object* v_reuseFailAlloc_4526_; 
v_reuseFailAlloc_4526_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4526_, 0, v___x_4513_);
lean_ctor_set(v_reuseFailAlloc_4526_, 1, v___f_4509_);
lean_ctor_set(v_reuseFailAlloc_4526_, 2, v___f_4516_);
lean_ctor_set(v_reuseFailAlloc_4526_, 3, v___f_4515_);
lean_ctor_set(v_reuseFailAlloc_4526_, 4, v___f_4514_);
v___x_4518_ = v_reuseFailAlloc_4526_;
goto v_reusejp_4517_;
}
v_reusejp_4517_:
{
lean_object* v___x_4520_; 
if (v_isShared_4501_ == 0)
{
lean_ctor_set(v___x_4500_, 1, v___f_4510_);
lean_ctor_set(v___x_4500_, 0, v___x_4518_);
v___x_4520_ = v___x_4500_;
goto v_reusejp_4519_;
}
else
{
lean_object* v_reuseFailAlloc_4525_; 
v_reuseFailAlloc_4525_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4525_, 0, v___x_4518_);
lean_ctor_set(v_reuseFailAlloc_4525_, 1, v___f_4510_);
v___x_4520_ = v_reuseFailAlloc_4525_;
goto v_reusejp_4519_;
}
v_reusejp_4519_:
{
lean_object* v___x_4521_; lean_object* v___x_4522_; lean_object* v___x_16500__overap_4523_; lean_object* v___x_4524_; 
v___x_4521_ = lean_box(0);
v___x_4522_ = l_instInhabitedOfMonad___redArg(v___x_4520_, v___x_4521_);
v___x_16500__overap_4523_ = lean_panic_fn_borrowed(v___x_4522_, v_msg_4466_);
lean_dec(v___x_4522_);
lean_inc(v___y_4470_);
lean_inc_ref(v___y_4469_);
lean_inc(v___y_4468_);
lean_inc_ref(v___y_4467_);
v___x_4524_ = lean_apply_5(v___x_16500__overap_4523_, v___y_4467_, v___y_4468_, v___y_4469_, v___y_4470_, lean_box(0));
return v___x_4524_;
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
LEAN_EXPORT lean_object* l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1_spec__1___boxed(lean_object* v_msg_4537_, lean_object* v___y_4538_, lean_object* v___y_4539_, lean_object* v___y_4540_, lean_object* v___y_4541_, lean_object* v___y_4542_){
_start:
{
lean_object* v_res_4543_; 
v_res_4543_ = l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1_spec__1(v_msg_4537_, v___y_4538_, v___y_4539_, v___y_4540_, v___y_4541_);
lean_dec(v___y_4541_);
lean_dec_ref(v___y_4540_);
lean_dec(v___y_4539_);
lean_dec_ref(v___y_4538_);
return v_res_4543_;
}
}
static lean_object* _init_l_Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1___closed__1(void){
_start:
{
lean_object* v___x_4545_; lean_object* v___x_4546_; 
v___x_4545_ = ((lean_object*)(l_Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1___closed__0));
v___x_4546_ = l_Lean_stringToMessageData(v___x_4545_);
return v___x_4546_;
}
}
static lean_object* _init_l_Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1___closed__4(void){
_start:
{
lean_object* v___x_4549_; lean_object* v___x_4550_; lean_object* v___x_4551_; lean_object* v___x_4552_; lean_object* v___x_4553_; lean_object* v___x_4554_; 
v___x_4549_ = ((lean_object*)(l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__2));
v___x_4550_ = lean_unsigned_to_nat(11u);
v___x_4551_ = lean_unsigned_to_nat(122u);
v___x_4552_ = ((lean_object*)(l_Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1___closed__3));
v___x_4553_ = ((lean_object*)(l_Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1___closed__2));
v___x_4554_ = l_mkPanicMessageWithDecl(v___x_4553_, v___x_4552_, v___x_4551_, v___x_4550_, v___x_4549_);
return v___x_4554_;
}
}
LEAN_EXPORT lean_object* l_Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1(lean_object* v_constName_4555_, lean_object* v___y_4556_, lean_object* v___y_4557_, lean_object* v___y_4558_, lean_object* v___y_4559_){
_start:
{
lean_object* v___x_4569_; lean_object* v_env_4570_; uint8_t v___x_4571_; lean_object* v___x_4572_; 
v___x_4569_ = lean_st_ref_get(v___y_4559_);
v_env_4570_ = lean_ctor_get(v___x_4569_, 0);
lean_inc_ref(v_env_4570_);
lean_dec(v___x_4569_);
v___x_4571_ = 0;
lean_inc(v_constName_4555_);
v___x_4572_ = l_Lean_Environment_findAsync_x3f(v_env_4570_, v_constName_4555_, v___x_4571_);
if (lean_obj_tag(v___x_4572_) == 1)
{
lean_object* v_val_4573_; uint8_t v_kind_4574_; 
v_val_4573_ = lean_ctor_get(v___x_4572_, 0);
lean_inc(v_val_4573_);
lean_dec_ref_known(v___x_4572_, 1);
v_kind_4574_ = lean_ctor_get_uint8(v_val_4573_, sizeof(void*)*3);
if (v_kind_4574_ == 6)
{
lean_object* v___x_4575_; 
v___x_4575_ = l_Lean_AsyncConstantInfo_toConstantInfo(v_val_4573_);
if (lean_obj_tag(v___x_4575_) == 6)
{
lean_object* v_val_4576_; lean_object* v___x_4578_; uint8_t v_isShared_4579_; uint8_t v_isSharedCheck_4583_; 
lean_dec(v_constName_4555_);
v_val_4576_ = lean_ctor_get(v___x_4575_, 0);
v_isSharedCheck_4583_ = !lean_is_exclusive(v___x_4575_);
if (v_isSharedCheck_4583_ == 0)
{
v___x_4578_ = v___x_4575_;
v_isShared_4579_ = v_isSharedCheck_4583_;
goto v_resetjp_4577_;
}
else
{
lean_inc(v_val_4576_);
lean_dec(v___x_4575_);
v___x_4578_ = lean_box(0);
v_isShared_4579_ = v_isSharedCheck_4583_;
goto v_resetjp_4577_;
}
v_resetjp_4577_:
{
lean_object* v___x_4581_; 
if (v_isShared_4579_ == 0)
{
lean_ctor_set_tag(v___x_4578_, 0);
v___x_4581_ = v___x_4578_;
goto v_reusejp_4580_;
}
else
{
lean_object* v_reuseFailAlloc_4582_; 
v_reuseFailAlloc_4582_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4582_, 0, v_val_4576_);
v___x_4581_ = v_reuseFailAlloc_4582_;
goto v_reusejp_4580_;
}
v_reusejp_4580_:
{
return v___x_4581_;
}
}
}
else
{
lean_object* v___x_4584_; lean_object* v___x_4585_; 
lean_dec_ref(v___x_4575_);
v___x_4584_ = lean_obj_once(&l_Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1___closed__4, &l_Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1___closed__4_once, _init_l_Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1___closed__4);
v___x_4585_ = l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1_spec__1(v___x_4584_, v___y_4556_, v___y_4557_, v___y_4558_, v___y_4559_);
if (lean_obj_tag(v___x_4585_) == 0)
{
lean_object* v_a_4586_; lean_object* v___x_4588_; uint8_t v_isShared_4589_; uint8_t v_isSharedCheck_4594_; 
v_a_4586_ = lean_ctor_get(v___x_4585_, 0);
v_isSharedCheck_4594_ = !lean_is_exclusive(v___x_4585_);
if (v_isSharedCheck_4594_ == 0)
{
v___x_4588_ = v___x_4585_;
v_isShared_4589_ = v_isSharedCheck_4594_;
goto v_resetjp_4587_;
}
else
{
lean_inc(v_a_4586_);
lean_dec(v___x_4585_);
v___x_4588_ = lean_box(0);
v_isShared_4589_ = v_isSharedCheck_4594_;
goto v_resetjp_4587_;
}
v_resetjp_4587_:
{
if (lean_obj_tag(v_a_4586_) == 0)
{
lean_del_object(v___x_4588_);
goto v___jp_4561_;
}
else
{
lean_object* v_val_4590_; lean_object* v___x_4592_; 
lean_dec(v_constName_4555_);
v_val_4590_ = lean_ctor_get(v_a_4586_, 0);
lean_inc(v_val_4590_);
lean_dec_ref_known(v_a_4586_, 1);
if (v_isShared_4589_ == 0)
{
lean_ctor_set(v___x_4588_, 0, v_val_4590_);
v___x_4592_ = v___x_4588_;
goto v_reusejp_4591_;
}
else
{
lean_object* v_reuseFailAlloc_4593_; 
v_reuseFailAlloc_4593_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4593_, 0, v_val_4590_);
v___x_4592_ = v_reuseFailAlloc_4593_;
goto v_reusejp_4591_;
}
v_reusejp_4591_:
{
return v___x_4592_;
}
}
}
}
else
{
lean_object* v_a_4595_; lean_object* v___x_4597_; uint8_t v_isShared_4598_; uint8_t v_isSharedCheck_4602_; 
lean_dec(v_constName_4555_);
v_a_4595_ = lean_ctor_get(v___x_4585_, 0);
v_isSharedCheck_4602_ = !lean_is_exclusive(v___x_4585_);
if (v_isSharedCheck_4602_ == 0)
{
v___x_4597_ = v___x_4585_;
v_isShared_4598_ = v_isSharedCheck_4602_;
goto v_resetjp_4596_;
}
else
{
lean_inc(v_a_4595_);
lean_dec(v___x_4585_);
v___x_4597_ = lean_box(0);
v_isShared_4598_ = v_isSharedCheck_4602_;
goto v_resetjp_4596_;
}
v_resetjp_4596_:
{
lean_object* v___x_4600_; 
if (v_isShared_4598_ == 0)
{
v___x_4600_ = v___x_4597_;
goto v_reusejp_4599_;
}
else
{
lean_object* v_reuseFailAlloc_4601_; 
v_reuseFailAlloc_4601_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4601_, 0, v_a_4595_);
v___x_4600_ = v_reuseFailAlloc_4601_;
goto v_reusejp_4599_;
}
v_reusejp_4599_:
{
return v___x_4600_;
}
}
}
}
}
else
{
lean_dec(v_val_4573_);
goto v___jp_4561_;
}
}
else
{
lean_dec(v___x_4572_);
goto v___jp_4561_;
}
v___jp_4561_:
{
lean_object* v___x_4562_; uint8_t v___x_4563_; lean_object* v___x_4564_; lean_object* v___x_4565_; lean_object* v___x_4566_; lean_object* v___x_4567_; lean_object* v___x_4568_; 
v___x_4562_ = lean_obj_once(&l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize___closed__3, &l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize___closed__3_once, _init_l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize___closed__3);
v___x_4563_ = 0;
v___x_4564_ = l_Lean_MessageData_ofConstName(v_constName_4555_, v___x_4563_);
v___x_4565_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4565_, 0, v___x_4562_);
lean_ctor_set(v___x_4565_, 1, v___x_4564_);
v___x_4566_ = lean_obj_once(&l_Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1___closed__1, &l_Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1___closed__1_once, _init_l_Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1___closed__1);
v___x_4567_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4567_, 0, v___x_4565_);
lean_ctor_set(v___x_4567_, 1, v___x_4566_);
v___x_4568_ = l_Lean_throwError___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_spec__1___redArg(v___x_4567_, v___y_4556_, v___y_4557_, v___y_4558_, v___y_4559_);
return v___x_4568_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1___boxed(lean_object* v_constName_4603_, lean_object* v___y_4604_, lean_object* v___y_4605_, lean_object* v___y_4606_, lean_object* v___y_4607_, lean_object* v___y_4608_){
_start:
{
lean_object* v_res_4609_; 
v_res_4609_ = l_Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1(v_constName_4603_, v___y_4604_, v___y_4605_, v___y_4606_, v___y_4607_);
lean_dec(v___y_4607_);
lean_dec_ref(v___y_4606_);
lean_dec(v___y_4605_);
lean_dec_ref(v___y_4604_);
return v_res_4609_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_mkInjectiveTheorems_spec__3___redArg___lam__0(lean_object* v_head_4610_, lean_object* v___x_4611_, lean_object* v___x_4612_, lean_object* v___y_4613_, lean_object* v___y_4614_, lean_object* v___y_4615_, lean_object* v___y_4616_){
_start:
{
lean_object* v___x_4618_; 
v___x_4618_ = l_Lean_getConstInfoCtor___at___00Lean_Meta_mkInjectiveTheorems_spec__1(v_head_4610_, v___y_4613_, v___y_4614_, v___y_4615_, v___y_4616_);
if (lean_obj_tag(v___x_4618_) == 0)
{
lean_object* v_a_4619_; lean_object* v___x_4621_; uint8_t v_isShared_4622_; uint8_t v_isSharedCheck_4630_; 
v_a_4619_ = lean_ctor_get(v___x_4618_, 0);
v_isSharedCheck_4630_ = !lean_is_exclusive(v___x_4618_);
if (v_isSharedCheck_4630_ == 0)
{
v___x_4621_ = v___x_4618_;
v_isShared_4622_ = v_isSharedCheck_4630_;
goto v_resetjp_4620_;
}
else
{
lean_inc(v_a_4619_);
lean_dec(v___x_4618_);
v___x_4621_ = lean_box(0);
v_isShared_4622_ = v_isSharedCheck_4630_;
goto v_resetjp_4620_;
}
v_resetjp_4620_:
{
lean_object* v_numFields_4623_; uint8_t v___x_4624_; 
v_numFields_4623_ = lean_ctor_get(v_a_4619_, 4);
v___x_4624_ = lean_nat_dec_lt(v___x_4611_, v_numFields_4623_);
if (v___x_4624_ == 0)
{
lean_object* v___x_4626_; 
lean_dec(v_a_4619_);
if (v_isShared_4622_ == 0)
{
lean_ctor_set(v___x_4621_, 0, v___x_4612_);
v___x_4626_ = v___x_4621_;
goto v_reusejp_4625_;
}
else
{
lean_object* v_reuseFailAlloc_4627_; 
v_reuseFailAlloc_4627_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4627_, 0, v___x_4612_);
v___x_4626_ = v_reuseFailAlloc_4627_;
goto v_reusejp_4625_;
}
v_reusejp_4625_:
{
return v___x_4626_;
}
}
else
{
lean_object* v___x_4628_; 
lean_del_object(v___x_4621_);
lean_inc(v_a_4619_);
v___x_4628_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem(v_a_4619_, v___y_4613_, v___y_4614_, v___y_4615_, v___y_4616_);
if (lean_obj_tag(v___x_4628_) == 0)
{
lean_object* v___x_4629_; 
lean_dec_ref_known(v___x_4628_, 1);
v___x_4629_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheorem(v_a_4619_, v___y_4613_, v___y_4614_, v___y_4615_, v___y_4616_);
return v___x_4629_;
}
else
{
lean_dec(v_a_4619_);
return v___x_4628_;
}
}
}
}
else
{
lean_object* v_a_4631_; lean_object* v___x_4633_; uint8_t v_isShared_4634_; uint8_t v_isSharedCheck_4638_; 
v_a_4631_ = lean_ctor_get(v___x_4618_, 0);
v_isSharedCheck_4638_ = !lean_is_exclusive(v___x_4618_);
if (v_isSharedCheck_4638_ == 0)
{
v___x_4633_ = v___x_4618_;
v_isShared_4634_ = v_isSharedCheck_4638_;
goto v_resetjp_4632_;
}
else
{
lean_inc(v_a_4631_);
lean_dec(v___x_4618_);
v___x_4633_ = lean_box(0);
v_isShared_4634_ = v_isSharedCheck_4638_;
goto v_resetjp_4632_;
}
v_resetjp_4632_:
{
lean_object* v___x_4636_; 
if (v_isShared_4634_ == 0)
{
v___x_4636_ = v___x_4633_;
goto v_reusejp_4635_;
}
else
{
lean_object* v_reuseFailAlloc_4637_; 
v_reuseFailAlloc_4637_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4637_, 0, v_a_4631_);
v___x_4636_ = v_reuseFailAlloc_4637_;
goto v_reusejp_4635_;
}
v_reusejp_4635_:
{
return v___x_4636_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_mkInjectiveTheorems_spec__3___redArg___lam__0___boxed(lean_object* v_head_4639_, lean_object* v___x_4640_, lean_object* v___x_4641_, lean_object* v___y_4642_, lean_object* v___y_4643_, lean_object* v___y_4644_, lean_object* v___y_4645_, lean_object* v___y_4646_){
_start:
{
lean_object* v_res_4647_; 
v_res_4647_ = l_List_forIn_x27_loop___at___00Lean_Meta_mkInjectiveTheorems_spec__3___redArg___lam__0(v_head_4639_, v___x_4640_, v___x_4641_, v___y_4642_, v___y_4643_, v___y_4644_, v___y_4645_);
lean_dec(v___y_4645_);
lean_dec_ref(v___y_4644_);
lean_dec(v___y_4643_);
lean_dec_ref(v___y_4642_);
lean_dec(v___x_4640_);
return v_res_4647_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2_spec__3_spec__5___redArg___closed__0(void){
_start:
{
lean_object* v___x_4648_; 
v___x_4648_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_4648_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2_spec__3_spec__5___redArg___closed__1(void){
_start:
{
lean_object* v___x_4649_; lean_object* v___x_4650_; 
v___x_4649_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2_spec__3_spec__5___redArg___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2_spec__3_spec__5___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2_spec__3_spec__5___redArg___closed__0);
v___x_4650_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4650_, 0, v___x_4649_);
return v___x_4650_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2_spec__3_spec__5___redArg(){
_start:
{
lean_object* v___x_4652_; 
v___x_4652_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2_spec__3_spec__5___redArg___closed__1, &l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2_spec__3_spec__5___redArg___closed__1_once, _init_l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2_spec__3_spec__5___redArg___closed__1);
return v___x_4652_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2_spec__3_spec__5___redArg___boxed(lean_object* v___dummy_4653_){
_start:
{
lean_object* v_res_4654_; 
v_res_4654_ = l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2_spec__3_spec__5___redArg();
return v_res_4654_;
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___lam__0(lean_object* v___y_4655_, uint8_t v_isExporting_4656_, lean_object* v___x_4657_, lean_object* v___y_4658_, lean_object* v___x_4659_, lean_object* v_a_x3f_4660_){
_start:
{
lean_object* v___x_4662_; lean_object* v_env_4663_; lean_object* v_nextMacroScope_4664_; lean_object* v_ngen_4665_; lean_object* v_auxDeclNGen_4666_; lean_object* v_traceState_4667_; lean_object* v_recordedDeps_4668_; lean_object* v_messages_4669_; lean_object* v_infoState_4670_; lean_object* v_snapshotTasks_4671_; lean_object* v___x_4673_; uint8_t v_isShared_4674_; uint8_t v_isSharedCheck_4696_; 
v___x_4662_ = lean_st_ref_take(v___y_4655_);
v_env_4663_ = lean_ctor_get(v___x_4662_, 0);
v_nextMacroScope_4664_ = lean_ctor_get(v___x_4662_, 1);
v_ngen_4665_ = lean_ctor_get(v___x_4662_, 2);
v_auxDeclNGen_4666_ = lean_ctor_get(v___x_4662_, 3);
v_traceState_4667_ = lean_ctor_get(v___x_4662_, 4);
v_recordedDeps_4668_ = lean_ctor_get(v___x_4662_, 6);
v_messages_4669_ = lean_ctor_get(v___x_4662_, 7);
v_infoState_4670_ = lean_ctor_get(v___x_4662_, 8);
v_snapshotTasks_4671_ = lean_ctor_get(v___x_4662_, 9);
v_isSharedCheck_4696_ = !lean_is_exclusive(v___x_4662_);
if (v_isSharedCheck_4696_ == 0)
{
lean_object* v_unused_4697_; 
v_unused_4697_ = lean_ctor_get(v___x_4662_, 5);
lean_dec(v_unused_4697_);
v___x_4673_ = v___x_4662_;
v_isShared_4674_ = v_isSharedCheck_4696_;
goto v_resetjp_4672_;
}
else
{
lean_inc(v_snapshotTasks_4671_);
lean_inc(v_infoState_4670_);
lean_inc(v_messages_4669_);
lean_inc(v_recordedDeps_4668_);
lean_inc(v_traceState_4667_);
lean_inc(v_auxDeclNGen_4666_);
lean_inc(v_ngen_4665_);
lean_inc(v_nextMacroScope_4664_);
lean_inc(v_env_4663_);
lean_dec(v___x_4662_);
v___x_4673_ = lean_box(0);
v_isShared_4674_ = v_isSharedCheck_4696_;
goto v_resetjp_4672_;
}
v_resetjp_4672_:
{
lean_object* v___x_4675_; lean_object* v___x_4677_; 
v___x_4675_ = l_Lean_Environment_setExporting(v_env_4663_, v_isExporting_4656_);
if (v_isShared_4674_ == 0)
{
lean_ctor_set(v___x_4673_, 5, v___x_4657_);
lean_ctor_set(v___x_4673_, 0, v___x_4675_);
v___x_4677_ = v___x_4673_;
goto v_reusejp_4676_;
}
else
{
lean_object* v_reuseFailAlloc_4695_; 
v_reuseFailAlloc_4695_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_4695_, 0, v___x_4675_);
lean_ctor_set(v_reuseFailAlloc_4695_, 1, v_nextMacroScope_4664_);
lean_ctor_set(v_reuseFailAlloc_4695_, 2, v_ngen_4665_);
lean_ctor_set(v_reuseFailAlloc_4695_, 3, v_auxDeclNGen_4666_);
lean_ctor_set(v_reuseFailAlloc_4695_, 4, v_traceState_4667_);
lean_ctor_set(v_reuseFailAlloc_4695_, 5, v___x_4657_);
lean_ctor_set(v_reuseFailAlloc_4695_, 6, v_recordedDeps_4668_);
lean_ctor_set(v_reuseFailAlloc_4695_, 7, v_messages_4669_);
lean_ctor_set(v_reuseFailAlloc_4695_, 8, v_infoState_4670_);
lean_ctor_set(v_reuseFailAlloc_4695_, 9, v_snapshotTasks_4671_);
v___x_4677_ = v_reuseFailAlloc_4695_;
goto v_reusejp_4676_;
}
v_reusejp_4676_:
{
lean_object* v___x_4678_; lean_object* v___x_4679_; lean_object* v_mctx_4680_; lean_object* v_zetaDeltaFVarIds_4681_; lean_object* v_postponed_4682_; lean_object* v_diag_4683_; lean_object* v___x_4685_; uint8_t v_isShared_4686_; uint8_t v_isSharedCheck_4693_; 
v___x_4678_ = lean_st_ref_put(v___y_4655_, v___x_4677_);
v___x_4679_ = lean_st_ref_take(v___y_4658_);
v_mctx_4680_ = lean_ctor_get(v___x_4679_, 0);
v_zetaDeltaFVarIds_4681_ = lean_ctor_get(v___x_4679_, 2);
v_postponed_4682_ = lean_ctor_get(v___x_4679_, 3);
v_diag_4683_ = lean_ctor_get(v___x_4679_, 4);
v_isSharedCheck_4693_ = !lean_is_exclusive(v___x_4679_);
if (v_isSharedCheck_4693_ == 0)
{
lean_object* v_unused_4694_; 
v_unused_4694_ = lean_ctor_get(v___x_4679_, 1);
lean_dec(v_unused_4694_);
v___x_4685_ = v___x_4679_;
v_isShared_4686_ = v_isSharedCheck_4693_;
goto v_resetjp_4684_;
}
else
{
lean_inc(v_diag_4683_);
lean_inc(v_postponed_4682_);
lean_inc(v_zetaDeltaFVarIds_4681_);
lean_inc(v_mctx_4680_);
lean_dec(v___x_4679_);
v___x_4685_ = lean_box(0);
v_isShared_4686_ = v_isSharedCheck_4693_;
goto v_resetjp_4684_;
}
v_resetjp_4684_:
{
lean_object* v___x_4687_; lean_object* v___x_4689_; 
v___x_4687_ = lean_box(0);
if (v_isShared_4686_ == 0)
{
lean_ctor_set(v___x_4685_, 1, v___x_4659_);
v___x_4689_ = v___x_4685_;
goto v_reusejp_4688_;
}
else
{
lean_object* v_reuseFailAlloc_4692_; 
v_reuseFailAlloc_4692_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4692_, 0, v_mctx_4680_);
lean_ctor_set(v_reuseFailAlloc_4692_, 1, v___x_4659_);
lean_ctor_set(v_reuseFailAlloc_4692_, 2, v_zetaDeltaFVarIds_4681_);
lean_ctor_set(v_reuseFailAlloc_4692_, 3, v_postponed_4682_);
lean_ctor_set(v_reuseFailAlloc_4692_, 4, v_diag_4683_);
v___x_4689_ = v_reuseFailAlloc_4692_;
goto v_reusejp_4688_;
}
v_reusejp_4688_:
{
lean_object* v___x_4690_; lean_object* v___x_4691_; 
v___x_4690_ = lean_st_ref_put(v___y_4658_, v___x_4689_);
v___x_4691_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4691_, 0, v___x_4687_);
return v___x_4691_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___lam__0___boxed(lean_object* v___y_4698_, lean_object* v_isExporting_4699_, lean_object* v___x_4700_, lean_object* v___y_4701_, lean_object* v___x_4702_, lean_object* v_a_x3f_4703_, lean_object* v___y_4704_){
_start:
{
uint8_t v_isExporting_boxed_4705_; lean_object* v_res_4706_; 
v_isExporting_boxed_4705_ = lean_unbox(v_isExporting_4699_);
v_res_4706_ = l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___lam__0(v___y_4698_, v_isExporting_boxed_4705_, v___x_4700_, v___y_4701_, v___x_4702_, v_a_x3f_4703_);
lean_dec(v_a_x3f_4703_);
lean_dec(v___y_4701_);
lean_dec(v___y_4698_);
return v_res_4706_;
}
}
static lean_object* _init_l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__0(void){
_start:
{
lean_object* v___x_4707_; lean_object* v___x_4708_; 
v___x_4707_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2_spec__3_spec__5___redArg___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2_spec__3_spec__5___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2_spec__3_spec__5___redArg___closed__0);
v___x_4708_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4708_, 0, v___x_4707_);
return v___x_4708_;
}
}
static lean_object* _init_l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__1(void){
_start:
{
lean_object* v___x_4709_; lean_object* v___x_4710_; 
v___x_4709_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__0, &l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__0_once, _init_l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__0);
v___x_4710_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4710_, 0, v___x_4709_);
lean_ctor_set(v___x_4710_, 1, v___x_4709_);
return v___x_4710_;
}
}
static lean_object* _init_l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__2(void){
_start:
{
lean_object* v___x_4711_; 
v___x_4711_ = l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2_spec__3_spec__5___redArg();
return v___x_4711_;
}
}
static lean_object* _init_l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__3(void){
_start:
{
lean_object* v___x_4712_; lean_object* v___x_4713_; 
v___x_4712_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__0, &l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__0_once, _init_l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__0);
v___x_4713_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4713_, 0, v___x_4712_);
lean_ctor_set(v___x_4713_, 1, v___x_4712_);
return v___x_4713_;
}
}
static lean_object* _init_l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__4(void){
_start:
{
lean_object* v___x_4714_; lean_object* v___x_4715_; lean_object* v___x_4716_; 
v___x_4714_ = lean_unsigned_to_nat(0u);
v___x_4715_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__0, &l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__0_once, _init_l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__0);
v___x_4716_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4716_, 0, v___x_4715_);
lean_ctor_set(v___x_4716_, 1, v___x_4715_);
lean_ctor_set(v___x_4716_, 2, v___x_4714_);
return v___x_4716_;
}
}
static lean_object* _init_l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__5(void){
_start:
{
lean_object* v___x_4717_; lean_object* v___x_4718_; lean_object* v___x_4719_; lean_object* v___x_4720_; lean_object* v___x_4721_; 
v___x_4717_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__4, &l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__4_once, _init_l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__4);
v___x_4718_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__3, &l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__3_once, _init_l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__3);
v___x_4719_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__0, &l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__0_once, _init_l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__0);
v___x_4720_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__2, &l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__2_once, _init_l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__2);
v___x_4721_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_4721_, 0, v___x_4720_);
lean_ctor_set(v___x_4721_, 1, v___x_4719_);
lean_ctor_set(v___x_4721_, 2, v___x_4718_);
lean_ctor_set(v___x_4721_, 3, v___x_4719_);
lean_ctor_set(v___x_4721_, 4, v___x_4719_);
lean_ctor_set(v___x_4721_, 5, v___x_4719_);
lean_ctor_set(v___x_4721_, 6, v___x_4717_);
return v___x_4721_;
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg(lean_object* v_x_4722_, uint8_t v_isExporting_4723_, lean_object* v___y_4724_, lean_object* v___y_4725_, lean_object* v___y_4726_, lean_object* v___y_4727_){
_start:
{
lean_object* v___x_4729_; lean_object* v_env_4730_; lean_object* v___x_4731_; uint8_t v_isModule_4732_; 
v___x_4729_ = lean_st_ref_get(v___y_4727_);
v_env_4730_ = lean_ctor_get(v___x_4729_, 0);
lean_inc_ref(v_env_4730_);
lean_dec(v___x_4729_);
v___x_4731_ = l_Lean_Environment_header(v_env_4730_);
v_isModule_4732_ = lean_ctor_get_uint8(v___x_4731_, sizeof(void*)*8 + 4);
lean_dec_ref(v___x_4731_);
if (v_isModule_4732_ == 0)
{
lean_object* v___x_4733_; 
lean_dec_ref(v_env_4730_);
lean_inc(v___y_4727_);
lean_inc_ref(v___y_4726_);
lean_inc(v___y_4725_);
lean_inc_ref(v___y_4724_);
v___x_4733_ = lean_apply_5(v_x_4722_, v___y_4724_, v___y_4725_, v___y_4726_, v___y_4727_, lean_box(0));
return v___x_4733_;
}
else
{
uint8_t v_isExporting_4734_; 
v_isExporting_4734_ = lean_ctor_get_uint8(v_env_4730_, sizeof(void*)*13);
lean_dec_ref(v_env_4730_);
if (v_isExporting_4723_ == 0)
{
if (v_isExporting_4734_ == 0)
{
lean_object* v___x_4801_; 
lean_inc(v___y_4727_);
lean_inc_ref(v___y_4726_);
lean_inc(v___y_4725_);
lean_inc_ref(v___y_4724_);
v___x_4801_ = lean_apply_5(v_x_4722_, v___y_4724_, v___y_4725_, v___y_4726_, v___y_4727_, lean_box(0));
return v___x_4801_;
}
else
{
goto v___jp_4735_;
}
}
else
{
if (v_isExporting_4734_ == 0)
{
goto v___jp_4735_;
}
else
{
lean_object* v___x_4802_; 
lean_inc(v___y_4727_);
lean_inc_ref(v___y_4726_);
lean_inc(v___y_4725_);
lean_inc_ref(v___y_4724_);
v___x_4802_ = lean_apply_5(v_x_4722_, v___y_4724_, v___y_4725_, v___y_4726_, v___y_4727_, lean_box(0));
return v___x_4802_;
}
}
v___jp_4735_:
{
lean_object* v___x_4736_; lean_object* v_env_4737_; lean_object* v_nextMacroScope_4738_; lean_object* v_ngen_4739_; lean_object* v_auxDeclNGen_4740_; lean_object* v_traceState_4741_; lean_object* v_recordedDeps_4742_; lean_object* v_messages_4743_; lean_object* v_infoState_4744_; lean_object* v_snapshotTasks_4745_; lean_object* v___x_4747_; uint8_t v_isShared_4748_; uint8_t v_isSharedCheck_4799_; 
v___x_4736_ = lean_st_ref_take(v___y_4727_);
v_env_4737_ = lean_ctor_get(v___x_4736_, 0);
v_nextMacroScope_4738_ = lean_ctor_get(v___x_4736_, 1);
v_ngen_4739_ = lean_ctor_get(v___x_4736_, 2);
v_auxDeclNGen_4740_ = lean_ctor_get(v___x_4736_, 3);
v_traceState_4741_ = lean_ctor_get(v___x_4736_, 4);
v_recordedDeps_4742_ = lean_ctor_get(v___x_4736_, 6);
v_messages_4743_ = lean_ctor_get(v___x_4736_, 7);
v_infoState_4744_ = lean_ctor_get(v___x_4736_, 8);
v_snapshotTasks_4745_ = lean_ctor_get(v___x_4736_, 9);
v_isSharedCheck_4799_ = !lean_is_exclusive(v___x_4736_);
if (v_isSharedCheck_4799_ == 0)
{
lean_object* v_unused_4800_; 
v_unused_4800_ = lean_ctor_get(v___x_4736_, 5);
lean_dec(v_unused_4800_);
v___x_4747_ = v___x_4736_;
v_isShared_4748_ = v_isSharedCheck_4799_;
goto v_resetjp_4746_;
}
else
{
lean_inc(v_snapshotTasks_4745_);
lean_inc(v_infoState_4744_);
lean_inc(v_messages_4743_);
lean_inc(v_recordedDeps_4742_);
lean_inc(v_traceState_4741_);
lean_inc(v_auxDeclNGen_4740_);
lean_inc(v_ngen_4739_);
lean_inc(v_nextMacroScope_4738_);
lean_inc(v_env_4737_);
lean_dec(v___x_4736_);
v___x_4747_ = lean_box(0);
v_isShared_4748_ = v_isSharedCheck_4799_;
goto v_resetjp_4746_;
}
v_resetjp_4746_:
{
lean_object* v___x_4749_; lean_object* v___x_4750_; lean_object* v___x_4752_; 
v___x_4749_ = l_Lean_Environment_setExporting(v_env_4737_, v_isExporting_4723_);
v___x_4750_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__1, &l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__1_once, _init_l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__1);
if (v_isShared_4748_ == 0)
{
lean_ctor_set(v___x_4747_, 5, v___x_4750_);
lean_ctor_set(v___x_4747_, 0, v___x_4749_);
v___x_4752_ = v___x_4747_;
goto v_reusejp_4751_;
}
else
{
lean_object* v_reuseFailAlloc_4798_; 
v_reuseFailAlloc_4798_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_4798_, 0, v___x_4749_);
lean_ctor_set(v_reuseFailAlloc_4798_, 1, v_nextMacroScope_4738_);
lean_ctor_set(v_reuseFailAlloc_4798_, 2, v_ngen_4739_);
lean_ctor_set(v_reuseFailAlloc_4798_, 3, v_auxDeclNGen_4740_);
lean_ctor_set(v_reuseFailAlloc_4798_, 4, v_traceState_4741_);
lean_ctor_set(v_reuseFailAlloc_4798_, 5, v___x_4750_);
lean_ctor_set(v_reuseFailAlloc_4798_, 6, v_recordedDeps_4742_);
lean_ctor_set(v_reuseFailAlloc_4798_, 7, v_messages_4743_);
lean_ctor_set(v_reuseFailAlloc_4798_, 8, v_infoState_4744_);
lean_ctor_set(v_reuseFailAlloc_4798_, 9, v_snapshotTasks_4745_);
v___x_4752_ = v_reuseFailAlloc_4798_;
goto v_reusejp_4751_;
}
v_reusejp_4751_:
{
lean_object* v___x_4753_; lean_object* v___x_4754_; lean_object* v_mctx_4755_; lean_object* v_zetaDeltaFVarIds_4756_; lean_object* v_postponed_4757_; lean_object* v_diag_4758_; lean_object* v___x_4760_; uint8_t v_isShared_4761_; uint8_t v_isSharedCheck_4796_; 
v___x_4753_ = lean_st_ref_put(v___y_4727_, v___x_4752_);
v___x_4754_ = lean_st_ref_take(v___y_4725_);
v_mctx_4755_ = lean_ctor_get(v___x_4754_, 0);
v_zetaDeltaFVarIds_4756_ = lean_ctor_get(v___x_4754_, 2);
v_postponed_4757_ = lean_ctor_get(v___x_4754_, 3);
v_diag_4758_ = lean_ctor_get(v___x_4754_, 4);
v_isSharedCheck_4796_ = !lean_is_exclusive(v___x_4754_);
if (v_isSharedCheck_4796_ == 0)
{
lean_object* v_unused_4797_; 
v_unused_4797_ = lean_ctor_get(v___x_4754_, 1);
lean_dec(v_unused_4797_);
v___x_4760_ = v___x_4754_;
v_isShared_4761_ = v_isSharedCheck_4796_;
goto v_resetjp_4759_;
}
else
{
lean_inc(v_diag_4758_);
lean_inc(v_postponed_4757_);
lean_inc(v_zetaDeltaFVarIds_4756_);
lean_inc(v_mctx_4755_);
lean_dec(v___x_4754_);
v___x_4760_ = lean_box(0);
v_isShared_4761_ = v_isSharedCheck_4796_;
goto v_resetjp_4759_;
}
v_resetjp_4759_:
{
lean_object* v___x_4762_; lean_object* v___x_4764_; 
v___x_4762_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__5, &l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__5_once, _init_l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__5);
if (v_isShared_4761_ == 0)
{
lean_ctor_set(v___x_4760_, 1, v___x_4762_);
v___x_4764_ = v___x_4760_;
goto v_reusejp_4763_;
}
else
{
lean_object* v_reuseFailAlloc_4795_; 
v_reuseFailAlloc_4795_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4795_, 0, v_mctx_4755_);
lean_ctor_set(v_reuseFailAlloc_4795_, 1, v___x_4762_);
lean_ctor_set(v_reuseFailAlloc_4795_, 2, v_zetaDeltaFVarIds_4756_);
lean_ctor_set(v_reuseFailAlloc_4795_, 3, v_postponed_4757_);
lean_ctor_set(v_reuseFailAlloc_4795_, 4, v_diag_4758_);
v___x_4764_ = v_reuseFailAlloc_4795_;
goto v_reusejp_4763_;
}
v_reusejp_4763_:
{
lean_object* v___x_4765_; lean_object* v_r_4766_; 
v___x_4765_ = lean_st_ref_put(v___y_4725_, v___x_4764_);
lean_inc(v___y_4727_);
lean_inc_ref(v___y_4726_);
lean_inc(v___y_4725_);
lean_inc_ref(v___y_4724_);
v_r_4766_ = lean_apply_5(v_x_4722_, v___y_4724_, v___y_4725_, v___y_4726_, v___y_4727_, lean_box(0));
if (lean_obj_tag(v_r_4766_) == 0)
{
lean_object* v_a_4767_; lean_object* v___x_4769_; uint8_t v_isShared_4770_; uint8_t v_isSharedCheck_4783_; 
v_a_4767_ = lean_ctor_get(v_r_4766_, 0);
v_isSharedCheck_4783_ = !lean_is_exclusive(v_r_4766_);
if (v_isSharedCheck_4783_ == 0)
{
v___x_4769_ = v_r_4766_;
v_isShared_4770_ = v_isSharedCheck_4783_;
goto v_resetjp_4768_;
}
else
{
lean_inc(v_a_4767_);
lean_dec(v_r_4766_);
v___x_4769_ = lean_box(0);
v_isShared_4770_ = v_isSharedCheck_4783_;
goto v_resetjp_4768_;
}
v_resetjp_4768_:
{
lean_object* v___x_4772_; 
lean_inc(v_a_4767_);
if (v_isShared_4770_ == 0)
{
lean_ctor_set_tag(v___x_4769_, 1);
v___x_4772_ = v___x_4769_;
goto v_reusejp_4771_;
}
else
{
lean_object* v_reuseFailAlloc_4782_; 
v_reuseFailAlloc_4782_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4782_, 0, v_a_4767_);
v___x_4772_ = v_reuseFailAlloc_4782_;
goto v_reusejp_4771_;
}
v_reusejp_4771_:
{
lean_object* v___x_4773_; lean_object* v___x_4775_; uint8_t v_isShared_4776_; uint8_t v_isSharedCheck_4780_; 
v___x_4773_ = l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___lam__0(v___y_4727_, v_isExporting_4734_, v___x_4750_, v___y_4725_, v___x_4762_, v___x_4772_);
lean_dec_ref(v___x_4772_);
v_isSharedCheck_4780_ = !lean_is_exclusive(v___x_4773_);
if (v_isSharedCheck_4780_ == 0)
{
lean_object* v_unused_4781_; 
v_unused_4781_ = lean_ctor_get(v___x_4773_, 0);
lean_dec(v_unused_4781_);
v___x_4775_ = v___x_4773_;
v_isShared_4776_ = v_isSharedCheck_4780_;
goto v_resetjp_4774_;
}
else
{
lean_dec(v___x_4773_);
v___x_4775_ = lean_box(0);
v_isShared_4776_ = v_isSharedCheck_4780_;
goto v_resetjp_4774_;
}
v_resetjp_4774_:
{
lean_object* v___x_4778_; 
if (v_isShared_4776_ == 0)
{
lean_ctor_set(v___x_4775_, 0, v_a_4767_);
v___x_4778_ = v___x_4775_;
goto v_reusejp_4777_;
}
else
{
lean_object* v_reuseFailAlloc_4779_; 
v_reuseFailAlloc_4779_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4779_, 0, v_a_4767_);
v___x_4778_ = v_reuseFailAlloc_4779_;
goto v_reusejp_4777_;
}
v_reusejp_4777_:
{
return v___x_4778_;
}
}
}
}
}
else
{
lean_object* v_a_4784_; lean_object* v___x_4785_; lean_object* v___x_4786_; lean_object* v___x_4788_; uint8_t v_isShared_4789_; uint8_t v_isSharedCheck_4793_; 
v_a_4784_ = lean_ctor_get(v_r_4766_, 0);
lean_inc(v_a_4784_);
lean_dec_ref_known(v_r_4766_, 1);
v___x_4785_ = lean_box(0);
v___x_4786_ = l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___lam__0(v___y_4727_, v_isExporting_4734_, v___x_4750_, v___y_4725_, v___x_4762_, v___x_4785_);
v_isSharedCheck_4793_ = !lean_is_exclusive(v___x_4786_);
if (v_isSharedCheck_4793_ == 0)
{
lean_object* v_unused_4794_; 
v_unused_4794_ = lean_ctor_get(v___x_4786_, 0);
lean_dec(v_unused_4794_);
v___x_4788_ = v___x_4786_;
v_isShared_4789_ = v_isSharedCheck_4793_;
goto v_resetjp_4787_;
}
else
{
lean_dec(v___x_4786_);
v___x_4788_ = lean_box(0);
v_isShared_4789_ = v_isSharedCheck_4793_;
goto v_resetjp_4787_;
}
v_resetjp_4787_:
{
lean_object* v___x_4791_; 
if (v_isShared_4789_ == 0)
{
lean_ctor_set_tag(v___x_4788_, 1);
lean_ctor_set(v___x_4788_, 0, v_a_4784_);
v___x_4791_ = v___x_4788_;
goto v_reusejp_4790_;
}
else
{
lean_object* v_reuseFailAlloc_4792_; 
v_reuseFailAlloc_4792_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4792_, 0, v_a_4784_);
v___x_4791_ = v_reuseFailAlloc_4792_;
goto v_reusejp_4790_;
}
v_reusejp_4790_:
{
return v___x_4791_;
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
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___boxed(lean_object* v_x_4803_, lean_object* v_isExporting_4804_, lean_object* v___y_4805_, lean_object* v___y_4806_, lean_object* v___y_4807_, lean_object* v___y_4808_, lean_object* v___y_4809_){
_start:
{
uint8_t v_isExporting_boxed_4810_; lean_object* v_res_4811_; 
v_isExporting_boxed_4810_ = lean_unbox(v_isExporting_4804_);
v_res_4811_ = l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg(v_x_4803_, v_isExporting_boxed_4810_, v___y_4805_, v___y_4806_, v___y_4807_, v___y_4808_);
lean_dec(v___y_4808_);
lean_dec_ref(v___y_4807_);
lean_dec(v___y_4806_);
lean_dec_ref(v___y_4805_);
return v_res_4811_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_mkInjectiveTheorems_spec__3___redArg(uint8_t v___x_4812_, uint8_t v___x_4813_, lean_object* v_as_x27_4814_, lean_object* v_b_4815_, lean_object* v___y_4816_, lean_object* v___y_4817_, lean_object* v___y_4818_, lean_object* v___y_4819_){
_start:
{
if (lean_obj_tag(v_as_x27_4814_) == 0)
{
lean_object* v___x_4821_; 
v___x_4821_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4821_, 0, v_b_4815_);
return v___x_4821_;
}
else
{
lean_object* v_head_4822_; lean_object* v_tail_4823_; lean_object* v___x_4824_; lean_object* v___x_4825_; lean_object* v___f_4826_; uint8_t v___y_4828_; uint8_t v___x_4831_; 
v_head_4822_ = lean_ctor_get(v_as_x27_4814_, 0);
v_tail_4823_ = lean_ctor_get(v_as_x27_4814_, 1);
v___x_4824_ = lean_unsigned_to_nat(0u);
v___x_4825_ = lean_box(0);
lean_inc(v_head_4822_);
v___f_4826_ = lean_alloc_closure((void*)(l_List_forIn_x27_loop___at___00Lean_Meta_mkInjectiveTheorems_spec__3___redArg___lam__0___boxed), 8, 3);
lean_closure_set(v___f_4826_, 0, v_head_4822_);
lean_closure_set(v___f_4826_, 1, v___x_4824_);
lean_closure_set(v___f_4826_, 2, v___x_4825_);
v___x_4831_ = l_Lean_isPrivateName(v_head_4822_);
if (v___x_4831_ == 0)
{
v___y_4828_ = v___x_4812_;
goto v___jp_4827_;
}
else
{
v___y_4828_ = v___x_4813_;
goto v___jp_4827_;
}
v___jp_4827_:
{
lean_object* v___x_4829_; 
v___x_4829_ = l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg(v___f_4826_, v___y_4828_, v___y_4816_, v___y_4817_, v___y_4818_, v___y_4819_);
if (lean_obj_tag(v___x_4829_) == 0)
{
lean_dec_ref_known(v___x_4829_, 1);
v_as_x27_4814_ = v_tail_4823_;
v_b_4815_ = v___x_4825_;
goto _start;
}
else
{
return v___x_4829_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_mkInjectiveTheorems_spec__3___redArg___boxed(lean_object* v___x_4832_, lean_object* v___x_4833_, lean_object* v_as_x27_4834_, lean_object* v_b_4835_, lean_object* v___y_4836_, lean_object* v___y_4837_, lean_object* v___y_4838_, lean_object* v___y_4839_, lean_object* v___y_4840_){
_start:
{
uint8_t v___x_17684__boxed_4841_; uint8_t v___x_17685__boxed_4842_; lean_object* v_res_4843_; 
v___x_17684__boxed_4841_ = lean_unbox(v___x_4832_);
v___x_17685__boxed_4842_ = lean_unbox(v___x_4833_);
v_res_4843_ = l_List_forIn_x27_loop___at___00Lean_Meta_mkInjectiveTheorems_spec__3___redArg(v___x_17684__boxed_4841_, v___x_17685__boxed_4842_, v_as_x27_4834_, v_b_4835_, v___y_4836_, v___y_4837_, v___y_4838_, v___y_4839_);
lean_dec(v___y_4839_);
lean_dec_ref(v___y_4838_);
lean_dec(v___y_4837_);
lean_dec_ref(v___y_4836_);
lean_dec(v_as_x27_4834_);
return v_res_4843_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_mkInjectiveTheorems___lam__1(uint8_t v___x_4844_, uint8_t v_isUnsafe_4845_, lean_object* v_ctors_4846_, lean_object* v___x_4847_, lean_object* v___y_4848_, lean_object* v___y_4849_, lean_object* v___y_4850_, lean_object* v___y_4851_){
_start:
{
lean_object* v___x_4853_; 
v___x_4853_ = l_List_forIn_x27_loop___at___00Lean_Meta_mkInjectiveTheorems_spec__3___redArg(v___x_4844_, v_isUnsafe_4845_, v_ctors_4846_, v___x_4847_, v___y_4848_, v___y_4849_, v___y_4850_, v___y_4851_);
if (lean_obj_tag(v___x_4853_) == 0)
{
lean_object* v___x_4855_; uint8_t v_isShared_4856_; uint8_t v_isSharedCheck_4860_; 
v_isSharedCheck_4860_ = !lean_is_exclusive(v___x_4853_);
if (v_isSharedCheck_4860_ == 0)
{
lean_object* v_unused_4861_; 
v_unused_4861_ = lean_ctor_get(v___x_4853_, 0);
lean_dec(v_unused_4861_);
v___x_4855_ = v___x_4853_;
v_isShared_4856_ = v_isSharedCheck_4860_;
goto v_resetjp_4854_;
}
else
{
lean_dec(v___x_4853_);
v___x_4855_ = lean_box(0);
v_isShared_4856_ = v_isSharedCheck_4860_;
goto v_resetjp_4854_;
}
v_resetjp_4854_:
{
lean_object* v___x_4858_; 
if (v_isShared_4856_ == 0)
{
lean_ctor_set(v___x_4855_, 0, v___x_4847_);
v___x_4858_ = v___x_4855_;
goto v_reusejp_4857_;
}
else
{
lean_object* v_reuseFailAlloc_4859_; 
v_reuseFailAlloc_4859_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4859_, 0, v___x_4847_);
v___x_4858_ = v_reuseFailAlloc_4859_;
goto v_reusejp_4857_;
}
v_reusejp_4857_:
{
return v___x_4858_;
}
}
}
else
{
return v___x_4853_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_mkInjectiveTheorems___lam__1___boxed(lean_object* v___x_4862_, lean_object* v_isUnsafe_4863_, lean_object* v_ctors_4864_, lean_object* v___x_4865_, lean_object* v___y_4866_, lean_object* v___y_4867_, lean_object* v___y_4868_, lean_object* v___y_4869_, lean_object* v___y_4870_){
_start:
{
uint8_t v___x_17729__boxed_4871_; uint8_t v_isUnsafe_boxed_4872_; lean_object* v_res_4873_; 
v___x_17729__boxed_4871_ = lean_unbox(v___x_4862_);
v_isUnsafe_boxed_4872_ = lean_unbox(v_isUnsafe_4863_);
v_res_4873_ = l_Lean_Meta_mkInjectiveTheorems___lam__1(v___x_17729__boxed_4871_, v_isUnsafe_boxed_4872_, v_ctors_4864_, v___x_4865_, v___y_4866_, v___y_4867_, v___y_4868_, v___y_4869_);
lean_dec(v___y_4869_);
lean_dec_ref(v___y_4868_);
lean_dec(v___y_4867_);
lean_dec_ref(v___y_4866_);
lean_dec(v_ctors_4864_);
return v_res_4873_;
}
}
static lean_object* _init_l_Lean_getConstInfoInduct___at___00Lean_Meta_mkInjectiveTheorems_spec__0___closed__1(void){
_start:
{
lean_object* v___x_4875_; lean_object* v___x_4876_; 
v___x_4875_ = ((lean_object*)(l_Lean_getConstInfoInduct___at___00Lean_Meta_mkInjectiveTheorems_spec__0___closed__0));
v___x_4876_ = l_Lean_stringToMessageData(v___x_4875_);
return v___x_4876_;
}
}
LEAN_EXPORT lean_object* l_Lean_getConstInfoInduct___at___00Lean_Meta_mkInjectiveTheorems_spec__0(lean_object* v_constName_4877_, lean_object* v___y_4878_, lean_object* v___y_4879_, lean_object* v___y_4880_, lean_object* v___y_4881_){
_start:
{
lean_object* v___x_4883_; lean_object* v_env_4884_; lean_object* v___x_4885_; 
v___x_4883_ = lean_st_ref_get(v___y_4881_);
v_env_4884_ = lean_ctor_get(v___x_4883_, 0);
lean_inc_ref(v_env_4884_);
lean_dec(v___x_4883_);
lean_inc(v_constName_4877_);
v___x_4885_ = l_Lean_isInductiveCore_x3f(v_env_4884_, v_constName_4877_);
if (lean_obj_tag(v___x_4885_) == 0)
{
lean_object* v___x_4886_; uint8_t v___x_4887_; lean_object* v___x_4888_; lean_object* v___x_4889_; lean_object* v___x_4890_; lean_object* v___x_4891_; lean_object* v___x_4892_; 
v___x_4886_ = lean_obj_once(&l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize___closed__3, &l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize___closed__3_once, _init_l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize___closed__3);
v___x_4887_ = 0;
v___x_4888_ = l_Lean_MessageData_ofConstName(v_constName_4877_, v___x_4887_);
v___x_4889_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4889_, 0, v___x_4886_);
lean_ctor_set(v___x_4889_, 1, v___x_4888_);
v___x_4890_ = lean_obj_once(&l_Lean_getConstInfoInduct___at___00Lean_Meta_mkInjectiveTheorems_spec__0___closed__1, &l_Lean_getConstInfoInduct___at___00Lean_Meta_mkInjectiveTheorems_spec__0___closed__1_once, _init_l_Lean_getConstInfoInduct___at___00Lean_Meta_mkInjectiveTheorems_spec__0___closed__1);
v___x_4891_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4891_, 0, v___x_4889_);
lean_ctor_set(v___x_4891_, 1, v___x_4890_);
v___x_4892_ = l_Lean_throwError___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_spec__1___redArg(v___x_4891_, v___y_4878_, v___y_4879_, v___y_4880_, v___y_4881_);
return v___x_4892_;
}
else
{
lean_object* v_val_4893_; lean_object* v___x_4895_; uint8_t v_isShared_4896_; uint8_t v_isSharedCheck_4900_; 
lean_dec(v_constName_4877_);
v_val_4893_ = lean_ctor_get(v___x_4885_, 0);
v_isSharedCheck_4900_ = !lean_is_exclusive(v___x_4885_);
if (v_isSharedCheck_4900_ == 0)
{
v___x_4895_ = v___x_4885_;
v_isShared_4896_ = v_isSharedCheck_4900_;
goto v_resetjp_4894_;
}
else
{
lean_inc(v_val_4893_);
lean_dec(v___x_4885_);
v___x_4895_ = lean_box(0);
v_isShared_4896_ = v_isSharedCheck_4900_;
goto v_resetjp_4894_;
}
v_resetjp_4894_:
{
lean_object* v___x_4898_; 
if (v_isShared_4896_ == 0)
{
lean_ctor_set_tag(v___x_4895_, 0);
v___x_4898_ = v___x_4895_;
goto v_reusejp_4897_;
}
else
{
lean_object* v_reuseFailAlloc_4899_; 
v_reuseFailAlloc_4899_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4899_, 0, v_val_4893_);
v___x_4898_ = v_reuseFailAlloc_4899_;
goto v_reusejp_4897_;
}
v_reusejp_4897_:
{
return v___x_4898_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_getConstInfoInduct___at___00Lean_Meta_mkInjectiveTheorems_spec__0___boxed(lean_object* v_constName_4901_, lean_object* v___y_4902_, lean_object* v___y_4903_, lean_object* v___y_4904_, lean_object* v___y_4905_, lean_object* v___y_4906_){
_start:
{
lean_object* v_res_4907_; 
v_res_4907_ = l_Lean_getConstInfoInduct___at___00Lean_Meta_mkInjectiveTheorems_spec__0(v_constName_4901_, v___y_4902_, v___y_4903_, v___y_4904_, v___y_4905_);
lean_dec(v___y_4905_);
lean_dec_ref(v___y_4904_);
lean_dec(v___y_4903_);
lean_dec_ref(v___y_4902_);
return v_res_4907_;
}
}
static lean_object* _init_l_Lean_Meta_mkInjectiveTheorems___closed__0(void){
_start:
{
lean_object* v___x_4908_; lean_object* v___x_4909_; 
v___x_4908_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2_spec__3_spec__5___redArg___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2_spec__3_spec__5___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2_spec__3_spec__5___redArg___closed__0);
v___x_4909_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4909_, 0, v___x_4908_);
return v___x_4909_;
}
}
static lean_object* _init_l_Lean_Meta_mkInjectiveTheorems___closed__1(void){
_start:
{
lean_object* v___x_4910_; lean_object* v___x_4911_; lean_object* v___x_4912_; 
v___x_4910_ = lean_unsigned_to_nat(32u);
v___x_4911_ = lean_mk_empty_array_with_capacity(v___x_4910_);
v___x_4912_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4912_, 0, v___x_4911_);
return v___x_4912_;
}
}
static lean_object* _init_l_Lean_Meta_mkInjectiveTheorems___closed__2(void){
_start:
{
size_t v___x_4913_; lean_object* v___x_4914_; lean_object* v___x_4915_; lean_object* v___x_4916_; lean_object* v___x_4917_; lean_object* v___x_4918_; 
v___x_4913_ = ((size_t)5ULL);
v___x_4914_ = lean_unsigned_to_nat(0u);
v___x_4915_ = lean_unsigned_to_nat(32u);
v___x_4916_ = lean_mk_empty_array_with_capacity(v___x_4915_);
v___x_4917_ = lean_obj_once(&l_Lean_Meta_mkInjectiveTheorems___closed__1, &l_Lean_Meta_mkInjectiveTheorems___closed__1_once, _init_l_Lean_Meta_mkInjectiveTheorems___closed__1);
v___x_4918_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_4918_, 0, v___x_4917_);
lean_ctor_set(v___x_4918_, 1, v___x_4916_);
lean_ctor_set(v___x_4918_, 2, v___x_4914_);
lean_ctor_set(v___x_4918_, 3, v___x_4914_);
lean_ctor_set_usize(v___x_4918_, 4, v___x_4913_);
return v___x_4918_;
}
}
static lean_object* _init_l_Lean_Meta_mkInjectiveTheorems___closed__3(void){
_start:
{
lean_object* v___x_4919_; lean_object* v___x_4920_; lean_object* v___x_4921_; lean_object* v___x_4922_; 
v___x_4919_ = lean_box(1);
v___x_4920_ = lean_obj_once(&l_Lean_Meta_mkInjectiveTheorems___closed__2, &l_Lean_Meta_mkInjectiveTheorems___closed__2_once, _init_l_Lean_Meta_mkInjectiveTheorems___closed__2);
v___x_4921_ = lean_obj_once(&l_Lean_Meta_mkInjectiveTheorems___closed__0, &l_Lean_Meta_mkInjectiveTheorems___closed__0_once, _init_l_Lean_Meta_mkInjectiveTheorems___closed__0);
v___x_4922_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4922_, 0, v___x_4921_);
lean_ctor_set(v___x_4922_, 1, v___x_4920_);
lean_ctor_set(v___x_4922_, 2, v___x_4919_);
return v___x_4922_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_mkInjectiveTheorems(lean_object* v_declName_4925_, lean_object* v_a_4926_, lean_object* v_a_4927_, lean_object* v_a_4928_, lean_object* v_a_4929_){
_start:
{
lean_object* v___f_4931_; lean_object* v___x_4932_; lean_object* v_env_4933_; lean_object* v___x_4934_; lean_object* v___x_4935_; 
lean_inc_n(v_declName_4925_, 2);
v___f_4931_ = lean_alloc_closure((void*)(l_Lean_Meta_mkInjectiveTheorems___lam__0___boxed), 7, 1);
lean_closure_set(v___f_4931_, 0, v_declName_4925_);
v___x_4932_ = lean_st_ref_get(v_a_4929_);
v_env_4933_ = lean_ctor_get(v___x_4932_, 0);
lean_inc_ref(v_env_4933_);
lean_dec(v___x_4932_);
v___x_4934_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v_a_4928_);
v___x_4935_ = l_Lean_Meta_isInductivePredicate(v_declName_4925_, v_a_4926_, v_a_4927_, v_a_4928_, v_a_4929_);
if (lean_obj_tag(v___x_4935_) == 0)
{
lean_object* v_a_4936_; lean_object* v___x_4938_; uint8_t v_isShared_4939_; uint8_t v_isSharedCheck_5099_; 
v_a_4936_ = lean_ctor_get(v___x_4935_, 0);
v_isSharedCheck_5099_ = !lean_is_exclusive(v___x_4935_);
if (v_isSharedCheck_5099_ == 0)
{
v___x_4938_ = v___x_4935_;
v_isShared_4939_ = v_isSharedCheck_5099_;
goto v_resetjp_4937_;
}
else
{
lean_inc(v_a_4936_);
lean_dec(v___x_4935_);
v___x_4938_ = lean_box(0);
v_isShared_4939_ = v_isSharedCheck_5099_;
goto v_resetjp_4937_;
}
v_resetjp_4937_:
{
lean_object* v___x_4945_; uint8_t v___x_4946_; uint8_t v___x_4947_; 
v___x_4945_ = ((lean_object*)(l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveEqTheoremValue___lam__0___closed__4));
v___x_4946_ = 1;
v___x_4947_ = l_Lean_Environment_contains(v_env_4933_, v___x_4945_, v___x_4946_);
if (v___x_4947_ == 0)
{
lean_dec(v_a_4936_);
lean_dec_ref(v___x_4934_);
lean_dec_ref(v___f_4931_);
lean_dec(v_declName_4925_);
goto v___jp_4940_;
}
else
{
lean_object* v___x_4948_; uint8_t v___x_4949_; 
v___x_4948_ = l_Lean_Meta_genInjectivity;
v___x_4949_ = l_Lean_Option_get___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__2(v___x_4934_, v___x_4948_);
lean_dec_ref(v___x_4934_);
if (v___x_4949_ == 0)
{
lean_dec(v_a_4936_);
lean_dec_ref(v___f_4931_);
lean_dec(v_declName_4925_);
goto v___jp_4940_;
}
else
{
uint8_t v___x_4950_; 
v___x_4950_ = lean_unbox(v_a_4936_);
lean_dec(v_a_4936_);
if (v___x_4950_ == 0)
{
lean_object* v_toCold_4951_; lean_object* v_options_4952_; uint8_t v_hasTrace_4953_; 
lean_del_object(v___x_4938_);
v_toCold_4951_ = lean_ctor_get(v_a_4928_, 0);
v_options_4952_ = lean_ctor_get(v_toCold_4951_, 2);
v_hasTrace_4953_ = lean_ctor_get_uint8(v_options_4952_, sizeof(void*)*1);
if (v_hasTrace_4953_ == 0)
{
lean_object* v___x_4954_; 
lean_dec_ref(v___f_4931_);
v___x_4954_ = l_Lean_getConstInfoInduct___at___00Lean_Meta_mkInjectiveTheorems_spec__0(v_declName_4925_, v_a_4926_, v_a_4927_, v_a_4928_, v_a_4929_);
if (lean_obj_tag(v___x_4954_) == 0)
{
lean_object* v_a_4955_; lean_object* v___x_4957_; uint8_t v_isShared_4958_; uint8_t v_isSharedCheck_4972_; 
v_a_4955_ = lean_ctor_get(v___x_4954_, 0);
v_isSharedCheck_4972_ = !lean_is_exclusive(v___x_4954_);
if (v_isSharedCheck_4972_ == 0)
{
v___x_4957_ = v___x_4954_;
v_isShared_4958_ = v_isSharedCheck_4972_;
goto v_resetjp_4956_;
}
else
{
lean_inc(v_a_4955_);
lean_dec(v___x_4954_);
v___x_4957_ = lean_box(0);
v_isShared_4958_ = v_isSharedCheck_4972_;
goto v_resetjp_4956_;
}
v_resetjp_4956_:
{
uint8_t v_isUnsafe_4959_; 
v_isUnsafe_4959_ = lean_ctor_get_uint8(v_a_4955_, sizeof(void*)*6 + 1);
if (v_isUnsafe_4959_ == 0)
{
lean_object* v_ctors_4960_; lean_object* v___x_4961_; lean_object* v___x_4962_; lean_object* v___x_4963_; lean_object* v___x_4964_; lean_object* v___x_4965_; lean_object* v___f_4966_; lean_object* v___x_4967_; 
lean_del_object(v___x_4957_);
v_ctors_4960_ = lean_ctor_get(v_a_4955_, 4);
lean_inc(v_ctors_4960_);
lean_dec(v_a_4955_);
v___x_4961_ = lean_obj_once(&l_Lean_Meta_mkInjectiveTheorems___closed__3, &l_Lean_Meta_mkInjectiveTheorems___closed__3_once, _init_l_Lean_Meta_mkInjectiveTheorems___closed__3);
v___x_4962_ = ((lean_object*)(l_Lean_Meta_mkInjectiveTheorems___closed__4));
v___x_4963_ = lean_box(0);
v___x_4964_ = lean_box(v___x_4949_);
v___x_4965_ = lean_box(v_isUnsafe_4959_);
v___f_4966_ = lean_alloc_closure((void*)(l_Lean_Meta_mkInjectiveTheorems___lam__1___boxed), 9, 4);
lean_closure_set(v___f_4966_, 0, v___x_4964_);
lean_closure_set(v___f_4966_, 1, v___x_4965_);
lean_closure_set(v___f_4966_, 2, v_ctors_4960_);
lean_closure_set(v___f_4966_, 3, v___x_4963_);
v___x_4967_ = l_Lean_Meta_withLCtx___at___00Lean_Meta_mkInjectiveTheorems_spec__4___redArg(v___x_4961_, v___x_4962_, v___f_4966_, v_a_4926_, v_a_4927_, v_a_4928_, v_a_4929_);
return v___x_4967_;
}
else
{
lean_object* v___x_4968_; lean_object* v___x_4970_; 
lean_dec(v_a_4955_);
v___x_4968_ = lean_box(0);
if (v_isShared_4958_ == 0)
{
lean_ctor_set(v___x_4957_, 0, v___x_4968_);
v___x_4970_ = v___x_4957_;
goto v_reusejp_4969_;
}
else
{
lean_object* v_reuseFailAlloc_4971_; 
v_reuseFailAlloc_4971_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4971_, 0, v___x_4968_);
v___x_4970_ = v_reuseFailAlloc_4971_;
goto v_reusejp_4969_;
}
v_reusejp_4969_:
{
return v___x_4970_;
}
}
}
}
else
{
lean_object* v_a_4973_; lean_object* v___x_4975_; uint8_t v_isShared_4976_; uint8_t v_isSharedCheck_4980_; 
v_a_4973_ = lean_ctor_get(v___x_4954_, 0);
v_isSharedCheck_4980_ = !lean_is_exclusive(v___x_4954_);
if (v_isSharedCheck_4980_ == 0)
{
v___x_4975_ = v___x_4954_;
v_isShared_4976_ = v_isSharedCheck_4980_;
goto v_resetjp_4974_;
}
else
{
lean_inc(v_a_4973_);
lean_dec(v___x_4954_);
v___x_4975_ = lean_box(0);
v_isShared_4976_ = v_isSharedCheck_4980_;
goto v_resetjp_4974_;
}
v_resetjp_4974_:
{
lean_object* v___x_4978_; 
if (v_isShared_4976_ == 0)
{
v___x_4978_ = v___x_4975_;
goto v_reusejp_4977_;
}
else
{
lean_object* v_reuseFailAlloc_4979_; 
v_reuseFailAlloc_4979_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4979_, 0, v_a_4973_);
v___x_4978_ = v_reuseFailAlloc_4979_;
goto v_reusejp_4977_;
}
v_reusejp_4977_:
{
return v___x_4978_;
}
}
}
}
else
{
lean_object* v_inheritedTraceOptions_4981_; lean_object* v___x_4982_; lean_object* v___x_4983_; lean_object* v___x_4984_; uint8_t v___x_4985_; lean_object* v___y_4987_; lean_object* v___y_4988_; lean_object* v_a_4989_; lean_object* v___y_5002_; lean_object* v___y_5003_; lean_object* v_a_5004_; lean_object* v___y_5007_; lean_object* v___y_5008_; lean_object* v_a_5009_; lean_object* v___y_5012_; lean_object* v___y_5013_; lean_object* v_a_5014_; lean_object* v___y_5024_; lean_object* v___y_5025_; lean_object* v_a_5026_; lean_object* v___y_5029_; lean_object* v___y_5030_; lean_object* v_a_5031_; 
v_inheritedTraceOptions_4981_ = lean_ctor_get(v_toCold_4951_, 11);
v___x_4982_ = ((lean_object*)(l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__6));
v___x_4983_ = ((lean_object*)(l_Lean_addTrace___at___00__private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq_spec__1___closed__1));
v___x_4984_ = lean_obj_once(&l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__9, &l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__9_once, _init_l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__9);
v___x_4985_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_4981_, v_options_4952_, v___x_4984_);
if (v___x_4985_ == 0)
{
lean_object* v___x_5070_; uint8_t v___x_5071_; 
v___x_5070_ = l_Lean_trace_profiler;
v___x_5071_ = l_Lean_Option_get___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__2(v_options_4952_, v___x_5070_);
if (v___x_5071_ == 0)
{
lean_object* v___x_5072_; 
lean_dec_ref(v___f_4931_);
v___x_5072_ = l_Lean_getConstInfoInduct___at___00Lean_Meta_mkInjectiveTheorems_spec__0(v_declName_4925_, v_a_4926_, v_a_4927_, v_a_4928_, v_a_4929_);
if (lean_obj_tag(v___x_5072_) == 0)
{
lean_object* v_a_5073_; lean_object* v___x_5075_; uint8_t v_isShared_5076_; uint8_t v_isSharedCheck_5090_; 
v_a_5073_ = lean_ctor_get(v___x_5072_, 0);
v_isSharedCheck_5090_ = !lean_is_exclusive(v___x_5072_);
if (v_isSharedCheck_5090_ == 0)
{
v___x_5075_ = v___x_5072_;
v_isShared_5076_ = v_isSharedCheck_5090_;
goto v_resetjp_5074_;
}
else
{
lean_inc(v_a_5073_);
lean_dec(v___x_5072_);
v___x_5075_ = lean_box(0);
v_isShared_5076_ = v_isSharedCheck_5090_;
goto v_resetjp_5074_;
}
v_resetjp_5074_:
{
uint8_t v_isUnsafe_5077_; 
v_isUnsafe_5077_ = lean_ctor_get_uint8(v_a_5073_, sizeof(void*)*6 + 1);
if (v_isUnsafe_5077_ == 0)
{
lean_object* v_ctors_5078_; lean_object* v___x_5079_; lean_object* v___x_5080_; lean_object* v___x_5081_; lean_object* v___x_5082_; lean_object* v___x_5083_; lean_object* v___f_5084_; lean_object* v___x_5085_; 
lean_del_object(v___x_5075_);
v_ctors_5078_ = lean_ctor_get(v_a_5073_, 4);
lean_inc(v_ctors_5078_);
lean_dec(v_a_5073_);
v___x_5079_ = lean_obj_once(&l_Lean_Meta_mkInjectiveTheorems___closed__3, &l_Lean_Meta_mkInjectiveTheorems___closed__3_once, _init_l_Lean_Meta_mkInjectiveTheorems___closed__3);
v___x_5080_ = ((lean_object*)(l_Lean_Meta_mkInjectiveTheorems___closed__4));
v___x_5081_ = lean_box(0);
v___x_5082_ = lean_box(v___x_4949_);
v___x_5083_ = lean_box(v_isUnsafe_5077_);
v___f_5084_ = lean_alloc_closure((void*)(l_Lean_Meta_mkInjectiveTheorems___lam__1___boxed), 9, 4);
lean_closure_set(v___f_5084_, 0, v___x_5082_);
lean_closure_set(v___f_5084_, 1, v___x_5083_);
lean_closure_set(v___f_5084_, 2, v_ctors_5078_);
lean_closure_set(v___f_5084_, 3, v___x_5081_);
v___x_5085_ = l_Lean_Meta_withLCtx___at___00Lean_Meta_mkInjectiveTheorems_spec__4___redArg(v___x_5079_, v___x_5080_, v___f_5084_, v_a_4926_, v_a_4927_, v_a_4928_, v_a_4929_);
return v___x_5085_;
}
else
{
lean_object* v___x_5086_; lean_object* v___x_5088_; 
lean_dec(v_a_5073_);
v___x_5086_ = lean_box(0);
if (v_isShared_5076_ == 0)
{
lean_ctor_set(v___x_5075_, 0, v___x_5086_);
v___x_5088_ = v___x_5075_;
goto v_reusejp_5087_;
}
else
{
lean_object* v_reuseFailAlloc_5089_; 
v_reuseFailAlloc_5089_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5089_, 0, v___x_5086_);
v___x_5088_ = v_reuseFailAlloc_5089_;
goto v_reusejp_5087_;
}
v_reusejp_5087_:
{
return v___x_5088_;
}
}
}
}
else
{
lean_object* v_a_5091_; lean_object* v___x_5093_; uint8_t v_isShared_5094_; uint8_t v_isSharedCheck_5098_; 
v_a_5091_ = lean_ctor_get(v___x_5072_, 0);
v_isSharedCheck_5098_ = !lean_is_exclusive(v___x_5072_);
if (v_isSharedCheck_5098_ == 0)
{
v___x_5093_ = v___x_5072_;
v_isShared_5094_ = v_isSharedCheck_5098_;
goto v_resetjp_5092_;
}
else
{
lean_inc(v_a_5091_);
lean_dec(v___x_5072_);
v___x_5093_ = lean_box(0);
v_isShared_5094_ = v_isSharedCheck_5098_;
goto v_resetjp_5092_;
}
v_resetjp_5092_:
{
lean_object* v___x_5096_; 
if (v_isShared_5094_ == 0)
{
v___x_5096_ = v___x_5093_;
goto v_reusejp_5095_;
}
else
{
lean_object* v_reuseFailAlloc_5097_; 
v_reuseFailAlloc_5097_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5097_, 0, v_a_5091_);
v___x_5096_ = v_reuseFailAlloc_5097_;
goto v_reusejp_5095_;
}
v_reusejp_5095_:
{
return v___x_5096_;
}
}
}
}
else
{
goto v___jp_5033_;
}
}
else
{
goto v___jp_5033_;
}
v___jp_4986_:
{
lean_object* v___x_4990_; double v___x_4991_; double v___x_4992_; double v___x_4993_; double v___x_4994_; double v___x_4995_; lean_object* v___x_4996_; lean_object* v___x_4997_; lean_object* v___x_4998_; lean_object* v___x_4999_; lean_object* v___x_5000_; 
v___x_4990_ = lean_io_mono_nanos_now();
v___x_4991_ = lean_float_of_nat(v___y_4987_);
v___x_4992_ = lean_float_once(&l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___closed__0, &l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___closed__0_once, _init_l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem___closed__0);
v___x_4993_ = lean_float_div(v___x_4991_, v___x_4992_);
v___x_4994_ = lean_float_of_nat(v___x_4990_);
v___x_4995_ = lean_float_div(v___x_4994_, v___x_4992_);
v___x_4996_ = lean_box_float(v___x_4993_);
v___x_4997_ = lean_box_float(v___x_4995_);
v___x_4998_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4998_, 0, v___x_4996_);
lean_ctor_set(v___x_4998_, 1, v___x_4997_);
v___x_4999_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4999_, 0, v_a_4989_);
lean_ctor_set(v___x_4999_, 1, v___x_4998_);
v___x_5000_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3(v___x_4982_, v___x_4946_, v___x_4983_, v_options_4952_, v___x_4985_, v___y_4988_, v___f_4931_, v___x_4999_, v_a_4926_, v_a_4927_, v_a_4928_, v_a_4929_);
return v___x_5000_;
}
v___jp_5001_:
{
lean_object* v___x_5005_; 
v___x_5005_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5005_, 0, v_a_5004_);
v___y_4987_ = v___y_5002_;
v___y_4988_ = v___y_5003_;
v_a_4989_ = v___x_5005_;
goto v___jp_4986_;
}
v___jp_5006_:
{
lean_object* v___x_5010_; 
v___x_5010_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5010_, 0, v_a_5009_);
v___y_4987_ = v___y_5007_;
v___y_4988_ = v___y_5008_;
v_a_4989_ = v___x_5010_;
goto v___jp_4986_;
}
v___jp_5011_:
{
lean_object* v___x_5015_; double v___x_5016_; double v___x_5017_; lean_object* v___x_5018_; lean_object* v___x_5019_; lean_object* v___x_5020_; lean_object* v___x_5021_; lean_object* v___x_5022_; 
v___x_5015_ = lean_io_get_num_heartbeats();
v___x_5016_ = lean_float_of_nat(v___y_5012_);
v___x_5017_ = lean_float_of_nat(v___x_5015_);
v___x_5018_ = lean_box_float(v___x_5016_);
v___x_5019_ = lean_box_float(v___x_5017_);
v___x_5020_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5020_, 0, v___x_5018_);
lean_ctor_set(v___x_5020_, 1, v___x_5019_);
v___x_5021_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5021_, 0, v_a_5014_);
lean_ctor_set(v___x_5021_, 1, v___x_5020_);
v___x_5022_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__3(v___x_4982_, v___x_4946_, v___x_4983_, v_options_4952_, v___x_4985_, v___y_5013_, v___f_4931_, v___x_5021_, v_a_4926_, v_a_4927_, v_a_4928_, v_a_4929_);
return v___x_5022_;
}
v___jp_5023_:
{
lean_object* v___x_5027_; 
v___x_5027_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5027_, 0, v_a_5026_);
v___y_5012_ = v___y_5024_;
v___y_5013_ = v___y_5025_;
v_a_5014_ = v___x_5027_;
goto v___jp_5011_;
}
v___jp_5028_:
{
lean_object* v___x_5032_; 
v___x_5032_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5032_, 0, v_a_5031_);
v___y_5012_ = v___y_5029_;
v___y_5013_ = v___y_5030_;
v_a_5014_ = v___x_5032_;
goto v___jp_5011_;
}
v___jp_5033_:
{
lean_object* v___x_5034_; lean_object* v_a_5035_; lean_object* v___x_5036_; uint8_t v___x_5037_; 
v___x_5034_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__1___redArg(v_a_4929_);
v_a_5035_ = lean_ctor_get(v___x_5034_, 0);
lean_inc(v_a_5035_);
lean_dec_ref(v___x_5034_);
v___x_5036_ = l_Lean_trace_profiler_useHeartbeats;
v___x_5037_ = l_Lean_Option_get___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__2(v_options_4952_, v___x_5036_);
if (v___x_5037_ == 0)
{
lean_object* v___x_5038_; lean_object* v___x_5039_; 
v___x_5038_ = lean_io_mono_nanos_now();
v___x_5039_ = l_Lean_getConstInfoInduct___at___00Lean_Meta_mkInjectiveTheorems_spec__0(v_declName_4925_, v_a_4926_, v_a_4927_, v_a_4928_, v_a_4929_);
if (lean_obj_tag(v___x_5039_) == 0)
{
lean_object* v_a_5040_; uint8_t v_isUnsafe_5041_; 
v_a_5040_ = lean_ctor_get(v___x_5039_, 0);
lean_inc(v_a_5040_);
lean_dec_ref_known(v___x_5039_, 1);
v_isUnsafe_5041_ = lean_ctor_get_uint8(v_a_5040_, sizeof(void*)*6 + 1);
if (v_isUnsafe_5041_ == 0)
{
lean_object* v_ctors_5042_; lean_object* v___x_5043_; lean_object* v___x_5044_; lean_object* v___x_5045_; lean_object* v___x_5046_; lean_object* v___x_5047_; lean_object* v___f_5048_; lean_object* v___x_5049_; 
v_ctors_5042_ = lean_ctor_get(v_a_5040_, 4);
lean_inc(v_ctors_5042_);
lean_dec(v_a_5040_);
v___x_5043_ = lean_obj_once(&l_Lean_Meta_mkInjectiveTheorems___closed__3, &l_Lean_Meta_mkInjectiveTheorems___closed__3_once, _init_l_Lean_Meta_mkInjectiveTheorems___closed__3);
v___x_5044_ = ((lean_object*)(l_Lean_Meta_mkInjectiveTheorems___closed__4));
v___x_5045_ = lean_box(0);
v___x_5046_ = lean_box(v___x_4949_);
v___x_5047_ = lean_box(v_isUnsafe_5041_);
v___f_5048_ = lean_alloc_closure((void*)(l_Lean_Meta_mkInjectiveTheorems___lam__1___boxed), 9, 4);
lean_closure_set(v___f_5048_, 0, v___x_5046_);
lean_closure_set(v___f_5048_, 1, v___x_5047_);
lean_closure_set(v___f_5048_, 2, v_ctors_5042_);
lean_closure_set(v___f_5048_, 3, v___x_5045_);
v___x_5049_ = l_Lean_Meta_withLCtx___at___00Lean_Meta_mkInjectiveTheorems_spec__4___redArg(v___x_5043_, v___x_5044_, v___f_5048_, v_a_4926_, v_a_4927_, v_a_4928_, v_a_4929_);
if (lean_obj_tag(v___x_5049_) == 0)
{
lean_object* v_a_5050_; 
v_a_5050_ = lean_ctor_get(v___x_5049_, 0);
lean_inc(v_a_5050_);
lean_dec_ref_known(v___x_5049_, 1);
v___y_5007_ = v___x_5038_;
v___y_5008_ = v_a_5035_;
v_a_5009_ = v_a_5050_;
goto v___jp_5006_;
}
else
{
lean_object* v_a_5051_; 
v_a_5051_ = lean_ctor_get(v___x_5049_, 0);
lean_inc(v_a_5051_);
lean_dec_ref_known(v___x_5049_, 1);
v___y_5002_ = v___x_5038_;
v___y_5003_ = v_a_5035_;
v_a_5004_ = v_a_5051_;
goto v___jp_5001_;
}
}
else
{
lean_object* v___x_5052_; 
lean_dec(v_a_5040_);
v___x_5052_ = lean_box(0);
v___y_5007_ = v___x_5038_;
v___y_5008_ = v_a_5035_;
v_a_5009_ = v___x_5052_;
goto v___jp_5006_;
}
}
else
{
lean_object* v_a_5053_; 
v_a_5053_ = lean_ctor_get(v___x_5039_, 0);
lean_inc(v_a_5053_);
lean_dec_ref_known(v___x_5039_, 1);
v___y_5002_ = v___x_5038_;
v___y_5003_ = v_a_5035_;
v_a_5004_ = v_a_5053_;
goto v___jp_5001_;
}
}
else
{
lean_object* v___x_5054_; lean_object* v___x_5055_; 
v___x_5054_ = lean_io_get_num_heartbeats();
v___x_5055_ = l_Lean_getConstInfoInduct___at___00Lean_Meta_mkInjectiveTheorems_spec__0(v_declName_4925_, v_a_4926_, v_a_4927_, v_a_4928_, v_a_4929_);
if (lean_obj_tag(v___x_5055_) == 0)
{
lean_object* v_a_5056_; uint8_t v_isUnsafe_5057_; 
v_a_5056_ = lean_ctor_get(v___x_5055_, 0);
lean_inc(v_a_5056_);
lean_dec_ref_known(v___x_5055_, 1);
v_isUnsafe_5057_ = lean_ctor_get_uint8(v_a_5056_, sizeof(void*)*6 + 1);
if (v_isUnsafe_5057_ == 0)
{
lean_object* v_ctors_5058_; lean_object* v___x_5059_; lean_object* v___x_5060_; lean_object* v___x_5061_; lean_object* v___x_5062_; lean_object* v___x_5063_; lean_object* v___f_5064_; lean_object* v___x_5065_; 
v_ctors_5058_ = lean_ctor_get(v_a_5056_, 4);
lean_inc(v_ctors_5058_);
lean_dec(v_a_5056_);
v___x_5059_ = lean_obj_once(&l_Lean_Meta_mkInjectiveTheorems___closed__3, &l_Lean_Meta_mkInjectiveTheorems___closed__3_once, _init_l_Lean_Meta_mkInjectiveTheorems___closed__3);
v___x_5060_ = ((lean_object*)(l_Lean_Meta_mkInjectiveTheorems___closed__4));
v___x_5061_ = lean_box(0);
v___x_5062_ = lean_box(v___x_4949_);
v___x_5063_ = lean_box(v_isUnsafe_5057_);
v___f_5064_ = lean_alloc_closure((void*)(l_Lean_Meta_mkInjectiveTheorems___lam__1___boxed), 9, 4);
lean_closure_set(v___f_5064_, 0, v___x_5062_);
lean_closure_set(v___f_5064_, 1, v___x_5063_);
lean_closure_set(v___f_5064_, 2, v_ctors_5058_);
lean_closure_set(v___f_5064_, 3, v___x_5061_);
v___x_5065_ = l_Lean_Meta_withLCtx___at___00Lean_Meta_mkInjectiveTheorems_spec__4___redArg(v___x_5059_, v___x_5060_, v___f_5064_, v_a_4926_, v_a_4927_, v_a_4928_, v_a_4929_);
if (lean_obj_tag(v___x_5065_) == 0)
{
lean_object* v_a_5066_; 
v_a_5066_ = lean_ctor_get(v___x_5065_, 0);
lean_inc(v_a_5066_);
lean_dec_ref_known(v___x_5065_, 1);
v___y_5024_ = v___x_5054_;
v___y_5025_ = v_a_5035_;
v_a_5026_ = v_a_5066_;
goto v___jp_5023_;
}
else
{
lean_object* v_a_5067_; 
v_a_5067_ = lean_ctor_get(v___x_5065_, 0);
lean_inc(v_a_5067_);
lean_dec_ref_known(v___x_5065_, 1);
v___y_5029_ = v___x_5054_;
v___y_5030_ = v_a_5035_;
v_a_5031_ = v_a_5067_;
goto v___jp_5028_;
}
}
else
{
lean_object* v___x_5068_; 
lean_dec(v_a_5056_);
v___x_5068_ = lean_box(0);
v___y_5024_ = v___x_5054_;
v___y_5025_ = v_a_5035_;
v_a_5026_ = v___x_5068_;
goto v___jp_5023_;
}
}
else
{
lean_object* v_a_5069_; 
v_a_5069_ = lean_ctor_get(v___x_5055_, 0);
lean_inc(v_a_5069_);
lean_dec_ref_known(v___x_5055_, 1);
v___y_5029_ = v___x_5054_;
v___y_5030_ = v_a_5035_;
v_a_5031_ = v_a_5069_;
goto v___jp_5028_;
}
}
}
}
}
else
{
lean_dec_ref(v___f_4931_);
lean_dec(v_declName_4925_);
goto v___jp_4940_;
}
}
}
v___jp_4940_:
{
lean_object* v___x_4941_; lean_object* v___x_4943_; 
v___x_4941_ = lean_box(0);
if (v_isShared_4939_ == 0)
{
lean_ctor_set(v___x_4938_, 0, v___x_4941_);
v___x_4943_ = v___x_4938_;
goto v_reusejp_4942_;
}
else
{
lean_object* v_reuseFailAlloc_4944_; 
v_reuseFailAlloc_4944_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4944_, 0, v___x_4941_);
v___x_4943_ = v_reuseFailAlloc_4944_;
goto v_reusejp_4942_;
}
v_reusejp_4942_:
{
return v___x_4943_;
}
}
}
}
else
{
lean_object* v_a_5100_; lean_object* v___x_5102_; uint8_t v_isShared_5103_; uint8_t v_isSharedCheck_5107_; 
lean_dec_ref(v___x_4934_);
lean_dec_ref(v_env_4933_);
lean_dec_ref(v___f_4931_);
lean_dec(v_declName_4925_);
v_a_5100_ = lean_ctor_get(v___x_4935_, 0);
v_isSharedCheck_5107_ = !lean_is_exclusive(v___x_4935_);
if (v_isSharedCheck_5107_ == 0)
{
v___x_5102_ = v___x_4935_;
v_isShared_5103_ = v_isSharedCheck_5107_;
goto v_resetjp_5101_;
}
else
{
lean_inc(v_a_5100_);
lean_dec(v___x_4935_);
v___x_5102_ = lean_box(0);
v_isShared_5103_ = v_isSharedCheck_5107_;
goto v_resetjp_5101_;
}
v_resetjp_5101_:
{
lean_object* v___x_5105_; 
if (v_isShared_5103_ == 0)
{
v___x_5105_ = v___x_5102_;
goto v_reusejp_5104_;
}
else
{
lean_object* v_reuseFailAlloc_5106_; 
v_reuseFailAlloc_5106_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5106_, 0, v_a_5100_);
v___x_5105_ = v_reuseFailAlloc_5106_;
goto v_reusejp_5104_;
}
v_reusejp_5104_:
{
return v___x_5105_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_mkInjectiveTheorems___boxed(lean_object* v_declName_5108_, lean_object* v_a_5109_, lean_object* v_a_5110_, lean_object* v_a_5111_, lean_object* v_a_5112_, lean_object* v_a_5113_){
_start:
{
lean_object* v_res_5114_; 
v_res_5114_ = l_Lean_Meta_mkInjectiveTheorems(v_declName_5108_, v_a_5109_, v_a_5110_, v_a_5111_, v_a_5112_);
lean_dec(v_a_5112_);
lean_dec_ref(v_a_5111_);
lean_dec(v_a_5110_);
lean_dec_ref(v_a_5109_);
return v_res_5114_;
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2(lean_object* v_00_u03b1_5115_, lean_object* v_x_5116_, uint8_t v_isExporting_5117_, lean_object* v___y_5118_, lean_object* v___y_5119_, lean_object* v___y_5120_, lean_object* v___y_5121_){
_start:
{
lean_object* v___x_5123_; 
v___x_5123_ = l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg(v_x_5116_, v_isExporting_5117_, v___y_5118_, v___y_5119_, v___y_5120_, v___y_5121_);
return v___x_5123_;
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___boxed(lean_object* v_00_u03b1_5124_, lean_object* v_x_5125_, lean_object* v_isExporting_5126_, lean_object* v___y_5127_, lean_object* v___y_5128_, lean_object* v___y_5129_, lean_object* v___y_5130_, lean_object* v___y_5131_){
_start:
{
uint8_t v_isExporting_boxed_5132_; lean_object* v_res_5133_; 
v_isExporting_boxed_5132_ = lean_unbox(v_isExporting_5126_);
v_res_5133_ = l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2(v_00_u03b1_5124_, v_x_5125_, v_isExporting_boxed_5132_, v___y_5127_, v___y_5128_, v___y_5129_, v___y_5130_);
lean_dec(v___y_5130_);
lean_dec_ref(v___y_5129_);
lean_dec(v___y_5128_);
lean_dec_ref(v___y_5127_);
return v_res_5133_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_mkInjectiveTheorems_spec__3(uint8_t v___x_5134_, uint8_t v___x_5135_, lean_object* v_as_5136_, lean_object* v_as_x27_5137_, lean_object* v_b_5138_, lean_object* v_a_5139_, lean_object* v___y_5140_, lean_object* v___y_5141_, lean_object* v___y_5142_, lean_object* v___y_5143_){
_start:
{
lean_object* v___x_5145_; 
v___x_5145_ = l_List_forIn_x27_loop___at___00Lean_Meta_mkInjectiveTheorems_spec__3___redArg(v___x_5134_, v___x_5135_, v_as_x27_5137_, v_b_5138_, v___y_5140_, v___y_5141_, v___y_5142_, v___y_5143_);
return v___x_5145_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_mkInjectiveTheorems_spec__3___boxed(lean_object* v___x_5146_, lean_object* v___x_5147_, lean_object* v_as_5148_, lean_object* v_as_x27_5149_, lean_object* v_b_5150_, lean_object* v_a_5151_, lean_object* v___y_5152_, lean_object* v___y_5153_, lean_object* v___y_5154_, lean_object* v___y_5155_, lean_object* v___y_5156_){
_start:
{
uint8_t v___x_18310__boxed_5157_; uint8_t v___x_18311__boxed_5158_; lean_object* v_res_5159_; 
v___x_18310__boxed_5157_ = lean_unbox(v___x_5146_);
v___x_18311__boxed_5158_ = lean_unbox(v___x_5147_);
v_res_5159_ = l_List_forIn_x27_loop___at___00Lean_Meta_mkInjectiveTheorems_spec__3(v___x_18310__boxed_5157_, v___x_18311__boxed_5158_, v_as_5148_, v_as_x27_5149_, v_b_5150_, v_a_5151_, v___y_5152_, v___y_5153_, v___y_5154_, v___y_5155_);
lean_dec(v___y_5155_);
lean_dec_ref(v___y_5154_);
lean_dec(v___y_5153_);
lean_dec_ref(v___y_5152_);
lean_dec(v_as_x27_5149_);
lean_dec(v_as_5148_);
return v_res_5159_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2_spec__3_spec__5(lean_object* v_00_u03b2_5160_){
_start:
{
lean_object* v___x_5161_; 
v___x_5161_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__2, &l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__2_once, _init_l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__2);
return v___x_5161_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2_spec__3___redArg(){
_start:
{
lean_object* v___x_5163_; 
v___x_5163_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__2, &l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__2_once, _init_l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__2);
return v___x_5163_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2_spec__3___redArg___boxed(lean_object* v___dummy_5164_){
_start:
{
lean_object* v_res_5165_; 
v_res_5165_ = l_Lean_instInhabitedBudgetedCache_default___at___00Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2_spec__3___redArg();
return v_res_5165_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2_spec__3(lean_object* v_00_u03b2_5166_){
_start:
{
lean_object* v___x_5167_; 
v___x_5167_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__2, &l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__2_once, _init_l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__2);
return v___x_5167_;
}
}
static lean_object* _init_l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__16_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_5208_; lean_object* v___x_5209_; lean_object* v___x_5210_; 
v___x_5208_ = lean_unsigned_to_nat(4172903888u);
v___x_5209_ = ((lean_object*)(l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__15_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2_));
v___x_5210_ = l_Lean_Name_num___override(v___x_5209_, v___x_5208_);
return v___x_5210_;
}
}
static lean_object* _init_l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__18_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_5212_; lean_object* v___x_5213_; lean_object* v___x_5214_; 
v___x_5212_ = ((lean_object*)(l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__17_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2_));
v___x_5213_ = lean_obj_once(&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__16_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2_, &l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__16_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__once, _init_l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__16_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2_);
v___x_5214_ = l_Lean_Name_str___override(v___x_5213_, v___x_5212_);
return v___x_5214_;
}
}
static lean_object* _init_l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__20_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_5216_; lean_object* v___x_5217_; lean_object* v___x_5218_; 
v___x_5216_ = ((lean_object*)(l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__19_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2_));
v___x_5217_ = lean_obj_once(&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__18_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2_, &l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__18_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__once, _init_l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__18_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2_);
v___x_5218_ = l_Lean_Name_str___override(v___x_5217_, v___x_5216_);
return v___x_5218_;
}
}
static lean_object* _init_l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__21_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_5219_; lean_object* v___x_5220_; lean_object* v___x_5221_; 
v___x_5219_ = lean_unsigned_to_nat(2u);
v___x_5220_ = lean_obj_once(&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__20_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2_, &l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__20_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__once, _init_l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__20_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2_);
v___x_5221_ = l_Lean_Name_num___override(v___x_5220_, v___x_5219_);
return v___x_5221_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_5223_; uint8_t v___x_5224_; lean_object* v___x_5225_; lean_object* v___x_5226_; 
v___x_5223_ = ((lean_object*)(l___private_Lean_Meta_Injective_0__Lean_Meta_solveEqOfCtorEq___closed__6));
v___x_5224_ = 0;
v___x_5225_ = lean_obj_once(&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__21_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2_, &l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__21_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2__once, _init_l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__21_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2_);
v___x_5226_ = l_Lean_registerTraceClass(v___x_5223_, v___x_5224_, v___x_5225_);
return v___x_5226_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2____boxed(lean_object* v_a_5227_){
_start:
{
lean_object* v_res_5228_; 
v_res_5228_ = l___private_Lean_Meta_Injective_0__Lean_Meta_initFn_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2_();
return v_res_5228_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__0(void){
_start:
{
lean_object* v___x_5229_; lean_object* v___x_5230_; 
v___x_5229_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2_spec__3_spec__5___redArg___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2_spec__3_spec__5___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2_spec__3_spec__5___redArg___closed__0);
v___x_5230_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5230_, 0, v___x_5229_);
return v___x_5230_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__1(void){
_start:
{
lean_object* v___x_5231_; lean_object* v___x_5232_; lean_object* v___x_5233_; 
v___x_5231_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__0, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__0_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__0);
v___x_5232_ = lean_unsigned_to_nat(0u);
v___x_5233_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v___x_5233_, 0, v___x_5232_);
lean_ctor_set(v___x_5233_, 1, v___x_5232_);
lean_ctor_set(v___x_5233_, 2, v___x_5232_);
lean_ctor_set(v___x_5233_, 3, v___x_5232_);
lean_ctor_set(v___x_5233_, 4, v___x_5231_);
lean_ctor_set(v___x_5233_, 5, v___x_5231_);
lean_ctor_set(v___x_5233_, 6, v___x_5231_);
lean_ctor_set(v___x_5233_, 7, v___x_5231_);
lean_ctor_set(v___x_5233_, 8, v___x_5231_);
lean_ctor_set(v___x_5233_, 9, v___x_5231_);
lean_ctor_set(v___x_5233_, 10, v___x_5231_);
return v___x_5233_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__2(void){
_start:
{
lean_object* v___x_5234_; lean_object* v___x_5235_; lean_object* v___x_5236_; lean_object* v___x_5237_; 
v___x_5234_ = lean_box(1);
v___x_5235_ = lean_obj_once(&l_Lean_Meta_mkInjectiveTheorems___closed__2, &l_Lean_Meta_mkInjectiveTheorems___closed__2_once, _init_l_Lean_Meta_mkInjectiveTheorems___closed__2);
v___x_5236_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__0, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__0_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__0);
v___x_5237_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_5237_, 0, v___x_5236_);
lean_ctor_set(v___x_5237_, 1, v___x_5235_);
lean_ctor_set(v___x_5237_, 2, v___x_5234_);
return v___x_5237_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__4(void){
_start:
{
lean_object* v___x_5239_; lean_object* v___x_5240_; 
v___x_5239_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__3));
v___x_5240_ = l_Lean_stringToMessageData(v___x_5239_);
return v___x_5240_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__6(void){
_start:
{
lean_object* v___x_5242_; lean_object* v___x_5243_; 
v___x_5242_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__5));
v___x_5243_ = l_Lean_stringToMessageData(v___x_5242_);
return v___x_5243_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__8(void){
_start:
{
lean_object* v___x_5245_; lean_object* v___x_5246_; 
v___x_5245_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__7));
v___x_5246_ = l_Lean_stringToMessageData(v___x_5245_);
return v___x_5246_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__10(void){
_start:
{
lean_object* v___x_5248_; lean_object* v___x_5249_; 
v___x_5248_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__9));
v___x_5249_ = l_Lean_stringToMessageData(v___x_5248_);
return v___x_5249_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__12(void){
_start:
{
lean_object* v___x_5251_; lean_object* v___x_5252_; 
v___x_5251_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__11));
v___x_5252_ = l_Lean_stringToMessageData(v___x_5251_);
return v___x_5252_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__14(void){
_start:
{
lean_object* v___x_5254_; lean_object* v___x_5255_; 
v___x_5254_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__13));
v___x_5255_ = l_Lean_stringToMessageData(v___x_5254_);
return v___x_5255_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__16(void){
_start:
{
lean_object* v___x_5257_; lean_object* v___x_5258_; 
v___x_5257_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__15));
v___x_5258_ = l_Lean_stringToMessageData(v___x_5257_);
return v___x_5258_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__18(void){
_start:
{
lean_object* v___x_5260_; lean_object* v___x_5261_; 
v___x_5260_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__17));
v___x_5261_ = l_Lean_stringToMessageData(v___x_5260_);
return v___x_5261_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__20(void){
_start:
{
lean_object* v___x_5263_; lean_object* v___x_5264_; 
v___x_5263_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__19));
v___x_5264_ = l_Lean_stringToMessageData(v___x_5263_);
return v___x_5264_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__22(void){
_start:
{
lean_object* v___x_5266_; lean_object* v___x_5267_; 
v___x_5266_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__21));
v___x_5267_ = l_Lean_stringToMessageData(v___x_5266_);
return v___x_5267_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__24(void){
_start:
{
lean_object* v___x_5269_; lean_object* v___x_5270_; 
v___x_5269_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__23));
v___x_5270_ = l_Lean_stringToMessageData(v___x_5269_);
return v___x_5270_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg(lean_object* v_msg_5271_, lean_object* v_declHint_5272_, lean_object* v___y_5273_){
_start:
{
lean_object* v___x_5275_; lean_object* v___x_5276_; lean_object* v_env_5277_; uint8_t v___x_5278_; 
v___x_5275_ = lean_box(0);
v___x_5276_ = lean_st_ref_get(v___y_5273_);
v_env_5277_ = lean_ctor_get(v___x_5276_, 0);
lean_inc_ref(v_env_5277_);
lean_dec(v___x_5276_);
v___x_5278_ = l_Lean_Name_isAnonymous(v_declHint_5272_);
if (v___x_5278_ == 0)
{
uint8_t v_isExporting_5279_; 
v_isExporting_5279_ = lean_ctor_get_uint8(v_env_5277_, sizeof(void*)*13);
if (v_isExporting_5279_ == 0)
{
lean_object* v___x_5280_; 
lean_dec_ref(v_env_5277_);
lean_dec(v_declHint_5272_);
v___x_5280_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5280_, 0, v_msg_5271_);
return v___x_5280_;
}
else
{
lean_object* v___x_5281_; uint8_t v___x_5282_; 
lean_inc_ref(v_env_5277_);
v___x_5281_ = l_Lean_Environment_setExporting(v_env_5277_, v___x_5278_);
lean_inc(v_declHint_5272_);
lean_inc_ref(v___x_5281_);
v___x_5282_ = l_Lean_Environment_contains(v___x_5281_, v_declHint_5272_, v_isExporting_5279_);
if (v___x_5282_ == 0)
{
lean_object* v___x_5283_; 
lean_dec_ref(v___x_5281_);
lean_dec_ref(v_env_5277_);
lean_dec(v_declHint_5272_);
v___x_5283_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5283_, 0, v_msg_5271_);
return v___x_5283_;
}
else
{
lean_object* v___x_5284_; lean_object* v___x_5285_; lean_object* v___x_5286_; lean_object* v___x_5287_; lean_object* v___x_5288_; lean_object* v_c_5289_; lean_object* v___x_5290_; 
v___x_5284_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__1, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__1_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__1);
v___x_5285_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__2, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__2_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__2);
v___x_5286_ = l_Lean_Options_empty;
lean_inc_ref(v___x_5281_);
v___x_5287_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_5287_, 0, v___x_5281_);
lean_ctor_set(v___x_5287_, 1, v___x_5284_);
lean_ctor_set(v___x_5287_, 2, v___x_5285_);
lean_ctor_set(v___x_5287_, 3, v___x_5286_);
lean_inc(v_declHint_5272_);
v___x_5288_ = l_Lean_MessageData_ofConstName(v_declHint_5272_, v___x_5278_);
v_c_5289_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v_c_5289_, 0, v___x_5287_);
lean_ctor_set(v_c_5289_, 1, v___x_5288_);
v___x_5290_ = l_Lean_Environment_getModuleIdxFor_x3f(v___x_5281_, v_declHint_5272_);
lean_dec_ref(v___x_5281_);
if (lean_obj_tag(v___x_5290_) == 0)
{
lean_object* v___x_5291_; lean_object* v___x_5292_; lean_object* v___x_5293_; lean_object* v___x_5294_; lean_object* v___x_5295_; lean_object* v___x_5296_; lean_object* v___x_5297_; 
lean_dec_ref(v_env_5277_);
lean_dec(v_declHint_5272_);
v___x_5291_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__4, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__4_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__4);
v___x_5292_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5292_, 0, v___x_5291_);
lean_ctor_set(v___x_5292_, 1, v_c_5289_);
v___x_5293_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__6, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__6_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__6);
v___x_5294_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5294_, 0, v___x_5292_);
lean_ctor_set(v___x_5294_, 1, v___x_5293_);
v___x_5295_ = l_Lean_MessageData_note(v___x_5294_);
v___x_5296_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5296_, 0, v_msg_5271_);
lean_ctor_set(v___x_5296_, 1, v___x_5295_);
v___x_5297_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5297_, 0, v___x_5296_);
return v___x_5297_;
}
else
{
lean_object* v_val_5298_; lean_object* v___x_5300_; uint8_t v_isShared_5301_; uint8_t v_isSharedCheck_5353_; 
v_val_5298_ = lean_ctor_get(v___x_5290_, 0);
v_isSharedCheck_5353_ = !lean_is_exclusive(v___x_5290_);
if (v_isSharedCheck_5353_ == 0)
{
v___x_5300_ = v___x_5290_;
v_isShared_5301_ = v_isSharedCheck_5353_;
goto v_resetjp_5299_;
}
else
{
lean_inc(v_val_5298_);
lean_dec(v___x_5290_);
v___x_5300_ = lean_box(0);
v_isShared_5301_ = v_isSharedCheck_5353_;
goto v_resetjp_5299_;
}
v_resetjp_5299_:
{
lean_object* v___x_5302_; lean_object* v_modules_5303_; lean_object* v_moduleNames_5304_; lean_object* v_mod_5305_; uint8_t v___x_5306_; 
v___x_5302_ = l_Lean_Environment_header(v_env_5277_);
lean_dec_ref(v_env_5277_);
v_modules_5303_ = lean_ctor_get(v___x_5302_, 3);
lean_inc_ref(v_modules_5303_);
v_moduleNames_5304_ = lean_ctor_get(v___x_5302_, 4);
lean_inc_ref(v_moduleNames_5304_);
lean_dec_ref(v___x_5302_);
v_mod_5305_ = lean_array_get(v___x_5275_, v_moduleNames_5304_, v_val_5298_);
lean_dec_ref(v_moduleNames_5304_);
v___x_5306_ = l_Lean_isPrivateName(v_declHint_5272_);
lean_dec(v_declHint_5272_);
if (v___x_5306_ == 0)
{
lean_object* v___x_5321_; uint8_t v___x_5322_; 
v___x_5321_ = lean_array_get_size(v_modules_5303_);
v___x_5322_ = lean_nat_dec_lt(v_val_5298_, v___x_5321_);
if (v___x_5322_ == 0)
{
lean_dec_ref(v_modules_5303_);
lean_dec(v_val_5298_);
goto v___jp_5307_;
}
else
{
lean_object* v___x_5323_; lean_object* v_toImport_5324_; uint8_t v_isExported_5325_; 
v___x_5323_ = lean_array_fget(v_modules_5303_, v_val_5298_);
lean_dec(v_val_5298_);
lean_dec_ref(v_modules_5303_);
v_toImport_5324_ = lean_ctor_get(v___x_5323_, 0);
lean_inc_ref(v_toImport_5324_);
lean_dec(v___x_5323_);
v_isExported_5325_ = lean_ctor_get_uint8(v_toImport_5324_, sizeof(void*)*1 + 1);
lean_dec_ref(v_toImport_5324_);
if (v_isExported_5325_ == 0)
{
goto v___jp_5307_;
}
else
{
lean_object* v___x_5326_; lean_object* v___x_5327_; lean_object* v___x_5328_; lean_object* v___x_5329_; lean_object* v___x_5330_; lean_object* v___x_5331_; lean_object* v___x_5332_; lean_object* v___x_5333_; lean_object* v___x_5334_; lean_object* v___x_5335_; lean_object* v___x_5336_; lean_object* v___x_5337_; lean_object* v___x_5338_; lean_object* v___x_5339_; 
lean_del_object(v___x_5300_);
v___x_5326_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__14, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__14_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__14);
v___x_5327_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5327_, 0, v___x_5326_);
lean_ctor_set(v___x_5327_, 1, v_c_5289_);
v___x_5328_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__16, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__16_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__16);
v___x_5329_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5329_, 0, v___x_5327_);
lean_ctor_set(v___x_5329_, 1, v___x_5328_);
v___x_5330_ = l_Lean_MessageData_ofName(v_mod_5305_);
lean_inc_ref(v___x_5330_);
v___x_5331_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5331_, 0, v___x_5329_);
lean_ctor_set(v___x_5331_, 1, v___x_5330_);
v___x_5332_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__18, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__18_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__18);
v___x_5333_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5333_, 0, v___x_5331_);
lean_ctor_set(v___x_5333_, 1, v___x_5332_);
v___x_5334_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5334_, 0, v___x_5333_);
lean_ctor_set(v___x_5334_, 1, v___x_5330_);
v___x_5335_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__20, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__20_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__20);
v___x_5336_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5336_, 0, v___x_5334_);
lean_ctor_set(v___x_5336_, 1, v___x_5335_);
v___x_5337_ = l_Lean_MessageData_note(v___x_5336_);
v___x_5338_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5338_, 0, v_msg_5271_);
lean_ctor_set(v___x_5338_, 1, v___x_5337_);
v___x_5339_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5339_, 0, v___x_5338_);
return v___x_5339_;
}
}
v___jp_5307_:
{
lean_object* v___x_5308_; lean_object* v___x_5309_; lean_object* v___x_5310_; lean_object* v___x_5311_; lean_object* v___x_5312_; lean_object* v___x_5313_; lean_object* v___x_5314_; lean_object* v___x_5315_; lean_object* v___x_5316_; lean_object* v___x_5317_; lean_object* v___x_5319_; 
v___x_5308_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__8, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__8_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__8);
v___x_5309_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5309_, 0, v___x_5308_);
lean_ctor_set(v___x_5309_, 1, v_c_5289_);
v___x_5310_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__10, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__10_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__10);
v___x_5311_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5311_, 0, v___x_5309_);
lean_ctor_set(v___x_5311_, 1, v___x_5310_);
v___x_5312_ = l_Lean_MessageData_ofName(v_mod_5305_);
v___x_5313_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5313_, 0, v___x_5311_);
lean_ctor_set(v___x_5313_, 1, v___x_5312_);
v___x_5314_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__12, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__12_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__12);
v___x_5315_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5315_, 0, v___x_5313_);
lean_ctor_set(v___x_5315_, 1, v___x_5314_);
v___x_5316_ = l_Lean_MessageData_note(v___x_5315_);
v___x_5317_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5317_, 0, v_msg_5271_);
lean_ctor_set(v___x_5317_, 1, v___x_5316_);
if (v_isShared_5301_ == 0)
{
lean_ctor_set_tag(v___x_5300_, 0);
lean_ctor_set(v___x_5300_, 0, v___x_5317_);
v___x_5319_ = v___x_5300_;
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
else
{
lean_object* v___x_5340_; lean_object* v___x_5341_; lean_object* v___x_5342_; lean_object* v___x_5343_; lean_object* v___x_5344_; lean_object* v___x_5345_; lean_object* v___x_5346_; lean_object* v___x_5347_; lean_object* v___x_5348_; lean_object* v___x_5349_; lean_object* v___x_5351_; 
lean_dec_ref(v_modules_5303_);
lean_dec(v_val_5298_);
v___x_5340_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__4, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__4_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__4);
v___x_5341_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5341_, 0, v___x_5340_);
lean_ctor_set(v___x_5341_, 1, v_c_5289_);
v___x_5342_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__22, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__22_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__22);
v___x_5343_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5343_, 0, v___x_5341_);
lean_ctor_set(v___x_5343_, 1, v___x_5342_);
v___x_5344_ = l_Lean_MessageData_ofName(v_mod_5305_);
v___x_5345_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5345_, 0, v___x_5343_);
lean_ctor_set(v___x_5345_, 1, v___x_5344_);
v___x_5346_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__24, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__24_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__24);
v___x_5347_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5347_, 0, v___x_5345_);
lean_ctor_set(v___x_5347_, 1, v___x_5346_);
v___x_5348_ = l_Lean_MessageData_note(v___x_5347_);
v___x_5349_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5349_, 0, v_msg_5271_);
lean_ctor_set(v___x_5349_, 1, v___x_5348_);
if (v_isShared_5301_ == 0)
{
lean_ctor_set_tag(v___x_5300_, 0);
lean_ctor_set(v___x_5300_, 0, v___x_5349_);
v___x_5351_ = v___x_5300_;
goto v_reusejp_5350_;
}
else
{
lean_object* v_reuseFailAlloc_5352_; 
v_reuseFailAlloc_5352_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5352_, 0, v___x_5349_);
v___x_5351_ = v_reuseFailAlloc_5352_;
goto v_reusejp_5350_;
}
v_reusejp_5350_:
{
return v___x_5351_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_5354_; 
lean_dec_ref(v_env_5277_);
lean_dec(v_declHint_5272_);
v___x_5354_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5354_, 0, v_msg_5271_);
return v___x_5354_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___boxed(lean_object* v_msg_5355_, lean_object* v_declHint_5356_, lean_object* v___y_5357_, lean_object* v___y_5358_){
_start:
{
lean_object* v_res_5359_; 
v_res_5359_ = l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg(v_msg_5355_, v_declHint_5356_, v___y_5357_);
lean_dec(v___y_5357_);
return v_res_5359_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5(lean_object* v_msg_5360_, lean_object* v_declHint_5361_, lean_object* v___y_5362_, lean_object* v___y_5363_, lean_object* v___y_5364_, lean_object* v___y_5365_){
_start:
{
lean_object* v___x_5367_; lean_object* v_a_5368_; lean_object* v___x_5370_; uint8_t v_isShared_5371_; uint8_t v_isSharedCheck_5377_; 
v___x_5367_ = l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg(v_msg_5360_, v_declHint_5361_, v___y_5365_);
v_a_5368_ = lean_ctor_get(v___x_5367_, 0);
v_isSharedCheck_5377_ = !lean_is_exclusive(v___x_5367_);
if (v_isSharedCheck_5377_ == 0)
{
v___x_5370_ = v___x_5367_;
v_isShared_5371_ = v_isSharedCheck_5377_;
goto v_resetjp_5369_;
}
else
{
lean_inc(v_a_5368_);
lean_dec(v___x_5367_);
v___x_5370_ = lean_box(0);
v_isShared_5371_ = v_isSharedCheck_5377_;
goto v_resetjp_5369_;
}
v_resetjp_5369_:
{
lean_object* v___x_5372_; lean_object* v___x_5373_; lean_object* v___x_5375_; 
v___x_5372_ = l_Lean_unknownIdentifierMessageTag;
v___x_5373_ = lean_alloc_ctor(8, 2, 0);
lean_ctor_set(v___x_5373_, 0, v___x_5372_);
lean_ctor_set(v___x_5373_, 1, v_a_5368_);
if (v_isShared_5371_ == 0)
{
lean_ctor_set(v___x_5370_, 0, v___x_5373_);
v___x_5375_ = v___x_5370_;
goto v_reusejp_5374_;
}
else
{
lean_object* v_reuseFailAlloc_5376_; 
v_reuseFailAlloc_5376_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5376_, 0, v___x_5373_);
v___x_5375_ = v_reuseFailAlloc_5376_;
goto v_reusejp_5374_;
}
v_reusejp_5374_:
{
return v___x_5375_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5___boxed(lean_object* v_msg_5378_, lean_object* v_declHint_5379_, lean_object* v___y_5380_, lean_object* v___y_5381_, lean_object* v___y_5382_, lean_object* v___y_5383_, lean_object* v___y_5384_){
_start:
{
lean_object* v_res_5385_; 
v_res_5385_ = l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5(v_msg_5378_, v_declHint_5379_, v___y_5380_, v___y_5381_, v___y_5382_, v___y_5383_);
lean_dec(v___y_5383_);
lean_dec_ref(v___y_5382_);
lean_dec(v___y_5381_);
lean_dec_ref(v___y_5380_);
return v_res_5385_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__6___redArg(lean_object* v_ref_5386_, lean_object* v_msg_5387_, lean_object* v___y_5388_, lean_object* v___y_5389_, lean_object* v___y_5390_, lean_object* v___y_5391_){
_start:
{
lean_object* v_toCold_5393_; lean_object* v_currRecDepth_5394_; lean_object* v_ref_5395_; uint16_t v_optionFlags_5396_; uint8_t v_suppressElabErrors_5397_; uint8_t v_checkDeprecated_5398_; uint8_t v_isRecordingDeps_5399_; lean_object* v_ref_5400_; lean_object* v___x_5401_; lean_object* v___x_5402_; 
v_toCold_5393_ = lean_ctor_get(v___y_5390_, 0);
v_currRecDepth_5394_ = lean_ctor_get(v___y_5390_, 1);
v_ref_5395_ = lean_ctor_get(v___y_5390_, 2);
v_optionFlags_5396_ = lean_ctor_get_uint16(v___y_5390_, sizeof(void*)*3);
v_suppressElabErrors_5397_ = lean_ctor_get_uint8(v___y_5390_, sizeof(void*)*3 + 2);
v_checkDeprecated_5398_ = lean_ctor_get_uint8(v___y_5390_, sizeof(void*)*3 + 3);
v_isRecordingDeps_5399_ = lean_ctor_get_uint8(v___y_5390_, sizeof(void*)*3 + 4);
v_ref_5400_ = l_Lean_replaceRef(v_ref_5386_, v_ref_5395_);
lean_inc(v_currRecDepth_5394_);
lean_inc_ref(v_toCold_5393_);
v___x_5401_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_5401_, 0, v_toCold_5393_);
lean_ctor_set(v___x_5401_, 1, v_currRecDepth_5394_);
lean_ctor_set(v___x_5401_, 2, v_ref_5400_);
lean_ctor_set_uint16(v___x_5401_, sizeof(void*)*3, v_optionFlags_5396_);
lean_ctor_set_uint8(v___x_5401_, sizeof(void*)*3 + 2, v_suppressElabErrors_5397_);
lean_ctor_set_uint8(v___x_5401_, sizeof(void*)*3 + 3, v_checkDeprecated_5398_);
lean_ctor_set_uint8(v___x_5401_, sizeof(void*)*3 + 4, v_isRecordingDeps_5399_);
v___x_5402_ = l_Lean_throwError___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_spec__1___redArg(v_msg_5387_, v___y_5388_, v___y_5389_, v___x_5401_, v___y_5391_);
lean_dec_ref_known(v___x_5401_, 3);
return v___x_5402_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__6___redArg___boxed(lean_object* v_ref_5403_, lean_object* v_msg_5404_, lean_object* v___y_5405_, lean_object* v___y_5406_, lean_object* v___y_5407_, lean_object* v___y_5408_, lean_object* v___y_5409_){
_start:
{
lean_object* v_res_5410_; 
v_res_5410_ = l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__6___redArg(v_ref_5403_, v_msg_5404_, v___y_5405_, v___y_5406_, v___y_5407_, v___y_5408_);
lean_dec(v___y_5408_);
lean_dec_ref(v___y_5407_);
lean_dec(v___y_5406_);
lean_dec_ref(v___y_5405_);
lean_dec(v_ref_5403_);
return v_res_5410_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4___redArg(lean_object* v_ref_5411_, lean_object* v_msg_5412_, lean_object* v_declHint_5413_, lean_object* v___y_5414_, lean_object* v___y_5415_, lean_object* v___y_5416_, lean_object* v___y_5417_){
_start:
{
lean_object* v___x_5419_; lean_object* v_a_5420_; lean_object* v___x_5421_; 
v___x_5419_ = l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5(v_msg_5412_, v_declHint_5413_, v___y_5414_, v___y_5415_, v___y_5416_, v___y_5417_);
v_a_5420_ = lean_ctor_get(v___x_5419_, 0);
lean_inc(v_a_5420_);
lean_dec_ref(v___x_5419_);
v___x_5421_ = l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__6___redArg(v_ref_5411_, v_a_5420_, v___y_5414_, v___y_5415_, v___y_5416_, v___y_5417_);
return v___x_5421_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4___redArg___boxed(lean_object* v_ref_5422_, lean_object* v_msg_5423_, lean_object* v_declHint_5424_, lean_object* v___y_5425_, lean_object* v___y_5426_, lean_object* v___y_5427_, lean_object* v___y_5428_, lean_object* v___y_5429_){
_start:
{
lean_object* v_res_5430_; 
v_res_5430_ = l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4___redArg(v_ref_5422_, v_msg_5423_, v_declHint_5424_, v___y_5425_, v___y_5426_, v___y_5427_, v___y_5428_);
lean_dec(v___y_5428_);
lean_dec_ref(v___y_5427_);
lean_dec(v___y_5426_);
lean_dec_ref(v___y_5425_);
lean_dec(v_ref_5422_);
return v_res_5430_;
}
}
static lean_object* _init_l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1___redArg___closed__1(void){
_start:
{
lean_object* v___x_5432_; lean_object* v___x_5433_; 
v___x_5432_ = ((lean_object*)(l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1___redArg___closed__0));
v___x_5433_ = l_Lean_stringToMessageData(v___x_5432_);
return v___x_5433_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1___redArg(lean_object* v_ref_5434_, lean_object* v_constName_5435_, lean_object* v___y_5436_, lean_object* v___y_5437_, lean_object* v___y_5438_, lean_object* v___y_5439_){
_start:
{
lean_object* v___x_5441_; uint8_t v___x_5442_; lean_object* v___x_5443_; lean_object* v___x_5444_; lean_object* v___x_5445_; lean_object* v___x_5446_; lean_object* v___x_5447_; 
v___x_5441_ = lean_obj_once(&l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1___redArg___closed__1, &l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1___redArg___closed__1_once, _init_l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1___redArg___closed__1);
v___x_5442_ = 0;
lean_inc(v_constName_5435_);
v___x_5443_ = l_Lean_MessageData_ofConstName(v_constName_5435_, v___x_5442_);
v___x_5444_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5444_, 0, v___x_5441_);
lean_ctor_set(v___x_5444_, 1, v___x_5443_);
v___x_5445_ = lean_obj_once(&l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize___closed__3, &l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize___closed__3_once, _init_l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize___closed__3);
v___x_5446_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5446_, 0, v___x_5444_);
lean_ctor_set(v___x_5446_, 1, v___x_5445_);
v___x_5447_ = l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4___redArg(v_ref_5434_, v___x_5446_, v_constName_5435_, v___y_5436_, v___y_5437_, v___y_5438_, v___y_5439_);
return v___x_5447_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_ref_5448_, lean_object* v_constName_5449_, lean_object* v___y_5450_, lean_object* v___y_5451_, lean_object* v___y_5452_, lean_object* v___y_5453_, lean_object* v___y_5454_){
_start:
{
lean_object* v_res_5455_; 
v_res_5455_ = l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1___redArg(v_ref_5448_, v_constName_5449_, v___y_5450_, v___y_5451_, v___y_5452_, v___y_5453_);
lean_dec(v___y_5453_);
lean_dec_ref(v___y_5452_);
lean_dec(v___y_5451_);
lean_dec_ref(v___y_5450_);
lean_dec(v_ref_5448_);
return v_res_5455_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0___redArg(lean_object* v_constName_5456_, lean_object* v___y_5457_, lean_object* v___y_5458_, lean_object* v___y_5459_, lean_object* v___y_5460_){
_start:
{
lean_object* v_ref_5462_; lean_object* v___x_5463_; 
v_ref_5462_ = lean_ctor_get(v___y_5459_, 2);
v___x_5463_ = l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1___redArg(v_ref_5462_, v_constName_5456_, v___y_5457_, v___y_5458_, v___y_5459_, v___y_5460_);
return v___x_5463_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0___redArg___boxed(lean_object* v_constName_5464_, lean_object* v___y_5465_, lean_object* v___y_5466_, lean_object* v___y_5467_, lean_object* v___y_5468_, lean_object* v___y_5469_){
_start:
{
lean_object* v_res_5470_; 
v_res_5470_ = l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0___redArg(v_constName_5464_, v___y_5465_, v___y_5466_, v___y_5467_, v___y_5468_);
lean_dec(v___y_5468_);
lean_dec_ref(v___y_5467_);
lean_dec(v___y_5466_);
lean_dec_ref(v___y_5465_);
return v_res_5470_;
}
}
LEAN_EXPORT lean_object* l_Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0(lean_object* v_constName_5471_, lean_object* v___y_5472_, lean_object* v___y_5473_, lean_object* v___y_5474_, lean_object* v___y_5475_){
_start:
{
lean_object* v___x_5477_; lean_object* v_env_5478_; uint8_t v___x_5479_; lean_object* v___x_5480_; 
v___x_5477_ = lean_st_ref_get(v___y_5475_);
v_env_5478_ = lean_ctor_get(v___x_5477_, 0);
lean_inc_ref(v_env_5478_);
lean_dec(v___x_5477_);
v___x_5479_ = 0;
lean_inc(v_constName_5471_);
v___x_5480_ = l_Lean_Environment_find_x3f(v_env_5478_, v_constName_5471_, v___x_5479_);
if (lean_obj_tag(v___x_5480_) == 0)
{
lean_object* v___x_5481_; 
v___x_5481_ = l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0___redArg(v_constName_5471_, v___y_5472_, v___y_5473_, v___y_5474_, v___y_5475_);
return v___x_5481_;
}
else
{
lean_object* v_val_5482_; lean_object* v___x_5484_; uint8_t v_isShared_5485_; uint8_t v_isSharedCheck_5489_; 
lean_dec(v_constName_5471_);
v_val_5482_ = lean_ctor_get(v___x_5480_, 0);
v_isSharedCheck_5489_ = !lean_is_exclusive(v___x_5480_);
if (v_isSharedCheck_5489_ == 0)
{
v___x_5484_ = v___x_5480_;
v_isShared_5485_ = v_isSharedCheck_5489_;
goto v_resetjp_5483_;
}
else
{
lean_inc(v_val_5482_);
lean_dec(v___x_5480_);
v___x_5484_ = lean_box(0);
v_isShared_5485_ = v_isSharedCheck_5489_;
goto v_resetjp_5483_;
}
v_resetjp_5483_:
{
lean_object* v___x_5487_; 
if (v_isShared_5485_ == 0)
{
lean_ctor_set_tag(v___x_5484_, 0);
v___x_5487_ = v___x_5484_;
goto v_reusejp_5486_;
}
else
{
lean_object* v_reuseFailAlloc_5488_; 
v_reuseFailAlloc_5488_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5488_, 0, v_val_5482_);
v___x_5487_ = v_reuseFailAlloc_5488_;
goto v_reusejp_5486_;
}
v_reusejp_5486_:
{
return v___x_5487_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0___boxed(lean_object* v_constName_5490_, lean_object* v___y_5491_, lean_object* v___y_5492_, lean_object* v___y_5493_, lean_object* v___y_5494_, lean_object* v___y_5495_){
_start:
{
lean_object* v_res_5496_; 
v_res_5496_ = l_Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0(v_constName_5490_, v___y_5491_, v___y_5492_, v___y_5493_, v___y_5494_);
lean_dec(v___y_5494_);
lean_dec_ref(v___y_5493_);
lean_dec(v___y_5492_);
lean_dec_ref(v___y_5491_);
return v_res_5496_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Meta_getCtorAppIndices_x3f_spec__1___flat___redArg___usize(lean_object* v_array_5497_, size_t v_start_5498_, size_t v_stop_5499_, lean_object* v_b_5500_){
_start:
{
uint8_t v___x_5501_; 
v___x_5501_ = lean_usize_dec_lt(v_start_5498_, v_stop_5499_);
if (v___x_5501_ == 0)
{
return v_b_5500_;
}
else
{
lean_object* v___x_5502_; lean_object* v___x_5503_; size_t v___x_5504_; size_t v___x_5505_; 
v___x_5502_ = lean_array_uget_borrowed(v_array_5497_, v_start_5498_);
lean_inc(v___x_5502_);
v___x_5503_ = lean_array_push(v_b_5500_, v___x_5502_);
v___x_5504_ = ((size_t)1ULL);
v___x_5505_ = lean_usize_add(v_start_5498_, v___x_5504_);
v_start_5498_ = v___x_5505_;
v_b_5500_ = v___x_5503_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Meta_getCtorAppIndices_x3f_spec__1___flat___redArg(lean_object* v_array_5507_, lean_object* v_start_5508_, lean_object* v_stop_5509_, lean_object* v_b_5510_){
_start:
{
uint8_t v___x_5518_; 
v___x_5518_ = lean_is_scalar(v_start_5508_);
if (v___x_5518_ == 0)
{
goto v___jp_5511_;
}
else
{
uint8_t v___x_5519_; 
v___x_5519_ = lean_is_scalar(v_stop_5509_);
if (v___x_5519_ == 0)
{
goto v___jp_5511_;
}
else
{
size_t v___x_5520_; size_t v___x_5521_; lean_object* v___x_5522_; 
v___x_5520_ = lean_usize_of_nat(v_start_5508_);
lean_dec(v_start_5508_);
v___x_5521_ = lean_usize_of_nat(v_stop_5509_);
v___x_5522_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Meta_getCtorAppIndices_x3f_spec__1___flat___redArg___usize(v_array_5507_, v___x_5520_, v___x_5521_, v_b_5510_);
return v___x_5522_;
}
}
v___jp_5511_:
{
uint8_t v___x_5512_; 
v___x_5512_ = lean_nat_dec_lt(v_start_5508_, v_stop_5509_);
if (v___x_5512_ == 0)
{
lean_dec(v_start_5508_);
return v_b_5510_;
}
else
{
lean_object* v___x_5513_; lean_object* v___x_5514_; lean_object* v___x_5515_; lean_object* v___x_5516_; 
v___x_5513_ = lean_unsigned_to_nat(1u);
v___x_5514_ = lean_nat_add(v_start_5508_, v___x_5513_);
v___x_5515_ = lean_array_fget_borrowed(v_array_5507_, v_start_5508_);
lean_dec(v_start_5508_);
lean_inc(v___x_5515_);
v___x_5516_ = lean_array_push(v_b_5510_, v___x_5515_);
v_start_5508_ = v___x_5514_;
v_b_5510_ = v___x_5516_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Meta_getCtorAppIndices_x3f_spec__1___flat___redArg___usize___boxed(lean_object* v_array_5523_, lean_object* v_start_5524_, lean_object* v_stop_5525_, lean_object* v_b_5526_){
_start:
{
size_t v_start_boxed_5527_; size_t v_stop_boxed_5528_; lean_object* v_res_5529_; 
v_start_boxed_5527_ = lean_unbox_usize(v_start_5524_);
lean_dec(v_start_5524_);
v_stop_boxed_5528_ = lean_unbox_usize(v_stop_5525_);
lean_dec(v_stop_5525_);
v_res_5529_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Meta_getCtorAppIndices_x3f_spec__1___flat___redArg___usize(v_array_5523_, v_start_boxed_5527_, v_stop_boxed_5528_, v_b_5526_);
lean_dec_ref(v_array_5523_);
return v_res_5529_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Meta_getCtorAppIndices_x3f_spec__1___flat___redArg___boxed(lean_object* v_array_5530_, lean_object* v_start_5531_, lean_object* v_stop_5532_, lean_object* v_b_5533_){
_start:
{
lean_object* v_res_5534_; 
v_res_5534_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Meta_getCtorAppIndices_x3f_spec__1___flat___redArg(v_array_5530_, v_start_5531_, v_stop_5532_, v_b_5533_);
lean_dec(v_stop_5532_);
lean_dec_ref(v_array_5530_);
return v_res_5534_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00Lean_Meta_getCtorAppIndices_x3f_spec__2(lean_object* v_x_5537_, lean_object* v_x_5538_, lean_object* v_x_5539_, lean_object* v___y_5540_, lean_object* v___y_5541_, lean_object* v___y_5542_, lean_object* v___y_5543_){
_start:
{
if (lean_obj_tag(v_x_5537_) == 5)
{
lean_object* v_fn_5545_; lean_object* v_arg_5546_; lean_object* v___x_5547_; lean_object* v___x_5548_; lean_object* v___x_5549_; 
v_fn_5545_ = lean_ctor_get(v_x_5537_, 0);
lean_inc_ref(v_fn_5545_);
v_arg_5546_ = lean_ctor_get(v_x_5537_, 1);
lean_inc_ref(v_arg_5546_);
lean_dec_ref_known(v_x_5537_, 2);
v___x_5547_ = lean_array_set(v_x_5538_, v_x_5539_, v_arg_5546_);
v___x_5548_ = lean_unsigned_to_nat(1u);
v___x_5549_ = lean_nat_sub(v_x_5539_, v___x_5548_);
lean_dec(v_x_5539_);
v_x_5537_ = v_fn_5545_;
v_x_5538_ = v___x_5547_;
v_x_5539_ = v___x_5549_;
goto _start;
}
else
{
lean_dec(v_x_5539_);
if (lean_obj_tag(v_x_5537_) == 4)
{
lean_object* v_declName_5551_; lean_object* v___x_5552_; 
v_declName_5551_ = lean_ctor_get(v_x_5537_, 0);
lean_inc(v_declName_5551_);
lean_dec_ref_known(v_x_5537_, 2);
v___x_5552_ = l_Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0(v_declName_5551_, v___y_5540_, v___y_5541_, v___y_5542_, v___y_5543_);
if (lean_obj_tag(v___x_5552_) == 0)
{
lean_object* v_a_5553_; lean_object* v___x_5555_; uint8_t v_isShared_5556_; uint8_t v_isSharedCheck_5591_; 
v_a_5553_ = lean_ctor_get(v___x_5552_, 0);
v_isSharedCheck_5591_ = !lean_is_exclusive(v___x_5552_);
if (v_isSharedCheck_5591_ == 0)
{
v___x_5555_ = v___x_5552_;
v_isShared_5556_ = v_isSharedCheck_5591_;
goto v_resetjp_5554_;
}
else
{
lean_inc(v_a_5553_);
lean_dec(v___x_5552_);
v___x_5555_ = lean_box(0);
v_isShared_5556_ = v_isSharedCheck_5591_;
goto v_resetjp_5554_;
}
v_resetjp_5554_:
{
if (lean_obj_tag(v_a_5553_) == 5)
{
lean_object* v_val_5557_; lean_object* v___x_5559_; uint8_t v_isShared_5560_; uint8_t v_isSharedCheck_5586_; 
v_val_5557_ = lean_ctor_get(v_a_5553_, 0);
v_isSharedCheck_5586_ = !lean_is_exclusive(v_a_5553_);
if (v_isSharedCheck_5586_ == 0)
{
v___x_5559_ = v_a_5553_;
v_isShared_5560_ = v_isSharedCheck_5586_;
goto v_resetjp_5558_;
}
else
{
lean_inc(v_val_5557_);
lean_dec(v_a_5553_);
v___x_5559_ = lean_box(0);
v_isShared_5560_ = v_isSharedCheck_5586_;
goto v_resetjp_5558_;
}
v_resetjp_5558_:
{
lean_object* v_numParams_5561_; lean_object* v_numIndices_5562_; lean_object* v___x_5563_; uint8_t v___x_5564_; 
v_numParams_5561_ = lean_ctor_get(v_val_5557_, 1);
lean_inc(v_numParams_5561_);
v_numIndices_5562_ = lean_ctor_get(v_val_5557_, 2);
lean_inc(v_numIndices_5562_);
lean_dec_ref(v_val_5557_);
v___x_5563_ = lean_unsigned_to_nat(0u);
v___x_5564_ = lean_nat_dec_eq(v_numIndices_5562_, v___x_5563_);
lean_dec(v_numIndices_5562_);
if (v___x_5564_ == 0)
{
lean_object* v_lower_5566_; lean_object* v_upper_5567_; lean_object* v___x_5580_; uint8_t v___x_5581_; 
v___x_5580_ = lean_array_get_size(v_x_5538_);
v___x_5581_ = lean_nat_dec_le(v_numParams_5561_, v___x_5563_);
if (v___x_5581_ == 0)
{
v_lower_5566_ = v_numParams_5561_;
v_upper_5567_ = v___x_5580_;
goto v___jp_5565_;
}
else
{
lean_dec(v_numParams_5561_);
v_lower_5566_ = v___x_5563_;
v_upper_5567_ = v___x_5580_;
goto v___jp_5565_;
}
v___jp_5565_:
{
lean_object* v___x_5568_; lean_object* v___f_5569_; lean_object* v___f_5570_; lean_object* v___f_5571_; lean_object* v___x_5572_; lean_object* v___x_5573_; lean_object* v___x_5575_; 
v___x_5568_ = l_Array_toSubarray___redArg(v_x_5538_, v_lower_5566_, v_upper_5567_);
v___f_5569_ = lean_ctor_get(v___x_5568_, 0);
lean_inc_ref(v___f_5569_);
v___f_5570_ = lean_ctor_get(v___x_5568_, 1);
lean_inc(v___f_5570_);
v___f_5571_ = lean_ctor_get(v___x_5568_, 2);
lean_inc(v___f_5571_);
lean_dec_ref(v___x_5568_);
v___x_5572_ = ((lean_object*)(l___private_Lean_Meta_Injective_0__Lean_Meta_mkEqs___closed__0));
v___x_5573_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Meta_getCtorAppIndices_x3f_spec__1___flat___redArg(v___f_5569_, v___f_5570_, v___f_5571_, v___x_5572_);
lean_dec(v___f_5571_);
lean_dec_ref(v___f_5569_);
if (v_isShared_5560_ == 0)
{
lean_ctor_set_tag(v___x_5559_, 1);
lean_ctor_set(v___x_5559_, 0, v___x_5573_);
v___x_5575_ = v___x_5559_;
goto v_reusejp_5574_;
}
else
{
lean_object* v_reuseFailAlloc_5579_; 
v_reuseFailAlloc_5579_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5579_, 0, v___x_5573_);
v___x_5575_ = v_reuseFailAlloc_5579_;
goto v_reusejp_5574_;
}
v_reusejp_5574_:
{
lean_object* v___x_5577_; 
if (v_isShared_5556_ == 0)
{
lean_ctor_set(v___x_5555_, 0, v___x_5575_);
v___x_5577_ = v___x_5555_;
goto v_reusejp_5576_;
}
else
{
lean_object* v_reuseFailAlloc_5578_; 
v_reuseFailAlloc_5578_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5578_, 0, v___x_5575_);
v___x_5577_ = v_reuseFailAlloc_5578_;
goto v_reusejp_5576_;
}
v_reusejp_5576_:
{
return v___x_5577_;
}
}
}
}
else
{
lean_object* v___x_5582_; lean_object* v___x_5584_; 
lean_dec(v_numParams_5561_);
lean_del_object(v___x_5559_);
lean_dec_ref(v_x_5538_);
v___x_5582_ = ((lean_object*)(l_Lean_Expr_withAppAux___at___00Lean_Meta_getCtorAppIndices_x3f_spec__2___closed__0));
if (v_isShared_5556_ == 0)
{
lean_ctor_set(v___x_5555_, 0, v___x_5582_);
v___x_5584_ = v___x_5555_;
goto v_reusejp_5583_;
}
else
{
lean_object* v_reuseFailAlloc_5585_; 
v_reuseFailAlloc_5585_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5585_, 0, v___x_5582_);
v___x_5584_ = v_reuseFailAlloc_5585_;
goto v_reusejp_5583_;
}
v_reusejp_5583_:
{
return v___x_5584_;
}
}
}
}
else
{
lean_object* v___x_5587_; lean_object* v___x_5589_; 
lean_dec(v_a_5553_);
lean_dec_ref(v_x_5538_);
v___x_5587_ = lean_box(0);
if (v_isShared_5556_ == 0)
{
lean_ctor_set(v___x_5555_, 0, v___x_5587_);
v___x_5589_ = v___x_5555_;
goto v_reusejp_5588_;
}
else
{
lean_object* v_reuseFailAlloc_5590_; 
v_reuseFailAlloc_5590_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5590_, 0, v___x_5587_);
v___x_5589_ = v_reuseFailAlloc_5590_;
goto v_reusejp_5588_;
}
v_reusejp_5588_:
{
return v___x_5589_;
}
}
}
}
else
{
lean_object* v_a_5592_; lean_object* v___x_5594_; uint8_t v_isShared_5595_; uint8_t v_isSharedCheck_5599_; 
lean_dec_ref(v_x_5538_);
v_a_5592_ = lean_ctor_get(v___x_5552_, 0);
v_isSharedCheck_5599_ = !lean_is_exclusive(v___x_5552_);
if (v_isSharedCheck_5599_ == 0)
{
v___x_5594_ = v___x_5552_;
v_isShared_5595_ = v_isSharedCheck_5599_;
goto v_resetjp_5593_;
}
else
{
lean_inc(v_a_5592_);
lean_dec(v___x_5552_);
v___x_5594_ = lean_box(0);
v_isShared_5595_ = v_isSharedCheck_5599_;
goto v_resetjp_5593_;
}
v_resetjp_5593_:
{
lean_object* v___x_5597_; 
if (v_isShared_5595_ == 0)
{
v___x_5597_ = v___x_5594_;
goto v_reusejp_5596_;
}
else
{
lean_object* v_reuseFailAlloc_5598_; 
v_reuseFailAlloc_5598_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5598_, 0, v_a_5592_);
v___x_5597_ = v_reuseFailAlloc_5598_;
goto v_reusejp_5596_;
}
v_reusejp_5596_:
{
return v___x_5597_;
}
}
}
}
else
{
lean_object* v___x_5600_; lean_object* v___x_5601_; 
lean_dec_ref(v_x_5538_);
lean_dec_ref(v_x_5537_);
v___x_5600_ = lean_box(0);
v___x_5601_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5601_, 0, v___x_5600_);
return v___x_5601_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00Lean_Meta_getCtorAppIndices_x3f_spec__2___boxed(lean_object* v_x_5602_, lean_object* v_x_5603_, lean_object* v_x_5604_, lean_object* v___y_5605_, lean_object* v___y_5606_, lean_object* v___y_5607_, lean_object* v___y_5608_, lean_object* v___y_5609_){
_start:
{
lean_object* v_res_5610_; 
v_res_5610_ = l_Lean_Expr_withAppAux___at___00Lean_Meta_getCtorAppIndices_x3f_spec__2(v_x_5602_, v_x_5603_, v_x_5604_, v___y_5605_, v___y_5606_, v___y_5607_, v___y_5608_);
lean_dec(v___y_5608_);
lean_dec_ref(v___y_5607_);
lean_dec(v___y_5606_);
lean_dec_ref(v___y_5605_);
return v_res_5610_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_getCtorAppIndices_x3f(lean_object* v_ctorApp_5611_, lean_object* v_a_5612_, lean_object* v_a_5613_, lean_object* v_a_5614_, lean_object* v_a_5615_){
_start:
{
lean_object* v___x_5617_; 
lean_inc(v_a_5615_);
lean_inc_ref(v_a_5614_);
lean_inc(v_a_5613_);
lean_inc_ref(v_a_5612_);
v___x_5617_ = lean_infer_type(v_ctorApp_5611_, v_a_5612_, v_a_5613_, v_a_5614_, v_a_5615_);
if (lean_obj_tag(v___x_5617_) == 0)
{
lean_object* v_a_5618_; lean_object* v___x_5619_; 
v_a_5618_ = lean_ctor_get(v___x_5617_, 0);
lean_inc(v_a_5618_);
lean_dec_ref_known(v___x_5617_, 1);
v___x_5619_ = l_Lean_Meta_whnfD(v_a_5618_, v_a_5612_, v_a_5613_, v_a_5614_, v_a_5615_);
if (lean_obj_tag(v___x_5619_) == 0)
{
lean_object* v_a_5620_; lean_object* v_dummy_5621_; lean_object* v_nargs_5622_; lean_object* v___x_5623_; lean_object* v___x_5624_; lean_object* v___x_5625_; lean_object* v___x_5626_; 
v_a_5620_ = lean_ctor_get(v___x_5619_, 0);
lean_inc(v_a_5620_);
lean_dec_ref_known(v___x_5619_, 1);
v_dummy_5621_ = lean_obj_once(&l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0___lam__1___closed__0, &l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0___lam__1___closed__0_once, _init_l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_elimOptParam_spec__0_spec__0___lam__1___closed__0);
v_nargs_5622_ = l_Lean_Expr_getAppNumArgs(v_a_5620_);
lean_inc(v_nargs_5622_);
v___x_5623_ = lean_mk_array(v_nargs_5622_, v_dummy_5621_);
v___x_5624_ = lean_unsigned_to_nat(1u);
v___x_5625_ = lean_nat_sub(v_nargs_5622_, v___x_5624_);
lean_dec(v_nargs_5622_);
v___x_5626_ = l_Lean_Expr_withAppAux___at___00Lean_Meta_getCtorAppIndices_x3f_spec__2(v_a_5620_, v___x_5623_, v___x_5625_, v_a_5612_, v_a_5613_, v_a_5614_, v_a_5615_);
return v___x_5626_;
}
else
{
lean_object* v_a_5627_; lean_object* v___x_5629_; uint8_t v_isShared_5630_; uint8_t v_isSharedCheck_5634_; 
v_a_5627_ = lean_ctor_get(v___x_5619_, 0);
v_isSharedCheck_5634_ = !lean_is_exclusive(v___x_5619_);
if (v_isSharedCheck_5634_ == 0)
{
v___x_5629_ = v___x_5619_;
v_isShared_5630_ = v_isSharedCheck_5634_;
goto v_resetjp_5628_;
}
else
{
lean_inc(v_a_5627_);
lean_dec(v___x_5619_);
v___x_5629_ = lean_box(0);
v_isShared_5630_ = v_isSharedCheck_5634_;
goto v_resetjp_5628_;
}
v_resetjp_5628_:
{
lean_object* v___x_5632_; 
if (v_isShared_5630_ == 0)
{
v___x_5632_ = v___x_5629_;
goto v_reusejp_5631_;
}
else
{
lean_object* v_reuseFailAlloc_5633_; 
v_reuseFailAlloc_5633_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5633_, 0, v_a_5627_);
v___x_5632_ = v_reuseFailAlloc_5633_;
goto v_reusejp_5631_;
}
v_reusejp_5631_:
{
return v___x_5632_;
}
}
}
}
else
{
lean_object* v_a_5635_; lean_object* v___x_5637_; uint8_t v_isShared_5638_; uint8_t v_isSharedCheck_5642_; 
v_a_5635_ = lean_ctor_get(v___x_5617_, 0);
v_isSharedCheck_5642_ = !lean_is_exclusive(v___x_5617_);
if (v_isSharedCheck_5642_ == 0)
{
v___x_5637_ = v___x_5617_;
v_isShared_5638_ = v_isSharedCheck_5642_;
goto v_resetjp_5636_;
}
else
{
lean_inc(v_a_5635_);
lean_dec(v___x_5617_);
v___x_5637_ = lean_box(0);
v_isShared_5638_ = v_isSharedCheck_5642_;
goto v_resetjp_5636_;
}
v_resetjp_5636_:
{
lean_object* v___x_5640_; 
if (v_isShared_5638_ == 0)
{
v___x_5640_ = v___x_5637_;
goto v_reusejp_5639_;
}
else
{
lean_object* v_reuseFailAlloc_5641_; 
v_reuseFailAlloc_5641_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5641_, 0, v_a_5635_);
v___x_5640_ = v_reuseFailAlloc_5641_;
goto v_reusejp_5639_;
}
v_reusejp_5639_:
{
return v___x_5640_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_getCtorAppIndices_x3f___boxed(lean_object* v_ctorApp_5643_, lean_object* v_a_5644_, lean_object* v_a_5645_, lean_object* v_a_5646_, lean_object* v_a_5647_, lean_object* v_a_5648_){
_start:
{
lean_object* v_res_5649_; 
v_res_5649_ = l_Lean_Meta_getCtorAppIndices_x3f(v_ctorApp_5643_, v_a_5644_, v_a_5645_, v_a_5646_, v_a_5647_);
lean_dec(v_a_5647_);
lean_dec_ref(v_a_5646_);
lean_dec(v_a_5645_);
lean_dec_ref(v_a_5644_);
return v_res_5649_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Meta_getCtorAppIndices_x3f_spec__1___flat(lean_object* v_inst_5650_, lean_object* v_R_5651_, lean_object* v_array_5652_, lean_object* v_start_5653_, lean_object* v_stop_5654_, lean_object* v_b_5655_){
_start:
{
lean_object* v___x_5656_; 
v___x_5656_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Meta_getCtorAppIndices_x3f_spec__1___flat___redArg(v_array_5652_, v_start_5653_, v_stop_5654_, v_b_5655_);
return v___x_5656_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Meta_getCtorAppIndices_x3f_spec__1___flat___boxed(lean_object* v_inst_5657_, lean_object* v_R_5658_, lean_object* v_array_5659_, lean_object* v_start_5660_, lean_object* v_stop_5661_, lean_object* v_b_5662_){
_start:
{
lean_object* v_res_5663_; 
v_res_5663_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Meta_getCtorAppIndices_x3f_spec__1___flat(v_inst_5657_, v_R_5658_, v_array_5659_, v_start_5660_, v_stop_5661_, v_b_5662_);
lean_dec(v_stop_5661_);
lean_dec_ref(v_array_5659_);
return v_res_5663_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Meta_getCtorAppIndices_x3f_spec__1(lean_object* v_inst_5664_, lean_object* v_R_5665_, lean_object* v_a_5666_, lean_object* v_b_5667_){
_start:
{
lean_object* v___f_5668_; lean_object* v___f_5669_; lean_object* v___f_5670_; lean_object* v___x_5671_; 
v___f_5668_ = lean_ctor_get(v_a_5666_, 0);
lean_inc_ref(v___f_5668_);
v___f_5669_ = lean_ctor_get(v_a_5666_, 1);
lean_inc(v___f_5669_);
v___f_5670_ = lean_ctor_get(v_a_5666_, 2);
lean_inc(v___f_5670_);
lean_dec_ref(v_a_5666_);
v___x_5671_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Meta_getCtorAppIndices_x3f_spec__1___flat___redArg(v___f_5668_, v___f_5669_, v___f_5670_, v_b_5667_);
lean_dec(v___f_5670_);
lean_dec_ref(v___f_5668_);
return v___x_5671_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0(lean_object* v_00_u03b1_5672_, lean_object* v_constName_5673_, lean_object* v___y_5674_, lean_object* v___y_5675_, lean_object* v___y_5676_, lean_object* v___y_5677_){
_start:
{
lean_object* v___x_5679_; 
v___x_5679_ = l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0___redArg(v_constName_5673_, v___y_5674_, v___y_5675_, v___y_5676_, v___y_5677_);
return v___x_5679_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0___boxed(lean_object* v_00_u03b1_5680_, lean_object* v_constName_5681_, lean_object* v___y_5682_, lean_object* v___y_5683_, lean_object* v___y_5684_, lean_object* v___y_5685_, lean_object* v___y_5686_){
_start:
{
lean_object* v_res_5687_; 
v_res_5687_ = l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0(v_00_u03b1_5680_, v_constName_5681_, v___y_5682_, v___y_5683_, v___y_5684_, v___y_5685_);
lean_dec(v___y_5685_);
lean_dec_ref(v___y_5684_);
lean_dec(v___y_5683_);
lean_dec_ref(v___y_5682_);
return v_res_5687_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1(lean_object* v_00_u03b1_5688_, lean_object* v_ref_5689_, lean_object* v_constName_5690_, lean_object* v___y_5691_, lean_object* v___y_5692_, lean_object* v___y_5693_, lean_object* v___y_5694_){
_start:
{
lean_object* v___x_5696_; 
v___x_5696_ = l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1___redArg(v_ref_5689_, v_constName_5690_, v___y_5691_, v___y_5692_, v___y_5693_, v___y_5694_);
return v___x_5696_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b1_5697_, lean_object* v_ref_5698_, lean_object* v_constName_5699_, lean_object* v___y_5700_, lean_object* v___y_5701_, lean_object* v___y_5702_, lean_object* v___y_5703_, lean_object* v___y_5704_){
_start:
{
lean_object* v_res_5705_; 
v_res_5705_ = l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1(v_00_u03b1_5697_, v_ref_5698_, v_constName_5699_, v___y_5700_, v___y_5701_, v___y_5702_, v___y_5703_);
lean_dec(v___y_5703_);
lean_dec_ref(v___y_5702_);
lean_dec(v___y_5701_);
lean_dec_ref(v___y_5700_);
lean_dec(v_ref_5698_);
return v_res_5705_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4(lean_object* v_00_u03b1_5706_, lean_object* v_ref_5707_, lean_object* v_msg_5708_, lean_object* v_declHint_5709_, lean_object* v___y_5710_, lean_object* v___y_5711_, lean_object* v___y_5712_, lean_object* v___y_5713_){
_start:
{
lean_object* v___x_5715_; 
v___x_5715_ = l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4___redArg(v_ref_5707_, v_msg_5708_, v_declHint_5709_, v___y_5710_, v___y_5711_, v___y_5712_, v___y_5713_);
return v___x_5715_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4___boxed(lean_object* v_00_u03b1_5716_, lean_object* v_ref_5717_, lean_object* v_msg_5718_, lean_object* v_declHint_5719_, lean_object* v___y_5720_, lean_object* v___y_5721_, lean_object* v___y_5722_, lean_object* v___y_5723_, lean_object* v___y_5724_){
_start:
{
lean_object* v_res_5725_; 
v_res_5725_ = l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4(v_00_u03b1_5716_, v_ref_5717_, v_msg_5718_, v_declHint_5719_, v___y_5720_, v___y_5721_, v___y_5722_, v___y_5723_);
lean_dec(v___y_5723_);
lean_dec_ref(v___y_5722_);
lean_dec(v___y_5721_);
lean_dec_ref(v___y_5720_);
lean_dec(v_ref_5717_);
return v_res_5725_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6(lean_object* v_msg_5726_, lean_object* v_declHint_5727_, lean_object* v___y_5728_, lean_object* v___y_5729_, lean_object* v___y_5730_, lean_object* v___y_5731_){
_start:
{
lean_object* v___x_5733_; 
v___x_5733_ = l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg(v_msg_5726_, v_declHint_5727_, v___y_5731_);
return v___x_5733_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___boxed(lean_object* v_msg_5734_, lean_object* v_declHint_5735_, lean_object* v___y_5736_, lean_object* v___y_5737_, lean_object* v___y_5738_, lean_object* v___y_5739_, lean_object* v___y_5740_){
_start:
{
lean_object* v_res_5741_; 
v_res_5741_ = l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6(v_msg_5734_, v_declHint_5735_, v___y_5736_, v___y_5737_, v___y_5738_, v___y_5739_);
lean_dec(v___y_5739_);
lean_dec_ref(v___y_5738_);
lean_dec(v___y_5737_);
lean_dec_ref(v___y_5736_);
return v_res_5741_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__6(lean_object* v_00_u03b1_5742_, lean_object* v_ref_5743_, lean_object* v_msg_5744_, lean_object* v___y_5745_, lean_object* v___y_5746_, lean_object* v___y_5747_, lean_object* v___y_5748_){
_start:
{
lean_object* v___x_5750_; 
v___x_5750_ = l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__6___redArg(v_ref_5743_, v_msg_5744_, v___y_5745_, v___y_5746_, v___y_5747_, v___y_5748_);
return v___x_5750_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__6___boxed(lean_object* v_00_u03b1_5751_, lean_object* v_ref_5752_, lean_object* v_msg_5753_, lean_object* v___y_5754_, lean_object* v___y_5755_, lean_object* v___y_5756_, lean_object* v___y_5757_, lean_object* v___y_5758_){
_start:
{
lean_object* v_res_5759_; 
v_res_5759_ = l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_Meta_getCtorAppIndices_x3f_spec__0_spec__0_spec__1_spec__4_spec__6(v_00_u03b1_5751_, v_ref_5752_, v_msg_5753_, v___y_5754_, v___y_5755_, v___y_5756_, v___y_5757_);
lean_dec(v___y_5757_);
lean_dec_ref(v___y_5756_);
lean_dec(v___y_5755_);
lean_dec_ref(v___y_5754_);
lean_dec(v_ref_5752_);
return v_res_5759_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjType_x3f_mkArgs2___flat___lam__0___boxed(lean_object** _args){
lean_object* v_i_5760_ = _args[0];
lean_object* v_body_5761_ = _args[1];
lean_object* v_args2_5762_ = _args[2];
lean_object* v_name_5763_ = _args[3];
lean_object* v_levelParams_5764_ = _args[4];
lean_object* v_type_5765_ = _args[5];
lean_object* v_induct_5766_ = _args[6];
lean_object* v_cidx_5767_ = _args[7];
lean_object* v_numParams_5768_ = _args[8];
lean_object* v_numFields_5769_ = _args[9];
lean_object* v_isUnsafe_5770_ = _args[10];
lean_object* v_args1_5771_ = _args[11];
lean_object* v_k_5772_ = _args[12];
lean_object* v_arg2_5773_ = _args[13];
lean_object* v___y_5774_ = _args[14];
lean_object* v___y_5775_ = _args[15];
lean_object* v___y_5776_ = _args[16];
lean_object* v___y_5777_ = _args[17];
lean_object* v___y_5778_ = _args[18];
_start:
{
uint8_t v_isUnsafe_boxed_5779_; lean_object* v_res_5780_; 
v_isUnsafe_boxed_5779_ = lean_unbox(v_isUnsafe_5770_);
v_res_5780_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjType_x3f_mkArgs2___flat___lam__0(v_i_5760_, v_body_5761_, v_args2_5762_, v_name_5763_, v_levelParams_5764_, v_type_5765_, v_induct_5766_, v_cidx_5767_, v_numParams_5768_, v_numFields_5769_, v_isUnsafe_boxed_5779_, v_args1_5771_, v_k_5772_, v_arg2_5773_, v___y_5774_, v___y_5775_, v___y_5776_, v___y_5777_);
lean_dec(v___y_5777_);
lean_dec_ref(v___y_5776_);
lean_dec(v___y_5775_);
lean_dec_ref(v___y_5774_);
lean_dec_ref(v_body_5761_);
lean_dec(v_i_5760_);
return v_res_5780_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjType_x3f_mkArgs2___flat(lean_object* v_name_5781_, lean_object* v_levelParams_5782_, lean_object* v_type_5783_, lean_object* v_induct_5784_, lean_object* v_cidx_5785_, lean_object* v_numParams_5786_, lean_object* v_numFields_5787_, uint8_t v_isUnsafe_5788_, lean_object* v_args1_5789_, lean_object* v_k_5790_, lean_object* v_i_5791_, lean_object* v_type_5792_, lean_object* v_args2_5793_, lean_object* v_a_5794_, lean_object* v_a_5795_, lean_object* v_a_5796_, lean_object* v_a_5797_){
_start:
{
lean_object* v___x_5799_; uint8_t v___x_5800_; 
v___x_5799_ = lean_array_get_size(v_args1_5789_);
v___x_5800_ = lean_nat_dec_lt(v_i_5791_, v___x_5799_);
if (v___x_5800_ == 0)
{
lean_object* v___x_5801_; 
lean_dec_ref(v_type_5792_);
lean_dec(v_i_5791_);
lean_dec_ref(v_args1_5789_);
lean_dec(v_numFields_5787_);
lean_dec(v_numParams_5786_);
lean_dec(v_cidx_5785_);
lean_dec(v_induct_5784_);
lean_dec_ref(v_type_5783_);
lean_dec(v_levelParams_5782_);
lean_dec(v_name_5781_);
lean_inc(v_a_5797_);
lean_inc_ref(v_a_5796_);
lean_inc(v_a_5795_);
lean_inc_ref(v_a_5794_);
v___x_5801_ = lean_apply_6(v_k_5790_, v_args2_5793_, v_a_5794_, v_a_5795_, v_a_5796_, v_a_5797_, lean_box(0));
return v___x_5801_;
}
else
{
lean_object* v___x_5802_; 
lean_inc(v_a_5797_);
lean_inc_ref(v_a_5796_);
lean_inc(v_a_5795_);
lean_inc_ref(v_a_5794_);
v___x_5802_ = lean_whnf(v_type_5792_, v_a_5794_, v_a_5795_, v_a_5796_, v_a_5797_);
if (lean_obj_tag(v___x_5802_) == 0)
{
lean_object* v_a_5803_; 
v_a_5803_ = lean_ctor_get(v___x_5802_, 0);
lean_inc(v_a_5803_);
lean_dec_ref_known(v___x_5802_, 1);
if (lean_obj_tag(v_a_5803_) == 7)
{
lean_object* v_binderName_5804_; lean_object* v_binderType_5805_; lean_object* v_body_5806_; lean_object* v___x_5807_; lean_object* v___f_5808_; uint8_t v___x_5809_; uint8_t v___x_5810_; lean_object* v___x_5811_; 
v_binderName_5804_ = lean_ctor_get(v_a_5803_, 0);
lean_inc(v_binderName_5804_);
v_binderType_5805_ = lean_ctor_get(v_a_5803_, 1);
lean_inc_ref(v_binderType_5805_);
v_body_5806_ = lean_ctor_get(v_a_5803_, 2);
lean_inc_ref(v_body_5806_);
lean_dec_ref_known(v_a_5803_, 3);
v___x_5807_ = lean_box(v_isUnsafe_5788_);
v___f_5808_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjType_x3f_mkArgs2___flat___lam__0___boxed), 19, 13);
lean_closure_set(v___f_5808_, 0, v_i_5791_);
lean_closure_set(v___f_5808_, 1, v_body_5806_);
lean_closure_set(v___f_5808_, 2, v_args2_5793_);
lean_closure_set(v___f_5808_, 3, v_name_5781_);
lean_closure_set(v___f_5808_, 4, v_levelParams_5782_);
lean_closure_set(v___f_5808_, 5, v_type_5783_);
lean_closure_set(v___f_5808_, 6, v_induct_5784_);
lean_closure_set(v___f_5808_, 7, v_cidx_5785_);
lean_closure_set(v___f_5808_, 8, v_numParams_5786_);
lean_closure_set(v___f_5808_, 9, v_numFields_5787_);
lean_closure_set(v___f_5808_, 10, v___x_5807_);
lean_closure_set(v___f_5808_, 11, v_args1_5789_);
lean_closure_set(v___f_5808_, 12, v_k_5790_);
v___x_5809_ = 1;
v___x_5810_ = 0;
v___x_5811_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_spec__0___redArg(v_binderName_5804_, v___x_5809_, v_binderType_5805_, v___f_5808_, v___x_5810_, v_a_5794_, v_a_5795_, v_a_5796_, v_a_5797_);
return v___x_5811_;
}
else
{
lean_object* v___x_5812_; lean_object* v___x_5813_; lean_object* v___x_5814_; lean_object* v___x_5815_; lean_object* v___x_5816_; lean_object* v___x_5817_; 
lean_dec(v_a_5803_);
lean_dec_ref(v_args2_5793_);
lean_dec(v_i_5791_);
lean_dec_ref(v_k_5790_);
lean_dec_ref(v_args1_5789_);
lean_dec(v_numFields_5787_);
lean_dec(v_numParams_5786_);
lean_dec(v_cidx_5785_);
lean_dec(v_induct_5784_);
lean_dec_ref(v_type_5783_);
lean_dec(v_levelParams_5782_);
v___x_5812_ = lean_obj_once(&l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize___closed__1, &l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize___closed__1_once, _init_l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize___closed__1);
v___x_5813_ = l_Lean_MessageData_ofName(v_name_5781_);
v___x_5814_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5814_, 0, v___x_5812_);
lean_ctor_set(v___x_5814_, 1, v___x_5813_);
v___x_5815_ = lean_obj_once(&l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize___closed__3, &l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize___closed__3_once, _init_l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize___closed__3);
v___x_5816_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5816_, 0, v___x_5814_);
lean_ctor_set(v___x_5816_, 1, v___x_5815_);
v___x_5817_ = l_Lean_throwError___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_spec__1___redArg(v___x_5816_, v_a_5794_, v_a_5795_, v_a_5796_, v_a_5797_);
return v___x_5817_;
}
}
else
{
lean_object* v_a_5818_; lean_object* v___x_5820_; uint8_t v_isShared_5821_; uint8_t v_isSharedCheck_5825_; 
lean_dec_ref(v_args2_5793_);
lean_dec(v_i_5791_);
lean_dec_ref(v_k_5790_);
lean_dec_ref(v_args1_5789_);
lean_dec(v_numFields_5787_);
lean_dec(v_numParams_5786_);
lean_dec(v_cidx_5785_);
lean_dec(v_induct_5784_);
lean_dec_ref(v_type_5783_);
lean_dec(v_levelParams_5782_);
lean_dec(v_name_5781_);
v_a_5818_ = lean_ctor_get(v___x_5802_, 0);
v_isSharedCheck_5825_ = !lean_is_exclusive(v___x_5802_);
if (v_isSharedCheck_5825_ == 0)
{
v___x_5820_ = v___x_5802_;
v_isShared_5821_ = v_isSharedCheck_5825_;
goto v_resetjp_5819_;
}
else
{
lean_inc(v_a_5818_);
lean_dec(v___x_5802_);
v___x_5820_ = lean_box(0);
v_isShared_5821_ = v_isSharedCheck_5825_;
goto v_resetjp_5819_;
}
v_resetjp_5819_:
{
lean_object* v___x_5823_; 
if (v_isShared_5821_ == 0)
{
v___x_5823_ = v___x_5820_;
goto v_reusejp_5822_;
}
else
{
lean_object* v_reuseFailAlloc_5824_; 
v_reuseFailAlloc_5824_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5824_, 0, v_a_5818_);
v___x_5823_ = v_reuseFailAlloc_5824_;
goto v_reusejp_5822_;
}
v_reusejp_5822_:
{
return v___x_5823_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjType_x3f_mkArgs2___flat___lam__0(lean_object* v_i_5826_, lean_object* v_body_5827_, lean_object* v_args2_5828_, lean_object* v_name_5829_, lean_object* v_levelParams_5830_, lean_object* v_type_5831_, lean_object* v_induct_5832_, lean_object* v_cidx_5833_, lean_object* v_numParams_5834_, lean_object* v_numFields_5835_, uint8_t v_isUnsafe_5836_, lean_object* v_args1_5837_, lean_object* v_k_5838_, lean_object* v_arg2_5839_, lean_object* v___y_5840_, lean_object* v___y_5841_, lean_object* v___y_5842_, lean_object* v___y_5843_){
_start:
{
lean_object* v___x_5845_; lean_object* v___x_5846_; lean_object* v___x_5847_; lean_object* v___x_5848_; lean_object* v___x_5849_; 
v___x_5845_ = lean_unsigned_to_nat(1u);
v___x_5846_ = lean_nat_add(v_i_5826_, v___x_5845_);
v___x_5847_ = lean_expr_instantiate1(v_body_5827_, v_arg2_5839_);
v___x_5848_ = lean_array_push(v_args2_5828_, v_arg2_5839_);
v___x_5849_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjType_x3f_mkArgs2___flat(v_name_5829_, v_levelParams_5830_, v_type_5831_, v_induct_5832_, v_cidx_5833_, v_numParams_5834_, v_numFields_5835_, v_isUnsafe_5836_, v_args1_5837_, v_k_5838_, v___x_5846_, v___x_5847_, v___x_5848_, v___y_5840_, v___y_5841_, v___y_5842_, v___y_5843_);
return v___x_5849_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjType_x3f_mkArgs2___flat___boxed(lean_object** _args){
lean_object* v_name_5850_ = _args[0];
lean_object* v_levelParams_5851_ = _args[1];
lean_object* v_type_5852_ = _args[2];
lean_object* v_induct_5853_ = _args[3];
lean_object* v_cidx_5854_ = _args[4];
lean_object* v_numParams_5855_ = _args[5];
lean_object* v_numFields_5856_ = _args[6];
lean_object* v_isUnsafe_5857_ = _args[7];
lean_object* v_args1_5858_ = _args[8];
lean_object* v_k_5859_ = _args[9];
lean_object* v_i_5860_ = _args[10];
lean_object* v_type_5861_ = _args[11];
lean_object* v_args2_5862_ = _args[12];
lean_object* v_a_5863_ = _args[13];
lean_object* v_a_5864_ = _args[14];
lean_object* v_a_5865_ = _args[15];
lean_object* v_a_5866_ = _args[16];
lean_object* v_a_5867_ = _args[17];
_start:
{
uint8_t v_isUnsafe_boxed_5868_; lean_object* v_res_5869_; 
v_isUnsafe_boxed_5868_ = lean_unbox(v_isUnsafe_5857_);
v_res_5869_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjType_x3f_mkArgs2___flat(v_name_5850_, v_levelParams_5851_, v_type_5852_, v_induct_5853_, v_cidx_5854_, v_numParams_5855_, v_numFields_5856_, v_isUnsafe_boxed_5868_, v_args1_5858_, v_k_5859_, v_i_5860_, v_type_5861_, v_args2_5862_, v_a_5863_, v_a_5864_, v_a_5865_, v_a_5866_);
lean_dec(v_a_5866_);
lean_dec_ref(v_a_5865_);
lean_dec(v_a_5864_);
lean_dec_ref(v_a_5863_);
return v_res_5869_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjType_x3f_mkArgs2(lean_object* v_ctorVal_5870_, lean_object* v_args1_5871_, lean_object* v_k_5872_, lean_object* v_i_5873_, lean_object* v_type_5874_, lean_object* v_args2_5875_, lean_object* v_a_5876_, lean_object* v_a_5877_, lean_object* v_a_5878_, lean_object* v_a_5879_){
_start:
{
lean_object* v___f_5881_; lean_object* v___f_5882_; lean_object* v___f_5883_; lean_object* v___f_5884_; lean_object* v___f_5885_; uint8_t v___f_5886_; lean_object* v___f_5887_; lean_object* v___f_5888_; lean_object* v___f_5889_; lean_object* v___x_5890_; 
v___f_5881_ = lean_ctor_get(v_ctorVal_5870_, 0);
lean_inc_ref(v___f_5881_);
v___f_5882_ = lean_ctor_get(v_ctorVal_5870_, 1);
lean_inc(v___f_5882_);
v___f_5883_ = lean_ctor_get(v_ctorVal_5870_, 2);
lean_inc(v___f_5883_);
v___f_5884_ = lean_ctor_get(v_ctorVal_5870_, 3);
lean_inc(v___f_5884_);
v___f_5885_ = lean_ctor_get(v_ctorVal_5870_, 4);
lean_inc(v___f_5885_);
v___f_5886_ = lean_ctor_get_uint8(v_ctorVal_5870_, sizeof(void*)*5);
lean_dec_ref(v_ctorVal_5870_);
v___f_5887_ = lean_ctor_get(v___f_5881_, 0);
lean_inc(v___f_5887_);
v___f_5888_ = lean_ctor_get(v___f_5881_, 1);
lean_inc(v___f_5888_);
v___f_5889_ = lean_ctor_get(v___f_5881_, 2);
lean_inc_ref(v___f_5889_);
lean_dec_ref(v___f_5881_);
v___x_5890_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjType_x3f_mkArgs2___flat(v___f_5887_, v___f_5888_, v___f_5889_, v___f_5882_, v___f_5883_, v___f_5884_, v___f_5885_, v___f_5886_, v_args1_5871_, v_k_5872_, v_i_5873_, v_type_5874_, v_args2_5875_, v_a_5876_, v_a_5877_, v_a_5878_, v_a_5879_);
return v___x_5890_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjType_x3f_mkArgs2___boxed(lean_object* v_ctorVal_5891_, lean_object* v_args1_5892_, lean_object* v_k_5893_, lean_object* v_i_5894_, lean_object* v_type_5895_, lean_object* v_args2_5896_, lean_object* v_a_5897_, lean_object* v_a_5898_, lean_object* v_a_5899_, lean_object* v_a_5900_, lean_object* v_a_5901_){
_start:
{
lean_object* v_res_5902_; 
v_res_5902_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjType_x3f_mkArgs2(v_ctorVal_5891_, v_args1_5892_, v_k_5893_, v_i_5894_, v_type_5895_, v_args2_5896_, v_a_5897_, v_a_5898_, v_a_5899_, v_a_5900_);
lean_dec(v_a_5900_);
lean_dec_ref(v_a_5899_);
lean_dec(v_a_5898_);
lean_dec_ref(v_a_5897_);
return v_res_5902_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjType_x3f___lam__0(lean_object* v___x_5903_, lean_object* v_numParams_5904_, lean_object* v_name_5905_, lean_object* v_us_5906_, lean_object* v_args1_5907_, lean_object* v___x_5908_, lean_object* v_args2_5909_, lean_object* v___y_5910_, lean_object* v___y_5911_, lean_object* v___y_5912_, lean_object* v___y_5913_){
_start:
{
lean_object* v___x_5915_; lean_object* v___x_5916_; lean_object* v___x_5917_; lean_object* v___x_5918_; lean_object* v___x_5919_; 
lean_inc_ref(v_args2_5909_);
v___x_5915_ = l_Array_toSubarray___redArg(v_args2_5909_, v___x_5903_, v_numParams_5904_);
lean_inc(v_us_5906_);
v___x_5916_ = l_Lean_mkConst(v_name_5905_, v_us_5906_);
lean_inc_ref(v___x_5916_);
v___x_5917_ = l_Lean_mkAppN(v___x_5916_, v_args1_5907_);
v___x_5918_ = l_Lean_mkAppN(v___x_5916_, v_args2_5909_);
lean_inc_ref(v___x_5918_);
lean_inc_ref(v___x_5917_);
v___x_5919_ = l_Lean_Meta_mkEqHEq(v___x_5917_, v___x_5918_, v___y_5910_, v___y_5911_, v___y_5912_, v___y_5913_);
if (lean_obj_tag(v___x_5919_) == 0)
{
lean_object* v_a_5920_; uint8_t v___x_5921_; lean_object* v___x_5922_; 
v_a_5920_ = lean_ctor_get(v___x_5919_, 0);
lean_inc(v_a_5920_);
lean_dec_ref_known(v___x_5919_, 1);
v___x_5921_ = 1;
lean_inc_ref(v_args2_5909_);
v___x_5922_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkEqs(v_args1_5907_, v_args2_5909_, v___x_5921_, v___y_5910_, v___y_5911_, v___y_5912_, v___y_5913_);
if (lean_obj_tag(v___x_5922_) == 0)
{
lean_object* v_a_5923_; lean_object* v___x_5925_; uint8_t v_isShared_5926_; uint8_t v_isSharedCheck_6043_; 
v_a_5923_ = lean_ctor_get(v___x_5922_, 0);
v_isSharedCheck_6043_ = !lean_is_exclusive(v___x_5922_);
if (v_isSharedCheck_6043_ == 0)
{
v___x_5925_ = v___x_5922_;
v_isShared_5926_ = v_isSharedCheck_6043_;
goto v_resetjp_5924_;
}
else
{
lean_inc(v_a_5923_);
lean_dec(v___x_5922_);
v___x_5925_ = lean_box(0);
v_isShared_5926_ = v_isSharedCheck_6043_;
goto v_resetjp_5924_;
}
v_resetjp_5924_:
{
lean_object* v___x_5927_; 
v___x_5927_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkAnd_x3f(v_a_5923_);
if (lean_obj_tag(v___x_5927_) == 1)
{
lean_object* v_val_5928_; lean_object* v___x_5929_; 
lean_del_object(v___x_5925_);
v_val_5928_ = lean_ctor_get(v___x_5927_, 0);
lean_inc(v_val_5928_);
lean_dec_ref_known(v___x_5927_, 1);
v___x_5929_ = l_Lean_mkArrow(v_a_5920_, v_val_5928_, v___y_5912_, v___y_5913_);
if (lean_obj_tag(v___x_5929_) == 0)
{
lean_object* v_a_5930_; lean_object* v___x_5931_; 
v_a_5930_ = lean_ctor_get(v___x_5929_, 0);
lean_inc(v_a_5930_);
lean_dec_ref_known(v___x_5929_, 1);
v___x_5931_ = l_Lean_Meta_getCtorAppIndices_x3f(v___x_5917_, v___y_5910_, v___y_5911_, v___y_5912_, v___y_5913_);
if (lean_obj_tag(v___x_5931_) == 0)
{
lean_object* v_a_5932_; lean_object* v___x_5934_; uint8_t v_isShared_5935_; uint8_t v_isSharedCheck_6022_; 
v_a_5932_ = lean_ctor_get(v___x_5931_, 0);
v_isSharedCheck_6022_ = !lean_is_exclusive(v___x_5931_);
if (v_isSharedCheck_6022_ == 0)
{
v___x_5934_ = v___x_5931_;
v_isShared_5935_ = v_isSharedCheck_6022_;
goto v_resetjp_5933_;
}
else
{
lean_inc(v_a_5932_);
lean_dec(v___x_5931_);
v___x_5934_ = lean_box(0);
v_isShared_5935_ = v_isSharedCheck_6022_;
goto v_resetjp_5933_;
}
v_resetjp_5933_:
{
if (lean_obj_tag(v_a_5932_) == 1)
{
lean_object* v_val_5936_; lean_object* v___x_5937_; 
lean_del_object(v___x_5934_);
v_val_5936_ = lean_ctor_get(v_a_5932_, 0);
lean_inc(v_val_5936_);
lean_dec_ref_known(v_a_5932_, 1);
v___x_5937_ = l_Lean_Meta_getCtorAppIndices_x3f(v___x_5918_, v___y_5910_, v___y_5911_, v___y_5912_, v___y_5913_);
if (lean_obj_tag(v___x_5937_) == 0)
{
lean_object* v_a_5938_; lean_object* v___x_5940_; uint8_t v_isShared_5941_; uint8_t v_isSharedCheck_6009_; 
v_a_5938_ = lean_ctor_get(v___x_5937_, 0);
v_isSharedCheck_6009_ = !lean_is_exclusive(v___x_5937_);
if (v_isSharedCheck_6009_ == 0)
{
v___x_5940_ = v___x_5937_;
v_isShared_5941_ = v_isSharedCheck_6009_;
goto v_resetjp_5939_;
}
else
{
lean_inc(v_a_5938_);
lean_dec(v___x_5937_);
v___x_5940_ = lean_box(0);
v_isShared_5941_ = v_isSharedCheck_6009_;
goto v_resetjp_5939_;
}
v_resetjp_5939_:
{
if (lean_obj_tag(v_a_5938_) == 1)
{
lean_object* v_val_5942_; lean_object* v___x_5944_; uint8_t v_isShared_5945_; uint8_t v_isSharedCheck_6004_; 
lean_del_object(v___x_5940_);
v_val_5942_ = lean_ctor_get(v_a_5938_, 0);
v_isSharedCheck_6004_ = !lean_is_exclusive(v_a_5938_);
if (v_isSharedCheck_6004_ == 0)
{
v___x_5944_ = v_a_5938_;
v_isShared_5945_ = v_isSharedCheck_6004_;
goto v_resetjp_5943_;
}
else
{
lean_inc(v_val_5942_);
lean_dec(v_a_5938_);
v___x_5944_ = lean_box(0);
v_isShared_5945_ = v_isSharedCheck_6004_;
goto v_resetjp_5943_;
}
v_resetjp_5943_:
{
lean_object* v___x_5946_; lean_object* v___x_5947_; lean_object* v___x_5948_; lean_object* v___x_5949_; uint8_t v___x_5950_; lean_object* v___x_5951_; 
v___x_5946_ = l_Subarray_copy___redArg(v___x_5908_);
v___x_5947_ = l_Array_append___redArg(v___x_5946_, v_val_5936_);
v___x_5948_ = l_Subarray_copy___redArg(v___x_5915_);
v___x_5949_ = l_Array_append___redArg(v___x_5948_, v_val_5942_);
lean_dec(v_val_5942_);
v___x_5950_ = 0;
v___x_5951_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkEqs(v___x_5947_, v___x_5949_, v___x_5950_, v___y_5910_, v___y_5911_, v___y_5912_, v___y_5913_);
lean_dec_ref(v___x_5947_);
if (lean_obj_tag(v___x_5951_) == 0)
{
lean_object* v_a_5952_; lean_object* v___x_5953_; 
v_a_5952_ = lean_ctor_get(v___x_5951_, 0);
lean_inc(v_a_5952_);
lean_dec_ref_known(v___x_5951_, 1);
v___x_5953_ = l_Lean_mkArrowN(v_a_5952_, v_a_5930_, v___y_5912_, v___y_5913_);
lean_dec(v_a_5952_);
if (lean_obj_tag(v___x_5953_) == 0)
{
lean_object* v_a_5954_; uint8_t v___x_5955_; lean_object* v___x_5956_; 
v_a_5954_ = lean_ctor_get(v___x_5953_, 0);
lean_inc(v_a_5954_);
lean_dec_ref_known(v___x_5953_, 1);
v___x_5955_ = 1;
v___x_5956_ = l_Lean_Meta_mkForallFVars(v_args2_5909_, v_a_5954_, v___x_5950_, v___x_5921_, v___x_5921_, v___x_5955_, v___y_5910_, v___y_5911_, v___y_5912_, v___y_5913_);
lean_dec_ref(v_args2_5909_);
if (lean_obj_tag(v___x_5956_) == 0)
{
lean_object* v_a_5957_; lean_object* v___x_5958_; 
v_a_5957_ = lean_ctor_get(v___x_5956_, 0);
lean_inc(v_a_5957_);
lean_dec_ref_known(v___x_5956_, 1);
v___x_5958_ = l_Lean_Meta_mkForallFVars(v_args1_5907_, v_a_5957_, v___x_5950_, v___x_5921_, v___x_5921_, v___x_5955_, v___y_5910_, v___y_5911_, v___y_5912_, v___y_5913_);
if (lean_obj_tag(v___x_5958_) == 0)
{
lean_object* v_a_5959_; lean_object* v___x_5961_; uint8_t v_isShared_5962_; uint8_t v_isSharedCheck_5971_; 
v_a_5959_ = lean_ctor_get(v___x_5958_, 0);
v_isSharedCheck_5971_ = !lean_is_exclusive(v___x_5958_);
if (v_isSharedCheck_5971_ == 0)
{
v___x_5961_ = v___x_5958_;
v_isShared_5962_ = v_isSharedCheck_5971_;
goto v_resetjp_5960_;
}
else
{
lean_inc(v_a_5959_);
lean_dec(v___x_5958_);
v___x_5961_ = lean_box(0);
v_isShared_5962_ = v_isSharedCheck_5971_;
goto v_resetjp_5960_;
}
v_resetjp_5960_:
{
lean_object* v___x_5963_; lean_object* v___x_5964_; lean_object* v___x_5966_; 
v___x_5963_ = lean_array_get_size(v_val_5936_);
lean_dec(v_val_5936_);
v___x_5964_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_5964_, 0, v_a_5959_);
lean_ctor_set(v___x_5964_, 1, v_us_5906_);
lean_ctor_set(v___x_5964_, 2, v___x_5963_);
if (v_isShared_5945_ == 0)
{
lean_ctor_set(v___x_5944_, 0, v___x_5964_);
v___x_5966_ = v___x_5944_;
goto v_reusejp_5965_;
}
else
{
lean_object* v_reuseFailAlloc_5970_; 
v_reuseFailAlloc_5970_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5970_, 0, v___x_5964_);
v___x_5966_ = v_reuseFailAlloc_5970_;
goto v_reusejp_5965_;
}
v_reusejp_5965_:
{
lean_object* v___x_5968_; 
if (v_isShared_5962_ == 0)
{
lean_ctor_set(v___x_5961_, 0, v___x_5966_);
v___x_5968_ = v___x_5961_;
goto v_reusejp_5967_;
}
else
{
lean_object* v_reuseFailAlloc_5969_; 
v_reuseFailAlloc_5969_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5969_, 0, v___x_5966_);
v___x_5968_ = v_reuseFailAlloc_5969_;
goto v_reusejp_5967_;
}
v_reusejp_5967_:
{
return v___x_5968_;
}
}
}
}
else
{
lean_object* v_a_5972_; lean_object* v___x_5974_; uint8_t v_isShared_5975_; uint8_t v_isSharedCheck_5979_; 
lean_del_object(v___x_5944_);
lean_dec(v_val_5936_);
lean_dec(v_us_5906_);
v_a_5972_ = lean_ctor_get(v___x_5958_, 0);
v_isSharedCheck_5979_ = !lean_is_exclusive(v___x_5958_);
if (v_isSharedCheck_5979_ == 0)
{
v___x_5974_ = v___x_5958_;
v_isShared_5975_ = v_isSharedCheck_5979_;
goto v_resetjp_5973_;
}
else
{
lean_inc(v_a_5972_);
lean_dec(v___x_5958_);
v___x_5974_ = lean_box(0);
v_isShared_5975_ = v_isSharedCheck_5979_;
goto v_resetjp_5973_;
}
v_resetjp_5973_:
{
lean_object* v___x_5977_; 
if (v_isShared_5975_ == 0)
{
v___x_5977_ = v___x_5974_;
goto v_reusejp_5976_;
}
else
{
lean_object* v_reuseFailAlloc_5978_; 
v_reuseFailAlloc_5978_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5978_, 0, v_a_5972_);
v___x_5977_ = v_reuseFailAlloc_5978_;
goto v_reusejp_5976_;
}
v_reusejp_5976_:
{
return v___x_5977_;
}
}
}
}
else
{
lean_object* v_a_5980_; lean_object* v___x_5982_; uint8_t v_isShared_5983_; uint8_t v_isSharedCheck_5987_; 
lean_del_object(v___x_5944_);
lean_dec(v_val_5936_);
lean_dec(v_us_5906_);
v_a_5980_ = lean_ctor_get(v___x_5956_, 0);
v_isSharedCheck_5987_ = !lean_is_exclusive(v___x_5956_);
if (v_isSharedCheck_5987_ == 0)
{
v___x_5982_ = v___x_5956_;
v_isShared_5983_ = v_isSharedCheck_5987_;
goto v_resetjp_5981_;
}
else
{
lean_inc(v_a_5980_);
lean_dec(v___x_5956_);
v___x_5982_ = lean_box(0);
v_isShared_5983_ = v_isSharedCheck_5987_;
goto v_resetjp_5981_;
}
v_resetjp_5981_:
{
lean_object* v___x_5985_; 
if (v_isShared_5983_ == 0)
{
v___x_5985_ = v___x_5982_;
goto v_reusejp_5984_;
}
else
{
lean_object* v_reuseFailAlloc_5986_; 
v_reuseFailAlloc_5986_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5986_, 0, v_a_5980_);
v___x_5985_ = v_reuseFailAlloc_5986_;
goto v_reusejp_5984_;
}
v_reusejp_5984_:
{
return v___x_5985_;
}
}
}
}
else
{
lean_object* v_a_5988_; lean_object* v___x_5990_; uint8_t v_isShared_5991_; uint8_t v_isSharedCheck_5995_; 
lean_del_object(v___x_5944_);
lean_dec(v_val_5936_);
lean_dec_ref(v_args2_5909_);
lean_dec(v_us_5906_);
v_a_5988_ = lean_ctor_get(v___x_5953_, 0);
v_isSharedCheck_5995_ = !lean_is_exclusive(v___x_5953_);
if (v_isSharedCheck_5995_ == 0)
{
v___x_5990_ = v___x_5953_;
v_isShared_5991_ = v_isSharedCheck_5995_;
goto v_resetjp_5989_;
}
else
{
lean_inc(v_a_5988_);
lean_dec(v___x_5953_);
v___x_5990_ = lean_box(0);
v_isShared_5991_ = v_isSharedCheck_5995_;
goto v_resetjp_5989_;
}
v_resetjp_5989_:
{
lean_object* v___x_5993_; 
if (v_isShared_5991_ == 0)
{
v___x_5993_ = v___x_5990_;
goto v_reusejp_5992_;
}
else
{
lean_object* v_reuseFailAlloc_5994_; 
v_reuseFailAlloc_5994_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5994_, 0, v_a_5988_);
v___x_5993_ = v_reuseFailAlloc_5994_;
goto v_reusejp_5992_;
}
v_reusejp_5992_:
{
return v___x_5993_;
}
}
}
}
else
{
lean_object* v_a_5996_; lean_object* v___x_5998_; uint8_t v_isShared_5999_; uint8_t v_isSharedCheck_6003_; 
lean_del_object(v___x_5944_);
lean_dec(v_val_5936_);
lean_dec(v_a_5930_);
lean_dec_ref(v_args2_5909_);
lean_dec(v_us_5906_);
v_a_5996_ = lean_ctor_get(v___x_5951_, 0);
v_isSharedCheck_6003_ = !lean_is_exclusive(v___x_5951_);
if (v_isSharedCheck_6003_ == 0)
{
v___x_5998_ = v___x_5951_;
v_isShared_5999_ = v_isSharedCheck_6003_;
goto v_resetjp_5997_;
}
else
{
lean_inc(v_a_5996_);
lean_dec(v___x_5951_);
v___x_5998_ = lean_box(0);
v_isShared_5999_ = v_isSharedCheck_6003_;
goto v_resetjp_5997_;
}
v_resetjp_5997_:
{
lean_object* v___x_6001_; 
if (v_isShared_5999_ == 0)
{
v___x_6001_ = v___x_5998_;
goto v_reusejp_6000_;
}
else
{
lean_object* v_reuseFailAlloc_6002_; 
v_reuseFailAlloc_6002_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6002_, 0, v_a_5996_);
v___x_6001_ = v_reuseFailAlloc_6002_;
goto v_reusejp_6000_;
}
v_reusejp_6000_:
{
return v___x_6001_;
}
}
}
}
}
else
{
lean_object* v___x_6005_; lean_object* v___x_6007_; 
lean_dec(v_a_5938_);
lean_dec(v_val_5936_);
lean_dec(v_a_5930_);
lean_dec_ref(v___x_5915_);
lean_dec_ref(v_args2_5909_);
lean_dec_ref(v___x_5908_);
lean_dec(v_us_5906_);
v___x_6005_ = lean_box(0);
if (v_isShared_5941_ == 0)
{
lean_ctor_set(v___x_5940_, 0, v___x_6005_);
v___x_6007_ = v___x_5940_;
goto v_reusejp_6006_;
}
else
{
lean_object* v_reuseFailAlloc_6008_; 
v_reuseFailAlloc_6008_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6008_, 0, v___x_6005_);
v___x_6007_ = v_reuseFailAlloc_6008_;
goto v_reusejp_6006_;
}
v_reusejp_6006_:
{
return v___x_6007_;
}
}
}
}
else
{
lean_object* v_a_6010_; lean_object* v___x_6012_; uint8_t v_isShared_6013_; uint8_t v_isSharedCheck_6017_; 
lean_dec(v_val_5936_);
lean_dec(v_a_5930_);
lean_dec_ref(v___x_5915_);
lean_dec_ref(v_args2_5909_);
lean_dec_ref(v___x_5908_);
lean_dec(v_us_5906_);
v_a_6010_ = lean_ctor_get(v___x_5937_, 0);
v_isSharedCheck_6017_ = !lean_is_exclusive(v___x_5937_);
if (v_isSharedCheck_6017_ == 0)
{
v___x_6012_ = v___x_5937_;
v_isShared_6013_ = v_isSharedCheck_6017_;
goto v_resetjp_6011_;
}
else
{
lean_inc(v_a_6010_);
lean_dec(v___x_5937_);
v___x_6012_ = lean_box(0);
v_isShared_6013_ = v_isSharedCheck_6017_;
goto v_resetjp_6011_;
}
v_resetjp_6011_:
{
lean_object* v___x_6015_; 
if (v_isShared_6013_ == 0)
{
v___x_6015_ = v___x_6012_;
goto v_reusejp_6014_;
}
else
{
lean_object* v_reuseFailAlloc_6016_; 
v_reuseFailAlloc_6016_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6016_, 0, v_a_6010_);
v___x_6015_ = v_reuseFailAlloc_6016_;
goto v_reusejp_6014_;
}
v_reusejp_6014_:
{
return v___x_6015_;
}
}
}
}
else
{
lean_object* v___x_6018_; lean_object* v___x_6020_; 
lean_dec(v_a_5932_);
lean_dec(v_a_5930_);
lean_dec_ref(v___x_5918_);
lean_dec_ref(v___x_5915_);
lean_dec_ref(v_args2_5909_);
lean_dec_ref(v___x_5908_);
lean_dec(v_us_5906_);
v___x_6018_ = lean_box(0);
if (v_isShared_5935_ == 0)
{
lean_ctor_set(v___x_5934_, 0, v___x_6018_);
v___x_6020_ = v___x_5934_;
goto v_reusejp_6019_;
}
else
{
lean_object* v_reuseFailAlloc_6021_; 
v_reuseFailAlloc_6021_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6021_, 0, v___x_6018_);
v___x_6020_ = v_reuseFailAlloc_6021_;
goto v_reusejp_6019_;
}
v_reusejp_6019_:
{
return v___x_6020_;
}
}
}
}
else
{
lean_object* v_a_6023_; lean_object* v___x_6025_; uint8_t v_isShared_6026_; uint8_t v_isSharedCheck_6030_; 
lean_dec(v_a_5930_);
lean_dec_ref(v___x_5918_);
lean_dec_ref(v___x_5915_);
lean_dec_ref(v_args2_5909_);
lean_dec_ref(v___x_5908_);
lean_dec(v_us_5906_);
v_a_6023_ = lean_ctor_get(v___x_5931_, 0);
v_isSharedCheck_6030_ = !lean_is_exclusive(v___x_5931_);
if (v_isSharedCheck_6030_ == 0)
{
v___x_6025_ = v___x_5931_;
v_isShared_6026_ = v_isSharedCheck_6030_;
goto v_resetjp_6024_;
}
else
{
lean_inc(v_a_6023_);
lean_dec(v___x_5931_);
v___x_6025_ = lean_box(0);
v_isShared_6026_ = v_isSharedCheck_6030_;
goto v_resetjp_6024_;
}
v_resetjp_6024_:
{
lean_object* v___x_6028_; 
if (v_isShared_6026_ == 0)
{
v___x_6028_ = v___x_6025_;
goto v_reusejp_6027_;
}
else
{
lean_object* v_reuseFailAlloc_6029_; 
v_reuseFailAlloc_6029_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6029_, 0, v_a_6023_);
v___x_6028_ = v_reuseFailAlloc_6029_;
goto v_reusejp_6027_;
}
v_reusejp_6027_:
{
return v___x_6028_;
}
}
}
}
else
{
lean_object* v_a_6031_; lean_object* v___x_6033_; uint8_t v_isShared_6034_; uint8_t v_isSharedCheck_6038_; 
lean_dec_ref(v___x_5918_);
lean_dec_ref(v___x_5917_);
lean_dec_ref(v___x_5915_);
lean_dec_ref(v_args2_5909_);
lean_dec_ref(v___x_5908_);
lean_dec(v_us_5906_);
v_a_6031_ = lean_ctor_get(v___x_5929_, 0);
v_isSharedCheck_6038_ = !lean_is_exclusive(v___x_5929_);
if (v_isSharedCheck_6038_ == 0)
{
v___x_6033_ = v___x_5929_;
v_isShared_6034_ = v_isSharedCheck_6038_;
goto v_resetjp_6032_;
}
else
{
lean_inc(v_a_6031_);
lean_dec(v___x_5929_);
v___x_6033_ = lean_box(0);
v_isShared_6034_ = v_isSharedCheck_6038_;
goto v_resetjp_6032_;
}
v_resetjp_6032_:
{
lean_object* v___x_6036_; 
if (v_isShared_6034_ == 0)
{
v___x_6036_ = v___x_6033_;
goto v_reusejp_6035_;
}
else
{
lean_object* v_reuseFailAlloc_6037_; 
v_reuseFailAlloc_6037_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6037_, 0, v_a_6031_);
v___x_6036_ = v_reuseFailAlloc_6037_;
goto v_reusejp_6035_;
}
v_reusejp_6035_:
{
return v___x_6036_;
}
}
}
}
else
{
lean_object* v___x_6039_; lean_object* v___x_6041_; 
lean_dec(v___x_5927_);
lean_dec(v_a_5920_);
lean_dec_ref(v___x_5918_);
lean_dec_ref(v___x_5917_);
lean_dec_ref(v___x_5915_);
lean_dec_ref(v_args2_5909_);
lean_dec_ref(v___x_5908_);
lean_dec(v_us_5906_);
v___x_6039_ = lean_box(0);
if (v_isShared_5926_ == 0)
{
lean_ctor_set(v___x_5925_, 0, v___x_6039_);
v___x_6041_ = v___x_5925_;
goto v_reusejp_6040_;
}
else
{
lean_object* v_reuseFailAlloc_6042_; 
v_reuseFailAlloc_6042_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6042_, 0, v___x_6039_);
v___x_6041_ = v_reuseFailAlloc_6042_;
goto v_reusejp_6040_;
}
v_reusejp_6040_:
{
return v___x_6041_;
}
}
}
}
else
{
lean_object* v_a_6044_; lean_object* v___x_6046_; uint8_t v_isShared_6047_; uint8_t v_isSharedCheck_6051_; 
lean_dec(v_a_5920_);
lean_dec_ref(v___x_5918_);
lean_dec_ref(v___x_5917_);
lean_dec_ref(v___x_5915_);
lean_dec_ref(v_args2_5909_);
lean_dec_ref(v___x_5908_);
lean_dec(v_us_5906_);
v_a_6044_ = lean_ctor_get(v___x_5922_, 0);
v_isSharedCheck_6051_ = !lean_is_exclusive(v___x_5922_);
if (v_isSharedCheck_6051_ == 0)
{
v___x_6046_ = v___x_5922_;
v_isShared_6047_ = v_isSharedCheck_6051_;
goto v_resetjp_6045_;
}
else
{
lean_inc(v_a_6044_);
lean_dec(v___x_5922_);
v___x_6046_ = lean_box(0);
v_isShared_6047_ = v_isSharedCheck_6051_;
goto v_resetjp_6045_;
}
v_resetjp_6045_:
{
lean_object* v___x_6049_; 
if (v_isShared_6047_ == 0)
{
v___x_6049_ = v___x_6046_;
goto v_reusejp_6048_;
}
else
{
lean_object* v_reuseFailAlloc_6050_; 
v_reuseFailAlloc_6050_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6050_, 0, v_a_6044_);
v___x_6049_ = v_reuseFailAlloc_6050_;
goto v_reusejp_6048_;
}
v_reusejp_6048_:
{
return v___x_6049_;
}
}
}
}
else
{
lean_object* v_a_6052_; lean_object* v___x_6054_; uint8_t v_isShared_6055_; uint8_t v_isSharedCheck_6059_; 
lean_dec_ref(v___x_5918_);
lean_dec_ref(v___x_5917_);
lean_dec_ref(v___x_5915_);
lean_dec_ref(v_args2_5909_);
lean_dec_ref(v___x_5908_);
lean_dec(v_us_5906_);
v_a_6052_ = lean_ctor_get(v___x_5919_, 0);
v_isSharedCheck_6059_ = !lean_is_exclusive(v___x_5919_);
if (v_isSharedCheck_6059_ == 0)
{
v___x_6054_ = v___x_5919_;
v_isShared_6055_ = v_isSharedCheck_6059_;
goto v_resetjp_6053_;
}
else
{
lean_inc(v_a_6052_);
lean_dec(v___x_5919_);
v___x_6054_ = lean_box(0);
v_isShared_6055_ = v_isSharedCheck_6059_;
goto v_resetjp_6053_;
}
v_resetjp_6053_:
{
lean_object* v___x_6057_; 
if (v_isShared_6055_ == 0)
{
v___x_6057_ = v___x_6054_;
goto v_reusejp_6056_;
}
else
{
lean_object* v_reuseFailAlloc_6058_; 
v_reuseFailAlloc_6058_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6058_, 0, v_a_6052_);
v___x_6057_ = v_reuseFailAlloc_6058_;
goto v_reusejp_6056_;
}
v_reusejp_6056_:
{
return v___x_6057_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjType_x3f___lam__0___boxed(lean_object* v___x_6060_, lean_object* v_numParams_6061_, lean_object* v_name_6062_, lean_object* v_us_6063_, lean_object* v_args1_6064_, lean_object* v___x_6065_, lean_object* v_args2_6066_, lean_object* v___y_6067_, lean_object* v___y_6068_, lean_object* v___y_6069_, lean_object* v___y_6070_, lean_object* v___y_6071_){
_start:
{
lean_object* v_res_6072_; 
v_res_6072_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjType_x3f___lam__0(v___x_6060_, v_numParams_6061_, v_name_6062_, v_us_6063_, v_args1_6064_, v___x_6065_, v_args2_6066_, v___y_6067_, v___y_6068_, v___y_6069_, v___y_6070_);
lean_dec(v___y_6070_);
lean_dec_ref(v___y_6069_);
lean_dec(v___y_6068_);
lean_dec_ref(v___y_6067_);
lean_dec_ref(v_args1_6064_);
return v_res_6072_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjType_x3f___lam__1(lean_object* v_numParams_6073_, lean_object* v_name_6074_, lean_object* v_us_6075_, lean_object* v_ctorVal_6076_, lean_object* v_a_6077_, lean_object* v_args1_6078_, lean_object* v_x_6079_, lean_object* v___y_6080_, lean_object* v___y_6081_, lean_object* v___y_6082_, lean_object* v___y_6083_){
_start:
{
lean_object* v___x_6085_; lean_object* v___x_6086_; lean_object* v___f_6087_; lean_object* v___x_6088_; lean_object* v___x_6089_; lean_object* v___x_6090_; 
v___x_6085_ = lean_unsigned_to_nat(0u);
lean_inc(v_numParams_6073_);
lean_inc_ref_n(v_args1_6078_, 3);
v___x_6086_ = l_Array_toSubarray___redArg(v_args1_6078_, v___x_6085_, v_numParams_6073_);
v___f_6087_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjType_x3f___lam__0___boxed), 12, 6);
lean_closure_set(v___f_6087_, 0, v___x_6085_);
lean_closure_set(v___f_6087_, 1, v_numParams_6073_);
lean_closure_set(v___f_6087_, 2, v_name_6074_);
lean_closure_set(v___f_6087_, 3, v_us_6075_);
lean_closure_set(v___f_6087_, 4, v_args1_6078_);
lean_closure_set(v___f_6087_, 5, v___x_6086_);
v___x_6088_ = ((lean_object*)(l___private_Lean_Meta_Injective_0__Lean_Meta_mkEqs___closed__0));
v___x_6089_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjType_x3f_mkArgs2___boxed), 11, 6);
lean_closure_set(v___x_6089_, 0, v_ctorVal_6076_);
lean_closure_set(v___x_6089_, 1, v_args1_6078_);
lean_closure_set(v___x_6089_, 2, v___f_6087_);
lean_closure_set(v___x_6089_, 3, v___x_6085_);
lean_closure_set(v___x_6089_, 4, v_a_6077_);
lean_closure_set(v___x_6089_, 5, v___x_6088_);
v___x_6090_ = l_Lean_Meta_withImplicitBinderInfos___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__1___redArg(v_args1_6078_, v___x_6089_, v___y_6080_, v___y_6081_, v___y_6082_, v___y_6083_);
return v___x_6090_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjType_x3f___lam__1___boxed(lean_object* v_numParams_6091_, lean_object* v_name_6092_, lean_object* v_us_6093_, lean_object* v_ctorVal_6094_, lean_object* v_a_6095_, lean_object* v_args1_6096_, lean_object* v_x_6097_, lean_object* v___y_6098_, lean_object* v___y_6099_, lean_object* v___y_6100_, lean_object* v___y_6101_, lean_object* v___y_6102_){
_start:
{
lean_object* v_res_6103_; 
v_res_6103_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjType_x3f___lam__1(v_numParams_6091_, v_name_6092_, v_us_6093_, v_ctorVal_6094_, v_a_6095_, v_args1_6096_, v_x_6097_, v___y_6098_, v___y_6099_, v___y_6100_, v___y_6101_);
lean_dec(v___y_6101_);
lean_dec_ref(v___y_6100_);
lean_dec(v___y_6099_);
lean_dec_ref(v___y_6098_);
lean_dec_ref(v_x_6097_);
return v_res_6103_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjType_x3f(lean_object* v_ctorVal_6104_, lean_object* v_a_6105_, lean_object* v_a_6106_, lean_object* v_a_6107_, lean_object* v_a_6108_){
_start:
{
lean_object* v_toConstantVal_6110_; lean_object* v_numParams_6111_; lean_object* v_name_6112_; lean_object* v_levelParams_6113_; lean_object* v_type_6114_; lean_object* v___x_6115_; lean_object* v_us_6116_; lean_object* v___x_6117_; 
v_toConstantVal_6110_ = lean_ctor_get(v_ctorVal_6104_, 0);
v_numParams_6111_ = lean_ctor_get(v_ctorVal_6104_, 3);
lean_inc(v_numParams_6111_);
v_name_6112_ = lean_ctor_get(v_toConstantVal_6110_, 0);
lean_inc(v_name_6112_);
v_levelParams_6113_ = lean_ctor_get(v_toConstantVal_6110_, 1);
v_type_6114_ = lean_ctor_get(v_toConstantVal_6110_, 2);
v___x_6115_ = lean_box(0);
lean_inc(v_levelParams_6113_);
v_us_6116_ = l_List_mapTR_loop___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__0(v_levelParams_6113_, v___x_6115_);
lean_inc_ref(v_type_6114_);
v___x_6117_ = l_Lean_Meta_elimOptParam(v_type_6114_, v_a_6107_, v_a_6108_);
if (lean_obj_tag(v___x_6117_) == 0)
{
lean_object* v_a_6118_; lean_object* v___f_6119_; uint8_t v___x_6120_; lean_object* v___x_6121_; 
v_a_6118_ = lean_ctor_get(v___x_6117_, 0);
lean_inc_n(v_a_6118_, 2);
lean_dec_ref_known(v___x_6117_, 1);
v___f_6119_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjType_x3f___lam__1___boxed), 12, 5);
lean_closure_set(v___f_6119_, 0, v_numParams_6111_);
lean_closure_set(v___f_6119_, 1, v_name_6112_);
lean_closure_set(v___f_6119_, 2, v_us_6116_);
lean_closure_set(v___f_6119_, 3, v_ctorVal_6104_);
lean_closure_set(v___f_6119_, 4, v_a_6118_);
v___x_6120_ = 0;
v___x_6121_ = l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_spec__2___redArg(v_a_6118_, v___f_6119_, v___x_6120_, v_a_6105_, v_a_6106_, v_a_6107_, v_a_6108_);
return v___x_6121_;
}
else
{
lean_object* v_a_6122_; lean_object* v___x_6124_; uint8_t v_isShared_6125_; uint8_t v_isSharedCheck_6129_; 
lean_dec(v_us_6116_);
lean_dec(v_name_6112_);
lean_dec(v_numParams_6111_);
lean_dec_ref(v_ctorVal_6104_);
v_a_6122_ = lean_ctor_get(v___x_6117_, 0);
v_isSharedCheck_6129_ = !lean_is_exclusive(v___x_6117_);
if (v_isSharedCheck_6129_ == 0)
{
v___x_6124_ = v___x_6117_;
v_isShared_6125_ = v_isSharedCheck_6129_;
goto v_resetjp_6123_;
}
else
{
lean_inc(v_a_6122_);
lean_dec(v___x_6117_);
v___x_6124_ = lean_box(0);
v_isShared_6125_ = v_isSharedCheck_6129_;
goto v_resetjp_6123_;
}
v_resetjp_6123_:
{
lean_object* v___x_6127_; 
if (v_isShared_6125_ == 0)
{
v___x_6127_ = v___x_6124_;
goto v_reusejp_6126_;
}
else
{
lean_object* v_reuseFailAlloc_6128_; 
v_reuseFailAlloc_6128_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6128_, 0, v_a_6122_);
v___x_6127_ = v_reuseFailAlloc_6128_;
goto v_reusejp_6126_;
}
v_reusejp_6126_:
{
return v___x_6127_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjType_x3f___boxed(lean_object* v_ctorVal_6130_, lean_object* v_a_6131_, lean_object* v_a_6132_, lean_object* v_a_6133_, lean_object* v_a_6134_, lean_object* v_a_6135_){
_start:
{
lean_object* v_res_6136_; 
v_res_6136_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjType_x3f(v_ctorVal_6130_, v_a_6131_, v_a_6132_, v_a_6133_, v_a_6134_);
lean_dec(v_a_6134_);
lean_dec_ref(v_a_6133_);
lean_dec(v_a_6132_);
lean_dec_ref(v_a_6131_);
return v_res_6136_;
}
}
static lean_object* _init_l___private_Lean_Meta_Injective_0__Lean_Meta_failedToGenHInj___redArg___closed__1(void){
_start:
{
lean_object* v___x_6138_; lean_object* v___x_6139_; 
v___x_6138_ = ((lean_object*)(l___private_Lean_Meta_Injective_0__Lean_Meta_failedToGenHInj___redArg___closed__0));
v___x_6139_ = l_Lean_stringToMessageData(v___x_6138_);
return v___x_6139_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_failedToGenHInj___redArg(lean_object* v_ctorVal_6140_, lean_object* v_a_6141_, lean_object* v_a_6142_, lean_object* v_a_6143_, lean_object* v_a_6144_){
_start:
{
lean_object* v_toConstantVal_6146_; lean_object* v_name_6147_; lean_object* v___x_6148_; lean_object* v___x_6149_; lean_object* v___x_6150_; lean_object* v___x_6151_; lean_object* v___x_6152_; lean_object* v___x_6153_; 
v_toConstantVal_6146_ = lean_ctor_get(v_ctorVal_6140_, 0);
lean_inc_ref(v_toConstantVal_6146_);
lean_dec_ref(v_ctorVal_6140_);
v_name_6147_ = lean_ctor_get(v_toConstantVal_6146_, 0);
lean_inc(v_name_6147_);
lean_dec_ref(v_toConstantVal_6146_);
v___x_6148_ = lean_obj_once(&l___private_Lean_Meta_Injective_0__Lean_Meta_failedToGenHInj___redArg___closed__1, &l___private_Lean_Meta_Injective_0__Lean_Meta_failedToGenHInj___redArg___closed__1_once, _init_l___private_Lean_Meta_Injective_0__Lean_Meta_failedToGenHInj___redArg___closed__1);
v___x_6149_ = l_Lean_MessageData_ofName(v_name_6147_);
v___x_6150_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_6150_, 0, v___x_6148_);
lean_ctor_set(v___x_6150_, 1, v___x_6149_);
v___x_6151_ = lean_obj_once(&l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize___closed__3, &l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize___closed__3_once, _init_l___private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2___flat___usize___closed__3);
v___x_6152_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_6152_, 0, v___x_6150_);
lean_ctor_set(v___x_6152_, 1, v___x_6151_);
v___x_6153_ = l_Lean_throwError___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremTypeCore_x3f_mkArgs2_spec__1___redArg(v___x_6152_, v_a_6141_, v_a_6142_, v_a_6143_, v_a_6144_);
return v___x_6153_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_failedToGenHInj___redArg___boxed(lean_object* v_ctorVal_6154_, lean_object* v_a_6155_, lean_object* v_a_6156_, lean_object* v_a_6157_, lean_object* v_a_6158_, lean_object* v_a_6159_){
_start:
{
lean_object* v_res_6160_; 
v_res_6160_ = l___private_Lean_Meta_Injective_0__Lean_Meta_failedToGenHInj___redArg(v_ctorVal_6154_, v_a_6155_, v_a_6156_, v_a_6157_, v_a_6158_);
lean_dec(v_a_6158_);
lean_dec_ref(v_a_6157_);
lean_dec(v_a_6156_);
lean_dec_ref(v_a_6155_);
return v_res_6160_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_failedToGenHInj(lean_object* v_00_u03b1_6161_, lean_object* v_ctorVal_6162_, lean_object* v_a_6163_, lean_object* v_a_6164_, lean_object* v_a_6165_, lean_object* v_a_6166_){
_start:
{
lean_object* v___x_6168_; 
v___x_6168_ = l___private_Lean_Meta_Injective_0__Lean_Meta_failedToGenHInj___redArg(v_ctorVal_6162_, v_a_6163_, v_a_6164_, v_a_6165_, v_a_6166_);
return v___x_6168_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_failedToGenHInj___boxed(lean_object* v_00_u03b1_6169_, lean_object* v_ctorVal_6170_, lean_object* v_a_6171_, lean_object* v_a_6172_, lean_object* v_a_6173_, lean_object* v_a_6174_, lean_object* v_a_6175_){
_start:
{
lean_object* v_res_6176_; 
v_res_6176_ = l___private_Lean_Meta_Injective_0__Lean_Meta_failedToGenHInj(v_00_u03b1_6169_, v_ctorVal_6170_, v_a_6171_, v_a_6172_, v_a_6173_, v_a_6174_);
lean_dec(v_a_6174_);
lean_dec_ref(v_a_6173_);
lean_dec(v_a_6172_);
lean_dec_ref(v_a_6171_);
return v_res_6176_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkHInjectiveTheoremValue_x3f_spec__0(lean_object* v_ctorVal_6182_, size_t v_sz_6183_, size_t v_i_6184_, lean_object* v_bs_6185_, lean_object* v___y_6186_, lean_object* v___y_6187_, lean_object* v___y_6188_, lean_object* v___y_6189_){
_start:
{
uint8_t v___x_6191_; 
v___x_6191_ = lean_usize_dec_lt(v_i_6184_, v_sz_6183_);
if (v___x_6191_ == 0)
{
lean_object* v___x_6192_; 
lean_dec_ref(v_ctorVal_6182_);
v___x_6192_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6192_, 0, v_bs_6185_);
return v___x_6192_;
}
else
{
lean_object* v_v_6193_; lean_object* v___x_6194_; lean_object* v_bs_x27_6195_; lean_object* v_a_6197_; lean_object* v___y_6203_; lean_object* v_lhs_6214_; lean_object* v_rhs_6215_; lean_object* v___x_6217_; 
v_v_6193_ = lean_array_uget(v_bs_6185_, v_i_6184_);
v___x_6194_ = lean_unsigned_to_nat(0u);
v_bs_x27_6195_ = lean_array_uset(v_bs_6185_, v_i_6184_, v___x_6194_);
lean_inc(v___y_6189_);
lean_inc_ref(v___y_6188_);
lean_inc(v___y_6187_);
lean_inc_ref(v___y_6186_);
v___x_6217_ = lean_infer_type(v_v_6193_, v___y_6186_, v___y_6187_, v___y_6188_, v___y_6189_);
if (lean_obj_tag(v___x_6217_) == 0)
{
lean_object* v_a_6218_; lean_object* v___x_6219_; 
v_a_6218_ = lean_ctor_get(v___x_6217_, 0);
lean_inc(v_a_6218_);
lean_dec_ref_known(v___x_6217_, 1);
v___x_6219_ = l_Lean_Meta_instantiateMVarsIfMVarApp___redArg(v_a_6218_, v___y_6187_);
if (lean_obj_tag(v___x_6219_) == 0)
{
lean_object* v_a_6220_; lean_object* v___x_6221_; uint8_t v___x_6222_; 
v_a_6220_ = lean_ctor_get(v___x_6219_, 0);
lean_inc(v_a_6220_);
lean_dec_ref_known(v___x_6219_, 1);
v___x_6221_ = l_Lean_Expr_cleanupAnnotations(v_a_6220_);
lean_dec(v_a_6220_);
v___x_6222_ = l_Lean_Expr_isApp(v___x_6221_);
if (v___x_6222_ == 0)
{
lean_object* v___x_6223_; 
lean_dec_ref(v___x_6221_);
lean_inc_ref(v_ctorVal_6182_);
v___x_6223_ = l___private_Lean_Meta_Injective_0__Lean_Meta_failedToGenHInj___redArg(v_ctorVal_6182_, v___y_6186_, v___y_6187_, v___y_6188_, v___y_6189_);
v___y_6203_ = v___x_6223_;
goto v___jp_6202_;
}
else
{
lean_object* v___x_6224_; uint8_t v___x_6225_; 
v___x_6224_ = l_Lean_Expr_appFnCleanup___redArg(v___x_6221_);
v___x_6225_ = l_Lean_Expr_isApp(v___x_6224_);
if (v___x_6225_ == 0)
{
lean_object* v___x_6226_; 
lean_dec_ref(v___x_6224_);
lean_dec_ref(v___x_6221_);
lean_inc_ref(v_ctorVal_6182_);
v___x_6226_ = l___private_Lean_Meta_Injective_0__Lean_Meta_failedToGenHInj___redArg(v_ctorVal_6182_, v___y_6186_, v___y_6187_, v___y_6188_, v___y_6189_);
v___y_6203_ = v___x_6226_;
goto v___jp_6202_;
}
else
{
lean_object* v___x_6227_; uint8_t v___x_6228_; 
v___x_6227_ = l_Lean_Expr_appFnCleanup___redArg(v___x_6224_);
v___x_6228_ = l_Lean_Expr_isApp(v___x_6227_);
if (v___x_6228_ == 0)
{
lean_object* v___x_6229_; 
lean_dec_ref(v___x_6227_);
lean_dec_ref(v___x_6224_);
lean_dec_ref(v___x_6221_);
lean_inc_ref(v_ctorVal_6182_);
v___x_6229_ = l___private_Lean_Meta_Injective_0__Lean_Meta_failedToGenHInj___redArg(v_ctorVal_6182_, v___y_6186_, v___y_6187_, v___y_6188_, v___y_6189_);
v___y_6203_ = v___x_6229_;
goto v___jp_6202_;
}
else
{
lean_object* v_arg_6230_; lean_object* v___x_6231_; lean_object* v___x_6232_; uint8_t v___x_6233_; 
v_arg_6230_ = lean_ctor_get(v___x_6221_, 1);
lean_inc_ref(v_arg_6230_);
lean_dec_ref(v___x_6221_);
v___x_6231_ = l_Lean_Expr_appFnCleanup___redArg(v___x_6227_);
v___x_6232_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkHInjectiveTheoremValue_x3f_spec__0___closed__0));
v___x_6233_ = l_Lean_Expr_isConstOf(v___x_6231_, v___x_6232_);
if (v___x_6233_ == 0)
{
uint8_t v___x_6234_; 
lean_dec_ref(v___x_6224_);
v___x_6234_ = l_Lean_Expr_isApp(v___x_6231_);
if (v___x_6234_ == 0)
{
lean_object* v___x_6235_; 
lean_dec_ref(v___x_6231_);
lean_dec_ref(v_arg_6230_);
lean_dec_ref(v___x_6227_);
lean_inc_ref(v_ctorVal_6182_);
v___x_6235_ = l___private_Lean_Meta_Injective_0__Lean_Meta_failedToGenHInj___redArg(v_ctorVal_6182_, v___y_6186_, v___y_6187_, v___y_6188_, v___y_6189_);
v___y_6203_ = v___x_6235_;
goto v___jp_6202_;
}
else
{
lean_object* v___x_6236_; lean_object* v___x_6237_; uint8_t v___x_6238_; 
v___x_6236_ = l_Lean_Expr_appFnCleanup___redArg(v___x_6231_);
lean_dec_ref(v___x_6231_);
v___x_6237_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkHInjectiveTheoremValue_x3f_spec__0___closed__2));
v___x_6238_ = l_Lean_Expr_isConstOf(v___x_6236_, v___x_6237_);
lean_dec_ref(v___x_6236_);
if (v___x_6238_ == 0)
{
lean_object* v___x_6239_; 
lean_dec_ref(v_arg_6230_);
lean_dec_ref(v___x_6227_);
lean_inc_ref(v_ctorVal_6182_);
v___x_6239_ = l___private_Lean_Meta_Injective_0__Lean_Meta_failedToGenHInj___redArg(v_ctorVal_6182_, v___y_6186_, v___y_6187_, v___y_6188_, v___y_6189_);
v___y_6203_ = v___x_6239_;
goto v___jp_6202_;
}
else
{
lean_object* v_arg_6240_; 
v_arg_6240_ = lean_ctor_get(v___x_6227_, 1);
lean_inc_ref(v_arg_6240_);
lean_dec_ref(v___x_6227_);
v_lhs_6214_ = v_arg_6240_;
v_rhs_6215_ = v_arg_6230_;
goto v___jp_6213_;
}
}
}
else
{
lean_object* v_arg_6241_; 
lean_dec_ref(v___x_6231_);
lean_dec_ref(v___x_6227_);
v_arg_6241_ = lean_ctor_get(v___x_6224_, 1);
lean_inc_ref(v_arg_6241_);
lean_dec_ref(v___x_6224_);
v_lhs_6214_ = v_arg_6241_;
v_rhs_6215_ = v_arg_6230_;
goto v___jp_6213_;
}
}
}
}
}
else
{
lean_object* v_a_6242_; lean_object* v___x_6244_; uint8_t v_isShared_6245_; uint8_t v_isSharedCheck_6249_; 
lean_dec_ref(v_bs_x27_6195_);
lean_dec_ref(v_ctorVal_6182_);
v_a_6242_ = lean_ctor_get(v___x_6219_, 0);
v_isSharedCheck_6249_ = !lean_is_exclusive(v___x_6219_);
if (v_isSharedCheck_6249_ == 0)
{
v___x_6244_ = v___x_6219_;
v_isShared_6245_ = v_isSharedCheck_6249_;
goto v_resetjp_6243_;
}
else
{
lean_inc(v_a_6242_);
lean_dec(v___x_6219_);
v___x_6244_ = lean_box(0);
v_isShared_6245_ = v_isSharedCheck_6249_;
goto v_resetjp_6243_;
}
v_resetjp_6243_:
{
lean_object* v___x_6247_; 
if (v_isShared_6245_ == 0)
{
v___x_6247_ = v___x_6244_;
goto v_reusejp_6246_;
}
else
{
lean_object* v_reuseFailAlloc_6248_; 
v_reuseFailAlloc_6248_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6248_, 0, v_a_6242_);
v___x_6247_ = v_reuseFailAlloc_6248_;
goto v_reusejp_6246_;
}
v_reusejp_6246_:
{
return v___x_6247_;
}
}
}
}
else
{
lean_object* v_a_6250_; lean_object* v___x_6252_; uint8_t v_isShared_6253_; uint8_t v_isSharedCheck_6257_; 
lean_dec_ref(v_bs_x27_6195_);
lean_dec_ref(v_ctorVal_6182_);
v_a_6250_ = lean_ctor_get(v___x_6217_, 0);
v_isSharedCheck_6257_ = !lean_is_exclusive(v___x_6217_);
if (v_isSharedCheck_6257_ == 0)
{
v___x_6252_ = v___x_6217_;
v_isShared_6253_ = v_isSharedCheck_6257_;
goto v_resetjp_6251_;
}
else
{
lean_inc(v_a_6250_);
lean_dec(v___x_6217_);
v___x_6252_ = lean_box(0);
v_isShared_6253_ = v_isSharedCheck_6257_;
goto v_resetjp_6251_;
}
v_resetjp_6251_:
{
lean_object* v___x_6255_; 
if (v_isShared_6253_ == 0)
{
v___x_6255_ = v___x_6252_;
goto v_reusejp_6254_;
}
else
{
lean_object* v_reuseFailAlloc_6256_; 
v_reuseFailAlloc_6256_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6256_, 0, v_a_6250_);
v___x_6255_ = v_reuseFailAlloc_6256_;
goto v_reusejp_6254_;
}
v_reusejp_6254_:
{
return v___x_6255_;
}
}
}
v___jp_6196_:
{
size_t v___x_6198_; size_t v___x_6199_; lean_object* v___x_6200_; 
v___x_6198_ = ((size_t)1ULL);
v___x_6199_ = lean_usize_add(v_i_6184_, v___x_6198_);
v___x_6200_ = lean_array_uset(v_bs_x27_6195_, v_i_6184_, v_a_6197_);
v_i_6184_ = v___x_6199_;
v_bs_6185_ = v___x_6200_;
goto _start;
}
v___jp_6202_:
{
if (lean_obj_tag(v___y_6203_) == 0)
{
lean_object* v_a_6204_; 
v_a_6204_ = lean_ctor_get(v___y_6203_, 0);
lean_inc(v_a_6204_);
lean_dec_ref_known(v___y_6203_, 1);
v_a_6197_ = v_a_6204_;
goto v___jp_6196_;
}
else
{
lean_object* v_a_6205_; lean_object* v___x_6207_; uint8_t v_isShared_6208_; uint8_t v_isSharedCheck_6212_; 
lean_dec_ref(v_bs_x27_6195_);
lean_dec_ref(v_ctorVal_6182_);
v_a_6205_ = lean_ctor_get(v___y_6203_, 0);
v_isSharedCheck_6212_ = !lean_is_exclusive(v___y_6203_);
if (v_isSharedCheck_6212_ == 0)
{
v___x_6207_ = v___y_6203_;
v_isShared_6208_ = v_isSharedCheck_6212_;
goto v_resetjp_6206_;
}
else
{
lean_inc(v_a_6205_);
lean_dec(v___y_6203_);
v___x_6207_ = lean_box(0);
v_isShared_6208_ = v_isSharedCheck_6212_;
goto v_resetjp_6206_;
}
v_resetjp_6206_:
{
lean_object* v___x_6210_; 
if (v_isShared_6208_ == 0)
{
v___x_6210_ = v___x_6207_;
goto v_reusejp_6209_;
}
else
{
lean_object* v_reuseFailAlloc_6211_; 
v_reuseFailAlloc_6211_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6211_, 0, v_a_6205_);
v___x_6210_ = v_reuseFailAlloc_6211_;
goto v_reusejp_6209_;
}
v_reusejp_6209_:
{
return v___x_6210_;
}
}
}
}
v___jp_6213_:
{
lean_object* v___x_6216_; 
v___x_6216_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6216_, 0, v_lhs_6214_);
lean_ctor_set(v___x_6216_, 1, v_rhs_6215_);
v_a_6197_ = v___x_6216_;
goto v___jp_6196_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkHInjectiveTheoremValue_x3f_spec__0___boxed(lean_object* v_ctorVal_6258_, lean_object* v_sz_6259_, lean_object* v_i_6260_, lean_object* v_bs_6261_, lean_object* v___y_6262_, lean_object* v___y_6263_, lean_object* v___y_6264_, lean_object* v___y_6265_, lean_object* v___y_6266_){
_start:
{
size_t v_sz_boxed_6267_; size_t v_i_boxed_6268_; lean_object* v_res_6269_; 
v_sz_boxed_6267_ = lean_unbox_usize(v_sz_6259_);
lean_dec(v_sz_6259_);
v_i_boxed_6268_ = lean_unbox_usize(v_i_6260_);
lean_dec(v_i_6260_);
v_res_6269_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkHInjectiveTheoremValue_x3f_spec__0(v_ctorVal_6258_, v_sz_boxed_6267_, v_i_boxed_6268_, v_bs_6261_, v___y_6262_, v___y_6263_, v___y_6264_, v___y_6265_);
lean_dec(v___y_6265_);
lean_dec_ref(v___y_6264_);
lean_dec(v___y_6263_);
lean_dec_ref(v___y_6262_);
return v_res_6269_;
}
}
static lean_object* _init_l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjectiveTheoremValue_x3f___lam__0___closed__1(void){
_start:
{
lean_object* v___x_6271_; lean_object* v___x_6272_; 
v___x_6271_ = lean_unsigned_to_nat(0u);
v___x_6272_ = l_Lean_Level_ofNat(v___x_6271_);
return v___x_6272_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjectiveTheoremValue_x3f___lam__0(lean_object* v_ctorVal_6273_, lean_object* v_us_6274_, lean_object* v_numIndices_6275_, lean_object* v_xs_6276_, lean_object* v_type_6277_, lean_object* v___y_6278_, lean_object* v___y_6279_, lean_object* v___y_6280_, lean_object* v___y_6281_){
_start:
{
lean_object* v_toConstantVal_6283_; lean_object* v_induct_6284_; lean_object* v_numParams_6285_; lean_object* v___x_6286_; lean_object* v_noConfusionName_6287_; lean_object* v___x_6288_; lean_object* v___x_6289_; lean_object* v___x_6290_; lean_object* v_noConfusion_6291_; lean_object* v_noConfusion_6292_; lean_object* v_lower_6294_; lean_object* v_upper_6295_; lean_object* v___x_6405_; lean_object* v___x_6406_; lean_object* v___x_6407_; lean_object* v___x_6408_; lean_object* v_n_6409_; uint8_t v___x_6410_; 
v_toConstantVal_6283_ = lean_ctor_get(v_ctorVal_6273_, 0);
v_induct_6284_ = lean_ctor_get(v_ctorVal_6273_, 1);
v_numParams_6285_ = lean_ctor_get(v_ctorVal_6273_, 3);
v___x_6286_ = ((lean_object*)(l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjectiveTheoremValue_x3f___lam__0___closed__0));
lean_inc(v_induct_6284_);
v_noConfusionName_6287_ = l_Lean_Name_str___override(v_induct_6284_, v___x_6286_);
v___x_6288_ = lean_unsigned_to_nat(0u);
v___x_6289_ = lean_obj_once(&l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjectiveTheoremValue_x3f___lam__0___closed__1, &l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjectiveTheoremValue_x3f___lam__0___closed__1_once, _init_l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjectiveTheoremValue_x3f___lam__0___closed__1);
v___x_6290_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6290_, 0, v___x_6289_);
lean_ctor_set(v___x_6290_, 1, v_us_6274_);
v_noConfusion_6291_ = l_Lean_mkConst(v_noConfusionName_6287_, v___x_6290_);
v_noConfusion_6292_ = l_Lean_Expr_app___override(v_noConfusion_6291_, v_type_6277_);
v___x_6405_ = lean_array_get_size(v_xs_6276_);
v___x_6406_ = lean_nat_sub(v___x_6405_, v_numParams_6285_);
v___x_6407_ = lean_nat_sub(v___x_6406_, v_numIndices_6275_);
lean_dec(v___x_6406_);
v___x_6408_ = lean_unsigned_to_nat(1u);
v_n_6409_ = lean_nat_sub(v___x_6407_, v___x_6408_);
lean_dec(v___x_6407_);
v___x_6410_ = lean_nat_dec_le(v_n_6409_, v___x_6288_);
if (v___x_6410_ == 0)
{
v_lower_6294_ = v_n_6409_;
v_upper_6295_ = v___x_6405_;
goto v___jp_6293_;
}
else
{
lean_dec(v_n_6409_);
v_lower_6294_ = v___x_6288_;
v_upper_6295_ = v___x_6405_;
goto v___jp_6293_;
}
v___jp_6293_:
{
lean_object* v___x_6296_; lean_object* v___f_6297_; lean_object* v___f_6298_; lean_object* v___f_6299_; lean_object* v___x_6300_; lean_object* v_eqs_6301_; size_t v_sz_6302_; size_t v___x_6303_; lean_object* v___x_6304_; 
lean_inc_ref(v_xs_6276_);
v___x_6296_ = l_Array_toSubarray___redArg(v_xs_6276_, v_lower_6294_, v_upper_6295_);
v___f_6297_ = lean_ctor_get(v___x_6296_, 0);
lean_inc_ref(v___f_6297_);
v___f_6298_ = lean_ctor_get(v___x_6296_, 1);
lean_inc(v___f_6298_);
v___f_6299_ = lean_ctor_get(v___x_6296_, 2);
lean_inc(v___f_6299_);
lean_dec_ref(v___x_6296_);
v___x_6300_ = ((lean_object*)(l___private_Lean_Meta_Injective_0__Lean_Meta_mkEqs___closed__0));
v_eqs_6301_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Meta_getCtorAppIndices_x3f_spec__1___flat___redArg(v___f_6297_, v___f_6298_, v___f_6299_, v___x_6300_);
lean_dec(v___f_6299_);
lean_dec_ref(v___f_6297_);
v_sz_6302_ = lean_array_size(v_eqs_6301_);
v___x_6303_ = ((size_t)0ULL);
lean_inc_ref(v_eqs_6301_);
lean_inc_ref(v_ctorVal_6273_);
v___x_6304_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkHInjectiveTheoremValue_x3f_spec__0(v_ctorVal_6273_, v_sz_6302_, v___x_6303_, v_eqs_6301_, v___y_6278_, v___y_6279_, v___y_6280_, v___y_6281_);
if (lean_obj_tag(v___x_6304_) == 0)
{
lean_object* v_a_6305_; lean_object* v___x_6306_; lean_object* v_fst_6307_; lean_object* v_snd_6308_; lean_object* v___x_6309_; lean_object* v___x_6310_; lean_object* v___x_6311_; lean_object* v___x_6312_; 
v_a_6305_ = lean_ctor_get(v___x_6304_, 0);
lean_inc(v_a_6305_);
lean_dec_ref_known(v___x_6304_, 1);
v___x_6306_ = l_Array_unzip___redArg(v_a_6305_);
lean_dec(v_a_6305_);
v_fst_6307_ = lean_ctor_get(v___x_6306_, 0);
lean_inc(v_fst_6307_);
v_snd_6308_ = lean_ctor_get(v___x_6306_, 1);
lean_inc(v_snd_6308_);
lean_dec_ref(v___x_6306_);
v___x_6309_ = l_Lean_mkAppN(v_noConfusion_6292_, v_fst_6307_);
lean_dec(v_fst_6307_);
v___x_6310_ = l_Lean_mkAppN(v___x_6309_, v_snd_6308_);
lean_dec(v_snd_6308_);
v___x_6311_ = l_Lean_mkAppN(v___x_6310_, v_eqs_6301_);
lean_dec_ref(v_eqs_6301_);
lean_inc(v___y_6281_);
lean_inc_ref(v___y_6280_);
lean_inc(v___y_6279_);
lean_inc_ref(v___y_6278_);
lean_inc_ref(v___x_6311_);
v___x_6312_ = lean_infer_type(v___x_6311_, v___y_6278_, v___y_6279_, v___y_6280_, v___y_6281_);
if (lean_obj_tag(v___x_6312_) == 0)
{
lean_object* v_a_6313_; lean_object* v___x_6314_; 
v_a_6313_ = lean_ctor_get(v___x_6312_, 0);
lean_inc(v_a_6313_);
lean_dec_ref_known(v___x_6312_, 1);
lean_inc(v___y_6281_);
lean_inc_ref(v___y_6280_);
lean_inc(v___y_6279_);
lean_inc_ref(v___y_6278_);
v___x_6314_ = lean_whnf(v_a_6313_, v___y_6278_, v___y_6279_, v___y_6280_, v___y_6281_);
if (lean_obj_tag(v___x_6314_) == 0)
{
lean_object* v_a_6315_; 
v_a_6315_ = lean_ctor_get(v___x_6314_, 0);
lean_inc(v_a_6315_);
lean_dec_ref_known(v___x_6314_, 1);
if (lean_obj_tag(v_a_6315_) == 7)
{
lean_object* v_binderType_6316_; lean_object* v___x_6317_; lean_object* v___x_6318_; 
lean_inc_ref(v_toConstantVal_6283_);
lean_dec_ref(v_ctorVal_6273_);
v_binderType_6316_ = lean_ctor_get(v_a_6315_, 1);
lean_inc_ref(v_binderType_6316_);
lean_dec_ref_known(v_a_6315_, 3);
v___x_6317_ = lean_box(0);
v___x_6318_ = l_Lean_Meta_mkFreshExprSyntheticOpaqueMVar(v_binderType_6316_, v___x_6317_, v___y_6278_, v___y_6279_, v___y_6280_, v___y_6281_);
if (lean_obj_tag(v___x_6318_) == 0)
{
lean_object* v_a_6319_; lean_object* v___x_6320_; lean_object* v___x_6321_; lean_object* v___x_6322_; 
v_a_6319_ = lean_ctor_get(v___x_6318_, 0);
lean_inc_n(v_a_6319_, 2);
lean_dec_ref_known(v___x_6318_, 1);
v___x_6320_ = l_Lean_Expr_app___override(v___x_6311_, v_a_6319_);
v___x_6321_ = l_Lean_Expr_mvarId_x21(v_a_6319_);
lean_dec(v_a_6319_);
v___x_6322_ = l_Lean_MVarId_intros(v___x_6321_, v___y_6278_, v___y_6279_, v___y_6280_, v___y_6281_);
if (lean_obj_tag(v___x_6322_) == 0)
{
lean_object* v_a_6323_; lean_object* v_snd_6324_; lean_object* v_name_6325_; lean_object* v___x_6326_; 
v_a_6323_ = lean_ctor_get(v___x_6322_, 0);
lean_inc(v_a_6323_);
lean_dec_ref_known(v___x_6322_, 1);
v_snd_6324_ = lean_ctor_get(v_a_6323_, 1);
lean_inc(v_snd_6324_);
lean_dec(v_a_6323_);
v_name_6325_ = lean_ctor_get(v_toConstantVal_6283_, 0);
lean_inc(v_name_6325_);
lean_dec_ref(v_toConstantVal_6283_);
v___x_6326_ = l___private_Lean_Meta_Injective_0__Lean_Meta_splitAndAssumption(v_snd_6324_, v_name_6325_, v___y_6278_, v___y_6279_, v___y_6280_, v___y_6281_);
if (lean_obj_tag(v___x_6326_) == 0)
{
lean_object* v___x_6327_; lean_object* v_a_6328_; lean_object* v___x_6330_; uint8_t v_isShared_6331_; uint8_t v_isSharedCheck_6355_; 
lean_dec_ref_known(v___x_6326_, 1);
v___x_6327_ = l_Lean_instantiateMVars___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheorem_spec__0___redArg(v___x_6320_, v___y_6279_);
v_a_6328_ = lean_ctor_get(v___x_6327_, 0);
v_isSharedCheck_6355_ = !lean_is_exclusive(v___x_6327_);
if (v_isSharedCheck_6355_ == 0)
{
v___x_6330_ = v___x_6327_;
v_isShared_6331_ = v_isSharedCheck_6355_;
goto v_resetjp_6329_;
}
else
{
lean_inc(v_a_6328_);
lean_dec(v___x_6327_);
v___x_6330_ = lean_box(0);
v_isShared_6331_ = v_isSharedCheck_6355_;
goto v_resetjp_6329_;
}
v_resetjp_6329_:
{
uint8_t v___x_6332_; uint8_t v___x_6333_; uint8_t v___x_6334_; lean_object* v___x_6335_; 
v___x_6332_ = 0;
v___x_6333_ = 1;
v___x_6334_ = 1;
v___x_6335_ = l_Lean_Meta_mkLambdaFVars(v_xs_6276_, v_a_6328_, v___x_6332_, v___x_6333_, v___x_6332_, v___x_6333_, v___x_6334_, v___y_6278_, v___y_6279_, v___y_6280_, v___y_6281_);
lean_dec_ref(v_xs_6276_);
if (lean_obj_tag(v___x_6335_) == 0)
{
lean_object* v_a_6336_; lean_object* v___x_6338_; uint8_t v_isShared_6339_; uint8_t v_isSharedCheck_6346_; 
v_a_6336_ = lean_ctor_get(v___x_6335_, 0);
v_isSharedCheck_6346_ = !lean_is_exclusive(v___x_6335_);
if (v_isSharedCheck_6346_ == 0)
{
v___x_6338_ = v___x_6335_;
v_isShared_6339_ = v_isSharedCheck_6346_;
goto v_resetjp_6337_;
}
else
{
lean_inc(v_a_6336_);
lean_dec(v___x_6335_);
v___x_6338_ = lean_box(0);
v_isShared_6339_ = v_isSharedCheck_6346_;
goto v_resetjp_6337_;
}
v_resetjp_6337_:
{
lean_object* v___x_6341_; 
if (v_isShared_6331_ == 0)
{
lean_ctor_set_tag(v___x_6330_, 1);
lean_ctor_set(v___x_6330_, 0, v_a_6336_);
v___x_6341_ = v___x_6330_;
goto v_reusejp_6340_;
}
else
{
lean_object* v_reuseFailAlloc_6345_; 
v_reuseFailAlloc_6345_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6345_, 0, v_a_6336_);
v___x_6341_ = v_reuseFailAlloc_6345_;
goto v_reusejp_6340_;
}
v_reusejp_6340_:
{
lean_object* v___x_6343_; 
if (v_isShared_6339_ == 0)
{
lean_ctor_set(v___x_6338_, 0, v___x_6341_);
v___x_6343_ = v___x_6338_;
goto v_reusejp_6342_;
}
else
{
lean_object* v_reuseFailAlloc_6344_; 
v_reuseFailAlloc_6344_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6344_, 0, v___x_6341_);
v___x_6343_ = v_reuseFailAlloc_6344_;
goto v_reusejp_6342_;
}
v_reusejp_6342_:
{
return v___x_6343_;
}
}
}
}
else
{
lean_object* v_a_6347_; lean_object* v___x_6349_; uint8_t v_isShared_6350_; uint8_t v_isSharedCheck_6354_; 
lean_del_object(v___x_6330_);
v_a_6347_ = lean_ctor_get(v___x_6335_, 0);
v_isSharedCheck_6354_ = !lean_is_exclusive(v___x_6335_);
if (v_isSharedCheck_6354_ == 0)
{
v___x_6349_ = v___x_6335_;
v_isShared_6350_ = v_isSharedCheck_6354_;
goto v_resetjp_6348_;
}
else
{
lean_inc(v_a_6347_);
lean_dec(v___x_6335_);
v___x_6349_ = lean_box(0);
v_isShared_6350_ = v_isSharedCheck_6354_;
goto v_resetjp_6348_;
}
v_resetjp_6348_:
{
lean_object* v___x_6352_; 
if (v_isShared_6350_ == 0)
{
v___x_6352_ = v___x_6349_;
goto v_reusejp_6351_;
}
else
{
lean_object* v_reuseFailAlloc_6353_; 
v_reuseFailAlloc_6353_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6353_, 0, v_a_6347_);
v___x_6352_ = v_reuseFailAlloc_6353_;
goto v_reusejp_6351_;
}
v_reusejp_6351_:
{
return v___x_6352_;
}
}
}
}
}
else
{
lean_object* v_a_6356_; lean_object* v___x_6358_; uint8_t v_isShared_6359_; uint8_t v_isSharedCheck_6363_; 
lean_dec_ref(v___x_6320_);
lean_dec_ref(v_xs_6276_);
v_a_6356_ = lean_ctor_get(v___x_6326_, 0);
v_isSharedCheck_6363_ = !lean_is_exclusive(v___x_6326_);
if (v_isSharedCheck_6363_ == 0)
{
v___x_6358_ = v___x_6326_;
v_isShared_6359_ = v_isSharedCheck_6363_;
goto v_resetjp_6357_;
}
else
{
lean_inc(v_a_6356_);
lean_dec(v___x_6326_);
v___x_6358_ = lean_box(0);
v_isShared_6359_ = v_isSharedCheck_6363_;
goto v_resetjp_6357_;
}
v_resetjp_6357_:
{
lean_object* v___x_6361_; 
if (v_isShared_6359_ == 0)
{
v___x_6361_ = v___x_6358_;
goto v_reusejp_6360_;
}
else
{
lean_object* v_reuseFailAlloc_6362_; 
v_reuseFailAlloc_6362_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6362_, 0, v_a_6356_);
v___x_6361_ = v_reuseFailAlloc_6362_;
goto v_reusejp_6360_;
}
v_reusejp_6360_:
{
return v___x_6361_;
}
}
}
}
else
{
lean_object* v_a_6364_; lean_object* v___x_6366_; uint8_t v_isShared_6367_; uint8_t v_isSharedCheck_6371_; 
lean_dec_ref(v___x_6320_);
lean_dec_ref(v_toConstantVal_6283_);
lean_dec_ref(v_xs_6276_);
v_a_6364_ = lean_ctor_get(v___x_6322_, 0);
v_isSharedCheck_6371_ = !lean_is_exclusive(v___x_6322_);
if (v_isSharedCheck_6371_ == 0)
{
v___x_6366_ = v___x_6322_;
v_isShared_6367_ = v_isSharedCheck_6371_;
goto v_resetjp_6365_;
}
else
{
lean_inc(v_a_6364_);
lean_dec(v___x_6322_);
v___x_6366_ = lean_box(0);
v_isShared_6367_ = v_isSharedCheck_6371_;
goto v_resetjp_6365_;
}
v_resetjp_6365_:
{
lean_object* v___x_6369_; 
if (v_isShared_6367_ == 0)
{
v___x_6369_ = v___x_6366_;
goto v_reusejp_6368_;
}
else
{
lean_object* v_reuseFailAlloc_6370_; 
v_reuseFailAlloc_6370_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6370_, 0, v_a_6364_);
v___x_6369_ = v_reuseFailAlloc_6370_;
goto v_reusejp_6368_;
}
v_reusejp_6368_:
{
return v___x_6369_;
}
}
}
}
else
{
lean_object* v_a_6372_; lean_object* v___x_6374_; uint8_t v_isShared_6375_; uint8_t v_isSharedCheck_6379_; 
lean_dec_ref(v___x_6311_);
lean_dec_ref(v_toConstantVal_6283_);
lean_dec_ref(v_xs_6276_);
v_a_6372_ = lean_ctor_get(v___x_6318_, 0);
v_isSharedCheck_6379_ = !lean_is_exclusive(v___x_6318_);
if (v_isSharedCheck_6379_ == 0)
{
v___x_6374_ = v___x_6318_;
v_isShared_6375_ = v_isSharedCheck_6379_;
goto v_resetjp_6373_;
}
else
{
lean_inc(v_a_6372_);
lean_dec(v___x_6318_);
v___x_6374_ = lean_box(0);
v_isShared_6375_ = v_isSharedCheck_6379_;
goto v_resetjp_6373_;
}
v_resetjp_6373_:
{
lean_object* v___x_6377_; 
if (v_isShared_6375_ == 0)
{
v___x_6377_ = v___x_6374_;
goto v_reusejp_6376_;
}
else
{
lean_object* v_reuseFailAlloc_6378_; 
v_reuseFailAlloc_6378_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6378_, 0, v_a_6372_);
v___x_6377_ = v_reuseFailAlloc_6378_;
goto v_reusejp_6376_;
}
v_reusejp_6376_:
{
return v___x_6377_;
}
}
}
}
else
{
lean_object* v___x_6380_; 
lean_dec(v_a_6315_);
lean_dec_ref(v___x_6311_);
lean_dec_ref(v_xs_6276_);
v___x_6380_ = l___private_Lean_Meta_Injective_0__Lean_Meta_failedToGenHInj___redArg(v_ctorVal_6273_, v___y_6278_, v___y_6279_, v___y_6280_, v___y_6281_);
return v___x_6380_;
}
}
else
{
lean_object* v_a_6381_; lean_object* v___x_6383_; uint8_t v_isShared_6384_; uint8_t v_isSharedCheck_6388_; 
lean_dec_ref(v___x_6311_);
lean_dec_ref(v_xs_6276_);
lean_dec_ref(v_ctorVal_6273_);
v_a_6381_ = lean_ctor_get(v___x_6314_, 0);
v_isSharedCheck_6388_ = !lean_is_exclusive(v___x_6314_);
if (v_isSharedCheck_6388_ == 0)
{
v___x_6383_ = v___x_6314_;
v_isShared_6384_ = v_isSharedCheck_6388_;
goto v_resetjp_6382_;
}
else
{
lean_inc(v_a_6381_);
lean_dec(v___x_6314_);
v___x_6383_ = lean_box(0);
v_isShared_6384_ = v_isSharedCheck_6388_;
goto v_resetjp_6382_;
}
v_resetjp_6382_:
{
lean_object* v___x_6386_; 
if (v_isShared_6384_ == 0)
{
v___x_6386_ = v___x_6383_;
goto v_reusejp_6385_;
}
else
{
lean_object* v_reuseFailAlloc_6387_; 
v_reuseFailAlloc_6387_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6387_, 0, v_a_6381_);
v___x_6386_ = v_reuseFailAlloc_6387_;
goto v_reusejp_6385_;
}
v_reusejp_6385_:
{
return v___x_6386_;
}
}
}
}
else
{
lean_object* v_a_6389_; lean_object* v___x_6391_; uint8_t v_isShared_6392_; uint8_t v_isSharedCheck_6396_; 
lean_dec_ref(v___x_6311_);
lean_dec_ref(v_xs_6276_);
lean_dec_ref(v_ctorVal_6273_);
v_a_6389_ = lean_ctor_get(v___x_6312_, 0);
v_isSharedCheck_6396_ = !lean_is_exclusive(v___x_6312_);
if (v_isSharedCheck_6396_ == 0)
{
v___x_6391_ = v___x_6312_;
v_isShared_6392_ = v_isSharedCheck_6396_;
goto v_resetjp_6390_;
}
else
{
lean_inc(v_a_6389_);
lean_dec(v___x_6312_);
v___x_6391_ = lean_box(0);
v_isShared_6392_ = v_isSharedCheck_6396_;
goto v_resetjp_6390_;
}
v_resetjp_6390_:
{
lean_object* v___x_6394_; 
if (v_isShared_6392_ == 0)
{
v___x_6394_ = v___x_6391_;
goto v_reusejp_6393_;
}
else
{
lean_object* v_reuseFailAlloc_6395_; 
v_reuseFailAlloc_6395_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6395_, 0, v_a_6389_);
v___x_6394_ = v_reuseFailAlloc_6395_;
goto v_reusejp_6393_;
}
v_reusejp_6393_:
{
return v___x_6394_;
}
}
}
}
else
{
lean_object* v_a_6397_; lean_object* v___x_6399_; uint8_t v_isShared_6400_; uint8_t v_isSharedCheck_6404_; 
lean_dec_ref(v_eqs_6301_);
lean_dec_ref(v_noConfusion_6292_);
lean_dec_ref(v_xs_6276_);
lean_dec_ref(v_ctorVal_6273_);
v_a_6397_ = lean_ctor_get(v___x_6304_, 0);
v_isSharedCheck_6404_ = !lean_is_exclusive(v___x_6304_);
if (v_isSharedCheck_6404_ == 0)
{
v___x_6399_ = v___x_6304_;
v_isShared_6400_ = v_isSharedCheck_6404_;
goto v_resetjp_6398_;
}
else
{
lean_inc(v_a_6397_);
lean_dec(v___x_6304_);
v___x_6399_ = lean_box(0);
v_isShared_6400_ = v_isSharedCheck_6404_;
goto v_resetjp_6398_;
}
v_resetjp_6398_:
{
lean_object* v___x_6402_; 
if (v_isShared_6400_ == 0)
{
v___x_6402_ = v___x_6399_;
goto v_reusejp_6401_;
}
else
{
lean_object* v_reuseFailAlloc_6403_; 
v_reuseFailAlloc_6403_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6403_, 0, v_a_6397_);
v___x_6402_ = v_reuseFailAlloc_6403_;
goto v_reusejp_6401_;
}
v_reusejp_6401_:
{
return v___x_6402_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjectiveTheoremValue_x3f___lam__0___boxed(lean_object* v_ctorVal_6411_, lean_object* v_us_6412_, lean_object* v_numIndices_6413_, lean_object* v_xs_6414_, lean_object* v_type_6415_, lean_object* v___y_6416_, lean_object* v___y_6417_, lean_object* v___y_6418_, lean_object* v___y_6419_, lean_object* v___y_6420_){
_start:
{
lean_object* v_res_6421_; 
v_res_6421_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjectiveTheoremValue_x3f___lam__0(v_ctorVal_6411_, v_us_6412_, v_numIndices_6413_, v_xs_6414_, v_type_6415_, v___y_6416_, v___y_6417_, v___y_6418_, v___y_6419_);
lean_dec(v___y_6419_);
lean_dec_ref(v___y_6418_);
lean_dec(v___y_6417_);
lean_dec_ref(v___y_6416_);
lean_dec(v_numIndices_6413_);
return v_res_6421_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjectiveTheoremValue_x3f(lean_object* v_ctorVal_6422_, lean_object* v_typeInfo_6423_, lean_object* v_a_6424_, lean_object* v_a_6425_, lean_object* v_a_6426_, lean_object* v_a_6427_){
_start:
{
lean_object* v_thmType_6429_; lean_object* v_us_6430_; lean_object* v_numIndices_6431_; lean_object* v___f_6432_; uint8_t v___x_6433_; lean_object* v___x_6434_; 
v_thmType_6429_ = lean_ctor_get(v_typeInfo_6423_, 0);
lean_inc_ref(v_thmType_6429_);
v_us_6430_ = lean_ctor_get(v_typeInfo_6423_, 1);
lean_inc(v_us_6430_);
v_numIndices_6431_ = lean_ctor_get(v_typeInfo_6423_, 2);
lean_inc(v_numIndices_6431_);
lean_dec_ref(v_typeInfo_6423_);
v___f_6432_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjectiveTheoremValue_x3f___lam__0___boxed), 10, 3);
lean_closure_set(v___f_6432_, 0, v_ctorVal_6422_);
lean_closure_set(v___f_6432_, 1, v_us_6430_);
lean_closure_set(v___f_6432_, 2, v_numIndices_6431_);
v___x_6433_ = 0;
v___x_6434_ = l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Meta_Injective_0__Lean_Meta_mkInjectiveTheoremValue_spec__0___redArg(v_thmType_6429_, v___f_6432_, v___x_6433_, v___x_6433_, v_a_6424_, v_a_6425_, v_a_6426_, v_a_6427_);
return v___x_6434_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjectiveTheoremValue_x3f___boxed(lean_object* v_ctorVal_6435_, lean_object* v_typeInfo_6436_, lean_object* v_a_6437_, lean_object* v_a_6438_, lean_object* v_a_6439_, lean_object* v_a_6440_, lean_object* v_a_6441_){
_start:
{
lean_object* v_res_6442_; 
v_res_6442_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjectiveTheoremValue_x3f(v_ctorVal_6435_, v_typeInfo_6436_, v_a_6437_, v_a_6438_, v_a_6439_, v_a_6440_);
lean_dec(v_a_6440_);
lean_dec_ref(v_a_6439_);
lean_dec(v_a_6438_);
lean_dec_ref(v_a_6437_);
return v_res_6442_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_mkHInjectiveTheoremNameFor(lean_object* v_ctorName_6445_){
_start:
{
lean_object* v___x_6446_; lean_object* v___x_6447_; 
v___x_6446_ = ((lean_object*)(l___private_Lean_Meta_Injective_0__Lean_Meta_hinjSuffix___closed__0));
v___x_6447_ = l_Lean_Name_str___override(v_ctorName_6445_, v___x_6446_);
return v___x_6447_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjectiveTheorem_x3f(lean_object* v_thmName_6448_, lean_object* v_ctorVal_6449_, lean_object* v_a_6450_, lean_object* v_a_6451_, lean_object* v_a_6452_, lean_object* v_a_6453_){
_start:
{
lean_object* v___x_6455_; 
lean_inc_ref(v_ctorVal_6449_);
v___x_6455_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjType_x3f(v_ctorVal_6449_, v_a_6450_, v_a_6451_, v_a_6452_, v_a_6453_);
if (lean_obj_tag(v___x_6455_) == 0)
{
lean_object* v_a_6456_; lean_object* v___x_6458_; uint8_t v_isShared_6459_; uint8_t v_isSharedCheck_6517_; 
v_a_6456_ = lean_ctor_get(v___x_6455_, 0);
v_isSharedCheck_6517_ = !lean_is_exclusive(v___x_6455_);
if (v_isSharedCheck_6517_ == 0)
{
v___x_6458_ = v___x_6455_;
v_isShared_6459_ = v_isSharedCheck_6517_;
goto v_resetjp_6457_;
}
else
{
lean_inc(v_a_6456_);
lean_dec(v___x_6455_);
v___x_6458_ = lean_box(0);
v_isShared_6459_ = v_isSharedCheck_6517_;
goto v_resetjp_6457_;
}
v_resetjp_6457_:
{
if (lean_obj_tag(v_a_6456_) == 1)
{
lean_object* v_val_6460_; lean_object* v___x_6461_; 
lean_del_object(v___x_6458_);
v_val_6460_ = lean_ctor_get(v_a_6456_, 0);
lean_inc_n(v_val_6460_, 2);
lean_dec_ref_known(v_a_6456_, 1);
lean_inc_ref(v_ctorVal_6449_);
v___x_6461_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjectiveTheoremValue_x3f(v_ctorVal_6449_, v_val_6460_, v_a_6450_, v_a_6451_, v_a_6452_, v_a_6453_);
if (lean_obj_tag(v___x_6461_) == 0)
{
lean_object* v_a_6462_; lean_object* v___x_6464_; uint8_t v_isShared_6465_; uint8_t v_isSharedCheck_6504_; 
v_a_6462_ = lean_ctor_get(v___x_6461_, 0);
v_isSharedCheck_6504_ = !lean_is_exclusive(v___x_6461_);
if (v_isSharedCheck_6504_ == 0)
{
v___x_6464_ = v___x_6461_;
v_isShared_6465_ = v_isSharedCheck_6504_;
goto v_resetjp_6463_;
}
else
{
lean_inc(v_a_6462_);
lean_dec(v___x_6461_);
v___x_6464_ = lean_box(0);
v_isShared_6465_ = v_isSharedCheck_6504_;
goto v_resetjp_6463_;
}
v_resetjp_6463_:
{
if (lean_obj_tag(v_a_6462_) == 1)
{
lean_object* v_toConstantVal_6466_; lean_object* v_val_6467_; lean_object* v___x_6469_; uint8_t v_isShared_6470_; uint8_t v_isSharedCheck_6499_; 
v_toConstantVal_6466_ = lean_ctor_get(v_ctorVal_6449_, 0);
lean_inc_ref(v_toConstantVal_6466_);
lean_dec_ref(v_ctorVal_6449_);
v_val_6467_ = lean_ctor_get(v_a_6462_, 0);
v_isSharedCheck_6499_ = !lean_is_exclusive(v_a_6462_);
if (v_isSharedCheck_6499_ == 0)
{
v___x_6469_ = v_a_6462_;
v_isShared_6470_ = v_isSharedCheck_6499_;
goto v_resetjp_6468_;
}
else
{
lean_inc(v_val_6467_);
lean_dec(v_a_6462_);
v___x_6469_ = lean_box(0);
v_isShared_6470_ = v_isSharedCheck_6499_;
goto v_resetjp_6468_;
}
v_resetjp_6468_:
{
lean_object* v_levelParams_6471_; lean_object* v___x_6473_; uint8_t v_isShared_6474_; uint8_t v_isSharedCheck_6496_; 
v_levelParams_6471_ = lean_ctor_get(v_toConstantVal_6466_, 1);
v_isSharedCheck_6496_ = !lean_is_exclusive(v_toConstantVal_6466_);
if (v_isSharedCheck_6496_ == 0)
{
lean_object* v_unused_6497_; lean_object* v_unused_6498_; 
v_unused_6497_ = lean_ctor_get(v_toConstantVal_6466_, 2);
lean_dec(v_unused_6497_);
v_unused_6498_ = lean_ctor_get(v_toConstantVal_6466_, 0);
lean_dec(v_unused_6498_);
v___x_6473_ = v_toConstantVal_6466_;
v_isShared_6474_ = v_isSharedCheck_6496_;
goto v_resetjp_6472_;
}
else
{
lean_inc(v_levelParams_6471_);
lean_dec(v_toConstantVal_6466_);
v___x_6473_ = lean_box(0);
v_isShared_6474_ = v_isSharedCheck_6496_;
goto v_resetjp_6472_;
}
v_resetjp_6472_:
{
lean_object* v_thmType_6475_; lean_object* v___x_6477_; uint8_t v_isShared_6478_; uint8_t v_isSharedCheck_6493_; 
v_thmType_6475_ = lean_ctor_get(v_val_6460_, 0);
v_isSharedCheck_6493_ = !lean_is_exclusive(v_val_6460_);
if (v_isSharedCheck_6493_ == 0)
{
lean_object* v_unused_6494_; lean_object* v_unused_6495_; 
v_unused_6494_ = lean_ctor_get(v_val_6460_, 2);
lean_dec(v_unused_6494_);
v_unused_6495_ = lean_ctor_get(v_val_6460_, 1);
lean_dec(v_unused_6495_);
v___x_6477_ = v_val_6460_;
v_isShared_6478_ = v_isSharedCheck_6493_;
goto v_resetjp_6476_;
}
else
{
lean_inc(v_thmType_6475_);
lean_dec(v_val_6460_);
v___x_6477_ = lean_box(0);
v_isShared_6478_ = v_isSharedCheck_6493_;
goto v_resetjp_6476_;
}
v_resetjp_6476_:
{
lean_object* v___x_6480_; 
lean_inc(v_thmName_6448_);
if (v_isShared_6474_ == 0)
{
lean_ctor_set(v___x_6473_, 2, v_thmType_6475_);
lean_ctor_set(v___x_6473_, 0, v_thmName_6448_);
v___x_6480_ = v___x_6473_;
goto v_reusejp_6479_;
}
else
{
lean_object* v_reuseFailAlloc_6492_; 
v_reuseFailAlloc_6492_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_6492_, 0, v_thmName_6448_);
lean_ctor_set(v_reuseFailAlloc_6492_, 1, v_levelParams_6471_);
lean_ctor_set(v_reuseFailAlloc_6492_, 2, v_thmType_6475_);
v___x_6480_ = v_reuseFailAlloc_6492_;
goto v_reusejp_6479_;
}
v_reusejp_6479_:
{
lean_object* v___x_6481_; lean_object* v___x_6482_; lean_object* v___x_6484_; 
v___x_6481_ = lean_box(0);
v___x_6482_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6482_, 0, v_thmName_6448_);
lean_ctor_set(v___x_6482_, 1, v___x_6481_);
if (v_isShared_6478_ == 0)
{
lean_ctor_set(v___x_6477_, 2, v___x_6482_);
lean_ctor_set(v___x_6477_, 1, v_val_6467_);
lean_ctor_set(v___x_6477_, 0, v___x_6480_);
v___x_6484_ = v___x_6477_;
goto v_reusejp_6483_;
}
else
{
lean_object* v_reuseFailAlloc_6491_; 
v_reuseFailAlloc_6491_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_6491_, 0, v___x_6480_);
lean_ctor_set(v_reuseFailAlloc_6491_, 1, v_val_6467_);
lean_ctor_set(v_reuseFailAlloc_6491_, 2, v___x_6482_);
v___x_6484_ = v_reuseFailAlloc_6491_;
goto v_reusejp_6483_;
}
v_reusejp_6483_:
{
lean_object* v___x_6486_; 
if (v_isShared_6470_ == 0)
{
lean_ctor_set(v___x_6469_, 0, v___x_6484_);
v___x_6486_ = v___x_6469_;
goto v_reusejp_6485_;
}
else
{
lean_object* v_reuseFailAlloc_6490_; 
v_reuseFailAlloc_6490_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6490_, 0, v___x_6484_);
v___x_6486_ = v_reuseFailAlloc_6490_;
goto v_reusejp_6485_;
}
v_reusejp_6485_:
{
lean_object* v___x_6488_; 
if (v_isShared_6465_ == 0)
{
lean_ctor_set(v___x_6464_, 0, v___x_6486_);
v___x_6488_ = v___x_6464_;
goto v_reusejp_6487_;
}
else
{
lean_object* v_reuseFailAlloc_6489_; 
v_reuseFailAlloc_6489_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6489_, 0, v___x_6486_);
v___x_6488_ = v_reuseFailAlloc_6489_;
goto v_reusejp_6487_;
}
v_reusejp_6487_:
{
return v___x_6488_;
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
lean_object* v___x_6500_; lean_object* v___x_6502_; 
lean_dec(v_a_6462_);
lean_dec(v_val_6460_);
lean_dec_ref(v_ctorVal_6449_);
lean_dec(v_thmName_6448_);
v___x_6500_ = lean_box(0);
if (v_isShared_6465_ == 0)
{
lean_ctor_set(v___x_6464_, 0, v___x_6500_);
v___x_6502_ = v___x_6464_;
goto v_reusejp_6501_;
}
else
{
lean_object* v_reuseFailAlloc_6503_; 
v_reuseFailAlloc_6503_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6503_, 0, v___x_6500_);
v___x_6502_ = v_reuseFailAlloc_6503_;
goto v_reusejp_6501_;
}
v_reusejp_6501_:
{
return v___x_6502_;
}
}
}
}
else
{
lean_object* v_a_6505_; lean_object* v___x_6507_; uint8_t v_isShared_6508_; uint8_t v_isSharedCheck_6512_; 
lean_dec(v_val_6460_);
lean_dec_ref(v_ctorVal_6449_);
lean_dec(v_thmName_6448_);
v_a_6505_ = lean_ctor_get(v___x_6461_, 0);
v_isSharedCheck_6512_ = !lean_is_exclusive(v___x_6461_);
if (v_isSharedCheck_6512_ == 0)
{
v___x_6507_ = v___x_6461_;
v_isShared_6508_ = v_isSharedCheck_6512_;
goto v_resetjp_6506_;
}
else
{
lean_inc(v_a_6505_);
lean_dec(v___x_6461_);
v___x_6507_ = lean_box(0);
v_isShared_6508_ = v_isSharedCheck_6512_;
goto v_resetjp_6506_;
}
v_resetjp_6506_:
{
lean_object* v___x_6510_; 
if (v_isShared_6508_ == 0)
{
v___x_6510_ = v___x_6507_;
goto v_reusejp_6509_;
}
else
{
lean_object* v_reuseFailAlloc_6511_; 
v_reuseFailAlloc_6511_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6511_, 0, v_a_6505_);
v___x_6510_ = v_reuseFailAlloc_6511_;
goto v_reusejp_6509_;
}
v_reusejp_6509_:
{
return v___x_6510_;
}
}
}
}
else
{
lean_object* v___x_6513_; lean_object* v___x_6515_; 
lean_dec(v_a_6456_);
lean_dec_ref(v_ctorVal_6449_);
lean_dec(v_thmName_6448_);
v___x_6513_ = lean_box(0);
if (v_isShared_6459_ == 0)
{
lean_ctor_set(v___x_6458_, 0, v___x_6513_);
v___x_6515_ = v___x_6458_;
goto v_reusejp_6514_;
}
else
{
lean_object* v_reuseFailAlloc_6516_; 
v_reuseFailAlloc_6516_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6516_, 0, v___x_6513_);
v___x_6515_ = v_reuseFailAlloc_6516_;
goto v_reusejp_6514_;
}
v_reusejp_6514_:
{
return v___x_6515_;
}
}
}
}
else
{
lean_object* v_a_6518_; lean_object* v___x_6520_; uint8_t v_isShared_6521_; uint8_t v_isSharedCheck_6525_; 
lean_dec_ref(v_ctorVal_6449_);
lean_dec(v_thmName_6448_);
v_a_6518_ = lean_ctor_get(v___x_6455_, 0);
v_isSharedCheck_6525_ = !lean_is_exclusive(v___x_6455_);
if (v_isSharedCheck_6525_ == 0)
{
v___x_6520_ = v___x_6455_;
v_isShared_6521_ = v_isSharedCheck_6525_;
goto v_resetjp_6519_;
}
else
{
lean_inc(v_a_6518_);
lean_dec(v___x_6455_);
v___x_6520_ = lean_box(0);
v_isShared_6521_ = v_isSharedCheck_6525_;
goto v_resetjp_6519_;
}
v_resetjp_6519_:
{
lean_object* v___x_6523_; 
if (v_isShared_6521_ == 0)
{
v___x_6523_ = v___x_6520_;
goto v_reusejp_6522_;
}
else
{
lean_object* v_reuseFailAlloc_6524_; 
v_reuseFailAlloc_6524_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6524_, 0, v_a_6518_);
v___x_6523_ = v_reuseFailAlloc_6524_;
goto v_reusejp_6522_;
}
v_reusejp_6522_:
{
return v___x_6523_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjectiveTheorem_x3f___boxed(lean_object* v_thmName_6526_, lean_object* v_ctorVal_6527_, lean_object* v_a_6528_, lean_object* v_a_6529_, lean_object* v_a_6530_, lean_object* v_a_6531_, lean_object* v_a_6532_){
_start:
{
lean_object* v_res_6533_; 
v_res_6533_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjectiveTheorem_x3f(v_thmName_6526_, v_ctorVal_6527_, v_a_6528_, v_a_6529_, v_a_6530_, v_a_6531_);
lean_dec(v_a_6531_);
lean_dec_ref(v_a_6530_);
lean_dec(v_a_6529_);
lean_dec_ref(v_a_6528_);
return v_res_6533_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__0_00___x40_Lean_Meta_Injective_2160816523____hygCtx___hyg_2_(lean_object* v_x_6534_){
_start:
{
lean_object* v___x_6535_; uint8_t v___x_6536_; 
v___x_6535_ = ((lean_object*)(l___private_Lean_Meta_Injective_0__Lean_Meta_hinjSuffix___closed__0));
v___x_6536_ = lean_string_dec_eq(v_x_6534_, v___x_6535_);
return v___x_6536_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__0_00___x40_Lean_Meta_Injective_2160816523____hygCtx___hyg_2____boxed(lean_object* v_x_6537_){
_start:
{
uint8_t v_res_6538_; lean_object* v_r_6539_; 
v_res_6538_ = l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__0_00___x40_Lean_Meta_Injective_2160816523____hygCtx___hyg_2_(v_x_6537_);
lean_dec_ref(v_x_6537_);
v_r_6539_ = lean_box(v_res_6538_);
return v_r_6539_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__1_00___x40_Lean_Meta_Injective_2160816523____hygCtx___hyg_2_(lean_object* v_env_6540_, lean_object* v_n_6541_){
_start:
{
if (lean_obj_tag(v_n_6541_) == 1)
{
lean_object* v_pre_6542_; lean_object* v_str_6543_; lean_object* v___x_6544_; uint8_t v___x_6545_; 
v_pre_6542_ = lean_ctor_get(v_n_6541_, 0);
lean_inc(v_pre_6542_);
v_str_6543_ = lean_ctor_get(v_n_6541_, 1);
lean_inc_ref(v_str_6543_);
lean_dec_ref_known(v_n_6541_, 2);
v___x_6544_ = ((lean_object*)(l___private_Lean_Meta_Injective_0__Lean_Meta_hinjSuffix___closed__0));
v___x_6545_ = lean_string_dec_eq(v_str_6543_, v___x_6544_);
lean_dec_ref(v_str_6543_);
if (v___x_6545_ == 0)
{
lean_dec(v_pre_6542_);
lean_dec_ref(v_env_6540_);
return v___x_6545_;
}
else
{
uint8_t v___x_6546_; lean_object* v___x_6547_; 
v___x_6546_ = 0;
v___x_6547_ = l_Lean_Environment_find_x3f(v_env_6540_, v_pre_6542_, v___x_6546_);
if (lean_obj_tag(v___x_6547_) == 1)
{
lean_object* v_val_6548_; 
v_val_6548_ = lean_ctor_get(v___x_6547_, 0);
lean_inc(v_val_6548_);
lean_dec_ref_known(v___x_6547_, 1);
if (lean_obj_tag(v_val_6548_) == 6)
{
lean_dec_ref_known(v_val_6548_, 1);
return v___x_6545_;
}
else
{
lean_dec(v_val_6548_);
return v___x_6546_;
}
}
else
{
lean_dec(v___x_6547_);
return v___x_6546_;
}
}
}
else
{
uint8_t v___x_6549_; 
lean_dec(v_n_6541_);
lean_dec_ref(v_env_6540_);
v___x_6549_ = 0;
return v___x_6549_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__1_00___x40_Lean_Meta_Injective_2160816523____hygCtx___hyg_2____boxed(lean_object* v_env_6550_, lean_object* v_n_6551_){
_start:
{
uint8_t v_res_6552_; lean_object* v_r_6553_; 
v_res_6552_ = l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__1_00___x40_Lean_Meta_Injective_2160816523____hygCtx___hyg_2_(v_env_6550_, v_n_6551_);
v_r_6553_ = lean_box(v_res_6552_);
return v_r_6553_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn_00___x40_Lean_Meta_Injective_2160816523____hygCtx___hyg_2_(){
_start:
{
lean_object* v___f_6557_; lean_object* v___f_6558_; lean_object* v___x_6559_; 
v___f_6557_ = ((lean_object*)(l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__0_00___x40_Lean_Meta_Injective_2160816523____hygCtx___hyg_2_));
v___f_6558_ = ((lean_object*)(l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__1_00___x40_Lean_Meta_Injective_2160816523____hygCtx___hyg_2_));
v___x_6559_ = l_Lean_registerReservedNamePredicate(v___f_6557_, v___f_6558_);
return v___x_6559_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn_00___x40_Lean_Meta_Injective_2160816523____hygCtx___hyg_2____boxed(lean_object* v_a_6560_){
_start:
{
lean_object* v_res_6561_; 
v_res_6561_ = l___private_Lean_Meta_Injective_0__Lean_Meta_initFn_00___x40_Lean_Meta_Injective_2160816523____hygCtx___hyg_2_();
return v_res_6561_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkThmOrUnsafeDef___at___00__private_Lean_Meta_Injective_0__Lean_Meta_initFn_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2__spec__0___redArg(lean_object* v_thm_6562_, lean_object* v___y_6563_){
_start:
{
lean_object* v___x_6565_; lean_object* v_toConstantVal_6566_; lean_object* v_env_6567_; lean_object* v_value_6568_; lean_object* v_all_6569_; lean_object* v_type_6570_; uint8_t v___x_6577_; 
v___x_6565_ = lean_st_ref_get(v___y_6563_);
v_toConstantVal_6566_ = lean_ctor_get(v_thm_6562_, 0);
v_env_6567_ = lean_ctor_get(v___x_6565_, 0);
lean_inc_ref_n(v_env_6567_, 2);
lean_dec(v___x_6565_);
v_value_6568_ = lean_ctor_get(v_thm_6562_, 1);
v_all_6569_ = lean_ctor_get(v_thm_6562_, 2);
v_type_6570_ = lean_ctor_get(v_toConstantVal_6566_, 2);
v___x_6577_ = l_Lean_Environment_hasUnsafe(v_env_6567_, v_type_6570_);
if (v___x_6577_ == 0)
{
uint8_t v___x_6578_; 
v___x_6578_ = l_Lean_Environment_hasUnsafe(v_env_6567_, v_value_6568_);
if (v___x_6578_ == 0)
{
lean_object* v___x_6579_; lean_object* v___x_6580_; 
v___x_6579_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_6579_, 0, v_thm_6562_);
v___x_6580_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6580_, 0, v___x_6579_);
return v___x_6580_;
}
else
{
lean_inc(v_all_6569_);
lean_inc_ref(v_value_6568_);
lean_inc_ref(v_toConstantVal_6566_);
lean_dec_ref(v_thm_6562_);
goto v___jp_6571_;
}
}
else
{
lean_inc(v_all_6569_);
lean_inc_ref(v_value_6568_);
lean_inc_ref(v_toConstantVal_6566_);
lean_dec_ref(v_env_6567_);
lean_dec_ref(v_thm_6562_);
goto v___jp_6571_;
}
v___jp_6571_:
{
lean_object* v___x_6572_; uint8_t v___x_6573_; lean_object* v___x_6574_; lean_object* v___x_6575_; lean_object* v___x_6576_; 
v___x_6572_ = lean_box(0);
v___x_6573_ = 0;
v___x_6574_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_6574_, 0, v_toConstantVal_6566_);
lean_ctor_set(v___x_6574_, 1, v_value_6568_);
lean_ctor_set(v___x_6574_, 2, v___x_6572_);
lean_ctor_set(v___x_6574_, 3, v_all_6569_);
lean_ctor_set_uint8(v___x_6574_, sizeof(void*)*4, v___x_6573_);
v___x_6575_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6575_, 0, v___x_6574_);
v___x_6576_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6576_, 0, v___x_6575_);
return v___x_6576_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkThmOrUnsafeDef___at___00__private_Lean_Meta_Injective_0__Lean_Meta_initFn_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2__spec__0___redArg___boxed(lean_object* v_thm_6581_, lean_object* v___y_6582_, lean_object* v___y_6583_){
_start:
{
lean_object* v_res_6584_; 
v_res_6584_ = l_Lean_mkThmOrUnsafeDef___at___00__private_Lean_Meta_Injective_0__Lean_Meta_initFn_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2__spec__0___redArg(v_thm_6581_, v___y_6582_);
lean_dec(v___y_6582_);
return v_res_6584_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkThmOrUnsafeDef___at___00__private_Lean_Meta_Injective_0__Lean_Meta_initFn_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2__spec__0(lean_object* v_thm_6585_, lean_object* v___y_6586_, lean_object* v___y_6587_, lean_object* v___y_6588_, lean_object* v___y_6589_){
_start:
{
lean_object* v___x_6591_; 
v___x_6591_ = l_Lean_mkThmOrUnsafeDef___at___00__private_Lean_Meta_Injective_0__Lean_Meta_initFn_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2__spec__0___redArg(v_thm_6585_, v___y_6589_);
return v___x_6591_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkThmOrUnsafeDef___at___00__private_Lean_Meta_Injective_0__Lean_Meta_initFn_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2__spec__0___boxed(lean_object* v_thm_6592_, lean_object* v___y_6593_, lean_object* v___y_6594_, lean_object* v___y_6595_, lean_object* v___y_6596_, lean_object* v___y_6597_){
_start:
{
lean_object* v_res_6598_; 
v_res_6598_ = l_Lean_mkThmOrUnsafeDef___at___00__private_Lean_Meta_Injective_0__Lean_Meta_initFn_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2__spec__0(v_thm_6592_, v___y_6593_, v___y_6594_, v___y_6595_, v___y_6596_);
lean_dec(v___y_6596_);
lean_dec_ref(v___y_6595_);
lean_dec(v___y_6594_);
lean_dec_ref(v___y_6593_);
return v_res_6598_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__0_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2_(lean_object* v_val_6599_, uint8_t v___x_6600_, lean_object* v___y_6601_, lean_object* v___y_6602_, lean_object* v___y_6603_, lean_object* v___y_6604_){
_start:
{
lean_object* v___x_6606_; lean_object* v_a_6607_; lean_object* v___x_6608_; 
v___x_6606_ = l_Lean_mkThmOrUnsafeDef___at___00__private_Lean_Meta_Injective_0__Lean_Meta_initFn_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2__spec__0___redArg(v_val_6599_, v___y_6604_);
v_a_6607_ = lean_ctor_get(v___x_6606_, 0);
lean_inc(v_a_6607_);
lean_dec_ref(v___x_6606_);
v___x_6608_ = l_Lean_addDecl(v_a_6607_, v___x_6600_, v___y_6603_, v___y_6604_);
return v___x_6608_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__0_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2____boxed(lean_object* v_val_6609_, lean_object* v___x_6610_, lean_object* v___y_6611_, lean_object* v___y_6612_, lean_object* v___y_6613_, lean_object* v___y_6614_, lean_object* v___y_6615_){
_start:
{
uint8_t v___x_2212__boxed_6616_; lean_object* v_res_6617_; 
v___x_2212__boxed_6616_ = lean_unbox(v___x_6610_);
v_res_6617_ = l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__0_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2_(v_val_6609_, v___x_2212__boxed_6616_, v___y_6611_, v___y_6612_, v___y_6613_, v___y_6614_);
lean_dec(v___y_6614_);
lean_dec_ref(v___y_6613_);
lean_dec(v___y_6612_);
lean_dec_ref(v___y_6611_);
return v_res_6617_;
}
}
static lean_object* _init_l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__1___closed__1_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_6620_; lean_object* v___x_6621_; lean_object* v___x_6622_; 
v___x_6620_ = lean_obj_once(&l_Lean_Meta_mkInjectiveTheorems___closed__0, &l_Lean_Meta_mkInjectiveTheorems___closed__0_once, _init_l_Lean_Meta_mkInjectiveTheorems___closed__0);
v___x_6621_ = lean_unsigned_to_nat(0u);
v___x_6622_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v___x_6622_, 0, v___x_6621_);
lean_ctor_set(v___x_6622_, 1, v___x_6621_);
lean_ctor_set(v___x_6622_, 2, v___x_6621_);
lean_ctor_set(v___x_6622_, 3, v___x_6621_);
lean_ctor_set(v___x_6622_, 4, v___x_6620_);
lean_ctor_set(v___x_6622_, 5, v___x_6620_);
lean_ctor_set(v___x_6622_, 6, v___x_6620_);
lean_ctor_set(v___x_6622_, 7, v___x_6620_);
lean_ctor_set(v___x_6622_, 8, v___x_6620_);
lean_ctor_set(v___x_6622_, 9, v___x_6620_);
lean_ctor_set(v___x_6622_, 10, v___x_6620_);
return v___x_6622_;
}
}
static lean_object* _init_l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__1___closed__2_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_6623_; lean_object* v___x_6624_; 
v___x_6623_ = lean_obj_once(&l_Lean_Meta_mkInjectiveTheorems___closed__0, &l_Lean_Meta_mkInjectiveTheorems___closed__0_once, _init_l_Lean_Meta_mkInjectiveTheorems___closed__0);
v___x_6624_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6624_, 0, v___x_6623_);
lean_ctor_set(v___x_6624_, 1, v___x_6623_);
return v___x_6624_;
}
}
static lean_object* _init_l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__1___closed__3_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_6625_; lean_object* v___x_6626_; lean_object* v___x_6627_; 
v___x_6625_ = lean_unsigned_to_nat(0u);
v___x_6626_ = lean_obj_once(&l_Lean_Meta_mkInjectiveTheorems___closed__0, &l_Lean_Meta_mkInjectiveTheorems___closed__0_once, _init_l_Lean_Meta_mkInjectiveTheorems___closed__0);
v___x_6627_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_6627_, 0, v___x_6626_);
lean_ctor_set(v___x_6627_, 1, v___x_6626_);
lean_ctor_set(v___x_6627_, 2, v___x_6625_);
return v___x_6627_;
}
}
static lean_object* _init_l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__1___closed__4_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_6628_; lean_object* v___x_6629_; lean_object* v___x_6630_; lean_object* v___x_6631_; lean_object* v___x_6632_; 
v___x_6628_ = lean_obj_once(&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__1___closed__3_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2_, &l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__1___closed__3_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2__once, _init_l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__1___closed__3_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2_);
v___x_6629_ = lean_obj_once(&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__1___closed__2_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2_, &l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__1___closed__2_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2__once, _init_l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__1___closed__2_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2_);
v___x_6630_ = lean_obj_once(&l_Lean_Meta_mkInjectiveTheorems___closed__0, &l_Lean_Meta_mkInjectiveTheorems___closed__0_once, _init_l_Lean_Meta_mkInjectiveTheorems___closed__0);
v___x_6631_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__2, &l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__2_once, _init_l_Lean_withExporting___at___00Lean_Meta_mkInjectiveTheorems_spec__2___redArg___closed__2);
v___x_6632_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_6632_, 0, v___x_6631_);
lean_ctor_set(v___x_6632_, 1, v___x_6630_);
lean_ctor_set(v___x_6632_, 2, v___x_6629_);
lean_ctor_set(v___x_6632_, 3, v___x_6630_);
lean_ctor_set(v___x_6632_, 4, v___x_6630_);
lean_ctor_set(v___x_6632_, 5, v___x_6630_);
lean_ctor_set(v___x_6632_, 6, v___x_6628_);
return v___x_6632_;
}
}
static lean_object* _init_l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__1___closed__5_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_6633_; lean_object* v___x_6634_; 
v___x_6633_ = lean_obj_once(&l_Lean_Meta_mkInjectiveTheorems___closed__0, &l_Lean_Meta_mkInjectiveTheorems___closed__0_once, _init_l_Lean_Meta_mkInjectiveTheorems___closed__0);
v___x_6634_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_6634_, 0, v___x_6633_);
lean_ctor_set(v___x_6634_, 1, v___x_6633_);
lean_ctor_set(v___x_6634_, 2, v___x_6633_);
lean_ctor_set(v___x_6634_, 3, v___x_6633_);
lean_ctor_set(v___x_6634_, 4, v___x_6633_);
return v___x_6634_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__1_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2_(lean_object* v___x_6635_, lean_object* v_name_6636_, lean_object* v___y_6637_, lean_object* v___y_6638_){
_start:
{
if (lean_obj_tag(v_name_6636_) == 1)
{
lean_object* v_pre_6644_; lean_object* v_str_6645_; lean_object* v___x_6646_; uint8_t v___x_6647_; 
v_pre_6644_ = lean_ctor_get(v_name_6636_, 0);
lean_inc(v_pre_6644_);
v_str_6645_ = lean_ctor_get(v_name_6636_, 1);
v___x_6646_ = ((lean_object*)(l___private_Lean_Meta_Injective_0__Lean_Meta_hinjSuffix___closed__0));
v___x_6647_ = lean_string_dec_eq(v_str_6645_, v___x_6646_);
if (v___x_6647_ == 0)
{
lean_dec_ref_known(v_name_6636_, 2);
lean_dec(v_pre_6644_);
lean_dec(v___x_6635_);
goto v___jp_6640_;
}
else
{
lean_object* v___x_6652_; lean_object* v_env_6653_; uint8_t v___x_6654_; lean_object* v___x_6655_; 
v___x_6652_ = lean_st_ref_get(v___y_6638_);
v_env_6653_ = lean_ctor_get(v___x_6652_, 0);
lean_inc_ref(v_env_6653_);
lean_dec(v___x_6652_);
v___x_6654_ = 0;
lean_inc(v_pre_6644_);
v___x_6655_ = l_Lean_Environment_find_x3f(v_env_6653_, v_pre_6644_, v___x_6654_);
if (lean_obj_tag(v___x_6655_) == 1)
{
lean_object* v_val_6656_; 
v_val_6656_ = lean_ctor_get(v___x_6655_, 0);
lean_inc(v_val_6656_);
lean_dec_ref_known(v___x_6655_, 1);
if (lean_obj_tag(v_val_6656_) == 6)
{
lean_object* v_val_6657_; lean_object* v___x_6659_; uint8_t v_isShared_6660_; uint8_t v_isSharedCheck_6707_; 
v_val_6657_ = lean_ctor_get(v_val_6656_, 0);
v_isSharedCheck_6707_ = !lean_is_exclusive(v_val_6656_);
if (v_isSharedCheck_6707_ == 0)
{
v___x_6659_ = v_val_6656_;
v_isShared_6660_ = v_isSharedCheck_6707_;
goto v_resetjp_6658_;
}
else
{
lean_inc(v_val_6657_);
lean_dec(v_val_6656_);
v___x_6659_ = lean_box(0);
v_isShared_6660_ = v_isSharedCheck_6707_;
goto v_resetjp_6658_;
}
v_resetjp_6658_:
{
uint8_t v___x_6661_; uint8_t v___x_6662_; uint8_t v___x_6663_; lean_object* v___x_6664_; uint64_t v___x_6665_; lean_object* v___x_6666_; lean_object* v___x_6667_; lean_object* v___x_6668_; lean_object* v___x_6669_; lean_object* v___x_6670_; lean_object* v___x_6671_; lean_object* v___x_6672_; lean_object* v___x_6673_; lean_object* v___x_6674_; lean_object* v___x_6675_; lean_object* v___x_6676_; lean_object* v___x_6677_; uint8_t v_a_6679_; lean_object* v___x_6685_; 
v___x_6661_ = 1;
v___x_6662_ = 0;
v___x_6663_ = 2;
v___x_6664_ = lean_alloc_ctor(0, 0, 21);
lean_ctor_set_uint8(v___x_6664_, 0, v___x_6654_);
lean_ctor_set_uint8(v___x_6664_, 1, v___x_6654_);
lean_ctor_set_uint8(v___x_6664_, 2, v___x_6654_);
lean_ctor_set_uint8(v___x_6664_, 3, v___x_6654_);
lean_ctor_set_uint8(v___x_6664_, 4, v___x_6654_);
lean_ctor_set_uint8(v___x_6664_, 5, v___x_6647_);
lean_ctor_set_uint8(v___x_6664_, 6, v___x_6647_);
lean_ctor_set_uint8(v___x_6664_, 7, v___x_6654_);
lean_ctor_set_uint8(v___x_6664_, 8, v___x_6647_);
lean_ctor_set_uint8(v___x_6664_, 9, v___x_6661_);
lean_ctor_set_uint8(v___x_6664_, 10, v___x_6662_);
lean_ctor_set_uint8(v___x_6664_, 11, v___x_6647_);
lean_ctor_set_uint8(v___x_6664_, 12, v___x_6647_);
lean_ctor_set_uint8(v___x_6664_, 13, v___x_6647_);
lean_ctor_set_uint8(v___x_6664_, 14, v___x_6663_);
lean_ctor_set_uint8(v___x_6664_, 15, v___x_6647_);
lean_ctor_set_uint8(v___x_6664_, 16, v___x_6647_);
lean_ctor_set_uint8(v___x_6664_, 17, v___x_6647_);
lean_ctor_set_uint8(v___x_6664_, 18, v___x_6647_);
lean_ctor_set_uint8(v___x_6664_, 19, v___x_6654_);
lean_ctor_set_uint8(v___x_6664_, 20, v___x_6647_);
v___x_6665_ = l___private_Lean_Meta_Basic_0__Lean_Meta_Config_toKey(v___x_6664_);
v___x_6666_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v___x_6666_, 0, v___x_6664_);
lean_ctor_set_uint64(v___x_6666_, sizeof(void*)*1, v___x_6665_);
v___x_6667_ = lean_unsigned_to_nat(0u);
v___x_6668_ = lean_obj_once(&l_Lean_Meta_mkInjectiveTheorems___closed__2, &l_Lean_Meta_mkInjectiveTheorems___closed__2_once, _init_l_Lean_Meta_mkInjectiveTheorems___closed__2);
v___x_6669_ = lean_obj_once(&l_Lean_Meta_mkInjectiveTheorems___closed__3, &l_Lean_Meta_mkInjectiveTheorems___closed__3_once, _init_l_Lean_Meta_mkInjectiveTheorems___closed__3);
v___x_6670_ = ((lean_object*)(l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__1___closed__0_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2_));
v___x_6671_ = lean_box(0);
lean_inc(v___x_6635_);
v___x_6672_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v___x_6672_, 0, v___x_6666_);
lean_ctor_set(v___x_6672_, 1, v___x_6635_);
lean_ctor_set(v___x_6672_, 2, v___x_6669_);
lean_ctor_set(v___x_6672_, 3, v___x_6670_);
lean_ctor_set(v___x_6672_, 4, v___x_6671_);
lean_ctor_set(v___x_6672_, 5, v___x_6667_);
lean_ctor_set(v___x_6672_, 6, v___x_6671_);
lean_ctor_set_uint8(v___x_6672_, sizeof(void*)*7, v___x_6654_);
lean_ctor_set_uint8(v___x_6672_, sizeof(void*)*7 + 1, v___x_6654_);
lean_ctor_set_uint8(v___x_6672_, sizeof(void*)*7 + 2, v___x_6654_);
lean_ctor_set_uint8(v___x_6672_, sizeof(void*)*7 + 3, v___x_6647_);
v___x_6673_ = lean_obj_once(&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__1___closed__1_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2_, &l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__1___closed__1_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2__once, _init_l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__1___closed__1_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2_);
v___x_6674_ = lean_obj_once(&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__1___closed__4_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2_, &l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__1___closed__4_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2__once, _init_l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__1___closed__4_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2_);
v___x_6675_ = lean_obj_once(&l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__1___closed__5_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2_, &l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__1___closed__5_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2__once, _init_l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__1___closed__5_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2_);
v___x_6676_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_6676_, 0, v___x_6673_);
lean_ctor_set(v___x_6676_, 1, v___x_6674_);
lean_ctor_set(v___x_6676_, 2, v___x_6635_);
lean_ctor_set(v___x_6676_, 3, v___x_6668_);
lean_ctor_set(v___x_6676_, 4, v___x_6675_);
v___x_6677_ = lean_st_mk_ref(v___x_6676_);
lean_inc_ref(v_name_6636_);
v___x_6685_ = l___private_Lean_Meta_Injective_0__Lean_Meta_mkHInjectiveTheorem_x3f(v_name_6636_, v_val_6657_, v___x_6672_, v___x_6677_, v___y_6637_, v___y_6638_);
if (lean_obj_tag(v___x_6685_) == 0)
{
lean_object* v_a_6686_; 
v_a_6686_ = lean_ctor_get(v___x_6685_, 0);
lean_inc(v_a_6686_);
lean_dec_ref_known(v___x_6685_, 1);
if (lean_obj_tag(v_a_6686_) == 1)
{
lean_object* v_val_6687_; lean_object* v___x_6688_; lean_object* v___f_6689_; lean_object* v___x_6690_; 
v_val_6687_ = lean_ctor_get(v_a_6686_, 0);
lean_inc(v_val_6687_);
lean_dec_ref_known(v_a_6686_, 1);
v___x_6688_ = lean_box(v___x_6654_);
v___f_6689_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__0_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2____boxed), 7, 2);
lean_closure_set(v___f_6689_, 0, v_val_6687_);
lean_closure_set(v___f_6689_, 1, v___x_6688_);
v___x_6690_ = l_Lean_Meta_realizeConst(v_pre_6644_, v_name_6636_, v___f_6689_, v___x_6672_, v___x_6677_, v___y_6637_, v___y_6638_);
lean_dec_ref_known(v___x_6672_, 7);
if (lean_obj_tag(v___x_6690_) == 0)
{
lean_dec_ref_known(v___x_6690_, 1);
v_a_6679_ = v___x_6647_;
goto v___jp_6678_;
}
else
{
lean_object* v_a_6691_; lean_object* v___x_6693_; uint8_t v_isShared_6694_; uint8_t v_isSharedCheck_6698_; 
lean_dec(v___x_6677_);
lean_del_object(v___x_6659_);
v_a_6691_ = lean_ctor_get(v___x_6690_, 0);
v_isSharedCheck_6698_ = !lean_is_exclusive(v___x_6690_);
if (v_isSharedCheck_6698_ == 0)
{
v___x_6693_ = v___x_6690_;
v_isShared_6694_ = v_isSharedCheck_6698_;
goto v_resetjp_6692_;
}
else
{
lean_inc(v_a_6691_);
lean_dec(v___x_6690_);
v___x_6693_ = lean_box(0);
v_isShared_6694_ = v_isSharedCheck_6698_;
goto v_resetjp_6692_;
}
v_resetjp_6692_:
{
lean_object* v___x_6696_; 
if (v_isShared_6694_ == 0)
{
v___x_6696_ = v___x_6693_;
goto v_reusejp_6695_;
}
else
{
lean_object* v_reuseFailAlloc_6697_; 
v_reuseFailAlloc_6697_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6697_, 0, v_a_6691_);
v___x_6696_ = v_reuseFailAlloc_6697_;
goto v_reusejp_6695_;
}
v_reusejp_6695_:
{
return v___x_6696_;
}
}
}
}
else
{
lean_dec(v_a_6686_);
lean_dec_ref_known(v___x_6672_, 7);
lean_dec_ref_known(v_name_6636_, 2);
lean_dec(v_pre_6644_);
v_a_6679_ = v___x_6654_;
goto v___jp_6678_;
}
}
else
{
lean_object* v_a_6699_; lean_object* v___x_6701_; uint8_t v_isShared_6702_; uint8_t v_isSharedCheck_6706_; 
lean_dec(v___x_6677_);
lean_dec_ref_known(v___x_6672_, 7);
lean_del_object(v___x_6659_);
lean_dec_ref_known(v_name_6636_, 2);
lean_dec(v_pre_6644_);
v_a_6699_ = lean_ctor_get(v___x_6685_, 0);
v_isSharedCheck_6706_ = !lean_is_exclusive(v___x_6685_);
if (v_isSharedCheck_6706_ == 0)
{
v___x_6701_ = v___x_6685_;
v_isShared_6702_ = v_isSharedCheck_6706_;
goto v_resetjp_6700_;
}
else
{
lean_inc(v_a_6699_);
lean_dec(v___x_6685_);
v___x_6701_ = lean_box(0);
v_isShared_6702_ = v_isSharedCheck_6706_;
goto v_resetjp_6700_;
}
v_resetjp_6700_:
{
lean_object* v___x_6704_; 
if (v_isShared_6702_ == 0)
{
v___x_6704_ = v___x_6701_;
goto v_reusejp_6703_;
}
else
{
lean_object* v_reuseFailAlloc_6705_; 
v_reuseFailAlloc_6705_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6705_, 0, v_a_6699_);
v___x_6704_ = v_reuseFailAlloc_6705_;
goto v_reusejp_6703_;
}
v_reusejp_6703_:
{
return v___x_6704_;
}
}
}
v___jp_6678_:
{
lean_object* v___x_6680_; lean_object* v___x_6681_; lean_object* v___x_6683_; 
v___x_6680_ = lean_st_ref_get(v___x_6677_);
lean_dec(v___x_6677_);
lean_dec(v___x_6680_);
v___x_6681_ = lean_box(v_a_6679_);
if (v_isShared_6660_ == 0)
{
lean_ctor_set_tag(v___x_6659_, 0);
lean_ctor_set(v___x_6659_, 0, v___x_6681_);
v___x_6683_ = v___x_6659_;
goto v_reusejp_6682_;
}
else
{
lean_object* v_reuseFailAlloc_6684_; 
v_reuseFailAlloc_6684_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6684_, 0, v___x_6681_);
v___x_6683_ = v_reuseFailAlloc_6684_;
goto v_reusejp_6682_;
}
v_reusejp_6682_:
{
return v___x_6683_;
}
}
}
}
else
{
lean_dec(v_val_6656_);
lean_dec_ref_known(v_name_6636_, 2);
lean_dec(v_pre_6644_);
lean_dec(v___x_6635_);
goto v___jp_6648_;
}
}
else
{
lean_dec(v___x_6655_);
lean_dec_ref_known(v_name_6636_, 2);
lean_dec(v_pre_6644_);
lean_dec(v___x_6635_);
goto v___jp_6648_;
}
v___jp_6648_:
{
uint8_t v___x_6649_; lean_object* v___x_6650_; lean_object* v___x_6651_; 
v___x_6649_ = 0;
v___x_6650_ = lean_box(v___x_6649_);
v___x_6651_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6651_, 0, v___x_6650_);
return v___x_6651_;
}
}
}
else
{
lean_dec(v_name_6636_);
lean_dec(v___x_6635_);
goto v___jp_6640_;
}
v___jp_6640_:
{
uint8_t v___x_6641_; lean_object* v___x_6642_; lean_object* v___x_6643_; 
v___x_6641_ = 0;
v___x_6642_ = lean_box(v___x_6641_);
v___x_6643_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6643_, 0, v___x_6642_);
return v___x_6643_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__1_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2____boxed(lean_object* v___x_6708_, lean_object* v_name_6709_, lean_object* v___y_6710_, lean_object* v___y_6711_, lean_object* v___y_6712_){
_start:
{
lean_object* v_res_6713_; 
v_res_6713_ = l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___lam__1_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2_(v___x_6708_, v_name_6709_, v___y_6710_, v___y_6711_);
lean_dec(v___y_6711_);
lean_dec_ref(v___y_6710_);
return v_res_6713_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2_(){
_start:
{
lean_object* v___f_6717_; lean_object* v___x_6718_; 
v___f_6717_ = ((lean_object*)(l___private_Lean_Meta_Injective_0__Lean_Meta_initFn___closed__0_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2_));
v___x_6718_ = l_Lean_registerReservedNameAction(v___f_6717_);
return v___x_6718_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Injective_0__Lean_Meta_initFn_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2____boxed(lean_object* v_a_6719_){
_start:
{
lean_object* v_res_6720_; 
v_res_6720_ = l___private_Lean_Meta_Injective_0__Lean_Meta_initFn_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2_();
return v_res_6720_;
}
}
lean_object* runtime_initialize_Lean_Meta_Basic(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Refl(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Assumption(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_SameCtorUtils(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Injection(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Simp_Attr(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Injective(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Refl(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Assumption(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_SameCtorUtils(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Injection(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Simp_Attr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Meta_Injective_0__Lean_Meta_initFn_00___x40_Lean_Meta_Injective_4151801446____hygCtx___hyg_4_();
if (lean_io_result_is_error(res)) return res;
l_Lean_Meta_genInjectivity = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_Meta_genInjectivity);
lean_dec_ref(res);
res = l___private_Lean_Meta_Injective_0__Lean_Meta_initFn_00___x40_Lean_Meta_Injective_4172903888____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Meta_Injective_0__Lean_Meta_initFn_00___x40_Lean_Meta_Injective_2160816523____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Meta_Injective_0__Lean_Meta_initFn_00___x40_Lean_Meta_Injective_677622092____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Injective(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Basic(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Refl(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Assumption(uint8_t builtin);
lean_object* initialize_Lean_Meta_SameCtorUtils(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Injection(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Simp_Attr(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Injective(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Refl(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Assumption(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_SameCtorUtils(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Injection(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Simp_Attr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Injective(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Injective(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Injective(builtin);
}
#ifdef __cplusplus
}
#endif
