// Lean compiler output
// Module: Lean.Meta.HaveTelescope
// Imports: public import Lean.Meta.Basic public import Lean.Meta.MonadSimp import Lean.Util.CollectFVars import Lean.Util.CollectLooseBVars import Lean.Meta.AppBuilder import Init.While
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
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_mkConst(lean_object*, lean_object*);
lean_object* lean_expr_lower_loose_bvars(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkLambda(lean_object*, uint8_t, lean_object*, lean_object*);
lean_object* l_Lean_Expr_app___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Lean_mkAppB(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkApp6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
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
extern lean_object* l_Lean_Core_instMonadTraceCoreM;
lean_object* l_StateRefT_x27_lift___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_instMonadTraceOfMonadLift___redArg(lean_object*, lean_object*);
lean_object* l_ReaderT_instMonadLift___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Core_instMonadQuotationCoreM;
lean_object* l_StateRefT_x27_instMonadFunctor___aux__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_instMonadQuotationOfMonadFunctorOfMonadLift___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instMonadFunctor___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Meta_instAddMessageContextMetaM;
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_expr_abstract(lean_object*, lean_object*);
lean_object* l_Lean_Expr_cleanupAnnotations(lean_object*);
uint8_t l_Lean_Expr_isApp(lean_object*);
lean_object* l_Lean_Expr_appFnCleanup___redArg(lean_object*);
uint8_t l_Lean_Expr_isConstOf(lean_object*, lean_object*);
uint8_t l_Lean_Expr_isAppOfArity(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_getAppFn(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
uint8_t l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_MessageData_ofExpr(lean_object*);
lean_object* l_Lean_addTrace___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_const___override(lean_object*, lean_object*);
lean_object* l_instInhabitedOfMonad___redArg(lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_panic___redArg(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_LocalDecl_toExpr(lean_object*);
lean_object* l_Lean_LocalDecl_value(lean_object*, uint8_t);
lean_object* l_Lean_Expr_letE___override(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Meta_withExistingLocalDecls___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_expr_eqv(lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofName(lean_object*);
uint8_t lean_expr_has_loose_bvar(lean_object*, lean_object*);
lean_object* l_Lean_mkApp8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
uint64_t lean_uint64_of_nat(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* l_Lean_Level_param___override(lean_object*);
lean_object* l_Lean_Expr_collectLooseBVars(lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* lean_expr_instantiate_rev(lean_object*, lean_object*);
lean_object* lean_infer_type(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_getLevel(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_CollectFVars_State_ofFVarSet(lean_object*, lean_object*);
lean_object* l_Lean_collectFVars(lean_object*, lean_object*);
lean_object* l_Lean_Expr_fvarId_x21(lean_object*);
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
lean_object* l_Lean_Meta_getLevel___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lean_LocalContext_addDecl(lean_object*, lean_object*);
lean_object* l_Lean_mkFVar(lean_object*);
extern lean_object* l_Lean_instInhabitedExpr;
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_FVarId_getDecl___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_LocalDecl_type(lean_object*);
lean_object* l_Array_reverse___redArg(lean_object*);
lean_object* l_Lean_Meta_mkLetFVars(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_lambdaTelescopeImp(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkApp3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkExpectedPropHint(lean_object*, lean_object*);
lean_object* lean_array_set(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_instInhabitedLocalDecl_default;
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_obj_tag_nat(lean_object*);
static lean_once_cell_t l_Lean_Meta_instInhabitedHaveInfo_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instInhabitedHaveInfo_default___closed__0;
static lean_once_cell_t l_Lean_Meta_instInhabitedHaveInfo_default___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instInhabitedHaveInfo_default___closed__1;
static lean_once_cell_t l_Lean_Meta_instInhabitedHaveInfo_default___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instInhabitedHaveInfo_default___closed__2;
LEAN_EXPORT lean_object* l_Lean_Meta_instInhabitedHaveInfo_default;
LEAN_EXPORT lean_object* l_Lean_Meta_instInhabitedHaveInfo;
static const lean_array_object l_Lean_Meta_instInhabitedHaveTelescopeInfo_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_instInhabitedHaveTelescopeInfo_default___closed__0 = (const lean_object*)&l_Lean_Meta_instInhabitedHaveTelescopeInfo_default___closed__0_value;
static const lean_string_object l_Lean_Meta_instInhabitedHaveTelescopeInfo_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "_have_telescope_info_dummy_"};
static const lean_object* l_Lean_Meta_instInhabitedHaveTelescopeInfo_default___closed__1 = (const lean_object*)&l_Lean_Meta_instInhabitedHaveTelescopeInfo_default___closed__1_value;
static const lean_ctor_object l_Lean_Meta_instInhabitedHaveTelescopeInfo_default___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_instInhabitedHaveTelescopeInfo_default___closed__1_value),LEAN_SCALAR_PTR_LITERAL(6, 236, 171, 204, 19, 216, 21, 195)}};
static const lean_object* l_Lean_Meta_instInhabitedHaveTelescopeInfo_default___closed__2 = (const lean_object*)&l_Lean_Meta_instInhabitedHaveTelescopeInfo_default___closed__2_value;
static lean_once_cell_t l_Lean_Meta_instInhabitedHaveTelescopeInfo_default___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instInhabitedHaveTelescopeInfo_default___closed__3;
static lean_once_cell_t l_Lean_Meta_instInhabitedHaveTelescopeInfo_default___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instInhabitedHaveTelescopeInfo_default___closed__4;
static lean_once_cell_t l_Lean_Meta_instInhabitedHaveTelescopeInfo_default___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instInhabitedHaveTelescopeInfo_default___closed__5;
LEAN_EXPORT lean_object* l_Lean_Meta_instInhabitedHaveTelescopeInfo_default;
LEAN_EXPORT lean_object* l_Lean_Meta_instInhabitedHaveTelescopeInfo;
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx_x27___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx_x27___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx_x27___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx_x27___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__0_spec__1_spec__3_spec__10___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__0_spec__1_spec__3___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__0_spec__1_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__0_spec__1_spec__3___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect___flat___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect___flat___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__3___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect___flat___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect___flat___lam__1___closed__0 = (const lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect___flat___lam__1___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect___flat___lam__1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect___flat___lam__1___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect___flat___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect___flat___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__6_spec__8___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__6_spec__8___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkFreshFVarId___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__6(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkFreshFVarId___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__6_spec__8(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__6_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__0_spec__1_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__0_spec__1_spec__3_spec__10(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_getHaveTelescopeInfo(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_getHaveTelescopeInfo___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_HaveTelescopeInfo_computeFixedUsed_updateArrayFromBackDeps_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_HaveTelescopeInfo_computeFixedUsed_updateArrayFromBackDeps_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_HaveTelescopeInfo_computeFixedUsed_updateArrayFromBackDeps_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_HaveTelescopeInfo_computeFixedUsed_updateArrayFromBackDeps_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_HaveTelescopeInfo_computeFixedUsed_updateArrayFromBackDeps(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_HaveTelescopeInfo_computeFixedUsed_updateArrayFromBackDeps___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_HaveTelescopeInfo_computeFixedUsed_go_spec__0___redArg___usize(size_t, size_t, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_HaveTelescopeInfo_computeFixedUsed_go_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_HaveTelescopeInfo_computeFixedUsed_go_spec__0___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_HaveTelescopeInfo_computeFixedUsed_go_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_HaveTelescopeInfo_computeFixedUsed_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_HaveTelescopeInfo_computeFixedUsed_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_HaveTelescopeInfo_computeFixedUsed_go_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_HaveTelescopeInfo_computeFixedUsed_go_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Meta_HaveTelescopeInfo_computeFixedUsed___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_HaveTelescopeInfo_computeFixedUsed___closed__0 = (const lean_object*)&l_Lean_Meta_HaveTelescopeInfo_computeFixedUsed___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_HaveTelescopeInfo_computeFixedUsed(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_HaveTelescopeInfo_computeFixedUsed___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_instInhabitedSimpHaveResult_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "_inhabitedExprDummy"};
static const lean_object* l_Lean_Meta_instInhabitedSimpHaveResult_default___closed__0 = (const lean_object*)&l_Lean_Meta_instInhabitedSimpHaveResult_default___closed__0_value;
static const lean_ctor_object l_Lean_Meta_instInhabitedSimpHaveResult_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_instInhabitedSimpHaveResult_default___closed__0_value),LEAN_SCALAR_PTR_LITERAL(37, 247, 56, 151, 29, 116, 116, 243)}};
static const lean_object* l_Lean_Meta_instInhabitedSimpHaveResult_default___closed__1 = (const lean_object*)&l_Lean_Meta_instInhabitedSimpHaveResult_default___closed__1_value;
static lean_once_cell_t l_Lean_Meta_instInhabitedSimpHaveResult_default___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instInhabitedSimpHaveResult_default___closed__2;
static lean_once_cell_t l_Lean_Meta_instInhabitedSimpHaveResult_default___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instInhabitedSimpHaveResult_default___closed__3;
LEAN_EXPORT lean_object* l_Lean_Meta_instInhabitedSimpHaveResult_default;
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_instInhabitedSimpHaveResult;
static const lean_string_object l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "Eq"};
static const lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__0 = (const lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__0_value;
static const lean_string_object l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "refl"};
static const lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__1 = (const lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__1_value;
static const lean_ctor_object l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(143, 37, 101, 248, 9, 246, 191, 223)}};
static const lean_ctor_object l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__2_value_aux_0),((lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(72, 6, 107, 181, 0, 125, 21, 187)}};
static const lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__2 = (const lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__2_value;
static const lean_string_object l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "id"};
static const lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__3 = (const lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__3_value;
static const lean_ctor_object l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__3_value),LEAN_SCALAR_PTR_LITERAL(223, 78, 141, 85, 50, 255, 216, 83)}};
static const lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__4 = (const lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__4_value;
static const lean_ctor_object l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(143, 37, 101, 248, 9, 246, 191, 223)}};
static const lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__5 = (const lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__5_value;
static const lean_string_object l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "have_unused_dep'"};
static const lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__6 = (const lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__6_value;
static const lean_string_object l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "have_unused'"};
static const lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__7 = (const lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__7_value;
static const lean_string_object l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "have_body_congr_dep'"};
static const lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__8 = (const lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__8_value;
static const lean_string_object l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "have_val_congr'"};
static const lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__9 = (const lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__9_value;
static const lean_string_object l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "have_body_congr'"};
static const lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__10 = (const lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__10_value;
static const lean_string_object l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "have_congr'"};
static const lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__11 = (const lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__11_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__2___closed__0 = (const lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__2___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__2___closed__0_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__2___closed__1 = (const lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__2___closed__1_value;
static const lean_string_object l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "have telescope; simplifying body "};
static const lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__2___closed__2 = (const lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__2___closed__2_value;
static lean_once_cell_t l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__2___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__2___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__8_value),LEAN_SCALAR_PTR_LITERAL(224, 171, 76, 175, 220, 234, 86, 123)}};
static const lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__3___closed__0 = (const lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__3___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__13___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__7_value),LEAN_SCALAR_PTR_LITERAL(203, 102, 186, 241, 230, 68, 112, 189)}};
static const lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__13___closed__0 = (const lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__13___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__13___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__6_value),LEAN_SCALAR_PTR_LITERAL(231, 39, 204, 185, 148, 242, 27, 8)}};
static const lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__13___closed__1 = (const lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__13___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__13(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "have telescope; fixed "};
static const lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__5___closed__0 = (const lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__5___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__5___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__5___closed__1;
static const lean_string_object l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__5___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__5___closed__2 = (const lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__5___closed__2_value;
static lean_once_cell_t l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__5___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__5___closed__3;
static const lean_string_object l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__5___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " => "};
static const lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__5___closed__4 = (const lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__5___closed__4_value;
static lean_once_cell_t l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__5___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__5___closed__5;
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__15___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "have telescope; unused "};
static const lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__15___closed__0 = (const lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__15___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__15___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__15___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__15(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__15___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__11(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__10___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "have telescope; non-fixed "};
static const lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__10___closed__0 = (const lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__10___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__10___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__10___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__12___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Debug"};
static const lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__12___closed__0 = (const lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__12___closed__0_value;
static const lean_string_object l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__12___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Meta"};
static const lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__12___closed__1 = (const lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__12___closed__1_value;
static const lean_string_object l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__12___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__12___closed__2 = (const lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__12___closed__2_value;
static const lean_string_object l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__12___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "simp"};
static const lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__12___closed__3 = (const lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__12___closed__3_value;
static const lean_ctor_object l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__12___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__12___closed__0_value),LEAN_SCALAR_PTR_LITERAL(167, 248, 27, 31, 3, 126, 142, 13)}};
static const lean_ctor_object l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__12___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__12___closed__4_value_aux_0),((lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__12___closed__1_value),LEAN_SCALAR_PTR_LITERAL(119, 140, 6, 58, 231, 192, 8, 160)}};
static const lean_ctor_object l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__12___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__12___closed__4_value_aux_1),((lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__12___closed__2_value),LEAN_SCALAR_PTR_LITERAL(246, 39, 251, 153, 6, 255, 160, 132)}};
static const lean_ctor_object l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__12___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__12___closed__4_value_aux_2),((lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__12___closed__3_value),LEAN_SCALAR_PTR_LITERAL(66, 96, 215, 110, 82, 218, 253, 207)}};
static const lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__12___closed__4 = (const lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__12___closed__4_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__12(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__12___boxed(lean_object**);
static const lean_ctor_object l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__7___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__10_value),LEAN_SCALAR_PTR_LITERAL(255, 213, 12, 50, 85, 170, 122, 222)}};
static const lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__7___closed__0 = (const lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__7___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__7___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__9_value),LEAN_SCALAR_PTR_LITERAL(238, 251, 30, 34, 208, 131, 54, 223)}};
static const lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__7___closed__1 = (const lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__7___closed__1_value;
static const lean_ctor_object l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__7___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__11_value),LEAN_SCALAR_PTR_LITERAL(33, 35, 129, 148, 230, 9, 239, 46)}};
static const lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__7___closed__2 = (const lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__7___closed__2_value;
static const lean_string_object l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__7___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "Lean.Meta.HaveTelescope"};
static const lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__7___closed__3 = (const lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__7___closed__3_value;
static const lean_string_object l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__7___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 66, .m_capacity = 66, .m_length = 65, .m_data = "_private.Lean.Meta.HaveTelescope.0.Lean.Meta.simpHaveTelescopeAux"};
static const lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__7___closed__4 = (const lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__7___closed__4_value;
static const lean_string_object l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__7___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 58, .m_capacity = 58, .m_length = 57, .m_data = "assertion violation: !rb.exprType.hasLooseBVar 0\n        "};
static const lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__7___closed__5 = (const lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__7___closed__5_value;
static lean_once_cell_t l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__7___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__7___closed__6;
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__9(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__14___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "_simp_let_unused_dummy"};
static const lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__14___closed__0 = (const lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__14___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__14___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__14___closed__0_value),LEAN_SCALAR_PTR_LITERAL(131, 140, 102, 13, 80, 16, 156, 102)}};
static const lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__14___closed__1 = (const lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__14___closed__1_value;
static lean_once_cell_t l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__0;
static lean_once_cell_t l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__1;
static const lean_closure_object l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__2 = (const lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__2_value;
static const lean_closure_object l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__1___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__3 = (const lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__3_value;
static const lean_closure_object l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instMonadMetaM___lam__0___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__4 = (const lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__4_value;
static const lean_closure_object l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instMonadMetaM___lam__1___boxed, .m_arity = 9, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__5 = (const lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__5_value;
static const lean_closure_object l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateRefT_x27_lift___boxed, .m_arity = 6, .m_num_fixed = 3, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__7 = (const lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__7_value;
static lean_once_cell_t l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__8;
static const lean_closure_object l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_ReaderT_instMonadLift___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__6 = (const lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__6_value;
static lean_once_cell_t l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__9;
static const lean_closure_object l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateRefT_x27_instMonadFunctor___aux__1___boxed, .m_arity = 7, .m_num_fixed = 3, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__11 = (const lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__11_value;
static lean_once_cell_t l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__12;
static const lean_closure_object l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_ReaderT_instMonadFunctor___redArg___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__10 = (const lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__10_value;
static lean_once_cell_t l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__13;
static const lean_string_object l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__14 = (const lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__14_value;
static lean_once_cell_t l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__15;
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__4(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__4___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__6(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__6___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__8(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__8___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__14___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__14(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ZetaUnusedMode_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_Meta_ZetaUnusedMode_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ZetaUnusedMode_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ZetaUnusedMode_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ZetaUnusedMode_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ZetaUnusedMode_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ZetaUnusedMode_no_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ZetaUnusedMode_no_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ZetaUnusedMode_no_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ZetaUnusedMode_no_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ZetaUnusedMode_singlePass_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ZetaUnusedMode_singlePass_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ZetaUnusedMode_singlePass_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ZetaUnusedMode_singlePass_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ZetaUnusedMode_twoPasses_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ZetaUnusedMode_twoPasses_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ZetaUnusedMode_twoPasses_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ZetaUnusedMode_twoPasses_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_letTelescope___at___00Lean_Meta_zetaUnused_spec__1___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_letTelescope___at___00Lean_Meta_zetaUnused_spec__1___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_letTelescope___at___00Lean_Meta_zetaUnused_spec__1___redArg(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_letTelescope___at___00Lean_Meta_zetaUnused_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_letTelescope___at___00Lean_Meta_zetaUnused_spec__1(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_letTelescope___at___00Lean_Meta_zetaUnused_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_zetaUnused_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_zetaUnused_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_zetaUnused___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_zetaUnused___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_zetaUnused(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_zetaUnused___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_zetaUnused_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_zetaUnused_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_zetaUnused_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_zetaUnused_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_SimpHaveResult_toResult___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trans"};
static const lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_SimpHaveResult_toResult___closed__0 = (const lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_SimpHaveResult_toResult___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_SimpHaveResult_toResult___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(143, 37, 101, 248, 9, 246, 191, 223)}};
static const lean_ctor_object l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_SimpHaveResult_toResult___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_SimpHaveResult_toResult___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_SimpHaveResult_toResult___closed__0_value),LEAN_SCALAR_PTR_LITERAL(157, 40, 198, 234, 16, 168, 79, 243)}};
static const lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_SimpHaveResult_toResult___closed__1 = (const lean_object*)&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_SimpHaveResult_toResult___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_SimpHaveResult_toResult(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_SimpHaveResult_toResult___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_simpHaveTelescope___redArg___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_simpHaveTelescope___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_simpHaveTelescope___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_simpHaveTelescope___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_simpHaveTelescope___redArg___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "Lean.Meta.simpHaveTelescope"};
static const lean_object* l_Lean_Meta_simpHaveTelescope___redArg___lam__2___closed__0 = (const lean_object*)&l_Lean_Meta_simpHaveTelescope___redArg___lam__2___closed__0_value;
static const lean_string_object l_Lean_Meta_simpHaveTelescope___redArg___lam__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 47, .m_capacity = 47, .m_length = 46, .m_data = "assertion violation: !info.haveInfo.isEmpty\n  "};
static const lean_object* l_Lean_Meta_simpHaveTelescope___redArg___lam__2___closed__1 = (const lean_object*)&l_Lean_Meta_simpHaveTelescope___redArg___lam__2___closed__1_value;
static lean_once_cell_t l_Lean_Meta_simpHaveTelescope___redArg___lam__2___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_simpHaveTelescope___redArg___lam__2___closed__2;
LEAN_EXPORT lean_object* l_Lean_Meta_simpHaveTelescope___redArg___lam__2(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_simpHaveTelescope___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_simpHaveTelescope___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Meta_simpHaveTelescope___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_simpHaveTelescope(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Meta_simpHaveTelescope___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_object* _init_l_Lean_Meta_instInhabitedHaveInfo_default___closed__0(void){
_start:
{
lean_object* v___x_1_; lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_1_ = lean_box(0);
v___x_2_ = lean_unsigned_to_nat(16u);
v___x_3_ = lean_mk_array(v___x_2_, v___x_1_);
return v___x_3_;
}
}
static lean_object* _init_l_Lean_Meta_instInhabitedHaveInfo_default___closed__1(void){
_start:
{
lean_object* v___x_4_; lean_object* v___x_5_; lean_object* v___x_6_; 
v___x_4_ = lean_obj_once(&l_Lean_Meta_instInhabitedHaveInfo_default___closed__0, &l_Lean_Meta_instInhabitedHaveInfo_default___closed__0_once, _init_l_Lean_Meta_instInhabitedHaveInfo_default___closed__0);
v___x_5_ = lean_unsigned_to_nat(0u);
v___x_6_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6_, 0, v___x_5_);
lean_ctor_set(v___x_6_, 1, v___x_4_);
return v___x_6_;
}
}
static lean_object* _init_l_Lean_Meta_instInhabitedHaveInfo_default___closed__2(void){
_start:
{
lean_object* v___x_7_; lean_object* v___x_8_; lean_object* v___x_9_; lean_object* v___x_10_; 
v___x_7_ = lean_box(0);
v___x_8_ = l_Lean_instInhabitedLocalDecl_default;
v___x_9_ = lean_obj_once(&l_Lean_Meta_instInhabitedHaveInfo_default___closed__1, &l_Lean_Meta_instInhabitedHaveInfo_default___closed__1_once, _init_l_Lean_Meta_instInhabitedHaveInfo_default___closed__1);
v___x_10_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_10_, 0, v___x_9_);
lean_ctor_set(v___x_10_, 1, v___x_9_);
lean_ctor_set(v___x_10_, 2, v___x_8_);
lean_ctor_set(v___x_10_, 3, v___x_7_);
return v___x_10_;
}
}
static lean_object* _init_l_Lean_Meta_instInhabitedHaveInfo_default(void){
_start:
{
lean_object* v___x_11_; 
v___x_11_ = lean_obj_once(&l_Lean_Meta_instInhabitedHaveInfo_default___closed__2, &l_Lean_Meta_instInhabitedHaveInfo_default___closed__2_once, _init_l_Lean_Meta_instInhabitedHaveInfo_default___closed__2);
return v___x_11_;
}
}
static lean_object* _init_l_Lean_Meta_instInhabitedHaveInfo(void){
_start:
{
lean_object* v___x_12_; 
v___x_12_ = l_Lean_Meta_instInhabitedHaveInfo_default;
return v___x_12_;
}
}
static lean_object* _init_l_Lean_Meta_instInhabitedHaveTelescopeInfo_default___closed__3(void){
_start:
{
lean_object* v___x_18_; lean_object* v___x_19_; lean_object* v___x_20_; 
v___x_18_ = lean_box(0);
v___x_19_ = ((lean_object*)(l_Lean_Meta_instInhabitedHaveTelescopeInfo_default___closed__2));
v___x_20_ = l_Lean_Expr_const___override(v___x_19_, v___x_18_);
return v___x_20_;
}
}
static lean_object* _init_l_Lean_Meta_instInhabitedHaveTelescopeInfo_default___closed__4(void){
_start:
{
lean_object* v___x_21_; lean_object* v___x_22_; 
v___x_21_ = ((lean_object*)(l_Lean_Meta_instInhabitedHaveTelescopeInfo_default___closed__2));
v___x_22_ = l_Lean_Level_param___override(v___x_21_);
return v___x_22_;
}
}
static lean_object* _init_l_Lean_Meta_instInhabitedHaveTelescopeInfo_default___closed__5(void){
_start:
{
lean_object* v___x_23_; lean_object* v___x_24_; lean_object* v___x_25_; lean_object* v___x_26_; lean_object* v___x_27_; 
v___x_23_ = lean_obj_once(&l_Lean_Meta_instInhabitedHaveTelescopeInfo_default___closed__4, &l_Lean_Meta_instInhabitedHaveTelescopeInfo_default___closed__4_once, _init_l_Lean_Meta_instInhabitedHaveTelescopeInfo_default___closed__4);
v___x_24_ = lean_obj_once(&l_Lean_Meta_instInhabitedHaveTelescopeInfo_default___closed__3, &l_Lean_Meta_instInhabitedHaveTelescopeInfo_default___closed__3_once, _init_l_Lean_Meta_instInhabitedHaveTelescopeInfo_default___closed__3);
v___x_25_ = lean_obj_once(&l_Lean_Meta_instInhabitedHaveInfo_default___closed__1, &l_Lean_Meta_instInhabitedHaveInfo_default___closed__1_once, _init_l_Lean_Meta_instInhabitedHaveInfo_default___closed__1);
v___x_26_ = ((lean_object*)(l_Lean_Meta_instInhabitedHaveTelescopeInfo_default___closed__0));
v___x_27_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_27_, 0, v___x_26_);
lean_ctor_set(v___x_27_, 1, v___x_25_);
lean_ctor_set(v___x_27_, 2, v___x_25_);
lean_ctor_set(v___x_27_, 3, v___x_24_);
lean_ctor_set(v___x_27_, 4, v___x_24_);
lean_ctor_set(v___x_27_, 5, v___x_23_);
return v___x_27_;
}
}
static lean_object* _init_l_Lean_Meta_instInhabitedHaveTelescopeInfo_default(void){
_start:
{
lean_object* v___x_28_; 
v___x_28_ = lean_obj_once(&l_Lean_Meta_instInhabitedHaveTelescopeInfo_default___closed__5, &l_Lean_Meta_instInhabitedHaveTelescopeInfo_default___closed__5_once, _init_l_Lean_Meta_instInhabitedHaveTelescopeInfo_default___closed__5);
return v___x_28_;
}
}
static lean_object* _init_l_Lean_Meta_instInhabitedHaveTelescopeInfo(void){
_start:
{
lean_object* v___x_29_; 
v___x_29_ = l_Lean_Meta_instInhabitedHaveTelescopeInfo_default;
return v___x_29_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx_x27___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__5___redArg(lean_object* v_lctx_30_, lean_object* v_x_31_, lean_object* v___y_32_, lean_object* v___y_33_, lean_object* v___y_34_, lean_object* v___y_35_){
_start:
{
lean_object* v_keyedConfig_37_; uint8_t v_trackZetaDelta_38_; lean_object* v_zetaDeltaSet_39_; lean_object* v_localInstances_40_; lean_object* v_defEqCtx_x3f_41_; lean_object* v_synthPendingDepth_42_; lean_object* v_customCanUnfoldPredicate_x3f_43_; uint8_t v_univApprox_44_; uint8_t v_inTypeClassResolution_45_; uint8_t v_cacheInferType_46_; lean_object* v___x_47_; lean_object* v___x_48_; 
v_keyedConfig_37_ = lean_ctor_get(v___y_32_, 0);
v_trackZetaDelta_38_ = lean_ctor_get_uint8(v___y_32_, sizeof(void*)*7);
v_zetaDeltaSet_39_ = lean_ctor_get(v___y_32_, 1);
v_localInstances_40_ = lean_ctor_get(v___y_32_, 3);
v_defEqCtx_x3f_41_ = lean_ctor_get(v___y_32_, 4);
v_synthPendingDepth_42_ = lean_ctor_get(v___y_32_, 5);
v_customCanUnfoldPredicate_x3f_43_ = lean_ctor_get(v___y_32_, 6);
v_univApprox_44_ = lean_ctor_get_uint8(v___y_32_, sizeof(void*)*7 + 1);
v_inTypeClassResolution_45_ = lean_ctor_get_uint8(v___y_32_, sizeof(void*)*7 + 2);
v_cacheInferType_46_ = lean_ctor_get_uint8(v___y_32_, sizeof(void*)*7 + 3);
lean_inc(v_customCanUnfoldPredicate_x3f_43_);
lean_inc(v_synthPendingDepth_42_);
lean_inc(v_defEqCtx_x3f_41_);
lean_inc_ref(v_localInstances_40_);
lean_inc(v_zetaDeltaSet_39_);
lean_inc_ref(v_keyedConfig_37_);
v___x_47_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v___x_47_, 0, v_keyedConfig_37_);
lean_ctor_set(v___x_47_, 1, v_zetaDeltaSet_39_);
lean_ctor_set(v___x_47_, 2, v_lctx_30_);
lean_ctor_set(v___x_47_, 3, v_localInstances_40_);
lean_ctor_set(v___x_47_, 4, v_defEqCtx_x3f_41_);
lean_ctor_set(v___x_47_, 5, v_synthPendingDepth_42_);
lean_ctor_set(v___x_47_, 6, v_customCanUnfoldPredicate_x3f_43_);
lean_ctor_set_uint8(v___x_47_, sizeof(void*)*7, v_trackZetaDelta_38_);
lean_ctor_set_uint8(v___x_47_, sizeof(void*)*7 + 1, v_univApprox_44_);
lean_ctor_set_uint8(v___x_47_, sizeof(void*)*7 + 2, v_inTypeClassResolution_45_);
lean_ctor_set_uint8(v___x_47_, sizeof(void*)*7 + 3, v_cacheInferType_46_);
lean_inc(v___y_35_);
lean_inc_ref(v___y_34_);
lean_inc(v___y_33_);
v___x_48_ = lean_apply_5(v_x_31_, v___x_47_, v___y_33_, v___y_34_, v___y_35_, lean_box(0));
return v___x_48_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx_x27___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__5___redArg___boxed(lean_object* v_lctx_49_, lean_object* v_x_50_, lean_object* v___y_51_, lean_object* v___y_52_, lean_object* v___y_53_, lean_object* v___y_54_, lean_object* v___y_55_){
_start:
{
lean_object* v_res_56_; 
v_res_56_ = l_Lean_Meta_withLCtx_x27___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__5___redArg(v_lctx_49_, v_x_50_, v___y_51_, v___y_52_, v___y_53_, v___y_54_);
lean_dec(v___y_54_);
lean_dec_ref(v___y_53_);
lean_dec(v___y_52_);
lean_dec_ref(v___y_51_);
return v_res_56_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx_x27___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__5(lean_object* v_00_u03b1_57_, lean_object* v_lctx_58_, lean_object* v_x_59_, lean_object* v___y_60_, lean_object* v___y_61_, lean_object* v___y_62_, lean_object* v___y_63_){
_start:
{
lean_object* v___x_65_; 
v___x_65_ = l_Lean_Meta_withLCtx_x27___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__5___redArg(v_lctx_58_, v_x_59_, v___y_60_, v___y_61_, v___y_62_, v___y_63_);
return v___x_65_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx_x27___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__5___boxed(lean_object* v_00_u03b1_66_, lean_object* v_lctx_67_, lean_object* v_x_68_, lean_object* v___y_69_, lean_object* v___y_70_, lean_object* v___y_71_, lean_object* v___y_72_, lean_object* v___y_73_){
_start:
{
lean_object* v_res_74_; 
v_res_74_ = l_Lean_Meta_withLCtx_x27___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__5(v_00_u03b1_66_, v_lctx_67_, v_x_68_, v___y_69_, v___y_70_, v___y_71_, v___y_72_);
lean_dec(v___y_72_);
lean_dec_ref(v___y_71_);
lean_dec(v___y_70_);
lean_dec_ref(v___y_69_);
return v_res_74_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__0_spec__1_spec__3_spec__10___redArg(lean_object* v_x_75_, lean_object* v_x_76_){
_start:
{
if (lean_obj_tag(v_x_76_) == 0)
{
return v_x_75_;
}
else
{
lean_object* v_key_77_; lean_object* v_value_78_; lean_object* v_tail_79_; lean_object* v___x_81_; uint8_t v_isShared_82_; uint8_t v_isSharedCheck_102_; 
v_key_77_ = lean_ctor_get(v_x_76_, 0);
v_value_78_ = lean_ctor_get(v_x_76_, 1);
v_tail_79_ = lean_ctor_get(v_x_76_, 2);
v_isSharedCheck_102_ = !lean_is_exclusive(v_x_76_);
if (v_isSharedCheck_102_ == 0)
{
v___x_81_ = v_x_76_;
v_isShared_82_ = v_isSharedCheck_102_;
goto v_resetjp_80_;
}
else
{
lean_inc(v_tail_79_);
lean_inc(v_value_78_);
lean_inc(v_key_77_);
lean_dec(v_x_76_);
v___x_81_ = lean_box(0);
v_isShared_82_ = v_isSharedCheck_102_;
goto v_resetjp_80_;
}
v_resetjp_80_:
{
lean_object* v___x_83_; uint64_t v___x_84_; uint64_t v___x_85_; uint64_t v___x_86_; uint64_t v_fold_87_; uint64_t v___x_88_; uint64_t v___x_89_; uint64_t v___x_90_; size_t v___x_91_; size_t v___x_92_; size_t v___x_93_; size_t v___x_94_; size_t v___x_95_; lean_object* v___x_96_; lean_object* v___x_98_; 
v___x_83_ = lean_array_get_size(v_x_75_);
v___x_84_ = lean_uint64_of_nat(v_key_77_);
v___x_85_ = 32ULL;
v___x_86_ = lean_uint64_shift_right(v___x_84_, v___x_85_);
v_fold_87_ = lean_uint64_xor(v___x_84_, v___x_86_);
v___x_88_ = 16ULL;
v___x_89_ = lean_uint64_shift_right(v_fold_87_, v___x_88_);
v___x_90_ = lean_uint64_xor(v_fold_87_, v___x_89_);
v___x_91_ = lean_uint64_to_usize(v___x_90_);
v___x_92_ = lean_usize_of_nat(v___x_83_);
v___x_93_ = ((size_t)1ULL);
v___x_94_ = lean_usize_sub(v___x_92_, v___x_93_);
v___x_95_ = lean_usize_land(v___x_91_, v___x_94_);
v___x_96_ = lean_array_uget_borrowed(v_x_75_, v___x_95_);
lean_inc(v___x_96_);
if (v_isShared_82_ == 0)
{
lean_ctor_set(v___x_81_, 2, v___x_96_);
v___x_98_ = v___x_81_;
goto v_reusejp_97_;
}
else
{
lean_object* v_reuseFailAlloc_101_; 
v_reuseFailAlloc_101_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_101_, 0, v_key_77_);
lean_ctor_set(v_reuseFailAlloc_101_, 1, v_value_78_);
lean_ctor_set(v_reuseFailAlloc_101_, 2, v___x_96_);
v___x_98_ = v_reuseFailAlloc_101_;
goto v_reusejp_97_;
}
v_reusejp_97_:
{
lean_object* v___x_99_; 
v___x_99_ = lean_array_uset(v_x_75_, v___x_95_, v___x_98_);
v_x_75_ = v___x_99_;
v_x_76_ = v_tail_79_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__0_spec__1_spec__3___redArg___usize(size_t v_i_103_, lean_object* v_source_104_, lean_object* v_target_105_){
_start:
{
size_t v___x_106_; uint8_t v___x_107_; 
v___x_106_ = lean_array_size(v_source_104_);
v___x_107_ = lean_usize_dec_lt(v_i_103_, v___x_106_);
if (v___x_107_ == 0)
{
lean_dec_ref(v_source_104_);
return v_target_105_;
}
else
{
lean_object* v_es_108_; lean_object* v___x_109_; lean_object* v_source_110_; lean_object* v_target_111_; size_t v___x_112_; size_t v___x_113_; 
v_es_108_ = lean_array_uget(v_source_104_, v_i_103_);
v___x_109_ = lean_box(0);
v_source_110_ = lean_array_uset(v_source_104_, v_i_103_, v___x_109_);
v_target_111_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__0_spec__1_spec__3_spec__10___redArg(v_target_105_, v_es_108_);
v___x_112_ = ((size_t)1ULL);
v___x_113_ = lean_usize_add(v_i_103_, v___x_112_);
v_i_103_ = v___x_113_;
v_source_104_ = v_source_110_;
v_target_105_ = v_target_111_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__0_spec__1_spec__3___redArg(lean_object* v_i_115_, lean_object* v_source_116_, lean_object* v_target_117_){
_start:
{
uint8_t v___x_118_; 
v___x_118_ = lean_is_scalar(v_i_115_);
if (v___x_118_ == 0)
{
lean_object* v___x_119_; uint8_t v___x_120_; 
v___x_119_ = lean_array_get_size(v_source_116_);
v___x_120_ = lean_nat_dec_lt(v_i_115_, v___x_119_);
if (v___x_120_ == 0)
{
lean_dec_ref(v_source_116_);
lean_dec(v_i_115_);
return v_target_117_;
}
else
{
lean_object* v_es_121_; lean_object* v___x_122_; lean_object* v_source_123_; lean_object* v_target_124_; lean_object* v___x_125_; lean_object* v___x_126_; 
v_es_121_ = lean_array_fget(v_source_116_, v_i_115_);
v___x_122_ = lean_box(0);
v_source_123_ = lean_array_fset(v_source_116_, v_i_115_, v___x_122_);
v_target_124_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__0_spec__1_spec__3_spec__10___redArg(v_target_117_, v_es_121_);
v___x_125_ = lean_unsigned_to_nat(1u);
v___x_126_ = lean_nat_add(v_i_115_, v___x_125_);
lean_dec(v_i_115_);
v_i_115_ = v___x_126_;
v_source_116_ = v_source_123_;
v_target_117_ = v_target_124_;
goto _start;
}
}
else
{
size_t v___x_128_; lean_object* v___x_129_; 
v___x_128_ = lean_usize_of_nat(v_i_115_);
lean_dec(v_i_115_);
v___x_129_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__0_spec__1_spec__3___redArg___usize(v___x_128_, v_source_116_, v_target_117_);
return v___x_129_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__0_spec__1_spec__3___redArg___usize___boxed(lean_object* v_i_130_, lean_object* v_source_131_, lean_object* v_target_132_){
_start:
{
size_t v_i_boxed_133_; lean_object* v_res_134_; 
v_i_boxed_133_ = lean_unbox_usize(v_i_130_);
lean_dec(v_i_130_);
v_res_134_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__0_spec__1_spec__3___redArg___usize(v_i_boxed_133_, v_source_131_, v_target_132_);
return v_res_134_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__0_spec__1___redArg(lean_object* v_data_135_){
_start:
{
lean_object* v___x_136_; lean_object* v___x_137_; lean_object* v_nbuckets_138_; lean_object* v___x_139_; lean_object* v___x_140_; lean_object* v___x_141_; lean_object* v___x_142_; lean_object* v___x_143_; 
v___x_136_ = lean_array_get_size(v_data_135_);
v___x_137_ = lean_unsigned_to_nat(2u);
v_nbuckets_138_ = lean_nat_mul(v___x_136_, v___x_137_);
v___x_139_ = lean_unsigned_to_nat(0u);
v___x_140_ = lean_box(0);
v___x_141_ = lean_mk_array(v_nbuckets_138_, v___x_140_);
v___x_142_ = lean_array_propagate_mark(v_data_135_, v___x_141_);
v___x_143_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__0_spec__1_spec__3___redArg(v___x_139_, v_data_135_, v___x_142_);
return v___x_143_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__0_spec__0___redArg(lean_object* v_a_144_, lean_object* v_x_145_){
_start:
{
if (lean_obj_tag(v_x_145_) == 0)
{
uint8_t v___x_146_; 
v___x_146_ = 0;
return v___x_146_;
}
else
{
lean_object* v_key_147_; lean_object* v_tail_148_; uint8_t v___x_149_; 
v_key_147_ = lean_ctor_get(v_x_145_, 0);
v_tail_148_ = lean_ctor_get(v_x_145_, 2);
v___x_149_ = lean_nat_dec_eq(v_key_147_, v_a_144_);
if (v___x_149_ == 0)
{
v_x_145_ = v_tail_148_;
goto _start;
}
else
{
return v___x_149_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__0_spec__0___redArg___boxed(lean_object* v_a_151_, lean_object* v_x_152_){
_start:
{
uint8_t v_res_153_; lean_object* v_r_154_; 
v_res_153_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__0_spec__0___redArg(v_a_151_, v_x_152_);
lean_dec(v_x_152_);
lean_dec(v_a_151_);
v_r_154_ = lean_box(v_res_153_);
return v_r_154_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__0___redArg(lean_object* v_m_155_, lean_object* v_a_156_, lean_object* v_b_157_){
_start:
{
lean_object* v_size_158_; lean_object* v_buckets_159_; lean_object* v___x_160_; uint64_t v___x_161_; uint64_t v___x_162_; uint64_t v___x_163_; uint64_t v_fold_164_; uint64_t v___x_165_; uint64_t v___x_166_; uint64_t v___x_167_; size_t v___x_168_; size_t v___x_169_; size_t v___x_170_; size_t v___x_171_; size_t v___x_172_; lean_object* v_bkt_173_; uint8_t v___x_174_; 
v_size_158_ = lean_ctor_get(v_m_155_, 0);
v_buckets_159_ = lean_ctor_get(v_m_155_, 1);
v___x_160_ = lean_array_get_size(v_buckets_159_);
v___x_161_ = lean_uint64_of_nat(v_a_156_);
v___x_162_ = 32ULL;
v___x_163_ = lean_uint64_shift_right(v___x_161_, v___x_162_);
v_fold_164_ = lean_uint64_xor(v___x_161_, v___x_163_);
v___x_165_ = 16ULL;
v___x_166_ = lean_uint64_shift_right(v_fold_164_, v___x_165_);
v___x_167_ = lean_uint64_xor(v_fold_164_, v___x_166_);
v___x_168_ = lean_uint64_to_usize(v___x_167_);
v___x_169_ = lean_usize_of_nat(v___x_160_);
v___x_170_ = ((size_t)1ULL);
v___x_171_ = lean_usize_sub(v___x_169_, v___x_170_);
v___x_172_ = lean_usize_land(v___x_168_, v___x_171_);
v_bkt_173_ = lean_array_uget_borrowed(v_buckets_159_, v___x_172_);
v___x_174_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__0_spec__0___redArg(v_a_156_, v_bkt_173_);
if (v___x_174_ == 0)
{
lean_object* v___x_176_; uint8_t v_isShared_177_; uint8_t v_isSharedCheck_195_; 
lean_inc_ref(v_buckets_159_);
lean_inc(v_size_158_);
v_isSharedCheck_195_ = !lean_is_exclusive(v_m_155_);
if (v_isSharedCheck_195_ == 0)
{
lean_object* v_unused_196_; lean_object* v_unused_197_; 
v_unused_196_ = lean_ctor_get(v_m_155_, 1);
lean_dec(v_unused_196_);
v_unused_197_ = lean_ctor_get(v_m_155_, 0);
lean_dec(v_unused_197_);
v___x_176_ = v_m_155_;
v_isShared_177_ = v_isSharedCheck_195_;
goto v_resetjp_175_;
}
else
{
lean_dec(v_m_155_);
v___x_176_ = lean_box(0);
v_isShared_177_ = v_isSharedCheck_195_;
goto v_resetjp_175_;
}
v_resetjp_175_:
{
lean_object* v___x_178_; lean_object* v_size_x27_179_; lean_object* v___x_180_; lean_object* v_buckets_x27_181_; lean_object* v___x_182_; lean_object* v___x_183_; lean_object* v___x_184_; lean_object* v___x_185_; lean_object* v___x_186_; uint8_t v___x_187_; 
v___x_178_ = lean_unsigned_to_nat(1u);
v_size_x27_179_ = lean_nat_add(v_size_158_, v___x_178_);
lean_dec(v_size_158_);
lean_inc(v_bkt_173_);
v___x_180_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_180_, 0, v_a_156_);
lean_ctor_set(v___x_180_, 1, v_b_157_);
lean_ctor_set(v___x_180_, 2, v_bkt_173_);
v_buckets_x27_181_ = lean_array_uset(v_buckets_159_, v___x_172_, v___x_180_);
v___x_182_ = lean_unsigned_to_nat(4u);
v___x_183_ = lean_nat_mul(v_size_x27_179_, v___x_182_);
v___x_184_ = lean_unsigned_to_nat(3u);
v___x_185_ = lean_nat_div(v___x_183_, v___x_184_);
lean_dec(v___x_183_);
v___x_186_ = lean_array_get_size(v_buckets_x27_181_);
v___x_187_ = lean_nat_dec_le(v___x_185_, v___x_186_);
lean_dec(v___x_185_);
if (v___x_187_ == 0)
{
lean_object* v_val_188_; lean_object* v___x_190_; 
v_val_188_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__0_spec__1___redArg(v_buckets_x27_181_);
if (v_isShared_177_ == 0)
{
lean_ctor_set(v___x_176_, 1, v_val_188_);
lean_ctor_set(v___x_176_, 0, v_size_x27_179_);
v___x_190_ = v___x_176_;
goto v_reusejp_189_;
}
else
{
lean_object* v_reuseFailAlloc_191_; 
v_reuseFailAlloc_191_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_191_, 0, v_size_x27_179_);
lean_ctor_set(v_reuseFailAlloc_191_, 1, v_val_188_);
v___x_190_ = v_reuseFailAlloc_191_;
goto v_reusejp_189_;
}
v_reusejp_189_:
{
return v___x_190_;
}
}
else
{
lean_object* v___x_193_; 
if (v_isShared_177_ == 0)
{
lean_ctor_set(v___x_176_, 1, v_buckets_x27_181_);
lean_ctor_set(v___x_176_, 0, v_size_x27_179_);
v___x_193_ = v___x_176_;
goto v_reusejp_192_;
}
else
{
lean_object* v_reuseFailAlloc_194_; 
v_reuseFailAlloc_194_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_194_, 0, v_size_x27_179_);
lean_ctor_set(v_reuseFailAlloc_194_, 1, v_buckets_x27_181_);
v___x_193_ = v_reuseFailAlloc_194_;
goto v_reusejp_192_;
}
v_reusejp_192_:
{
return v___x_193_;
}
}
}
}
else
{
lean_dec(v_b_157_);
lean_dec(v_a_156_);
return v_m_155_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__1(lean_object* v_numHaves_198_, lean_object* v_x_199_, lean_object* v_x_200_){
_start:
{
if (lean_obj_tag(v_x_200_) == 0)
{
return v_x_199_;
}
else
{
lean_object* v_key_201_; lean_object* v_tail_202_; lean_object* v___x_203_; lean_object* v___x_204_; lean_object* v___x_205_; lean_object* v___x_206_; lean_object* v___x_207_; 
v_key_201_ = lean_ctor_get(v_x_200_, 0);
v_tail_202_ = lean_ctor_get(v_x_200_, 2);
v___x_203_ = lean_nat_sub(v_numHaves_198_, v_key_201_);
v___x_204_ = lean_unsigned_to_nat(1u);
v___x_205_ = lean_nat_sub(v___x_203_, v___x_204_);
lean_dec(v___x_203_);
v___x_206_ = lean_box(0);
v___x_207_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__0___redArg(v_x_199_, v___x_205_, v___x_206_);
v_x_199_ = v___x_207_;
v_x_200_ = v_tail_202_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__1___boxed(lean_object* v_numHaves_209_, lean_object* v_x_210_, lean_object* v_x_211_){
_start:
{
lean_object* v_res_212_; 
v_res_212_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__1(v_numHaves_209_, v_x_210_, v_x_211_);
lean_dec(v_x_211_);
lean_dec(v_numHaves_209_);
return v_res_212_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__2(lean_object* v_numHaves_213_, lean_object* v_as_214_, size_t v_i_215_, size_t v_stop_216_, lean_object* v_b_217_){
_start:
{
uint8_t v___x_218_; 
v___x_218_ = lean_usize_dec_eq(v_i_215_, v_stop_216_);
if (v___x_218_ == 0)
{
lean_object* v___x_219_; lean_object* v___x_220_; size_t v___x_221_; size_t v___x_222_; 
v___x_219_ = lean_array_uget_borrowed(v_as_214_, v_i_215_);
v___x_220_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__1(v_numHaves_213_, v_b_217_, v___x_219_);
v___x_221_ = ((size_t)1ULL);
v___x_222_ = lean_usize_add(v_i_215_, v___x_221_);
v_i_215_ = v___x_222_;
v_b_217_ = v___x_220_;
goto _start;
}
else
{
return v_b_217_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__2___boxed(lean_object* v_numHaves_224_, lean_object* v_as_225_, lean_object* v_i_226_, lean_object* v_stop_227_, lean_object* v_b_228_){
_start:
{
size_t v_i_boxed_229_; size_t v_stop_boxed_230_; lean_object* v_res_231_; 
v_i_boxed_229_ = lean_unbox_usize(v_i_226_);
lean_dec(v_i_226_);
v_stop_boxed_230_ = lean_unbox_usize(v_stop_227_);
lean_dec(v_stop_227_);
v_res_231_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__2(v_numHaves_224_, v_as_225_, v_i_boxed_229_, v_stop_boxed_230_, v_b_228_);
lean_dec_ref(v_as_225_);
lean_dec(v_numHaves_224_);
return v_res_231_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect___flat___lam__0(lean_object* v_numHaves_232_, lean_object* v_a_233_){
_start:
{
lean_object* v___x_234_; lean_object* v___x_235_; lean_object* v___x_236_; lean_object* v_buckets_237_; lean_object* v___x_238_; uint8_t v___x_239_; 
v___x_234_ = lean_unsigned_to_nat(0u);
v___x_235_ = lean_obj_once(&l_Lean_Meta_instInhabitedHaveInfo_default___closed__1, &l_Lean_Meta_instInhabitedHaveInfo_default___closed__1_once, _init_l_Lean_Meta_instInhabitedHaveInfo_default___closed__1);
v___x_236_ = l_Lean_Expr_collectLooseBVars(v_a_233_, v___x_234_);
v_buckets_237_ = lean_ctor_get(v___x_236_, 1);
lean_inc_ref(v_buckets_237_);
lean_dec_ref(v___x_236_);
v___x_238_ = lean_array_get_size(v_buckets_237_);
v___x_239_ = lean_nat_dec_lt(v___x_234_, v___x_238_);
if (v___x_239_ == 0)
{
lean_dec_ref(v_buckets_237_);
return v___x_235_;
}
else
{
size_t v___x_240_; size_t v___x_241_; lean_object* v___x_242_; 
v___x_240_ = ((size_t)0ULL);
v___x_241_ = lean_usize_of_nat(v___x_238_);
v___x_242_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__2(v_numHaves_232_, v_buckets_237_, v___x_240_, v___x_241_, v___x_235_);
lean_dec_ref(v_buckets_237_);
return v___x_242_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect___flat___lam__0___boxed(lean_object* v_numHaves_243_, lean_object* v_a_244_){
_start:
{
lean_object* v_res_245_; 
v_res_245_ = l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect___flat___lam__0(v_numHaves_243_, v_a_244_);
lean_dec(v_numHaves_243_);
return v_res_245_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__3___redArg(lean_object* v_k_246_, lean_object* v_t_247_){
_start:
{
if (lean_obj_tag(v_t_247_) == 0)
{
lean_object* v_k_248_; lean_object* v_l_249_; lean_object* v_r_250_; uint8_t v___x_251_; 
v_k_248_ = lean_ctor_get(v_t_247_, 1);
v_l_249_ = lean_ctor_get(v_t_247_, 3);
v_r_250_ = lean_ctor_get(v_t_247_, 4);
v___x_251_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_246_, v_k_248_);
switch(v___x_251_)
{
case 0:
{
v_t_247_ = v_l_249_;
goto _start;
}
case 1:
{
uint8_t v___x_253_; 
v___x_253_ = 1;
return v___x_253_;
}
default: 
{
v_t_247_ = v_r_250_;
goto _start;
}
}
}
else
{
uint8_t v___x_255_; 
v___x_255_ = 0;
return v___x_255_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__3___redArg___boxed(lean_object* v_k_256_, lean_object* v_t_257_){
_start:
{
uint8_t v_res_258_; lean_object* v_r_259_; 
v_res_258_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__3___redArg(v_k_256_, v_t_257_);
lean_dec(v_t_257_);
lean_dec(v_k_256_);
v_r_259_ = lean_box(v_res_258_);
return v_r_259_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__4___redArg(lean_object* v_fvars_260_, lean_object* v___x_261_, lean_object* v_n_262_, lean_object* v_j_263_, lean_object* v_a_264_){
_start:
{
lean_object* v_zero_265_; uint8_t v_isZero_266_; 
v_zero_265_ = lean_unsigned_to_nat(0u);
v_isZero_266_ = lean_nat_dec_eq(v_j_263_, v_zero_265_);
if (v_isZero_266_ == 1)
{
lean_dec(v_j_263_);
return v_a_264_;
}
else
{
lean_object* v_one_267_; lean_object* v_n_268_; lean_object* v___x_269_; lean_object* v___x_270_; lean_object* v___x_271_; uint8_t v___x_272_; 
v_one_267_ = lean_unsigned_to_nat(1u);
v_n_268_ = lean_nat_sub(v_j_263_, v_one_267_);
v___x_269_ = lean_nat_sub(v_n_262_, v_j_263_);
lean_dec(v_j_263_);
v___x_270_ = lean_array_fget_borrowed(v_fvars_260_, v___x_269_);
v___x_271_ = l_Lean_Expr_fvarId_x21(v___x_270_);
v___x_272_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__3___redArg(v___x_271_, v___x_261_);
lean_dec(v___x_271_);
if (v___x_272_ == 0)
{
lean_dec(v___x_269_);
v_j_263_ = v_n_268_;
goto _start;
}
else
{
lean_object* v___x_274_; lean_object* v___x_275_; 
v___x_274_ = lean_box(0);
v___x_275_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__0___redArg(v_a_264_, v___x_269_, v___x_274_);
v_j_263_ = v_n_268_;
v_a_264_ = v___x_275_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__4___redArg___boxed(lean_object* v_fvars_277_, lean_object* v___x_278_, lean_object* v_n_279_, lean_object* v_j_280_, lean_object* v_a_281_){
_start:
{
lean_object* v_res_282_; 
v_res_282_ = l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__4___redArg(v_fvars_277_, v___x_278_, v_n_279_, v_j_280_, v_a_281_);
lean_dec(v_n_279_);
lean_dec(v___x_278_);
lean_dec_ref(v_fvars_277_);
return v_res_282_;
}
}
static lean_object* _init_l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect___flat___lam__1___closed__1(void){
_start:
{
lean_object* v___x_285_; lean_object* v___x_286_; lean_object* v___x_287_; 
v___x_285_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect___flat___lam__1___closed__0));
v___x_286_ = lean_box(1);
v___x_287_ = l_Lean_CollectFVars_State_ofFVarSet(v___x_286_, v___x_285_);
return v___x_287_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect___flat___lam__1(lean_object* v_body_288_, lean_object* v_fvars_289_, lean_object* v_haveInfo_290_, lean_object* v_bodyDeps_291_, lean_object* v___y_292_, lean_object* v___y_293_, lean_object* v___y_294_, lean_object* v___y_295_){
_start:
{
lean_object* v___x_297_; 
lean_inc(v___y_295_);
lean_inc_ref(v___y_294_);
lean_inc(v___y_293_);
lean_inc_ref(v___y_292_);
lean_inc_ref(v_body_288_);
v___x_297_ = lean_infer_type(v_body_288_, v___y_292_, v___y_293_, v___y_294_, v___y_295_);
if (lean_obj_tag(v___x_297_) == 0)
{
lean_object* v_a_298_; lean_object* v___x_299_; 
v_a_298_ = lean_ctor_get(v___x_297_, 0);
lean_inc_n(v_a_298_, 2);
lean_dec_ref_known(v___x_297_, 1);
v___x_299_ = l_Lean_Meta_getLevel(v_a_298_, v___y_292_, v___y_293_, v___y_294_, v___y_295_);
lean_dec(v___y_295_);
lean_dec_ref(v___y_294_);
lean_dec(v___y_293_);
lean_dec_ref(v___y_292_);
if (lean_obj_tag(v___x_299_) == 0)
{
lean_object* v_a_300_; lean_object* v___x_302_; uint8_t v_isShared_303_; uint8_t v_isSharedCheck_314_; 
v_a_300_ = lean_ctor_get(v___x_299_, 0);
v_isSharedCheck_314_ = !lean_is_exclusive(v___x_299_);
if (v_isSharedCheck_314_ == 0)
{
v___x_302_ = v___x_299_;
v_isShared_303_ = v_isSharedCheck_314_;
goto v_resetjp_301_;
}
else
{
lean_inc(v_a_300_);
lean_dec(v___x_299_);
v___x_302_ = lean_box(0);
v_isShared_303_ = v_isSharedCheck_314_;
goto v_resetjp_301_;
}
v_resetjp_301_:
{
lean_object* v___x_304_; lean_object* v___x_305_; lean_object* v_fvarSet_306_; lean_object* v___x_307_; lean_object* v___x_308_; lean_object* v___x_309_; lean_object* v___x_310_; lean_object* v___x_312_; 
v___x_304_ = lean_obj_once(&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect___flat___lam__1___closed__1, &l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect___flat___lam__1___closed__1_once, _init_l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect___flat___lam__1___closed__1);
lean_inc(v_a_298_);
v___x_305_ = l_Lean_collectFVars(v___x_304_, v_a_298_);
v_fvarSet_306_ = lean_ctor_get(v___x_305_, 1);
lean_inc(v_fvarSet_306_);
lean_dec_ref(v___x_305_);
v___x_307_ = lean_array_get_size(v_fvars_289_);
v___x_308_ = lean_obj_once(&l_Lean_Meta_instInhabitedHaveInfo_default___closed__1, &l_Lean_Meta_instInhabitedHaveInfo_default___closed__1_once, _init_l_Lean_Meta_instInhabitedHaveInfo_default___closed__1);
v___x_309_ = l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__4___redArg(v_fvars_289_, v_fvarSet_306_, v___x_307_, v___x_307_, v___x_308_);
lean_dec(v_fvarSet_306_);
v___x_310_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_310_, 0, v_haveInfo_290_);
lean_ctor_set(v___x_310_, 1, v_bodyDeps_291_);
lean_ctor_set(v___x_310_, 2, v___x_309_);
lean_ctor_set(v___x_310_, 3, v_body_288_);
lean_ctor_set(v___x_310_, 4, v_a_298_);
lean_ctor_set(v___x_310_, 5, v_a_300_);
if (v_isShared_303_ == 0)
{
lean_ctor_set(v___x_302_, 0, v___x_310_);
v___x_312_ = v___x_302_;
goto v_reusejp_311_;
}
else
{
lean_object* v_reuseFailAlloc_313_; 
v_reuseFailAlloc_313_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_313_, 0, v___x_310_);
v___x_312_ = v_reuseFailAlloc_313_;
goto v_reusejp_311_;
}
v_reusejp_311_:
{
return v___x_312_;
}
}
}
else
{
lean_object* v_a_315_; lean_object* v___x_317_; uint8_t v_isShared_318_; uint8_t v_isSharedCheck_322_; 
lean_dec(v_a_298_);
lean_dec_ref(v_bodyDeps_291_);
lean_dec_ref(v_haveInfo_290_);
lean_dec_ref(v_body_288_);
v_a_315_ = lean_ctor_get(v___x_299_, 0);
v_isSharedCheck_322_ = !lean_is_exclusive(v___x_299_);
if (v_isSharedCheck_322_ == 0)
{
v___x_317_ = v___x_299_;
v_isShared_318_ = v_isSharedCheck_322_;
goto v_resetjp_316_;
}
else
{
lean_inc(v_a_315_);
lean_dec(v___x_299_);
v___x_317_ = lean_box(0);
v_isShared_318_ = v_isSharedCheck_322_;
goto v_resetjp_316_;
}
v_resetjp_316_:
{
lean_object* v___x_320_; 
if (v_isShared_318_ == 0)
{
v___x_320_ = v___x_317_;
goto v_reusejp_319_;
}
else
{
lean_object* v_reuseFailAlloc_321_; 
v_reuseFailAlloc_321_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_321_, 0, v_a_315_);
v___x_320_ = v_reuseFailAlloc_321_;
goto v_reusejp_319_;
}
v_reusejp_319_:
{
return v___x_320_;
}
}
}
}
else
{
lean_object* v_a_323_; lean_object* v___x_325_; uint8_t v_isShared_326_; uint8_t v_isSharedCheck_330_; 
lean_dec(v___y_295_);
lean_dec_ref(v___y_294_);
lean_dec(v___y_293_);
lean_dec_ref(v___y_292_);
lean_dec_ref(v_bodyDeps_291_);
lean_dec_ref(v_haveInfo_290_);
lean_dec_ref(v_body_288_);
v_a_323_ = lean_ctor_get(v___x_297_, 0);
v_isSharedCheck_330_ = !lean_is_exclusive(v___x_297_);
if (v_isSharedCheck_330_ == 0)
{
v___x_325_ = v___x_297_;
v_isShared_326_ = v_isSharedCheck_330_;
goto v_resetjp_324_;
}
else
{
lean_inc(v_a_323_);
lean_dec(v___x_297_);
v___x_325_ = lean_box(0);
v_isShared_326_ = v_isSharedCheck_330_;
goto v_resetjp_324_;
}
v_resetjp_324_:
{
lean_object* v___x_328_; 
if (v_isShared_326_ == 0)
{
v___x_328_ = v___x_325_;
goto v_reusejp_327_;
}
else
{
lean_object* v_reuseFailAlloc_329_; 
v_reuseFailAlloc_329_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_329_, 0, v_a_323_);
v___x_328_ = v_reuseFailAlloc_329_;
goto v_reusejp_327_;
}
v_reusejp_327_:
{
return v___x_328_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect___flat___lam__1___boxed(lean_object* v_body_331_, lean_object* v_fvars_332_, lean_object* v_haveInfo_333_, lean_object* v_bodyDeps_334_, lean_object* v___y_335_, lean_object* v___y_336_, lean_object* v___y_337_, lean_object* v___y_338_, lean_object* v___y_339_){
_start:
{
lean_object* v_res_340_; 
v_res_340_ = l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect___flat___lam__1(v_body_331_, v_fvars_332_, v_haveInfo_333_, v_bodyDeps_334_, v___y_335_, v___y_336_, v___y_337_, v___y_338_);
lean_dec_ref(v_fvars_332_);
return v_res_340_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__6_spec__8___redArg(lean_object* v___y_341_){
_start:
{
lean_object* v___x_343_; lean_object* v_ngen_344_; lean_object* v_namePrefix_345_; lean_object* v_idx_346_; lean_object* v___x_348_; uint8_t v_isShared_349_; uint8_t v_isSharedCheck_376_; 
v___x_343_ = lean_st_ref_get(v___y_341_);
v_ngen_344_ = lean_ctor_get(v___x_343_, 2);
lean_inc_ref(v_ngen_344_);
lean_dec(v___x_343_);
v_namePrefix_345_ = lean_ctor_get(v_ngen_344_, 0);
v_idx_346_ = lean_ctor_get(v_ngen_344_, 1);
v_isSharedCheck_376_ = !lean_is_exclusive(v_ngen_344_);
if (v_isSharedCheck_376_ == 0)
{
v___x_348_ = v_ngen_344_;
v_isShared_349_ = v_isSharedCheck_376_;
goto v_resetjp_347_;
}
else
{
lean_inc(v_idx_346_);
lean_inc(v_namePrefix_345_);
lean_dec(v_ngen_344_);
v___x_348_ = lean_box(0);
v_isShared_349_ = v_isSharedCheck_376_;
goto v_resetjp_347_;
}
v_resetjp_347_:
{
lean_object* v_r_350_; lean_object* v___x_351_; lean_object* v___x_352_; lean_object* v___x_354_; 
lean_inc(v_idx_346_);
lean_inc(v_namePrefix_345_);
v_r_350_ = l_Lean_Name_num___override(v_namePrefix_345_, v_idx_346_);
v___x_351_ = lean_unsigned_to_nat(1u);
v___x_352_ = lean_nat_add(v_idx_346_, v___x_351_);
lean_dec(v_idx_346_);
if (v_isShared_349_ == 0)
{
lean_ctor_set(v___x_348_, 1, v___x_352_);
v___x_354_ = v___x_348_;
goto v_reusejp_353_;
}
else
{
lean_object* v_reuseFailAlloc_375_; 
v_reuseFailAlloc_375_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_375_, 0, v_namePrefix_345_);
lean_ctor_set(v_reuseFailAlloc_375_, 1, v___x_352_);
v___x_354_ = v_reuseFailAlloc_375_;
goto v_reusejp_353_;
}
v_reusejp_353_:
{
lean_object* v___x_355_; lean_object* v_env_356_; lean_object* v_nextMacroScope_357_; lean_object* v_auxDeclNGen_358_; lean_object* v_traceState_359_; lean_object* v_cache_360_; lean_object* v_recordedDeps_361_; lean_object* v_messages_362_; lean_object* v_infoState_363_; lean_object* v_snapshotTasks_364_; lean_object* v___x_366_; uint8_t v_isShared_367_; uint8_t v_isSharedCheck_373_; 
v___x_355_ = lean_st_ref_take(v___y_341_);
v_env_356_ = lean_ctor_get(v___x_355_, 0);
v_nextMacroScope_357_ = lean_ctor_get(v___x_355_, 1);
v_auxDeclNGen_358_ = lean_ctor_get(v___x_355_, 3);
v_traceState_359_ = lean_ctor_get(v___x_355_, 4);
v_cache_360_ = lean_ctor_get(v___x_355_, 5);
v_recordedDeps_361_ = lean_ctor_get(v___x_355_, 6);
v_messages_362_ = lean_ctor_get(v___x_355_, 7);
v_infoState_363_ = lean_ctor_get(v___x_355_, 8);
v_snapshotTasks_364_ = lean_ctor_get(v___x_355_, 9);
v_isSharedCheck_373_ = !lean_is_exclusive(v___x_355_);
if (v_isSharedCheck_373_ == 0)
{
lean_object* v_unused_374_; 
v_unused_374_ = lean_ctor_get(v___x_355_, 2);
lean_dec(v_unused_374_);
v___x_366_ = v___x_355_;
v_isShared_367_ = v_isSharedCheck_373_;
goto v_resetjp_365_;
}
else
{
lean_inc(v_snapshotTasks_364_);
lean_inc(v_infoState_363_);
lean_inc(v_messages_362_);
lean_inc(v_recordedDeps_361_);
lean_inc(v_cache_360_);
lean_inc(v_traceState_359_);
lean_inc(v_auxDeclNGen_358_);
lean_inc(v_nextMacroScope_357_);
lean_inc(v_env_356_);
lean_dec(v___x_355_);
v___x_366_ = lean_box(0);
v_isShared_367_ = v_isSharedCheck_373_;
goto v_resetjp_365_;
}
v_resetjp_365_:
{
lean_object* v___x_369_; 
if (v_isShared_367_ == 0)
{
lean_ctor_set(v___x_366_, 2, v___x_354_);
v___x_369_ = v___x_366_;
goto v_reusejp_368_;
}
else
{
lean_object* v_reuseFailAlloc_372_; 
v_reuseFailAlloc_372_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_372_, 0, v_env_356_);
lean_ctor_set(v_reuseFailAlloc_372_, 1, v_nextMacroScope_357_);
lean_ctor_set(v_reuseFailAlloc_372_, 2, v___x_354_);
lean_ctor_set(v_reuseFailAlloc_372_, 3, v_auxDeclNGen_358_);
lean_ctor_set(v_reuseFailAlloc_372_, 4, v_traceState_359_);
lean_ctor_set(v_reuseFailAlloc_372_, 5, v_cache_360_);
lean_ctor_set(v_reuseFailAlloc_372_, 6, v_recordedDeps_361_);
lean_ctor_set(v_reuseFailAlloc_372_, 7, v_messages_362_);
lean_ctor_set(v_reuseFailAlloc_372_, 8, v_infoState_363_);
lean_ctor_set(v_reuseFailAlloc_372_, 9, v_snapshotTasks_364_);
v___x_369_ = v_reuseFailAlloc_372_;
goto v_reusejp_368_;
}
v_reusejp_368_:
{
lean_object* v___x_370_; lean_object* v___x_371_; 
v___x_370_ = lean_st_ref_put(v___y_341_, v___x_369_);
v___x_371_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_371_, 0, v_r_350_);
return v___x_371_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__6_spec__8___redArg___boxed(lean_object* v___y_377_, lean_object* v___y_378_){
_start:
{
lean_object* v_res_379_; 
v_res_379_ = l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__6_spec__8___redArg(v___y_377_);
lean_dec(v___y_377_);
return v_res_379_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkFreshFVarId___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__6(lean_object* v___y_380_, lean_object* v___y_381_, lean_object* v___y_382_, lean_object* v___y_383_){
_start:
{
lean_object* v___x_385_; lean_object* v_a_386_; lean_object* v___x_388_; uint8_t v_isShared_389_; uint8_t v_isSharedCheck_393_; 
v___x_385_ = l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__6_spec__8___redArg(v___y_383_);
v_a_386_ = lean_ctor_get(v___x_385_, 0);
v_isSharedCheck_393_ = !lean_is_exclusive(v___x_385_);
if (v_isSharedCheck_393_ == 0)
{
v___x_388_ = v___x_385_;
v_isShared_389_ = v_isSharedCheck_393_;
goto v_resetjp_387_;
}
else
{
lean_inc(v_a_386_);
lean_dec(v___x_385_);
v___x_388_ = lean_box(0);
v_isShared_389_ = v_isSharedCheck_393_;
goto v_resetjp_387_;
}
v_resetjp_387_:
{
lean_object* v___x_391_; 
if (v_isShared_389_ == 0)
{
v___x_391_ = v___x_388_;
goto v_reusejp_390_;
}
else
{
lean_object* v_reuseFailAlloc_392_; 
v_reuseFailAlloc_392_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_392_, 0, v_a_386_);
v___x_391_ = v_reuseFailAlloc_392_;
goto v_reusejp_390_;
}
v_reusejp_390_:
{
return v___x_391_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkFreshFVarId___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__6___boxed(lean_object* v___y_394_, lean_object* v___y_395_, lean_object* v___y_396_, lean_object* v___y_397_, lean_object* v___y_398_){
_start:
{
lean_object* v_res_399_; 
v_res_399_ = l_Lean_mkFreshFVarId___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__6(v___y_394_, v___y_395_, v___y_396_, v___y_397_);
lean_dec(v___y_397_);
lean_dec_ref(v___y_396_);
lean_dec(v___y_395_);
lean_dec_ref(v___y_394_);
return v_res_399_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect___flat(lean_object* v_e_400_, lean_object* v_numHaves_401_, lean_object* v_haveInfo_402_, lean_object* v_bodyDeps_403_, lean_object* v_bodyTypeDeps_404_, lean_object* v_body_405_, lean_object* v_bodyType_406_, lean_object* v_level_407_, lean_object* v_lctx_408_, lean_object* v_fvars_409_, lean_object* v_a_410_, lean_object* v_a_411_, lean_object* v_a_412_, lean_object* v_a_413_){
_start:
{
lean_object* v___y_416_; lean_object* v___y_417_; lean_object* v___y_418_; lean_object* v___y_419_; 
if (lean_obj_tag(v_e_400_) == 8)
{
uint8_t v_nondep_424_; 
v_nondep_424_ = lean_ctor_get_uint8(v_e_400_, sizeof(void*)*4 + 8);
if (v_nondep_424_ == 1)
{
lean_object* v_declName_425_; lean_object* v_type_426_; lean_object* v_value_427_; lean_object* v_body_428_; lean_object* v_typeBackDeps_429_; lean_object* v_valueBackDeps_430_; lean_object* v_t_431_; lean_object* v_v_432_; lean_object* v___x_433_; lean_object* v___x_434_; 
v_declName_425_ = lean_ctor_get(v_e_400_, 0);
lean_inc(v_declName_425_);
v_type_426_ = lean_ctor_get(v_e_400_, 1);
lean_inc_ref_n(v_type_426_, 2);
v_value_427_ = lean_ctor_get(v_e_400_, 2);
lean_inc_ref_n(v_value_427_, 2);
v_body_428_ = lean_ctor_get(v_e_400_, 3);
lean_inc_ref(v_body_428_);
lean_dec_ref_known(v_e_400_, 4);
v_typeBackDeps_429_ = l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect___flat___lam__0(v_numHaves_401_, v_type_426_);
v_valueBackDeps_430_ = l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect___flat___lam__0(v_numHaves_401_, v_value_427_);
v_t_431_ = lean_expr_instantiate_rev(v_type_426_, v_fvars_409_);
lean_dec_ref(v_type_426_);
v_v_432_ = lean_expr_instantiate_rev(v_value_427_, v_fvars_409_);
lean_dec_ref(v_value_427_);
lean_inc_ref(v_t_431_);
v___x_433_ = lean_alloc_closure((void*)(l_Lean_Meta_getLevel___boxed), 6, 1);
lean_closure_set(v___x_433_, 0, v_t_431_);
lean_inc_ref(v_lctx_408_);
v___x_434_ = l_Lean_Meta_withLCtx_x27___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__5___redArg(v_lctx_408_, v___x_433_, v_a_410_, v_a_411_, v_a_412_, v_a_413_);
if (lean_obj_tag(v___x_434_) == 0)
{
lean_object* v_a_435_; lean_object* v___x_436_; 
v_a_435_ = lean_ctor_get(v___x_434_, 0);
lean_inc(v_a_435_);
lean_dec_ref_known(v___x_434_, 1);
v___x_436_ = l_Lean_mkFreshFVarId___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__6(v_a_410_, v_a_411_, v_a_412_, v_a_413_);
if (lean_obj_tag(v___x_436_) == 0)
{
lean_object* v_a_437_; lean_object* v___x_438_; uint8_t v___x_439_; lean_object* v___x_440_; lean_object* v___x_441_; lean_object* v___x_442_; lean_object* v___x_443_; lean_object* v___x_444_; lean_object* v___x_445_; lean_object* v___x_446_; lean_object* v___x_447_; 
v_a_437_ = lean_ctor_get(v___x_436_, 0);
lean_inc_n(v_a_437_, 2);
lean_dec_ref_known(v___x_436_, 1);
v___x_438_ = lean_unsigned_to_nat(0u);
v___x_439_ = 0;
v___x_440_ = lean_alloc_ctor(1, 5, 2);
lean_ctor_set(v___x_440_, 0, v___x_438_);
lean_ctor_set(v___x_440_, 1, v_a_437_);
lean_ctor_set(v___x_440_, 2, v_declName_425_);
lean_ctor_set(v___x_440_, 3, v_t_431_);
lean_ctor_set(v___x_440_, 4, v_v_432_);
lean_ctor_set_uint8(v___x_440_, sizeof(void*)*5, v_nondep_424_);
lean_ctor_set_uint8(v___x_440_, sizeof(void*)*5 + 1, v___x_439_);
lean_inc_ref(v___x_440_);
v___x_441_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_441_, 0, v_typeBackDeps_429_);
lean_ctor_set(v___x_441_, 1, v_valueBackDeps_430_);
lean_ctor_set(v___x_441_, 2, v___x_440_);
lean_ctor_set(v___x_441_, 3, v_a_435_);
v___x_442_ = lean_array_push(v_haveInfo_402_, v___x_441_);
v___x_443_ = l_Lean_LocalContext_addDecl(v_lctx_408_, v___x_440_);
v___x_444_ = l_Lean_mkFVar(v_a_437_);
v___x_445_ = lean_array_push(v_fvars_409_, v___x_444_);
v___x_446_ = lean_unsigned_to_nat(1u);
v___x_447_ = lean_nat_add(v_numHaves_401_, v___x_446_);
lean_dec(v_numHaves_401_);
v_e_400_ = v_body_428_;
v_numHaves_401_ = v___x_447_;
v_haveInfo_402_ = v___x_442_;
v_lctx_408_ = v___x_443_;
v_fvars_409_ = v___x_445_;
goto _start;
}
else
{
lean_object* v_a_449_; lean_object* v___x_451_; uint8_t v_isShared_452_; uint8_t v_isSharedCheck_456_; 
lean_dec(v_a_435_);
lean_dec_ref(v_v_432_);
lean_dec_ref(v_t_431_);
lean_dec_ref(v_valueBackDeps_430_);
lean_dec_ref(v_typeBackDeps_429_);
lean_dec_ref(v_body_428_);
lean_dec(v_declName_425_);
lean_dec_ref(v_fvars_409_);
lean_dec_ref(v_lctx_408_);
lean_dec_ref(v_haveInfo_402_);
lean_dec(v_numHaves_401_);
v_a_449_ = lean_ctor_get(v___x_436_, 0);
v_isSharedCheck_456_ = !lean_is_exclusive(v___x_436_);
if (v_isSharedCheck_456_ == 0)
{
v___x_451_ = v___x_436_;
v_isShared_452_ = v_isSharedCheck_456_;
goto v_resetjp_450_;
}
else
{
lean_inc(v_a_449_);
lean_dec(v___x_436_);
v___x_451_ = lean_box(0);
v_isShared_452_ = v_isSharedCheck_456_;
goto v_resetjp_450_;
}
v_resetjp_450_:
{
lean_object* v___x_454_; 
if (v_isShared_452_ == 0)
{
v___x_454_ = v___x_451_;
goto v_reusejp_453_;
}
else
{
lean_object* v_reuseFailAlloc_455_; 
v_reuseFailAlloc_455_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_455_, 0, v_a_449_);
v___x_454_ = v_reuseFailAlloc_455_;
goto v_reusejp_453_;
}
v_reusejp_453_:
{
return v___x_454_;
}
}
}
}
else
{
lean_object* v_a_457_; lean_object* v___x_459_; uint8_t v_isShared_460_; uint8_t v_isSharedCheck_464_; 
lean_dec_ref(v_v_432_);
lean_dec_ref(v_t_431_);
lean_dec_ref(v_valueBackDeps_430_);
lean_dec_ref(v_typeBackDeps_429_);
lean_dec_ref(v_body_428_);
lean_dec(v_declName_425_);
lean_dec_ref(v_fvars_409_);
lean_dec_ref(v_lctx_408_);
lean_dec_ref(v_haveInfo_402_);
lean_dec(v_numHaves_401_);
v_a_457_ = lean_ctor_get(v___x_434_, 0);
v_isSharedCheck_464_ = !lean_is_exclusive(v___x_434_);
if (v_isSharedCheck_464_ == 0)
{
v___x_459_ = v___x_434_;
v_isShared_460_ = v_isSharedCheck_464_;
goto v_resetjp_458_;
}
else
{
lean_inc(v_a_457_);
lean_dec(v___x_434_);
v___x_459_ = lean_box(0);
v_isShared_460_ = v_isSharedCheck_464_;
goto v_resetjp_458_;
}
v_resetjp_458_:
{
lean_object* v___x_462_; 
if (v_isShared_460_ == 0)
{
v___x_462_ = v___x_459_;
goto v_reusejp_461_;
}
else
{
lean_object* v_reuseFailAlloc_463_; 
v_reuseFailAlloc_463_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_463_, 0, v_a_457_);
v___x_462_ = v_reuseFailAlloc_463_;
goto v_reusejp_461_;
}
v_reusejp_461_:
{
return v___x_462_;
}
}
}
}
else
{
v___y_416_ = v_a_410_;
v___y_417_ = v_a_411_;
v___y_418_ = v_a_412_;
v___y_419_ = v_a_413_;
goto v___jp_415_;
}
}
else
{
v___y_416_ = v_a_410_;
v___y_417_ = v_a_411_;
v___y_418_ = v_a_412_;
v___y_419_ = v_a_413_;
goto v___jp_415_;
}
v___jp_415_:
{
lean_object* v_bodyDeps_420_; lean_object* v_body_421_; lean_object* v___f_422_; lean_object* v___x_423_; 
lean_inc_ref(v_e_400_);
v_bodyDeps_420_ = l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect___flat___lam__0(v_numHaves_401_, v_e_400_);
lean_dec(v_numHaves_401_);
v_body_421_ = lean_expr_instantiate_rev(v_e_400_, v_fvars_409_);
lean_dec_ref(v_e_400_);
v___f_422_ = lean_alloc_closure((void*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect___flat___lam__1___boxed), 9, 4);
lean_closure_set(v___f_422_, 0, v_body_421_);
lean_closure_set(v___f_422_, 1, v_fvars_409_);
lean_closure_set(v___f_422_, 2, v_haveInfo_402_);
lean_closure_set(v___f_422_, 3, v_bodyDeps_420_);
v___x_423_ = l_Lean_Meta_withLCtx_x27___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__5___redArg(v_lctx_408_, v___f_422_, v___y_416_, v___y_417_, v___y_418_, v___y_419_);
return v___x_423_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect___flat___boxed(lean_object* v_e_465_, lean_object* v_numHaves_466_, lean_object* v_haveInfo_467_, lean_object* v_bodyDeps_468_, lean_object* v_bodyTypeDeps_469_, lean_object* v_body_470_, lean_object* v_bodyType_471_, lean_object* v_level_472_, lean_object* v_lctx_473_, lean_object* v_fvars_474_, lean_object* v_a_475_, lean_object* v_a_476_, lean_object* v_a_477_, lean_object* v_a_478_, lean_object* v_a_479_){
_start:
{
lean_object* v_res_480_; 
v_res_480_ = l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect___flat(v_e_465_, v_numHaves_466_, v_haveInfo_467_, v_bodyDeps_468_, v_bodyTypeDeps_469_, v_body_470_, v_bodyType_471_, v_level_472_, v_lctx_473_, v_fvars_474_, v_a_475_, v_a_476_, v_a_477_, v_a_478_);
lean_dec(v_a_478_);
lean_dec_ref(v_a_477_);
lean_dec(v_a_476_);
lean_dec_ref(v_a_475_);
lean_dec(v_level_472_);
lean_dec_ref(v_bodyType_471_);
lean_dec_ref(v_body_470_);
lean_dec_ref(v_bodyTypeDeps_469_);
lean_dec_ref(v_bodyDeps_468_);
return v_res_480_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect(lean_object* v_e_481_, lean_object* v_numHaves_482_, lean_object* v_info_483_, lean_object* v_lctx_484_, lean_object* v_fvars_485_, lean_object* v_a_486_, lean_object* v_a_487_, lean_object* v_a_488_, lean_object* v_a_489_){
_start:
{
lean_object* v___f_491_; lean_object* v___f_492_; lean_object* v___f_493_; lean_object* v___f_494_; lean_object* v___f_495_; lean_object* v___f_496_; lean_object* v___x_497_; 
v___f_491_ = lean_ctor_get(v_info_483_, 0);
lean_inc_ref(v___f_491_);
v___f_492_ = lean_ctor_get(v_info_483_, 1);
lean_inc_ref(v___f_492_);
v___f_493_ = lean_ctor_get(v_info_483_, 2);
lean_inc_ref(v___f_493_);
v___f_494_ = lean_ctor_get(v_info_483_, 3);
lean_inc_ref(v___f_494_);
v___f_495_ = lean_ctor_get(v_info_483_, 4);
lean_inc_ref(v___f_495_);
v___f_496_ = lean_ctor_get(v_info_483_, 5);
lean_inc(v___f_496_);
lean_dec_ref(v_info_483_);
v___x_497_ = l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect___flat(v_e_481_, v_numHaves_482_, v___f_491_, v___f_492_, v___f_493_, v___f_494_, v___f_495_, v___f_496_, v_lctx_484_, v_fvars_485_, v_a_486_, v_a_487_, v_a_488_, v_a_489_);
lean_dec(v___f_496_);
lean_dec_ref(v___f_495_);
lean_dec_ref(v___f_494_);
lean_dec_ref(v___f_493_);
lean_dec_ref(v___f_492_);
return v___x_497_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect___boxed(lean_object* v_e_498_, lean_object* v_numHaves_499_, lean_object* v_info_500_, lean_object* v_lctx_501_, lean_object* v_fvars_502_, lean_object* v_a_503_, lean_object* v_a_504_, lean_object* v_a_505_, lean_object* v_a_506_, lean_object* v_a_507_){
_start:
{
lean_object* v_res_508_; 
v_res_508_ = l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect(v_e_498_, v_numHaves_499_, v_info_500_, v_lctx_501_, v_fvars_502_, v_a_503_, v_a_504_, v_a_505_, v_a_506_);
lean_dec(v_a_506_);
lean_dec_ref(v_a_505_);
lean_dec(v_a_504_);
lean_dec_ref(v_a_503_);
return v_res_508_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__0(lean_object* v_00_u03b2_509_, lean_object* v_m_510_, lean_object* v_a_511_, lean_object* v_b_512_){
_start:
{
lean_object* v___x_513_; 
v___x_513_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__0___redArg(v_m_510_, v_a_511_, v_b_512_);
return v___x_513_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__3(lean_object* v_00_u03b2_514_, lean_object* v_k_515_, lean_object* v_t_516_){
_start:
{
uint8_t v___x_517_; 
v___x_517_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__3___redArg(v_k_515_, v_t_516_);
return v___x_517_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__3___boxed(lean_object* v_00_u03b2_518_, lean_object* v_k_519_, lean_object* v_t_520_){
_start:
{
uint8_t v_res_521_; lean_object* v_r_522_; 
v_res_521_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__3(v_00_u03b2_518_, v_k_519_, v_t_520_);
lean_dec(v_t_520_);
lean_dec(v_k_519_);
v_r_522_ = lean_box(v_res_521_);
return v_r_522_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__4(lean_object* v_fvars_523_, lean_object* v___x_524_, lean_object* v_n_525_, lean_object* v_j_526_, lean_object* v_a_527_, lean_object* v_a_528_){
_start:
{
lean_object* v___x_529_; 
v___x_529_ = l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__4___redArg(v_fvars_523_, v___x_524_, v_n_525_, v_j_526_, v_a_528_);
return v___x_529_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__4___boxed(lean_object* v_fvars_530_, lean_object* v___x_531_, lean_object* v_n_532_, lean_object* v_j_533_, lean_object* v_a_534_, lean_object* v_a_535_){
_start:
{
lean_object* v_res_536_; 
v_res_536_ = l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__4(v_fvars_530_, v___x_531_, v_n_532_, v_j_533_, v_a_534_, v_a_535_);
lean_dec(v_n_532_);
lean_dec(v___x_531_);
lean_dec_ref(v_fvars_530_);
return v_res_536_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__6_spec__8(lean_object* v___y_537_, lean_object* v___y_538_, lean_object* v___y_539_, lean_object* v___y_540_){
_start:
{
lean_object* v___x_542_; 
v___x_542_ = l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__6_spec__8___redArg(v___y_540_);
return v___x_542_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__6_spec__8___boxed(lean_object* v___y_543_, lean_object* v___y_544_, lean_object* v___y_545_, lean_object* v___y_546_, lean_object* v___y_547_){
_start:
{
lean_object* v_res_548_; 
v_res_548_ = l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__6_spec__8(v___y_543_, v___y_544_, v___y_545_, v___y_546_);
lean_dec(v___y_546_);
lean_dec_ref(v___y_545_);
lean_dec(v___y_544_);
lean_dec_ref(v___y_543_);
return v_res_548_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__0_spec__0(lean_object* v_00_u03b2_549_, lean_object* v_a_550_, lean_object* v_x_551_){
_start:
{
uint8_t v___x_552_; 
v___x_552_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__0_spec__0___redArg(v_a_550_, v_x_551_);
return v___x_552_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__0_spec__0___boxed(lean_object* v_00_u03b2_553_, lean_object* v_a_554_, lean_object* v_x_555_){
_start:
{
uint8_t v_res_556_; lean_object* v_r_557_; 
v_res_556_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__0_spec__0(v_00_u03b2_553_, v_a_554_, v_x_555_);
lean_dec(v_x_555_);
lean_dec(v_a_554_);
v_r_557_ = lean_box(v_res_556_);
return v_r_557_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__0_spec__1(lean_object* v_00_u03b2_558_, lean_object* v_data_559_){
_start:
{
lean_object* v___x_560_; 
v___x_560_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__0_spec__1___redArg(v_data_559_);
return v___x_560_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__0_spec__1_spec__3(lean_object* v_00_u03b2_561_, lean_object* v_i_562_, lean_object* v_source_563_, lean_object* v_target_564_){
_start:
{
lean_object* v___x_565_; 
v___x_565_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__0_spec__1_spec__3___redArg(v_i_562_, v_source_563_, v_target_564_);
return v___x_565_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__0_spec__1_spec__3_spec__10(lean_object* v_00_u03b2_566_, lean_object* v_x_567_, lean_object* v_x_568_){
_start:
{
lean_object* v___x_569_; 
v___x_569_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__0_spec__1_spec__3_spec__10___redArg(v_x_567_, v_x_568_);
return v___x_569_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_getHaveTelescopeInfo(lean_object* v_e_570_, lean_object* v_a_571_, lean_object* v_a_572_, lean_object* v_a_573_, lean_object* v_a_574_){
_start:
{
lean_object* v_lctx_576_; lean_object* v___x_577_; lean_object* v___x_578_; lean_object* v___x_579_; lean_object* v___x_580_; lean_object* v___x_581_; lean_object* v___x_582_; 
v_lctx_576_ = lean_ctor_get(v_a_571_, 2);
v___x_577_ = lean_unsigned_to_nat(0u);
v___x_578_ = ((lean_object*)(l_Lean_Meta_instInhabitedHaveTelescopeInfo_default___closed__0));
v___x_579_ = lean_obj_once(&l_Lean_Meta_instInhabitedHaveInfo_default___closed__1, &l_Lean_Meta_instInhabitedHaveInfo_default___closed__1_once, _init_l_Lean_Meta_instInhabitedHaveInfo_default___closed__1);
v___x_580_ = lean_obj_once(&l_Lean_Meta_instInhabitedHaveTelescopeInfo_default___closed__3, &l_Lean_Meta_instInhabitedHaveTelescopeInfo_default___closed__3_once, _init_l_Lean_Meta_instInhabitedHaveTelescopeInfo_default___closed__3);
v___x_581_ = lean_obj_once(&l_Lean_Meta_instInhabitedHaveTelescopeInfo_default___closed__4, &l_Lean_Meta_instInhabitedHaveTelescopeInfo_default___closed__4_once, _init_l_Lean_Meta_instInhabitedHaveTelescopeInfo_default___closed__4);
lean_inc_ref(v_lctx_576_);
v___x_582_ = l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect___flat(v_e_570_, v___x_577_, v___x_578_, v___x_579_, v___x_579_, v___x_580_, v___x_580_, v___x_581_, v_lctx_576_, v___x_578_, v_a_571_, v_a_572_, v_a_573_, v_a_574_);
return v___x_582_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_getHaveTelescopeInfo___boxed(lean_object* v_e_583_, lean_object* v_a_584_, lean_object* v_a_585_, lean_object* v_a_586_, lean_object* v_a_587_, lean_object* v_a_588_){
_start:
{
lean_object* v_res_589_; 
v_res_589_ = l_Lean_Meta_getHaveTelescopeInfo(v_e_583_, v_a_584_, v_a_585_, v_a_586_, v_a_587_);
lean_dec(v_a_587_);
lean_dec_ref(v_a_586_);
lean_dec(v_a_585_);
lean_dec_ref(v_a_584_);
return v_res_589_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_HaveTelescopeInfo_computeFixedUsed_updateArrayFromBackDeps_spec__0(lean_object* v_x_590_, lean_object* v_x_591_){
_start:
{
if (lean_obj_tag(v_x_591_) == 0)
{
return v_x_590_;
}
else
{
lean_object* v_key_592_; lean_object* v_tail_593_; uint8_t v___x_594_; lean_object* v___x_595_; lean_object* v___x_596_; 
v_key_592_ = lean_ctor_get(v_x_591_, 0);
v_tail_593_ = lean_ctor_get(v_x_591_, 2);
v___x_594_ = 1;
v___x_595_ = lean_box(v___x_594_);
v___x_596_ = lean_array_set(v_x_590_, v_key_592_, v___x_595_);
v_x_590_ = v___x_596_;
v_x_591_ = v_tail_593_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_HaveTelescopeInfo_computeFixedUsed_updateArrayFromBackDeps_spec__0___boxed(lean_object* v_x_598_, lean_object* v_x_599_){
_start:
{
lean_object* v_res_600_; 
v_res_600_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_HaveTelescopeInfo_computeFixedUsed_updateArrayFromBackDeps_spec__0(v_x_598_, v_x_599_);
lean_dec(v_x_599_);
return v_res_600_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_HaveTelescopeInfo_computeFixedUsed_updateArrayFromBackDeps_spec__1(lean_object* v_as_601_, size_t v_i_602_, size_t v_stop_603_, lean_object* v_b_604_){
_start:
{
uint8_t v___x_605_; 
v___x_605_ = lean_usize_dec_eq(v_i_602_, v_stop_603_);
if (v___x_605_ == 0)
{
lean_object* v___x_606_; lean_object* v___x_607_; size_t v___x_608_; size_t v___x_609_; 
v___x_606_ = lean_array_uget_borrowed(v_as_601_, v_i_602_);
v___x_607_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_HaveTelescopeInfo_computeFixedUsed_updateArrayFromBackDeps_spec__0(v_b_604_, v___x_606_);
v___x_608_ = ((size_t)1ULL);
v___x_609_ = lean_usize_add(v_i_602_, v___x_608_);
v_i_602_ = v___x_609_;
v_b_604_ = v___x_607_;
goto _start;
}
else
{
return v_b_604_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_HaveTelescopeInfo_computeFixedUsed_updateArrayFromBackDeps_spec__1___boxed(lean_object* v_as_611_, lean_object* v_i_612_, lean_object* v_stop_613_, lean_object* v_b_614_){
_start:
{
size_t v_i_boxed_615_; size_t v_stop_boxed_616_; lean_object* v_res_617_; 
v_i_boxed_615_ = lean_unbox_usize(v_i_612_);
lean_dec(v_i_612_);
v_stop_boxed_616_ = lean_unbox_usize(v_stop_613_);
lean_dec(v_stop_613_);
v_res_617_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_HaveTelescopeInfo_computeFixedUsed_updateArrayFromBackDeps_spec__1(v_as_611_, v_i_boxed_615_, v_stop_boxed_616_, v_b_614_);
lean_dec_ref(v_as_611_);
return v_res_617_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_HaveTelescopeInfo_computeFixedUsed_updateArrayFromBackDeps(lean_object* v_arr_618_, lean_object* v_s_619_){
_start:
{
lean_object* v_buckets_620_; lean_object* v___x_621_; lean_object* v___x_622_; uint8_t v___x_623_; 
v_buckets_620_ = lean_ctor_get(v_s_619_, 1);
v___x_621_ = lean_unsigned_to_nat(0u);
v___x_622_ = lean_array_get_size(v_buckets_620_);
v___x_623_ = lean_nat_dec_lt(v___x_621_, v___x_622_);
if (v___x_623_ == 0)
{
return v_arr_618_;
}
else
{
size_t v___x_624_; size_t v___x_625_; lean_object* v___x_626_; 
v___x_624_ = ((size_t)0ULL);
v___x_625_ = lean_usize_of_nat(v___x_622_);
v___x_626_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_HaveTelescopeInfo_computeFixedUsed_updateArrayFromBackDeps_spec__1(v_buckets_620_, v___x_624_, v___x_625_, v_arr_618_);
return v___x_626_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_HaveTelescopeInfo_computeFixedUsed_updateArrayFromBackDeps___boxed(lean_object* v_arr_627_, lean_object* v_s_628_){
_start:
{
lean_object* v_res_629_; 
v_res_629_ = l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_HaveTelescopeInfo_computeFixedUsed_updateArrayFromBackDeps(v_arr_627_, v_s_628_);
lean_dec_ref(v_s_628_);
return v_res_629_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_HaveTelescopeInfo_computeFixedUsed_go_spec__0___redArg___usize(size_t v_upperBound_630_, size_t v_numHaves_631_, lean_object* v___x_632_, size_t v_a_633_, lean_object* v_b_634_){
_start:
{
lean_object* v_a_636_; uint8_t v___x_637_; 
v_a_636_ = lean_usize_to_nat(v_a_633_);
v___x_637_ = lean_usize_dec_lt(v_a_633_, v_upperBound_630_);
if (v___x_637_ == 0)
{
lean_object* v___x_638_; 
lean_dec(v_a_636_);
v___x_638_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_638_, 0, v_b_634_);
return v___x_638_;
}
else
{
lean_object* v_numHaves_639_; lean_object* v_a_641_; uint8_t v___x_645_; lean_object* v___x_646_; lean_object* v___x_647_; lean_object* v___x_648_; lean_object* v___x_649_; lean_object* v___x_650_; uint8_t v___x_651_; 
v_numHaves_639_ = lean_usize_to_nat(v_numHaves_631_);
v___x_645_ = 0;
v___x_646_ = lean_nat_sub(v_numHaves_639_, v_a_636_);
lean_dec(v_a_636_);
lean_dec(v_numHaves_639_);
v___x_647_ = lean_unsigned_to_nat(1u);
v___x_648_ = lean_nat_sub(v___x_646_, v___x_647_);
lean_dec(v___x_646_);
v___x_649_ = lean_box(v___x_645_);
v___x_650_ = lean_array_get(v___x_649_, v_b_634_, v___x_648_);
lean_dec(v___x_649_);
v___x_651_ = lean_unbox(v___x_650_);
lean_dec(v___x_650_);
if (v___x_651_ == 0)
{
lean_dec(v___x_648_);
v_a_641_ = v_b_634_;
goto v___jp_640_;
}
else
{
lean_object* v___x_652_; lean_object* v___x_653_; lean_object* v_typeBackDeps_654_; lean_object* v_valueBackDeps_655_; lean_object* v___x_656_; lean_object* v___x_657_; 
v___x_652_ = l_Lean_Meta_instInhabitedHaveInfo_default;
v___x_653_ = lean_array_get_borrowed(v___x_652_, v___x_632_, v___x_648_);
lean_dec(v___x_648_);
v_typeBackDeps_654_ = lean_ctor_get(v___x_653_, 0);
v_valueBackDeps_655_ = lean_ctor_get(v___x_653_, 1);
v___x_656_ = l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_HaveTelescopeInfo_computeFixedUsed_updateArrayFromBackDeps(v_b_634_, v_typeBackDeps_654_);
v___x_657_ = l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_HaveTelescopeInfo_computeFixedUsed_updateArrayFromBackDeps(v___x_656_, v_valueBackDeps_655_);
v_a_641_ = v___x_657_;
goto v___jp_640_;
}
v___jp_640_:
{
size_t v___x_642_; size_t v___x_643_; 
v___x_642_ = ((size_t)1ULL);
v___x_643_ = lean_usize_add(v_a_633_, v___x_642_);
v_a_633_ = v___x_643_;
v_b_634_ = v_a_641_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_HaveTelescopeInfo_computeFixedUsed_go_spec__0___redArg(lean_object* v_upperBound_658_, lean_object* v_numHaves_659_, lean_object* v___x_660_, lean_object* v_a_661_, lean_object* v_b_662_){
_start:
{
uint8_t v___x_685_; 
v___x_685_ = lean_is_scalar(v_upperBound_658_);
if (v___x_685_ == 0)
{
goto v___jp_664_;
}
else
{
uint8_t v___x_686_; 
v___x_686_ = lean_is_scalar(v_numHaves_659_);
if (v___x_686_ == 0)
{
goto v___jp_664_;
}
else
{
uint8_t v___x_687_; 
v___x_687_ = lean_is_scalar(v_a_661_);
if (v___x_687_ == 0)
{
goto v___jp_664_;
}
else
{
size_t v___x_688_; size_t v___x_689_; size_t v___x_690_; lean_object* v___x_691_; 
v___x_688_ = lean_usize_of_nat(v_upperBound_658_);
v___x_689_ = lean_usize_of_nat(v_numHaves_659_);
v___x_690_ = lean_usize_of_nat(v_a_661_);
lean_dec(v_a_661_);
v___x_691_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_HaveTelescopeInfo_computeFixedUsed_go_spec__0___redArg___usize(v___x_688_, v___x_689_, v___x_660_, v___x_690_, v_b_662_);
return v___x_691_;
}
}
}
v___jp_664_:
{
uint8_t v___x_665_; 
v___x_665_ = lean_nat_dec_lt(v_a_661_, v_upperBound_658_);
if (v___x_665_ == 0)
{
lean_object* v___x_666_; 
lean_dec(v_a_661_);
v___x_666_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_666_, 0, v_b_662_);
return v___x_666_;
}
else
{
lean_object* v_a_668_; uint8_t v___x_672_; lean_object* v___x_673_; lean_object* v___x_674_; lean_object* v___x_675_; lean_object* v___x_676_; lean_object* v___x_677_; uint8_t v___x_678_; 
v___x_672_ = 0;
v___x_673_ = lean_nat_sub(v_numHaves_659_, v_a_661_);
v___x_674_ = lean_unsigned_to_nat(1u);
v___x_675_ = lean_nat_sub(v___x_673_, v___x_674_);
lean_dec(v___x_673_);
v___x_676_ = lean_box(v___x_672_);
v___x_677_ = lean_array_get(v___x_676_, v_b_662_, v___x_675_);
lean_dec(v___x_676_);
v___x_678_ = lean_unbox(v___x_677_);
lean_dec(v___x_677_);
if (v___x_678_ == 0)
{
lean_dec(v___x_675_);
v_a_668_ = v_b_662_;
goto v___jp_667_;
}
else
{
lean_object* v___x_679_; lean_object* v___x_680_; lean_object* v_typeBackDeps_681_; lean_object* v_valueBackDeps_682_; lean_object* v___x_683_; lean_object* v___x_684_; 
v___x_679_ = l_Lean_Meta_instInhabitedHaveInfo_default;
v___x_680_ = lean_array_get_borrowed(v___x_679_, v___x_660_, v___x_675_);
lean_dec(v___x_675_);
v_typeBackDeps_681_ = lean_ctor_get(v___x_680_, 0);
v_valueBackDeps_682_ = lean_ctor_get(v___x_680_, 1);
v___x_683_ = l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_HaveTelescopeInfo_computeFixedUsed_updateArrayFromBackDeps(v_b_662_, v_typeBackDeps_681_);
v___x_684_ = l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_HaveTelescopeInfo_computeFixedUsed_updateArrayFromBackDeps(v___x_683_, v_valueBackDeps_682_);
v_a_668_ = v___x_684_;
goto v___jp_667_;
}
v___jp_667_:
{
lean_object* v___x_669_; lean_object* v___x_670_; 
v___x_669_ = lean_unsigned_to_nat(1u);
v___x_670_ = lean_nat_add(v_a_661_, v___x_669_);
lean_dec(v_a_661_);
v_a_661_ = v___x_670_;
v_b_662_ = v_a_668_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_HaveTelescopeInfo_computeFixedUsed_go_spec__0___redArg___usize___boxed(lean_object* v_upperBound_692_, lean_object* v_numHaves_693_, lean_object* v___x_694_, lean_object* v_a_695_, lean_object* v_b_696_, lean_object* v___y_697_){
_start:
{
size_t v_upperBound_1360__boxed_698_; size_t v_numHaves_boxed_699_; size_t v_a_boxed_700_; lean_object* v_res_701_; 
v_upperBound_1360__boxed_698_ = lean_unbox_usize(v_upperBound_692_);
lean_dec(v_upperBound_692_);
v_numHaves_boxed_699_ = lean_unbox_usize(v_numHaves_693_);
lean_dec(v_numHaves_693_);
v_a_boxed_700_ = lean_unbox_usize(v_a_695_);
lean_dec(v_a_695_);
v_res_701_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_HaveTelescopeInfo_computeFixedUsed_go_spec__0___redArg___usize(v_upperBound_1360__boxed_698_, v_numHaves_boxed_699_, v___x_694_, v_a_boxed_700_, v_b_696_);
lean_dec_ref(v___x_694_);
return v_res_701_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_HaveTelescopeInfo_computeFixedUsed_go_spec__0___redArg___boxed(lean_object* v_upperBound_702_, lean_object* v_numHaves_703_, lean_object* v___x_704_, lean_object* v_a_705_, lean_object* v_b_706_, lean_object* v___y_707_){
_start:
{
lean_object* v_res_708_; 
v_res_708_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_HaveTelescopeInfo_computeFixedUsed_go_spec__0___redArg(v_upperBound_702_, v_numHaves_703_, v___x_704_, v_a_705_, v_b_706_);
lean_dec_ref(v___x_704_);
lean_dec(v_numHaves_703_);
lean_dec(v_upperBound_702_);
return v_res_708_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_HaveTelescopeInfo_computeFixedUsed_go(lean_object* v_info_709_, lean_object* v_init_710_, lean_object* v_a_711_, lean_object* v_a_712_, lean_object* v_a_713_, lean_object* v_a_714_){
_start:
{
lean_object* v_haveInfo_716_; lean_object* v_numHaves_717_; uint8_t v___x_718_; lean_object* v___x_719_; lean_object* v_used_720_; lean_object* v___x_721_; lean_object* v_used_722_; lean_object* v___x_723_; 
v_haveInfo_716_ = lean_ctor_get(v_info_709_, 0);
v_numHaves_717_ = lean_array_get_size(v_haveInfo_716_);
v___x_718_ = 0;
v___x_719_ = lean_box(v___x_718_);
v_used_720_ = lean_mk_array(v_numHaves_717_, v___x_719_);
v___x_721_ = lean_unsigned_to_nat(0u);
v_used_722_ = l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_HaveTelescopeInfo_computeFixedUsed_updateArrayFromBackDeps(v_used_720_, v_init_710_);
v___x_723_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_HaveTelescopeInfo_computeFixedUsed_go_spec__0___redArg(v_numHaves_717_, v_numHaves_717_, v_haveInfo_716_, v___x_721_, v_used_722_);
return v___x_723_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_HaveTelescopeInfo_computeFixedUsed_go___boxed(lean_object* v_info_724_, lean_object* v_init_725_, lean_object* v_a_726_, lean_object* v_a_727_, lean_object* v_a_728_, lean_object* v_a_729_, lean_object* v_a_730_){
_start:
{
lean_object* v_res_731_; 
v_res_731_ = l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_HaveTelescopeInfo_computeFixedUsed_go(v_info_724_, v_init_725_, v_a_726_, v_a_727_, v_a_728_, v_a_729_);
lean_dec(v_a_729_);
lean_dec_ref(v_a_728_);
lean_dec(v_a_727_);
lean_dec_ref(v_a_726_);
lean_dec_ref(v_init_725_);
lean_dec_ref(v_info_724_);
return v_res_731_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_HaveTelescopeInfo_computeFixedUsed_go_spec__0(lean_object* v_upperBound_732_, lean_object* v_numHaves_733_, lean_object* v___x_734_, lean_object* v_inst_735_, lean_object* v_R_736_, lean_object* v_a_737_, lean_object* v_b_738_, lean_object* v_c_739_, lean_object* v___y_740_, lean_object* v___y_741_, lean_object* v___y_742_, lean_object* v___y_743_){
_start:
{
lean_object* v___x_745_; 
v___x_745_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_HaveTelescopeInfo_computeFixedUsed_go_spec__0___redArg(v_upperBound_732_, v_numHaves_733_, v___x_734_, v_a_737_, v_b_738_);
return v___x_745_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_HaveTelescopeInfo_computeFixedUsed_go_spec__0___boxed(lean_object* v_upperBound_746_, lean_object* v_numHaves_747_, lean_object* v___x_748_, lean_object* v_inst_749_, lean_object* v_R_750_, lean_object* v_a_751_, lean_object* v_b_752_, lean_object* v_c_753_, lean_object* v___y_754_, lean_object* v___y_755_, lean_object* v___y_756_, lean_object* v___y_757_, lean_object* v___y_758_){
_start:
{
lean_object* v_res_759_; 
v_res_759_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_HaveTelescopeInfo_computeFixedUsed_go_spec__0(v_upperBound_746_, v_numHaves_747_, v___x_748_, v_inst_749_, v_R_750_, v_a_751_, v_b_752_, v_c_753_, v___y_754_, v___y_755_, v___y_756_, v___y_757_);
lean_dec(v___y_757_);
lean_dec_ref(v___y_756_);
lean_dec(v___y_755_);
lean_dec_ref(v___y_754_);
lean_dec_ref(v___x_748_);
lean_dec(v_numHaves_747_);
lean_dec(v_upperBound_746_);
return v_res_759_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_HaveTelescopeInfo_computeFixedUsed(lean_object* v_info_762_, uint8_t v_keepUnused_763_, lean_object* v_a_764_, lean_object* v_a_765_, lean_object* v_a_766_, lean_object* v_a_767_){
_start:
{
lean_object* v_bodyDeps_769_; lean_object* v_bodyTypeDeps_770_; lean_object* v___x_771_; 
v_bodyDeps_769_ = lean_ctor_get(v_info_762_, 1);
v_bodyTypeDeps_770_ = lean_ctor_get(v_info_762_, 2);
v___x_771_ = l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_HaveTelescopeInfo_computeFixedUsed_go(v_info_762_, v_bodyTypeDeps_770_, v_a_764_, v_a_765_, v_a_766_, v_a_767_);
if (lean_obj_tag(v___x_771_) == 0)
{
if (v_keepUnused_763_ == 0)
{
lean_object* v_a_772_; lean_object* v___x_773_; 
v_a_772_ = lean_ctor_get(v___x_771_, 0);
lean_inc(v_a_772_);
lean_dec_ref_known(v___x_771_, 1);
v___x_773_ = l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_HaveTelescopeInfo_computeFixedUsed_go(v_info_762_, v_bodyDeps_769_, v_a_764_, v_a_765_, v_a_766_, v_a_767_);
if (lean_obj_tag(v___x_773_) == 0)
{
lean_object* v_a_774_; lean_object* v___x_776_; uint8_t v_isShared_777_; uint8_t v_isSharedCheck_782_; 
v_a_774_ = lean_ctor_get(v___x_773_, 0);
v_isSharedCheck_782_ = !lean_is_exclusive(v___x_773_);
if (v_isSharedCheck_782_ == 0)
{
v___x_776_ = v___x_773_;
v_isShared_777_ = v_isSharedCheck_782_;
goto v_resetjp_775_;
}
else
{
lean_inc(v_a_774_);
lean_dec(v___x_773_);
v___x_776_ = lean_box(0);
v_isShared_777_ = v_isSharedCheck_782_;
goto v_resetjp_775_;
}
v_resetjp_775_:
{
lean_object* v___x_778_; lean_object* v___x_780_; 
v___x_778_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_778_, 0, v_a_772_);
lean_ctor_set(v___x_778_, 1, v_a_774_);
if (v_isShared_777_ == 0)
{
lean_ctor_set(v___x_776_, 0, v___x_778_);
v___x_780_ = v___x_776_;
goto v_reusejp_779_;
}
else
{
lean_object* v_reuseFailAlloc_781_; 
v_reuseFailAlloc_781_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_781_, 0, v___x_778_);
v___x_780_ = v_reuseFailAlloc_781_;
goto v_reusejp_779_;
}
v_reusejp_779_:
{
return v___x_780_;
}
}
}
else
{
lean_object* v_a_783_; lean_object* v___x_785_; uint8_t v_isShared_786_; uint8_t v_isSharedCheck_790_; 
lean_dec(v_a_772_);
v_a_783_ = lean_ctor_get(v___x_773_, 0);
v_isSharedCheck_790_ = !lean_is_exclusive(v___x_773_);
if (v_isSharedCheck_790_ == 0)
{
v___x_785_ = v___x_773_;
v_isShared_786_ = v_isSharedCheck_790_;
goto v_resetjp_784_;
}
else
{
lean_inc(v_a_783_);
lean_dec(v___x_773_);
v___x_785_ = lean_box(0);
v_isShared_786_ = v_isSharedCheck_790_;
goto v_resetjp_784_;
}
v_resetjp_784_:
{
lean_object* v___x_788_; 
if (v_isShared_786_ == 0)
{
v___x_788_ = v___x_785_;
goto v_reusejp_787_;
}
else
{
lean_object* v_reuseFailAlloc_789_; 
v_reuseFailAlloc_789_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_789_, 0, v_a_783_);
v___x_788_ = v_reuseFailAlloc_789_;
goto v_reusejp_787_;
}
v_reusejp_787_:
{
return v___x_788_;
}
}
}
}
else
{
lean_object* v_a_791_; lean_object* v___x_793_; uint8_t v_isShared_794_; uint8_t v_isSharedCheck_800_; 
v_a_791_ = lean_ctor_get(v___x_771_, 0);
v_isSharedCheck_800_ = !lean_is_exclusive(v___x_771_);
if (v_isSharedCheck_800_ == 0)
{
v___x_793_ = v___x_771_;
v_isShared_794_ = v_isSharedCheck_800_;
goto v_resetjp_792_;
}
else
{
lean_inc(v_a_791_);
lean_dec(v___x_771_);
v___x_793_ = lean_box(0);
v_isShared_794_ = v_isSharedCheck_800_;
goto v_resetjp_792_;
}
v_resetjp_792_:
{
lean_object* v___x_795_; lean_object* v___x_796_; lean_object* v___x_798_; 
v___x_795_ = ((lean_object*)(l_Lean_Meta_HaveTelescopeInfo_computeFixedUsed___closed__0));
v___x_796_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_796_, 0, v_a_791_);
lean_ctor_set(v___x_796_, 1, v___x_795_);
if (v_isShared_794_ == 0)
{
lean_ctor_set(v___x_793_, 0, v___x_796_);
v___x_798_ = v___x_793_;
goto v_reusejp_797_;
}
else
{
lean_object* v_reuseFailAlloc_799_; 
v_reuseFailAlloc_799_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_799_, 0, v___x_796_);
v___x_798_ = v_reuseFailAlloc_799_;
goto v_reusejp_797_;
}
v_reusejp_797_:
{
return v___x_798_;
}
}
}
}
else
{
lean_object* v_a_801_; lean_object* v___x_803_; uint8_t v_isShared_804_; uint8_t v_isSharedCheck_808_; 
v_a_801_ = lean_ctor_get(v___x_771_, 0);
v_isSharedCheck_808_ = !lean_is_exclusive(v___x_771_);
if (v_isSharedCheck_808_ == 0)
{
v___x_803_ = v___x_771_;
v_isShared_804_ = v_isSharedCheck_808_;
goto v_resetjp_802_;
}
else
{
lean_inc(v_a_801_);
lean_dec(v___x_771_);
v___x_803_ = lean_box(0);
v_isShared_804_ = v_isSharedCheck_808_;
goto v_resetjp_802_;
}
v_resetjp_802_:
{
lean_object* v___x_806_; 
if (v_isShared_804_ == 0)
{
v___x_806_ = v___x_803_;
goto v_reusejp_805_;
}
else
{
lean_object* v_reuseFailAlloc_807_; 
v_reuseFailAlloc_807_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_807_, 0, v_a_801_);
v___x_806_ = v_reuseFailAlloc_807_;
goto v_reusejp_805_;
}
v_reusejp_805_:
{
return v___x_806_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_HaveTelescopeInfo_computeFixedUsed___boxed(lean_object* v_info_809_, lean_object* v_keepUnused_810_, lean_object* v_a_811_, lean_object* v_a_812_, lean_object* v_a_813_, lean_object* v_a_814_, lean_object* v_a_815_){
_start:
{
uint8_t v_keepUnused_boxed_816_; lean_object* v_res_817_; 
v_keepUnused_boxed_816_ = lean_unbox(v_keepUnused_810_);
v_res_817_ = l_Lean_Meta_HaveTelescopeInfo_computeFixedUsed(v_info_809_, v_keepUnused_boxed_816_, v_a_811_, v_a_812_, v_a_813_, v_a_814_);
lean_dec(v_a_814_);
lean_dec_ref(v_a_813_);
lean_dec(v_a_812_);
lean_dec_ref(v_a_811_);
lean_dec_ref(v_info_809_);
return v_res_817_;
}
}
static lean_object* _init_l_Lean_Meta_instInhabitedSimpHaveResult_default___closed__2(void){
_start:
{
lean_object* v___x_821_; lean_object* v___x_822_; lean_object* v___x_823_; 
v___x_821_ = lean_box(0);
v___x_822_ = ((lean_object*)(l_Lean_Meta_instInhabitedSimpHaveResult_default___closed__1));
v___x_823_ = l_Lean_Expr_const___override(v___x_822_, v___x_821_);
return v___x_823_;
}
}
static lean_object* _init_l_Lean_Meta_instInhabitedSimpHaveResult_default___closed__3(void){
_start:
{
uint8_t v___x_824_; lean_object* v___x_825_; lean_object* v___x_826_; 
v___x_824_ = 0;
v___x_825_ = lean_obj_once(&l_Lean_Meta_instInhabitedSimpHaveResult_default___closed__2, &l_Lean_Meta_instInhabitedSimpHaveResult_default___closed__2_once, _init_l_Lean_Meta_instInhabitedSimpHaveResult_default___closed__2);
v___x_826_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v___x_826_, 0, v___x_825_);
lean_ctor_set(v___x_826_, 1, v___x_825_);
lean_ctor_set(v___x_826_, 2, v___x_825_);
lean_ctor_set(v___x_826_, 3, v___x_825_);
lean_ctor_set(v___x_826_, 4, v___x_825_);
lean_ctor_set_uint8(v___x_826_, sizeof(void*)*5, v___x_824_);
return v___x_826_;
}
}
static lean_object* _init_l_Lean_Meta_instInhabitedSimpHaveResult_default(void){
_start:
{
lean_object* v___x_827_; 
v___x_827_ = lean_obj_once(&l_Lean_Meta_instInhabitedSimpHaveResult_default___closed__3, &l_Lean_Meta_instInhabitedSimpHaveResult_default___closed__3_once, _init_l_Lean_Meta_instInhabitedSimpHaveResult_default___closed__3);
return v___x_827_;
}
}
static lean_object* _init_l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_instInhabitedSimpHaveResult(void){
_start:
{
lean_object* v___x_828_; 
v___x_828_ = l_Lean_Meta_instInhabitedSimpHaveResult_default;
return v___x_828_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0(lean_object* v_level_845_, lean_object* v_exprType_846_, lean_object* v_e_847_, uint8_t v___x_848_, lean_object* v_toPure_849_, lean_object* v_xs_850_, lean_object* v_____do__lift_851_){
_start:
{
if (lean_obj_tag(v_____do__lift_851_) == 0)
{
lean_object* v___x_852_; lean_object* v___x_853_; lean_object* v___x_854_; lean_object* v___x_855_; lean_object* v_proof_856_; lean_object* v___x_857_; lean_object* v___x_858_; 
v___x_852_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__2));
v___x_853_ = lean_box(0);
v___x_854_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_854_, 0, v_level_845_);
lean_ctor_set(v___x_854_, 1, v___x_853_);
v___x_855_ = l_Lean_mkConst(v___x_852_, v___x_854_);
lean_inc_ref_n(v_e_847_, 3);
lean_inc_ref(v_exprType_846_);
v_proof_856_ = l_Lean_mkAppB(v___x_855_, v_exprType_846_, v_e_847_);
v___x_857_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v___x_857_, 0, v_e_847_);
lean_ctor_set(v___x_857_, 1, v_exprType_846_);
lean_ctor_set(v___x_857_, 2, v_e_847_);
lean_ctor_set(v___x_857_, 3, v_e_847_);
lean_ctor_set(v___x_857_, 4, v_proof_856_);
lean_ctor_set_uint8(v___x_857_, sizeof(void*)*5, v___x_848_);
v___x_858_ = lean_apply_2(v_toPure_849_, lean_box(0), v___x_857_);
return v___x_858_;
}
else
{
lean_object* v_e_859_; lean_object* v_h_860_; lean_object* v_expr_861_; lean_object* v_proof_862_; lean_object* v___x_867_; uint8_t v___x_868_; 
lean_dec(v_level_845_);
v_e_859_ = lean_ctor_get(v_____do__lift_851_, 0);
v_h_860_ = lean_ctor_get(v_____do__lift_851_, 1);
v_expr_861_ = lean_expr_abstract(v_e_859_, v_xs_850_);
v_proof_862_ = lean_expr_abstract(v_h_860_, v_xs_850_);
v___x_867_ = l_Lean_Expr_cleanupAnnotations(v_proof_862_);
v___x_868_ = l_Lean_Expr_isApp(v___x_867_);
if (v___x_868_ == 0)
{
lean_dec_ref(v___x_867_);
goto v___jp_863_;
}
else
{
lean_object* v___x_869_; uint8_t v___x_870_; 
v___x_869_ = l_Lean_Expr_appFnCleanup___redArg(v___x_867_);
v___x_870_ = l_Lean_Expr_isApp(v___x_869_);
if (v___x_870_ == 0)
{
lean_dec_ref(v___x_869_);
lean_dec_ref(v___x_867_);
goto v___jp_863_;
}
else
{
lean_object* v___x_871_; lean_object* v___x_872_; uint8_t v___x_873_; 
v___x_871_ = l_Lean_Expr_appFnCleanup___redArg(v___x_869_);
v___x_872_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__4));
v___x_873_ = l_Lean_Expr_isConstOf(v___x_871_, v___x_872_);
lean_dec_ref(v___x_871_);
if (v___x_873_ == 0)
{
lean_dec_ref(v___x_869_);
lean_dec_ref(v___x_867_);
goto v___jp_863_;
}
else
{
lean_object* v_arg_874_; lean_object* v___x_875_; lean_object* v___x_876_; uint8_t v___x_877_; 
v_arg_874_ = lean_ctor_get(v___x_869_, 1);
lean_inc_ref(v_arg_874_);
lean_dec_ref(v___x_869_);
v___x_875_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__5));
v___x_876_ = lean_unsigned_to_nat(3u);
v___x_877_ = l_Lean_Expr_isAppOfArity(v_arg_874_, v___x_875_, v___x_876_);
lean_dec_ref(v_arg_874_);
if (v___x_877_ == 0)
{
lean_dec_ref(v___x_867_);
goto v___jp_863_;
}
else
{
lean_object* v_arg_878_; lean_object* v___x_879_; uint8_t v___x_880_; 
v_arg_878_ = lean_ctor_get(v___x_867_, 1);
lean_inc_ref(v_arg_878_);
lean_dec_ref(v___x_867_);
v___x_879_ = l_Lean_Expr_cleanupAnnotations(v_arg_878_);
lean_dec_ref(v_arg_878_);
v___x_880_ = l_Lean_Expr_isApp(v___x_879_);
if (v___x_880_ == 0)
{
lean_dec_ref(v___x_879_);
goto v___jp_863_;
}
else
{
lean_object* v___x_881_; uint8_t v___x_882_; 
v___x_881_ = l_Lean_Expr_appFnCleanup___redArg(v___x_879_);
v___x_882_ = l_Lean_Expr_isApp(v___x_881_);
if (v___x_882_ == 0)
{
lean_dec_ref(v___x_881_);
lean_dec_ref(v___x_879_);
goto v___jp_863_;
}
else
{
lean_object* v___x_883_; uint8_t v___x_884_; 
v___x_883_ = l_Lean_Expr_appFnCleanup___redArg(v___x_881_);
v___x_884_ = l_Lean_Expr_isConstOf(v___x_883_, v___x_872_);
lean_dec_ref(v___x_883_);
if (v___x_884_ == 0)
{
lean_dec_ref(v___x_881_);
lean_dec_ref(v___x_879_);
goto v___jp_863_;
}
else
{
lean_object* v_arg_885_; lean_object* v___x_886_; uint8_t v___x_887_; 
v_arg_885_ = lean_ctor_get(v___x_881_, 1);
lean_inc_ref(v_arg_885_);
lean_dec_ref(v___x_881_);
v___x_886_ = l_Lean_Expr_cleanupAnnotations(v_arg_885_);
lean_dec_ref(v_arg_885_);
v___x_887_ = l_Lean_Expr_isApp(v___x_886_);
if (v___x_887_ == 0)
{
lean_dec_ref(v___x_886_);
lean_dec_ref(v___x_879_);
goto v___jp_863_;
}
else
{
lean_object* v___x_888_; uint8_t v___x_889_; 
v___x_888_ = l_Lean_Expr_appFnCleanup___redArg(v___x_886_);
v___x_889_ = l_Lean_Expr_isApp(v___x_888_);
if (v___x_889_ == 0)
{
lean_dec_ref(v___x_888_);
lean_dec_ref(v___x_886_);
lean_dec_ref(v___x_879_);
goto v___jp_863_;
}
else
{
lean_object* v___x_890_; uint8_t v___x_891_; 
v___x_890_ = l_Lean_Expr_appFnCleanup___redArg(v___x_888_);
v___x_891_ = l_Lean_Expr_isApp(v___x_890_);
if (v___x_891_ == 0)
{
lean_dec_ref(v___x_890_);
lean_dec_ref(v___x_888_);
lean_dec_ref(v___x_886_);
lean_dec_ref(v___x_879_);
goto v___jp_863_;
}
else
{
lean_object* v___x_892_; uint8_t v___x_893_; 
v___x_892_ = l_Lean_Expr_appFnCleanup___redArg(v___x_890_);
lean_dec_ref(v___x_890_);
v___x_893_ = l_Lean_Expr_isConstOf(v___x_892_, v___x_875_);
lean_dec_ref(v___x_892_);
if (v___x_893_ == 0)
{
lean_dec_ref(v___x_888_);
lean_dec_ref(v___x_886_);
lean_dec_ref(v___x_879_);
goto v___jp_863_;
}
else
{
lean_object* v_arg_894_; lean_object* v___x_895_; 
v_arg_894_ = lean_ctor_get(v___x_879_, 1);
lean_inc_ref(v_arg_894_);
lean_dec_ref(v___x_879_);
v___x_895_ = l_Lean_Expr_getAppFn(v_arg_894_);
if (lean_obj_tag(v___x_895_) == 4)
{
lean_object* v_declName_896_; 
v_declName_896_ = lean_ctor_get(v___x_895_, 0);
lean_inc(v_declName_896_);
lean_dec_ref_known(v___x_895_, 2);
if (lean_obj_tag(v_declName_896_) == 1)
{
lean_object* v_pre_897_; 
v_pre_897_ = lean_ctor_get(v_declName_896_, 0);
if (lean_obj_tag(v_pre_897_) == 0)
{
lean_object* v_str_898_; lean_object* v_arg_899_; lean_object* v_arg_900_; lean_object* v___x_904_; uint8_t v___x_905_; 
v_str_898_ = lean_ctor_get(v_declName_896_, 1);
lean_inc_ref(v_str_898_);
lean_dec_ref_known(v_declName_896_, 2);
v_arg_899_ = lean_ctor_get(v___x_886_, 1);
lean_inc_ref(v_arg_899_);
lean_dec_ref(v___x_886_);
v_arg_900_ = lean_ctor_get(v___x_888_, 1);
lean_inc_ref(v_arg_900_);
lean_dec_ref(v___x_888_);
v___x_904_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__6));
v___x_905_ = lean_string_dec_eq(v_str_898_, v___x_904_);
if (v___x_905_ == 0)
{
lean_object* v___x_906_; uint8_t v___x_907_; 
v___x_906_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__7));
v___x_907_ = lean_string_dec_eq(v_str_898_, v___x_906_);
if (v___x_907_ == 0)
{
lean_object* v___x_908_; uint8_t v___x_909_; 
v___x_908_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__8));
v___x_909_ = lean_string_dec_eq(v_str_898_, v___x_908_);
if (v___x_909_ == 0)
{
lean_object* v___x_910_; uint8_t v___x_911_; 
v___x_910_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__9));
v___x_911_ = lean_string_dec_eq(v_str_898_, v___x_910_);
if (v___x_911_ == 0)
{
lean_object* v___x_912_; uint8_t v___x_913_; 
v___x_912_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__10));
v___x_913_ = lean_string_dec_eq(v_str_898_, v___x_912_);
if (v___x_913_ == 0)
{
lean_object* v___x_914_; uint8_t v___x_915_; 
v___x_914_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__11));
v___x_915_ = lean_string_dec_eq(v_str_898_, v___x_914_);
lean_dec_ref(v_str_898_);
if (v___x_915_ == 0)
{
lean_dec_ref(v_arg_900_);
lean_dec_ref(v_arg_899_);
lean_dec_ref(v_arg_894_);
goto v___jp_863_;
}
else
{
lean_dec_ref(v_proof_862_);
lean_dec_ref(v_e_847_);
goto v___jp_901_;
}
}
else
{
lean_dec_ref(v_str_898_);
lean_dec_ref(v_proof_862_);
lean_dec_ref(v_e_847_);
goto v___jp_901_;
}
}
else
{
lean_dec_ref(v_str_898_);
lean_dec_ref(v_proof_862_);
lean_dec_ref(v_e_847_);
goto v___jp_901_;
}
}
else
{
lean_dec_ref(v_str_898_);
lean_dec_ref(v_proof_862_);
lean_dec_ref(v_e_847_);
goto v___jp_901_;
}
}
else
{
lean_dec_ref(v_str_898_);
lean_dec_ref(v_proof_862_);
lean_dec_ref(v_e_847_);
goto v___jp_901_;
}
}
else
{
lean_dec_ref(v_str_898_);
lean_dec_ref(v_proof_862_);
lean_dec_ref(v_e_847_);
goto v___jp_901_;
}
v___jp_901_:
{
lean_object* v___x_902_; lean_object* v___x_903_; 
v___x_902_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v___x_902_, 0, v_arg_899_);
lean_ctor_set(v___x_902_, 1, v_exprType_846_);
lean_ctor_set(v___x_902_, 2, v_arg_900_);
lean_ctor_set(v___x_902_, 3, v_expr_861_);
lean_ctor_set(v___x_902_, 4, v_arg_894_);
lean_ctor_set_uint8(v___x_902_, sizeof(void*)*5, v___x_873_);
v___x_903_ = lean_apply_2(v_toPure_849_, lean_box(0), v___x_902_);
return v___x_903_;
}
}
else
{
lean_dec_ref_known(v_declName_896_, 2);
lean_dec_ref(v_arg_894_);
lean_dec_ref(v___x_888_);
lean_dec_ref(v___x_886_);
goto v___jp_863_;
}
}
else
{
lean_dec(v_declName_896_);
lean_dec_ref(v_arg_894_);
lean_dec_ref(v___x_888_);
lean_dec_ref(v___x_886_);
goto v___jp_863_;
}
}
else
{
lean_dec_ref(v___x_895_);
lean_dec_ref(v_arg_894_);
lean_dec_ref(v___x_888_);
lean_dec_ref(v___x_886_);
goto v___jp_863_;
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
v___jp_863_:
{
uint8_t v___x_864_; lean_object* v___x_865_; lean_object* v___x_866_; 
v___x_864_ = 1;
lean_inc_ref(v_expr_861_);
v___x_865_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v___x_865_, 0, v_expr_861_);
lean_ctor_set(v___x_865_, 1, v_exprType_846_);
lean_ctor_set(v___x_865_, 2, v_e_847_);
lean_ctor_set(v___x_865_, 3, v_expr_861_);
lean_ctor_set(v___x_865_, 4, v_proof_862_);
lean_ctor_set_uint8(v___x_865_, sizeof(void*)*5, v___x_864_);
v___x_866_ = lean_apply_2(v_toPure_849_, lean_box(0), v___x_865_);
return v___x_866_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___boxed(lean_object* v_level_916_, lean_object* v_exprType_917_, lean_object* v_e_918_, lean_object* v___x_919_, lean_object* v_toPure_920_, lean_object* v_xs_921_, lean_object* v_____do__lift_922_){
_start:
{
uint8_t v___x_7861__boxed_923_; lean_object* v_res_924_; 
v___x_7861__boxed_923_ = lean_unbox(v___x_919_);
v_res_924_ = l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0(v_level_916_, v_exprType_917_, v_e_918_, v___x_7861__boxed_923_, v_toPure_920_, v_xs_921_, v_____do__lift_922_);
lean_dec(v_____do__lift_922_);
lean_dec_ref(v_xs_921_);
return v_res_924_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__1(lean_object* v_bodyType_925_, lean_object* v_xs_926_, lean_object* v_level_927_, lean_object* v_e_928_, uint8_t v___x_929_, lean_object* v_toPure_930_, lean_object* v_simp_931_, lean_object* v_body_932_, lean_object* v_toBind_933_, lean_object* v_____r_934_){
_start:
{
lean_object* v_exprType_935_; lean_object* v___x_936_; lean_object* v___f_937_; lean_object* v___x_938_; lean_object* v___x_939_; 
v_exprType_935_ = lean_expr_abstract(v_bodyType_925_, v_xs_926_);
v___x_936_ = lean_box(v___x_929_);
v___f_937_ = lean_alloc_closure((void*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___boxed), 7, 6);
lean_closure_set(v___f_937_, 0, v_level_927_);
lean_closure_set(v___f_937_, 1, v_exprType_935_);
lean_closure_set(v___f_937_, 2, v_e_928_);
lean_closure_set(v___f_937_, 3, v___x_936_);
lean_closure_set(v___f_937_, 4, v_toPure_930_);
lean_closure_set(v___f_937_, 5, v_xs_926_);
v___x_938_ = lean_apply_1(v_simp_931_, v_body_932_);
v___x_939_ = lean_apply_4(v_toBind_933_, lean_box(0), lean_box(0), v___x_938_, v___f_937_);
return v___x_939_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__1___boxed(lean_object* v_bodyType_940_, lean_object* v_xs_941_, lean_object* v_level_942_, lean_object* v_e_943_, lean_object* v___x_944_, lean_object* v_toPure_945_, lean_object* v_simp_946_, lean_object* v_body_947_, lean_object* v_toBind_948_, lean_object* v_____r_949_){
_start:
{
uint8_t v___x_8010__boxed_950_; lean_object* v_res_951_; 
v___x_8010__boxed_950_ = lean_unbox(v___x_944_);
v_res_951_ = l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__1(v_bodyType_940_, v_xs_941_, v_level_942_, v_e_943_, v___x_8010__boxed_950_, v_toPure_945_, v_simp_946_, v_body_947_, v_toBind_948_, v_____r_949_);
lean_dec_ref(v_bodyType_940_);
return v_res_951_;
}
}
static lean_object* _init_l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__2___closed__3(void){
_start:
{
lean_object* v___x_956_; lean_object* v___x_957_; 
v___x_956_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__2___closed__2));
v___x_957_ = l_Lean_stringToMessageData(v___x_956_);
return v___x_957_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__2(lean_object* v_cls_958_, lean_object* v_body_959_, lean_object* v___x_960_, lean_object* v___x_961_, lean_object* v_toMonadRef_962_, lean_object* v___x_963_, lean_object* v___y_964_, lean_object* v___y_965_, lean_object* v___y_966_, lean_object* v___y_967_){
_start:
{
lean_object* v_toCold_969_; lean_object* v_options_970_; lean_object* v_inheritedTraceOptions_971_; uint8_t v_hasTrace_972_; 
v_toCold_969_ = lean_ctor_get(v___y_966_, 0);
v_options_970_ = lean_ctor_get(v_toCold_969_, 2);
v_inheritedTraceOptions_971_ = lean_ctor_get(v_toCold_969_, 11);
v_hasTrace_972_ = lean_ctor_get_uint8(v_options_970_, sizeof(void*)*1);
if (v_hasTrace_972_ == 0)
{
lean_dec(v___y_967_);
lean_dec_ref(v___y_966_);
lean_dec(v___y_965_);
lean_dec_ref(v___y_964_);
lean_dec_ref(v___x_963_);
lean_dec_ref(v_toMonadRef_962_);
lean_dec_ref(v___x_961_);
lean_dec_ref(v___x_960_);
lean_dec_ref(v_body_959_);
lean_dec(v_cls_958_);
goto v___jp_973_;
}
else
{
lean_object* v___x_976_; lean_object* v___x_977_; uint8_t v___x_978_; 
v___x_976_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__2___closed__1));
lean_inc(v_cls_958_);
v___x_977_ = l_Lean_Name_append(v___x_976_, v_cls_958_);
v___x_978_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_971_, v_options_970_, v___x_977_);
lean_dec(v___x_977_);
if (v___x_978_ == 0)
{
lean_dec(v___y_967_);
lean_dec_ref(v___y_966_);
lean_dec(v___y_965_);
lean_dec_ref(v___y_964_);
lean_dec_ref(v___x_963_);
lean_dec_ref(v_toMonadRef_962_);
lean_dec_ref(v___x_961_);
lean_dec_ref(v___x_960_);
lean_dec_ref(v_body_959_);
lean_dec(v_cls_958_);
goto v___jp_973_;
}
else
{
lean_object* v___x_979_; lean_object* v___x_980_; lean_object* v___x_981_; lean_object* v___x_7487__overap_982_; lean_object* v___x_983_; 
v___x_979_ = lean_obj_once(&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__2___closed__3, &l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__2___closed__3_once, _init_l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__2___closed__3);
v___x_980_ = l_Lean_MessageData_ofExpr(v_body_959_);
v___x_981_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_981_, 0, v___x_979_);
lean_ctor_set(v___x_981_, 1, v___x_980_);
v___x_7487__overap_982_ = l_Lean_addTrace___redArg(v___x_960_, v___x_961_, v_toMonadRef_962_, v___x_963_, v_cls_958_, v___x_981_);
v___x_983_ = lean_apply_5(v___x_7487__overap_982_, v___y_964_, v___y_965_, v___y_966_, v___y_967_, lean_box(0));
return v___x_983_;
}
}
v___jp_973_:
{
lean_object* v___x_974_; lean_object* v___x_975_; 
v___x_974_ = lean_box(0);
v___x_975_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_975_, 0, v___x_974_);
return v___x_975_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__2___boxed(lean_object* v_cls_984_, lean_object* v_body_985_, lean_object* v___x_986_, lean_object* v___x_987_, lean_object* v_toMonadRef_988_, lean_object* v___x_989_, lean_object* v___y_990_, lean_object* v___y_991_, lean_object* v___y_992_, lean_object* v___y_993_, lean_object* v___y_994_){
_start:
{
lean_object* v_res_995_; 
v_res_995_ = l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__2(v_cls_984_, v_body_985_, v___x_986_, v___x_987_, v_toMonadRef_988_, v___x_989_, v___y_990_, v___y_991_, v___y_992_, v___y_993_);
return v_res_995_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__3(lean_object* v_declName_998_, lean_object* v_type_999_, lean_object* v___y_1000_, lean_object* v_value_1001_, uint8_t v___y_1002_, lean_object* v___x_1003_, uint8_t v___y_1004_, lean_object* v_toPure_1005_, lean_object* v_us_1006_, uint8_t v___x_1007_, lean_object* v_rb_1008_){
_start:
{
lean_object* v_expr_1009_; lean_object* v_exprType_1010_; lean_object* v_exprInit_1011_; lean_object* v_exprResult_1012_; lean_object* v_proof_1013_; uint8_t v_modified_1014_; lean_object* v___x_1016_; uint8_t v_isShared_1017_; uint8_t v_isSharedCheck_1041_; 
v_expr_1009_ = lean_ctor_get(v_rb_1008_, 0);
v_exprType_1010_ = lean_ctor_get(v_rb_1008_, 1);
v_exprInit_1011_ = lean_ctor_get(v_rb_1008_, 2);
v_exprResult_1012_ = lean_ctor_get(v_rb_1008_, 3);
v_proof_1013_ = lean_ctor_get(v_rb_1008_, 4);
v_modified_1014_ = lean_ctor_get_uint8(v_rb_1008_, sizeof(void*)*5);
v_isSharedCheck_1041_ = !lean_is_exclusive(v_rb_1008_);
if (v_isSharedCheck_1041_ == 0)
{
v___x_1016_ = v_rb_1008_;
v_isShared_1017_ = v_isSharedCheck_1041_;
goto v_resetjp_1015_;
}
else
{
lean_inc(v_proof_1013_);
lean_inc(v_exprResult_1012_);
lean_inc(v_exprInit_1011_);
lean_inc(v_exprType_1010_);
lean_inc(v_expr_1009_);
lean_dec(v_rb_1008_);
v___x_1016_ = lean_box(0);
v_isShared_1017_ = v_isSharedCheck_1041_;
goto v_resetjp_1015_;
}
v_resetjp_1015_:
{
uint8_t v___x_1018_; lean_object* v___x_1019_; lean_object* v_expr_1020_; lean_object* v___x_1021_; lean_object* v_exprType_1022_; lean_object* v___x_1023_; lean_object* v_exprInit_1024_; lean_object* v_exprResult_1025_; 
v___x_1018_ = 0;
lean_inc_ref_n(v_type_999_, 4);
lean_inc_n(v_declName_998_, 4);
v___x_1019_ = l_Lean_mkLambda(v_declName_998_, v___x_1018_, v_type_999_, v_expr_1009_);
lean_inc_ref_n(v___y_1000_, 3);
lean_inc_ref(v___x_1019_);
v_expr_1020_ = l_Lean_Expr_app___override(v___x_1019_, v___y_1000_);
v___x_1021_ = l_Lean_mkLambda(v_declName_998_, v___x_1018_, v_type_999_, v_exprType_1010_);
lean_inc_ref(v___x_1021_);
v_exprType_1022_ = l_Lean_Expr_app___override(v___x_1021_, v___y_1000_);
v___x_1023_ = l_Lean_mkLambda(v_declName_998_, v___x_1018_, v_type_999_, v_exprInit_1011_);
lean_inc_ref(v___x_1023_);
v_exprInit_1024_ = l_Lean_Expr_app___override(v___x_1023_, v_value_1001_);
v_exprResult_1025_ = l_Lean_Expr_letE___override(v_declName_998_, v_type_999_, v___y_1000_, v_exprResult_1012_, v___y_1002_);
if (v_modified_1014_ == 0)
{
lean_object* v___x_1026_; lean_object* v___x_1027_; lean_object* v_proof_1028_; lean_object* v___x_1030_; 
lean_dec_ref(v___x_1023_);
lean_dec_ref(v___x_1021_);
lean_dec_ref(v___x_1019_);
lean_dec_ref(v_proof_1013_);
lean_dec(v_us_1006_);
lean_dec_ref(v___y_1000_);
lean_dec_ref(v_type_999_);
lean_dec(v_declName_998_);
v___x_1026_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__2));
v___x_1027_ = l_Lean_mkConst(v___x_1026_, v___x_1003_);
lean_inc_ref(v_expr_1020_);
lean_inc_ref(v_exprType_1022_);
v_proof_1028_ = l_Lean_mkAppB(v___x_1027_, v_exprType_1022_, v_expr_1020_);
if (v_isShared_1017_ == 0)
{
lean_ctor_set(v___x_1016_, 4, v_proof_1028_);
lean_ctor_set(v___x_1016_, 3, v_exprResult_1025_);
lean_ctor_set(v___x_1016_, 2, v_exprInit_1024_);
lean_ctor_set(v___x_1016_, 1, v_exprType_1022_);
lean_ctor_set(v___x_1016_, 0, v_expr_1020_);
v___x_1030_ = v___x_1016_;
goto v_reusejp_1029_;
}
else
{
lean_object* v_reuseFailAlloc_1032_; 
v_reuseFailAlloc_1032_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_1032_, 0, v_expr_1020_);
lean_ctor_set(v_reuseFailAlloc_1032_, 1, v_exprType_1022_);
lean_ctor_set(v_reuseFailAlloc_1032_, 2, v_exprInit_1024_);
lean_ctor_set(v_reuseFailAlloc_1032_, 3, v_exprResult_1025_);
lean_ctor_set(v_reuseFailAlloc_1032_, 4, v_proof_1028_);
v___x_1030_ = v_reuseFailAlloc_1032_;
goto v_reusejp_1029_;
}
v_reusejp_1029_:
{
lean_object* v___x_1031_; 
lean_ctor_set_uint8(v___x_1030_, sizeof(void*)*5, v___y_1004_);
v___x_1031_ = lean_apply_2(v_toPure_1005_, lean_box(0), v___x_1030_);
return v___x_1031_;
}
}
else
{
lean_object* v___x_1033_; lean_object* v___x_1034_; lean_object* v___x_1035_; lean_object* v_proof_1036_; lean_object* v___x_1038_; 
lean_dec(v___x_1003_);
v___x_1033_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__3___closed__0));
v___x_1034_ = l_Lean_mkConst(v___x_1033_, v_us_1006_);
lean_inc_ref(v_type_999_);
v___x_1035_ = l_Lean_mkLambda(v_declName_998_, v___x_1018_, v_type_999_, v_proof_1013_);
v_proof_1036_ = l_Lean_mkApp6(v___x_1034_, v_type_999_, v___x_1021_, v___y_1000_, v___x_1023_, v___x_1019_, v___x_1035_);
if (v_isShared_1017_ == 0)
{
lean_ctor_set(v___x_1016_, 4, v_proof_1036_);
lean_ctor_set(v___x_1016_, 3, v_exprResult_1025_);
lean_ctor_set(v___x_1016_, 2, v_exprInit_1024_);
lean_ctor_set(v___x_1016_, 1, v_exprType_1022_);
lean_ctor_set(v___x_1016_, 0, v_expr_1020_);
v___x_1038_ = v___x_1016_;
goto v_reusejp_1037_;
}
else
{
lean_object* v_reuseFailAlloc_1040_; 
v_reuseFailAlloc_1040_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_1040_, 0, v_expr_1020_);
lean_ctor_set(v_reuseFailAlloc_1040_, 1, v_exprType_1022_);
lean_ctor_set(v_reuseFailAlloc_1040_, 2, v_exprInit_1024_);
lean_ctor_set(v_reuseFailAlloc_1040_, 3, v_exprResult_1025_);
lean_ctor_set(v_reuseFailAlloc_1040_, 4, v_proof_1036_);
v___x_1038_ = v_reuseFailAlloc_1040_;
goto v_reusejp_1037_;
}
v_reusejp_1037_:
{
lean_object* v___x_1039_; 
lean_ctor_set_uint8(v___x_1038_, sizeof(void*)*5, v___x_1007_);
v___x_1039_ = lean_apply_2(v_toPure_1005_, lean_box(0), v___x_1038_);
return v___x_1039_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__3___boxed(lean_object* v_declName_1042_, lean_object* v_type_1043_, lean_object* v___y_1044_, lean_object* v_value_1045_, lean_object* v___y_1046_, lean_object* v___x_1047_, lean_object* v___y_1048_, lean_object* v_toPure_1049_, lean_object* v_us_1050_, lean_object* v___x_1051_, lean_object* v_rb_1052_){
_start:
{
uint8_t v___y_8103__boxed_1053_; uint8_t v___y_8105__boxed_1054_; uint8_t v___x_8106__boxed_1055_; lean_object* v_res_1056_; 
v___y_8103__boxed_1053_ = lean_unbox(v___y_1046_);
v___y_8105__boxed_1054_ = lean_unbox(v___y_1048_);
v___x_8106__boxed_1055_ = lean_unbox(v___x_1051_);
v_res_1056_ = l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__3(v_declName_1042_, v_type_1043_, v___y_1044_, v_value_1045_, v___y_8103__boxed_1053_, v___x_1047_, v___y_8105__boxed_1054_, v_toPure_1049_, v_us_1050_, v___x_8106__boxed_1055_, v_rb_1052_);
return v_res_1056_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__13(lean_object* v___x_1061_, lean_object* v_declName_1062_, lean_object* v_type_1063_, lean_object* v_value_1064_, lean_object* v_us_1065_, lean_object* v___x_1066_, uint8_t v___x_1067_, lean_object* v_toPure_1068_, lean_object* v_rb_1069_){
_start:
{
lean_object* v_expr_1070_; lean_object* v_exprType_1071_; lean_object* v_exprInit_1072_; lean_object* v_exprResult_1073_; lean_object* v_proof_1074_; uint8_t v_modified_1075_; lean_object* v___x_1077_; uint8_t v_isShared_1078_; uint8_t v_isSharedCheck_1103_; 
v_expr_1070_ = lean_ctor_get(v_rb_1069_, 0);
v_exprType_1071_ = lean_ctor_get(v_rb_1069_, 1);
v_exprInit_1072_ = lean_ctor_get(v_rb_1069_, 2);
v_exprResult_1073_ = lean_ctor_get(v_rb_1069_, 3);
v_proof_1074_ = lean_ctor_get(v_rb_1069_, 4);
v_modified_1075_ = lean_ctor_get_uint8(v_rb_1069_, sizeof(void*)*5);
v_isSharedCheck_1103_ = !lean_is_exclusive(v_rb_1069_);
if (v_isSharedCheck_1103_ == 0)
{
v___x_1077_ = v_rb_1069_;
v_isShared_1078_ = v_isSharedCheck_1103_;
goto v_resetjp_1076_;
}
else
{
lean_inc(v_proof_1074_);
lean_inc(v_exprResult_1073_);
lean_inc(v_exprInit_1072_);
lean_inc(v_exprType_1071_);
lean_inc(v_expr_1070_);
lean_dec(v_rb_1069_);
v___x_1077_ = lean_box(0);
v_isShared_1078_ = v_isSharedCheck_1103_;
goto v_resetjp_1076_;
}
v_resetjp_1076_:
{
lean_object* v_expr_1079_; lean_object* v_exprType_1080_; uint8_t v___x_1081_; lean_object* v___x_1082_; lean_object* v_exprInit_1083_; lean_object* v_exprResult_1084_; 
v_expr_1079_ = lean_expr_lower_loose_bvars(v_expr_1070_, v___x_1061_, v___x_1061_);
lean_dec_ref(v_expr_1070_);
v_exprType_1080_ = lean_expr_lower_loose_bvars(v_exprType_1071_, v___x_1061_, v___x_1061_);
lean_dec_ref(v_exprType_1071_);
v___x_1081_ = 0;
lean_inc_ref(v_type_1063_);
lean_inc(v_declName_1062_);
v___x_1082_ = l_Lean_mkLambda(v_declName_1062_, v___x_1081_, v_type_1063_, v_exprInit_1072_);
lean_inc_ref(v_value_1064_);
lean_inc_ref(v___x_1082_);
v_exprInit_1083_ = l_Lean_Expr_app___override(v___x_1082_, v_value_1064_);
v_exprResult_1084_ = lean_expr_lower_loose_bvars(v_exprResult_1073_, v___x_1061_, v___x_1061_);
lean_dec_ref(v_exprResult_1073_);
if (v_modified_1075_ == 0)
{
lean_object* v___x_1085_; lean_object* v___x_1086_; lean_object* v___x_1087_; lean_object* v___x_1088_; lean_object* v___x_1089_; lean_object* v_proof_1090_; lean_object* v___x_1092_; 
lean_dec_ref(v___x_1082_);
lean_dec_ref(v_proof_1074_);
lean_dec(v_declName_1062_);
v___x_1085_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__13___closed__0));
v___x_1086_ = l_Lean_mkConst(v___x_1085_, v_us_1065_);
v___x_1087_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__2));
v___x_1088_ = l_Lean_mkConst(v___x_1087_, v___x_1066_);
lean_inc_ref_n(v_expr_1079_, 3);
lean_inc_ref_n(v_exprType_1080_, 2);
v___x_1089_ = l_Lean_mkAppB(v___x_1088_, v_exprType_1080_, v_expr_1079_);
v_proof_1090_ = l_Lean_mkApp6(v___x_1086_, v_type_1063_, v_exprType_1080_, v_value_1064_, v_expr_1079_, v_expr_1079_, v___x_1089_);
if (v_isShared_1078_ == 0)
{
lean_ctor_set(v___x_1077_, 4, v_proof_1090_);
lean_ctor_set(v___x_1077_, 3, v_exprResult_1084_);
lean_ctor_set(v___x_1077_, 2, v_exprInit_1083_);
lean_ctor_set(v___x_1077_, 1, v_exprType_1080_);
lean_ctor_set(v___x_1077_, 0, v_expr_1079_);
v___x_1092_ = v___x_1077_;
goto v_reusejp_1091_;
}
else
{
lean_object* v_reuseFailAlloc_1094_; 
v_reuseFailAlloc_1094_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_1094_, 0, v_expr_1079_);
lean_ctor_set(v_reuseFailAlloc_1094_, 1, v_exprType_1080_);
lean_ctor_set(v_reuseFailAlloc_1094_, 2, v_exprInit_1083_);
lean_ctor_set(v_reuseFailAlloc_1094_, 3, v_exprResult_1084_);
lean_ctor_set(v_reuseFailAlloc_1094_, 4, v_proof_1090_);
v___x_1092_ = v_reuseFailAlloc_1094_;
goto v_reusejp_1091_;
}
v_reusejp_1091_:
{
lean_object* v___x_1093_; 
lean_ctor_set_uint8(v___x_1092_, sizeof(void*)*5, v___x_1067_);
v___x_1093_ = lean_apply_2(v_toPure_1068_, lean_box(0), v___x_1092_);
return v___x_1093_;
}
}
else
{
lean_object* v___x_1095_; lean_object* v___x_1096_; lean_object* v___x_1097_; lean_object* v_proof_1098_; lean_object* v___x_1100_; 
lean_dec(v___x_1066_);
v___x_1095_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__13___closed__1));
v___x_1096_ = l_Lean_mkConst(v___x_1095_, v_us_1065_);
lean_inc_ref(v_type_1063_);
v___x_1097_ = l_Lean_mkLambda(v_declName_1062_, v___x_1081_, v_type_1063_, v_proof_1074_);
lean_inc_ref(v_expr_1079_);
lean_inc_ref(v_exprType_1080_);
v_proof_1098_ = l_Lean_mkApp6(v___x_1096_, v_type_1063_, v_exprType_1080_, v_value_1064_, v___x_1082_, v_expr_1079_, v___x_1097_);
if (v_isShared_1078_ == 0)
{
lean_ctor_set(v___x_1077_, 4, v_proof_1098_);
lean_ctor_set(v___x_1077_, 3, v_exprResult_1084_);
lean_ctor_set(v___x_1077_, 2, v_exprInit_1083_);
lean_ctor_set(v___x_1077_, 1, v_exprType_1080_);
lean_ctor_set(v___x_1077_, 0, v_expr_1079_);
v___x_1100_ = v___x_1077_;
goto v_reusejp_1099_;
}
else
{
lean_object* v_reuseFailAlloc_1102_; 
v_reuseFailAlloc_1102_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_1102_, 0, v_expr_1079_);
lean_ctor_set(v_reuseFailAlloc_1102_, 1, v_exprType_1080_);
lean_ctor_set(v_reuseFailAlloc_1102_, 2, v_exprInit_1083_);
lean_ctor_set(v_reuseFailAlloc_1102_, 3, v_exprResult_1084_);
lean_ctor_set(v_reuseFailAlloc_1102_, 4, v_proof_1098_);
v___x_1100_ = v_reuseFailAlloc_1102_;
goto v_reusejp_1099_;
}
v_reusejp_1099_:
{
lean_object* v___x_1101_; 
lean_ctor_set_uint8(v___x_1100_, sizeof(void*)*5, v___x_1067_);
v___x_1101_ = lean_apply_2(v_toPure_1068_, lean_box(0), v___x_1100_);
return v___x_1101_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__13___boxed(lean_object* v___x_1104_, lean_object* v_declName_1105_, lean_object* v_type_1106_, lean_object* v_value_1107_, lean_object* v_us_1108_, lean_object* v___x_1109_, lean_object* v___x_1110_, lean_object* v_toPure_1111_, lean_object* v_rb_1112_){
_start:
{
uint8_t v___x_8187__boxed_1113_; lean_object* v_res_1114_; 
v___x_8187__boxed_1113_ = lean_unbox(v___x_1110_);
v_res_1114_ = l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__13(v___x_1104_, v_declName_1105_, v_type_1106_, v_value_1107_, v_us_1108_, v___x_1109_, v___x_8187__boxed_1113_, v_toPure_1111_, v_rb_1112_);
lean_dec(v___x_1104_);
return v_res_1114_;
}
}
static lean_object* _init_l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__5___closed__1(void){
_start:
{
lean_object* v___x_1116_; lean_object* v___x_1117_; 
v___x_1116_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__5___closed__0));
v___x_1117_ = l_Lean_stringToMessageData(v___x_1116_);
return v___x_1117_;
}
}
static lean_object* _init_l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__5___closed__3(void){
_start:
{
lean_object* v___x_1119_; lean_object* v___x_1120_; 
v___x_1119_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__5___closed__2));
v___x_1120_ = l_Lean_stringToMessageData(v___x_1119_);
return v___x_1120_;
}
}
static lean_object* _init_l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__5___closed__5(void){
_start:
{
lean_object* v___x_1122_; lean_object* v___x_1123_; 
v___x_1122_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__5___closed__4));
v___x_1123_ = l_Lean_stringToMessageData(v___x_1122_);
return v___x_1123_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__5(lean_object* v_cls_1124_, lean_object* v_declName_1125_, lean_object* v_val_1126_, lean_object* v_val_x27_1127_, lean_object* v___x_1128_, lean_object* v___x_1129_, lean_object* v_toMonadRef_1130_, lean_object* v___x_1131_, lean_object* v___y_1132_, lean_object* v___y_1133_, lean_object* v___y_1134_, lean_object* v___y_1135_){
_start:
{
lean_object* v_toCold_1137_; lean_object* v_options_1138_; lean_object* v_inheritedTraceOptions_1139_; uint8_t v_hasTrace_1140_; 
v_toCold_1137_ = lean_ctor_get(v___y_1134_, 0);
v_options_1138_ = lean_ctor_get(v_toCold_1137_, 2);
v_inheritedTraceOptions_1139_ = lean_ctor_get(v_toCold_1137_, 11);
v_hasTrace_1140_ = lean_ctor_get_uint8(v_options_1138_, sizeof(void*)*1);
if (v_hasTrace_1140_ == 0)
{
lean_dec(v___y_1135_);
lean_dec_ref(v___y_1134_);
lean_dec(v___y_1133_);
lean_dec_ref(v___y_1132_);
lean_dec_ref(v___x_1131_);
lean_dec_ref(v_toMonadRef_1130_);
lean_dec_ref(v___x_1129_);
lean_dec_ref(v___x_1128_);
lean_dec_ref(v_val_x27_1127_);
lean_dec_ref(v_val_1126_);
lean_dec(v_declName_1125_);
lean_dec(v_cls_1124_);
goto v___jp_1141_;
}
else
{
lean_object* v___x_1144_; lean_object* v___x_1145_; uint8_t v___x_1146_; 
v___x_1144_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__2___closed__1));
lean_inc(v_cls_1124_);
v___x_1145_ = l_Lean_Name_append(v___x_1144_, v_cls_1124_);
v___x_1146_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_1139_, v_options_1138_, v___x_1145_);
lean_dec(v___x_1145_);
if (v___x_1146_ == 0)
{
lean_dec(v___y_1135_);
lean_dec_ref(v___y_1134_);
lean_dec(v___y_1133_);
lean_dec_ref(v___y_1132_);
lean_dec_ref(v___x_1131_);
lean_dec_ref(v_toMonadRef_1130_);
lean_dec_ref(v___x_1129_);
lean_dec_ref(v___x_1128_);
lean_dec_ref(v_val_x27_1127_);
lean_dec_ref(v_val_1126_);
lean_dec(v_declName_1125_);
lean_dec(v_cls_1124_);
goto v___jp_1141_;
}
else
{
lean_object* v___x_1147_; lean_object* v___x_1148_; lean_object* v___x_1149_; lean_object* v___x_1150_; lean_object* v___x_1151_; lean_object* v___x_1152_; lean_object* v___x_1153_; lean_object* v___x_1154_; lean_object* v___x_1155_; lean_object* v___x_1156_; lean_object* v___x_1157_; lean_object* v___x_7574__overap_1158_; lean_object* v___x_1159_; 
v___x_1147_ = lean_obj_once(&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__5___closed__1, &l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__5___closed__1_once, _init_l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__5___closed__1);
v___x_1148_ = l_Lean_MessageData_ofName(v_declName_1125_);
v___x_1149_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1149_, 0, v___x_1147_);
lean_ctor_set(v___x_1149_, 1, v___x_1148_);
v___x_1150_ = lean_obj_once(&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__5___closed__3, &l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__5___closed__3_once, _init_l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__5___closed__3);
v___x_1151_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1151_, 0, v___x_1149_);
lean_ctor_set(v___x_1151_, 1, v___x_1150_);
v___x_1152_ = l_Lean_MessageData_ofExpr(v_val_1126_);
v___x_1153_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1153_, 0, v___x_1151_);
lean_ctor_set(v___x_1153_, 1, v___x_1152_);
v___x_1154_ = lean_obj_once(&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__5___closed__5, &l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__5___closed__5_once, _init_l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__5___closed__5);
v___x_1155_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1155_, 0, v___x_1153_);
lean_ctor_set(v___x_1155_, 1, v___x_1154_);
v___x_1156_ = l_Lean_MessageData_ofExpr(v_val_x27_1127_);
v___x_1157_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1157_, 0, v___x_1155_);
lean_ctor_set(v___x_1157_, 1, v___x_1156_);
v___x_7574__overap_1158_ = l_Lean_addTrace___redArg(v___x_1128_, v___x_1129_, v_toMonadRef_1130_, v___x_1131_, v_cls_1124_, v___x_1157_);
v___x_1159_ = lean_apply_5(v___x_7574__overap_1158_, v___y_1132_, v___y_1133_, v___y_1134_, v___y_1135_, lean_box(0));
return v___x_1159_;
}
}
v___jp_1141_:
{
lean_object* v___x_1142_; lean_object* v___x_1143_; 
v___x_1142_ = lean_box(0);
v___x_1143_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1143_, 0, v___x_1142_);
return v___x_1143_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__5___boxed(lean_object* v_cls_1160_, lean_object* v_declName_1161_, lean_object* v_val_1162_, lean_object* v_val_x27_1163_, lean_object* v___x_1164_, lean_object* v___x_1165_, lean_object* v_toMonadRef_1166_, lean_object* v___x_1167_, lean_object* v___y_1168_, lean_object* v___y_1169_, lean_object* v___y_1170_, lean_object* v___y_1171_, lean_object* v___y_1172_){
_start:
{
lean_object* v_res_1173_; 
v_res_1173_ = l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__5(v_cls_1160_, v_declName_1161_, v_val_1162_, v_val_x27_1163_, v___x_1164_, v___x_1165_, v_toMonadRef_1166_, v___x_1167_, v___y_1168_, v___y_1169_, v___y_1170_, v___y_1171_);
return v_res_1173_;
}
}
static lean_object* _init_l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__15___closed__1(void){
_start:
{
lean_object* v___x_1175_; lean_object* v___x_1176_; 
v___x_1175_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__15___closed__0));
v___x_1176_ = l_Lean_stringToMessageData(v___x_1175_);
return v___x_1176_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__15(lean_object* v_cls_1177_, lean_object* v_declName_1178_, lean_object* v_val_1179_, lean_object* v___x_1180_, lean_object* v___x_1181_, lean_object* v_toMonadRef_1182_, lean_object* v___x_1183_, lean_object* v___y_1184_, lean_object* v___y_1185_, lean_object* v___y_1186_, lean_object* v___y_1187_){
_start:
{
lean_object* v_toCold_1189_; lean_object* v_options_1190_; lean_object* v_inheritedTraceOptions_1191_; uint8_t v_hasTrace_1192_; 
v_toCold_1189_ = lean_ctor_get(v___y_1186_, 0);
v_options_1190_ = lean_ctor_get(v_toCold_1189_, 2);
v_inheritedTraceOptions_1191_ = lean_ctor_get(v_toCold_1189_, 11);
v_hasTrace_1192_ = lean_ctor_get_uint8(v_options_1190_, sizeof(void*)*1);
if (v_hasTrace_1192_ == 0)
{
lean_dec(v___y_1187_);
lean_dec_ref(v___y_1186_);
lean_dec(v___y_1185_);
lean_dec_ref(v___y_1184_);
lean_dec_ref(v___x_1183_);
lean_dec_ref(v_toMonadRef_1182_);
lean_dec_ref(v___x_1181_);
lean_dec_ref(v___x_1180_);
lean_dec_ref(v_val_1179_);
lean_dec(v_declName_1178_);
lean_dec(v_cls_1177_);
goto v___jp_1193_;
}
else
{
lean_object* v___x_1196_; lean_object* v___x_1197_; uint8_t v___x_1198_; 
v___x_1196_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__2___closed__1));
lean_inc(v_cls_1177_);
v___x_1197_ = l_Lean_Name_append(v___x_1196_, v_cls_1177_);
v___x_1198_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_1191_, v_options_1190_, v___x_1197_);
lean_dec(v___x_1197_);
if (v___x_1198_ == 0)
{
lean_dec(v___y_1187_);
lean_dec_ref(v___y_1186_);
lean_dec(v___y_1185_);
lean_dec_ref(v___y_1184_);
lean_dec_ref(v___x_1183_);
lean_dec_ref(v_toMonadRef_1182_);
lean_dec_ref(v___x_1181_);
lean_dec_ref(v___x_1180_);
lean_dec_ref(v_val_1179_);
lean_dec(v_declName_1178_);
lean_dec(v_cls_1177_);
goto v___jp_1193_;
}
else
{
lean_object* v___x_1199_; lean_object* v___x_1200_; lean_object* v___x_1201_; lean_object* v___x_1202_; lean_object* v___x_1203_; lean_object* v___x_1204_; lean_object* v___x_1205_; lean_object* v___x_7827__overap_1206_; lean_object* v___x_1207_; 
v___x_1199_ = lean_obj_once(&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__15___closed__1, &l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__15___closed__1_once, _init_l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__15___closed__1);
v___x_1200_ = l_Lean_MessageData_ofName(v_declName_1178_);
v___x_1201_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1201_, 0, v___x_1199_);
lean_ctor_set(v___x_1201_, 1, v___x_1200_);
v___x_1202_ = lean_obj_once(&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__5___closed__3, &l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__5___closed__3_once, _init_l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__5___closed__3);
v___x_1203_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1203_, 0, v___x_1201_);
lean_ctor_set(v___x_1203_, 1, v___x_1202_);
v___x_1204_ = l_Lean_MessageData_ofExpr(v_val_1179_);
v___x_1205_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1205_, 0, v___x_1203_);
lean_ctor_set(v___x_1205_, 1, v___x_1204_);
v___x_7827__overap_1206_ = l_Lean_addTrace___redArg(v___x_1180_, v___x_1181_, v_toMonadRef_1182_, v___x_1183_, v_cls_1177_, v___x_1205_);
v___x_1207_ = lean_apply_5(v___x_7827__overap_1206_, v___y_1184_, v___y_1185_, v___y_1186_, v___y_1187_, lean_box(0));
return v___x_1207_;
}
}
v___jp_1193_:
{
lean_object* v___x_1194_; lean_object* v___x_1195_; 
v___x_1194_ = lean_box(0);
v___x_1195_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1195_, 0, v___x_1194_);
return v___x_1195_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__15___boxed(lean_object* v_cls_1208_, lean_object* v_declName_1209_, lean_object* v_val_1210_, lean_object* v___x_1211_, lean_object* v___x_1212_, lean_object* v_toMonadRef_1213_, lean_object* v___x_1214_, lean_object* v___y_1215_, lean_object* v___y_1216_, lean_object* v___y_1217_, lean_object* v___y_1218_, lean_object* v___y_1219_){
_start:
{
lean_object* v_res_1220_; 
v_res_1220_ = l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__15(v_cls_1208_, v_declName_1209_, v_val_1210_, v___x_1211_, v___x_1212_, v_toMonadRef_1213_, v___x_1214_, v___y_1215_, v___y_1216_, v___y_1217_, v___y_1218_);
return v_res_1220_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__11(lean_object* v_e_1221_, lean_object* v_xs_1222_, lean_object* v_h_1223_, uint8_t v___x_1224_, lean_object* v_toPure_1225_, lean_object* v_toBind_1226_, lean_object* v___f_1227_, lean_object* v_____r_1228_){
_start:
{
lean_object* v___x_1229_; lean_object* v___x_1230_; lean_object* v___x_1231_; lean_object* v___x_1232_; lean_object* v___x_1233_; lean_object* v___x_1234_; lean_object* v___x_1235_; 
v___x_1229_ = lean_expr_abstract(v_e_1221_, v_xs_1222_);
v___x_1230_ = lean_expr_abstract(v_h_1223_, v_xs_1222_);
v___x_1231_ = lean_box(v___x_1224_);
v___x_1232_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1232_, 0, v___x_1231_);
lean_ctor_set(v___x_1232_, 1, v___x_1230_);
v___x_1233_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1233_, 0, v___x_1229_);
lean_ctor_set(v___x_1233_, 1, v___x_1232_);
v___x_1234_ = lean_apply_2(v_toPure_1225_, lean_box(0), v___x_1233_);
v___x_1235_ = lean_apply_4(v_toBind_1226_, lean_box(0), lean_box(0), v___x_1234_, v___f_1227_);
return v___x_1235_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__11___boxed(lean_object* v_e_1236_, lean_object* v_xs_1237_, lean_object* v_h_1238_, lean_object* v___x_1239_, lean_object* v_toPure_1240_, lean_object* v_toBind_1241_, lean_object* v___f_1242_, lean_object* v_____r_1243_){
_start:
{
uint8_t v___x_8419__boxed_1244_; lean_object* v_res_1245_; 
v___x_8419__boxed_1244_ = lean_unbox(v___x_1239_);
v_res_1245_ = l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__11(v_e_1236_, v_xs_1237_, v_h_1238_, v___x_8419__boxed_1244_, v_toPure_1240_, v_toBind_1241_, v___f_1242_, v_____r_1243_);
lean_dec_ref(v_h_1238_);
lean_dec_ref(v_xs_1237_);
lean_dec_ref(v_e_1236_);
return v_res_1245_;
}
}
static lean_object* _init_l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__10___closed__1(void){
_start:
{
lean_object* v___x_1247_; lean_object* v___x_1248_; 
v___x_1247_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__10___closed__0));
v___x_1248_ = l_Lean_stringToMessageData(v___x_1247_);
return v___x_1248_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__10(lean_object* v_cls_1249_, lean_object* v_declName_1250_, lean_object* v_val_1251_, lean_object* v_e_1252_, lean_object* v___x_1253_, lean_object* v___x_1254_, lean_object* v_toMonadRef_1255_, lean_object* v___x_1256_, lean_object* v___y_1257_, lean_object* v___y_1258_, lean_object* v___y_1259_, lean_object* v___y_1260_){
_start:
{
lean_object* v_toCold_1262_; lean_object* v_options_1263_; lean_object* v_inheritedTraceOptions_1264_; uint8_t v_hasTrace_1265_; 
v_toCold_1262_ = lean_ctor_get(v___y_1259_, 0);
v_options_1263_ = lean_ctor_get(v_toCold_1262_, 2);
v_inheritedTraceOptions_1264_ = lean_ctor_get(v_toCold_1262_, 11);
v_hasTrace_1265_ = lean_ctor_get_uint8(v_options_1263_, sizeof(void*)*1);
if (v_hasTrace_1265_ == 0)
{
lean_dec(v___y_1260_);
lean_dec_ref(v___y_1259_);
lean_dec(v___y_1258_);
lean_dec_ref(v___y_1257_);
lean_dec_ref(v___x_1256_);
lean_dec_ref(v_toMonadRef_1255_);
lean_dec_ref(v___x_1254_);
lean_dec_ref(v___x_1253_);
lean_dec_ref(v_e_1252_);
lean_dec_ref(v_val_1251_);
lean_dec(v_declName_1250_);
lean_dec(v_cls_1249_);
goto v___jp_1266_;
}
else
{
lean_object* v___x_1269_; lean_object* v___x_1270_; uint8_t v___x_1271_; 
v___x_1269_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__2___closed__1));
lean_inc(v_cls_1249_);
v___x_1270_ = l_Lean_Name_append(v___x_1269_, v_cls_1249_);
v___x_1271_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_1264_, v_options_1263_, v___x_1270_);
lean_dec(v___x_1270_);
if (v___x_1271_ == 0)
{
lean_dec(v___y_1260_);
lean_dec_ref(v___y_1259_);
lean_dec(v___y_1258_);
lean_dec_ref(v___y_1257_);
lean_dec_ref(v___x_1256_);
lean_dec_ref(v_toMonadRef_1255_);
lean_dec_ref(v___x_1254_);
lean_dec_ref(v___x_1253_);
lean_dec_ref(v_e_1252_);
lean_dec_ref(v_val_1251_);
lean_dec(v_declName_1250_);
lean_dec(v_cls_1249_);
goto v___jp_1266_;
}
else
{
lean_object* v___x_1272_; lean_object* v___x_1273_; lean_object* v___x_1274_; lean_object* v___x_1275_; lean_object* v___x_1276_; lean_object* v___x_1277_; lean_object* v___x_1278_; lean_object* v___x_1279_; lean_object* v___x_1280_; lean_object* v___x_1281_; lean_object* v___x_1282_; lean_object* v___x_7722__overap_1283_; lean_object* v___x_1284_; 
v___x_1272_ = lean_obj_once(&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__10___closed__1, &l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__10___closed__1_once, _init_l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__10___closed__1);
v___x_1273_ = l_Lean_MessageData_ofName(v_declName_1250_);
v___x_1274_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1274_, 0, v___x_1272_);
lean_ctor_set(v___x_1274_, 1, v___x_1273_);
v___x_1275_ = lean_obj_once(&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__5___closed__3, &l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__5___closed__3_once, _init_l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__5___closed__3);
v___x_1276_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1276_, 0, v___x_1274_);
lean_ctor_set(v___x_1276_, 1, v___x_1275_);
v___x_1277_ = l_Lean_MessageData_ofExpr(v_val_1251_);
v___x_1278_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1278_, 0, v___x_1276_);
lean_ctor_set(v___x_1278_, 1, v___x_1277_);
v___x_1279_ = lean_obj_once(&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__5___closed__5, &l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__5___closed__5_once, _init_l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__5___closed__5);
v___x_1280_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1280_, 0, v___x_1278_);
lean_ctor_set(v___x_1280_, 1, v___x_1279_);
v___x_1281_ = l_Lean_MessageData_ofExpr(v_e_1252_);
v___x_1282_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1282_, 0, v___x_1280_);
lean_ctor_set(v___x_1282_, 1, v___x_1281_);
v___x_7722__overap_1283_ = l_Lean_addTrace___redArg(v___x_1253_, v___x_1254_, v_toMonadRef_1255_, v___x_1256_, v_cls_1249_, v___x_1282_);
v___x_1284_ = lean_apply_5(v___x_7722__overap_1283_, v___y_1257_, v___y_1258_, v___y_1259_, v___y_1260_, lean_box(0));
return v___x_1284_;
}
}
v___jp_1266_:
{
lean_object* v___x_1267_; lean_object* v___x_1268_; 
v___x_1267_ = lean_box(0);
v___x_1268_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1268_, 0, v___x_1267_);
return v___x_1268_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__10___boxed(lean_object* v_cls_1285_, lean_object* v_declName_1286_, lean_object* v_val_1287_, lean_object* v_e_1288_, lean_object* v___x_1289_, lean_object* v___x_1290_, lean_object* v_toMonadRef_1291_, lean_object* v___x_1292_, lean_object* v___y_1293_, lean_object* v___y_1294_, lean_object* v___y_1295_, lean_object* v___y_1296_, lean_object* v___y_1297_){
_start:
{
lean_object* v_res_1298_; 
v_res_1298_ = l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__10(v_cls_1285_, v_declName_1286_, v_val_1287_, v_e_1288_, v___x_1289_, v___x_1290_, v_toMonadRef_1291_, v___x_1292_, v___y_1293_, v___y_1294_, v___y_1295_, v___y_1296_);
return v_res_1298_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__12(lean_object* v_level_1308_, lean_object* v___x_1309_, lean_object* v_type_1310_, lean_object* v_value_1311_, uint8_t v___x_1312_, lean_object* v_toPure_1313_, lean_object* v_toBind_1314_, lean_object* v___f_1315_, lean_object* v_xs_1316_, uint8_t v___x_1317_, lean_object* v___f_1318_, lean_object* v_declName_1319_, lean_object* v_val_1320_, lean_object* v___x_1321_, lean_object* v___x_1322_, lean_object* v_toMonadRef_1323_, lean_object* v___x_1324_, lean_object* v_inst_1325_, lean_object* v_____do__lift_1326_){
_start:
{
if (lean_obj_tag(v_____do__lift_1326_) == 0)
{
lean_object* v___x_1327_; lean_object* v___x_1328_; lean_object* v___x_1329_; lean_object* v___x_1330_; lean_object* v___x_1331_; lean_object* v___x_1332_; lean_object* v___x_1333_; lean_object* v___x_1334_; lean_object* v___x_1335_; 
lean_dec(v_inst_1325_);
lean_dec_ref(v___x_1324_);
lean_dec_ref(v_toMonadRef_1323_);
lean_dec_ref(v___x_1322_);
lean_dec_ref(v___x_1321_);
lean_dec_ref(v_val_1320_);
lean_dec(v_declName_1319_);
lean_dec(v___f_1318_);
lean_dec_ref(v_xs_1316_);
v___x_1327_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__2));
v___x_1328_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1328_, 0, v_level_1308_);
lean_ctor_set(v___x_1328_, 1, v___x_1309_);
v___x_1329_ = l_Lean_mkConst(v___x_1327_, v___x_1328_);
lean_inc_ref(v_value_1311_);
v___x_1330_ = l_Lean_mkAppB(v___x_1329_, v_type_1310_, v_value_1311_);
v___x_1331_ = lean_box(v___x_1312_);
v___x_1332_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1332_, 0, v___x_1331_);
lean_ctor_set(v___x_1332_, 1, v___x_1330_);
v___x_1333_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1333_, 0, v_value_1311_);
lean_ctor_set(v___x_1333_, 1, v___x_1332_);
v___x_1334_ = lean_apply_2(v_toPure_1313_, lean_box(0), v___x_1333_);
v___x_1335_ = lean_apply_4(v_toBind_1314_, lean_box(0), lean_box(0), v___x_1334_, v___f_1315_);
return v___x_1335_;
}
else
{
lean_object* v_e_1336_; lean_object* v_h_1337_; lean_object* v___x_1338_; lean_object* v___f_1339_; lean_object* v_cls_1340_; lean_object* v___f_1341_; lean_object* v___x_1342_; lean_object* v___x_1343_; 
lean_dec(v___f_1315_);
lean_dec_ref(v_value_1311_);
lean_dec_ref(v_type_1310_);
lean_dec(v___x_1309_);
lean_dec(v_level_1308_);
v_e_1336_ = lean_ctor_get(v_____do__lift_1326_, 0);
lean_inc_ref_n(v_e_1336_, 2);
v_h_1337_ = lean_ctor_get(v_____do__lift_1326_, 1);
lean_inc_ref(v_h_1337_);
lean_dec_ref_known(v_____do__lift_1326_, 2);
v___x_1338_ = lean_box(v___x_1317_);
lean_inc(v_toBind_1314_);
v___f_1339_ = lean_alloc_closure((void*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__11___boxed), 8, 7);
lean_closure_set(v___f_1339_, 0, v_e_1336_);
lean_closure_set(v___f_1339_, 1, v_xs_1316_);
lean_closure_set(v___f_1339_, 2, v_h_1337_);
lean_closure_set(v___f_1339_, 3, v___x_1338_);
lean_closure_set(v___f_1339_, 4, v_toPure_1313_);
lean_closure_set(v___f_1339_, 5, v_toBind_1314_);
lean_closure_set(v___f_1339_, 6, v___f_1318_);
v_cls_1340_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__12___closed__4));
v___f_1341_ = lean_alloc_closure((void*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__10___boxed), 13, 8);
lean_closure_set(v___f_1341_, 0, v_cls_1340_);
lean_closure_set(v___f_1341_, 1, v_declName_1319_);
lean_closure_set(v___f_1341_, 2, v_val_1320_);
lean_closure_set(v___f_1341_, 3, v_e_1336_);
lean_closure_set(v___f_1341_, 4, v___x_1321_);
lean_closure_set(v___f_1341_, 5, v___x_1322_);
lean_closure_set(v___f_1341_, 6, v_toMonadRef_1323_);
lean_closure_set(v___f_1341_, 7, v___x_1324_);
v___x_1342_ = lean_apply_2(v_inst_1325_, lean_box(0), v___f_1341_);
v___x_1343_ = lean_apply_4(v_toBind_1314_, lean_box(0), lean_box(0), v___x_1342_, v___f_1339_);
return v___x_1343_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__12___boxed(lean_object** _args){
lean_object* v_level_1344_ = _args[0];
lean_object* v___x_1345_ = _args[1];
lean_object* v_type_1346_ = _args[2];
lean_object* v_value_1347_ = _args[3];
lean_object* v___x_1348_ = _args[4];
lean_object* v_toPure_1349_ = _args[5];
lean_object* v_toBind_1350_ = _args[6];
lean_object* v___f_1351_ = _args[7];
lean_object* v_xs_1352_ = _args[8];
lean_object* v___x_1353_ = _args[9];
lean_object* v___f_1354_ = _args[10];
lean_object* v_declName_1355_ = _args[11];
lean_object* v_val_1356_ = _args[12];
lean_object* v___x_1357_ = _args[13];
lean_object* v___x_1358_ = _args[14];
lean_object* v_toMonadRef_1359_ = _args[15];
lean_object* v___x_1360_ = _args[16];
lean_object* v_inst_1361_ = _args[17];
lean_object* v_____do__lift_1362_ = _args[18];
_start:
{
uint8_t v___x_8559__boxed_1363_; uint8_t v___x_8561__boxed_1364_; lean_object* v_res_1365_; 
v___x_8559__boxed_1363_ = lean_unbox(v___x_1348_);
v___x_8561__boxed_1364_ = lean_unbox(v___x_1353_);
v_res_1365_ = l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__12(v_level_1344_, v___x_1345_, v_type_1346_, v_value_1347_, v___x_8559__boxed_1363_, v_toPure_1349_, v_toBind_1350_, v___f_1351_, v_xs_1352_, v___x_8561__boxed_1364_, v___f_1354_, v_declName_1355_, v_val_1356_, v___x_1357_, v___x_1358_, v_toMonadRef_1359_, v___x_1360_, v_inst_1361_, v_____do__lift_1362_);
return v_res_1365_;
}
}
static lean_object* _init_l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__7___closed__6(void){
_start:
{
lean_object* v___x_1375_; lean_object* v___x_1376_; lean_object* v___x_1377_; lean_object* v___x_1378_; lean_object* v___x_1379_; lean_object* v___x_1380_; 
v___x_1375_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__7___closed__5));
v___x_1376_ = lean_unsigned_to_nat(8u);
v___x_1377_ = lean_unsigned_to_nat(287u);
v___x_1378_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__7___closed__4));
v___x_1379_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__7___closed__3));
v___x_1380_ = l_mkPanicMessageWithDecl(v___x_1379_, v___x_1378_, v___x_1377_, v___x_1376_, v___x_1375_);
return v___x_1380_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__7(lean_object* v_declName_1381_, lean_object* v_type_1382_, lean_object* v_fst_1383_, lean_object* v___x_1384_, lean_object* v_value_1385_, uint8_t v___x_1386_, uint8_t v_fst_1387_, lean_object* v___x_1388_, uint8_t v___x_1389_, lean_object* v_toPure_1390_, lean_object* v_us_1391_, lean_object* v_snd_1392_, lean_object* v___x_1393_, lean_object* v_rb_1394_){
_start:
{
lean_object* v_expr_1395_; lean_object* v_exprType_1396_; lean_object* v_exprInit_1397_; lean_object* v_exprResult_1398_; lean_object* v_proof_1399_; uint8_t v_modified_1400_; lean_object* v___x_1402_; uint8_t v_isShared_1403_; uint8_t v_isSharedCheck_1445_; 
v_expr_1395_ = lean_ctor_get(v_rb_1394_, 0);
v_exprType_1396_ = lean_ctor_get(v_rb_1394_, 1);
v_exprInit_1397_ = lean_ctor_get(v_rb_1394_, 2);
v_exprResult_1398_ = lean_ctor_get(v_rb_1394_, 3);
v_proof_1399_ = lean_ctor_get(v_rb_1394_, 4);
v_modified_1400_ = lean_ctor_get_uint8(v_rb_1394_, sizeof(void*)*5);
v_isSharedCheck_1445_ = !lean_is_exclusive(v_rb_1394_);
if (v_isSharedCheck_1445_ == 0)
{
v___x_1402_ = v_rb_1394_;
v_isShared_1403_ = v_isSharedCheck_1445_;
goto v_resetjp_1401_;
}
else
{
lean_inc(v_proof_1399_);
lean_inc(v_exprResult_1398_);
lean_inc(v_exprInit_1397_);
lean_inc(v_exprType_1396_);
lean_inc(v_expr_1395_);
lean_dec(v_rb_1394_);
v___x_1402_ = lean_box(0);
v_isShared_1403_ = v_isSharedCheck_1445_;
goto v_resetjp_1401_;
}
v_resetjp_1401_:
{
lean_object* v___x_1404_; uint8_t v___x_1405_; 
v___x_1404_ = lean_unsigned_to_nat(0u);
v___x_1405_ = lean_expr_has_loose_bvar(v_exprType_1396_, v___x_1404_);
if (v___x_1405_ == 0)
{
uint8_t v___x_1406_; lean_object* v___x_1407_; lean_object* v_expr_1408_; lean_object* v_exprType_1409_; lean_object* v___x_1410_; lean_object* v_exprInit_1411_; lean_object* v_exprResult_1412_; 
v___x_1406_ = 0;
lean_inc_ref_n(v_type_1382_, 3);
lean_inc_n(v_declName_1381_, 3);
v___x_1407_ = l_Lean_mkLambda(v_declName_1381_, v___x_1406_, v_type_1382_, v_expr_1395_);
lean_inc_ref_n(v_fst_1383_, 2);
lean_inc_ref(v___x_1407_);
v_expr_1408_ = l_Lean_Expr_app___override(v___x_1407_, v_fst_1383_);
v_exprType_1409_ = lean_expr_lower_loose_bvars(v_exprType_1396_, v___x_1384_, v___x_1384_);
lean_dec_ref(v_exprType_1396_);
v___x_1410_ = l_Lean_mkLambda(v_declName_1381_, v___x_1406_, v_type_1382_, v_exprInit_1397_);
lean_inc_ref(v_value_1385_);
lean_inc_ref(v___x_1410_);
v_exprInit_1411_ = l_Lean_Expr_app___override(v___x_1410_, v_value_1385_);
v_exprResult_1412_ = l_Lean_Expr_letE___override(v_declName_1381_, v_type_1382_, v_fst_1383_, v_exprResult_1398_, v___x_1386_);
if (v_fst_1387_ == 0)
{
lean_dec_ref(v_snd_1392_);
lean_dec_ref(v_fst_1383_);
if (v_modified_1400_ == 0)
{
lean_object* v___x_1413_; lean_object* v___x_1414_; lean_object* v_proof_1415_; lean_object* v___x_1417_; 
lean_dec_ref(v___x_1410_);
lean_dec_ref(v___x_1407_);
lean_dec_ref(v_proof_1399_);
lean_dec(v_us_1391_);
lean_dec_ref(v_value_1385_);
lean_dec_ref(v_type_1382_);
lean_dec(v_declName_1381_);
v___x_1413_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__2));
v___x_1414_ = l_Lean_mkConst(v___x_1413_, v___x_1388_);
lean_inc_ref(v_expr_1408_);
lean_inc_ref(v_exprType_1409_);
v_proof_1415_ = l_Lean_mkAppB(v___x_1414_, v_exprType_1409_, v_expr_1408_);
if (v_isShared_1403_ == 0)
{
lean_ctor_set(v___x_1402_, 4, v_proof_1415_);
lean_ctor_set(v___x_1402_, 3, v_exprResult_1412_);
lean_ctor_set(v___x_1402_, 2, v_exprInit_1411_);
lean_ctor_set(v___x_1402_, 1, v_exprType_1409_);
lean_ctor_set(v___x_1402_, 0, v_expr_1408_);
v___x_1417_ = v___x_1402_;
goto v_reusejp_1416_;
}
else
{
lean_object* v_reuseFailAlloc_1419_; 
v_reuseFailAlloc_1419_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_1419_, 0, v_expr_1408_);
lean_ctor_set(v_reuseFailAlloc_1419_, 1, v_exprType_1409_);
lean_ctor_set(v_reuseFailAlloc_1419_, 2, v_exprInit_1411_);
lean_ctor_set(v_reuseFailAlloc_1419_, 3, v_exprResult_1412_);
lean_ctor_set(v_reuseFailAlloc_1419_, 4, v_proof_1415_);
v___x_1417_ = v_reuseFailAlloc_1419_;
goto v_reusejp_1416_;
}
v_reusejp_1416_:
{
lean_object* v___x_1418_; 
lean_ctor_set_uint8(v___x_1417_, sizeof(void*)*5, v___x_1389_);
v___x_1418_ = lean_apply_2(v_toPure_1390_, lean_box(0), v___x_1417_);
return v___x_1418_;
}
}
else
{
lean_object* v___x_1420_; lean_object* v___x_1421_; lean_object* v___x_1422_; lean_object* v_proof_1423_; lean_object* v___x_1425_; 
lean_dec(v___x_1388_);
v___x_1420_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__7___closed__0));
v___x_1421_ = l_Lean_mkConst(v___x_1420_, v_us_1391_);
lean_inc_ref(v_type_1382_);
v___x_1422_ = l_Lean_mkLambda(v_declName_1381_, v___x_1406_, v_type_1382_, v_proof_1399_);
lean_inc_ref(v_exprType_1409_);
v_proof_1423_ = l_Lean_mkApp6(v___x_1421_, v_type_1382_, v_exprType_1409_, v_value_1385_, v___x_1410_, v___x_1407_, v___x_1422_);
if (v_isShared_1403_ == 0)
{
lean_ctor_set(v___x_1402_, 4, v_proof_1423_);
lean_ctor_set(v___x_1402_, 3, v_exprResult_1412_);
lean_ctor_set(v___x_1402_, 2, v_exprInit_1411_);
lean_ctor_set(v___x_1402_, 1, v_exprType_1409_);
lean_ctor_set(v___x_1402_, 0, v_expr_1408_);
v___x_1425_ = v___x_1402_;
goto v_reusejp_1424_;
}
else
{
lean_object* v_reuseFailAlloc_1427_; 
v_reuseFailAlloc_1427_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_1427_, 0, v_expr_1408_);
lean_ctor_set(v_reuseFailAlloc_1427_, 1, v_exprType_1409_);
lean_ctor_set(v_reuseFailAlloc_1427_, 2, v_exprInit_1411_);
lean_ctor_set(v_reuseFailAlloc_1427_, 3, v_exprResult_1412_);
lean_ctor_set(v_reuseFailAlloc_1427_, 4, v_proof_1423_);
v___x_1425_ = v_reuseFailAlloc_1427_;
goto v_reusejp_1424_;
}
v_reusejp_1424_:
{
lean_object* v___x_1426_; 
lean_ctor_set_uint8(v___x_1425_, sizeof(void*)*5, v___x_1386_);
v___x_1426_ = lean_apply_2(v_toPure_1390_, lean_box(0), v___x_1425_);
return v___x_1426_;
}
}
}
else
{
lean_dec(v___x_1388_);
if (v_modified_1400_ == 0)
{
lean_object* v___x_1428_; lean_object* v___x_1429_; lean_object* v_proof_1430_; lean_object* v___x_1432_; 
lean_dec_ref(v___x_1407_);
lean_dec_ref(v_proof_1399_);
lean_dec(v_declName_1381_);
v___x_1428_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__7___closed__1));
v___x_1429_ = l_Lean_mkConst(v___x_1428_, v_us_1391_);
lean_inc_ref(v_exprType_1409_);
v_proof_1430_ = l_Lean_mkApp6(v___x_1429_, v_type_1382_, v_exprType_1409_, v_value_1385_, v_fst_1383_, v___x_1410_, v_snd_1392_);
if (v_isShared_1403_ == 0)
{
lean_ctor_set(v___x_1402_, 4, v_proof_1430_);
lean_ctor_set(v___x_1402_, 3, v_exprResult_1412_);
lean_ctor_set(v___x_1402_, 2, v_exprInit_1411_);
lean_ctor_set(v___x_1402_, 1, v_exprType_1409_);
lean_ctor_set(v___x_1402_, 0, v_expr_1408_);
v___x_1432_ = v___x_1402_;
goto v_reusejp_1431_;
}
else
{
lean_object* v_reuseFailAlloc_1434_; 
v_reuseFailAlloc_1434_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_1434_, 0, v_expr_1408_);
lean_ctor_set(v_reuseFailAlloc_1434_, 1, v_exprType_1409_);
lean_ctor_set(v_reuseFailAlloc_1434_, 2, v_exprInit_1411_);
lean_ctor_set(v_reuseFailAlloc_1434_, 3, v_exprResult_1412_);
lean_ctor_set(v_reuseFailAlloc_1434_, 4, v_proof_1430_);
v___x_1432_ = v_reuseFailAlloc_1434_;
goto v_reusejp_1431_;
}
v_reusejp_1431_:
{
lean_object* v___x_1433_; 
lean_ctor_set_uint8(v___x_1432_, sizeof(void*)*5, v___x_1386_);
v___x_1433_ = lean_apply_2(v_toPure_1390_, lean_box(0), v___x_1432_);
return v___x_1433_;
}
}
else
{
lean_object* v___x_1435_; lean_object* v___x_1436_; lean_object* v___x_1437_; lean_object* v_proof_1438_; lean_object* v___x_1440_; 
v___x_1435_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__7___closed__2));
v___x_1436_ = l_Lean_mkConst(v___x_1435_, v_us_1391_);
lean_inc_ref(v_type_1382_);
v___x_1437_ = l_Lean_mkLambda(v_declName_1381_, v___x_1406_, v_type_1382_, v_proof_1399_);
lean_inc_ref(v_exprType_1409_);
v_proof_1438_ = l_Lean_mkApp8(v___x_1436_, v_type_1382_, v_exprType_1409_, v_value_1385_, v_fst_1383_, v___x_1410_, v___x_1407_, v_snd_1392_, v___x_1437_);
if (v_isShared_1403_ == 0)
{
lean_ctor_set(v___x_1402_, 4, v_proof_1438_);
lean_ctor_set(v___x_1402_, 3, v_exprResult_1412_);
lean_ctor_set(v___x_1402_, 2, v_exprInit_1411_);
lean_ctor_set(v___x_1402_, 1, v_exprType_1409_);
lean_ctor_set(v___x_1402_, 0, v_expr_1408_);
v___x_1440_ = v___x_1402_;
goto v_reusejp_1439_;
}
else
{
lean_object* v_reuseFailAlloc_1442_; 
v_reuseFailAlloc_1442_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_1442_, 0, v_expr_1408_);
lean_ctor_set(v_reuseFailAlloc_1442_, 1, v_exprType_1409_);
lean_ctor_set(v_reuseFailAlloc_1442_, 2, v_exprInit_1411_);
lean_ctor_set(v_reuseFailAlloc_1442_, 3, v_exprResult_1412_);
lean_ctor_set(v_reuseFailAlloc_1442_, 4, v_proof_1438_);
v___x_1440_ = v_reuseFailAlloc_1442_;
goto v_reusejp_1439_;
}
v_reusejp_1439_:
{
lean_object* v___x_1441_; 
lean_ctor_set_uint8(v___x_1440_, sizeof(void*)*5, v___x_1386_);
v___x_1441_ = lean_apply_2(v_toPure_1390_, lean_box(0), v___x_1440_);
return v___x_1441_;
}
}
}
}
else
{
lean_object* v___x_1443_; lean_object* v___x_1444_; 
lean_del_object(v___x_1402_);
lean_dec_ref(v_proof_1399_);
lean_dec_ref(v_exprResult_1398_);
lean_dec_ref(v_exprInit_1397_);
lean_dec_ref(v_exprType_1396_);
lean_dec_ref(v_expr_1395_);
lean_dec_ref(v_snd_1392_);
lean_dec(v_us_1391_);
lean_dec(v_toPure_1390_);
lean_dec(v___x_1388_);
lean_dec_ref(v_value_1385_);
lean_dec_ref(v_fst_1383_);
lean_dec_ref(v_type_1382_);
lean_dec(v_declName_1381_);
v___x_1443_ = lean_obj_once(&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__7___closed__6, &l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__7___closed__6_once, _init_l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__7___closed__6);
v___x_1444_ = l_panic___redArg(v___x_1393_, v___x_1443_);
return v___x_1444_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__7___boxed(lean_object* v_declName_1446_, lean_object* v_type_1447_, lean_object* v_fst_1448_, lean_object* v___x_1449_, lean_object* v_value_1450_, lean_object* v___x_1451_, lean_object* v_fst_1452_, lean_object* v___x_1453_, lean_object* v___x_1454_, lean_object* v_toPure_1455_, lean_object* v_us_1456_, lean_object* v_snd_1457_, lean_object* v___x_1458_, lean_object* v_rb_1459_){
_start:
{
uint8_t v___x_8681__boxed_1460_; uint8_t v_fst_8682__boxed_1461_; uint8_t v___x_8684__boxed_1462_; lean_object* v_res_1463_; 
v___x_8681__boxed_1460_ = lean_unbox(v___x_1451_);
v_fst_8682__boxed_1461_ = lean_unbox(v_fst_1452_);
v___x_8684__boxed_1462_ = lean_unbox(v___x_1454_);
v_res_1463_ = l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__7(v_declName_1446_, v_type_1447_, v_fst_1448_, v___x_1449_, v_value_1450_, v___x_8681__boxed_1460_, v_fst_8682__boxed_1461_, v___x_1453_, v___x_8684__boxed_1462_, v_toPure_1455_, v_us_1456_, v_snd_1457_, v___x_1458_, v_rb_1459_);
lean_dec(v___x_1458_);
lean_dec(v___x_1449_);
return v_res_1463_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__9(lean_object* v___f_1464_, lean_object* v_____x_1465_){
_start:
{
lean_object* v___x_1466_; 
v___x_1466_ = lean_apply_1(v___f_1464_, v_____x_1465_);
return v___x_1466_;
}
}
static lean_object* _init_l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__0(void){
_start:
{
lean_object* v___x_1470_; 
v___x_1470_ = l_instMonadEIO___redArg();
return v___x_1470_;
}
}
static lean_object* _init_l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__1(void){
_start:
{
lean_object* v___x_1471_; lean_object* v___x_1472_; 
v___x_1471_ = lean_obj_once(&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__0, &l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__0_once, _init_l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__0);
v___x_1472_ = l_StateRefT_x27_instMonad___redArg(v___x_1471_);
return v___x_1472_;
}
}
static lean_object* _init_l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__8(void){
_start:
{
lean_object* v___x_1478_; lean_object* v___x_1479_; lean_object* v___x_1480_; 
v___x_1478_ = l_Lean_Core_instMonadTraceCoreM;
v___x_1479_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__7));
v___x_1480_ = l_Lean_instMonadTraceOfMonadLift___redArg(v___x_1479_, v___x_1478_);
return v___x_1480_;
}
}
static lean_object* _init_l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__9(void){
_start:
{
lean_object* v___x_1482_; lean_object* v___f_1483_; lean_object* v___x_1484_; 
v___x_1482_ = lean_obj_once(&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__8, &l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__8_once, _init_l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__8);
v___f_1483_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__6));
v___x_1484_ = l_Lean_instMonadTraceOfMonadLift___redArg(v___f_1483_, v___x_1482_);
return v___x_1484_;
}
}
static lean_object* _init_l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__12(void){
_start:
{
lean_object* v___x_1486_; lean_object* v___x_1487_; lean_object* v___x_1488_; lean_object* v___x_1489_; 
v___x_1486_ = l_Lean_Core_instMonadQuotationCoreM;
v___x_1487_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__7));
v___x_1488_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__11));
v___x_1489_ = l_Lean_instMonadQuotationOfMonadFunctorOfMonadLift___redArg(v___x_1488_, v___x_1487_, v___x_1486_);
return v___x_1489_;
}
}
static lean_object* _init_l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__13(void){
_start:
{
lean_object* v___x_1491_; lean_object* v___f_1492_; lean_object* v___f_1493_; lean_object* v___x_1494_; 
v___x_1491_ = lean_obj_once(&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__12, &l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__12_once, _init_l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__12);
v___f_1492_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__6));
v___f_1493_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__10));
v___x_1494_ = l_Lean_instMonadQuotationOfMonadFunctorOfMonadLift___redArg(v___f_1493_, v___f_1492_, v___x_1491_);
return v___x_1494_;
}
}
static lean_object* _init_l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__15(void){
_start:
{
lean_object* v___x_1496_; lean_object* v___x_1497_; lean_object* v___x_1498_; lean_object* v___x_1499_; lean_object* v___x_1500_; lean_object* v___x_1501_; 
v___x_1496_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__14));
v___x_1497_ = lean_unsigned_to_nat(34u);
v___x_1498_ = lean_unsigned_to_nat(217u);
v___x_1499_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__7___closed__4));
v___x_1500_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__7___closed__3));
v___x_1501_ = l_mkPanicMessageWithDecl(v___x_1500_, v___x_1499_, v___x_1498_, v___x_1497_, v___x_1496_);
return v___x_1501_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__4(lean_object* v_declName_1502_, lean_object* v_type_1503_, lean_object* v_value_1504_, uint8_t v___y_1505_, lean_object* v___x_1506_, lean_object* v_toPure_1507_, lean_object* v_us_1508_, uint8_t v___x_1509_, lean_object* v_decl_1510_, lean_object* v_x_1511_, lean_object* v_i_1512_, lean_object* v_xs_1513_, lean_object* v_inst_1514_, lean_object* v_inst_1515_, lean_object* v_inst_1516_, lean_object* v_withNewLemmas_1517_, lean_object* v_dsimp_1518_, lean_object* v_simp_1519_, lean_object* v_haveInfo_1520_, lean_object* v_bodyDeps_1521_, lean_object* v_bodyTypeDeps_1522_, lean_object* v_body_1523_, lean_object* v_bodyType_1524_, lean_object* v_level_1525_, lean_object* v_fixed_1526_, lean_object* v_used_1527_, lean_object* v_body_1528_, lean_object* v_toBind_1529_, lean_object* v_val_x27_1530_, lean_object* v_val_1531_, uint8_t v___x_1532_, lean_object* v_____r_1533_){
_start:
{
uint8_t v___y_1535_; lean_object* v___y_1536_; uint8_t v___y_1553_; uint8_t v___x_1555_; 
v___x_1555_ = lean_expr_eqv(v_val_1531_, v_val_x27_1530_);
if (v___x_1555_ == 0)
{
v___y_1553_ = v___y_1505_;
goto v___jp_1552_;
}
else
{
v___y_1553_ = v___x_1532_;
goto v___jp_1552_;
}
v___jp_1534_:
{
lean_object* v___x_1537_; lean_object* v___x_1538_; lean_object* v___x_1539_; lean_object* v___f_1540_; lean_object* v___x_1541_; lean_object* v___x_1542_; lean_object* v___x_1543_; lean_object* v___x_1544_; lean_object* v___x_1545_; lean_object* v___x_1546_; lean_object* v___x_1547_; lean_object* v___x_1548_; lean_object* v___x_1549_; lean_object* v___x_1550_; lean_object* v___x_1551_; 
v___x_1537_ = lean_box(v___y_1505_);
v___x_1538_ = lean_box(v___y_1535_);
v___x_1539_ = lean_box(v___x_1509_);
v___f_1540_ = lean_alloc_closure((void*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__3___boxed), 11, 10);
lean_closure_set(v___f_1540_, 0, v_declName_1502_);
lean_closure_set(v___f_1540_, 1, v_type_1503_);
lean_closure_set(v___f_1540_, 2, v___y_1536_);
lean_closure_set(v___f_1540_, 3, v_value_1504_);
lean_closure_set(v___f_1540_, 4, v___x_1537_);
lean_closure_set(v___f_1540_, 5, v___x_1506_);
lean_closure_set(v___f_1540_, 6, v___x_1538_);
lean_closure_set(v___f_1540_, 7, v_toPure_1507_);
lean_closure_set(v___f_1540_, 8, v_us_1508_);
lean_closure_set(v___f_1540_, 9, v___x_1539_);
v___x_1541_ = lean_box(0);
v___x_1542_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1542_, 0, v_decl_1510_);
lean_ctor_set(v___x_1542_, 1, v___x_1541_);
v___x_1543_ = lean_unsigned_to_nat(1u);
v___x_1544_ = lean_mk_empty_array_with_capacity(v___x_1543_);
lean_inc_ref(v_x_1511_);
v___x_1545_ = lean_array_push(v___x_1544_, v_x_1511_);
v___x_1546_ = lean_nat_add(v_i_1512_, v___x_1543_);
v___x_1547_ = lean_array_push(v_xs_1513_, v_x_1511_);
lean_inc(v_withNewLemmas_1517_);
lean_inc_ref(v_inst_1516_);
lean_inc_ref(v_inst_1514_);
v___x_1548_ = l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg(v_inst_1514_, v_inst_1515_, v_inst_1516_, v_withNewLemmas_1517_, v_dsimp_1518_, v_simp_1519_, v_haveInfo_1520_, v_bodyDeps_1521_, v_bodyTypeDeps_1522_, v_body_1523_, v_bodyType_1524_, v_level_1525_, v_fixed_1526_, v_used_1527_, v_body_1528_, v___x_1546_, v___x_1547_);
v___x_1549_ = lean_apply_4(v_toBind_1529_, lean_box(0), lean_box(0), v___x_1548_, v___f_1540_);
v___x_1550_ = lean_apply_3(v_withNewLemmas_1517_, lean_box(0), v___x_1545_, v___x_1549_);
v___x_1551_ = l_Lean_Meta_withExistingLocalDecls___redArg(v_inst_1516_, v_inst_1514_, v___x_1542_, v___x_1550_);
return v___x_1551_;
}
v___jp_1552_:
{
if (v___y_1553_ == 0)
{
lean_inc_ref(v_value_1504_);
v___y_1535_ = v___y_1553_;
v___y_1536_ = v_value_1504_;
goto v___jp_1534_;
}
else
{
lean_object* v___x_1554_; 
v___x_1554_ = lean_expr_abstract(v_val_x27_1530_, v_xs_1513_);
v___y_1535_ = v___y_1553_;
v___y_1536_ = v___x_1554_;
goto v___jp_1534_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__4___boxed(lean_object** _args){
lean_object* v_declName_1556_ = _args[0];
lean_object* v_type_1557_ = _args[1];
lean_object* v_value_1558_ = _args[2];
lean_object* v___y_1559_ = _args[3];
lean_object* v___x_1560_ = _args[4];
lean_object* v_toPure_1561_ = _args[5];
lean_object* v_us_1562_ = _args[6];
lean_object* v___x_1563_ = _args[7];
lean_object* v_decl_1564_ = _args[8];
lean_object* v_x_1565_ = _args[9];
lean_object* v_i_1566_ = _args[10];
lean_object* v_xs_1567_ = _args[11];
lean_object* v_inst_1568_ = _args[12];
lean_object* v_inst_1569_ = _args[13];
lean_object* v_inst_1570_ = _args[14];
lean_object* v_withNewLemmas_1571_ = _args[15];
lean_object* v_dsimp_1572_ = _args[16];
lean_object* v_simp_1573_ = _args[17];
lean_object* v_haveInfo_1574_ = _args[18];
lean_object* v_bodyDeps_1575_ = _args[19];
lean_object* v_bodyTypeDeps_1576_ = _args[20];
lean_object* v_body_1577_ = _args[21];
lean_object* v_bodyType_1578_ = _args[22];
lean_object* v_level_1579_ = _args[23];
lean_object* v_fixed_1580_ = _args[24];
lean_object* v_used_1581_ = _args[25];
lean_object* v_body_1582_ = _args[26];
lean_object* v_toBind_1583_ = _args[27];
lean_object* v_val_x27_1584_ = _args[28];
lean_object* v_val_1585_ = _args[29];
lean_object* v___x_1586_ = _args[30];
lean_object* v_____r_1587_ = _args[31];
_start:
{
uint8_t v___y_8945__boxed_1588_; uint8_t v___x_8947__boxed_1589_; uint8_t v___x_8952__boxed_1590_; lean_object* v_res_1591_; 
v___y_8945__boxed_1588_ = lean_unbox(v___y_1559_);
v___x_8947__boxed_1589_ = lean_unbox(v___x_1563_);
v___x_8952__boxed_1590_ = lean_unbox(v___x_1586_);
v_res_1591_ = l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__4(v_declName_1556_, v_type_1557_, v_value_1558_, v___y_8945__boxed_1588_, v___x_1560_, v_toPure_1561_, v_us_1562_, v___x_8947__boxed_1589_, v_decl_1564_, v_x_1565_, v_i_1566_, v_xs_1567_, v_inst_1568_, v_inst_1569_, v_inst_1570_, v_withNewLemmas_1571_, v_dsimp_1572_, v_simp_1573_, v_haveInfo_1574_, v_bodyDeps_1575_, v_bodyTypeDeps_1576_, v_body_1577_, v_bodyType_1578_, v_level_1579_, v_fixed_1580_, v_used_1581_, v_body_1582_, v_toBind_1583_, v_val_x27_1584_, v_val_1585_, v___x_8952__boxed_1590_, v_____r_1587_);
lean_dec_ref(v_val_1585_);
lean_dec_ref(v_val_x27_1584_);
lean_dec(v_i_1566_);
return v_res_1591_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__6(lean_object* v_declName_1592_, lean_object* v_type_1593_, lean_object* v_value_1594_, uint8_t v___y_1595_, lean_object* v___x_1596_, lean_object* v_toPure_1597_, lean_object* v_us_1598_, uint8_t v___x_1599_, lean_object* v_decl_1600_, lean_object* v_x_1601_, lean_object* v_i_1602_, lean_object* v_xs_1603_, lean_object* v_inst_1604_, lean_object* v_inst_1605_, lean_object* v_inst_1606_, lean_object* v_withNewLemmas_1607_, lean_object* v_dsimp_1608_, lean_object* v_simp_1609_, lean_object* v_haveInfo_1610_, lean_object* v_bodyDeps_1611_, lean_object* v_bodyTypeDeps_1612_, lean_object* v_body_1613_, lean_object* v_bodyType_1614_, lean_object* v_level_1615_, lean_object* v_fixed_1616_, lean_object* v_used_1617_, lean_object* v_body_1618_, lean_object* v_toBind_1619_, lean_object* v_val_1620_, uint8_t v___x_1621_, lean_object* v___x_1622_, lean_object* v___x_1623_, lean_object* v_toMonadRef_1624_, lean_object* v___x_1625_, lean_object* v_val_x27_1626_){
_start:
{
lean_object* v___x_1627_; lean_object* v___x_1628_; lean_object* v___x_1629_; lean_object* v___f_1630_; lean_object* v_cls_1631_; lean_object* v___f_1632_; lean_object* v___x_1633_; lean_object* v___x_1634_; 
v___x_1627_ = lean_box(v___y_1595_);
v___x_1628_ = lean_box(v___x_1599_);
v___x_1629_ = lean_box(v___x_1621_);
lean_inc_ref(v_val_1620_);
lean_inc_ref(v_val_x27_1626_);
lean_inc(v_toBind_1619_);
lean_inc(v_inst_1605_);
lean_inc(v_declName_1592_);
v___f_1630_ = lean_alloc_closure((void*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__4___boxed), 32, 31);
lean_closure_set(v___f_1630_, 0, v_declName_1592_);
lean_closure_set(v___f_1630_, 1, v_type_1593_);
lean_closure_set(v___f_1630_, 2, v_value_1594_);
lean_closure_set(v___f_1630_, 3, v___x_1627_);
lean_closure_set(v___f_1630_, 4, v___x_1596_);
lean_closure_set(v___f_1630_, 5, v_toPure_1597_);
lean_closure_set(v___f_1630_, 6, v_us_1598_);
lean_closure_set(v___f_1630_, 7, v___x_1628_);
lean_closure_set(v___f_1630_, 8, v_decl_1600_);
lean_closure_set(v___f_1630_, 9, v_x_1601_);
lean_closure_set(v___f_1630_, 10, v_i_1602_);
lean_closure_set(v___f_1630_, 11, v_xs_1603_);
lean_closure_set(v___f_1630_, 12, v_inst_1604_);
lean_closure_set(v___f_1630_, 13, v_inst_1605_);
lean_closure_set(v___f_1630_, 14, v_inst_1606_);
lean_closure_set(v___f_1630_, 15, v_withNewLemmas_1607_);
lean_closure_set(v___f_1630_, 16, v_dsimp_1608_);
lean_closure_set(v___f_1630_, 17, v_simp_1609_);
lean_closure_set(v___f_1630_, 18, v_haveInfo_1610_);
lean_closure_set(v___f_1630_, 19, v_bodyDeps_1611_);
lean_closure_set(v___f_1630_, 20, v_bodyTypeDeps_1612_);
lean_closure_set(v___f_1630_, 21, v_body_1613_);
lean_closure_set(v___f_1630_, 22, v_bodyType_1614_);
lean_closure_set(v___f_1630_, 23, v_level_1615_);
lean_closure_set(v___f_1630_, 24, v_fixed_1616_);
lean_closure_set(v___f_1630_, 25, v_used_1617_);
lean_closure_set(v___f_1630_, 26, v_body_1618_);
lean_closure_set(v___f_1630_, 27, v_toBind_1619_);
lean_closure_set(v___f_1630_, 28, v_val_x27_1626_);
lean_closure_set(v___f_1630_, 29, v_val_1620_);
lean_closure_set(v___f_1630_, 30, v___x_1629_);
v_cls_1631_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__12___closed__4));
v___f_1632_ = lean_alloc_closure((void*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__5___boxed), 13, 8);
lean_closure_set(v___f_1632_, 0, v_cls_1631_);
lean_closure_set(v___f_1632_, 1, v_declName_1592_);
lean_closure_set(v___f_1632_, 2, v_val_1620_);
lean_closure_set(v___f_1632_, 3, v_val_x27_1626_);
lean_closure_set(v___f_1632_, 4, v___x_1622_);
lean_closure_set(v___f_1632_, 5, v___x_1623_);
lean_closure_set(v___f_1632_, 6, v_toMonadRef_1624_);
lean_closure_set(v___f_1632_, 7, v___x_1625_);
v___x_1633_ = lean_apply_2(v_inst_1605_, lean_box(0), v___f_1632_);
v___x_1634_ = lean_apply_4(v_toBind_1619_, lean_box(0), lean_box(0), v___x_1633_, v___f_1630_);
return v___x_1634_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__6___boxed(lean_object** _args){
lean_object* v_declName_1635_ = _args[0];
lean_object* v_type_1636_ = _args[1];
lean_object* v_value_1637_ = _args[2];
lean_object* v___y_1638_ = _args[3];
lean_object* v___x_1639_ = _args[4];
lean_object* v_toPure_1640_ = _args[5];
lean_object* v_us_1641_ = _args[6];
lean_object* v___x_1642_ = _args[7];
lean_object* v_decl_1643_ = _args[8];
lean_object* v_x_1644_ = _args[9];
lean_object* v_i_1645_ = _args[10];
lean_object* v_xs_1646_ = _args[11];
lean_object* v_inst_1647_ = _args[12];
lean_object* v_inst_1648_ = _args[13];
lean_object* v_inst_1649_ = _args[14];
lean_object* v_withNewLemmas_1650_ = _args[15];
lean_object* v_dsimp_1651_ = _args[16];
lean_object* v_simp_1652_ = _args[17];
lean_object* v_haveInfo_1653_ = _args[18];
lean_object* v_bodyDeps_1654_ = _args[19];
lean_object* v_bodyTypeDeps_1655_ = _args[20];
lean_object* v_body_1656_ = _args[21];
lean_object* v_bodyType_1657_ = _args[22];
lean_object* v_level_1658_ = _args[23];
lean_object* v_fixed_1659_ = _args[24];
lean_object* v_used_1660_ = _args[25];
lean_object* v_body_1661_ = _args[26];
lean_object* v_toBind_1662_ = _args[27];
lean_object* v_val_1663_ = _args[28];
lean_object* v___x_1664_ = _args[29];
lean_object* v___x_1665_ = _args[30];
lean_object* v___x_1666_ = _args[31];
lean_object* v_toMonadRef_1667_ = _args[32];
lean_object* v___x_1668_ = _args[33];
lean_object* v_val_x27_1669_ = _args[34];
_start:
{
uint8_t v___y_8894__boxed_1670_; uint8_t v___x_8896__boxed_1671_; uint8_t v___x_8901__boxed_1672_; lean_object* v_res_1673_; 
v___y_8894__boxed_1670_ = lean_unbox(v___y_1638_);
v___x_8896__boxed_1671_ = lean_unbox(v___x_1642_);
v___x_8901__boxed_1672_ = lean_unbox(v___x_1664_);
v_res_1673_ = l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__6(v_declName_1635_, v_type_1636_, v_value_1637_, v___y_8894__boxed_1670_, v___x_1639_, v_toPure_1640_, v_us_1641_, v___x_8896__boxed_1671_, v_decl_1643_, v_x_1644_, v_i_1645_, v_xs_1646_, v_inst_1647_, v_inst_1648_, v_inst_1649_, v_withNewLemmas_1650_, v_dsimp_1651_, v_simp_1652_, v_haveInfo_1653_, v_bodyDeps_1654_, v_bodyTypeDeps_1655_, v_body_1656_, v_bodyType_1657_, v_level_1658_, v_fixed_1659_, v_used_1660_, v_body_1661_, v_toBind_1662_, v_val_1663_, v___x_8901__boxed_1672_, v___x_1665_, v___x_1666_, v_toMonadRef_1667_, v___x_1668_, v_val_x27_1669_);
return v_res_1673_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__8(lean_object* v_decl_1674_, lean_object* v_declName_1675_, lean_object* v_type_1676_, lean_object* v_value_1677_, uint8_t v___x_1678_, lean_object* v___x_1679_, uint8_t v___x_1680_, lean_object* v_toPure_1681_, lean_object* v_us_1682_, lean_object* v___x_1683_, lean_object* v_x_1684_, lean_object* v_i_1685_, lean_object* v_xs_1686_, lean_object* v_inst_1687_, lean_object* v_inst_1688_, lean_object* v_inst_1689_, lean_object* v_withNewLemmas_1690_, lean_object* v_dsimp_1691_, lean_object* v_simp_1692_, lean_object* v_haveInfo_1693_, lean_object* v_bodyDeps_1694_, lean_object* v_bodyTypeDeps_1695_, lean_object* v_body_1696_, lean_object* v_bodyType_1697_, lean_object* v_level_1698_, lean_object* v_fixed_1699_, lean_object* v_used_1700_, lean_object* v_body_1701_, lean_object* v_toBind_1702_, lean_object* v_____x_1703_){
_start:
{
lean_object* v_snd_1704_; lean_object* v_fst_1705_; lean_object* v_fst_1706_; lean_object* v_snd_1707_; lean_object* v___x_1709_; uint8_t v_isShared_1710_; uint8_t v_isSharedCheck_1727_; 
v_snd_1704_ = lean_ctor_get(v_____x_1703_, 1);
lean_inc(v_snd_1704_);
v_fst_1705_ = lean_ctor_get(v_____x_1703_, 0);
lean_inc(v_fst_1705_);
lean_dec_ref(v_____x_1703_);
v_fst_1706_ = lean_ctor_get(v_snd_1704_, 0);
v_snd_1707_ = lean_ctor_get(v_snd_1704_, 1);
v_isSharedCheck_1727_ = !lean_is_exclusive(v_snd_1704_);
if (v_isSharedCheck_1727_ == 0)
{
v___x_1709_ = v_snd_1704_;
v_isShared_1710_ = v_isSharedCheck_1727_;
goto v_resetjp_1708_;
}
else
{
lean_inc(v_snd_1707_);
lean_inc(v_fst_1706_);
lean_dec(v_snd_1704_);
v___x_1709_ = lean_box(0);
v_isShared_1710_ = v_isSharedCheck_1727_;
goto v_resetjp_1708_;
}
v_resetjp_1708_:
{
lean_object* v___x_1711_; lean_object* v___x_1713_; 
v___x_1711_ = lean_box(0);
if (v_isShared_1710_ == 0)
{
lean_ctor_set_tag(v___x_1709_, 1);
lean_ctor_set(v___x_1709_, 1, v___x_1711_);
lean_ctor_set(v___x_1709_, 0, v_decl_1674_);
v___x_1713_ = v___x_1709_;
goto v_reusejp_1712_;
}
else
{
lean_object* v_reuseFailAlloc_1726_; 
v_reuseFailAlloc_1726_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1726_, 0, v_decl_1674_);
lean_ctor_set(v_reuseFailAlloc_1726_, 1, v___x_1711_);
v___x_1713_ = v_reuseFailAlloc_1726_;
goto v_reusejp_1712_;
}
v_reusejp_1712_:
{
lean_object* v___x_1714_; lean_object* v___x_1715_; lean_object* v___x_1716_; lean_object* v___f_1717_; lean_object* v___x_1718_; lean_object* v___x_1719_; lean_object* v___x_1720_; lean_object* v___x_1721_; lean_object* v___x_1722_; lean_object* v___x_1723_; lean_object* v___x_1724_; lean_object* v___x_1725_; 
v___x_1714_ = lean_unsigned_to_nat(1u);
v___x_1715_ = lean_box(v___x_1678_);
v___x_1716_ = lean_box(v___x_1680_);
v___f_1717_ = lean_alloc_closure((void*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__7___boxed), 14, 13);
lean_closure_set(v___f_1717_, 0, v_declName_1675_);
lean_closure_set(v___f_1717_, 1, v_type_1676_);
lean_closure_set(v___f_1717_, 2, v_fst_1705_);
lean_closure_set(v___f_1717_, 3, v___x_1714_);
lean_closure_set(v___f_1717_, 4, v_value_1677_);
lean_closure_set(v___f_1717_, 5, v___x_1715_);
lean_closure_set(v___f_1717_, 6, v_fst_1706_);
lean_closure_set(v___f_1717_, 7, v___x_1679_);
lean_closure_set(v___f_1717_, 8, v___x_1716_);
lean_closure_set(v___f_1717_, 9, v_toPure_1681_);
lean_closure_set(v___f_1717_, 10, v_us_1682_);
lean_closure_set(v___f_1717_, 11, v_snd_1707_);
lean_closure_set(v___f_1717_, 12, v___x_1683_);
v___x_1718_ = lean_mk_empty_array_with_capacity(v___x_1714_);
lean_inc_ref(v_x_1684_);
v___x_1719_ = lean_array_push(v___x_1718_, v_x_1684_);
v___x_1720_ = lean_nat_add(v_i_1685_, v___x_1714_);
v___x_1721_ = lean_array_push(v_xs_1686_, v_x_1684_);
lean_inc(v_withNewLemmas_1690_);
lean_inc_ref(v_inst_1689_);
lean_inc_ref(v_inst_1687_);
v___x_1722_ = l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg(v_inst_1687_, v_inst_1688_, v_inst_1689_, v_withNewLemmas_1690_, v_dsimp_1691_, v_simp_1692_, v_haveInfo_1693_, v_bodyDeps_1694_, v_bodyTypeDeps_1695_, v_body_1696_, v_bodyType_1697_, v_level_1698_, v_fixed_1699_, v_used_1700_, v_body_1701_, v___x_1720_, v___x_1721_);
v___x_1723_ = lean_apply_4(v_toBind_1702_, lean_box(0), lean_box(0), v___x_1722_, v___f_1717_);
v___x_1724_ = lean_apply_3(v_withNewLemmas_1690_, lean_box(0), v___x_1719_, v___x_1723_);
v___x_1725_ = l_Lean_Meta_withExistingLocalDecls___redArg(v_inst_1689_, v_inst_1687_, v___x_1713_, v___x_1724_);
return v___x_1725_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__8___boxed(lean_object** _args){
lean_object* v_decl_1728_ = _args[0];
lean_object* v_declName_1729_ = _args[1];
lean_object* v_type_1730_ = _args[2];
lean_object* v_value_1731_ = _args[3];
lean_object* v___x_1732_ = _args[4];
lean_object* v___x_1733_ = _args[5];
lean_object* v___x_1734_ = _args[6];
lean_object* v_toPure_1735_ = _args[7];
lean_object* v_us_1736_ = _args[8];
lean_object* v___x_1737_ = _args[9];
lean_object* v_x_1738_ = _args[10];
lean_object* v_i_1739_ = _args[11];
lean_object* v_xs_1740_ = _args[12];
lean_object* v_inst_1741_ = _args[13];
lean_object* v_inst_1742_ = _args[14];
lean_object* v_inst_1743_ = _args[15];
lean_object* v_withNewLemmas_1744_ = _args[16];
lean_object* v_dsimp_1745_ = _args[17];
lean_object* v_simp_1746_ = _args[18];
lean_object* v_haveInfo_1747_ = _args[19];
lean_object* v_bodyDeps_1748_ = _args[20];
lean_object* v_bodyTypeDeps_1749_ = _args[21];
lean_object* v_body_1750_ = _args[22];
lean_object* v_bodyType_1751_ = _args[23];
lean_object* v_level_1752_ = _args[24];
lean_object* v_fixed_1753_ = _args[25];
lean_object* v_used_1754_ = _args[26];
lean_object* v_body_1755_ = _args[27];
lean_object* v_toBind_1756_ = _args[28];
lean_object* v_____x_1757_ = _args[29];
_start:
{
uint8_t v___x_8917__boxed_1758_; uint8_t v___x_8919__boxed_1759_; lean_object* v_res_1760_; 
v___x_8917__boxed_1758_ = lean_unbox(v___x_1732_);
v___x_8919__boxed_1759_ = lean_unbox(v___x_1734_);
v_res_1760_ = l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__8(v_decl_1728_, v_declName_1729_, v_type_1730_, v_value_1731_, v___x_8917__boxed_1758_, v___x_1733_, v___x_8919__boxed_1759_, v_toPure_1735_, v_us_1736_, v___x_1737_, v_x_1738_, v_i_1739_, v_xs_1740_, v_inst_1741_, v_inst_1742_, v_inst_1743_, v_withNewLemmas_1744_, v_dsimp_1745_, v_simp_1746_, v_haveInfo_1747_, v_bodyDeps_1748_, v_bodyTypeDeps_1749_, v_body_1750_, v_bodyType_1751_, v_level_1752_, v_fixed_1753_, v_used_1754_, v_body_1755_, v_toBind_1756_, v_____x_1757_);
lean_dec(v_i_1739_);
return v_res_1760_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__14___boxed(lean_object** _args){
lean_object* v___x_1761_ = _args[0];
lean_object* v_declName_1762_ = _args[1];
lean_object* v_type_1763_ = _args[2];
lean_object* v_value_1764_ = _args[3];
lean_object* v_us_1765_ = _args[4];
lean_object* v___x_1766_ = _args[5];
lean_object* v___x_1767_ = _args[6];
lean_object* v_toPure_1768_ = _args[7];
lean_object* v_i_1769_ = _args[8];
lean_object* v_xs_1770_ = _args[9];
lean_object* v_inst_1771_ = _args[10];
lean_object* v_inst_1772_ = _args[11];
lean_object* v_inst_1773_ = _args[12];
lean_object* v_withNewLemmas_1774_ = _args[13];
lean_object* v_dsimp_1775_ = _args[14];
lean_object* v_simp_1776_ = _args[15];
lean_object* v_haveInfo_1777_ = _args[16];
lean_object* v_bodyDeps_1778_ = _args[17];
lean_object* v_bodyTypeDeps_1779_ = _args[18];
lean_object* v_body_1780_ = _args[19];
lean_object* v_bodyType_1781_ = _args[20];
lean_object* v_level_1782_ = _args[21];
lean_object* v_fixed_1783_ = _args[22];
lean_object* v_used_1784_ = _args[23];
lean_object* v_body_1785_ = _args[24];
lean_object* v_toBind_1786_ = _args[25];
lean_object* v_____r_1787_ = _args[26];
_start:
{
uint8_t v___x_8878__boxed_1788_; lean_object* v_res_1789_; 
v___x_8878__boxed_1788_ = lean_unbox(v___x_1767_);
v_res_1789_ = l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__14(v___x_1761_, v_declName_1762_, v_type_1763_, v_value_1764_, v_us_1765_, v___x_1766_, v___x_8878__boxed_1788_, v_toPure_1768_, v_i_1769_, v_xs_1770_, v_inst_1771_, v_inst_1772_, v_inst_1773_, v_withNewLemmas_1774_, v_dsimp_1775_, v_simp_1776_, v_haveInfo_1777_, v_bodyDeps_1778_, v_bodyTypeDeps_1779_, v_body_1780_, v_bodyType_1781_, v_level_1782_, v_fixed_1783_, v_used_1784_, v_body_1785_, v_toBind_1786_, v_____r_1787_);
lean_dec(v_i_1769_);
return v_res_1789_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg(lean_object* v_inst_1790_, lean_object* v_inst_1791_, lean_object* v_inst_1792_, lean_object* v_withNewLemmas_1793_, lean_object* v_dsimp_1794_, lean_object* v_simp_1795_, lean_object* v_haveInfo_1796_, lean_object* v_bodyDeps_1797_, lean_object* v_bodyTypeDeps_1798_, lean_object* v_body_1799_, lean_object* v_bodyType_1800_, lean_object* v_level_1801_, lean_object* v_fixed_1802_, lean_object* v_used_1803_, lean_object* v_e_1804_, lean_object* v_i_1805_, lean_object* v_xs_1806_){
_start:
{
lean_object* v___x_1807_; lean_object* v_toApplicative_1808_; lean_object* v_toFunctor_1809_; lean_object* v_toSeq_1810_; lean_object* v_toSeqLeft_1811_; lean_object* v_toSeqRight_1812_; lean_object* v___f_1813_; lean_object* v___f_1814_; lean_object* v___f_1815_; lean_object* v___f_1816_; lean_object* v___x_1817_; lean_object* v___f_1818_; lean_object* v___f_1819_; lean_object* v___f_1820_; lean_object* v___x_1821_; lean_object* v___x_1822_; lean_object* v___x_1823_; lean_object* v_toApplicative_1824_; lean_object* v___x_1826_; uint8_t v_isShared_1827_; uint8_t v_isSharedCheck_1917_; 
v___x_1807_ = lean_obj_once(&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__1, &l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__1_once, _init_l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__1);
v_toApplicative_1808_ = lean_ctor_get(v___x_1807_, 0);
v_toFunctor_1809_ = lean_ctor_get(v_toApplicative_1808_, 0);
v_toSeq_1810_ = lean_ctor_get(v_toApplicative_1808_, 2);
v_toSeqLeft_1811_ = lean_ctor_get(v_toApplicative_1808_, 3);
v_toSeqRight_1812_ = lean_ctor_get(v_toApplicative_1808_, 4);
v___f_1813_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__2));
v___f_1814_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__3));
lean_inc_ref_n(v_toFunctor_1809_, 2);
v___f_1815_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_1815_, 0, v_toFunctor_1809_);
v___f_1816_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1816_, 0, v_toFunctor_1809_);
v___x_1817_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1817_, 0, v___f_1815_);
lean_ctor_set(v___x_1817_, 1, v___f_1816_);
lean_inc(v_toSeqRight_1812_);
v___f_1818_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1818_, 0, v_toSeqRight_1812_);
lean_inc(v_toSeqLeft_1811_);
v___f_1819_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_1819_, 0, v_toSeqLeft_1811_);
lean_inc(v_toSeq_1810_);
v___f_1820_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_1820_, 0, v_toSeq_1810_);
v___x_1821_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1821_, 0, v___x_1817_);
lean_ctor_set(v___x_1821_, 1, v___f_1813_);
lean_ctor_set(v___x_1821_, 2, v___f_1820_);
lean_ctor_set(v___x_1821_, 3, v___f_1819_);
lean_ctor_set(v___x_1821_, 4, v___f_1818_);
v___x_1822_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1822_, 0, v___x_1821_);
lean_ctor_set(v___x_1822_, 1, v___f_1814_);
v___x_1823_ = l_StateRefT_x27_instMonad___redArg(v___x_1822_);
v_toApplicative_1824_ = lean_ctor_get(v___x_1823_, 0);
v_isSharedCheck_1917_ = !lean_is_exclusive(v___x_1823_);
if (v_isSharedCheck_1917_ == 0)
{
lean_object* v_unused_1918_; 
v_unused_1918_ = lean_ctor_get(v___x_1823_, 1);
lean_dec(v_unused_1918_);
v___x_1826_ = v___x_1823_;
v_isShared_1827_ = v_isSharedCheck_1917_;
goto v_resetjp_1825_;
}
else
{
lean_inc(v_toApplicative_1824_);
lean_dec(v___x_1823_);
v___x_1826_ = lean_box(0);
v_isShared_1827_ = v_isSharedCheck_1917_;
goto v_resetjp_1825_;
}
v_resetjp_1825_:
{
lean_object* v_toFunctor_1828_; lean_object* v_toSeq_1829_; lean_object* v_toSeqLeft_1830_; lean_object* v_toSeqRight_1831_; lean_object* v___x_1833_; uint8_t v_isShared_1834_; uint8_t v_isSharedCheck_1915_; 
v_toFunctor_1828_ = lean_ctor_get(v_toApplicative_1824_, 0);
v_toSeq_1829_ = lean_ctor_get(v_toApplicative_1824_, 2);
v_toSeqLeft_1830_ = lean_ctor_get(v_toApplicative_1824_, 3);
v_toSeqRight_1831_ = lean_ctor_get(v_toApplicative_1824_, 4);
v_isSharedCheck_1915_ = !lean_is_exclusive(v_toApplicative_1824_);
if (v_isSharedCheck_1915_ == 0)
{
lean_object* v_unused_1916_; 
v_unused_1916_ = lean_ctor_get(v_toApplicative_1824_, 1);
lean_dec(v_unused_1916_);
v___x_1833_ = v_toApplicative_1824_;
v_isShared_1834_ = v_isSharedCheck_1915_;
goto v_resetjp_1832_;
}
else
{
lean_inc(v_toSeqRight_1831_);
lean_inc(v_toSeqLeft_1830_);
lean_inc(v_toSeq_1829_);
lean_inc(v_toFunctor_1828_);
lean_dec(v_toApplicative_1824_);
v___x_1833_ = lean_box(0);
v_isShared_1834_ = v_isSharedCheck_1915_;
goto v_resetjp_1832_;
}
v_resetjp_1832_:
{
lean_object* v___f_1835_; lean_object* v___f_1836_; lean_object* v___f_1837_; lean_object* v___f_1838_; lean_object* v___x_1839_; lean_object* v___f_1840_; lean_object* v___f_1841_; lean_object* v___f_1842_; lean_object* v___x_1844_; 
v___f_1835_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__4));
v___f_1836_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__5));
lean_inc_ref(v_toFunctor_1828_);
v___f_1837_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_1837_, 0, v_toFunctor_1828_);
v___f_1838_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1838_, 0, v_toFunctor_1828_);
v___x_1839_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1839_, 0, v___f_1837_);
lean_ctor_set(v___x_1839_, 1, v___f_1838_);
v___f_1840_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1840_, 0, v_toSeqRight_1831_);
v___f_1841_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_1841_, 0, v_toSeqLeft_1830_);
v___f_1842_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_1842_, 0, v_toSeq_1829_);
if (v_isShared_1834_ == 0)
{
lean_ctor_set(v___x_1833_, 4, v___f_1840_);
lean_ctor_set(v___x_1833_, 3, v___f_1841_);
lean_ctor_set(v___x_1833_, 2, v___f_1842_);
lean_ctor_set(v___x_1833_, 1, v___f_1835_);
lean_ctor_set(v___x_1833_, 0, v___x_1839_);
v___x_1844_ = v___x_1833_;
goto v_reusejp_1843_;
}
else
{
lean_object* v_reuseFailAlloc_1914_; 
v_reuseFailAlloc_1914_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1914_, 0, v___x_1839_);
lean_ctor_set(v_reuseFailAlloc_1914_, 1, v___f_1835_);
lean_ctor_set(v_reuseFailAlloc_1914_, 2, v___f_1842_);
lean_ctor_set(v_reuseFailAlloc_1914_, 3, v___f_1841_);
lean_ctor_set(v_reuseFailAlloc_1914_, 4, v___f_1840_);
v___x_1844_ = v_reuseFailAlloc_1914_;
goto v_reusejp_1843_;
}
v_reusejp_1843_:
{
lean_object* v___x_1846_; 
if (v_isShared_1827_ == 0)
{
lean_ctor_set(v___x_1826_, 1, v___f_1836_);
lean_ctor_set(v___x_1826_, 0, v___x_1844_);
v___x_1846_ = v___x_1826_;
goto v_reusejp_1845_;
}
else
{
lean_object* v_reuseFailAlloc_1913_; 
v_reuseFailAlloc_1913_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1913_, 0, v___x_1844_);
lean_ctor_set(v_reuseFailAlloc_1913_, 1, v___f_1836_);
v___x_1846_ = v_reuseFailAlloc_1913_;
goto v_reusejp_1845_;
}
v_reusejp_1845_:
{
lean_object* v___x_1847_; lean_object* v___x_1848_; lean_object* v_toApplicative_1849_; lean_object* v_toMonadRef_1850_; lean_object* v_toBind_1851_; lean_object* v_toPure_1852_; lean_object* v___x_1853_; lean_object* v___x_1854_; uint8_t v___x_1855_; 
v___x_1847_ = lean_obj_once(&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__9, &l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__9_once, _init_l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__9);
v___x_1848_ = lean_obj_once(&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__13, &l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__13_once, _init_l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__13);
v_toApplicative_1849_ = lean_ctor_get(v_inst_1790_, 0);
v_toMonadRef_1850_ = lean_ctor_get(v___x_1848_, 0);
v_toBind_1851_ = lean_ctor_get(v_inst_1790_, 1);
lean_inc(v_toBind_1851_);
v_toPure_1852_ = lean_ctor_get(v_toApplicative_1849_, 1);
lean_inc(v_toPure_1852_);
v___x_1853_ = l_Lean_Meta_instAddMessageContextMetaM;
v___x_1854_ = lean_array_get_size(v_haveInfo_1796_);
v___x_1855_ = lean_nat_dec_lt(v_i_1805_, v___x_1854_);
if (v___x_1855_ == 0)
{
lean_object* v___x_1856_; lean_object* v___f_1857_; lean_object* v_cls_1858_; lean_object* v___f_1859_; lean_object* v___x_1860_; lean_object* v___x_1861_; 
lean_dec(v_i_1805_);
lean_dec_ref(v_used_1803_);
lean_dec_ref(v_fixed_1802_);
lean_dec_ref(v_bodyTypeDeps_1798_);
lean_dec_ref(v_bodyDeps_1797_);
lean_dec_ref(v_haveInfo_1796_);
lean_dec(v_dsimp_1794_);
lean_dec(v_withNewLemmas_1793_);
lean_dec_ref(v_inst_1792_);
lean_dec_ref(v_inst_1790_);
v___x_1856_ = lean_box(v___x_1855_);
lean_inc(v_toBind_1851_);
lean_inc_ref(v_body_1799_);
v___f_1857_ = lean_alloc_closure((void*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__1___boxed), 10, 9);
lean_closure_set(v___f_1857_, 0, v_bodyType_1800_);
lean_closure_set(v___f_1857_, 1, v_xs_1806_);
lean_closure_set(v___f_1857_, 2, v_level_1801_);
lean_closure_set(v___f_1857_, 3, v_e_1804_);
lean_closure_set(v___f_1857_, 4, v___x_1856_);
lean_closure_set(v___f_1857_, 5, v_toPure_1852_);
lean_closure_set(v___f_1857_, 6, v_simp_1795_);
lean_closure_set(v___f_1857_, 7, v_body_1799_);
lean_closure_set(v___f_1857_, 8, v_toBind_1851_);
v_cls_1858_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__12___closed__4));
lean_inc_ref(v_toMonadRef_1850_);
v___f_1859_ = lean_alloc_closure((void*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__2___boxed), 11, 6);
lean_closure_set(v___f_1859_, 0, v_cls_1858_);
lean_closure_set(v___f_1859_, 1, v_body_1799_);
lean_closure_set(v___f_1859_, 2, v___x_1846_);
lean_closure_set(v___f_1859_, 3, v___x_1847_);
lean_closure_set(v___f_1859_, 4, v_toMonadRef_1850_);
lean_closure_set(v___f_1859_, 5, v___x_1853_);
v___x_1860_ = lean_apply_2(v_inst_1791_, lean_box(0), v___f_1859_);
v___x_1861_ = lean_apply_4(v_toBind_1851_, lean_box(0), lean_box(0), v___x_1860_, v___f_1857_);
return v___x_1861_;
}
else
{
lean_object* v___x_1862_; lean_object* v___x_1863_; 
v___x_1862_ = l_Lean_Meta_instInhabitedSimpHaveResult_default;
lean_inc_ref(v_inst_1790_);
v___x_1863_ = l_instInhabitedOfMonad___redArg(v_inst_1790_, v___x_1862_);
if (lean_obj_tag(v_e_1804_) == 8)
{
uint8_t v_nondep_1867_; 
v_nondep_1867_ = lean_ctor_get_uint8(v_e_1804_, sizeof(void*)*4 + 8);
if (v_nondep_1867_ == 1)
{
lean_object* v_declName_1868_; lean_object* v_type_1869_; lean_object* v_value_1870_; lean_object* v_body_1871_; lean_object* v_hinfo_1872_; lean_object* v_decl_1873_; lean_object* v_level_1874_; lean_object* v_x_1875_; lean_object* v_val_1876_; lean_object* v___x_1877_; lean_object* v___x_1878_; lean_object* v_us_1879_; uint8_t v___y_1881_; uint8_t v___y_1882_; lean_object* v___x_1903_; uint8_t v___x_1904_; 
v_declName_1868_ = lean_ctor_get(v_e_1804_, 0);
lean_inc(v_declName_1868_);
v_type_1869_ = lean_ctor_get(v_e_1804_, 1);
lean_inc_ref(v_type_1869_);
v_value_1870_ = lean_ctor_get(v_e_1804_, 2);
lean_inc_ref(v_value_1870_);
v_body_1871_ = lean_ctor_get(v_e_1804_, 3);
lean_inc_ref(v_body_1871_);
lean_dec_ref_known(v_e_1804_, 4);
v_hinfo_1872_ = lean_array_fget_borrowed(v_haveInfo_1796_, v_i_1805_);
v_decl_1873_ = lean_ctor_get(v_hinfo_1872_, 2);
v_level_1874_ = lean_ctor_get(v_hinfo_1872_, 3);
lean_inc_ref(v_decl_1873_);
v_x_1875_ = l_Lean_LocalDecl_toExpr(v_decl_1873_);
v_val_1876_ = l_Lean_LocalDecl_value(v_decl_1873_, v___x_1855_);
v___x_1877_ = lean_box(0);
lean_inc(v_level_1801_);
v___x_1878_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1878_, 0, v_level_1801_);
lean_ctor_set(v___x_1878_, 1, v___x_1877_);
lean_inc_ref(v___x_1878_);
lean_inc(v_level_1874_);
v_us_1879_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_us_1879_, 0, v_level_1874_);
lean_ctor_set(v_us_1879_, 1, v___x_1878_);
v___x_1903_ = lean_array_get_size(v_used_1803_);
v___x_1904_ = lean_nat_dec_lt(v_i_1805_, v___x_1903_);
if (v___x_1904_ == 0)
{
lean_inc_ref(v_decl_1873_);
goto v___jp_1889_;
}
else
{
lean_object* v___x_1905_; uint8_t v___x_1906_; 
v___x_1905_ = lean_array_fget_borrowed(v_used_1803_, v_i_1805_);
v___x_1906_ = lean_unbox(v___x_1905_);
if (v___x_1906_ == 0)
{
lean_object* v___x_1907_; lean_object* v___f_1908_; lean_object* v_cls_1909_; lean_object* v___f_1910_; lean_object* v___x_1911_; lean_object* v___x_1912_; 
lean_dec_ref(v_x_1875_);
lean_dec(v___x_1863_);
v___x_1907_ = lean_box(v___x_1855_);
lean_inc(v_toBind_1851_);
lean_inc(v_inst_1791_);
lean_inc(v_declName_1868_);
v___f_1908_ = lean_alloc_closure((void*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__14___boxed), 27, 26);
lean_closure_set(v___f_1908_, 0, v___x_1877_);
lean_closure_set(v___f_1908_, 1, v_declName_1868_);
lean_closure_set(v___f_1908_, 2, v_type_1869_);
lean_closure_set(v___f_1908_, 3, v_value_1870_);
lean_closure_set(v___f_1908_, 4, v_us_1879_);
lean_closure_set(v___f_1908_, 5, v___x_1878_);
lean_closure_set(v___f_1908_, 6, v___x_1907_);
lean_closure_set(v___f_1908_, 7, v_toPure_1852_);
lean_closure_set(v___f_1908_, 8, v_i_1805_);
lean_closure_set(v___f_1908_, 9, v_xs_1806_);
lean_closure_set(v___f_1908_, 10, v_inst_1790_);
lean_closure_set(v___f_1908_, 11, v_inst_1791_);
lean_closure_set(v___f_1908_, 12, v_inst_1792_);
lean_closure_set(v___f_1908_, 13, v_withNewLemmas_1793_);
lean_closure_set(v___f_1908_, 14, v_dsimp_1794_);
lean_closure_set(v___f_1908_, 15, v_simp_1795_);
lean_closure_set(v___f_1908_, 16, v_haveInfo_1796_);
lean_closure_set(v___f_1908_, 17, v_bodyDeps_1797_);
lean_closure_set(v___f_1908_, 18, v_bodyTypeDeps_1798_);
lean_closure_set(v___f_1908_, 19, v_body_1799_);
lean_closure_set(v___f_1908_, 20, v_bodyType_1800_);
lean_closure_set(v___f_1908_, 21, v_level_1801_);
lean_closure_set(v___f_1908_, 22, v_fixed_1802_);
lean_closure_set(v___f_1908_, 23, v_used_1803_);
lean_closure_set(v___f_1908_, 24, v_body_1871_);
lean_closure_set(v___f_1908_, 25, v_toBind_1851_);
v_cls_1909_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__12___closed__4));
lean_inc_ref(v_toMonadRef_1850_);
v___f_1910_ = lean_alloc_closure((void*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__15___boxed), 12, 7);
lean_closure_set(v___f_1910_, 0, v_cls_1909_);
lean_closure_set(v___f_1910_, 1, v_declName_1868_);
lean_closure_set(v___f_1910_, 2, v_val_1876_);
lean_closure_set(v___f_1910_, 3, v___x_1846_);
lean_closure_set(v___f_1910_, 4, v___x_1847_);
lean_closure_set(v___f_1910_, 5, v_toMonadRef_1850_);
lean_closure_set(v___f_1910_, 6, v___x_1853_);
v___x_1911_ = lean_apply_2(v_inst_1791_, lean_box(0), v___f_1910_);
v___x_1912_ = lean_apply_4(v_toBind_1851_, lean_box(0), lean_box(0), v___x_1911_, v___f_1908_);
return v___x_1912_;
}
else
{
lean_inc_ref(v_decl_1873_);
goto v___jp_1889_;
}
}
v___jp_1880_:
{
lean_object* v___x_1883_; lean_object* v___x_1884_; lean_object* v___x_1885_; lean_object* v___f_1886_; lean_object* v___x_1887_; lean_object* v___x_1888_; 
v___x_1883_ = lean_box(v___y_1882_);
v___x_1884_ = lean_box(v___x_1855_);
v___x_1885_ = lean_box(v___y_1881_);
lean_inc_ref(v_toMonadRef_1850_);
lean_inc_ref(v_val_1876_);
lean_inc(v_toBind_1851_);
lean_inc(v_dsimp_1794_);
v___f_1886_ = lean_alloc_closure((void*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__6___boxed), 35, 34);
lean_closure_set(v___f_1886_, 0, v_declName_1868_);
lean_closure_set(v___f_1886_, 1, v_type_1869_);
lean_closure_set(v___f_1886_, 2, v_value_1870_);
lean_closure_set(v___f_1886_, 3, v___x_1883_);
lean_closure_set(v___f_1886_, 4, v___x_1878_);
lean_closure_set(v___f_1886_, 5, v_toPure_1852_);
lean_closure_set(v___f_1886_, 6, v_us_1879_);
lean_closure_set(v___f_1886_, 7, v___x_1884_);
lean_closure_set(v___f_1886_, 8, v_decl_1873_);
lean_closure_set(v___f_1886_, 9, v_x_1875_);
lean_closure_set(v___f_1886_, 10, v_i_1805_);
lean_closure_set(v___f_1886_, 11, v_xs_1806_);
lean_closure_set(v___f_1886_, 12, v_inst_1790_);
lean_closure_set(v___f_1886_, 13, v_inst_1791_);
lean_closure_set(v___f_1886_, 14, v_inst_1792_);
lean_closure_set(v___f_1886_, 15, v_withNewLemmas_1793_);
lean_closure_set(v___f_1886_, 16, v_dsimp_1794_);
lean_closure_set(v___f_1886_, 17, v_simp_1795_);
lean_closure_set(v___f_1886_, 18, v_haveInfo_1796_);
lean_closure_set(v___f_1886_, 19, v_bodyDeps_1797_);
lean_closure_set(v___f_1886_, 20, v_bodyTypeDeps_1798_);
lean_closure_set(v___f_1886_, 21, v_body_1799_);
lean_closure_set(v___f_1886_, 22, v_bodyType_1800_);
lean_closure_set(v___f_1886_, 23, v_level_1801_);
lean_closure_set(v___f_1886_, 24, v_fixed_1802_);
lean_closure_set(v___f_1886_, 25, v_used_1803_);
lean_closure_set(v___f_1886_, 26, v_body_1871_);
lean_closure_set(v___f_1886_, 27, v_toBind_1851_);
lean_closure_set(v___f_1886_, 28, v_val_1876_);
lean_closure_set(v___f_1886_, 29, v___x_1885_);
lean_closure_set(v___f_1886_, 30, v___x_1846_);
lean_closure_set(v___f_1886_, 31, v___x_1847_);
lean_closure_set(v___f_1886_, 32, v_toMonadRef_1850_);
lean_closure_set(v___f_1886_, 33, v___x_1853_);
v___x_1887_ = lean_apply_1(v_dsimp_1794_, v_val_1876_);
v___x_1888_ = lean_apply_4(v_toBind_1851_, lean_box(0), lean_box(0), v___x_1887_, v___f_1886_);
return v___x_1888_;
}
v___jp_1889_:
{
uint8_t v___x_1890_; lean_object* v___x_1891_; uint8_t v___x_1892_; 
v___x_1890_ = 0;
v___x_1891_ = lean_array_get_size(v_fixed_1802_);
v___x_1892_ = lean_nat_dec_lt(v_i_1805_, v___x_1891_);
if (v___x_1892_ == 0)
{
lean_dec(v___x_1863_);
v___y_1881_ = v___x_1890_;
v___y_1882_ = v___x_1855_;
goto v___jp_1880_;
}
else
{
lean_object* v___x_1893_; uint8_t v___x_1894_; 
v___x_1893_ = lean_array_fget_borrowed(v_fixed_1802_, v_i_1805_);
v___x_1894_ = lean_unbox(v___x_1893_);
if (v___x_1894_ == 0)
{
lean_object* v___x_1895_; lean_object* v___f_1896_; lean_object* v___f_1897_; lean_object* v___x_1898_; lean_object* v___f_1899_; lean_object* v___x_1900_; lean_object* v___x_1901_; 
lean_inc_n(v___x_1893_, 2);
lean_inc(v_level_1874_);
v___x_1895_ = lean_box(v___x_1855_);
lean_inc_n(v_toBind_1851_, 2);
lean_inc(v_simp_1795_);
lean_inc(v_inst_1791_);
lean_inc_ref(v_xs_1806_);
lean_inc(v_toPure_1852_);
lean_inc_ref(v_value_1870_);
lean_inc_ref(v_type_1869_);
lean_inc(v_declName_1868_);
v___f_1896_ = lean_alloc_closure((void*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__8___boxed), 30, 29);
lean_closure_set(v___f_1896_, 0, v_decl_1873_);
lean_closure_set(v___f_1896_, 1, v_declName_1868_);
lean_closure_set(v___f_1896_, 2, v_type_1869_);
lean_closure_set(v___f_1896_, 3, v_value_1870_);
lean_closure_set(v___f_1896_, 4, v___x_1895_);
lean_closure_set(v___f_1896_, 5, v___x_1878_);
lean_closure_set(v___f_1896_, 6, v___x_1893_);
lean_closure_set(v___f_1896_, 7, v_toPure_1852_);
lean_closure_set(v___f_1896_, 8, v_us_1879_);
lean_closure_set(v___f_1896_, 9, v___x_1863_);
lean_closure_set(v___f_1896_, 10, v_x_1875_);
lean_closure_set(v___f_1896_, 11, v_i_1805_);
lean_closure_set(v___f_1896_, 12, v_xs_1806_);
lean_closure_set(v___f_1896_, 13, v_inst_1790_);
lean_closure_set(v___f_1896_, 14, v_inst_1791_);
lean_closure_set(v___f_1896_, 15, v_inst_1792_);
lean_closure_set(v___f_1896_, 16, v_withNewLemmas_1793_);
lean_closure_set(v___f_1896_, 17, v_dsimp_1794_);
lean_closure_set(v___f_1896_, 18, v_simp_1795_);
lean_closure_set(v___f_1896_, 19, v_haveInfo_1796_);
lean_closure_set(v___f_1896_, 20, v_bodyDeps_1797_);
lean_closure_set(v___f_1896_, 21, v_bodyTypeDeps_1798_);
lean_closure_set(v___f_1896_, 22, v_body_1799_);
lean_closure_set(v___f_1896_, 23, v_bodyType_1800_);
lean_closure_set(v___f_1896_, 24, v_level_1801_);
lean_closure_set(v___f_1896_, 25, v_fixed_1802_);
lean_closure_set(v___f_1896_, 26, v_used_1803_);
lean_closure_set(v___f_1896_, 27, v_body_1871_);
lean_closure_set(v___f_1896_, 28, v_toBind_1851_);
v___f_1897_ = lean_alloc_closure((void*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__9), 2, 1);
lean_closure_set(v___f_1897_, 0, v___f_1896_);
v___x_1898_ = lean_box(v___x_1855_);
lean_inc_ref(v_toMonadRef_1850_);
lean_inc_ref(v_val_1876_);
lean_inc_ref(v___f_1897_);
v___f_1899_ = lean_alloc_closure((void*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__12___boxed), 19, 18);
lean_closure_set(v___f_1899_, 0, v_level_1874_);
lean_closure_set(v___f_1899_, 1, v___x_1877_);
lean_closure_set(v___f_1899_, 2, v_type_1869_);
lean_closure_set(v___f_1899_, 3, v_value_1870_);
lean_closure_set(v___f_1899_, 4, v___x_1893_);
lean_closure_set(v___f_1899_, 5, v_toPure_1852_);
lean_closure_set(v___f_1899_, 6, v_toBind_1851_);
lean_closure_set(v___f_1899_, 7, v___f_1897_);
lean_closure_set(v___f_1899_, 8, v_xs_1806_);
lean_closure_set(v___f_1899_, 9, v___x_1898_);
lean_closure_set(v___f_1899_, 10, v___f_1897_);
lean_closure_set(v___f_1899_, 11, v_declName_1868_);
lean_closure_set(v___f_1899_, 12, v_val_1876_);
lean_closure_set(v___f_1899_, 13, v___x_1846_);
lean_closure_set(v___f_1899_, 14, v___x_1847_);
lean_closure_set(v___f_1899_, 15, v_toMonadRef_1850_);
lean_closure_set(v___f_1899_, 16, v___x_1853_);
lean_closure_set(v___f_1899_, 17, v_inst_1791_);
v___x_1900_ = lean_apply_1(v_simp_1795_, v_val_1876_);
v___x_1901_ = lean_apply_4(v_toBind_1851_, lean_box(0), lean_box(0), v___x_1900_, v___f_1899_);
return v___x_1901_;
}
else
{
uint8_t v___x_1902_; 
lean_dec(v___x_1863_);
v___x_1902_ = lean_unbox(v___x_1893_);
v___y_1881_ = v___x_1890_;
v___y_1882_ = v___x_1902_;
goto v___jp_1880_;
}
}
}
}
else
{
lean_dec_ref_known(v_e_1804_, 4);
lean_dec(v_toPure_1852_);
lean_dec(v_toBind_1851_);
lean_dec_ref(v___x_1846_);
lean_dec_ref(v_xs_1806_);
lean_dec(v_i_1805_);
lean_dec_ref(v_used_1803_);
lean_dec_ref(v_fixed_1802_);
lean_dec(v_level_1801_);
lean_dec_ref(v_bodyType_1800_);
lean_dec_ref(v_body_1799_);
lean_dec_ref(v_bodyTypeDeps_1798_);
lean_dec_ref(v_bodyDeps_1797_);
lean_dec_ref(v_haveInfo_1796_);
lean_dec(v_simp_1795_);
lean_dec(v_dsimp_1794_);
lean_dec(v_withNewLemmas_1793_);
lean_dec_ref(v_inst_1792_);
lean_dec(v_inst_1791_);
lean_dec_ref(v_inst_1790_);
goto v___jp_1864_;
}
}
else
{
lean_dec(v_toPure_1852_);
lean_dec(v_toBind_1851_);
lean_dec_ref(v___x_1846_);
lean_dec_ref(v_xs_1806_);
lean_dec(v_i_1805_);
lean_dec_ref(v_e_1804_);
lean_dec_ref(v_used_1803_);
lean_dec_ref(v_fixed_1802_);
lean_dec(v_level_1801_);
lean_dec_ref(v_bodyType_1800_);
lean_dec_ref(v_body_1799_);
lean_dec_ref(v_bodyTypeDeps_1798_);
lean_dec_ref(v_bodyDeps_1797_);
lean_dec_ref(v_haveInfo_1796_);
lean_dec(v_simp_1795_);
lean_dec(v_dsimp_1794_);
lean_dec(v_withNewLemmas_1793_);
lean_dec_ref(v_inst_1792_);
lean_dec(v_inst_1791_);
lean_dec_ref(v_inst_1790_);
goto v___jp_1864_;
}
v___jp_1864_:
{
lean_object* v___x_1865_; lean_object* v___x_1866_; 
v___x_1865_ = lean_obj_once(&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__15, &l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__15_once, _init_l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___closed__15);
v___x_1866_ = l_panic___redArg(v___x_1863_, v___x_1865_);
lean_dec(v___x_1863_);
return v___x_1866_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__14(lean_object* v___x_1919_, lean_object* v_declName_1920_, lean_object* v_type_1921_, lean_object* v_value_1922_, lean_object* v_us_1923_, lean_object* v___x_1924_, uint8_t v___x_1925_, lean_object* v_toPure_1926_, lean_object* v_i_1927_, lean_object* v_xs_1928_, lean_object* v_inst_1929_, lean_object* v_inst_1930_, lean_object* v_inst_1931_, lean_object* v_withNewLemmas_1932_, lean_object* v_dsimp_1933_, lean_object* v_simp_1934_, lean_object* v_haveInfo_1935_, lean_object* v_bodyDeps_1936_, lean_object* v_bodyTypeDeps_1937_, lean_object* v_body_1938_, lean_object* v_bodyType_1939_, lean_object* v_level_1940_, lean_object* v_fixed_1941_, lean_object* v_used_1942_, lean_object* v_body_1943_, lean_object* v_toBind_1944_, lean_object* v_____r_1945_){
_start:
{
lean_object* v___x_1946_; lean_object* v_x_1947_; lean_object* v___x_1948_; lean_object* v___x_1949_; lean_object* v___f_1950_; lean_object* v___x_1951_; lean_object* v___x_1952_; lean_object* v___x_1953_; lean_object* v___x_1954_; 
v___x_1946_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__14___closed__1));
v_x_1947_ = l_Lean_mkConst(v___x_1946_, v___x_1919_);
v___x_1948_ = lean_unsigned_to_nat(1u);
v___x_1949_ = lean_box(v___x_1925_);
v___f_1950_ = lean_alloc_closure((void*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__13___boxed), 9, 8);
lean_closure_set(v___f_1950_, 0, v___x_1948_);
lean_closure_set(v___f_1950_, 1, v_declName_1920_);
lean_closure_set(v___f_1950_, 2, v_type_1921_);
lean_closure_set(v___f_1950_, 3, v_value_1922_);
lean_closure_set(v___f_1950_, 4, v_us_1923_);
lean_closure_set(v___f_1950_, 5, v___x_1924_);
lean_closure_set(v___f_1950_, 6, v___x_1949_);
lean_closure_set(v___f_1950_, 7, v_toPure_1926_);
v___x_1951_ = lean_nat_add(v_i_1927_, v___x_1948_);
v___x_1952_ = lean_array_push(v_xs_1928_, v_x_1947_);
v___x_1953_ = l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg(v_inst_1929_, v_inst_1930_, v_inst_1931_, v_withNewLemmas_1932_, v_dsimp_1933_, v_simp_1934_, v_haveInfo_1935_, v_bodyDeps_1936_, v_bodyTypeDeps_1937_, v_body_1938_, v_bodyType_1939_, v_level_1940_, v_fixed_1941_, v_used_1942_, v_body_1943_, v___x_1951_, v___x_1952_);
v___x_1954_ = lean_apply_4(v_toBind_1944_, lean_box(0), lean_box(0), v___x_1953_, v___f_1950_);
return v___x_1954_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___boxed(lean_object** _args){
lean_object* v_inst_1955_ = _args[0];
lean_object* v_inst_1956_ = _args[1];
lean_object* v_inst_1957_ = _args[2];
lean_object* v_withNewLemmas_1958_ = _args[3];
lean_object* v_dsimp_1959_ = _args[4];
lean_object* v_simp_1960_ = _args[5];
lean_object* v_haveInfo_1961_ = _args[6];
lean_object* v_bodyDeps_1962_ = _args[7];
lean_object* v_bodyTypeDeps_1963_ = _args[8];
lean_object* v_body_1964_ = _args[9];
lean_object* v_bodyType_1965_ = _args[10];
lean_object* v_level_1966_ = _args[11];
lean_object* v_fixed_1967_ = _args[12];
lean_object* v_used_1968_ = _args[13];
lean_object* v_e_1969_ = _args[14];
lean_object* v_i_1970_ = _args[15];
lean_object* v_xs_1971_ = _args[16];
_start:
{
lean_object* v_res_1972_; 
v_res_1972_ = l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg(v_inst_1955_, v_inst_1956_, v_inst_1957_, v_withNewLemmas_1958_, v_dsimp_1959_, v_simp_1960_, v_haveInfo_1961_, v_bodyDeps_1962_, v_bodyTypeDeps_1963_, v_body_1964_, v_bodyType_1965_, v_level_1966_, v_fixed_1967_, v_used_1968_, v_e_1969_, v_i_1970_, v_xs_1971_);
return v_res_1972_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat(lean_object* v_m_1973_, lean_object* v_inst_1974_, lean_object* v_inst_1975_, lean_object* v_inst_1976_, lean_object* v_withNewLemmas_1977_, lean_object* v_dsimp_1978_, lean_object* v_simp_1979_, lean_object* v_haveInfo_1980_, lean_object* v_bodyDeps_1981_, lean_object* v_bodyTypeDeps_1982_, lean_object* v_body_1983_, lean_object* v_bodyType_1984_, lean_object* v_level_1985_, lean_object* v_fixed_1986_, lean_object* v_used_1987_, lean_object* v_e_1988_, lean_object* v_i_1989_, lean_object* v_xs_1990_){
_start:
{
lean_object* v___x_1991_; 
v___x_1991_ = l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg(v_inst_1974_, v_inst_1975_, v_inst_1976_, v_withNewLemmas_1977_, v_dsimp_1978_, v_simp_1979_, v_haveInfo_1980_, v_bodyDeps_1981_, v_bodyTypeDeps_1982_, v_body_1983_, v_bodyType_1984_, v_level_1985_, v_fixed_1986_, v_used_1987_, v_e_1988_, v_i_1989_, v_xs_1990_);
return v___x_1991_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___boxed(lean_object** _args){
lean_object* v_m_1992_ = _args[0];
lean_object* v_inst_1993_ = _args[1];
lean_object* v_inst_1994_ = _args[2];
lean_object* v_inst_1995_ = _args[3];
lean_object* v_withNewLemmas_1996_ = _args[4];
lean_object* v_dsimp_1997_ = _args[5];
lean_object* v_simp_1998_ = _args[6];
lean_object* v_haveInfo_1999_ = _args[7];
lean_object* v_bodyDeps_2000_ = _args[8];
lean_object* v_bodyTypeDeps_2001_ = _args[9];
lean_object* v_body_2002_ = _args[10];
lean_object* v_bodyType_2003_ = _args[11];
lean_object* v_level_2004_ = _args[12];
lean_object* v_fixed_2005_ = _args[13];
lean_object* v_used_2006_ = _args[14];
lean_object* v_e_2007_ = _args[15];
lean_object* v_i_2008_ = _args[16];
lean_object* v_xs_2009_ = _args[17];
_start:
{
lean_object* v_res_2010_; 
v_res_2010_ = l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat(v_m_1992_, v_inst_1993_, v_inst_1994_, v_inst_1995_, v_withNewLemmas_1996_, v_dsimp_1997_, v_simp_1998_, v_haveInfo_1999_, v_bodyDeps_2000_, v_bodyTypeDeps_2001_, v_body_2002_, v_bodyType_2003_, v_level_2004_, v_fixed_2005_, v_used_2006_, v_e_2007_, v_i_2008_, v_xs_2009_);
return v_res_2010_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux(lean_object* v_m_2011_, lean_object* v_inst_2012_, lean_object* v_inst_2013_, lean_object* v_inst_2014_, lean_object* v_inst_2015_, lean_object* v_info_2016_, lean_object* v_fixed_2017_, lean_object* v_used_2018_, lean_object* v_e_2019_, lean_object* v_i_2020_, lean_object* v_xs_2021_){
_start:
{
lean_object* v___f_2022_; lean_object* v___f_2023_; lean_object* v___f_2024_; lean_object* v___f_2025_; lean_object* v___f_2026_; lean_object* v___f_2027_; lean_object* v___f_2028_; lean_object* v___f_2029_; lean_object* v___f_2030_; lean_object* v___x_2031_; 
v___f_2022_ = lean_ctor_get(v_inst_2015_, 0);
lean_inc(v___f_2022_);
v___f_2023_ = lean_ctor_get(v_inst_2015_, 1);
lean_inc(v___f_2023_);
v___f_2024_ = lean_ctor_get(v_inst_2015_, 2);
lean_inc(v___f_2024_);
lean_dec_ref(v_inst_2015_);
v___f_2025_ = lean_ctor_get(v_info_2016_, 0);
lean_inc_ref(v___f_2025_);
v___f_2026_ = lean_ctor_get(v_info_2016_, 1);
lean_inc_ref(v___f_2026_);
v___f_2027_ = lean_ctor_get(v_info_2016_, 2);
lean_inc_ref(v___f_2027_);
v___f_2028_ = lean_ctor_get(v_info_2016_, 3);
lean_inc_ref(v___f_2028_);
v___f_2029_ = lean_ctor_get(v_info_2016_, 4);
lean_inc_ref(v___f_2029_);
v___f_2030_ = lean_ctor_get(v_info_2016_, 5);
lean_inc(v___f_2030_);
lean_dec_ref(v_info_2016_);
v___x_2031_ = l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg(v_inst_2012_, v_inst_2013_, v_inst_2014_, v___f_2022_, v___f_2023_, v___f_2024_, v___f_2025_, v___f_2026_, v___f_2027_, v___f_2028_, v___f_2029_, v___f_2030_, v_fixed_2017_, v_used_2018_, v_e_2019_, v_i_2020_, v_xs_2021_);
return v___x_2031_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ZetaUnusedMode_ctorIdx___impl(uint8_t v_x_2032_){
_start:
{
lean_object* v___x_2033_; lean_object* v___x_2034_; 
v___x_2033_ = lean_box(v_x_2032_);
v___x_2034_ = lean_obj_tag_nat(v___x_2033_);
lean_dec(v___x_2033_);
return v___x_2034_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ZetaUnusedMode_ctorIdx___impl___boxed(lean_object* v_x_2035_){
_start:
{
uint8_t v_x_4__boxed_2036_; lean_object* v_res_2037_; 
v_x_4__boxed_2036_ = lean_unbox(v_x_2035_);
v_res_2037_ = l_Lean_Meta_ZetaUnusedMode_ctorIdx___impl(v_x_4__boxed_2036_);
return v_res_2037_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ZetaUnusedMode_ctorElim___redArg(lean_object* v_k_2038_){
_start:
{
lean_inc(v_k_2038_);
return v_k_2038_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ZetaUnusedMode_ctorElim___redArg___boxed(lean_object* v_k_2039_){
_start:
{
lean_object* v_res_2040_; 
v_res_2040_ = l_Lean_Meta_ZetaUnusedMode_ctorElim___redArg(v_k_2039_);
lean_dec(v_k_2039_);
return v_res_2040_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ZetaUnusedMode_ctorElim(lean_object* v_motive_2041_, lean_object* v_ctorIdx_2042_, uint8_t v_t_2043_, lean_object* v_h_2044_, lean_object* v_k_2045_){
_start:
{
lean_inc(v_k_2045_);
return v_k_2045_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ZetaUnusedMode_ctorElim___boxed(lean_object* v_motive_2046_, lean_object* v_ctorIdx_2047_, lean_object* v_t_2048_, lean_object* v_h_2049_, lean_object* v_k_2050_){
_start:
{
uint8_t v_t_boxed_2051_; lean_object* v_res_2052_; 
v_t_boxed_2051_ = lean_unbox(v_t_2048_);
v_res_2052_ = l_Lean_Meta_ZetaUnusedMode_ctorElim(v_motive_2046_, v_ctorIdx_2047_, v_t_boxed_2051_, v_h_2049_, v_k_2050_);
lean_dec(v_k_2050_);
lean_dec(v_ctorIdx_2047_);
return v_res_2052_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ZetaUnusedMode_no_elim___redArg(lean_object* v_no_2053_){
_start:
{
lean_inc(v_no_2053_);
return v_no_2053_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ZetaUnusedMode_no_elim___redArg___boxed(lean_object* v_no_2054_){
_start:
{
lean_object* v_res_2055_; 
v_res_2055_ = l_Lean_Meta_ZetaUnusedMode_no_elim___redArg(v_no_2054_);
lean_dec(v_no_2054_);
return v_res_2055_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ZetaUnusedMode_no_elim(lean_object* v_motive_2056_, uint8_t v_t_2057_, lean_object* v_h_2058_, lean_object* v_no_2059_){
_start:
{
lean_inc(v_no_2059_);
return v_no_2059_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ZetaUnusedMode_no_elim___boxed(lean_object* v_motive_2060_, lean_object* v_t_2061_, lean_object* v_h_2062_, lean_object* v_no_2063_){
_start:
{
uint8_t v_t_boxed_2064_; lean_object* v_res_2065_; 
v_t_boxed_2064_ = lean_unbox(v_t_2061_);
v_res_2065_ = l_Lean_Meta_ZetaUnusedMode_no_elim(v_motive_2060_, v_t_boxed_2064_, v_h_2062_, v_no_2063_);
lean_dec(v_no_2063_);
return v_res_2065_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ZetaUnusedMode_singlePass_elim___redArg(lean_object* v_singlePass_2066_){
_start:
{
lean_inc(v_singlePass_2066_);
return v_singlePass_2066_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ZetaUnusedMode_singlePass_elim___redArg___boxed(lean_object* v_singlePass_2067_){
_start:
{
lean_object* v_res_2068_; 
v_res_2068_ = l_Lean_Meta_ZetaUnusedMode_singlePass_elim___redArg(v_singlePass_2067_);
lean_dec(v_singlePass_2067_);
return v_res_2068_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ZetaUnusedMode_singlePass_elim(lean_object* v_motive_2069_, uint8_t v_t_2070_, lean_object* v_h_2071_, lean_object* v_singlePass_2072_){
_start:
{
lean_inc(v_singlePass_2072_);
return v_singlePass_2072_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ZetaUnusedMode_singlePass_elim___boxed(lean_object* v_motive_2073_, lean_object* v_t_2074_, lean_object* v_h_2075_, lean_object* v_singlePass_2076_){
_start:
{
uint8_t v_t_boxed_2077_; lean_object* v_res_2078_; 
v_t_boxed_2077_ = lean_unbox(v_t_2074_);
v_res_2078_ = l_Lean_Meta_ZetaUnusedMode_singlePass_elim(v_motive_2073_, v_t_boxed_2077_, v_h_2075_, v_singlePass_2076_);
lean_dec(v_singlePass_2076_);
return v_res_2078_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ZetaUnusedMode_twoPasses_elim___redArg(lean_object* v_twoPasses_2079_){
_start:
{
lean_inc(v_twoPasses_2079_);
return v_twoPasses_2079_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ZetaUnusedMode_twoPasses_elim___redArg___boxed(lean_object* v_twoPasses_2080_){
_start:
{
lean_object* v_res_2081_; 
v_res_2081_ = l_Lean_Meta_ZetaUnusedMode_twoPasses_elim___redArg(v_twoPasses_2080_);
lean_dec(v_twoPasses_2080_);
return v_res_2081_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ZetaUnusedMode_twoPasses_elim(lean_object* v_motive_2082_, uint8_t v_t_2083_, lean_object* v_h_2084_, lean_object* v_twoPasses_2085_){
_start:
{
lean_inc(v_twoPasses_2085_);
return v_twoPasses_2085_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ZetaUnusedMode_twoPasses_elim___boxed(lean_object* v_motive_2086_, lean_object* v_t_2087_, lean_object* v_h_2088_, lean_object* v_twoPasses_2089_){
_start:
{
uint8_t v_t_boxed_2090_; lean_object* v_res_2091_; 
v_t_boxed_2090_ = lean_unbox(v_t_2087_);
v_res_2091_ = l_Lean_Meta_ZetaUnusedMode_twoPasses_elim(v_motive_2086_, v_t_boxed_2090_, v_h_2088_, v_twoPasses_2089_);
lean_dec(v_twoPasses_2089_);
return v_res_2091_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_letTelescope___at___00Lean_Meta_zetaUnused_spec__1___redArg___lam__0(lean_object* v_k_2092_, lean_object* v_b_2093_, lean_object* v_c_2094_, lean_object* v___y_2095_, lean_object* v___y_2096_, lean_object* v___y_2097_, lean_object* v___y_2098_){
_start:
{
lean_object* v___x_2100_; 
lean_inc(v___y_2098_);
lean_inc_ref(v___y_2097_);
lean_inc(v___y_2096_);
lean_inc_ref(v___y_2095_);
v___x_2100_ = lean_apply_7(v_k_2092_, v_b_2093_, v_c_2094_, v___y_2095_, v___y_2096_, v___y_2097_, v___y_2098_, lean_box(0));
return v___x_2100_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_letTelescope___at___00Lean_Meta_zetaUnused_spec__1___redArg___lam__0___boxed(lean_object* v_k_2101_, lean_object* v_b_2102_, lean_object* v_c_2103_, lean_object* v___y_2104_, lean_object* v___y_2105_, lean_object* v___y_2106_, lean_object* v___y_2107_, lean_object* v___y_2108_){
_start:
{
lean_object* v_res_2109_; 
v_res_2109_ = l_Lean_Meta_letTelescope___at___00Lean_Meta_zetaUnused_spec__1___redArg___lam__0(v_k_2101_, v_b_2102_, v_c_2103_, v___y_2104_, v___y_2105_, v___y_2106_, v___y_2107_);
lean_dec(v___y_2107_);
lean_dec_ref(v___y_2106_);
lean_dec(v___y_2105_);
lean_dec_ref(v___y_2104_);
return v_res_2109_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_letTelescope___at___00Lean_Meta_zetaUnused_spec__1___redArg(lean_object* v_e_2110_, lean_object* v_k_2111_, uint8_t v_cleanupAnnotations_2112_, uint8_t v_preserveNondepLet_2113_, uint8_t v_nondepLetOnly_2114_, lean_object* v___y_2115_, lean_object* v___y_2116_, lean_object* v___y_2117_, lean_object* v___y_2118_){
_start:
{
lean_object* v___f_2120_; uint8_t v___x_2121_; uint8_t v___x_2122_; lean_object* v___x_2123_; lean_object* v___x_2124_; 
v___f_2120_ = lean_alloc_closure((void*)(l_Lean_Meta_letTelescope___at___00Lean_Meta_zetaUnused_spec__1___redArg___lam__0___boxed), 8, 1);
lean_closure_set(v___f_2120_, 0, v_k_2111_);
v___x_2121_ = 0;
v___x_2122_ = 1;
v___x_2123_ = lean_box(0);
v___x_2124_ = l___private_Lean_Meta_Basic_0__Lean_Meta_lambdaTelescopeImp(lean_box(0), v_e_2110_, v___x_2121_, v___x_2122_, v_preserveNondepLet_2113_, v_nondepLetOnly_2114_, v___x_2123_, v___f_2120_, v_cleanupAnnotations_2112_, v___y_2115_, v___y_2116_, v___y_2117_, v___y_2118_);
if (lean_obj_tag(v___x_2124_) == 0)
{
lean_object* v_a_2125_; lean_object* v___x_2127_; uint8_t v_isShared_2128_; uint8_t v_isSharedCheck_2132_; 
v_a_2125_ = lean_ctor_get(v___x_2124_, 0);
v_isSharedCheck_2132_ = !lean_is_exclusive(v___x_2124_);
if (v_isSharedCheck_2132_ == 0)
{
v___x_2127_ = v___x_2124_;
v_isShared_2128_ = v_isSharedCheck_2132_;
goto v_resetjp_2126_;
}
else
{
lean_inc(v_a_2125_);
lean_dec(v___x_2124_);
v___x_2127_ = lean_box(0);
v_isShared_2128_ = v_isSharedCheck_2132_;
goto v_resetjp_2126_;
}
v_resetjp_2126_:
{
lean_object* v___x_2130_; 
if (v_isShared_2128_ == 0)
{
v___x_2130_ = v___x_2127_;
goto v_reusejp_2129_;
}
else
{
lean_object* v_reuseFailAlloc_2131_; 
v_reuseFailAlloc_2131_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2131_, 0, v_a_2125_);
v___x_2130_ = v_reuseFailAlloc_2131_;
goto v_reusejp_2129_;
}
v_reusejp_2129_:
{
return v___x_2130_;
}
}
}
else
{
lean_object* v_a_2133_; lean_object* v___x_2135_; uint8_t v_isShared_2136_; uint8_t v_isSharedCheck_2140_; 
v_a_2133_ = lean_ctor_get(v___x_2124_, 0);
v_isSharedCheck_2140_ = !lean_is_exclusive(v___x_2124_);
if (v_isSharedCheck_2140_ == 0)
{
v___x_2135_ = v___x_2124_;
v_isShared_2136_ = v_isSharedCheck_2140_;
goto v_resetjp_2134_;
}
else
{
lean_inc(v_a_2133_);
lean_dec(v___x_2124_);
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
LEAN_EXPORT lean_object* l_Lean_Meta_letTelescope___at___00Lean_Meta_zetaUnused_spec__1___redArg___boxed(lean_object* v_e_2141_, lean_object* v_k_2142_, lean_object* v_cleanupAnnotations_2143_, lean_object* v_preserveNondepLet_2144_, lean_object* v_nondepLetOnly_2145_, lean_object* v___y_2146_, lean_object* v___y_2147_, lean_object* v___y_2148_, lean_object* v___y_2149_, lean_object* v___y_2150_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_2151_; uint8_t v_preserveNondepLet_boxed_2152_; uint8_t v_nondepLetOnly_boxed_2153_; lean_object* v_res_2154_; 
v_cleanupAnnotations_boxed_2151_ = lean_unbox(v_cleanupAnnotations_2143_);
v_preserveNondepLet_boxed_2152_ = lean_unbox(v_preserveNondepLet_2144_);
v_nondepLetOnly_boxed_2153_ = lean_unbox(v_nondepLetOnly_2145_);
v_res_2154_ = l_Lean_Meta_letTelescope___at___00Lean_Meta_zetaUnused_spec__1___redArg(v_e_2141_, v_k_2142_, v_cleanupAnnotations_boxed_2151_, v_preserveNondepLet_boxed_2152_, v_nondepLetOnly_boxed_2153_, v___y_2146_, v___y_2147_, v___y_2148_, v___y_2149_);
lean_dec(v___y_2149_);
lean_dec_ref(v___y_2148_);
lean_dec(v___y_2147_);
lean_dec_ref(v___y_2146_);
return v_res_2154_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_letTelescope___at___00Lean_Meta_zetaUnused_spec__1(lean_object* v_00_u03b1_2155_, lean_object* v_e_2156_, lean_object* v_k_2157_, uint8_t v_cleanupAnnotations_2158_, uint8_t v_preserveNondepLet_2159_, uint8_t v_nondepLetOnly_2160_, lean_object* v___y_2161_, lean_object* v___y_2162_, lean_object* v___y_2163_, lean_object* v___y_2164_){
_start:
{
lean_object* v___x_2166_; 
v___x_2166_ = l_Lean_Meta_letTelescope___at___00Lean_Meta_zetaUnused_spec__1___redArg(v_e_2156_, v_k_2157_, v_cleanupAnnotations_2158_, v_preserveNondepLet_2159_, v_nondepLetOnly_2160_, v___y_2161_, v___y_2162_, v___y_2163_, v___y_2164_);
return v___x_2166_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_letTelescope___at___00Lean_Meta_zetaUnused_spec__1___boxed(lean_object* v_00_u03b1_2167_, lean_object* v_e_2168_, lean_object* v_k_2169_, lean_object* v_cleanupAnnotations_2170_, lean_object* v_preserveNondepLet_2171_, lean_object* v_nondepLetOnly_2172_, lean_object* v___y_2173_, lean_object* v___y_2174_, lean_object* v___y_2175_, lean_object* v___y_2176_, lean_object* v___y_2177_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_2178_; uint8_t v_preserveNondepLet_boxed_2179_; uint8_t v_nondepLetOnly_boxed_2180_; lean_object* v_res_2181_; 
v_cleanupAnnotations_boxed_2178_ = lean_unbox(v_cleanupAnnotations_2170_);
v_preserveNondepLet_boxed_2179_ = lean_unbox(v_preserveNondepLet_2171_);
v_nondepLetOnly_boxed_2180_ = lean_unbox(v_nondepLetOnly_2172_);
v_res_2181_ = l_Lean_Meta_letTelescope___at___00Lean_Meta_zetaUnused_spec__1(v_00_u03b1_2167_, v_e_2168_, v_k_2169_, v_cleanupAnnotations_boxed_2178_, v_preserveNondepLet_boxed_2179_, v_nondepLetOnly_boxed_2180_, v___y_2173_, v___y_2174_, v___y_2175_, v___y_2176_);
lean_dec(v___y_2176_);
lean_dec_ref(v___y_2175_);
lean_dec(v___y_2174_);
lean_dec_ref(v___y_2173_);
return v_res_2181_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_zetaUnused_spec__0___flat___redArg(lean_object* v_xs_2182_, lean_object* v_fst_2183_, lean_object* v_fst_2184_, lean_object* v_snd_2185_, lean_object* v___y_2186_, lean_object* v___y_2187_, lean_object* v___y_2188_, lean_object* v___y_2189_){
_start:
{
lean_object* v___x_2191_; uint8_t v___x_2192_; 
v___x_2191_ = lean_unsigned_to_nat(0u);
v___x_2192_ = lean_nat_dec_lt(v___x_2191_, v_snd_2185_);
if (v___x_2192_ == 0)
{
lean_object* v___x_2193_; lean_object* v___x_2194_; lean_object* v___x_2195_; 
v___x_2193_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2193_, 0, v_fst_2184_);
lean_ctor_set(v___x_2193_, 1, v_snd_2185_);
v___x_2194_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2194_, 0, v_fst_2183_);
lean_ctor_set(v___x_2194_, 1, v___x_2193_);
v___x_2195_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2195_, 0, v___x_2194_);
return v___x_2195_;
}
else
{
lean_object* v_fvarSet_2196_; lean_object* v___x_2197_; lean_object* v___x_2198_; lean_object* v___x_2199_; lean_object* v___x_2200_; lean_object* v___x_2201_; uint8_t v___x_2202_; 
v_fvarSet_2196_ = lean_ctor_get(v_fst_2183_, 1);
v___x_2197_ = l_Lean_instInhabitedExpr;
v___x_2198_ = lean_unsigned_to_nat(1u);
v___x_2199_ = lean_nat_sub(v_snd_2185_, v___x_2198_);
lean_dec(v_snd_2185_);
v___x_2200_ = lean_array_get_borrowed(v___x_2197_, v_xs_2182_, v___x_2199_);
v___x_2201_ = l_Lean_Expr_fvarId_x21(v___x_2200_);
v___x_2202_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect_spec__3___redArg(v___x_2201_, v_fvarSet_2196_);
if (v___x_2202_ == 0)
{
lean_dec(v___x_2201_);
v_snd_2185_ = v___x_2199_;
goto _start;
}
else
{
lean_object* v___x_2204_; 
v___x_2204_ = l_Lean_FVarId_getDecl___redArg(v___x_2201_, v___y_2186_, v___y_2188_, v___y_2189_);
if (lean_obj_tag(v___x_2204_) == 0)
{
lean_object* v_a_2205_; lean_object* v___x_2206_; lean_object* v___x_2207_; lean_object* v___x_2208_; lean_object* v___x_2209_; lean_object* v___x_2210_; 
v_a_2205_ = lean_ctor_get(v___x_2204_, 0);
lean_inc(v_a_2205_);
lean_dec_ref_known(v___x_2204_, 1);
v___x_2206_ = l_Lean_LocalDecl_type(v_a_2205_);
v___x_2207_ = l_Lean_collectFVars(v_fst_2183_, v___x_2206_);
v___x_2208_ = l_Lean_LocalDecl_value(v_a_2205_, v___x_2192_);
lean_dec(v_a_2205_);
v___x_2209_ = l_Lean_collectFVars(v___x_2207_, v___x_2208_);
lean_inc(v___x_2200_);
v___x_2210_ = lean_array_push(v_fst_2184_, v___x_2200_);
v_fst_2183_ = v___x_2209_;
v_fst_2184_ = v___x_2210_;
v_snd_2185_ = v___x_2199_;
goto _start;
}
else
{
lean_object* v_a_2212_; lean_object* v___x_2214_; uint8_t v_isShared_2215_; uint8_t v_isSharedCheck_2219_; 
lean_dec(v___x_2199_);
lean_dec_ref(v_fst_2184_);
lean_dec_ref(v_fst_2183_);
v_a_2212_ = lean_ctor_get(v___x_2204_, 0);
v_isSharedCheck_2219_ = !lean_is_exclusive(v___x_2204_);
if (v_isSharedCheck_2219_ == 0)
{
v___x_2214_ = v___x_2204_;
v_isShared_2215_ = v_isSharedCheck_2219_;
goto v_resetjp_2213_;
}
else
{
lean_inc(v_a_2212_);
lean_dec(v___x_2204_);
v___x_2214_ = lean_box(0);
v_isShared_2215_ = v_isSharedCheck_2219_;
goto v_resetjp_2213_;
}
v_resetjp_2213_:
{
lean_object* v___x_2217_; 
if (v_isShared_2215_ == 0)
{
v___x_2217_ = v___x_2214_;
goto v_reusejp_2216_;
}
else
{
lean_object* v_reuseFailAlloc_2218_; 
v_reuseFailAlloc_2218_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2218_, 0, v_a_2212_);
v___x_2217_ = v_reuseFailAlloc_2218_;
goto v_reusejp_2216_;
}
v_reusejp_2216_:
{
return v___x_2217_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_zetaUnused_spec__0___flat___redArg___boxed(lean_object* v_xs_2220_, lean_object* v_fst_2221_, lean_object* v_fst_2222_, lean_object* v_snd_2223_, lean_object* v___y_2224_, lean_object* v___y_2225_, lean_object* v___y_2226_, lean_object* v___y_2227_, lean_object* v___y_2228_){
_start:
{
lean_object* v_res_2229_; 
v_res_2229_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_zetaUnused_spec__0___flat___redArg(v_xs_2220_, v_fst_2221_, v_fst_2222_, v_snd_2223_, v___y_2224_, v___y_2225_, v___y_2226_, v___y_2227_);
lean_dec(v___y_2227_);
lean_dec_ref(v___y_2226_);
lean_dec(v___y_2225_);
lean_dec_ref(v___y_2224_);
lean_dec_ref(v_xs_2220_);
return v_res_2229_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_zetaUnused___lam__0(lean_object* v_e_2230_, lean_object* v_xs_2231_, lean_object* v_body_2232_, lean_object* v___y_2233_, lean_object* v___y_2234_, lean_object* v___y_2235_, lean_object* v___y_2236_){
_start:
{
lean_object* v___x_2238_; lean_object* v___x_2239_; lean_object* v_s_2240_; lean_object* v_i_2241_; lean_object* v___x_2242_; 
v___x_2238_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect___flat___lam__1___closed__0));
v___x_2239_ = lean_obj_once(&l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect___flat___lam__1___closed__1, &l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect___flat___lam__1___closed__1_once, _init_l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_getHaveTelescopeInfo_collect___flat___lam__1___closed__1);
lean_inc_ref(v_body_2232_);
v_s_2240_ = l_Lean_collectFVars(v___x_2239_, v_body_2232_);
v_i_2241_ = lean_array_get_size(v_xs_2231_);
v___x_2242_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_zetaUnused_spec__0___flat___redArg(v_xs_2231_, v_s_2240_, v___x_2238_, v_i_2241_, v___y_2233_, v___y_2234_, v___y_2235_, v___y_2236_);
if (lean_obj_tag(v___x_2242_) == 0)
{
lean_object* v_a_2243_; lean_object* v___x_2245_; uint8_t v_isShared_2246_; uint8_t v_isSharedCheck_2258_; 
v_a_2243_ = lean_ctor_get(v___x_2242_, 0);
v_isSharedCheck_2258_ = !lean_is_exclusive(v___x_2242_);
if (v_isSharedCheck_2258_ == 0)
{
v___x_2245_ = v___x_2242_;
v_isShared_2246_ = v_isSharedCheck_2258_;
goto v_resetjp_2244_;
}
else
{
lean_inc(v_a_2243_);
lean_dec(v___x_2242_);
v___x_2245_ = lean_box(0);
v_isShared_2246_ = v_isSharedCheck_2258_;
goto v_resetjp_2244_;
}
v_resetjp_2244_:
{
lean_object* v_snd_2247_; lean_object* v_fst_2248_; lean_object* v___x_2249_; uint8_t v___x_2250_; 
v_snd_2247_ = lean_ctor_get(v_a_2243_, 1);
lean_inc(v_snd_2247_);
lean_dec(v_a_2243_);
v_fst_2248_ = lean_ctor_get(v_snd_2247_, 0);
lean_inc(v_fst_2248_);
lean_dec(v_snd_2247_);
v___x_2249_ = lean_array_get_size(v_fst_2248_);
v___x_2250_ = lean_nat_dec_eq(v___x_2249_, v_i_2241_);
if (v___x_2250_ == 0)
{
uint8_t v___x_2251_; lean_object* v___x_2252_; uint8_t v___x_2253_; lean_object* v___x_2254_; 
lean_del_object(v___x_2245_);
lean_dec_ref(v_e_2230_);
v___x_2251_ = 1;
v___x_2252_ = l_Array_reverse___redArg(v_fst_2248_);
v___x_2253_ = 1;
v___x_2254_ = l_Lean_Meta_mkLetFVars(v___x_2252_, v_body_2232_, v___x_2251_, v___x_2250_, v___x_2253_, v___y_2233_, v___y_2234_, v___y_2235_, v___y_2236_);
lean_dec_ref(v___x_2252_);
return v___x_2254_;
}
else
{
lean_object* v___x_2256_; 
lean_dec(v_fst_2248_);
lean_dec_ref(v_body_2232_);
if (v_isShared_2246_ == 0)
{
lean_ctor_set(v___x_2245_, 0, v_e_2230_);
v___x_2256_ = v___x_2245_;
goto v_reusejp_2255_;
}
else
{
lean_object* v_reuseFailAlloc_2257_; 
v_reuseFailAlloc_2257_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2257_, 0, v_e_2230_);
v___x_2256_ = v_reuseFailAlloc_2257_;
goto v_reusejp_2255_;
}
v_reusejp_2255_:
{
return v___x_2256_;
}
}
}
}
else
{
lean_object* v_a_2259_; lean_object* v___x_2261_; uint8_t v_isShared_2262_; uint8_t v_isSharedCheck_2266_; 
lean_dec_ref(v_body_2232_);
lean_dec_ref(v_e_2230_);
v_a_2259_ = lean_ctor_get(v___x_2242_, 0);
v_isSharedCheck_2266_ = !lean_is_exclusive(v___x_2242_);
if (v_isSharedCheck_2266_ == 0)
{
v___x_2261_ = v___x_2242_;
v_isShared_2262_ = v_isSharedCheck_2266_;
goto v_resetjp_2260_;
}
else
{
lean_inc(v_a_2259_);
lean_dec(v___x_2242_);
v___x_2261_ = lean_box(0);
v_isShared_2262_ = v_isSharedCheck_2266_;
goto v_resetjp_2260_;
}
v_resetjp_2260_:
{
lean_object* v___x_2264_; 
if (v_isShared_2262_ == 0)
{
v___x_2264_ = v___x_2261_;
goto v_reusejp_2263_;
}
else
{
lean_object* v_reuseFailAlloc_2265_; 
v_reuseFailAlloc_2265_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2265_, 0, v_a_2259_);
v___x_2264_ = v_reuseFailAlloc_2265_;
goto v_reusejp_2263_;
}
v_reusejp_2263_:
{
return v___x_2264_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_zetaUnused___lam__0___boxed(lean_object* v_e_2267_, lean_object* v_xs_2268_, lean_object* v_body_2269_, lean_object* v___y_2270_, lean_object* v___y_2271_, lean_object* v___y_2272_, lean_object* v___y_2273_, lean_object* v___y_2274_){
_start:
{
lean_object* v_res_2275_; 
v_res_2275_ = l_Lean_Meta_zetaUnused___lam__0(v_e_2267_, v_xs_2268_, v_body_2269_, v___y_2270_, v___y_2271_, v___y_2272_, v___y_2273_);
lean_dec(v___y_2273_);
lean_dec_ref(v___y_2272_);
lean_dec(v___y_2271_);
lean_dec_ref(v___y_2270_);
lean_dec_ref(v_xs_2268_);
return v_res_2275_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_zetaUnused(lean_object* v_e_2276_, lean_object* v_a_2277_, lean_object* v_a_2278_, lean_object* v_a_2279_, lean_object* v_a_2280_){
_start:
{
lean_object* v___f_2282_; uint8_t v___x_2283_; uint8_t v___x_2284_; lean_object* v___x_2285_; 
lean_inc_ref(v_e_2276_);
v___f_2282_ = lean_alloc_closure((void*)(l_Lean_Meta_zetaUnused___lam__0___boxed), 8, 1);
lean_closure_set(v___f_2282_, 0, v_e_2276_);
v___x_2283_ = 0;
v___x_2284_ = 1;
v___x_2285_ = l_Lean_Meta_letTelescope___at___00Lean_Meta_zetaUnused_spec__1___redArg(v_e_2276_, v___f_2282_, v___x_2283_, v___x_2284_, v___x_2283_, v_a_2277_, v_a_2278_, v_a_2279_, v_a_2280_);
return v___x_2285_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_zetaUnused___boxed(lean_object* v_e_2286_, lean_object* v_a_2287_, lean_object* v_a_2288_, lean_object* v_a_2289_, lean_object* v_a_2290_, lean_object* v_a_2291_){
_start:
{
lean_object* v_res_2292_; 
v_res_2292_ = l_Lean_Meta_zetaUnused(v_e_2286_, v_a_2287_, v_a_2288_, v_a_2289_, v_a_2290_);
lean_dec(v_a_2290_);
lean_dec_ref(v_a_2289_);
lean_dec(v_a_2288_);
lean_dec_ref(v_a_2287_);
return v_res_2292_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_zetaUnused_spec__0___flat(lean_object* v_xs_2293_, lean_object* v_inst_2294_, lean_object* v_fst_2295_, lean_object* v_fst_2296_, lean_object* v_snd_2297_, lean_object* v___y_2298_, lean_object* v___y_2299_, lean_object* v___y_2300_, lean_object* v___y_2301_){
_start:
{
lean_object* v___x_2303_; 
v___x_2303_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_zetaUnused_spec__0___flat___redArg(v_xs_2293_, v_fst_2295_, v_fst_2296_, v_snd_2297_, v___y_2298_, v___y_2299_, v___y_2300_, v___y_2301_);
return v___x_2303_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_zetaUnused_spec__0___flat___boxed(lean_object* v_xs_2304_, lean_object* v_inst_2305_, lean_object* v_fst_2306_, lean_object* v_fst_2307_, lean_object* v_snd_2308_, lean_object* v___y_2309_, lean_object* v___y_2310_, lean_object* v___y_2311_, lean_object* v___y_2312_, lean_object* v___y_2313_){
_start:
{
lean_object* v_res_2314_; 
v_res_2314_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_zetaUnused_spec__0___flat(v_xs_2304_, v_inst_2305_, v_fst_2306_, v_fst_2307_, v_snd_2308_, v___y_2309_, v___y_2310_, v___y_2311_, v___y_2312_);
lean_dec(v___y_2312_);
lean_dec_ref(v___y_2311_);
lean_dec(v___y_2310_);
lean_dec_ref(v___y_2309_);
lean_dec_ref(v_xs_2304_);
return v_res_2314_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_zetaUnused_spec__0(lean_object* v_xs_2315_, lean_object* v_inst_2316_, lean_object* v_a_2317_, lean_object* v___y_2318_, lean_object* v___y_2319_, lean_object* v___y_2320_, lean_object* v___y_2321_){
_start:
{
lean_object* v___f_2323_; lean_object* v___f_2324_; lean_object* v___f_2325_; lean_object* v___f_2326_; lean_object* v___x_2327_; 
v___f_2323_ = lean_ctor_get(v_a_2317_, 1);
lean_inc(v___f_2323_);
v___f_2324_ = lean_ctor_get(v_a_2317_, 0);
lean_inc(v___f_2324_);
lean_dec_ref(v_a_2317_);
v___f_2325_ = lean_ctor_get(v___f_2323_, 0);
lean_inc(v___f_2325_);
v___f_2326_ = lean_ctor_get(v___f_2323_, 1);
lean_inc(v___f_2326_);
lean_dec(v___f_2323_);
v___x_2327_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_zetaUnused_spec__0___flat___redArg(v_xs_2315_, v___f_2324_, v___f_2325_, v___f_2326_, v___y_2318_, v___y_2319_, v___y_2320_, v___y_2321_);
return v___x_2327_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_zetaUnused_spec__0___boxed(lean_object* v_xs_2328_, lean_object* v_inst_2329_, lean_object* v_a_2330_, lean_object* v___y_2331_, lean_object* v___y_2332_, lean_object* v___y_2333_, lean_object* v___y_2334_, lean_object* v___y_2335_){
_start:
{
lean_object* v_res_2336_; 
v_res_2336_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_zetaUnused_spec__0(v_xs_2328_, v_inst_2329_, v_a_2330_, v___y_2331_, v___y_2332_, v___y_2333_, v___y_2334_);
lean_dec(v___y_2334_);
lean_dec_ref(v___y_2333_);
lean_dec(v___y_2332_);
lean_dec_ref(v___y_2331_);
lean_dec_ref(v_xs_2328_);
return v_res_2336_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_SimpHaveResult_toResult(lean_object* v_u_2341_, lean_object* v_source_2342_, lean_object* v_result_2343_, uint8_t v_keepUnused_2344_, lean_object* v_a_2345_, lean_object* v_a_2346_, lean_object* v_a_2347_, lean_object* v_a_2348_){
_start:
{
uint8_t v_modified_2350_; 
v_modified_2350_ = lean_ctor_get_uint8(v_result_2343_, sizeof(void*)*5);
if (v_modified_2350_ == 0)
{
if (v_keepUnused_2344_ == 0)
{
lean_object* v_exprType_2351_; lean_object* v___x_2352_; 
v_exprType_2351_ = lean_ctor_get(v_result_2343_, 1);
lean_inc_ref(v_exprType_2351_);
lean_dec_ref(v_result_2343_);
lean_inc_ref(v_source_2342_);
v___x_2352_ = l_Lean_Meta_zetaUnused(v_source_2342_, v_a_2345_, v_a_2346_, v_a_2347_, v_a_2348_);
if (lean_obj_tag(v___x_2352_) == 0)
{
lean_object* v_a_2353_; lean_object* v___x_2355_; uint8_t v_isShared_2356_; uint8_t v_isSharedCheck_2371_; 
v_a_2353_ = lean_ctor_get(v___x_2352_, 0);
v_isSharedCheck_2371_ = !lean_is_exclusive(v___x_2352_);
if (v_isSharedCheck_2371_ == 0)
{
v___x_2355_ = v___x_2352_;
v_isShared_2356_ = v_isSharedCheck_2371_;
goto v_resetjp_2354_;
}
else
{
lean_inc(v_a_2353_);
lean_dec(v___x_2352_);
v___x_2355_ = lean_box(0);
v_isShared_2356_ = v_isSharedCheck_2371_;
goto v_resetjp_2354_;
}
v_resetjp_2354_:
{
uint8_t v___x_2357_; 
v___x_2357_ = lean_expr_eqv(v_a_2353_, v_source_2342_);
lean_dec_ref(v_source_2342_);
if (v___x_2357_ == 0)
{
lean_object* v___x_2358_; lean_object* v___x_2359_; lean_object* v___x_2360_; lean_object* v___x_2361_; lean_object* v___x_2362_; lean_object* v___x_2363_; lean_object* v___x_2365_; 
v___x_2358_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__2));
v___x_2359_ = lean_box(0);
v___x_2360_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2360_, 0, v_u_2341_);
lean_ctor_set(v___x_2360_, 1, v___x_2359_);
v___x_2361_ = l_Lean_mkConst(v___x_2358_, v___x_2360_);
lean_inc(v_a_2353_);
v___x_2362_ = l_Lean_mkAppB(v___x_2361_, v_exprType_2351_, v_a_2353_);
v___x_2363_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2363_, 0, v_a_2353_);
lean_ctor_set(v___x_2363_, 1, v___x_2362_);
if (v_isShared_2356_ == 0)
{
lean_ctor_set(v___x_2355_, 0, v___x_2363_);
v___x_2365_ = v___x_2355_;
goto v_reusejp_2364_;
}
else
{
lean_object* v_reuseFailAlloc_2366_; 
v_reuseFailAlloc_2366_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2366_, 0, v___x_2363_);
v___x_2365_ = v_reuseFailAlloc_2366_;
goto v_reusejp_2364_;
}
v_reusejp_2364_:
{
return v___x_2365_;
}
}
else
{
lean_object* v___x_2367_; lean_object* v___x_2369_; 
lean_dec(v_a_2353_);
lean_dec_ref(v_exprType_2351_);
lean_dec(v_u_2341_);
v___x_2367_ = lean_box(0);
if (v_isShared_2356_ == 0)
{
lean_ctor_set(v___x_2355_, 0, v___x_2367_);
v___x_2369_ = v___x_2355_;
goto v_reusejp_2368_;
}
else
{
lean_object* v_reuseFailAlloc_2370_; 
v_reuseFailAlloc_2370_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2370_, 0, v___x_2367_);
v___x_2369_ = v_reuseFailAlloc_2370_;
goto v_reusejp_2368_;
}
v_reusejp_2368_:
{
return v___x_2369_;
}
}
}
}
else
{
lean_object* v_a_2372_; lean_object* v___x_2374_; uint8_t v_isShared_2375_; uint8_t v_isSharedCheck_2379_; 
lean_dec_ref(v_exprType_2351_);
lean_dec_ref(v_source_2342_);
lean_dec(v_u_2341_);
v_a_2372_ = lean_ctor_get(v___x_2352_, 0);
v_isSharedCheck_2379_ = !lean_is_exclusive(v___x_2352_);
if (v_isSharedCheck_2379_ == 0)
{
v___x_2374_ = v___x_2352_;
v_isShared_2375_ = v_isSharedCheck_2379_;
goto v_resetjp_2373_;
}
else
{
lean_inc(v_a_2372_);
lean_dec(v___x_2352_);
v___x_2374_ = lean_box(0);
v_isShared_2375_ = v_isSharedCheck_2379_;
goto v_resetjp_2373_;
}
v_resetjp_2373_:
{
lean_object* v___x_2377_; 
if (v_isShared_2375_ == 0)
{
v___x_2377_ = v___x_2374_;
goto v_reusejp_2376_;
}
else
{
lean_object* v_reuseFailAlloc_2378_; 
v_reuseFailAlloc_2378_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2378_, 0, v_a_2372_);
v___x_2377_ = v_reuseFailAlloc_2378_;
goto v_reusejp_2376_;
}
v_reusejp_2376_:
{
return v___x_2377_;
}
}
}
}
else
{
lean_object* v___x_2380_; lean_object* v___x_2381_; 
lean_dec_ref(v_result_2343_);
lean_dec_ref(v_source_2342_);
lean_dec(v_u_2341_);
v___x_2380_ = lean_box(0);
v___x_2381_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2381_, 0, v___x_2380_);
return v___x_2381_;
}
}
else
{
lean_object* v_expr_2382_; lean_object* v_exprType_2383_; lean_object* v_exprInit_2384_; lean_object* v_exprResult_2385_; lean_object* v_proof_2386_; lean_object* v___x_2387_; lean_object* v___x_2388_; lean_object* v___x_2389_; lean_object* v___x_2390_; lean_object* v___x_2391_; lean_object* v___x_2392_; lean_object* v___x_2393_; lean_object* v_proof_2394_; 
v_expr_2382_ = lean_ctor_get(v_result_2343_, 0);
lean_inc_ref(v_expr_2382_);
v_exprType_2383_ = lean_ctor_get(v_result_2343_, 1);
lean_inc_ref_n(v_exprType_2383_, 3);
v_exprInit_2384_ = lean_ctor_get(v_result_2343_, 2);
lean_inc_ref(v_exprInit_2384_);
v_exprResult_2385_ = lean_ctor_get(v_result_2343_, 3);
lean_inc_ref_n(v_exprResult_2385_, 2);
v_proof_2386_ = lean_ctor_get(v_result_2343_, 4);
lean_inc_ref(v_proof_2386_);
lean_dec_ref(v_result_2343_);
v___x_2387_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__5));
v___x_2388_ = lean_box(0);
v___x_2389_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2389_, 0, v_u_2341_);
lean_ctor_set(v___x_2389_, 1, v___x_2388_);
lean_inc_ref(v___x_2389_);
v___x_2390_ = l_Lean_mkConst(v___x_2387_, v___x_2389_);
lean_inc_ref(v___x_2390_);
v___x_2391_ = l_Lean_mkApp3(v___x_2390_, v_exprType_2383_, v_exprInit_2384_, v_expr_2382_);
v___x_2392_ = l_Lean_Meta_mkExpectedPropHint(v_proof_2386_, v___x_2391_);
lean_inc_ref(v_source_2342_);
v___x_2393_ = l_Lean_mkApp3(v___x_2390_, v_exprType_2383_, v_source_2342_, v_exprResult_2385_);
v_proof_2394_ = l_Lean_Meta_mkExpectedPropHint(v___x_2392_, v___x_2393_);
if (v_keepUnused_2344_ == 0)
{
lean_object* v___x_2395_; 
lean_inc_ref(v_exprResult_2385_);
v___x_2395_ = l_Lean_Meta_zetaUnused(v_exprResult_2385_, v_a_2345_, v_a_2346_, v_a_2347_, v_a_2348_);
if (lean_obj_tag(v___x_2395_) == 0)
{
lean_object* v_a_2396_; lean_object* v___x_2398_; uint8_t v_isShared_2399_; uint8_t v_isSharedCheck_2415_; 
v_a_2396_ = lean_ctor_get(v___x_2395_, 0);
v_isSharedCheck_2415_ = !lean_is_exclusive(v___x_2395_);
if (v_isSharedCheck_2415_ == 0)
{
v___x_2398_ = v___x_2395_;
v_isShared_2399_ = v_isSharedCheck_2415_;
goto v_resetjp_2397_;
}
else
{
lean_inc(v_a_2396_);
lean_dec(v___x_2395_);
v___x_2398_ = lean_box(0);
v_isShared_2399_ = v_isSharedCheck_2415_;
goto v_resetjp_2397_;
}
v_resetjp_2397_:
{
uint8_t v___x_2400_; 
v___x_2400_ = lean_expr_eqv(v_a_2396_, v_exprResult_2385_);
if (v___x_2400_ == 0)
{
lean_object* v___x_2401_; lean_object* v___x_2402_; lean_object* v___x_2403_; lean_object* v___x_2404_; lean_object* v___x_2405_; lean_object* v___x_2406_; lean_object* v___x_2407_; lean_object* v___x_2409_; 
v___x_2401_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_SimpHaveResult_toResult___closed__1));
lean_inc_ref(v___x_2389_);
v___x_2402_ = l_Lean_mkConst(v___x_2401_, v___x_2389_);
v___x_2403_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__0___closed__2));
v___x_2404_ = l_Lean_mkConst(v___x_2403_, v___x_2389_);
lean_inc_n(v_a_2396_, 2);
lean_inc_ref(v_exprType_2383_);
v___x_2405_ = l_Lean_mkAppB(v___x_2404_, v_exprType_2383_, v_a_2396_);
v___x_2406_ = l_Lean_mkApp6(v___x_2402_, v_exprType_2383_, v_source_2342_, v_exprResult_2385_, v_a_2396_, v_proof_2394_, v___x_2405_);
v___x_2407_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2407_, 0, v_a_2396_);
lean_ctor_set(v___x_2407_, 1, v___x_2406_);
if (v_isShared_2399_ == 0)
{
lean_ctor_set(v___x_2398_, 0, v___x_2407_);
v___x_2409_ = v___x_2398_;
goto v_reusejp_2408_;
}
else
{
lean_object* v_reuseFailAlloc_2410_; 
v_reuseFailAlloc_2410_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2410_, 0, v___x_2407_);
v___x_2409_ = v_reuseFailAlloc_2410_;
goto v_reusejp_2408_;
}
v_reusejp_2408_:
{
return v___x_2409_;
}
}
else
{
lean_object* v___x_2411_; lean_object* v___x_2413_; 
lean_dec(v_a_2396_);
lean_dec_ref_known(v___x_2389_, 2);
lean_dec_ref(v_exprType_2383_);
lean_dec_ref(v_source_2342_);
v___x_2411_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2411_, 0, v_exprResult_2385_);
lean_ctor_set(v___x_2411_, 1, v_proof_2394_);
if (v_isShared_2399_ == 0)
{
lean_ctor_set(v___x_2398_, 0, v___x_2411_);
v___x_2413_ = v___x_2398_;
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
}
}
else
{
lean_object* v_a_2416_; lean_object* v___x_2418_; uint8_t v_isShared_2419_; uint8_t v_isSharedCheck_2423_; 
lean_dec_ref(v_proof_2394_);
lean_dec_ref_known(v___x_2389_, 2);
lean_dec_ref(v_exprResult_2385_);
lean_dec_ref(v_exprType_2383_);
lean_dec_ref(v_source_2342_);
v_a_2416_ = lean_ctor_get(v___x_2395_, 0);
v_isSharedCheck_2423_ = !lean_is_exclusive(v___x_2395_);
if (v_isSharedCheck_2423_ == 0)
{
v___x_2418_ = v___x_2395_;
v_isShared_2419_ = v_isSharedCheck_2423_;
goto v_resetjp_2417_;
}
else
{
lean_inc(v_a_2416_);
lean_dec(v___x_2395_);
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
else
{
lean_object* v___x_2424_; lean_object* v___x_2425_; 
lean_dec_ref_known(v___x_2389_, 2);
lean_dec_ref(v_exprType_2383_);
lean_dec_ref(v_source_2342_);
v___x_2424_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2424_, 0, v_exprResult_2385_);
lean_ctor_set(v___x_2424_, 1, v_proof_2394_);
v___x_2425_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2425_, 0, v___x_2424_);
return v___x_2425_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_SimpHaveResult_toResult___boxed(lean_object* v_u_2426_, lean_object* v_source_2427_, lean_object* v_result_2428_, lean_object* v_keepUnused_2429_, lean_object* v_a_2430_, lean_object* v_a_2431_, lean_object* v_a_2432_, lean_object* v_a_2433_, lean_object* v_a_2434_){
_start:
{
uint8_t v_keepUnused_boxed_2435_; lean_object* v_res_2436_; 
v_keepUnused_boxed_2435_ = lean_unbox(v_keepUnused_2429_);
v_res_2436_ = l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_SimpHaveResult_toResult(v_u_2426_, v_source_2427_, v_result_2428_, v_keepUnused_boxed_2435_, v_a_2430_, v_a_2431_, v_a_2432_, v_a_2433_);
lean_dec(v_a_2433_);
lean_dec_ref(v_a_2432_);
lean_dec(v_a_2431_);
lean_dec_ref(v_a_2430_);
return v_res_2436_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_simpHaveTelescope___redArg___lam__0(lean_object* v_level_2437_, lean_object* v_e_2438_, lean_object* v_inst_2439_, uint8_t v_zetaUnusedMode_2440_, uint8_t v___x_2441_, uint8_t v___x_2442_, lean_object* v_r_2443_){
_start:
{
uint8_t v___y_2445_; 
switch(v_zetaUnusedMode_2440_)
{
case 0:
{
v___y_2445_ = v___x_2441_;
goto v___jp_2444_;
}
case 1:
{
v___y_2445_ = v___x_2441_;
goto v___jp_2444_;
}
default: 
{
v___y_2445_ = v___x_2442_;
goto v___jp_2444_;
}
}
v___jp_2444_:
{
lean_object* v___x_2446_; lean_object* v___x_2447_; lean_object* v___x_2448_; 
v___x_2446_ = lean_box(v___y_2445_);
v___x_2447_ = lean_alloc_closure((void*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_SimpHaveResult_toResult___boxed), 9, 4);
lean_closure_set(v___x_2447_, 0, v_level_2437_);
lean_closure_set(v___x_2447_, 1, v_e_2438_);
lean_closure_set(v___x_2447_, 2, v_r_2443_);
lean_closure_set(v___x_2447_, 3, v___x_2446_);
v___x_2448_ = lean_apply_2(v_inst_2439_, lean_box(0), v___x_2447_);
return v___x_2448_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_simpHaveTelescope___redArg___lam__0___boxed(lean_object* v_level_2449_, lean_object* v_e_2450_, lean_object* v_inst_2451_, lean_object* v_zetaUnusedMode_2452_, lean_object* v___x_2453_, lean_object* v___x_2454_, lean_object* v_r_2455_){
_start:
{
uint8_t v_zetaUnusedMode_boxed_2456_; uint8_t v___x_289__boxed_2457_; uint8_t v___x_290__boxed_2458_; lean_object* v_res_2459_; 
v_zetaUnusedMode_boxed_2456_ = lean_unbox(v_zetaUnusedMode_2452_);
v___x_289__boxed_2457_ = lean_unbox(v___x_2453_);
v___x_290__boxed_2458_ = lean_unbox(v___x_2454_);
v_res_2459_ = l_Lean_Meta_simpHaveTelescope___redArg___lam__0(v_level_2449_, v_e_2450_, v_inst_2451_, v_zetaUnusedMode_boxed_2456_, v___x_289__boxed_2457_, v___x_290__boxed_2458_, v_r_2455_);
return v_res_2459_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_simpHaveTelescope___redArg___lam__1(lean_object* v_inst_2460_, lean_object* v___x_2461_, lean_object* v_inst_2462_, lean_object* v_inst_2463_, lean_object* v_inst_2464_, lean_object* v_haveInfo_2465_, lean_object* v_bodyDeps_2466_, lean_object* v_bodyTypeDeps_2467_, lean_object* v_body_2468_, lean_object* v_bodyType_2469_, lean_object* v_level_2470_, lean_object* v_e_2471_, lean_object* v___x_2472_, lean_object* v_toBind_2473_, lean_object* v___f_2474_, lean_object* v_____x_2475_){
_start:
{
lean_object* v_fst_2476_; lean_object* v_snd_2477_; lean_object* v___f_2478_; lean_object* v___f_2479_; lean_object* v___f_2480_; lean_object* v___x_2481_; lean_object* v___x_2482_; lean_object* v___x_2483_; 
v_fst_2476_ = lean_ctor_get(v_____x_2475_, 0);
lean_inc(v_fst_2476_);
v_snd_2477_ = lean_ctor_get(v_____x_2475_, 1);
lean_inc(v_snd_2477_);
lean_dec_ref(v_____x_2475_);
v___f_2478_ = lean_ctor_get(v_inst_2460_, 0);
lean_inc(v___f_2478_);
v___f_2479_ = lean_ctor_get(v_inst_2460_, 1);
lean_inc(v___f_2479_);
v___f_2480_ = lean_ctor_get(v_inst_2460_, 2);
lean_inc(v___f_2480_);
lean_dec_ref(v_inst_2460_);
v___x_2481_ = lean_mk_empty_array_with_capacity(v___x_2461_);
v___x_2482_ = l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg(v_inst_2462_, v_inst_2463_, v_inst_2464_, v___f_2478_, v___f_2479_, v___f_2480_, v_haveInfo_2465_, v_bodyDeps_2466_, v_bodyTypeDeps_2467_, v_body_2468_, v_bodyType_2469_, v_level_2470_, v_fst_2476_, v_snd_2477_, v_e_2471_, v___x_2472_, v___x_2481_);
v___x_2483_ = lean_apply_4(v_toBind_2473_, lean_box(0), lean_box(0), v___x_2482_, v___f_2474_);
return v___x_2483_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_simpHaveTelescope___redArg___lam__1___boxed(lean_object* v_inst_2484_, lean_object* v___x_2485_, lean_object* v_inst_2486_, lean_object* v_inst_2487_, lean_object* v_inst_2488_, lean_object* v_haveInfo_2489_, lean_object* v_bodyDeps_2490_, lean_object* v_bodyTypeDeps_2491_, lean_object* v_body_2492_, lean_object* v_bodyType_2493_, lean_object* v_level_2494_, lean_object* v_e_2495_, lean_object* v___x_2496_, lean_object* v_toBind_2497_, lean_object* v___f_2498_, lean_object* v_____x_2499_){
_start:
{
lean_object* v_res_2500_; 
v_res_2500_ = l_Lean_Meta_simpHaveTelescope___redArg___lam__1(v_inst_2484_, v___x_2485_, v_inst_2486_, v_inst_2487_, v_inst_2488_, v_haveInfo_2489_, v_bodyDeps_2490_, v_bodyTypeDeps_2491_, v_body_2492_, v_bodyType_2493_, v_level_2494_, v_e_2495_, v___x_2496_, v_toBind_2497_, v___f_2498_, v_____x_2499_);
lean_dec(v___x_2485_);
return v_res_2500_;
}
}
static lean_object* _init_l_Lean_Meta_simpHaveTelescope___redArg___lam__2___closed__2(void){
_start:
{
lean_object* v___x_2503_; lean_object* v___x_2504_; lean_object* v___x_2505_; lean_object* v___x_2506_; lean_object* v___x_2507_; lean_object* v___x_2508_; 
v___x_2503_ = ((lean_object*)(l_Lean_Meta_simpHaveTelescope___redArg___lam__2___closed__1));
v___x_2504_ = lean_unsigned_to_nat(2u);
v___x_2505_ = lean_unsigned_to_nat(456u);
v___x_2506_ = ((lean_object*)(l_Lean_Meta_simpHaveTelescope___redArg___lam__2___closed__0));
v___x_2507_ = ((lean_object*)(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_simpHaveTelescopeAux___flat___redArg___lam__7___closed__3));
v___x_2508_ = l_mkPanicMessageWithDecl(v___x_2507_, v___x_2506_, v___x_2505_, v___x_2504_, v___x_2503_);
return v___x_2508_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_simpHaveTelescope___redArg___lam__2(lean_object* v_e_2509_, lean_object* v_inst_2510_, uint8_t v_zetaUnusedMode_2511_, lean_object* v_inst_2512_, lean_object* v_inst_2513_, lean_object* v_inst_2514_, lean_object* v_toBind_2515_, lean_object* v___x_2516_, lean_object* v_info_2517_){
_start:
{
lean_object* v_haveInfo_2518_; lean_object* v_bodyDeps_2519_; lean_object* v_bodyTypeDeps_2520_; lean_object* v_body_2521_; lean_object* v_bodyType_2522_; lean_object* v_level_2523_; lean_object* v___x_2524_; lean_object* v___x_2525_; uint8_t v___x_2526_; 
v_haveInfo_2518_ = lean_ctor_get(v_info_2517_, 0);
v_bodyDeps_2519_ = lean_ctor_get(v_info_2517_, 1);
v_bodyTypeDeps_2520_ = lean_ctor_get(v_info_2517_, 2);
v_body_2521_ = lean_ctor_get(v_info_2517_, 3);
v_bodyType_2522_ = lean_ctor_get(v_info_2517_, 4);
v_level_2523_ = lean_ctor_get(v_info_2517_, 5);
v___x_2524_ = lean_array_get_size(v_haveInfo_2518_);
v___x_2525_ = lean_unsigned_to_nat(0u);
v___x_2526_ = lean_nat_dec_eq(v___x_2524_, v___x_2525_);
if (v___x_2526_ == 0)
{
uint8_t v___x_2527_; lean_object* v___x_2528_; lean_object* v___x_2529_; lean_object* v___x_2530_; lean_object* v___f_2531_; lean_object* v___f_2532_; uint8_t v___y_2534_; 
v___x_2527_ = 1;
v___x_2528_ = lean_box(v_zetaUnusedMode_2511_);
v___x_2529_ = lean_box(v___x_2527_);
v___x_2530_ = lean_box(v___x_2526_);
lean_inc_n(v_inst_2510_, 2);
lean_inc_ref(v_e_2509_);
lean_inc_n(v_level_2523_, 2);
v___f_2531_ = lean_alloc_closure((void*)(l_Lean_Meta_simpHaveTelescope___redArg___lam__0___boxed), 7, 6);
lean_closure_set(v___f_2531_, 0, v_level_2523_);
lean_closure_set(v___f_2531_, 1, v_e_2509_);
lean_closure_set(v___f_2531_, 2, v_inst_2510_);
lean_closure_set(v___f_2531_, 3, v___x_2528_);
lean_closure_set(v___f_2531_, 4, v___x_2529_);
lean_closure_set(v___f_2531_, 5, v___x_2530_);
lean_inc(v_toBind_2515_);
lean_inc_ref(v_bodyType_2522_);
lean_inc_ref(v_body_2521_);
lean_inc_ref(v_bodyTypeDeps_2520_);
lean_inc_ref(v_bodyDeps_2519_);
lean_inc_ref(v_haveInfo_2518_);
v___f_2532_ = lean_alloc_closure((void*)(l_Lean_Meta_simpHaveTelescope___redArg___lam__1___boxed), 16, 15);
lean_closure_set(v___f_2532_, 0, v_inst_2512_);
lean_closure_set(v___f_2532_, 1, v___x_2524_);
lean_closure_set(v___f_2532_, 2, v_inst_2513_);
lean_closure_set(v___f_2532_, 3, v_inst_2510_);
lean_closure_set(v___f_2532_, 4, v_inst_2514_);
lean_closure_set(v___f_2532_, 5, v_haveInfo_2518_);
lean_closure_set(v___f_2532_, 6, v_bodyDeps_2519_);
lean_closure_set(v___f_2532_, 7, v_bodyTypeDeps_2520_);
lean_closure_set(v___f_2532_, 8, v_body_2521_);
lean_closure_set(v___f_2532_, 9, v_bodyType_2522_);
lean_closure_set(v___f_2532_, 10, v_level_2523_);
lean_closure_set(v___f_2532_, 11, v_e_2509_);
lean_closure_set(v___f_2532_, 12, v___x_2525_);
lean_closure_set(v___f_2532_, 13, v_toBind_2515_);
lean_closure_set(v___f_2532_, 14, v___f_2531_);
switch(v_zetaUnusedMode_2511_)
{
case 0:
{
v___y_2534_ = v___x_2527_;
goto v___jp_2533_;
}
case 2:
{
v___y_2534_ = v___x_2527_;
goto v___jp_2533_;
}
default: 
{
v___y_2534_ = v___x_2526_;
goto v___jp_2533_;
}
}
v___jp_2533_:
{
lean_object* v___x_2535_; lean_object* v___x_2536_; lean_object* v___x_2537_; lean_object* v___x_2538_; 
v___x_2535_ = lean_box(v___y_2534_);
v___x_2536_ = lean_alloc_closure((void*)(l_Lean_Meta_HaveTelescopeInfo_computeFixedUsed___boxed), 7, 2);
lean_closure_set(v___x_2536_, 0, v_info_2517_);
lean_closure_set(v___x_2536_, 1, v___x_2535_);
v___x_2537_ = lean_apply_2(v_inst_2510_, lean_box(0), v___x_2536_);
v___x_2538_ = lean_apply_4(v_toBind_2515_, lean_box(0), lean_box(0), v___x_2537_, v___f_2532_);
return v___x_2538_;
}
}
else
{
lean_object* v___x_2539_; lean_object* v___x_2540_; 
lean_dec_ref(v_info_2517_);
lean_dec(v_toBind_2515_);
lean_dec_ref(v_inst_2514_);
lean_dec_ref(v_inst_2513_);
lean_dec_ref(v_inst_2512_);
lean_dec(v_inst_2510_);
lean_dec_ref(v_e_2509_);
v___x_2539_ = lean_obj_once(&l_Lean_Meta_simpHaveTelescope___redArg___lam__2___closed__2, &l_Lean_Meta_simpHaveTelescope___redArg___lam__2___closed__2_once, _init_l_Lean_Meta_simpHaveTelescope___redArg___lam__2___closed__2);
v___x_2540_ = l_panic___redArg(v___x_2516_, v___x_2539_);
return v___x_2540_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_simpHaveTelescope___redArg___lam__2___boxed(lean_object* v_e_2541_, lean_object* v_inst_2542_, lean_object* v_zetaUnusedMode_2543_, lean_object* v_inst_2544_, lean_object* v_inst_2545_, lean_object* v_inst_2546_, lean_object* v_toBind_2547_, lean_object* v___x_2548_, lean_object* v_info_2549_){
_start:
{
uint8_t v_zetaUnusedMode_boxed_2550_; lean_object* v_res_2551_; 
v_zetaUnusedMode_boxed_2550_ = lean_unbox(v_zetaUnusedMode_2543_);
v_res_2551_ = l_Lean_Meta_simpHaveTelescope___redArg___lam__2(v_e_2541_, v_inst_2542_, v_zetaUnusedMode_boxed_2550_, v_inst_2544_, v_inst_2545_, v_inst_2546_, v_toBind_2547_, v___x_2548_, v_info_2549_);
lean_dec(v___x_2548_);
return v_res_2551_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_simpHaveTelescope___redArg(lean_object* v_inst_2552_, lean_object* v_inst_2553_, lean_object* v_inst_2554_, lean_object* v_inst_2555_, lean_object* v_e_2556_, uint8_t v_zetaUnusedMode_2557_){
_start:
{
lean_object* v_toBind_2558_; lean_object* v___x_2559_; lean_object* v___x_2560_; lean_object* v___x_2561_; lean_object* v___x_2562_; lean_object* v___x_2563_; lean_object* v___f_2564_; lean_object* v___x_2565_; 
v_toBind_2558_ = lean_ctor_get(v_inst_2552_, 1);
lean_inc_n(v_toBind_2558_, 2);
v___x_2559_ = lean_box(0);
lean_inc_ref(v_e_2556_);
v___x_2560_ = lean_alloc_closure((void*)(l_Lean_Meta_getHaveTelescopeInfo___boxed), 6, 1);
lean_closure_set(v___x_2560_, 0, v_e_2556_);
lean_inc(v_inst_2553_);
v___x_2561_ = lean_apply_2(v_inst_2553_, lean_box(0), v___x_2560_);
lean_inc_ref(v_inst_2552_);
v___x_2562_ = l_instInhabitedOfMonad___redArg(v_inst_2552_, v___x_2559_);
v___x_2563_ = lean_box(v_zetaUnusedMode_2557_);
v___f_2564_ = lean_alloc_closure((void*)(l_Lean_Meta_simpHaveTelescope___redArg___lam__2___boxed), 9, 8);
lean_closure_set(v___f_2564_, 0, v_e_2556_);
lean_closure_set(v___f_2564_, 1, v_inst_2553_);
lean_closure_set(v___f_2564_, 2, v___x_2563_);
lean_closure_set(v___f_2564_, 3, v_inst_2555_);
lean_closure_set(v___f_2564_, 4, v_inst_2552_);
lean_closure_set(v___f_2564_, 5, v_inst_2554_);
lean_closure_set(v___f_2564_, 6, v_toBind_2558_);
lean_closure_set(v___f_2564_, 7, v___x_2562_);
v___x_2565_ = lean_apply_4(v_toBind_2558_, lean_box(0), lean_box(0), v___x_2561_, v___f_2564_);
return v___x_2565_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_simpHaveTelescope___redArg___boxed(lean_object* v_inst_2566_, lean_object* v_inst_2567_, lean_object* v_inst_2568_, lean_object* v_inst_2569_, lean_object* v_e_2570_, lean_object* v_zetaUnusedMode_2571_){
_start:
{
uint8_t v_zetaUnusedMode_boxed_2572_; lean_object* v_res_2573_; 
v_zetaUnusedMode_boxed_2572_ = lean_unbox(v_zetaUnusedMode_2571_);
v_res_2573_ = l_Lean_Meta_simpHaveTelescope___redArg(v_inst_2566_, v_inst_2567_, v_inst_2568_, v_inst_2569_, v_e_2570_, v_zetaUnusedMode_boxed_2572_);
return v_res_2573_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_simpHaveTelescope(lean_object* v_m_2574_, lean_object* v_inst_2575_, lean_object* v_inst_2576_, lean_object* v_inst_2577_, lean_object* v_inst_2578_, lean_object* v_e_2579_, uint8_t v_zetaUnusedMode_2580_){
_start:
{
lean_object* v___x_2581_; 
v___x_2581_ = l_Lean_Meta_simpHaveTelescope___redArg(v_inst_2575_, v_inst_2576_, v_inst_2577_, v_inst_2578_, v_e_2579_, v_zetaUnusedMode_2580_);
return v___x_2581_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_simpHaveTelescope___boxed(lean_object* v_m_2582_, lean_object* v_inst_2583_, lean_object* v_inst_2584_, lean_object* v_inst_2585_, lean_object* v_inst_2586_, lean_object* v_e_2587_, lean_object* v_zetaUnusedMode_2588_){
_start:
{
uint8_t v_zetaUnusedMode_boxed_2589_; lean_object* v_res_2590_; 
v_zetaUnusedMode_boxed_2589_ = lean_unbox(v_zetaUnusedMode_2588_);
v_res_2590_ = l_Lean_Meta_simpHaveTelescope(v_m_2582_, v_inst_2583_, v_inst_2584_, v_inst_2585_, v_inst_2586_, v_e_2587_, v_zetaUnusedMode_boxed_2589_);
return v_res_2590_;
}
}
lean_object* runtime_initialize_Lean_Meta_Basic(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_MonadSimp(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_CollectFVars(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_CollectLooseBVars(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_AppBuilder(uint8_t builtin);
lean_object* runtime_initialize_Init_While(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_HaveTelescope(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_MonadSimp(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_CollectFVars(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_CollectLooseBVars(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_AppBuilder(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Meta_instInhabitedHaveInfo_default = _init_l_Lean_Meta_instInhabitedHaveInfo_default();
lean_mark_persistent(l_Lean_Meta_instInhabitedHaveInfo_default);
l_Lean_Meta_instInhabitedHaveInfo = _init_l_Lean_Meta_instInhabitedHaveInfo();
lean_mark_persistent(l_Lean_Meta_instInhabitedHaveInfo);
l_Lean_Meta_instInhabitedHaveTelescopeInfo_default = _init_l_Lean_Meta_instInhabitedHaveTelescopeInfo_default();
lean_mark_persistent(l_Lean_Meta_instInhabitedHaveTelescopeInfo_default);
l_Lean_Meta_instInhabitedHaveTelescopeInfo = _init_l_Lean_Meta_instInhabitedHaveTelescopeInfo();
lean_mark_persistent(l_Lean_Meta_instInhabitedHaveTelescopeInfo);
l_Lean_Meta_instInhabitedSimpHaveResult_default = _init_l_Lean_Meta_instInhabitedSimpHaveResult_default();
lean_mark_persistent(l_Lean_Meta_instInhabitedSimpHaveResult_default);
l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_instInhabitedSimpHaveResult = _init_l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_instInhabitedSimpHaveResult();
lean_mark_persistent(l___private_Lean_Meta_HaveTelescope_0__Lean_Meta_instInhabitedSimpHaveResult);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_HaveTelescope(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Basic(uint8_t builtin);
lean_object* initialize_Lean_Meta_MonadSimp(uint8_t builtin);
lean_object* initialize_Lean_Util_CollectFVars(uint8_t builtin);
lean_object* initialize_Lean_Util_CollectLooseBVars(uint8_t builtin);
lean_object* initialize_Lean_Meta_AppBuilder(uint8_t builtin);
lean_object* initialize_Init_While(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_HaveTelescope(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_MonadSimp(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_CollectFVars(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_CollectLooseBVars(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_AppBuilder(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_HaveTelescope(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_HaveTelescope(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_HaveTelescope(builtin);
}
#ifdef __cplusplus
}
#endif
