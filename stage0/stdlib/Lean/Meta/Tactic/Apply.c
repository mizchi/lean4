// Lean compiler output
// Module: Lean.Meta.Tactic.Apply
// Imports: public import Lean.Meta.Tactic.Util public import Lean.PrettyPrinter import Lean.Meta.AppBuilder import Init.Omega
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
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_Meta_Context_config(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_mkConst(lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
lean_object* l_Lean_MVarId_headBetaType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_instInhabitedExpr;
lean_object* l_Lean_MVarId_getTag(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint8_t l_Lean_Name_isAnonymous(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Expr_mvarId_x21(lean_object*);
uint64_t l_Lean_instHashableMVarId_hash(lean_object*);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_instBEqMVarId_beq(lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
uint8_t lean_is_scalar(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_BinderInfo_isInstImplicit(uint8_t);
lean_object* l_Lean_Meta_appendTag(lean_object*, lean_object*);
lean_object* l_Lean_MVarId_setTag___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_getMVarsNoDelayed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t lean_expr_eqv(lean_object*, lean_object*);
lean_object* lean_infer_type(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_FindMVar_main(lean_object*, lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_Lean_MVarId_checkNotAssigned(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MVarId_getType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_forallMetaTelescopeReducing(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
uint64_t l___private_Lean_Meta_Basic_0__Lean_Meta_Config_toKey(lean_object*);
lean_object* l_Lean_Meta_addPPExplicitToExposeDiff(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_indentExpr(lean_object*);
lean_object* l_Lean_Meta_mkUnfoldAxiomsNote(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* l_Lean_MessageData_ofLazyM(lean_object*, lean_object*);
lean_object* l_Lean_Meta_throwTacticEx___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MessageData_note(lean_object*);
lean_object* l_Lean_Meta_saveState___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_isExprDefEqGuarded(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_SavedState_restore___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Array_toSubarray___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
uint8_t l_Lean_Exception_isInterrupt(lean_object*);
uint8_t l_Lean_Exception_isRuntime(lean_object*);
lean_object* l_Lean_Meta_isExprDefEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_synthInstance(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_hasMVar(lean_object*);
lean_object* l_Lean_instantiateMVarsCore(lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lean_mkAppN(lean_object*, lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkCollisionNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_mul(size_t, size_t);
lean_object* l_Lean_Expr_getAppFn(lean_object*);
uint8_t l_Lean_Expr_isMVar(lean_object*);
uint8_t l_Lean_Meta_instBEqTransparencyMode_beq(uint8_t, uint8_t);
lean_object* l_Lean_Meta_ConfigWithKey_setTransparency(uint8_t, lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_forallTelescopeReducingImp(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withMVarContextImp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_isAppOfArity(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_appFn_x21(lean_object*);
lean_object* l_Lean_Expr_appArg_x21(lean_object*);
lean_object* l_Lean_Meta_isProp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MVarId_getType_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkConstWithFreshMVarLevels(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofConstName(lean_object*, uint8_t);
lean_object* l_Lean_Meta_getLevel(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkFreshExprSyntheticOpaqueMVar(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Lean_mkAppB(lean_object*, lean_object*, lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* lean_whnf(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_name_append_index_after(lean_object*, lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
lean_object* l_Lean_mkApp4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkAppM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_forallMetaBoundedTelescope(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_beta(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* l_Lean_Environment_find_x3f(lean_object*, lean_object*, uint8_t);
lean_object* l_List_lengthTR___redArg(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_List_get___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescopeReducing___at___00Lean_Meta_getExpectedNumArgsAux_spec__0___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescopeReducing___at___00Lean_Meta_getExpectedNumArgsAux_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescopeReducing___at___00Lean_Meta_getExpectedNumArgsAux_spec__0___redArg(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescopeReducing___at___00Lean_Meta_getExpectedNumArgsAux_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescopeReducing___at___00Lean_Meta_getExpectedNumArgsAux_spec__0(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescopeReducing___at___00Lean_Meta_getExpectedNumArgsAux_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_getExpectedNumArgsAux___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_getExpectedNumArgsAux___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_getExpectedNumArgsAux___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_getExpectedNumArgsAux___lam__0___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_getExpectedNumArgsAux___closed__0 = (const lean_object*)&l_Lean_Meta_getExpectedNumArgsAux___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_getExpectedNumArgsAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_getExpectedNumArgsAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_getExpectedNumArgs(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_getExpectedNumArgs___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "\nwith the goal"};
static const lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__1;
static const lean_string_object l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "could not unify the "};
static const lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__2 = (const lean_object*)&l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__2_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__3;
static const lean_string_object l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " of "};
static const lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__4 = (const lean_object*)&l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__4_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__5;
static const lean_string_object l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "the term"};
static const lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__6 = (const lean_object*)&l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__6_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__6_value)}};
static const lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__7 = (const lean_object*)&l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__7_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__8;
static const lean_string_object l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "type"};
static const lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__9 = (const lean_object*)&l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__9_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "conclusion"};
static const lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__10 = (const lean_object*)&l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__10_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = " is"};
static const lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___closed__1;
static const lean_string_object l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___closed__2 = (const lean_object*)&l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___closed__2_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___closed__3;
static const lean_string_object l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "The full type of "};
static const lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___closed__4 = (const lean_object*)&l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___closed__4_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___closed__5;
static const lean_string_object l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "apply"};
static const lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___closed__6 = (const lean_object*)&l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___closed__6_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___closed__6_value),LEAN_SCALAR_PTR_LITERAL(171, 239, 198, 100, 229, 128, 136, 1)}};
static const lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___closed__7 = (const lean_object*)&l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___closed__7_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step_spec__0___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step_spec__0___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "failed to assign synthesized instance"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step_spec__0___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step_spec__0___closed__0_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step_spec__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step_spec__0___closed__1_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step_spec__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step_spec__0___closed__2;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step_spec__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step_spec__0___closed__3;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step_spec__0(uint8_t, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step___closed__0_value)}};
static const lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step___closed__1_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step___closed__1_value)}};
static const lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step___closed__2 = (const lean_object*)&l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0_spec__0_spec__1_spec__4___redArg___usize(lean_object*, size_t, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0_spec__0_spec__1_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0_spec__0_spec__1_spec__4___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0_spec__0_spec__1_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0_spec__0_spec__1___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_synthAppInstances_spec__1(uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_synthAppInstances_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_synthAppInstances_spec__2___redArg(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_synthAppInstances_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_synthAppInstances(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_synthAppInstances___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_synthAppInstances_spec__2(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_synthAppInstances_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0_spec__0_spec__1(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0_spec__0_spec__1_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0_spec__0_spec__1_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_appendParentTag_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_appendParentTag_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_appendParentTag(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_appendParentTag___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_appendParentTag_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_appendParentTag_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_postprocessAppMVars(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_postprocessAppMVars___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_dependsOnOthers_spec__0___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_dependsOnOthers_spec__0___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_dependsOnOthers_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_dependsOnOthers_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_dependsOnOthers___cold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_dependsOnOthers___cold___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_dependsOnOthers(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_dependsOnOthers___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_partitionDependentMVars_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_partitionDependentMVars_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_partitionDependentMVars___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_partitionDependentMVars___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_partitionDependentMVars___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_partitionDependentMVars___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_partitionDependentMVars___closed__0_value),((lean_object*)&l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_partitionDependentMVars___closed__0_value)}};
static const lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_partitionDependentMVars___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_partitionDependentMVars___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_partitionDependentMVars(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_partitionDependentMVars___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_reorderGoals_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_reorderGoals(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_reorderGoals___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_isDefEqApply(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_isDefEqApply___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_apply_go___flat___usize(lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, size_t, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_apply_go___flat(lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_apply_go___flat___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_apply_go___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_apply_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_apply_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_apply_go_match__1_splitter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_apply_go_match__1_splitter(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_MVarId_apply_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_MVarId_apply_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_MVarId_apply_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_MVarId_apply_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_MVarId_apply_spec__6___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_MVarId_apply_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_MVarId_apply_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_MVarId_apply_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_MVarId_apply_spec__5___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_MVarId_apply_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00Lean_MVarId_apply_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00Lean_MVarId_apply_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3_spec__8_spec__9___redArg___usize(lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3_spec__8_spec__9___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3_spec__8_spec__9___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3_spec__8___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3_spec__9___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3_spec__9___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3_spec__9___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3_spec__9___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_elem___at___00Lean_MVarId_apply_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_elem___at___00Lean_MVarId_apply_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_MVarId_apply_spec__4(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_MVarId_apply_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_apply___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_apply___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_apply(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_apply___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_MVarId_apply_spec__5(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_MVarId_apply_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3_spec__8(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3_spec__9(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3_spec__8_spec__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_MVarId_applyConst___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l_Lean_MVarId_applyConst___closed__0 = (const lean_object*)&l_Lean_MVarId_applyConst___closed__0_value;
static lean_once_cell_t l_Lean_MVarId_applyConst___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MVarId_applyConst___closed__1;
LEAN_EXPORT lean_object* l_Lean_MVarId_applyConst(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_applyConst___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_MVarId_applyN_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_MVarId_applyN_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_MVarId_applyN_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_MVarId_applyN_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_MVarId_applyN_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_MVarId_applyN_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_MVarId_applyN___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "Type mismatch: target is"};
static const lean_object* l_Lean_MVarId_applyN___lam__0___closed__0 = (const lean_object*)&l_Lean_MVarId_applyN___lam__0___closed__0_value;
static lean_once_cell_t l_Lean_MVarId_applyN___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MVarId_applyN___lam__0___closed__1;
static const lean_string_object l_Lean_MVarId_applyN___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "\nbut applied expression has type"};
static const lean_object* l_Lean_MVarId_applyN___lam__0___closed__2 = (const lean_object*)&l_Lean_MVarId_applyN___lam__0___closed__2_value;
static lean_once_cell_t l_Lean_MVarId_applyN___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MVarId_applyN___lam__0___closed__3;
static const lean_string_object l_Lean_MVarId_applyN___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "\nafter applying "};
static const lean_object* l_Lean_MVarId_applyN___lam__0___closed__4 = (const lean_object*)&l_Lean_MVarId_applyN___lam__0___closed__4_value;
static lean_once_cell_t l_Lean_MVarId_applyN___lam__0___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MVarId_applyN___lam__0___closed__5;
static const lean_string_object l_Lean_MVarId_applyN___lam__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = " arguments."};
static const lean_object* l_Lean_MVarId_applyN___lam__0___closed__6 = (const lean_object*)&l_Lean_MVarId_applyN___lam__0___closed__6_value;
static lean_once_cell_t l_Lean_MVarId_applyN___lam__0___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MVarId_applyN___lam__0___closed__7;
static const lean_string_object l_Lean_MVarId_applyN___lam__0___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "Applied type takes fewer than "};
static const lean_object* l_Lean_MVarId_applyN___lam__0___closed__8 = (const lean_object*)&l_Lean_MVarId_applyN___lam__0___closed__8_value;
static lean_once_cell_t l_Lean_MVarId_applyN___lam__0___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MVarId_applyN___lam__0___closed__9;
static const lean_string_object l_Lean_MVarId_applyN___lam__0___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = " arguments:\n"};
static const lean_object* l_Lean_MVarId_applyN___lam__0___closed__10 = (const lean_object*)&l_Lean_MVarId_applyN___lam__0___closed__10_value;
static lean_once_cell_t l_Lean_MVarId_applyN___lam__0___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MVarId_applyN___lam__0___closed__11;
LEAN_EXPORT lean_object* l_Lean_MVarId_applyN___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_applyN___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_applyN(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_applyN___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_MVarId_applyN_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_MVarId_applyN_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_splitAndCore_go___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "And"};
static const lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_splitAndCore_go___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_splitAndCore_go___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_splitAndCore_go___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_splitAndCore_go___closed__0_value),LEAN_SCALAR_PTR_LITERAL(49, 220, 212, 156, 122, 214, 55, 135)}};
static const lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_splitAndCore_go___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_splitAndCore_go___closed__1_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_splitAndCore_go___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "h"};
static const lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_splitAndCore_go___closed__2 = (const lean_object*)&l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_splitAndCore_go___closed__2_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_splitAndCore_go___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_splitAndCore_go___closed__2_value),LEAN_SCALAR_PTR_LITERAL(176, 181, 207, 77, 197, 87, 68, 121)}};
static const lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_splitAndCore_go___closed__3 = (const lean_object*)&l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_splitAndCore_go___closed__3_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_splitAndCore_go___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "intro"};
static const lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_splitAndCore_go___closed__4 = (const lean_object*)&l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_splitAndCore_go___closed__4_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_splitAndCore_go___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_splitAndCore_go___closed__0_value),LEAN_SCALAR_PTR_LITERAL(49, 220, 212, 156, 122, 214, 55, 135)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_splitAndCore_go___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_splitAndCore_go___closed__5_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_splitAndCore_go___closed__4_value),LEAN_SCALAR_PTR_LITERAL(58, 46, 244, 208, 18, 71, 77, 162)}};
static const lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_splitAndCore_go___closed__5 = (const lean_object*)&l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_splitAndCore_go___closed__5_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_splitAndCore_go___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_splitAndCore_go___closed__6;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_splitAndCore_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_splitAndCore_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_splitAndCore___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_splitAndCore___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_MVarId_splitAndCore___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "splitAnd"};
static const lean_object* l_Lean_MVarId_splitAndCore___closed__0 = (const lean_object*)&l_Lean_MVarId_splitAndCore___closed__0_value;
static const lean_ctor_object l_Lean_MVarId_splitAndCore___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MVarId_splitAndCore___closed__0_value),LEAN_SCALAR_PTR_LITERAL(17, 13, 24, 72, 20, 48, 2, 32)}};
static const lean_object* l_Lean_MVarId_splitAndCore___closed__1 = (const lean_object*)&l_Lean_MVarId_splitAndCore___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_MVarId_splitAndCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_splitAndCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_splitAnd(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_splitAnd___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_MVarId_exfalso___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "False"};
static const lean_object* l_Lean_MVarId_exfalso___lam__0___closed__0 = (const lean_object*)&l_Lean_MVarId_exfalso___lam__0___closed__0_value;
static const lean_ctor_object l_Lean_MVarId_exfalso___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MVarId_exfalso___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(227, 122, 176, 177, 50, 175, 152, 12)}};
static const lean_object* l_Lean_MVarId_exfalso___lam__0___closed__1 = (const lean_object*)&l_Lean_MVarId_exfalso___lam__0___closed__1_value;
static lean_once_cell_t l_Lean_MVarId_exfalso___lam__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MVarId_exfalso___lam__0___closed__2;
static const lean_string_object l_Lean_MVarId_exfalso___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "elim"};
static const lean_object* l_Lean_MVarId_exfalso___lam__0___closed__3 = (const lean_object*)&l_Lean_MVarId_exfalso___lam__0___closed__3_value;
static const lean_ctor_object l_Lean_MVarId_exfalso___lam__0___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MVarId_exfalso___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(227, 122, 176, 177, 50, 175, 152, 12)}};
static const lean_ctor_object l_Lean_MVarId_exfalso___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_MVarId_exfalso___lam__0___closed__4_value_aux_0),((lean_object*)&l_Lean_MVarId_exfalso___lam__0___closed__3_value),LEAN_SCALAR_PTR_LITERAL(51, 114, 54, 50, 40, 156, 62, 47)}};
static const lean_object* l_Lean_MVarId_exfalso___lam__0___closed__4 = (const lean_object*)&l_Lean_MVarId_exfalso___lam__0___closed__4_value;
LEAN_EXPORT lean_object* l_Lean_MVarId_exfalso___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_exfalso___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_MVarId_exfalso___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "exfalso"};
static const lean_object* l_Lean_MVarId_exfalso___closed__0 = (const lean_object*)&l_Lean_MVarId_exfalso___closed__0_value;
static const lean_ctor_object l_Lean_MVarId_exfalso___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MVarId_exfalso___closed__0_value),LEAN_SCALAR_PTR_LITERAL(214, 71, 194, 225, 45, 41, 69, 140)}};
static const lean_object* l_Lean_MVarId_exfalso___closed__1 = (const lean_object*)&l_Lean_MVarId_exfalso___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_MVarId_exfalso(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_exfalso___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_MVarId_nthConstructor___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "target is not an inductive datatype"};
static const lean_object* l_Lean_MVarId_nthConstructor___lam__0___closed__0 = (const lean_object*)&l_Lean_MVarId_nthConstructor___lam__0___closed__0_value;
static const lean_ctor_object l_Lean_MVarId_nthConstructor___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_MVarId_nthConstructor___lam__0___closed__0_value)}};
static const lean_object* l_Lean_MVarId_nthConstructor___lam__0___closed__1 = (const lean_object*)&l_Lean_MVarId_nthConstructor___lam__0___closed__1_value;
static lean_once_cell_t l_Lean_MVarId_nthConstructor___lam__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MVarId_nthConstructor___lam__0___closed__2;
static lean_once_cell_t l_Lean_MVarId_nthConstructor___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MVarId_nthConstructor___lam__0___closed__3;
static const lean_string_object l_Lean_MVarId_nthConstructor___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "index "};
static const lean_object* l_Lean_MVarId_nthConstructor___lam__0___closed__4 = (const lean_object*)&l_Lean_MVarId_nthConstructor___lam__0___closed__4_value;
static const lean_string_object l_Lean_MVarId_nthConstructor___lam__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = " out of bounds, only "};
static const lean_object* l_Lean_MVarId_nthConstructor___lam__0___closed__5 = (const lean_object*)&l_Lean_MVarId_nthConstructor___lam__0___closed__5_value;
static const lean_string_object l_Lean_MVarId_nthConstructor___lam__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = " constructors"};
static const lean_object* l_Lean_MVarId_nthConstructor___lam__0___closed__6 = (const lean_object*)&l_Lean_MVarId_nthConstructor___lam__0___closed__6_value;
static const lean_string_object l_Lean_MVarId_nthConstructor___lam__0___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 48, .m_capacity = 48, .m_length = 47, .m_data = " tactic works for inductive types with exactly "};
static const lean_object* l_Lean_MVarId_nthConstructor___lam__0___closed__7 = (const lean_object*)&l_Lean_MVarId_nthConstructor___lam__0___closed__7_value;
LEAN_EXPORT lean_object* l_Lean_MVarId_nthConstructor___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_nthConstructor___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_nthConstructor(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_nthConstructor___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_observing_x3f___at___00Lean_MVarId_iffOfEq_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_observing_x3f___at___00Lean_MVarId_iffOfEq_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_observing_x3f___at___00Lean_MVarId_iffOfEq_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_observing_x3f___at___00Lean_MVarId_iffOfEq_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_MVarId_iffOfEq___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "failed"};
static const lean_object* l_Lean_MVarId_iffOfEq___lam__0___closed__0 = (const lean_object*)&l_Lean_MVarId_iffOfEq___lam__0___closed__0_value;
static lean_once_cell_t l_Lean_MVarId_iffOfEq___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MVarId_iffOfEq___lam__0___closed__1;
LEAN_EXPORT lean_object* l_Lean_MVarId_iffOfEq___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_iffOfEq___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_MVarId_iffOfEq___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "iff_of_eq"};
static const lean_object* l_Lean_MVarId_iffOfEq___closed__0 = (const lean_object*)&l_Lean_MVarId_iffOfEq___closed__0_value;
static const lean_ctor_object l_Lean_MVarId_iffOfEq___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MVarId_iffOfEq___closed__0_value),LEAN_SCALAR_PTR_LITERAL(186, 65, 13, 14, 191, 127, 32, 251)}};
static const lean_object* l_Lean_MVarId_iffOfEq___closed__1 = (const lean_object*)&l_Lean_MVarId_iffOfEq___closed__1_value;
static lean_once_cell_t l_Lean_MVarId_iffOfEq___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MVarId_iffOfEq___closed__2;
static const lean_ctor_object l_Lean_MVarId_iffOfEq___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(0, 1, 0, 1, 0, 0, 0, 0)}};
static const lean_object* l_Lean_MVarId_iffOfEq___closed__3 = (const lean_object*)&l_Lean_MVarId_iffOfEq___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_MVarId_iffOfEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_iffOfEq___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_MVarId_propext___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "propext"};
static const lean_object* l_Lean_MVarId_propext___lam__0___closed__0 = (const lean_object*)&l_Lean_MVarId_propext___lam__0___closed__0_value;
static const lean_ctor_object l_Lean_MVarId_propext___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MVarId_propext___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(53, 150, 49, 30, 125, 3, 39, 172)}};
static const lean_object* l_Lean_MVarId_propext___lam__0___closed__1 = (const lean_object*)&l_Lean_MVarId_propext___lam__0___closed__1_value;
static lean_once_cell_t l_Lean_MVarId_propext___lam__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MVarId_propext___lam__0___closed__2;
static const lean_string_object l_Lean_MVarId_propext___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "Eq"};
static const lean_object* l_Lean_MVarId_propext___lam__0___closed__3 = (const lean_object*)&l_Lean_MVarId_propext___lam__0___closed__3_value;
static const lean_ctor_object l_Lean_MVarId_propext___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MVarId_propext___lam__0___closed__3_value),LEAN_SCALAR_PTR_LITERAL(143, 37, 101, 248, 9, 246, 191, 223)}};
static const lean_object* l_Lean_MVarId_propext___lam__0___closed__4 = (const lean_object*)&l_Lean_MVarId_propext___lam__0___closed__4_value;
LEAN_EXPORT lean_object* l_Lean_MVarId_propext___lam__0(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_propext___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_propext(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_propext___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_MVarId_proofIrrelHeq___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "HEq"};
static const lean_object* l_Lean_MVarId_proofIrrelHeq___lam__0___closed__0 = (const lean_object*)&l_Lean_MVarId_proofIrrelHeq___lam__0___closed__0_value;
static const lean_ctor_object l_Lean_MVarId_proofIrrelHeq___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MVarId_proofIrrelHeq___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(67, 180, 169, 191, 74, 196, 152, 188)}};
static const lean_object* l_Lean_MVarId_proofIrrelHeq___lam__0___closed__1 = (const lean_object*)&l_Lean_MVarId_proofIrrelHeq___lam__0___closed__1_value;
static const lean_string_object l_Lean_MVarId_proofIrrelHeq___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "proof_irrel_heq"};
static const lean_object* l_Lean_MVarId_proofIrrelHeq___lam__0___closed__2 = (const lean_object*)&l_Lean_MVarId_proofIrrelHeq___lam__0___closed__2_value;
static const lean_ctor_object l_Lean_MVarId_proofIrrelHeq___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MVarId_proofIrrelHeq___lam__0___closed__2_value),LEAN_SCALAR_PTR_LITERAL(180, 105, 248, 247, 187, 48, 190, 226)}};
static const lean_object* l_Lean_MVarId_proofIrrelHeq___lam__0___closed__3 = (const lean_object*)&l_Lean_MVarId_proofIrrelHeq___lam__0___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_MVarId_proofIrrelHeq___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_proofIrrelHeq___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_proofIrrelHeq___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_proofIrrelHeq___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_MVarId_proofIrrelHeq___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "proofIrrelHeq"};
static const lean_object* l_Lean_MVarId_proofIrrelHeq___closed__0 = (const lean_object*)&l_Lean_MVarId_proofIrrelHeq___closed__0_value;
static const lean_ctor_object l_Lean_MVarId_proofIrrelHeq___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MVarId_proofIrrelHeq___closed__0_value),LEAN_SCALAR_PTR_LITERAL(47, 31, 69, 85, 58, 186, 233, 113)}};
static const lean_object* l_Lean_MVarId_proofIrrelHeq___closed__1 = (const lean_object*)&l_Lean_MVarId_proofIrrelHeq___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_MVarId_proofIrrelHeq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_proofIrrelHeq___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_MVarId_subsingletonElim___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "Subsingleton"};
static const lean_object* l_Lean_MVarId_subsingletonElim___lam__0___closed__0 = (const lean_object*)&l_Lean_MVarId_subsingletonElim___lam__0___closed__0_value;
static const lean_ctor_object l_Lean_MVarId_subsingletonElim___lam__0___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MVarId_subsingletonElim___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(23, 130, 42, 228, 248, 162, 23, 186)}};
static const lean_ctor_object l_Lean_MVarId_subsingletonElim___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_MVarId_subsingletonElim___lam__0___closed__1_value_aux_0),((lean_object*)&l_Lean_MVarId_exfalso___lam__0___closed__3_value),LEAN_SCALAR_PTR_LITERAL(79, 85, 152, 16, 239, 41, 62, 212)}};
static const lean_object* l_Lean_MVarId_subsingletonElim___lam__0___closed__1 = (const lean_object*)&l_Lean_MVarId_subsingletonElim___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_MVarId_subsingletonElim___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_subsingletonElim___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_MVarId_subsingletonElim___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "subsingletonElim"};
static const lean_object* l_Lean_MVarId_subsingletonElim___closed__0 = (const lean_object*)&l_Lean_MVarId_subsingletonElim___closed__0_value;
static const lean_ctor_object l_Lean_MVarId_subsingletonElim___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MVarId_subsingletonElim___closed__0_value),LEAN_SCALAR_PTR_LITERAL(73, 225, 81, 216, 132, 143, 62, 229)}};
static const lean_object* l_Lean_MVarId_subsingletonElim___closed__1 = (const lean_object*)&l_Lean_MVarId_subsingletonElim___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_MVarId_subsingletonElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_subsingletonElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescopeReducing___at___00Lean_Meta_getExpectedNumArgsAux_spec__0___redArg___lam__0(lean_object* v_k_1_, lean_object* v_b_2_, lean_object* v_c_3_, lean_object* v___y_4_, lean_object* v___y_5_, lean_object* v___y_6_, lean_object* v___y_7_){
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
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescopeReducing___at___00Lean_Meta_getExpectedNumArgsAux_spec__0___redArg___lam__0___boxed(lean_object* v_k_10_, lean_object* v_b_11_, lean_object* v_c_12_, lean_object* v___y_13_, lean_object* v___y_14_, lean_object* v___y_15_, lean_object* v___y_16_, lean_object* v___y_17_){
_start:
{
lean_object* v_res_18_; 
v_res_18_ = l_Lean_Meta_forallTelescopeReducing___at___00Lean_Meta_getExpectedNumArgsAux_spec__0___redArg___lam__0(v_k_10_, v_b_11_, v_c_12_, v___y_13_, v___y_14_, v___y_15_, v___y_16_);
lean_dec(v___y_16_);
lean_dec_ref(v___y_15_);
lean_dec(v___y_14_);
lean_dec_ref(v___y_13_);
return v_res_18_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescopeReducing___at___00Lean_Meta_getExpectedNumArgsAux_spec__0___redArg(lean_object* v_type_19_, lean_object* v_k_20_, uint8_t v_cleanupAnnotations_21_, uint8_t v_whnfType_22_, lean_object* v___y_23_, lean_object* v___y_24_, lean_object* v___y_25_, lean_object* v___y_26_){
_start:
{
lean_object* v___f_28_; lean_object* v___x_29_; 
v___f_28_ = lean_alloc_closure((void*)(l_Lean_Meta_forallTelescopeReducing___at___00Lean_Meta_getExpectedNumArgsAux_spec__0___redArg___lam__0___boxed), 8, 1);
lean_closure_set(v___f_28_, 0, v_k_20_);
v___x_29_ = l___private_Lean_Meta_Basic_0__Lean_Meta_forallTelescopeReducingImp(lean_box(0), v_type_19_, v___f_28_, v_cleanupAnnotations_21_, v_whnfType_22_, v___y_23_, v___y_24_, v___y_25_, v___y_26_);
if (lean_obj_tag(v___x_29_) == 0)
{
lean_object* v_a_30_; lean_object* v___x_32_; uint8_t v_isShared_33_; uint8_t v_isSharedCheck_37_; 
v_a_30_ = lean_ctor_get(v___x_29_, 0);
v_isSharedCheck_37_ = !lean_is_exclusive(v___x_29_);
if (v_isSharedCheck_37_ == 0)
{
v___x_32_ = v___x_29_;
v_isShared_33_ = v_isSharedCheck_37_;
goto v_resetjp_31_;
}
else
{
lean_inc(v_a_30_);
lean_dec(v___x_29_);
v___x_32_ = lean_box(0);
v_isShared_33_ = v_isSharedCheck_37_;
goto v_resetjp_31_;
}
v_resetjp_31_:
{
lean_object* v___x_35_; 
if (v_isShared_33_ == 0)
{
v___x_35_ = v___x_32_;
goto v_reusejp_34_;
}
else
{
lean_object* v_reuseFailAlloc_36_; 
v_reuseFailAlloc_36_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_36_, 0, v_a_30_);
v___x_35_ = v_reuseFailAlloc_36_;
goto v_reusejp_34_;
}
v_reusejp_34_:
{
return v___x_35_;
}
}
}
else
{
lean_object* v_a_38_; lean_object* v___x_40_; uint8_t v_isShared_41_; uint8_t v_isSharedCheck_45_; 
v_a_38_ = lean_ctor_get(v___x_29_, 0);
v_isSharedCheck_45_ = !lean_is_exclusive(v___x_29_);
if (v_isSharedCheck_45_ == 0)
{
v___x_40_ = v___x_29_;
v_isShared_41_ = v_isSharedCheck_45_;
goto v_resetjp_39_;
}
else
{
lean_inc(v_a_38_);
lean_dec(v___x_29_);
v___x_40_ = lean_box(0);
v_isShared_41_ = v_isSharedCheck_45_;
goto v_resetjp_39_;
}
v_resetjp_39_:
{
lean_object* v___x_43_; 
if (v_isShared_41_ == 0)
{
v___x_43_ = v___x_40_;
goto v_reusejp_42_;
}
else
{
lean_object* v_reuseFailAlloc_44_; 
v_reuseFailAlloc_44_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_44_, 0, v_a_38_);
v___x_43_ = v_reuseFailAlloc_44_;
goto v_reusejp_42_;
}
v_reusejp_42_:
{
return v___x_43_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescopeReducing___at___00Lean_Meta_getExpectedNumArgsAux_spec__0___redArg___boxed(lean_object* v_type_46_, lean_object* v_k_47_, lean_object* v_cleanupAnnotations_48_, lean_object* v_whnfType_49_, lean_object* v___y_50_, lean_object* v___y_51_, lean_object* v___y_52_, lean_object* v___y_53_, lean_object* v___y_54_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_55_; uint8_t v_whnfType_boxed_56_; lean_object* v_res_57_; 
v_cleanupAnnotations_boxed_55_ = lean_unbox(v_cleanupAnnotations_48_);
v_whnfType_boxed_56_ = lean_unbox(v_whnfType_49_);
v_res_57_ = l_Lean_Meta_forallTelescopeReducing___at___00Lean_Meta_getExpectedNumArgsAux_spec__0___redArg(v_type_46_, v_k_47_, v_cleanupAnnotations_boxed_55_, v_whnfType_boxed_56_, v___y_50_, v___y_51_, v___y_52_, v___y_53_);
lean_dec(v___y_53_);
lean_dec_ref(v___y_52_);
lean_dec(v___y_51_);
lean_dec_ref(v___y_50_);
return v_res_57_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescopeReducing___at___00Lean_Meta_getExpectedNumArgsAux_spec__0(lean_object* v_00_u03b1_58_, lean_object* v_type_59_, lean_object* v_k_60_, uint8_t v_cleanupAnnotations_61_, uint8_t v_whnfType_62_, lean_object* v___y_63_, lean_object* v___y_64_, lean_object* v___y_65_, lean_object* v___y_66_){
_start:
{
lean_object* v___x_68_; 
v___x_68_ = l_Lean_Meta_forallTelescopeReducing___at___00Lean_Meta_getExpectedNumArgsAux_spec__0___redArg(v_type_59_, v_k_60_, v_cleanupAnnotations_61_, v_whnfType_62_, v___y_63_, v___y_64_, v___y_65_, v___y_66_);
return v___x_68_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescopeReducing___at___00Lean_Meta_getExpectedNumArgsAux_spec__0___boxed(lean_object* v_00_u03b1_69_, lean_object* v_type_70_, lean_object* v_k_71_, lean_object* v_cleanupAnnotations_72_, lean_object* v_whnfType_73_, lean_object* v___y_74_, lean_object* v___y_75_, lean_object* v___y_76_, lean_object* v___y_77_, lean_object* v___y_78_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_79_; uint8_t v_whnfType_boxed_80_; lean_object* v_res_81_; 
v_cleanupAnnotations_boxed_79_ = lean_unbox(v_cleanupAnnotations_72_);
v_whnfType_boxed_80_ = lean_unbox(v_whnfType_73_);
v_res_81_ = l_Lean_Meta_forallTelescopeReducing___at___00Lean_Meta_getExpectedNumArgsAux_spec__0(v_00_u03b1_69_, v_type_70_, v_k_71_, v_cleanupAnnotations_boxed_79_, v_whnfType_boxed_80_, v___y_74_, v___y_75_, v___y_76_, v___y_77_);
lean_dec(v___y_77_);
lean_dec_ref(v___y_76_);
lean_dec(v___y_75_);
lean_dec_ref(v___y_74_);
return v_res_81_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_getExpectedNumArgsAux___lam__0(lean_object* v_xs_82_, lean_object* v_body_83_, lean_object* v___y_84_, lean_object* v___y_85_, lean_object* v___y_86_, lean_object* v___y_87_){
_start:
{
lean_object* v___x_89_; lean_object* v___x_90_; uint8_t v___x_91_; lean_object* v___x_92_; lean_object* v___x_93_; lean_object* v___x_94_; 
v___x_89_ = lean_array_get_size(v_xs_82_);
v___x_90_ = l_Lean_Expr_getAppFn(v_body_83_);
v___x_91_ = l_Lean_Expr_isMVar(v___x_90_);
lean_dec_ref(v___x_90_);
v___x_92_ = lean_box(v___x_91_);
v___x_93_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_93_, 0, v___x_89_);
lean_ctor_set(v___x_93_, 1, v___x_92_);
v___x_94_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_94_, 0, v___x_93_);
return v___x_94_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_getExpectedNumArgsAux___lam__0___boxed(lean_object* v_xs_95_, lean_object* v_body_96_, lean_object* v___y_97_, lean_object* v___y_98_, lean_object* v___y_99_, lean_object* v___y_100_, lean_object* v___y_101_){
_start:
{
lean_object* v_res_102_; 
v_res_102_ = l_Lean_Meta_getExpectedNumArgsAux___lam__0(v_xs_95_, v_body_96_, v___y_97_, v___y_98_, v___y_99_, v___y_100_);
lean_dec(v___y_100_);
lean_dec_ref(v___y_99_);
lean_dec(v___y_98_);
lean_dec_ref(v___y_97_);
lean_dec_ref(v_body_96_);
lean_dec_ref(v_xs_95_);
return v_res_102_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_getExpectedNumArgsAux(lean_object* v_e_104_, lean_object* v_a_105_, lean_object* v_a_106_, lean_object* v_a_107_, lean_object* v_a_108_){
_start:
{
lean_object* v___x_110_; uint8_t v_transparency_111_; lean_object* v___y_113_; lean_object* v___f_130_; uint8_t v___x_131_; uint8_t v___x_132_; uint8_t v___x_133_; 
v___x_110_ = l_Lean_Meta_Context_config(v_a_105_);
v_transparency_111_ = lean_ctor_get_uint8(v___x_110_, 9);
lean_dec_ref(v___x_110_);
v___f_130_ = ((lean_object*)(l_Lean_Meta_getExpectedNumArgsAux___closed__0));
v___x_131_ = 0;
v___x_132_ = 1;
v___x_133_ = l_Lean_Meta_instBEqTransparencyMode_beq(v_transparency_111_, v___x_132_);
if (v___x_133_ == 0)
{
lean_object* v_keyedConfig_134_; uint8_t v_trackZetaDelta_135_; lean_object* v_zetaDeltaSet_136_; lean_object* v_lctx_137_; lean_object* v_localInstances_138_; lean_object* v_defEqCtx_x3f_139_; lean_object* v_synthPendingDepth_140_; lean_object* v_customCanUnfoldPredicate_x3f_141_; uint8_t v_univApprox_142_; uint8_t v_inTypeClassResolution_143_; uint8_t v_cacheInferType_144_; lean_object* v___x_145_; lean_object* v___x_146_; lean_object* v___x_147_; 
v_keyedConfig_134_ = lean_ctor_get(v_a_105_, 0);
v_trackZetaDelta_135_ = lean_ctor_get_uint8(v_a_105_, sizeof(void*)*7);
v_zetaDeltaSet_136_ = lean_ctor_get(v_a_105_, 1);
v_lctx_137_ = lean_ctor_get(v_a_105_, 2);
v_localInstances_138_ = lean_ctor_get(v_a_105_, 3);
v_defEqCtx_x3f_139_ = lean_ctor_get(v_a_105_, 4);
v_synthPendingDepth_140_ = lean_ctor_get(v_a_105_, 5);
v_customCanUnfoldPredicate_x3f_141_ = lean_ctor_get(v_a_105_, 6);
v_univApprox_142_ = lean_ctor_get_uint8(v_a_105_, sizeof(void*)*7 + 1);
v_inTypeClassResolution_143_ = lean_ctor_get_uint8(v_a_105_, sizeof(void*)*7 + 2);
v_cacheInferType_144_ = lean_ctor_get_uint8(v_a_105_, sizeof(void*)*7 + 3);
lean_inc_ref(v_keyedConfig_134_);
v___x_145_ = l_Lean_Meta_ConfigWithKey_setTransparency(v___x_132_, v_keyedConfig_134_);
lean_inc(v_customCanUnfoldPredicate_x3f_141_);
lean_inc(v_synthPendingDepth_140_);
lean_inc(v_defEqCtx_x3f_139_);
lean_inc_ref(v_localInstances_138_);
lean_inc_ref(v_lctx_137_);
lean_inc(v_zetaDeltaSet_136_);
v___x_146_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v___x_146_, 0, v___x_145_);
lean_ctor_set(v___x_146_, 1, v_zetaDeltaSet_136_);
lean_ctor_set(v___x_146_, 2, v_lctx_137_);
lean_ctor_set(v___x_146_, 3, v_localInstances_138_);
lean_ctor_set(v___x_146_, 4, v_defEqCtx_x3f_139_);
lean_ctor_set(v___x_146_, 5, v_synthPendingDepth_140_);
lean_ctor_set(v___x_146_, 6, v_customCanUnfoldPredicate_x3f_141_);
lean_ctor_set_uint8(v___x_146_, sizeof(void*)*7, v_trackZetaDelta_135_);
lean_ctor_set_uint8(v___x_146_, sizeof(void*)*7 + 1, v_univApprox_142_);
lean_ctor_set_uint8(v___x_146_, sizeof(void*)*7 + 2, v_inTypeClassResolution_143_);
lean_ctor_set_uint8(v___x_146_, sizeof(void*)*7 + 3, v_cacheInferType_144_);
v___x_147_ = l_Lean_Meta_forallTelescopeReducing___at___00Lean_Meta_getExpectedNumArgsAux_spec__0___redArg(v_e_104_, v___f_130_, v___x_131_, v___x_131_, v___x_146_, v_a_106_, v_a_107_, v_a_108_);
lean_dec_ref_known(v___x_146_, 7);
v___y_113_ = v___x_147_;
goto v___jp_112_;
}
else
{
lean_object* v___x_148_; 
v___x_148_ = l_Lean_Meta_forallTelescopeReducing___at___00Lean_Meta_getExpectedNumArgsAux_spec__0___redArg(v_e_104_, v___f_130_, v___x_131_, v___x_131_, v_a_105_, v_a_106_, v_a_107_, v_a_108_);
v___y_113_ = v___x_148_;
goto v___jp_112_;
}
v___jp_112_:
{
if (lean_obj_tag(v___y_113_) == 0)
{
lean_object* v_a_114_; lean_object* v___x_116_; uint8_t v_isShared_117_; uint8_t v_isSharedCheck_121_; 
v_a_114_ = lean_ctor_get(v___y_113_, 0);
v_isSharedCheck_121_ = !lean_is_exclusive(v___y_113_);
if (v_isSharedCheck_121_ == 0)
{
v___x_116_ = v___y_113_;
v_isShared_117_ = v_isSharedCheck_121_;
goto v_resetjp_115_;
}
else
{
lean_inc(v_a_114_);
lean_dec(v___y_113_);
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
v_reuseFailAlloc_120_ = lean_alloc_ctor(0, 1, 0);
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
else
{
lean_object* v_a_122_; lean_object* v___x_124_; uint8_t v_isShared_125_; uint8_t v_isSharedCheck_129_; 
v_a_122_ = lean_ctor_get(v___y_113_, 0);
v_isSharedCheck_129_ = !lean_is_exclusive(v___y_113_);
if (v_isSharedCheck_129_ == 0)
{
v___x_124_ = v___y_113_;
v_isShared_125_ = v_isSharedCheck_129_;
goto v_resetjp_123_;
}
else
{
lean_inc(v_a_122_);
lean_dec(v___y_113_);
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
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_getExpectedNumArgsAux___boxed(lean_object* v_e_149_, lean_object* v_a_150_, lean_object* v_a_151_, lean_object* v_a_152_, lean_object* v_a_153_, lean_object* v_a_154_){
_start:
{
lean_object* v_res_155_; 
v_res_155_ = l_Lean_Meta_getExpectedNumArgsAux(v_e_149_, v_a_150_, v_a_151_, v_a_152_, v_a_153_);
lean_dec(v_a_153_);
lean_dec_ref(v_a_152_);
lean_dec(v_a_151_);
lean_dec_ref(v_a_150_);
return v_res_155_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_getExpectedNumArgs(lean_object* v_e_156_, lean_object* v_a_157_, lean_object* v_a_158_, lean_object* v_a_159_, lean_object* v_a_160_){
_start:
{
lean_object* v___x_162_; 
v___x_162_ = l_Lean_Meta_getExpectedNumArgsAux(v_e_156_, v_a_157_, v_a_158_, v_a_159_, v_a_160_);
if (lean_obj_tag(v___x_162_) == 0)
{
lean_object* v_a_163_; lean_object* v___x_165_; uint8_t v_isShared_166_; uint8_t v_isSharedCheck_171_; 
v_a_163_ = lean_ctor_get(v___x_162_, 0);
v_isSharedCheck_171_ = !lean_is_exclusive(v___x_162_);
if (v_isSharedCheck_171_ == 0)
{
v___x_165_ = v___x_162_;
v_isShared_166_ = v_isSharedCheck_171_;
goto v_resetjp_164_;
}
else
{
lean_inc(v_a_163_);
lean_dec(v___x_162_);
v___x_165_ = lean_box(0);
v_isShared_166_ = v_isSharedCheck_171_;
goto v_resetjp_164_;
}
v_resetjp_164_:
{
lean_object* v_fst_167_; lean_object* v___x_169_; 
v_fst_167_ = lean_ctor_get(v_a_163_, 0);
lean_inc(v_fst_167_);
lean_dec(v_a_163_);
if (v_isShared_166_ == 0)
{
lean_ctor_set(v___x_165_, 0, v_fst_167_);
v___x_169_ = v___x_165_;
goto v_reusejp_168_;
}
else
{
lean_object* v_reuseFailAlloc_170_; 
v_reuseFailAlloc_170_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_170_, 0, v_fst_167_);
v___x_169_ = v_reuseFailAlloc_170_;
goto v_reusejp_168_;
}
v_reusejp_168_:
{
return v___x_169_;
}
}
}
else
{
lean_object* v_a_172_; lean_object* v___x_174_; uint8_t v_isShared_175_; uint8_t v_isSharedCheck_179_; 
v_a_172_ = lean_ctor_get(v___x_162_, 0);
v_isSharedCheck_179_ = !lean_is_exclusive(v___x_162_);
if (v_isSharedCheck_179_ == 0)
{
v___x_174_ = v___x_162_;
v_isShared_175_ = v_isSharedCheck_179_;
goto v_resetjp_173_;
}
else
{
lean_inc(v_a_172_);
lean_dec(v___x_162_);
v___x_174_ = lean_box(0);
v_isShared_175_ = v_isSharedCheck_179_;
goto v_resetjp_173_;
}
v_resetjp_173_:
{
lean_object* v___x_177_; 
if (v_isShared_175_ == 0)
{
v___x_177_ = v___x_174_;
goto v_reusejp_176_;
}
else
{
lean_object* v_reuseFailAlloc_178_; 
v_reuseFailAlloc_178_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_178_, 0, v_a_172_);
v___x_177_ = v_reuseFailAlloc_178_;
goto v_reusejp_176_;
}
v_reusejp_176_:
{
return v___x_177_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_getExpectedNumArgs___boxed(lean_object* v_e_180_, lean_object* v_a_181_, lean_object* v_a_182_, lean_object* v_a_183_, lean_object* v_a_184_, lean_object* v_a_185_){
_start:
{
lean_object* v_res_186_; 
v_res_186_ = l_Lean_Meta_getExpectedNumArgs(v_e_180_, v_a_181_, v_a_182_, v_a_183_, v_a_184_);
lean_dec(v_a_184_);
lean_dec_ref(v_a_183_);
lean_dec(v_a_182_);
lean_dec_ref(v_a_181_);
return v_res_186_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__1(void){
_start:
{
lean_object* v___x_188_; lean_object* v___x_189_; 
v___x_188_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__0));
v___x_189_ = l_Lean_stringToMessageData(v___x_188_);
return v___x_189_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__3(void){
_start:
{
lean_object* v___x_191_; lean_object* v___x_192_; 
v___x_191_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__2));
v___x_192_ = l_Lean_stringToMessageData(v___x_191_);
return v___x_192_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__5(void){
_start:
{
lean_object* v___x_194_; lean_object* v___x_195_; 
v___x_194_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__4));
v___x_195_ = l_Lean_stringToMessageData(v___x_194_);
return v___x_195_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__8(void){
_start:
{
lean_object* v___x_199_; lean_object* v___x_200_; 
v___x_199_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__7));
v___x_200_ = l_Lean_MessageData_ofFormat(v___x_199_);
return v___x_200_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0(lean_object* v_config_203_, lean_object* v___y_204_, lean_object* v_targetType_205_, lean_object* v___y_206_, lean_object* v_term_x3f_207_, lean_object* v_conclusionType_x3f_208_, lean_object* v___y_209_, lean_object* v___y_210_, lean_object* v___y_211_, lean_object* v___y_212_){
_start:
{
uint8_t v_trackZetaDelta_214_; lean_object* v_zetaDeltaSet_215_; lean_object* v_lctx_216_; lean_object* v_localInstances_217_; lean_object* v_defEqCtx_x3f_218_; lean_object* v_synthPendingDepth_219_; lean_object* v_customCanUnfoldPredicate_x3f_220_; uint8_t v_univApprox_221_; uint8_t v_inTypeClassResolution_222_; uint8_t v_cacheInferType_223_; lean_object* v___x_225_; uint8_t v_isShared_226_; uint8_t v_isSharedCheck_283_; 
v_trackZetaDelta_214_ = lean_ctor_get_uint8(v___y_209_, sizeof(void*)*7);
v_zetaDeltaSet_215_ = lean_ctor_get(v___y_209_, 1);
v_lctx_216_ = lean_ctor_get(v___y_209_, 2);
v_localInstances_217_ = lean_ctor_get(v___y_209_, 3);
v_defEqCtx_x3f_218_ = lean_ctor_get(v___y_209_, 4);
v_synthPendingDepth_219_ = lean_ctor_get(v___y_209_, 5);
v_customCanUnfoldPredicate_x3f_220_ = lean_ctor_get(v___y_209_, 6);
v_univApprox_221_ = lean_ctor_get_uint8(v___y_209_, sizeof(void*)*7 + 1);
v_inTypeClassResolution_222_ = lean_ctor_get_uint8(v___y_209_, sizeof(void*)*7 + 2);
v_cacheInferType_223_ = lean_ctor_get_uint8(v___y_209_, sizeof(void*)*7 + 3);
v_isSharedCheck_283_ = !lean_is_exclusive(v___y_209_);
if (v_isSharedCheck_283_ == 0)
{
lean_object* v_unused_284_; 
v_unused_284_ = lean_ctor_get(v___y_209_, 0);
lean_dec(v_unused_284_);
v___x_225_ = v___y_209_;
v_isShared_226_ = v_isSharedCheck_283_;
goto v_resetjp_224_;
}
else
{
lean_inc(v_customCanUnfoldPredicate_x3f_220_);
lean_inc(v_synthPendingDepth_219_);
lean_inc(v_defEqCtx_x3f_218_);
lean_inc(v_localInstances_217_);
lean_inc(v_lctx_216_);
lean_inc(v_zetaDeltaSet_215_);
lean_dec(v___y_209_);
v___x_225_ = lean_box(0);
v_isShared_226_ = v_isSharedCheck_283_;
goto v_resetjp_224_;
}
v_resetjp_224_:
{
uint64_t v___x_227_; lean_object* v___x_228_; lean_object* v___x_230_; 
v___x_227_ = l___private_Lean_Meta_Basic_0__Lean_Meta_Config_toKey(v_config_203_);
v___x_228_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v___x_228_, 0, v_config_203_);
lean_ctor_set_uint64(v___x_228_, sizeof(void*)*1, v___x_227_);
if (v_isShared_226_ == 0)
{
lean_ctor_set(v___x_225_, 0, v___x_228_);
v___x_230_ = v___x_225_;
goto v_reusejp_229_;
}
else
{
lean_object* v_reuseFailAlloc_282_; 
v_reuseFailAlloc_282_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v_reuseFailAlloc_282_, 0, v___x_228_);
lean_ctor_set(v_reuseFailAlloc_282_, 1, v_zetaDeltaSet_215_);
lean_ctor_set(v_reuseFailAlloc_282_, 2, v_lctx_216_);
lean_ctor_set(v_reuseFailAlloc_282_, 3, v_localInstances_217_);
lean_ctor_set(v_reuseFailAlloc_282_, 4, v_defEqCtx_x3f_218_);
lean_ctor_set(v_reuseFailAlloc_282_, 5, v_synthPendingDepth_219_);
lean_ctor_set(v_reuseFailAlloc_282_, 6, v_customCanUnfoldPredicate_x3f_220_);
lean_ctor_set_uint8(v_reuseFailAlloc_282_, sizeof(void*)*7, v_trackZetaDelta_214_);
lean_ctor_set_uint8(v_reuseFailAlloc_282_, sizeof(void*)*7 + 1, v_univApprox_221_);
lean_ctor_set_uint8(v_reuseFailAlloc_282_, sizeof(void*)*7 + 2, v_inTypeClassResolution_222_);
lean_ctor_set_uint8(v_reuseFailAlloc_282_, sizeof(void*)*7 + 3, v_cacheInferType_223_);
v___x_230_ = v_reuseFailAlloc_282_;
goto v_reusejp_229_;
}
v_reusejp_229_:
{
lean_object* v___x_231_; 
v___x_231_ = l_Lean_Meta_addPPExplicitToExposeDiff(v___y_204_, v_targetType_205_, v___x_230_, v___y_210_, v___y_211_, v___y_212_);
if (lean_obj_tag(v___x_231_) == 0)
{
lean_object* v_a_232_; lean_object* v___x_234_; uint8_t v_isShared_235_; uint8_t v_isSharedCheck_273_; 
v_a_232_ = lean_ctor_get(v___x_231_, 0);
v_isSharedCheck_273_ = !lean_is_exclusive(v___x_231_);
if (v_isSharedCheck_273_ == 0)
{
v___x_234_ = v___x_231_;
v_isShared_235_ = v_isSharedCheck_273_;
goto v_resetjp_233_;
}
else
{
lean_inc(v_a_232_);
lean_dec(v___x_231_);
v___x_234_ = lean_box(0);
v_isShared_235_ = v_isSharedCheck_273_;
goto v_resetjp_233_;
}
v_resetjp_233_:
{
lean_object* v_fst_236_; lean_object* v_snd_237_; lean_object* v___x_239_; uint8_t v_isShared_240_; uint8_t v_isSharedCheck_272_; 
v_fst_236_ = lean_ctor_get(v_a_232_, 0);
v_snd_237_ = lean_ctor_get(v_a_232_, 1);
v_isSharedCheck_272_ = !lean_is_exclusive(v_a_232_);
if (v_isSharedCheck_272_ == 0)
{
v___x_239_ = v_a_232_;
v_isShared_240_ = v_isSharedCheck_272_;
goto v_resetjp_238_;
}
else
{
lean_inc(v_snd_237_);
lean_inc(v_fst_236_);
lean_dec(v_a_232_);
v___x_239_ = lean_box(0);
v_isShared_240_ = v_isSharedCheck_272_;
goto v_resetjp_238_;
}
v_resetjp_238_:
{
lean_object* v___y_242_; lean_object* v___y_243_; lean_object* v___y_244_; lean_object* v___y_260_; 
if (lean_obj_tag(v_conclusionType_x3f_208_) == 0)
{
lean_object* v___x_270_; 
v___x_270_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__9));
v___y_260_ = v___x_270_;
goto v___jp_259_;
}
else
{
lean_object* v___x_271_; 
v___x_271_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__10));
v___y_260_ = v___x_271_;
goto v___jp_259_;
}
v___jp_241_:
{
lean_object* v___x_246_; 
if (v_isShared_240_ == 0)
{
lean_ctor_set_tag(v___x_239_, 7);
lean_ctor_set(v___x_239_, 1, v___y_244_);
lean_ctor_set(v___x_239_, 0, v___y_242_);
v___x_246_ = v___x_239_;
goto v_reusejp_245_;
}
else
{
lean_object* v_reuseFailAlloc_258_; 
v_reuseFailAlloc_258_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_258_, 0, v___y_242_);
lean_ctor_set(v_reuseFailAlloc_258_, 1, v___y_244_);
v___x_246_ = v_reuseFailAlloc_258_;
goto v_reusejp_245_;
}
v_reusejp_245_:
{
lean_object* v___x_247_; lean_object* v___x_248_; lean_object* v___x_249_; lean_object* v___x_250_; lean_object* v___x_251_; lean_object* v___x_252_; lean_object* v___x_253_; lean_object* v___x_254_; lean_object* v___x_256_; 
v___x_247_ = l_Lean_indentExpr(v_fst_236_);
v___x_248_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_248_, 0, v___x_246_);
lean_ctor_set(v___x_248_, 1, v___x_247_);
v___x_249_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__1, &l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__1_once, _init_l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__1);
v___x_250_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_250_, 0, v___x_248_);
lean_ctor_set(v___x_250_, 1, v___x_249_);
v___x_251_ = l_Lean_indentExpr(v_snd_237_);
v___x_252_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_252_, 0, v___x_250_);
lean_ctor_set(v___x_252_, 1, v___x_251_);
v___x_253_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_253_, 0, v___x_252_);
lean_ctor_set(v___x_253_, 1, v___y_206_);
v___x_254_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_254_, 0, v___x_253_);
lean_ctor_set(v___x_254_, 1, v___y_243_);
if (v_isShared_235_ == 0)
{
lean_ctor_set(v___x_234_, 0, v___x_254_);
v___x_256_ = v___x_234_;
goto v_reusejp_255_;
}
else
{
lean_object* v_reuseFailAlloc_257_; 
v_reuseFailAlloc_257_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_257_, 0, v___x_254_);
v___x_256_ = v_reuseFailAlloc_257_;
goto v_reusejp_255_;
}
v_reusejp_255_:
{
return v___x_256_;
}
}
}
v___jp_259_:
{
lean_object* v___x_261_; 
lean_inc(v_snd_237_);
lean_inc(v_fst_236_);
v___x_261_ = l_Lean_Meta_mkUnfoldAxiomsNote(v_fst_236_, v_snd_237_, v___x_230_, v___y_210_, v___y_211_, v___y_212_);
lean_dec_ref(v___x_230_);
if (lean_obj_tag(v___x_261_) == 0)
{
lean_object* v_a_262_; lean_object* v___x_263_; lean_object* v___x_264_; lean_object* v___x_265_; lean_object* v___x_266_; lean_object* v___x_267_; 
v_a_262_ = lean_ctor_get(v___x_261_, 0);
lean_inc(v_a_262_);
lean_dec_ref_known(v___x_261_, 1);
v___x_263_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__3, &l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__3_once, _init_l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__3);
lean_inc_ref(v___y_260_);
v___x_264_ = l_Lean_stringToMessageData(v___y_260_);
v___x_265_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_265_, 0, v___x_263_);
lean_ctor_set(v___x_265_, 1, v___x_264_);
v___x_266_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__5, &l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__5_once, _init_l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__5);
v___x_267_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_267_, 0, v___x_265_);
lean_ctor_set(v___x_267_, 1, v___x_266_);
if (lean_obj_tag(v_term_x3f_207_) == 0)
{
lean_object* v___x_268_; 
v___x_268_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__8, &l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__8_once, _init_l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__8);
v___y_242_ = v___x_267_;
v___y_243_ = v_a_262_;
v___y_244_ = v___x_268_;
goto v___jp_241_;
}
else
{
lean_object* v_val_269_; 
v_val_269_ = lean_ctor_get(v_term_x3f_207_, 0);
lean_inc(v_val_269_);
lean_dec_ref_known(v_term_x3f_207_, 1);
v___y_242_ = v___x_267_;
v___y_243_ = v_a_262_;
v___y_244_ = v_val_269_;
goto v___jp_241_;
}
}
else
{
lean_del_object(v___x_239_);
lean_dec(v_snd_237_);
lean_dec(v_fst_236_);
lean_del_object(v___x_234_);
lean_dec(v_term_x3f_207_);
lean_dec_ref(v___y_206_);
return v___x_261_;
}
}
}
}
}
else
{
lean_object* v_a_274_; lean_object* v___x_276_; uint8_t v_isShared_277_; uint8_t v_isSharedCheck_281_; 
lean_dec_ref(v___x_230_);
lean_dec(v_term_x3f_207_);
lean_dec_ref(v___y_206_);
v_a_274_ = lean_ctor_get(v___x_231_, 0);
v_isSharedCheck_281_ = !lean_is_exclusive(v___x_231_);
if (v_isSharedCheck_281_ == 0)
{
v___x_276_ = v___x_231_;
v_isShared_277_ = v_isSharedCheck_281_;
goto v_resetjp_275_;
}
else
{
lean_inc(v_a_274_);
lean_dec(v___x_231_);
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
v_reuseFailAlloc_280_ = lean_alloc_ctor(1, 1, 0);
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
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___boxed(lean_object* v_config_285_, lean_object* v___y_286_, lean_object* v_targetType_287_, lean_object* v___y_288_, lean_object* v_term_x3f_289_, lean_object* v_conclusionType_x3f_290_, lean_object* v___y_291_, lean_object* v___y_292_, lean_object* v___y_293_, lean_object* v___y_294_, lean_object* v___y_295_){
_start:
{
lean_object* v_res_296_; 
v_res_296_ = l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0(v_config_285_, v___y_286_, v_targetType_287_, v___y_288_, v_term_x3f_289_, v_conclusionType_x3f_290_, v___y_291_, v___y_292_, v___y_293_, v___y_294_);
lean_dec(v___y_294_);
lean_dec_ref(v___y_293_);
lean_dec(v___y_292_);
lean_dec(v_conclusionType_x3f_290_);
return v_res_296_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___closed__1(void){
_start:
{
lean_object* v___x_298_; lean_object* v___x_299_; 
v___x_298_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___closed__0));
v___x_299_ = l_Lean_stringToMessageData(v___x_298_);
return v___x_299_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___closed__3(void){
_start:
{
lean_object* v___x_301_; lean_object* v___x_302_; 
v___x_301_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___closed__2));
v___x_302_ = l_Lean_stringToMessageData(v___x_301_);
return v___x_302_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___closed__5(void){
_start:
{
lean_object* v___x_304_; lean_object* v___x_305_; 
v___x_304_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___closed__4));
v___x_305_ = l_Lean_stringToMessageData(v___x_304_);
return v___x_305_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg(lean_object* v_mvarId_309_, lean_object* v_eType_310_, lean_object* v_conclusionType_x3f_311_, lean_object* v_targetType_312_, lean_object* v_term_x3f_313_, uint8_t v_approx_314_, lean_object* v_a_315_, lean_object* v_a_316_, lean_object* v_a_317_, lean_object* v_a_318_){
_start:
{
lean_object* v___y_321_; lean_object* v___y_322_; lean_object* v___y_323_; lean_object* v___y_324_; lean_object* v___y_325_; lean_object* v___y_326_; lean_object* v___y_327_; lean_object* v___y_328_; lean_object* v___y_338_; lean_object* v___y_339_; lean_object* v___y_340_; lean_object* v___y_341_; lean_object* v___y_342_; lean_object* v___y_343_; lean_object* v___y_344_; lean_object* v___y_345_; lean_object* v___y_346_; lean_object* v___y_354_; lean_object* v___y_355_; lean_object* v___y_356_; lean_object* v___y_357_; lean_object* v___y_358_; lean_object* v___y_359_; lean_object* v___y_360_; lean_object* v_config_366_; lean_object* v___y_367_; lean_object* v___y_368_; lean_object* v___y_369_; lean_object* v___y_370_; 
if (v_approx_314_ == 0)
{
lean_object* v___x_373_; 
v___x_373_ = l_Lean_Meta_Context_config(v_a_315_);
v_config_366_ = v___x_373_;
v___y_367_ = v_a_315_;
v___y_368_ = v_a_316_;
v___y_369_ = v_a_317_;
v___y_370_ = v_a_318_;
goto v___jp_365_;
}
else
{
lean_object* v___x_374_; uint8_t v_constApprox_375_; uint8_t v_isDefEqStuckEx_376_; uint8_t v_unificationHints_377_; uint8_t v_proofIrrelevance_378_; uint8_t v_assignSyntheticOpaque_379_; uint8_t v_offsetCnstrs_380_; uint8_t v_transparency_381_; uint8_t v_etaStruct_382_; uint8_t v_univApprox_383_; uint8_t v_iota_384_; uint8_t v_beta_385_; uint8_t v_proj_386_; uint8_t v_zeta_387_; uint8_t v_zetaDelta_388_; uint8_t v_zetaUnused_389_; uint8_t v_zetaHave_390_; uint8_t v_canUnfoldPredicateConfig_391_; uint8_t v_stringLitToCtor_392_; lean_object* v___x_394_; uint8_t v_isShared_395_; uint8_t v_isSharedCheck_413_; 
v___x_374_ = l_Lean_Meta_Context_config(v_a_315_);
v_constApprox_375_ = lean_ctor_get_uint8(v___x_374_, 3);
v_isDefEqStuckEx_376_ = lean_ctor_get_uint8(v___x_374_, 4);
v_unificationHints_377_ = lean_ctor_get_uint8(v___x_374_, 5);
v_proofIrrelevance_378_ = lean_ctor_get_uint8(v___x_374_, 6);
v_assignSyntheticOpaque_379_ = lean_ctor_get_uint8(v___x_374_, 7);
v_offsetCnstrs_380_ = lean_ctor_get_uint8(v___x_374_, 8);
v_transparency_381_ = lean_ctor_get_uint8(v___x_374_, 9);
v_etaStruct_382_ = lean_ctor_get_uint8(v___x_374_, 10);
v_univApprox_383_ = lean_ctor_get_uint8(v___x_374_, 11);
v_iota_384_ = lean_ctor_get_uint8(v___x_374_, 12);
v_beta_385_ = lean_ctor_get_uint8(v___x_374_, 13);
v_proj_386_ = lean_ctor_get_uint8(v___x_374_, 14);
v_zeta_387_ = lean_ctor_get_uint8(v___x_374_, 15);
v_zetaDelta_388_ = lean_ctor_get_uint8(v___x_374_, 16);
v_zetaUnused_389_ = lean_ctor_get_uint8(v___x_374_, 17);
v_zetaHave_390_ = lean_ctor_get_uint8(v___x_374_, 18);
v_canUnfoldPredicateConfig_391_ = lean_ctor_get_uint8(v___x_374_, 19);
v_stringLitToCtor_392_ = lean_ctor_get_uint8(v___x_374_, 20);
v_isSharedCheck_413_ = !lean_is_exclusive(v___x_374_);
if (v_isSharedCheck_413_ == 0)
{
v___x_394_ = v___x_374_;
v_isShared_395_ = v_isSharedCheck_413_;
goto v_resetjp_393_;
}
else
{
lean_dec(v___x_374_);
v___x_394_ = lean_box(0);
v_isShared_395_ = v_isSharedCheck_413_;
goto v_resetjp_393_;
}
v_resetjp_393_:
{
lean_object* v___x_397_; 
if (v_isShared_395_ == 0)
{
v___x_397_ = v___x_394_;
goto v_reusejp_396_;
}
else
{
lean_object* v_reuseFailAlloc_412_; 
v_reuseFailAlloc_412_ = lean_alloc_ctor(0, 0, 21);
lean_ctor_set_uint8(v_reuseFailAlloc_412_, 3, v_constApprox_375_);
lean_ctor_set_uint8(v_reuseFailAlloc_412_, 4, v_isDefEqStuckEx_376_);
lean_ctor_set_uint8(v_reuseFailAlloc_412_, 5, v_unificationHints_377_);
lean_ctor_set_uint8(v_reuseFailAlloc_412_, 6, v_proofIrrelevance_378_);
lean_ctor_set_uint8(v_reuseFailAlloc_412_, 7, v_assignSyntheticOpaque_379_);
lean_ctor_set_uint8(v_reuseFailAlloc_412_, 8, v_offsetCnstrs_380_);
lean_ctor_set_uint8(v_reuseFailAlloc_412_, 9, v_transparency_381_);
lean_ctor_set_uint8(v_reuseFailAlloc_412_, 10, v_etaStruct_382_);
lean_ctor_set_uint8(v_reuseFailAlloc_412_, 11, v_univApprox_383_);
lean_ctor_set_uint8(v_reuseFailAlloc_412_, 12, v_iota_384_);
lean_ctor_set_uint8(v_reuseFailAlloc_412_, 13, v_beta_385_);
lean_ctor_set_uint8(v_reuseFailAlloc_412_, 14, v_proj_386_);
lean_ctor_set_uint8(v_reuseFailAlloc_412_, 15, v_zeta_387_);
lean_ctor_set_uint8(v_reuseFailAlloc_412_, 16, v_zetaDelta_388_);
lean_ctor_set_uint8(v_reuseFailAlloc_412_, 17, v_zetaUnused_389_);
lean_ctor_set_uint8(v_reuseFailAlloc_412_, 18, v_zetaHave_390_);
lean_ctor_set_uint8(v_reuseFailAlloc_412_, 19, v_canUnfoldPredicateConfig_391_);
lean_ctor_set_uint8(v_reuseFailAlloc_412_, 20, v_stringLitToCtor_392_);
v___x_397_ = v_reuseFailAlloc_412_;
goto v_reusejp_396_;
}
v_reusejp_396_:
{
uint8_t v_trackZetaDelta_398_; lean_object* v_zetaDeltaSet_399_; lean_object* v_lctx_400_; lean_object* v_localInstances_401_; lean_object* v_defEqCtx_x3f_402_; lean_object* v_synthPendingDepth_403_; lean_object* v_customCanUnfoldPredicate_x3f_404_; uint8_t v_univApprox_405_; uint8_t v_inTypeClassResolution_406_; uint8_t v_cacheInferType_407_; uint64_t v___x_408_; lean_object* v___x_409_; lean_object* v___x_410_; lean_object* v___x_411_; 
lean_ctor_set_uint8(v___x_397_, 0, v_approx_314_);
lean_ctor_set_uint8(v___x_397_, 1, v_approx_314_);
lean_ctor_set_uint8(v___x_397_, 2, v_approx_314_);
v_trackZetaDelta_398_ = lean_ctor_get_uint8(v_a_315_, sizeof(void*)*7);
v_zetaDeltaSet_399_ = lean_ctor_get(v_a_315_, 1);
v_lctx_400_ = lean_ctor_get(v_a_315_, 2);
v_localInstances_401_ = lean_ctor_get(v_a_315_, 3);
v_defEqCtx_x3f_402_ = lean_ctor_get(v_a_315_, 4);
v_synthPendingDepth_403_ = lean_ctor_get(v_a_315_, 5);
v_customCanUnfoldPredicate_x3f_404_ = lean_ctor_get(v_a_315_, 6);
v_univApprox_405_ = lean_ctor_get_uint8(v_a_315_, sizeof(void*)*7 + 1);
v_inTypeClassResolution_406_ = lean_ctor_get_uint8(v_a_315_, sizeof(void*)*7 + 2);
v_cacheInferType_407_ = lean_ctor_get_uint8(v_a_315_, sizeof(void*)*7 + 3);
v___x_408_ = l___private_Lean_Meta_Basic_0__Lean_Meta_Config_toKey(v___x_397_);
v___x_409_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v___x_409_, 0, v___x_397_);
lean_ctor_set_uint64(v___x_409_, sizeof(void*)*1, v___x_408_);
lean_inc(v_customCanUnfoldPredicate_x3f_404_);
lean_inc(v_synthPendingDepth_403_);
lean_inc(v_defEqCtx_x3f_402_);
lean_inc_ref(v_localInstances_401_);
lean_inc_ref(v_lctx_400_);
lean_inc(v_zetaDeltaSet_399_);
v___x_410_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v___x_410_, 0, v___x_409_);
lean_ctor_set(v___x_410_, 1, v_zetaDeltaSet_399_);
lean_ctor_set(v___x_410_, 2, v_lctx_400_);
lean_ctor_set(v___x_410_, 3, v_localInstances_401_);
lean_ctor_set(v___x_410_, 4, v_defEqCtx_x3f_402_);
lean_ctor_set(v___x_410_, 5, v_synthPendingDepth_403_);
lean_ctor_set(v___x_410_, 6, v_customCanUnfoldPredicate_x3f_404_);
lean_ctor_set_uint8(v___x_410_, sizeof(void*)*7, v_trackZetaDelta_398_);
lean_ctor_set_uint8(v___x_410_, sizeof(void*)*7 + 1, v_univApprox_405_);
lean_ctor_set_uint8(v___x_410_, sizeof(void*)*7 + 2, v_inTypeClassResolution_406_);
lean_ctor_set_uint8(v___x_410_, sizeof(void*)*7 + 3, v_cacheInferType_407_);
v___x_411_ = l_Lean_Meta_Context_config(v___x_410_);
lean_dec_ref_known(v___x_410_, 7);
v_config_366_ = v___x_411_;
v___y_367_ = v_a_315_;
v___y_368_ = v_a_316_;
v___y_369_ = v_a_317_;
v___y_370_ = v_a_318_;
goto v___jp_365_;
}
}
}
v___jp_320_:
{
lean_object* v___f_329_; lean_object* v___x_330_; lean_object* v___x_331_; lean_object* v___x_332_; lean_object* v___x_333_; lean_object* v___x_334_; lean_object* v___x_335_; lean_object* v___x_336_; 
lean_inc_ref(v_targetType_312_);
v___f_329_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___boxed), 11, 6);
lean_closure_set(v___f_329_, 0, v___y_322_);
lean_closure_set(v___f_329_, 1, v___y_321_);
lean_closure_set(v___f_329_, 2, v_targetType_312_);
lean_closure_set(v___f_329_, 3, v___y_328_);
lean_closure_set(v___f_329_, 4, v_term_x3f_313_);
lean_closure_set(v___f_329_, 5, v_conclusionType_x3f_311_);
v___x_330_ = lean_unsigned_to_nat(2u);
v___x_331_ = lean_mk_empty_array_with_capacity(v___x_330_);
v___x_332_ = lean_array_push(v___x_331_, v_eType_310_);
v___x_333_ = lean_array_push(v___x_332_, v_targetType_312_);
v___x_334_ = l_Lean_MessageData_ofLazyM(v___f_329_, v___x_333_);
v___x_335_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_335_, 0, v___x_334_);
lean_inc(v___y_324_);
v___x_336_ = l_Lean_Meta_throwTacticEx___redArg(v___y_324_, v_mvarId_309_, v___x_335_, v___y_323_, v___y_326_, v___y_327_, v___y_325_);
return v___x_336_;
}
v___jp_337_:
{
lean_object* v___x_347_; lean_object* v___x_348_; lean_object* v___x_349_; lean_object* v___x_350_; lean_object* v___x_351_; lean_object* v___x_352_; 
lean_inc_ref(v___y_341_);
v___x_347_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_347_, 0, v___y_341_);
lean_ctor_set(v___x_347_, 1, v___y_346_);
v___x_348_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___closed__1, &l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___closed__1_once, _init_l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___closed__1);
v___x_349_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_349_, 0, v___x_347_);
lean_ctor_set(v___x_349_, 1, v___x_348_);
lean_inc_ref(v_eType_310_);
v___x_350_ = l_Lean_indentExpr(v_eType_310_);
v___x_351_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_351_, 0, v___x_349_);
lean_ctor_set(v___x_351_, 1, v___x_350_);
v___x_352_ = l_Lean_MessageData_note(v___x_351_);
v___y_321_ = v___y_338_;
v___y_322_ = v___y_339_;
v___y_323_ = v___y_340_;
v___y_324_ = v___y_342_;
v___y_325_ = v___y_343_;
v___y_326_ = v___y_344_;
v___y_327_ = v___y_345_;
v___y_328_ = v___x_352_;
goto v___jp_320_;
}
v___jp_353_:
{
if (lean_obj_tag(v_conclusionType_x3f_311_) == 0)
{
lean_object* v___x_361_; 
v___x_361_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___closed__3, &l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___closed__3_once, _init_l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___closed__3);
v___y_321_ = v___y_360_;
v___y_322_ = v___y_358_;
v___y_323_ = v___y_354_;
v___y_324_ = v___y_359_;
v___y_325_ = v___y_355_;
v___y_326_ = v___y_356_;
v___y_327_ = v___y_357_;
v___y_328_ = v___x_361_;
goto v___jp_320_;
}
else
{
lean_object* v___x_362_; 
v___x_362_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___closed__5, &l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___closed__5_once, _init_l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___closed__5);
if (lean_obj_tag(v_term_x3f_313_) == 0)
{
lean_object* v___x_363_; 
v___x_363_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__8, &l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__8_once, _init_l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___lam__0___closed__8);
v___y_338_ = v___y_360_;
v___y_339_ = v___y_358_;
v___y_340_ = v___y_354_;
v___y_341_ = v___x_362_;
v___y_342_ = v___y_359_;
v___y_343_ = v___y_355_;
v___y_344_ = v___y_356_;
v___y_345_ = v___y_357_;
v___y_346_ = v___x_363_;
goto v___jp_337_;
}
else
{
lean_object* v_val_364_; 
v_val_364_ = lean_ctor_get(v_term_x3f_313_, 0);
lean_inc(v_val_364_);
v___y_338_ = v___y_360_;
v___y_339_ = v___y_358_;
v___y_340_ = v___y_354_;
v___y_341_ = v___x_362_;
v___y_342_ = v___y_359_;
v___y_343_ = v___y_355_;
v___y_344_ = v___y_356_;
v___y_345_ = v___y_357_;
v___y_346_ = v_val_364_;
goto v___jp_337_;
}
}
}
v___jp_365_:
{
lean_object* v___x_371_; 
v___x_371_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___closed__7));
if (lean_obj_tag(v_conclusionType_x3f_311_) == 0)
{
lean_inc_ref(v_eType_310_);
v___y_354_ = v___y_367_;
v___y_355_ = v___y_370_;
v___y_356_ = v___y_368_;
v___y_357_ = v___y_369_;
v___y_358_ = v_config_366_;
v___y_359_ = v___x_371_;
v___y_360_ = v_eType_310_;
goto v___jp_353_;
}
else
{
lean_object* v_val_372_; 
v_val_372_ = lean_ctor_get(v_conclusionType_x3f_311_, 0);
lean_inc(v_val_372_);
v___y_354_ = v___y_367_;
v___y_355_ = v___y_370_;
v___y_356_ = v___y_368_;
v___y_357_ = v___y_369_;
v___y_358_ = v_config_366_;
v___y_359_ = v___x_371_;
v___y_360_ = v_val_372_;
goto v___jp_353_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___boxed(lean_object* v_mvarId_414_, lean_object* v_eType_415_, lean_object* v_conclusionType_x3f_416_, lean_object* v_targetType_417_, lean_object* v_term_x3f_418_, lean_object* v_approx_419_, lean_object* v_a_420_, lean_object* v_a_421_, lean_object* v_a_422_, lean_object* v_a_423_, lean_object* v_a_424_){
_start:
{
uint8_t v_approx_boxed_425_; lean_object* v_res_426_; 
v_approx_boxed_425_ = lean_unbox(v_approx_419_);
v_res_426_ = l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg(v_mvarId_414_, v_eType_415_, v_conclusionType_x3f_416_, v_targetType_417_, v_term_x3f_418_, v_approx_boxed_425_, v_a_420_, v_a_421_, v_a_422_, v_a_423_);
lean_dec(v_a_423_);
lean_dec_ref(v_a_422_);
lean_dec(v_a_421_);
lean_dec_ref(v_a_420_);
return v_res_426_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError(lean_object* v_00_u03b1_427_, lean_object* v_mvarId_428_, lean_object* v_eType_429_, lean_object* v_conclusionType_x3f_430_, lean_object* v_targetType_431_, lean_object* v_term_x3f_432_, uint8_t v_approx_433_, lean_object* v_a_434_, lean_object* v_a_435_, lean_object* v_a_436_, lean_object* v_a_437_){
_start:
{
lean_object* v___x_439_; 
v___x_439_ = l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg(v_mvarId_428_, v_eType_429_, v_conclusionType_x3f_430_, v_targetType_431_, v_term_x3f_432_, v_approx_433_, v_a_434_, v_a_435_, v_a_436_, v_a_437_);
return v___x_439_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___boxed(lean_object* v_00_u03b1_440_, lean_object* v_mvarId_441_, lean_object* v_eType_442_, lean_object* v_conclusionType_x3f_443_, lean_object* v_targetType_444_, lean_object* v_term_x3f_445_, lean_object* v_approx_446_, lean_object* v_a_447_, lean_object* v_a_448_, lean_object* v_a_449_, lean_object* v_a_450_, lean_object* v_a_451_){
_start:
{
uint8_t v_approx_boxed_452_; lean_object* v_res_453_; 
v_approx_boxed_452_ = lean_unbox(v_approx_446_);
v_res_453_ = l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError(v_00_u03b1_440_, v_mvarId_441_, v_eType_442_, v_conclusionType_x3f_443_, v_targetType_444_, v_term_x3f_445_, v_approx_boxed_452_, v_a_447_, v_a_448_, v_a_449_, v_a_450_);
lean_dec(v_a_450_);
lean_dec_ref(v_a_449_);
lean_dec(v_a_448_);
lean_dec_ref(v_a_447_);
return v_res_453_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step_spec__0___lam__0(lean_object* v_a_454_, lean_object* v_snd_455_, lean_object* v_fst_456_, lean_object* v_____r_457_, uint8_t v_progressAfterEx_458_, lean_object* v___y_459_, lean_object* v___y_460_, lean_object* v___y_461_, lean_object* v___y_462_){
_start:
{
lean_object* v___x_464_; lean_object* v___x_465_; lean_object* v___x_466_; lean_object* v___x_467_; lean_object* v___x_468_; lean_object* v___x_469_; 
v___x_464_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_464_, 0, v_a_454_);
v___x_465_ = lean_box(v_progressAfterEx_458_);
v___x_466_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_466_, 0, v___x_465_);
lean_ctor_set(v___x_466_, 1, v_snd_455_);
v___x_467_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_467_, 0, v_fst_456_);
lean_ctor_set(v___x_467_, 1, v___x_466_);
v___x_468_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_468_, 0, v___x_464_);
lean_ctor_set(v___x_468_, 1, v___x_467_);
v___x_469_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_469_, 0, v___x_468_);
return v___x_469_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step_spec__0___lam__0___boxed(lean_object* v_a_470_, lean_object* v_snd_471_, lean_object* v_fst_472_, lean_object* v_____r_473_, lean_object* v_progressAfterEx_474_, lean_object* v___y_475_, lean_object* v___y_476_, lean_object* v___y_477_, lean_object* v___y_478_, lean_object* v___y_479_){
_start:
{
uint8_t v_progressAfterEx_boxed_480_; lean_object* v_res_481_; 
v_progressAfterEx_boxed_480_ = lean_unbox(v_progressAfterEx_474_);
v_res_481_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step_spec__0___lam__0(v_a_470_, v_snd_471_, v_fst_472_, v_____r_473_, v_progressAfterEx_boxed_480_, v___y_475_, v___y_476_, v___y_477_, v___y_478_);
lean_dec(v___y_478_);
lean_dec_ref(v___y_477_);
lean_dec(v___y_476_);
lean_dec_ref(v___y_475_);
return v_res_481_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step_spec__0___closed__2(void){
_start:
{
lean_object* v___x_485_; lean_object* v___x_486_; 
v___x_485_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step_spec__0___closed__1));
v___x_486_ = l_Lean_MessageData_ofFormat(v___x_485_);
return v___x_486_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step_spec__0___closed__3(void){
_start:
{
lean_object* v___x_487_; lean_object* v___x_488_; 
v___x_487_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step_spec__0___closed__2, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step_spec__0___closed__2_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step_spec__0___closed__2);
v___x_488_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_488_, 0, v___x_487_);
return v___x_488_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step_spec__0(uint8_t v_allowSynthFailures_489_, lean_object* v_tacticName_490_, lean_object* v_mvarId_491_, lean_object* v_as_492_, size_t v_sz_493_, size_t v_i_494_, lean_object* v_b_495_, lean_object* v___y_496_, lean_object* v___y_497_, lean_object* v___y_498_, lean_object* v___y_499_){
_start:
{
uint8_t v___x_501_; 
v___x_501_ = lean_usize_dec_lt(v_i_494_, v_sz_493_);
if (v___x_501_ == 0)
{
lean_object* v___x_502_; 
lean_dec(v_mvarId_491_);
lean_dec(v_tacticName_490_);
v___x_502_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_502_, 0, v_b_495_);
return v___x_502_;
}
else
{
lean_object* v_snd_503_; lean_object* v_fst_504_; lean_object* v___x_506_; uint8_t v_isShared_507_; uint8_t v_isSharedCheck_622_; 
v_snd_503_ = lean_ctor_get(v_b_495_, 1);
v_fst_504_ = lean_ctor_get(v_b_495_, 0);
v_isSharedCheck_622_ = !lean_is_exclusive(v_b_495_);
if (v_isSharedCheck_622_ == 0)
{
v___x_506_ = v_b_495_;
v_isShared_507_ = v_isSharedCheck_622_;
goto v_resetjp_505_;
}
else
{
lean_inc(v_snd_503_);
lean_inc(v_fst_504_);
lean_dec(v_b_495_);
v___x_506_ = lean_box(0);
v_isShared_507_ = v_isSharedCheck_622_;
goto v_resetjp_505_;
}
v_resetjp_505_:
{
lean_object* v_fst_508_; lean_object* v_snd_509_; lean_object* v___x_511_; uint8_t v_isShared_512_; uint8_t v_isSharedCheck_621_; 
v_fst_508_ = lean_ctor_get(v_snd_503_, 0);
v_snd_509_ = lean_ctor_get(v_snd_503_, 1);
v_isSharedCheck_621_ = !lean_is_exclusive(v_snd_503_);
if (v_isSharedCheck_621_ == 0)
{
v___x_511_ = v_snd_503_;
v_isShared_512_ = v_isSharedCheck_621_;
goto v_resetjp_510_;
}
else
{
lean_inc(v_snd_509_);
lean_inc(v_fst_508_);
lean_dec(v_snd_503_);
v___x_511_ = lean_box(0);
v_isShared_512_ = v_isSharedCheck_621_;
goto v_resetjp_510_;
}
v_resetjp_510_:
{
lean_object* v_a_514_; lean_object* v_fst_519_; lean_object* v_fst_520_; lean_object* v_snd_521_; lean_object* v_a_528_; lean_object* v_a_530_; lean_object* v___y_538_; lean_object* v___x_599_; 
v_a_528_ = lean_array_uget_borrowed(v_as_492_, v_i_494_);
lean_inc(v___y_499_);
lean_inc_ref(v___y_498_);
lean_inc(v___y_497_);
lean_inc_ref(v___y_496_);
lean_inc(v_a_528_);
v___x_599_ = lean_infer_type(v_a_528_, v___y_496_, v___y_497_, v___y_498_, v___y_499_);
if (lean_obj_tag(v___x_599_) == 0)
{
lean_object* v_a_600_; lean_object* v___x_601_; lean_object* v___x_602_; 
v_a_600_ = lean_ctor_get(v___x_599_, 0);
lean_inc(v_a_600_);
lean_dec_ref_known(v___x_599_, 1);
v___x_601_ = lean_box(0);
v___x_602_ = l_Lean_Meta_synthInstance(v_a_600_, v___x_601_, v___y_496_, v___y_497_, v___y_498_, v___y_499_);
if (lean_obj_tag(v___x_602_) == 0)
{
lean_object* v_a_603_; lean_object* v___x_604_; lean_object* v___x_605_; uint8_t v___x_606_; 
v_a_603_ = lean_ctor_get(v___x_602_, 0);
lean_inc(v_a_603_);
lean_dec_ref_known(v___x_602_, 1);
v___x_604_ = lean_array_get_size(v_snd_509_);
v___x_605_ = lean_unsigned_to_nat(0u);
v___x_606_ = lean_nat_dec_eq(v___x_604_, v___x_605_);
if (v___x_606_ == 0)
{
lean_object* v___x_607_; lean_object* v___x_608_; 
v___x_607_ = lean_box(0);
lean_inc(v_snd_509_);
v___x_608_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step_spec__0___lam__0(v_a_603_, v_snd_509_, v_fst_504_, v___x_607_, v___x_501_, v___y_496_, v___y_497_, v___y_498_, v___y_499_);
v___y_538_ = v___x_608_;
goto v___jp_537_;
}
else
{
lean_object* v___x_609_; uint8_t v___x_610_; lean_object* v___x_611_; 
v___x_609_ = lean_box(0);
v___x_610_ = lean_unbox(v_fst_508_);
lean_inc(v_snd_509_);
v___x_611_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step_spec__0___lam__0(v_a_603_, v_snd_509_, v_fst_504_, v___x_609_, v___x_610_, v___y_496_, v___y_497_, v___y_498_, v___y_499_);
v___y_538_ = v___x_611_;
goto v___jp_537_;
}
}
else
{
lean_object* v_a_612_; 
lean_dec(v_fst_504_);
v_a_612_ = lean_ctor_get(v___x_602_, 0);
lean_inc(v_a_612_);
lean_dec_ref_known(v___x_602_, 1);
v_a_530_ = v_a_612_;
goto v___jp_529_;
}
}
else
{
lean_object* v_a_613_; lean_object* v___x_615_; uint8_t v_isShared_616_; uint8_t v_isSharedCheck_620_; 
lean_del_object(v___x_511_);
lean_dec(v_snd_509_);
lean_dec(v_fst_508_);
lean_del_object(v___x_506_);
lean_dec(v_fst_504_);
lean_dec(v_mvarId_491_);
lean_dec(v_tacticName_490_);
v_a_613_ = lean_ctor_get(v___x_599_, 0);
v_isSharedCheck_620_ = !lean_is_exclusive(v___x_599_);
if (v_isSharedCheck_620_ == 0)
{
v___x_615_ = v___x_599_;
v_isShared_616_ = v_isSharedCheck_620_;
goto v_resetjp_614_;
}
else
{
lean_inc(v_a_613_);
lean_dec(v___x_599_);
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
v___jp_513_:
{
size_t v___x_515_; size_t v___x_516_; 
v___x_515_ = ((size_t)1ULL);
v___x_516_ = lean_usize_add(v_i_494_, v___x_515_);
v_i_494_ = v___x_516_;
v_b_495_ = v_a_514_;
goto _start;
}
v___jp_518_:
{
lean_object* v___x_523_; 
if (v_isShared_512_ == 0)
{
lean_ctor_set(v___x_511_, 1, v_snd_521_);
lean_ctor_set(v___x_511_, 0, v_fst_520_);
v___x_523_ = v___x_511_;
goto v_reusejp_522_;
}
else
{
lean_object* v_reuseFailAlloc_527_; 
v_reuseFailAlloc_527_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_527_, 0, v_fst_520_);
lean_ctor_set(v_reuseFailAlloc_527_, 1, v_snd_521_);
v___x_523_ = v_reuseFailAlloc_527_;
goto v_reusejp_522_;
}
v_reusejp_522_:
{
lean_object* v___x_525_; 
if (v_isShared_507_ == 0)
{
lean_ctor_set(v___x_506_, 1, v___x_523_);
lean_ctor_set(v___x_506_, 0, v_fst_519_);
v___x_525_ = v___x_506_;
goto v_reusejp_524_;
}
else
{
lean_object* v_reuseFailAlloc_526_; 
v_reuseFailAlloc_526_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_526_, 0, v_fst_519_);
lean_ctor_set(v_reuseFailAlloc_526_, 1, v___x_523_);
v___x_525_ = v_reuseFailAlloc_526_;
goto v_reusejp_524_;
}
v_reusejp_524_:
{
v_a_514_ = v___x_525_;
goto v___jp_513_;
}
}
}
v___jp_529_:
{
uint8_t v___x_531_; 
v___x_531_ = l_Lean_Exception_isInterrupt(v_a_530_);
if (v___x_531_ == 0)
{
uint8_t v___x_532_; 
lean_inc_ref(v_a_530_);
v___x_532_ = l_Lean_Exception_isRuntime(v_a_530_);
if (v___x_532_ == 0)
{
lean_object* v___x_533_; lean_object* v___x_534_; 
v___x_533_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_533_, 0, v_a_530_);
lean_inc(v_a_528_);
v___x_534_ = lean_array_push(v_snd_509_, v_a_528_);
v_fst_519_ = v___x_533_;
v_fst_520_ = v_fst_508_;
v_snd_521_ = v___x_534_;
goto v___jp_518_;
}
else
{
lean_object* v___x_535_; 
lean_del_object(v___x_511_);
lean_dec(v_snd_509_);
lean_dec(v_fst_508_);
lean_del_object(v___x_506_);
lean_dec(v_mvarId_491_);
lean_dec(v_tacticName_490_);
v___x_535_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_535_, 0, v_a_530_);
return v___x_535_;
}
}
else
{
lean_object* v___x_536_; 
lean_del_object(v___x_511_);
lean_dec(v_snd_509_);
lean_dec(v_fst_508_);
lean_del_object(v___x_506_);
lean_dec(v_mvarId_491_);
lean_dec(v_tacticName_490_);
v___x_536_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_536_, 0, v_a_530_);
return v___x_536_;
}
}
v___jp_537_:
{
if (lean_obj_tag(v___y_538_) == 0)
{
lean_object* v_a_539_; lean_object* v_snd_540_; lean_object* v_snd_541_; lean_object* v_fst_542_; 
lean_dec(v_snd_509_);
lean_dec(v_fst_508_);
v_a_539_ = lean_ctor_get(v___y_538_, 0);
lean_inc(v_a_539_);
lean_dec_ref_known(v___y_538_, 1);
v_snd_540_ = lean_ctor_get(v_a_539_, 1);
lean_inc(v_snd_540_);
v_snd_541_ = lean_ctor_get(v_snd_540_, 1);
lean_inc(v_snd_541_);
v_fst_542_ = lean_ctor_get(v_a_539_, 0);
lean_inc(v_fst_542_);
lean_dec(v_a_539_);
if (lean_obj_tag(v_fst_542_) == 1)
{
lean_object* v_fst_543_; lean_object* v___x_545_; uint8_t v_isShared_546_; uint8_t v_isSharedCheck_593_; 
lean_del_object(v___x_511_);
lean_del_object(v___x_506_);
v_fst_543_ = lean_ctor_get(v_snd_540_, 0);
v_isSharedCheck_593_ = !lean_is_exclusive(v_snd_540_);
if (v_isSharedCheck_593_ == 0)
{
lean_object* v_unused_594_; 
v_unused_594_ = lean_ctor_get(v_snd_540_, 1);
lean_dec(v_unused_594_);
v___x_545_ = v_snd_540_;
v_isShared_546_ = v_isSharedCheck_593_;
goto v_resetjp_544_;
}
else
{
lean_inc(v_fst_543_);
lean_dec(v_snd_540_);
v___x_545_ = lean_box(0);
v_isShared_546_ = v_isSharedCheck_593_;
goto v_resetjp_544_;
}
v_resetjp_544_:
{
lean_object* v_fst_547_; lean_object* v_snd_548_; lean_object* v___x_550_; uint8_t v_isShared_551_; uint8_t v_isSharedCheck_592_; 
v_fst_547_ = lean_ctor_get(v_snd_541_, 0);
v_snd_548_ = lean_ctor_get(v_snd_541_, 1);
v_isSharedCheck_592_ = !lean_is_exclusive(v_snd_541_);
if (v_isSharedCheck_592_ == 0)
{
v___x_550_ = v_snd_541_;
v_isShared_551_ = v_isSharedCheck_592_;
goto v_resetjp_549_;
}
else
{
lean_inc(v_snd_548_);
lean_inc(v_fst_547_);
lean_dec(v_snd_541_);
v___x_550_ = lean_box(0);
v_isShared_551_ = v_isSharedCheck_592_;
goto v_resetjp_549_;
}
v_resetjp_549_:
{
lean_object* v_val_552_; lean_object* v___x_553_; 
v_val_552_ = lean_ctor_get(v_fst_542_, 0);
lean_inc(v_val_552_);
lean_dec_ref_known(v_fst_542_, 1);
lean_inc(v_a_528_);
v___x_553_ = l_Lean_Meta_isExprDefEq(v_a_528_, v_val_552_, v___y_496_, v___y_497_, v___y_498_, v___y_499_);
if (lean_obj_tag(v___x_553_) == 0)
{
lean_object* v_a_554_; uint8_t v___x_555_; 
v_a_554_ = lean_ctor_get(v___x_553_, 0);
lean_inc(v_a_554_);
lean_dec_ref_known(v___x_553_, 1);
v___x_555_ = lean_unbox(v_a_554_);
lean_dec(v_a_554_);
if (v___x_555_ == 0)
{
if (v_allowSynthFailures_489_ == 0)
{
lean_object* v___x_556_; lean_object* v___x_557_; 
v___x_556_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step_spec__0___closed__3, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step_spec__0___closed__3_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step_spec__0___closed__3);
lean_inc(v_mvarId_491_);
lean_inc(v_tacticName_490_);
v___x_557_ = l_Lean_Meta_throwTacticEx___redArg(v_tacticName_490_, v_mvarId_491_, v___x_556_, v___y_496_, v___y_497_, v___y_498_, v___y_499_);
if (lean_obj_tag(v___x_557_) == 0)
{
lean_object* v___x_559_; 
lean_dec_ref_known(v___x_557_, 1);
if (v_isShared_551_ == 0)
{
v___x_559_ = v___x_550_;
goto v_reusejp_558_;
}
else
{
lean_object* v_reuseFailAlloc_563_; 
v_reuseFailAlloc_563_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_563_, 0, v_fst_547_);
lean_ctor_set(v_reuseFailAlloc_563_, 1, v_snd_548_);
v___x_559_ = v_reuseFailAlloc_563_;
goto v_reusejp_558_;
}
v_reusejp_558_:
{
lean_object* v___x_561_; 
if (v_isShared_546_ == 0)
{
lean_ctor_set(v___x_545_, 1, v___x_559_);
v___x_561_ = v___x_545_;
goto v_reusejp_560_;
}
else
{
lean_object* v_reuseFailAlloc_562_; 
v_reuseFailAlloc_562_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_562_, 0, v_fst_543_);
lean_ctor_set(v_reuseFailAlloc_562_, 1, v___x_559_);
v___x_561_ = v_reuseFailAlloc_562_;
goto v_reusejp_560_;
}
v_reusejp_560_:
{
v_a_514_ = v___x_561_;
goto v___jp_513_;
}
}
}
else
{
lean_object* v_a_564_; lean_object* v___x_566_; uint8_t v_isShared_567_; uint8_t v_isSharedCheck_571_; 
lean_del_object(v___x_550_);
lean_dec(v_snd_548_);
lean_dec(v_fst_547_);
lean_del_object(v___x_545_);
lean_dec(v_fst_543_);
lean_dec(v_mvarId_491_);
lean_dec(v_tacticName_490_);
v_a_564_ = lean_ctor_get(v___x_557_, 0);
v_isSharedCheck_571_ = !lean_is_exclusive(v___x_557_);
if (v_isSharedCheck_571_ == 0)
{
v___x_566_ = v___x_557_;
v_isShared_567_ = v_isSharedCheck_571_;
goto v_resetjp_565_;
}
else
{
lean_inc(v_a_564_);
lean_dec(v___x_557_);
v___x_566_ = lean_box(0);
v_isShared_567_ = v_isSharedCheck_571_;
goto v_resetjp_565_;
}
v_resetjp_565_:
{
lean_object* v___x_569_; 
if (v_isShared_567_ == 0)
{
v___x_569_ = v___x_566_;
goto v_reusejp_568_;
}
else
{
lean_object* v_reuseFailAlloc_570_; 
v_reuseFailAlloc_570_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_570_, 0, v_a_564_);
v___x_569_ = v_reuseFailAlloc_570_;
goto v_reusejp_568_;
}
v_reusejp_568_:
{
return v___x_569_;
}
}
}
}
else
{
lean_object* v___x_573_; 
if (v_isShared_551_ == 0)
{
v___x_573_ = v___x_550_;
goto v_reusejp_572_;
}
else
{
lean_object* v_reuseFailAlloc_577_; 
v_reuseFailAlloc_577_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_577_, 0, v_fst_547_);
lean_ctor_set(v_reuseFailAlloc_577_, 1, v_snd_548_);
v___x_573_ = v_reuseFailAlloc_577_;
goto v_reusejp_572_;
}
v_reusejp_572_:
{
lean_object* v___x_575_; 
if (v_isShared_546_ == 0)
{
lean_ctor_set(v___x_545_, 1, v___x_573_);
v___x_575_ = v___x_545_;
goto v_reusejp_574_;
}
else
{
lean_object* v_reuseFailAlloc_576_; 
v_reuseFailAlloc_576_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_576_, 0, v_fst_543_);
lean_ctor_set(v_reuseFailAlloc_576_, 1, v___x_573_);
v___x_575_ = v_reuseFailAlloc_576_;
goto v_reusejp_574_;
}
v_reusejp_574_:
{
v_a_514_ = v___x_575_;
goto v___jp_513_;
}
}
}
}
else
{
lean_object* v___x_579_; 
if (v_isShared_551_ == 0)
{
v___x_579_ = v___x_550_;
goto v_reusejp_578_;
}
else
{
lean_object* v_reuseFailAlloc_583_; 
v_reuseFailAlloc_583_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_583_, 0, v_fst_547_);
lean_ctor_set(v_reuseFailAlloc_583_, 1, v_snd_548_);
v___x_579_ = v_reuseFailAlloc_583_;
goto v_reusejp_578_;
}
v_reusejp_578_:
{
lean_object* v___x_581_; 
if (v_isShared_546_ == 0)
{
lean_ctor_set(v___x_545_, 1, v___x_579_);
v___x_581_ = v___x_545_;
goto v_reusejp_580_;
}
else
{
lean_object* v_reuseFailAlloc_582_; 
v_reuseFailAlloc_582_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_582_, 0, v_fst_543_);
lean_ctor_set(v_reuseFailAlloc_582_, 1, v___x_579_);
v___x_581_ = v_reuseFailAlloc_582_;
goto v_reusejp_580_;
}
v_reusejp_580_:
{
v_a_514_ = v___x_581_;
goto v___jp_513_;
}
}
}
}
else
{
lean_object* v_a_584_; lean_object* v___x_586_; uint8_t v_isShared_587_; uint8_t v_isSharedCheck_591_; 
lean_del_object(v___x_550_);
lean_dec(v_snd_548_);
lean_dec(v_fst_547_);
lean_del_object(v___x_545_);
lean_dec(v_fst_543_);
lean_dec(v_mvarId_491_);
lean_dec(v_tacticName_490_);
v_a_584_ = lean_ctor_get(v___x_553_, 0);
v_isSharedCheck_591_ = !lean_is_exclusive(v___x_553_);
if (v_isSharedCheck_591_ == 0)
{
v___x_586_ = v___x_553_;
v_isShared_587_ = v_isSharedCheck_591_;
goto v_resetjp_585_;
}
else
{
lean_inc(v_a_584_);
lean_dec(v___x_553_);
v___x_586_ = lean_box(0);
v_isShared_587_ = v_isSharedCheck_591_;
goto v_resetjp_585_;
}
v_resetjp_585_:
{
lean_object* v___x_589_; 
if (v_isShared_587_ == 0)
{
v___x_589_ = v___x_586_;
goto v_reusejp_588_;
}
else
{
lean_object* v_reuseFailAlloc_590_; 
v_reuseFailAlloc_590_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_590_, 0, v_a_584_);
v___x_589_ = v_reuseFailAlloc_590_;
goto v_reusejp_588_;
}
v_reusejp_588_:
{
return v___x_589_;
}
}
}
}
}
}
else
{
lean_object* v_fst_595_; lean_object* v_fst_596_; lean_object* v_snd_597_; 
lean_dec(v_fst_542_);
v_fst_595_ = lean_ctor_get(v_snd_540_, 0);
lean_inc(v_fst_595_);
lean_dec(v_snd_540_);
v_fst_596_ = lean_ctor_get(v_snd_541_, 0);
lean_inc(v_fst_596_);
v_snd_597_ = lean_ctor_get(v_snd_541_, 1);
lean_inc(v_snd_597_);
lean_dec(v_snd_541_);
v_fst_519_ = v_fst_595_;
v_fst_520_ = v_fst_596_;
v_snd_521_ = v_snd_597_;
goto v___jp_518_;
}
}
else
{
lean_object* v_a_598_; 
v_a_598_ = lean_ctor_get(v___y_538_, 0);
lean_inc(v_a_598_);
lean_dec_ref_known(v___y_538_, 1);
v_a_530_ = v_a_598_;
goto v___jp_529_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step_spec__0___boxed(lean_object* v_allowSynthFailures_623_, lean_object* v_tacticName_624_, lean_object* v_mvarId_625_, lean_object* v_as_626_, lean_object* v_sz_627_, lean_object* v_i_628_, lean_object* v_b_629_, lean_object* v___y_630_, lean_object* v___y_631_, lean_object* v___y_632_, lean_object* v___y_633_, lean_object* v___y_634_){
_start:
{
uint8_t v_allowSynthFailures_boxed_635_; size_t v_sz_boxed_636_; size_t v_i_boxed_637_; lean_object* v_res_638_; 
v_allowSynthFailures_boxed_635_ = lean_unbox(v_allowSynthFailures_623_);
v_sz_boxed_636_ = lean_unbox_usize(v_sz_627_);
lean_dec(v_sz_627_);
v_i_boxed_637_ = lean_unbox_usize(v_i_628_);
lean_dec(v_i_628_);
v_res_638_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step_spec__0(v_allowSynthFailures_boxed_635_, v_tacticName_624_, v_mvarId_625_, v_as_626_, v_sz_boxed_636_, v_i_boxed_637_, v_b_629_, v___y_630_, v___y_631_, v___y_632_, v___y_633_);
lean_dec(v___y_633_);
lean_dec_ref(v___y_632_);
lean_dec(v___y_631_);
lean_dec_ref(v___y_630_);
lean_dec_ref(v_as_626_);
return v_res_638_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step(lean_object* v_tacticName_648_, lean_object* v_mvarId_649_, uint8_t v_allowSynthFailures_650_, lean_object* v_mvars_651_, lean_object* v_a_652_, lean_object* v_a_653_, lean_object* v_a_654_, lean_object* v_a_655_){
_start:
{
lean_object* v_postponed_657_; lean_object* v___x_658_; size_t v_sz_659_; size_t v___x_660_; lean_object* v___x_661_; 
v_postponed_657_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step___closed__0));
v___x_658_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step___closed__2));
v_sz_659_ = lean_array_size(v_mvars_651_);
v___x_660_ = ((size_t)0ULL);
v___x_661_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step_spec__0(v_allowSynthFailures_650_, v_tacticName_648_, v_mvarId_649_, v_mvars_651_, v_sz_659_, v___x_660_, v___x_658_, v_a_652_, v_a_653_, v_a_654_, v_a_655_);
if (lean_obj_tag(v___x_661_) == 0)
{
lean_object* v_a_662_; lean_object* v___x_664_; uint8_t v_isShared_665_; uint8_t v_isSharedCheck_684_; 
v_a_662_ = lean_ctor_get(v___x_661_, 0);
v_isSharedCheck_684_ = !lean_is_exclusive(v___x_661_);
if (v_isSharedCheck_684_ == 0)
{
v___x_664_ = v___x_661_;
v_isShared_665_ = v_isSharedCheck_684_;
goto v_resetjp_663_;
}
else
{
lean_inc(v_a_662_);
lean_dec(v___x_661_);
v___x_664_ = lean_box(0);
v_isShared_665_ = v_isSharedCheck_684_;
goto v_resetjp_663_;
}
v_resetjp_663_:
{
lean_object* v_fst_666_; 
v_fst_666_ = lean_ctor_get(v_a_662_, 0);
lean_inc(v_fst_666_);
if (lean_obj_tag(v_fst_666_) == 1)
{
lean_object* v_snd_667_; lean_object* v_fst_668_; uint8_t v___x_669_; 
v_snd_667_ = lean_ctor_get(v_a_662_, 1);
lean_inc(v_snd_667_);
lean_dec(v_a_662_);
v_fst_668_ = lean_ctor_get(v_snd_667_, 0);
v___x_669_ = lean_unbox(v_fst_668_);
if (v___x_669_ == 0)
{
lean_dec(v_snd_667_);
if (v_allowSynthFailures_650_ == 0)
{
lean_object* v_val_670_; lean_object* v___x_672_; 
v_val_670_ = lean_ctor_get(v_fst_666_, 0);
lean_inc(v_val_670_);
lean_dec_ref_known(v_fst_666_, 1);
if (v_isShared_665_ == 0)
{
lean_ctor_set_tag(v___x_664_, 1);
lean_ctor_set(v___x_664_, 0, v_val_670_);
v___x_672_ = v___x_664_;
goto v_reusejp_671_;
}
else
{
lean_object* v_reuseFailAlloc_673_; 
v_reuseFailAlloc_673_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_673_, 0, v_val_670_);
v___x_672_ = v_reuseFailAlloc_673_;
goto v_reusejp_671_;
}
v_reusejp_671_:
{
return v___x_672_;
}
}
else
{
lean_object* v___x_675_; 
lean_dec_ref_known(v_fst_666_, 1);
if (v_isShared_665_ == 0)
{
lean_ctor_set(v___x_664_, 0, v_postponed_657_);
v___x_675_ = v___x_664_;
goto v_reusejp_674_;
}
else
{
lean_object* v_reuseFailAlloc_676_; 
v_reuseFailAlloc_676_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_676_, 0, v_postponed_657_);
v___x_675_ = v_reuseFailAlloc_676_;
goto v_reusejp_674_;
}
v_reusejp_674_:
{
return v___x_675_;
}
}
}
else
{
lean_object* v_snd_677_; lean_object* v___x_679_; 
lean_dec_ref_known(v_fst_666_, 1);
v_snd_677_ = lean_ctor_get(v_snd_667_, 1);
lean_inc(v_snd_677_);
lean_dec(v_snd_667_);
if (v_isShared_665_ == 0)
{
lean_ctor_set(v___x_664_, 0, v_snd_677_);
v___x_679_ = v___x_664_;
goto v_reusejp_678_;
}
else
{
lean_object* v_reuseFailAlloc_680_; 
v_reuseFailAlloc_680_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_680_, 0, v_snd_677_);
v___x_679_ = v_reuseFailAlloc_680_;
goto v_reusejp_678_;
}
v_reusejp_678_:
{
return v___x_679_;
}
}
}
else
{
lean_object* v___x_682_; 
lean_dec(v_fst_666_);
lean_dec(v_a_662_);
if (v_isShared_665_ == 0)
{
lean_ctor_set(v___x_664_, 0, v_postponed_657_);
v___x_682_ = v___x_664_;
goto v_reusejp_681_;
}
else
{
lean_object* v_reuseFailAlloc_683_; 
v_reuseFailAlloc_683_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_683_, 0, v_postponed_657_);
v___x_682_ = v_reuseFailAlloc_683_;
goto v_reusejp_681_;
}
v_reusejp_681_:
{
return v___x_682_;
}
}
}
}
else
{
lean_object* v_a_685_; lean_object* v___x_687_; uint8_t v_isShared_688_; uint8_t v_isSharedCheck_692_; 
v_a_685_ = lean_ctor_get(v___x_661_, 0);
v_isSharedCheck_692_ = !lean_is_exclusive(v___x_661_);
if (v_isSharedCheck_692_ == 0)
{
v___x_687_ = v___x_661_;
v_isShared_688_ = v_isSharedCheck_692_;
goto v_resetjp_686_;
}
else
{
lean_inc(v_a_685_);
lean_dec(v___x_661_);
v___x_687_ = lean_box(0);
v_isShared_688_ = v_isSharedCheck_692_;
goto v_resetjp_686_;
}
v_resetjp_686_:
{
lean_object* v___x_690_; 
if (v_isShared_688_ == 0)
{
v___x_690_ = v___x_687_;
goto v_reusejp_689_;
}
else
{
lean_object* v_reuseFailAlloc_691_; 
v_reuseFailAlloc_691_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_691_, 0, v_a_685_);
v___x_690_ = v_reuseFailAlloc_691_;
goto v_reusejp_689_;
}
v_reusejp_689_:
{
return v___x_690_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step___boxed(lean_object* v_tacticName_693_, lean_object* v_mvarId_694_, lean_object* v_allowSynthFailures_695_, lean_object* v_mvars_696_, lean_object* v_a_697_, lean_object* v_a_698_, lean_object* v_a_699_, lean_object* v_a_700_, lean_object* v_a_701_){
_start:
{
uint8_t v_allowSynthFailures_boxed_702_; lean_object* v_res_703_; 
v_allowSynthFailures_boxed_702_ = lean_unbox(v_allowSynthFailures_695_);
v_res_703_ = l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step(v_tacticName_693_, v_mvarId_694_, v_allowSynthFailures_boxed_702_, v_mvars_696_, v_a_697_, v_a_698_, v_a_699_, v_a_700_);
lean_dec(v_a_700_);
lean_dec_ref(v_a_699_);
lean_dec(v_a_698_);
lean_dec_ref(v_a_697_);
lean_dec_ref(v_mvars_696_);
return v_res_703_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0_spec__0_spec__1_spec__4___redArg___usize(lean_object* v_keys_704_, size_t v_i_705_, lean_object* v_k_706_){
_start:
{
size_t v___x_707_; uint8_t v___x_708_; 
v___x_707_ = lean_array_size(v_keys_704_);
v___x_708_ = lean_usize_dec_lt(v_i_705_, v___x_707_);
if (v___x_708_ == 0)
{
return v___x_708_;
}
else
{
lean_object* v_k_x27_709_; uint8_t v___x_710_; 
v_k_x27_709_ = lean_array_uget_borrowed(v_keys_704_, v_i_705_);
v___x_710_ = l_Lean_instBEqMVarId_beq(v_k_706_, v_k_x27_709_);
if (v___x_710_ == 0)
{
size_t v___x_711_; size_t v___x_712_; 
v___x_711_ = ((size_t)1ULL);
v___x_712_ = lean_usize_add(v_i_705_, v___x_711_);
v_i_705_ = v___x_712_;
goto _start;
}
else
{
return v___x_708_;
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0_spec__0_spec__1_spec__4___redArg(lean_object* v_keys_714_, lean_object* v_i_715_, lean_object* v_k_716_){
_start:
{
uint8_t v___x_717_; 
v___x_717_ = lean_is_scalar(v_i_715_);
if (v___x_717_ == 0)
{
lean_object* v___x_718_; uint8_t v___x_719_; 
v___x_718_ = lean_array_get_size(v_keys_714_);
v___x_719_ = lean_nat_dec_lt(v_i_715_, v___x_718_);
if (v___x_719_ == 0)
{
lean_dec(v_i_715_);
return v___x_719_;
}
else
{
lean_object* v_k_x27_720_; uint8_t v___x_721_; 
v_k_x27_720_ = lean_array_fget_borrowed(v_keys_714_, v_i_715_);
v___x_721_ = l_Lean_instBEqMVarId_beq(v_k_716_, v_k_x27_720_);
if (v___x_721_ == 0)
{
lean_object* v___x_722_; lean_object* v___x_723_; 
v___x_722_ = lean_unsigned_to_nat(1u);
v___x_723_ = lean_nat_add(v_i_715_, v___x_722_);
lean_dec(v_i_715_);
v_i_715_ = v___x_723_;
goto _start;
}
else
{
lean_dec(v_i_715_);
return v___x_719_;
}
}
}
else
{
size_t v___x_725_; uint8_t v___x_726_; 
v___x_725_ = lean_usize_of_nat(v_i_715_);
lean_dec(v_i_715_);
v___x_726_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0_spec__0_spec__1_spec__4___redArg___usize(v_keys_714_, v___x_725_, v_k_716_);
return v___x_726_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0_spec__0_spec__1_spec__4___redArg___usize___boxed(lean_object* v_keys_727_, lean_object* v_i_728_, lean_object* v_k_729_){
_start:
{
size_t v_i_boxed_730_; uint8_t v_res_731_; lean_object* v_r_732_; 
v_i_boxed_730_ = lean_unbox_usize(v_i_728_);
lean_dec(v_i_728_);
v_res_731_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0_spec__0_spec__1_spec__4___redArg___usize(v_keys_727_, v_i_boxed_730_, v_k_729_);
lean_dec(v_k_729_);
lean_dec_ref(v_keys_727_);
v_r_732_ = lean_box(v_res_731_);
return v_r_732_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0_spec__0_spec__1_spec__4___redArg___boxed(lean_object* v_keys_733_, lean_object* v_i_734_, lean_object* v_k_735_){
_start:
{
uint8_t v_res_736_; lean_object* v_r_737_; 
v_res_736_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0_spec__0_spec__1_spec__4___redArg(v_keys_733_, v_i_734_, v_k_735_);
lean_dec(v_k_735_);
lean_dec_ref(v_keys_733_);
v_r_737_ = lean_box(v_res_736_);
return v_r_737_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0_spec__0_spec__1___redArg(lean_object* v_x_738_, size_t v_x_739_, lean_object* v_x_740_){
_start:
{
if (lean_obj_tag(v_x_738_) == 0)
{
lean_object* v_es_741_; lean_object* v___x_742_; size_t v___x_743_; size_t v___x_744_; lean_object* v_j_745_; lean_object* v___x_746_; 
v_es_741_ = lean_ctor_get(v_x_738_, 0);
v___x_742_ = lean_box(2);
v___x_743_ = ((size_t)31ULL);
v___x_744_ = lean_usize_land(v_x_739_, v___x_743_);
v_j_745_ = lean_usize_to_nat(v___x_744_);
v___x_746_ = lean_array_get_borrowed(v___x_742_, v_es_741_, v_j_745_);
lean_dec(v_j_745_);
switch(lean_obj_tag(v___x_746_))
{
case 0:
{
lean_object* v_key_747_; uint8_t v___x_748_; 
v_key_747_ = lean_ctor_get(v___x_746_, 0);
v___x_748_ = l_Lean_instBEqMVarId_beq(v_x_740_, v_key_747_);
return v___x_748_;
}
case 1:
{
lean_object* v_node_749_; size_t v___x_750_; size_t v___x_751_; 
v_node_749_ = lean_ctor_get(v___x_746_, 0);
v___x_750_ = ((size_t)5ULL);
v___x_751_ = lean_usize_shift_right(v_x_739_, v___x_750_);
v_x_738_ = v_node_749_;
v_x_739_ = v___x_751_;
goto _start;
}
default: 
{
uint8_t v___x_753_; 
v___x_753_ = 0;
return v___x_753_;
}
}
}
else
{
lean_object* v_ks_754_; lean_object* v___x_755_; uint8_t v___x_756_; 
v_ks_754_ = lean_ctor_get(v_x_738_, 0);
v___x_755_ = lean_unsigned_to_nat(0u);
v___x_756_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0_spec__0_spec__1_spec__4___redArg(v_ks_754_, v___x_755_, v_x_740_);
return v___x_756_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_x_757_, lean_object* v_x_758_, lean_object* v_x_759_){
_start:
{
size_t v_x_2850__boxed_760_; uint8_t v_res_761_; lean_object* v_r_762_; 
v_x_2850__boxed_760_ = lean_unbox_usize(v_x_758_);
lean_dec(v_x_758_);
v_res_761_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0_spec__0_spec__1___redArg(v_x_757_, v_x_2850__boxed_760_, v_x_759_);
lean_dec(v_x_759_);
lean_dec_ref(v_x_757_);
v_r_762_ = lean_box(v_res_761_);
return v_r_762_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0_spec__0___redArg(lean_object* v_x_763_, lean_object* v_x_764_){
_start:
{
uint64_t v___x_765_; size_t v___x_766_; uint8_t v___x_767_; 
v___x_765_ = l_Lean_instHashableMVarId_hash(v_x_764_);
v___x_766_ = lean_uint64_to_usize(v___x_765_);
v___x_767_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0_spec__0_spec__1___redArg(v_x_763_, v___x_766_, v_x_764_);
return v___x_767_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0_spec__0___redArg___boxed(lean_object* v_x_768_, lean_object* v_x_769_){
_start:
{
uint8_t v_res_770_; lean_object* v_r_771_; 
v_res_770_ = l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0_spec__0___redArg(v_x_768_, v_x_769_);
lean_dec(v_x_769_);
lean_dec_ref(v_x_768_);
v_r_771_ = lean_box(v_res_770_);
return v_r_771_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0___redArg(lean_object* v_mvarId_772_, lean_object* v___y_773_){
_start:
{
lean_object* v___x_775_; lean_object* v_mctx_776_; lean_object* v_eAssignment_777_; uint8_t v___x_778_; lean_object* v___x_779_; lean_object* v___x_780_; 
v___x_775_ = lean_st_ref_get(v___y_773_);
v_mctx_776_ = lean_ctor_get(v___x_775_, 0);
lean_inc_ref(v_mctx_776_);
lean_dec(v___x_775_);
v_eAssignment_777_ = lean_ctor_get(v_mctx_776_, 8);
lean_inc_ref(v_eAssignment_777_);
lean_dec_ref(v_mctx_776_);
v___x_778_ = l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0_spec__0___redArg(v_eAssignment_777_, v_mvarId_772_);
lean_dec_ref(v_eAssignment_777_);
v___x_779_ = lean_box(v___x_778_);
v___x_780_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_780_, 0, v___x_779_);
return v___x_780_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0___redArg___boxed(lean_object* v_mvarId_781_, lean_object* v___y_782_, lean_object* v___y_783_){
_start:
{
lean_object* v_res_784_; 
v_res_784_ = l_Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0___redArg(v_mvarId_781_, v___y_782_);
lean_dec(v___y_782_);
lean_dec(v_mvarId_781_);
return v_res_784_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_synthAppInstances_spec__1(uint8_t v_synthAssignedInstances_785_, lean_object* v_as_786_, size_t v_sz_787_, size_t v_i_788_, lean_object* v_b_789_, lean_object* v___y_790_, lean_object* v___y_791_, lean_object* v___y_792_, lean_object* v___y_793_){
_start:
{
uint8_t v___x_795_; 
v___x_795_ = lean_usize_dec_lt(v_i_788_, v_sz_787_);
if (v___x_795_ == 0)
{
lean_object* v___x_796_; 
v___x_796_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_796_, 0, v_b_789_);
return v___x_796_;
}
else
{
lean_object* v_snd_797_; lean_object* v_fst_798_; lean_object* v___x_800_; uint8_t v_isShared_801_; uint8_t v_isSharedCheck_852_; 
v_snd_797_ = lean_ctor_get(v_b_789_, 1);
v_fst_798_ = lean_ctor_get(v_b_789_, 0);
v_isSharedCheck_852_ = !lean_is_exclusive(v_b_789_);
if (v_isSharedCheck_852_ == 0)
{
v___x_800_ = v_b_789_;
v_isShared_801_ = v_isSharedCheck_852_;
goto v_resetjp_799_;
}
else
{
lean_inc(v_snd_797_);
lean_inc(v_fst_798_);
lean_dec(v_b_789_);
v___x_800_ = lean_box(0);
v_isShared_801_ = v_isSharedCheck_852_;
goto v_resetjp_799_;
}
v_resetjp_799_:
{
lean_object* v_array_802_; lean_object* v_start_803_; lean_object* v_stop_804_; uint8_t v___x_805_; 
v_array_802_ = lean_ctor_get(v_snd_797_, 0);
v_start_803_ = lean_ctor_get(v_snd_797_, 1);
v_stop_804_ = lean_ctor_get(v_snd_797_, 2);
v___x_805_ = lean_nat_dec_lt(v_start_803_, v_stop_804_);
if (v___x_805_ == 0)
{
lean_object* v___x_807_; 
if (v_isShared_801_ == 0)
{
v___x_807_ = v___x_800_;
goto v_reusejp_806_;
}
else
{
lean_object* v_reuseFailAlloc_809_; 
v_reuseFailAlloc_809_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_809_, 0, v_fst_798_);
lean_ctor_set(v_reuseFailAlloc_809_, 1, v_snd_797_);
v___x_807_ = v_reuseFailAlloc_809_;
goto v_reusejp_806_;
}
v_reusejp_806_:
{
lean_object* v___x_808_; 
v___x_808_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_808_, 0, v___x_807_);
return v___x_808_;
}
}
else
{
lean_object* v___x_811_; uint8_t v_isShared_812_; uint8_t v_isSharedCheck_848_; 
lean_inc(v_stop_804_);
lean_inc(v_start_803_);
lean_inc_ref(v_array_802_);
v_isSharedCheck_848_ = !lean_is_exclusive(v_snd_797_);
if (v_isSharedCheck_848_ == 0)
{
lean_object* v_unused_849_; lean_object* v_unused_850_; lean_object* v_unused_851_; 
v_unused_849_ = lean_ctor_get(v_snd_797_, 2);
lean_dec(v_unused_849_);
v_unused_850_ = lean_ctor_get(v_snd_797_, 1);
lean_dec(v_unused_850_);
v_unused_851_ = lean_ctor_get(v_snd_797_, 0);
lean_dec(v_unused_851_);
v___x_811_ = v_snd_797_;
v_isShared_812_ = v_isSharedCheck_848_;
goto v_resetjp_810_;
}
else
{
lean_dec(v_snd_797_);
v___x_811_ = lean_box(0);
v_isShared_812_ = v_isSharedCheck_848_;
goto v_resetjp_810_;
}
v_resetjp_810_:
{
lean_object* v_a_814_; lean_object* v___x_818_; lean_object* v___x_819_; lean_object* v___x_820_; lean_object* v___x_822_; 
v___x_818_ = lean_array_fget(v_array_802_, v_start_803_);
v___x_819_ = lean_unsigned_to_nat(1u);
v___x_820_ = lean_nat_add(v_start_803_, v___x_819_);
lean_dec(v_start_803_);
if (v_isShared_812_ == 0)
{
lean_ctor_set(v___x_811_, 1, v___x_820_);
v___x_822_ = v___x_811_;
goto v_reusejp_821_;
}
else
{
lean_object* v_reuseFailAlloc_847_; 
v_reuseFailAlloc_847_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_847_, 0, v_array_802_);
lean_ctor_set(v_reuseFailAlloc_847_, 1, v___x_820_);
lean_ctor_set(v_reuseFailAlloc_847_, 2, v_stop_804_);
v___x_822_ = v_reuseFailAlloc_847_;
goto v_reusejp_821_;
}
v___jp_813_:
{
size_t v___x_815_; size_t v___x_816_; 
v___x_815_ = ((size_t)1ULL);
v___x_816_ = lean_usize_add(v_i_788_, v___x_815_);
v_i_788_ = v___x_816_;
v_b_789_ = v_a_814_;
goto _start;
}
v_reusejp_821_:
{
uint8_t v___x_823_; uint8_t v___x_824_; 
v___x_823_ = lean_unbox(v___x_818_);
lean_dec(v___x_818_);
v___x_824_ = l_Lean_BinderInfo_isInstImplicit(v___x_823_);
if (v___x_824_ == 0)
{
lean_object* v___x_826_; 
if (v_isShared_801_ == 0)
{
lean_ctor_set(v___x_800_, 1, v___x_822_);
v___x_826_ = v___x_800_;
goto v_reusejp_825_;
}
else
{
lean_object* v_reuseFailAlloc_827_; 
v_reuseFailAlloc_827_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_827_, 0, v_fst_798_);
lean_ctor_set(v_reuseFailAlloc_827_, 1, v___x_822_);
v___x_826_ = v_reuseFailAlloc_827_;
goto v_reusejp_825_;
}
v_reusejp_825_:
{
v_a_814_ = v___x_826_;
goto v___jp_813_;
}
}
else
{
lean_object* v_a_828_; lean_object* v___x_829_; lean_object* v___x_830_; 
v_a_828_ = lean_array_uget_borrowed(v_as_786_, v_i_788_);
v___x_829_ = l_Lean_Expr_mvarId_x21(v_a_828_);
v___x_830_ = l_Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0___redArg(v___x_829_, v___y_791_);
lean_dec(v___x_829_);
if (lean_obj_tag(v___x_830_) == 0)
{
lean_object* v_a_831_; 
v_a_831_ = lean_ctor_get(v___x_830_, 0);
lean_inc(v_a_831_);
lean_dec_ref_known(v___x_830_, 1);
if (v_synthAssignedInstances_785_ == 0)
{
uint8_t v___x_837_; 
v___x_837_ = lean_unbox(v_a_831_);
lean_dec(v_a_831_);
if (v___x_837_ == 0)
{
goto v___jp_832_;
}
else
{
lean_object* v___x_838_; 
lean_del_object(v___x_800_);
v___x_838_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_838_, 0, v_fst_798_);
lean_ctor_set(v___x_838_, 1, v___x_822_);
v_a_814_ = v___x_838_;
goto v___jp_813_;
}
}
else
{
lean_dec(v_a_831_);
goto v___jp_832_;
}
v___jp_832_:
{
lean_object* v___x_833_; lean_object* v___x_835_; 
lean_inc(v_a_828_);
v___x_833_ = lean_array_push(v_fst_798_, v_a_828_);
if (v_isShared_801_ == 0)
{
lean_ctor_set(v___x_800_, 1, v___x_822_);
lean_ctor_set(v___x_800_, 0, v___x_833_);
v___x_835_ = v___x_800_;
goto v_reusejp_834_;
}
else
{
lean_object* v_reuseFailAlloc_836_; 
v_reuseFailAlloc_836_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_836_, 0, v___x_833_);
lean_ctor_set(v_reuseFailAlloc_836_, 1, v___x_822_);
v___x_835_ = v_reuseFailAlloc_836_;
goto v_reusejp_834_;
}
v_reusejp_834_:
{
v_a_814_ = v___x_835_;
goto v___jp_813_;
}
}
}
else
{
lean_object* v_a_839_; lean_object* v___x_841_; uint8_t v_isShared_842_; uint8_t v_isSharedCheck_846_; 
lean_dec_ref(v___x_822_);
lean_del_object(v___x_800_);
lean_dec(v_fst_798_);
v_a_839_ = lean_ctor_get(v___x_830_, 0);
v_isSharedCheck_846_ = !lean_is_exclusive(v___x_830_);
if (v_isSharedCheck_846_ == 0)
{
v___x_841_ = v___x_830_;
v_isShared_842_ = v_isSharedCheck_846_;
goto v_resetjp_840_;
}
else
{
lean_inc(v_a_839_);
lean_dec(v___x_830_);
v___x_841_ = lean_box(0);
v_isShared_842_ = v_isSharedCheck_846_;
goto v_resetjp_840_;
}
v_resetjp_840_:
{
lean_object* v___x_844_; 
if (v_isShared_842_ == 0)
{
v___x_844_ = v___x_841_;
goto v_reusejp_843_;
}
else
{
lean_object* v_reuseFailAlloc_845_; 
v_reuseFailAlloc_845_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_845_, 0, v_a_839_);
v___x_844_ = v_reuseFailAlloc_845_;
goto v_reusejp_843_;
}
v_reusejp_843_:
{
return v___x_844_;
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
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_synthAppInstances_spec__1___boxed(lean_object* v_synthAssignedInstances_853_, lean_object* v_as_854_, lean_object* v_sz_855_, lean_object* v_i_856_, lean_object* v_b_857_, lean_object* v___y_858_, lean_object* v___y_859_, lean_object* v___y_860_, lean_object* v___y_861_, lean_object* v___y_862_){
_start:
{
uint8_t v_synthAssignedInstances_boxed_863_; size_t v_sz_boxed_864_; size_t v_i_boxed_865_; lean_object* v_res_866_; 
v_synthAssignedInstances_boxed_863_ = lean_unbox(v_synthAssignedInstances_853_);
v_sz_boxed_864_ = lean_unbox_usize(v_sz_855_);
lean_dec(v_sz_855_);
v_i_boxed_865_ = lean_unbox_usize(v_i_856_);
lean_dec(v_i_856_);
v_res_866_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_synthAppInstances_spec__1(v_synthAssignedInstances_boxed_863_, v_as_854_, v_sz_boxed_864_, v_i_boxed_865_, v_b_857_, v___y_858_, v___y_859_, v___y_860_, v___y_861_);
lean_dec(v___y_861_);
lean_dec_ref(v___y_860_);
lean_dec(v___y_859_);
lean_dec_ref(v___y_858_);
lean_dec_ref(v_as_854_);
return v_res_866_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_synthAppInstances_spec__2___redArg(lean_object* v_tacticName_867_, lean_object* v_mvarId_868_, uint8_t v_allowSynthFailures_869_, lean_object* v_a_870_, lean_object* v___y_871_, lean_object* v___y_872_, lean_object* v___y_873_, lean_object* v___y_874_){
_start:
{
lean_object* v___x_876_; lean_object* v___x_877_; uint8_t v___x_878_; 
v___x_876_ = lean_array_get_size(v_a_870_);
v___x_877_ = lean_unsigned_to_nat(0u);
v___x_878_ = lean_nat_dec_eq(v___x_876_, v___x_877_);
if (v___x_878_ == 0)
{
lean_object* v___x_879_; 
lean_inc(v_mvarId_868_);
lean_inc(v_tacticName_867_);
v___x_879_ = l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step(v_tacticName_867_, v_mvarId_868_, v_allowSynthFailures_869_, v_a_870_, v___y_871_, v___y_872_, v___y_873_, v___y_874_);
lean_dec_ref(v_a_870_);
if (lean_obj_tag(v___x_879_) == 0)
{
lean_object* v_a_880_; 
v_a_880_ = lean_ctor_get(v___x_879_, 0);
lean_inc(v_a_880_);
lean_dec_ref_known(v___x_879_, 1);
v_a_870_ = v_a_880_;
goto _start;
}
else
{
lean_dec(v_mvarId_868_);
lean_dec(v_tacticName_867_);
return v___x_879_;
}
}
else
{
lean_object* v___x_882_; 
lean_dec(v_mvarId_868_);
lean_dec(v_tacticName_867_);
v___x_882_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_882_, 0, v_a_870_);
return v___x_882_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_synthAppInstances_spec__2___redArg___boxed(lean_object* v_tacticName_883_, lean_object* v_mvarId_884_, lean_object* v_allowSynthFailures_885_, lean_object* v_a_886_, lean_object* v___y_887_, lean_object* v___y_888_, lean_object* v___y_889_, lean_object* v___y_890_, lean_object* v___y_891_){
_start:
{
uint8_t v_allowSynthFailures_boxed_892_; lean_object* v_res_893_; 
v_allowSynthFailures_boxed_892_ = lean_unbox(v_allowSynthFailures_885_);
v_res_893_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_synthAppInstances_spec__2___redArg(v_tacticName_883_, v_mvarId_884_, v_allowSynthFailures_boxed_892_, v_a_886_, v___y_887_, v___y_888_, v___y_889_, v___y_890_);
lean_dec(v___y_890_);
lean_dec_ref(v___y_889_);
lean_dec(v___y_888_);
lean_dec_ref(v___y_887_);
return v_res_893_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_synthAppInstances(lean_object* v_tacticName_894_, lean_object* v_mvarId_895_, lean_object* v_mvarsNew_896_, lean_object* v_binderInfos_897_, uint8_t v_synthAssignedInstances_898_, uint8_t v_allowSynthFailures_899_, lean_object* v_a_900_, lean_object* v_a_901_, lean_object* v_a_902_, lean_object* v_a_903_){
_start:
{
lean_object* v___x_905_; lean_object* v_todo_906_; lean_object* v___x_907_; lean_object* v___x_908_; lean_object* v___x_909_; size_t v_sz_910_; size_t v___x_911_; lean_object* v___x_912_; 
v___x_905_ = lean_unsigned_to_nat(0u);
v_todo_906_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step___closed__0));
v___x_907_ = lean_array_get_size(v_binderInfos_897_);
v___x_908_ = l_Array_toSubarray___redArg(v_binderInfos_897_, v___x_905_, v___x_907_);
v___x_909_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_909_, 0, v_todo_906_);
lean_ctor_set(v___x_909_, 1, v___x_908_);
v_sz_910_ = lean_array_size(v_mvarsNew_896_);
v___x_911_ = ((size_t)0ULL);
v___x_912_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_synthAppInstances_spec__1(v_synthAssignedInstances_898_, v_mvarsNew_896_, v_sz_910_, v___x_911_, v___x_909_, v_a_900_, v_a_901_, v_a_902_, v_a_903_);
if (lean_obj_tag(v___x_912_) == 0)
{
lean_object* v_a_913_; lean_object* v_fst_914_; lean_object* v___x_915_; 
v_a_913_ = lean_ctor_get(v___x_912_, 0);
lean_inc(v_a_913_);
lean_dec_ref_known(v___x_912_, 1);
v_fst_914_ = lean_ctor_get(v_a_913_, 0);
lean_inc(v_fst_914_);
lean_dec(v_a_913_);
v___x_915_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_synthAppInstances_spec__2___redArg(v_tacticName_894_, v_mvarId_895_, v_allowSynthFailures_899_, v_fst_914_, v_a_900_, v_a_901_, v_a_902_, v_a_903_);
if (lean_obj_tag(v___x_915_) == 0)
{
lean_object* v___x_917_; uint8_t v_isShared_918_; uint8_t v_isSharedCheck_923_; 
v_isSharedCheck_923_ = !lean_is_exclusive(v___x_915_);
if (v_isSharedCheck_923_ == 0)
{
lean_object* v_unused_924_; 
v_unused_924_ = lean_ctor_get(v___x_915_, 0);
lean_dec(v_unused_924_);
v___x_917_ = v___x_915_;
v_isShared_918_ = v_isSharedCheck_923_;
goto v_resetjp_916_;
}
else
{
lean_dec(v___x_915_);
v___x_917_ = lean_box(0);
v_isShared_918_ = v_isSharedCheck_923_;
goto v_resetjp_916_;
}
v_resetjp_916_:
{
lean_object* v___x_919_; lean_object* v___x_921_; 
v___x_919_ = lean_box(0);
if (v_isShared_918_ == 0)
{
lean_ctor_set(v___x_917_, 0, v___x_919_);
v___x_921_ = v___x_917_;
goto v_reusejp_920_;
}
else
{
lean_object* v_reuseFailAlloc_922_; 
v_reuseFailAlloc_922_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_922_, 0, v___x_919_);
v___x_921_ = v_reuseFailAlloc_922_;
goto v_reusejp_920_;
}
v_reusejp_920_:
{
return v___x_921_;
}
}
}
else
{
lean_object* v_a_925_; lean_object* v___x_927_; uint8_t v_isShared_928_; uint8_t v_isSharedCheck_932_; 
v_a_925_ = lean_ctor_get(v___x_915_, 0);
v_isSharedCheck_932_ = !lean_is_exclusive(v___x_915_);
if (v_isSharedCheck_932_ == 0)
{
v___x_927_ = v___x_915_;
v_isShared_928_ = v_isSharedCheck_932_;
goto v_resetjp_926_;
}
else
{
lean_inc(v_a_925_);
lean_dec(v___x_915_);
v___x_927_ = lean_box(0);
v_isShared_928_ = v_isSharedCheck_932_;
goto v_resetjp_926_;
}
v_resetjp_926_:
{
lean_object* v___x_930_; 
if (v_isShared_928_ == 0)
{
v___x_930_ = v___x_927_;
goto v_reusejp_929_;
}
else
{
lean_object* v_reuseFailAlloc_931_; 
v_reuseFailAlloc_931_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_931_, 0, v_a_925_);
v___x_930_ = v_reuseFailAlloc_931_;
goto v_reusejp_929_;
}
v_reusejp_929_:
{
return v___x_930_;
}
}
}
}
else
{
lean_object* v_a_933_; lean_object* v___x_935_; uint8_t v_isShared_936_; uint8_t v_isSharedCheck_940_; 
lean_dec(v_mvarId_895_);
lean_dec(v_tacticName_894_);
v_a_933_ = lean_ctor_get(v___x_912_, 0);
v_isSharedCheck_940_ = !lean_is_exclusive(v___x_912_);
if (v_isSharedCheck_940_ == 0)
{
v___x_935_ = v___x_912_;
v_isShared_936_ = v_isSharedCheck_940_;
goto v_resetjp_934_;
}
else
{
lean_inc(v_a_933_);
lean_dec(v___x_912_);
v___x_935_ = lean_box(0);
v_isShared_936_ = v_isSharedCheck_940_;
goto v_resetjp_934_;
}
v_resetjp_934_:
{
lean_object* v___x_938_; 
if (v_isShared_936_ == 0)
{
v___x_938_ = v___x_935_;
goto v_reusejp_937_;
}
else
{
lean_object* v_reuseFailAlloc_939_; 
v_reuseFailAlloc_939_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_939_, 0, v_a_933_);
v___x_938_ = v_reuseFailAlloc_939_;
goto v_reusejp_937_;
}
v_reusejp_937_:
{
return v___x_938_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_synthAppInstances___boxed(lean_object* v_tacticName_941_, lean_object* v_mvarId_942_, lean_object* v_mvarsNew_943_, lean_object* v_binderInfos_944_, lean_object* v_synthAssignedInstances_945_, lean_object* v_allowSynthFailures_946_, lean_object* v_a_947_, lean_object* v_a_948_, lean_object* v_a_949_, lean_object* v_a_950_, lean_object* v_a_951_){
_start:
{
uint8_t v_synthAssignedInstances_boxed_952_; uint8_t v_allowSynthFailures_boxed_953_; lean_object* v_res_954_; 
v_synthAssignedInstances_boxed_952_ = lean_unbox(v_synthAssignedInstances_945_);
v_allowSynthFailures_boxed_953_ = lean_unbox(v_allowSynthFailures_946_);
v_res_954_ = l_Lean_Meta_synthAppInstances(v_tacticName_941_, v_mvarId_942_, v_mvarsNew_943_, v_binderInfos_944_, v_synthAssignedInstances_boxed_952_, v_allowSynthFailures_boxed_953_, v_a_947_, v_a_948_, v_a_949_, v_a_950_);
lean_dec(v_a_950_);
lean_dec_ref(v_a_949_);
lean_dec(v_a_948_);
lean_dec_ref(v_a_947_);
lean_dec_ref(v_mvarsNew_943_);
return v_res_954_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0(lean_object* v_mvarId_955_, lean_object* v___y_956_, lean_object* v___y_957_, lean_object* v___y_958_, lean_object* v___y_959_){
_start:
{
lean_object* v___x_961_; 
v___x_961_ = l_Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0___redArg(v_mvarId_955_, v___y_957_);
return v___x_961_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0___boxed(lean_object* v_mvarId_962_, lean_object* v___y_963_, lean_object* v___y_964_, lean_object* v___y_965_, lean_object* v___y_966_, lean_object* v___y_967_){
_start:
{
lean_object* v_res_968_; 
v_res_968_ = l_Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0(v_mvarId_962_, v___y_963_, v___y_964_, v___y_965_, v___y_966_);
lean_dec(v___y_966_);
lean_dec_ref(v___y_965_);
lean_dec(v___y_964_);
lean_dec_ref(v___y_963_);
lean_dec(v_mvarId_962_);
return v_res_968_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_synthAppInstances_spec__2(lean_object* v_tacticName_969_, lean_object* v_mvarId_970_, uint8_t v_allowSynthFailures_971_, lean_object* v_inst_972_, lean_object* v_a_973_, lean_object* v___y_974_, lean_object* v___y_975_, lean_object* v___y_976_, lean_object* v___y_977_){
_start:
{
lean_object* v___x_979_; 
v___x_979_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_synthAppInstances_spec__2___redArg(v_tacticName_969_, v_mvarId_970_, v_allowSynthFailures_971_, v_a_973_, v___y_974_, v___y_975_, v___y_976_, v___y_977_);
return v___x_979_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_synthAppInstances_spec__2___boxed(lean_object* v_tacticName_980_, lean_object* v_mvarId_981_, lean_object* v_allowSynthFailures_982_, lean_object* v_inst_983_, lean_object* v_a_984_, lean_object* v___y_985_, lean_object* v___y_986_, lean_object* v___y_987_, lean_object* v___y_988_, lean_object* v___y_989_){
_start:
{
uint8_t v_allowSynthFailures_boxed_990_; lean_object* v_res_991_; 
v_allowSynthFailures_boxed_990_ = lean_unbox(v_allowSynthFailures_982_);
v_res_991_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_synthAppInstances_spec__2(v_tacticName_980_, v_mvarId_981_, v_allowSynthFailures_boxed_990_, v_inst_983_, v_a_984_, v___y_985_, v___y_986_, v___y_987_, v___y_988_);
lean_dec(v___y_988_);
lean_dec_ref(v___y_987_);
lean_dec(v___y_986_);
lean_dec_ref(v___y_985_);
return v_res_991_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0_spec__0(lean_object* v_00_u03b2_992_, lean_object* v_x_993_, lean_object* v_x_994_){
_start:
{
uint8_t v___x_995_; 
v___x_995_ = l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0_spec__0___redArg(v_x_993_, v_x_994_);
return v___x_995_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0_spec__0___boxed(lean_object* v_00_u03b2_996_, lean_object* v_x_997_, lean_object* v_x_998_){
_start:
{
uint8_t v_res_999_; lean_object* v_r_1000_; 
v_res_999_ = l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0_spec__0(v_00_u03b2_996_, v_x_997_, v_x_998_);
lean_dec(v_x_998_);
lean_dec_ref(v_x_997_);
v_r_1000_ = lean_box(v_res_999_);
return v_r_1000_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_1001_, lean_object* v_x_1002_, size_t v_x_1003_, lean_object* v_x_1004_){
_start:
{
uint8_t v___x_1005_; 
v___x_1005_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0_spec__0_spec__1___redArg(v_x_1002_, v_x_1003_, v_x_1004_);
return v___x_1005_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b2_1006_, lean_object* v_x_1007_, lean_object* v_x_1008_, lean_object* v_x_1009_){
_start:
{
size_t v_x_3182__boxed_1010_; uint8_t v_res_1011_; lean_object* v_r_1012_; 
v_x_3182__boxed_1010_ = lean_unbox_usize(v_x_1008_);
lean_dec(v_x_1008_);
v_res_1011_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0_spec__0_spec__1(v_00_u03b2_1006_, v_x_1007_, v_x_3182__boxed_1010_, v_x_1009_);
lean_dec(v_x_1009_);
lean_dec_ref(v_x_1007_);
v_r_1012_ = lean_box(v_res_1011_);
return v_r_1012_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0_spec__0_spec__1_spec__4(lean_object* v_00_u03b2_1013_, lean_object* v_keys_1014_, lean_object* v_vals_1015_, lean_object* v_heq_1016_, lean_object* v_i_1017_, lean_object* v_k_1018_){
_start:
{
uint8_t v___x_1019_; 
v___x_1019_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0_spec__0_spec__1_spec__4___redArg(v_keys_1014_, v_i_1017_, v_k_1018_);
return v___x_1019_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0_spec__0_spec__1_spec__4___boxed(lean_object* v_00_u03b2_1020_, lean_object* v_keys_1021_, lean_object* v_vals_1022_, lean_object* v_heq_1023_, lean_object* v_i_1024_, lean_object* v_k_1025_){
_start:
{
uint8_t v_res_1026_; lean_object* v_r_1027_; 
v_res_1026_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0_spec__0_spec__1_spec__4(v_00_u03b2_1020_, v_keys_1021_, v_vals_1022_, v_heq_1023_, v_i_1024_, v_k_1025_);
lean_dec(v_k_1025_);
lean_dec_ref(v_vals_1022_);
lean_dec_ref(v_keys_1021_);
v_r_1027_ = lean_box(v_res_1026_);
return v_r_1027_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_appendParentTag_spec__0___redArg(lean_object* v_newMVars_1028_, lean_object* v_binderInfos_1029_, lean_object* v_a_1030_, lean_object* v_n_1031_, lean_object* v_i_1032_, lean_object* v___y_1033_, lean_object* v___y_1034_, lean_object* v___y_1035_, lean_object* v___y_1036_){
_start:
{
lean_object* v_zero_1038_; uint8_t v_isZero_1039_; 
v_zero_1038_ = lean_unsigned_to_nat(0u);
v_isZero_1039_ = lean_nat_dec_eq(v_i_1032_, v_zero_1038_);
if (v_isZero_1039_ == 1)
{
lean_object* v___x_1040_; lean_object* v___x_1041_; 
lean_dec(v_i_1032_);
lean_dec(v_a_1030_);
v___x_1040_ = lean_box(0);
v___x_1041_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1041_, 0, v___x_1040_);
return v___x_1041_;
}
else
{
uint8_t v___x_1042_; lean_object* v_one_1043_; lean_object* v_n_1044_; lean_object* v___x_1045_; lean_object* v___x_1046_; lean_object* v___x_1047_; lean_object* v___x_1048_; lean_object* v___x_1049_; lean_object* v_a_1050_; uint8_t v___x_1051_; 
v___x_1042_ = 0;
v_one_1043_ = lean_unsigned_to_nat(1u);
v_n_1044_ = lean_nat_sub(v_i_1032_, v_one_1043_);
lean_dec(v_i_1032_);
v___x_1045_ = lean_nat_sub(v_n_1031_, v_n_1044_);
v___x_1046_ = lean_nat_sub(v___x_1045_, v_one_1043_);
lean_dec(v___x_1045_);
v___x_1047_ = lean_array_fget_borrowed(v_newMVars_1028_, v___x_1046_);
v___x_1048_ = l_Lean_Expr_mvarId_x21(v___x_1047_);
v___x_1049_ = l_Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0___redArg(v___x_1048_, v___y_1034_);
v_a_1050_ = lean_ctor_get(v___x_1049_, 0);
lean_inc(v_a_1050_);
lean_dec_ref(v___x_1049_);
v___x_1051_ = lean_unbox(v_a_1050_);
lean_dec(v_a_1050_);
if (v___x_1051_ == 0)
{
lean_object* v___x_1052_; lean_object* v___x_1053_; uint8_t v___x_1054_; uint8_t v___x_1055_; 
v___x_1052_ = lean_box(v___x_1042_);
v___x_1053_ = lean_array_get(v___x_1052_, v_binderInfos_1029_, v___x_1046_);
lean_dec(v___x_1046_);
lean_dec(v___x_1052_);
v___x_1054_ = lean_unbox(v___x_1053_);
lean_dec(v___x_1053_);
v___x_1055_ = l_Lean_BinderInfo_isInstImplicit(v___x_1054_);
if (v___x_1055_ == 0)
{
lean_object* v___x_1056_; 
lean_inc(v___x_1048_);
v___x_1056_ = l_Lean_MVarId_getTag(v___x_1048_, v___y_1033_, v___y_1034_, v___y_1035_, v___y_1036_);
if (lean_obj_tag(v___x_1056_) == 0)
{
lean_object* v_a_1057_; lean_object* v___x_1058_; lean_object* v___x_1059_; 
v_a_1057_ = lean_ctor_get(v___x_1056_, 0);
lean_inc(v_a_1057_);
lean_dec_ref_known(v___x_1056_, 1);
lean_inc(v_a_1030_);
v___x_1058_ = l_Lean_Meta_appendTag(v_a_1030_, v_a_1057_);
lean_dec(v_a_1057_);
v___x_1059_ = l_Lean_MVarId_setTag___redArg(v___x_1048_, v___x_1058_, v___y_1034_);
if (lean_obj_tag(v___x_1059_) == 0)
{
lean_dec_ref_known(v___x_1059_, 1);
v_i_1032_ = v_n_1044_;
goto _start;
}
else
{
lean_dec(v_n_1044_);
lean_dec(v_a_1030_);
return v___x_1059_;
}
}
else
{
lean_object* v_a_1061_; lean_object* v___x_1063_; uint8_t v_isShared_1064_; uint8_t v_isSharedCheck_1068_; 
lean_dec(v___x_1048_);
lean_dec(v_n_1044_);
lean_dec(v_a_1030_);
v_a_1061_ = lean_ctor_get(v___x_1056_, 0);
v_isSharedCheck_1068_ = !lean_is_exclusive(v___x_1056_);
if (v_isSharedCheck_1068_ == 0)
{
v___x_1063_ = v___x_1056_;
v_isShared_1064_ = v_isSharedCheck_1068_;
goto v_resetjp_1062_;
}
else
{
lean_inc(v_a_1061_);
lean_dec(v___x_1056_);
v___x_1063_ = lean_box(0);
v_isShared_1064_ = v_isSharedCheck_1068_;
goto v_resetjp_1062_;
}
v_resetjp_1062_:
{
lean_object* v___x_1066_; 
if (v_isShared_1064_ == 0)
{
v___x_1066_ = v___x_1063_;
goto v_reusejp_1065_;
}
else
{
lean_object* v_reuseFailAlloc_1067_; 
v_reuseFailAlloc_1067_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1067_, 0, v_a_1061_);
v___x_1066_ = v_reuseFailAlloc_1067_;
goto v_reusejp_1065_;
}
v_reusejp_1065_:
{
return v___x_1066_;
}
}
}
}
else
{
lean_dec(v___x_1048_);
v_i_1032_ = v_n_1044_;
goto _start;
}
}
else
{
lean_dec(v___x_1048_);
lean_dec(v___x_1046_);
v_i_1032_ = v_n_1044_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_appendParentTag_spec__0___redArg___boxed(lean_object* v_newMVars_1071_, lean_object* v_binderInfos_1072_, lean_object* v_a_1073_, lean_object* v_n_1074_, lean_object* v_i_1075_, lean_object* v___y_1076_, lean_object* v___y_1077_, lean_object* v___y_1078_, lean_object* v___y_1079_, lean_object* v___y_1080_){
_start:
{
lean_object* v_res_1081_; 
v_res_1081_ = l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_appendParentTag_spec__0___redArg(v_newMVars_1071_, v_binderInfos_1072_, v_a_1073_, v_n_1074_, v_i_1075_, v___y_1076_, v___y_1077_, v___y_1078_, v___y_1079_);
lean_dec(v___y_1079_);
lean_dec_ref(v___y_1078_);
lean_dec(v___y_1077_);
lean_dec_ref(v___y_1076_);
lean_dec(v_n_1074_);
lean_dec_ref(v_binderInfos_1072_);
lean_dec_ref(v_newMVars_1071_);
return v_res_1081_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_appendParentTag(lean_object* v_mvarId_1082_, lean_object* v_newMVars_1083_, lean_object* v_binderInfos_1084_, lean_object* v_a_1085_, lean_object* v_a_1086_, lean_object* v_a_1087_, lean_object* v_a_1088_){
_start:
{
lean_object* v___x_1090_; lean_object* v___x_1091_; 
v___x_1090_ = l_Lean_instInhabitedExpr;
v___x_1091_ = l_Lean_MVarId_getTag(v_mvarId_1082_, v_a_1085_, v_a_1086_, v_a_1087_, v_a_1088_);
if (lean_obj_tag(v___x_1091_) == 0)
{
lean_object* v_a_1092_; lean_object* v___x_1094_; uint8_t v_isShared_1095_; uint8_t v_isSharedCheck_1109_; 
v_a_1092_ = lean_ctor_get(v___x_1091_, 0);
v_isSharedCheck_1109_ = !lean_is_exclusive(v___x_1091_);
if (v_isSharedCheck_1109_ == 0)
{
v___x_1094_ = v___x_1091_;
v_isShared_1095_ = v_isSharedCheck_1109_;
goto v_resetjp_1093_;
}
else
{
lean_inc(v_a_1092_);
lean_dec(v___x_1091_);
v___x_1094_ = lean_box(0);
v_isShared_1095_ = v_isSharedCheck_1109_;
goto v_resetjp_1093_;
}
v_resetjp_1093_:
{
lean_object* v___x_1096_; lean_object* v___x_1097_; uint8_t v___x_1098_; 
v___x_1096_ = lean_array_get_size(v_newMVars_1083_);
v___x_1097_ = lean_unsigned_to_nat(1u);
v___x_1098_ = lean_nat_dec_eq(v___x_1096_, v___x_1097_);
if (v___x_1098_ == 0)
{
uint8_t v___x_1099_; 
v___x_1099_ = l_Lean_Name_isAnonymous(v_a_1092_);
if (v___x_1099_ == 0)
{
lean_object* v___x_1100_; 
lean_del_object(v___x_1094_);
v___x_1100_ = l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_appendParentTag_spec__0___redArg(v_newMVars_1083_, v_binderInfos_1084_, v_a_1092_, v___x_1096_, v___x_1096_, v_a_1085_, v_a_1086_, v_a_1087_, v_a_1088_);
return v___x_1100_;
}
else
{
lean_object* v___x_1101_; lean_object* v___x_1103_; 
lean_dec(v_a_1092_);
v___x_1101_ = lean_box(0);
if (v_isShared_1095_ == 0)
{
lean_ctor_set(v___x_1094_, 0, v___x_1101_);
v___x_1103_ = v___x_1094_;
goto v_reusejp_1102_;
}
else
{
lean_object* v_reuseFailAlloc_1104_; 
v_reuseFailAlloc_1104_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1104_, 0, v___x_1101_);
v___x_1103_ = v_reuseFailAlloc_1104_;
goto v_reusejp_1102_;
}
v_reusejp_1102_:
{
return v___x_1103_;
}
}
}
else
{
lean_object* v___x_1105_; lean_object* v___x_1106_; lean_object* v___x_1107_; lean_object* v___x_1108_; 
lean_del_object(v___x_1094_);
v___x_1105_ = lean_unsigned_to_nat(0u);
v___x_1106_ = lean_array_get_borrowed(v___x_1090_, v_newMVars_1083_, v___x_1105_);
v___x_1107_ = l_Lean_Expr_mvarId_x21(v___x_1106_);
v___x_1108_ = l_Lean_MVarId_setTag___redArg(v___x_1107_, v_a_1092_, v_a_1086_);
return v___x_1108_;
}
}
}
else
{
lean_object* v_a_1110_; lean_object* v___x_1112_; uint8_t v_isShared_1113_; uint8_t v_isSharedCheck_1117_; 
v_a_1110_ = lean_ctor_get(v___x_1091_, 0);
v_isSharedCheck_1117_ = !lean_is_exclusive(v___x_1091_);
if (v_isSharedCheck_1117_ == 0)
{
v___x_1112_ = v___x_1091_;
v_isShared_1113_ = v_isSharedCheck_1117_;
goto v_resetjp_1111_;
}
else
{
lean_inc(v_a_1110_);
lean_dec(v___x_1091_);
v___x_1112_ = lean_box(0);
v_isShared_1113_ = v_isSharedCheck_1117_;
goto v_resetjp_1111_;
}
v_resetjp_1111_:
{
lean_object* v___x_1115_; 
if (v_isShared_1113_ == 0)
{
v___x_1115_ = v___x_1112_;
goto v_reusejp_1114_;
}
else
{
lean_object* v_reuseFailAlloc_1116_; 
v_reuseFailAlloc_1116_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1116_, 0, v_a_1110_);
v___x_1115_ = v_reuseFailAlloc_1116_;
goto v_reusejp_1114_;
}
v_reusejp_1114_:
{
return v___x_1115_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_appendParentTag___boxed(lean_object* v_mvarId_1118_, lean_object* v_newMVars_1119_, lean_object* v_binderInfos_1120_, lean_object* v_a_1121_, lean_object* v_a_1122_, lean_object* v_a_1123_, lean_object* v_a_1124_, lean_object* v_a_1125_){
_start:
{
lean_object* v_res_1126_; 
v_res_1126_ = l_Lean_Meta_appendParentTag(v_mvarId_1118_, v_newMVars_1119_, v_binderInfos_1120_, v_a_1121_, v_a_1122_, v_a_1123_, v_a_1124_);
lean_dec(v_a_1124_);
lean_dec_ref(v_a_1123_);
lean_dec(v_a_1122_);
lean_dec_ref(v_a_1121_);
lean_dec_ref(v_binderInfos_1120_);
lean_dec_ref(v_newMVars_1119_);
return v_res_1126_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_appendParentTag_spec__0(lean_object* v_newMVars_1127_, lean_object* v_binderInfos_1128_, lean_object* v_a_1129_, lean_object* v_n_1130_, lean_object* v_i_1131_, lean_object* v_a_1132_, lean_object* v___y_1133_, lean_object* v___y_1134_, lean_object* v___y_1135_, lean_object* v___y_1136_){
_start:
{
lean_object* v___x_1138_; 
v___x_1138_ = l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_appendParentTag_spec__0___redArg(v_newMVars_1127_, v_binderInfos_1128_, v_a_1129_, v_n_1130_, v_i_1131_, v___y_1133_, v___y_1134_, v___y_1135_, v___y_1136_);
return v___x_1138_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_appendParentTag_spec__0___boxed(lean_object* v_newMVars_1139_, lean_object* v_binderInfos_1140_, lean_object* v_a_1141_, lean_object* v_n_1142_, lean_object* v_i_1143_, lean_object* v_a_1144_, lean_object* v___y_1145_, lean_object* v___y_1146_, lean_object* v___y_1147_, lean_object* v___y_1148_, lean_object* v___y_1149_){
_start:
{
lean_object* v_res_1150_; 
v_res_1150_ = l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_appendParentTag_spec__0(v_newMVars_1139_, v_binderInfos_1140_, v_a_1141_, v_n_1142_, v_i_1143_, v_a_1144_, v___y_1145_, v___y_1146_, v___y_1147_, v___y_1148_);
lean_dec(v___y_1148_);
lean_dec_ref(v___y_1147_);
lean_dec(v___y_1146_);
lean_dec_ref(v___y_1145_);
lean_dec(v_n_1142_);
lean_dec_ref(v_binderInfos_1140_);
lean_dec_ref(v_newMVars_1139_);
return v_res_1150_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_postprocessAppMVars(lean_object* v_tacticName_1151_, lean_object* v_mvarId_1152_, lean_object* v_newMVars_1153_, lean_object* v_binderInfos_1154_, uint8_t v_synthAssignedInstances_1155_, uint8_t v_allowSynthFailures_1156_, lean_object* v_a_1157_, lean_object* v_a_1158_, lean_object* v_a_1159_, lean_object* v_a_1160_){
_start:
{
lean_object* v___x_1162_; 
v___x_1162_ = l_Lean_Meta_synthAppInstances(v_tacticName_1151_, v_mvarId_1152_, v_newMVars_1153_, v_binderInfos_1154_, v_synthAssignedInstances_1155_, v_allowSynthFailures_1156_, v_a_1157_, v_a_1158_, v_a_1159_, v_a_1160_);
return v___x_1162_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_postprocessAppMVars___boxed(lean_object* v_tacticName_1163_, lean_object* v_mvarId_1164_, lean_object* v_newMVars_1165_, lean_object* v_binderInfos_1166_, lean_object* v_synthAssignedInstances_1167_, lean_object* v_allowSynthFailures_1168_, lean_object* v_a_1169_, lean_object* v_a_1170_, lean_object* v_a_1171_, lean_object* v_a_1172_, lean_object* v_a_1173_){
_start:
{
uint8_t v_synthAssignedInstances_boxed_1174_; uint8_t v_allowSynthFailures_boxed_1175_; lean_object* v_res_1176_; 
v_synthAssignedInstances_boxed_1174_ = lean_unbox(v_synthAssignedInstances_1167_);
v_allowSynthFailures_boxed_1175_ = lean_unbox(v_allowSynthFailures_1168_);
v_res_1176_ = l_Lean_Meta_postprocessAppMVars(v_tacticName_1163_, v_mvarId_1164_, v_newMVars_1165_, v_binderInfos_1166_, v_synthAssignedInstances_boxed_1174_, v_allowSynthFailures_boxed_1175_, v_a_1169_, v_a_1170_, v_a_1171_, v_a_1172_);
lean_dec(v_a_1172_);
lean_dec_ref(v_a_1171_);
lean_dec(v_a_1170_);
lean_dec_ref(v_a_1169_);
lean_dec_ref(v_newMVars_1165_);
return v_res_1176_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_dependsOnOthers_spec__0___lam__0(lean_object* v_mvar_1177_, lean_object* v_mvarId_1178_){
_start:
{
lean_object* v___x_1179_; uint8_t v___x_1180_; 
v___x_1179_ = l_Lean_Expr_mvarId_x21(v_mvar_1177_);
v___x_1180_ = l_Lean_instBEqMVarId_beq(v_mvarId_1178_, v___x_1179_);
lean_dec(v___x_1179_);
return v___x_1180_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_dependsOnOthers_spec__0___lam__0___boxed(lean_object* v_mvar_1181_, lean_object* v_mvarId_1182_){
_start:
{
uint8_t v_res_1183_; lean_object* v_r_1184_; 
v_res_1183_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_dependsOnOthers_spec__0___lam__0(v_mvar_1181_, v_mvarId_1182_);
lean_dec(v_mvarId_1182_);
lean_dec_ref(v_mvar_1181_);
v_r_1184_ = lean_box(v_res_1183_);
return v_r_1184_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_dependsOnOthers_spec__0(lean_object* v_mvar_1185_, lean_object* v_as_1186_, size_t v_i_1187_, size_t v_stop_1188_, lean_object* v___y_1189_, lean_object* v___y_1190_, lean_object* v___y_1191_, lean_object* v___y_1192_){
_start:
{
uint8_t v___x_1194_; 
v___x_1194_ = lean_usize_dec_eq(v_i_1187_, v_stop_1188_);
if (v___x_1194_ == 0)
{
lean_object* v___x_1199_; uint8_t v___x_1200_; 
v___x_1199_ = lean_array_uget_borrowed(v_as_1186_, v_i_1187_);
v___x_1200_ = lean_expr_eqv(v_mvar_1185_, v___x_1199_);
if (v___x_1200_ == 0)
{
lean_object* v___f_1201_; uint8_t v___x_1202_; lean_object* v___x_1203_; 
lean_inc_ref(v_mvar_1185_);
v___f_1201_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_dependsOnOthers_spec__0___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1201_, 0, v_mvar_1185_);
v___x_1202_ = 1;
lean_inc(v___y_1192_);
lean_inc_ref(v___y_1191_);
lean_inc(v___y_1190_);
lean_inc_ref(v___y_1189_);
lean_inc(v___x_1199_);
v___x_1203_ = lean_infer_type(v___x_1199_, v___y_1189_, v___y_1190_, v___y_1191_, v___y_1192_);
if (lean_obj_tag(v___x_1203_) == 0)
{
lean_object* v_a_1204_; lean_object* v___x_1206_; uint8_t v_isShared_1207_; uint8_t v_isSharedCheck_1214_; 
v_a_1204_ = lean_ctor_get(v___x_1203_, 0);
v_isSharedCheck_1214_ = !lean_is_exclusive(v___x_1203_);
if (v_isSharedCheck_1214_ == 0)
{
v___x_1206_ = v___x_1203_;
v_isShared_1207_ = v_isSharedCheck_1214_;
goto v_resetjp_1205_;
}
else
{
lean_inc(v_a_1204_);
lean_dec(v___x_1203_);
v___x_1206_ = lean_box(0);
v_isShared_1207_ = v_isSharedCheck_1214_;
goto v_resetjp_1205_;
}
v_resetjp_1205_:
{
lean_object* v___x_1208_; lean_object* v___x_1209_; 
v___x_1208_ = lean_box(0);
v___x_1209_ = l_Lean_FindMVar_main(v___f_1201_, v_a_1204_, v___x_1208_);
if (lean_obj_tag(v___x_1209_) == 0)
{
lean_del_object(v___x_1206_);
goto v___jp_1195_;
}
else
{
lean_object* v___x_1210_; lean_object* v___x_1212_; 
lean_dec_ref_known(v___x_1209_, 1);
lean_dec_ref(v_mvar_1185_);
v___x_1210_ = lean_box(v___x_1202_);
if (v_isShared_1207_ == 0)
{
lean_ctor_set(v___x_1206_, 0, v___x_1210_);
v___x_1212_ = v___x_1206_;
goto v_reusejp_1211_;
}
else
{
lean_object* v_reuseFailAlloc_1213_; 
v_reuseFailAlloc_1213_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1213_, 0, v___x_1210_);
v___x_1212_ = v_reuseFailAlloc_1213_;
goto v_reusejp_1211_;
}
v_reusejp_1211_:
{
return v___x_1212_;
}
}
}
}
else
{
lean_object* v_a_1215_; lean_object* v___x_1217_; uint8_t v_isShared_1218_; uint8_t v_isSharedCheck_1222_; 
lean_dec_ref(v___f_1201_);
lean_dec_ref(v_mvar_1185_);
v_a_1215_ = lean_ctor_get(v___x_1203_, 0);
v_isSharedCheck_1222_ = !lean_is_exclusive(v___x_1203_);
if (v_isSharedCheck_1222_ == 0)
{
v___x_1217_ = v___x_1203_;
v_isShared_1218_ = v_isSharedCheck_1222_;
goto v_resetjp_1216_;
}
else
{
lean_inc(v_a_1215_);
lean_dec(v___x_1203_);
v___x_1217_ = lean_box(0);
v_isShared_1218_ = v_isSharedCheck_1222_;
goto v_resetjp_1216_;
}
v_resetjp_1216_:
{
lean_object* v___x_1220_; 
if (v_isShared_1218_ == 0)
{
v___x_1220_ = v___x_1217_;
goto v_reusejp_1219_;
}
else
{
lean_object* v_reuseFailAlloc_1221_; 
v_reuseFailAlloc_1221_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1221_, 0, v_a_1215_);
v___x_1220_ = v_reuseFailAlloc_1221_;
goto v_reusejp_1219_;
}
v_reusejp_1219_:
{
return v___x_1220_;
}
}
}
}
else
{
goto v___jp_1195_;
}
v___jp_1195_:
{
size_t v___x_1196_; size_t v___x_1197_; 
v___x_1196_ = ((size_t)1ULL);
v___x_1197_ = lean_usize_add(v_i_1187_, v___x_1196_);
v_i_1187_ = v___x_1197_;
goto _start;
}
}
else
{
uint8_t v___x_1223_; lean_object* v___x_1224_; lean_object* v___x_1225_; 
lean_dec_ref(v_mvar_1185_);
v___x_1223_ = 0;
v___x_1224_ = lean_box(v___x_1223_);
v___x_1225_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1225_, 0, v___x_1224_);
return v___x_1225_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_dependsOnOthers_spec__0___boxed(lean_object* v_mvar_1226_, lean_object* v_as_1227_, lean_object* v_i_1228_, lean_object* v_stop_1229_, lean_object* v___y_1230_, lean_object* v___y_1231_, lean_object* v___y_1232_, lean_object* v___y_1233_, lean_object* v___y_1234_){
_start:
{
size_t v_i_boxed_1235_; size_t v_stop_boxed_1236_; lean_object* v_res_1237_; 
v_i_boxed_1235_ = lean_unbox_usize(v_i_1228_);
lean_dec(v_i_1228_);
v_stop_boxed_1236_ = lean_unbox_usize(v_stop_1229_);
lean_dec(v_stop_1229_);
v_res_1237_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_dependsOnOthers_spec__0(v_mvar_1226_, v_as_1227_, v_i_boxed_1235_, v_stop_boxed_1236_, v___y_1230_, v___y_1231_, v___y_1232_, v___y_1233_);
lean_dec(v___y_1233_);
lean_dec_ref(v___y_1232_);
lean_dec(v___y_1231_);
lean_dec_ref(v___y_1230_);
lean_dec_ref(v_as_1227_);
return v_res_1237_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_dependsOnOthers___cold(lean_object* v_mvar_1238_, lean_object* v_otherMVars_1239_, lean_object* v_a_1240_, lean_object* v_a_1241_, lean_object* v_a_1242_, lean_object* v_a_1243_){
_start:
{
lean_object* v___x_1245_; lean_object* v___x_1246_; uint8_t v___x_1247_; 
v___x_1245_ = lean_unsigned_to_nat(0u);
v___x_1246_ = lean_array_get_size(v_otherMVars_1239_);
v___x_1247_ = lean_nat_dec_lt(v___x_1245_, v___x_1246_);
if (v___x_1247_ == 0)
{
lean_object* v___x_1248_; lean_object* v___x_1249_; 
lean_dec_ref(v_mvar_1238_);
v___x_1248_ = lean_box(v___x_1247_);
v___x_1249_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1249_, 0, v___x_1248_);
return v___x_1249_;
}
else
{
if (v___x_1247_ == 0)
{
lean_object* v___x_1250_; lean_object* v___x_1251_; 
lean_dec_ref(v_mvar_1238_);
v___x_1250_ = lean_box(v___x_1247_);
v___x_1251_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1251_, 0, v___x_1250_);
return v___x_1251_;
}
else
{
size_t v___x_1252_; size_t v___x_1253_; lean_object* v___x_1254_; 
v___x_1252_ = ((size_t)0ULL);
v___x_1253_ = lean_usize_of_nat(v___x_1246_);
v___x_1254_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_dependsOnOthers_spec__0(v_mvar_1238_, v_otherMVars_1239_, v___x_1252_, v___x_1253_, v_a_1240_, v_a_1241_, v_a_1242_, v_a_1243_);
return v___x_1254_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_dependsOnOthers___cold___boxed(lean_object* v_mvar_1255_, lean_object* v_otherMVars_1256_, lean_object* v_a_1257_, lean_object* v_a_1258_, lean_object* v_a_1259_, lean_object* v_a_1260_, lean_object* v_a_1261_){
_start:
{
lean_object* v_res_1262_; 
v_res_1262_ = l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_dependsOnOthers___cold(v_mvar_1255_, v_otherMVars_1256_, v_a_1257_, v_a_1258_, v_a_1259_, v_a_1260_);
lean_dec(v_a_1260_);
lean_dec_ref(v_a_1259_);
lean_dec(v_a_1258_);
lean_dec_ref(v_a_1257_);
lean_dec_ref(v_otherMVars_1256_);
return v_res_1262_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_dependsOnOthers(lean_object* v_mvar_1263_, lean_object* v_otherMVars_1264_, lean_object* v_a_1265_, lean_object* v_a_1266_, lean_object* v_a_1267_, lean_object* v_a_1268_){
_start:
{
lean_object* v___x_1270_; lean_object* v___x_1271_; uint8_t v___x_1272_; 
v___x_1270_ = lean_unsigned_to_nat(0u);
v___x_1271_ = lean_array_get_size(v_otherMVars_1264_);
v___x_1272_ = lean_nat_dec_lt(v___x_1270_, v___x_1271_);
if (v___x_1272_ == 0)
{
lean_object* v___x_1273_; 
v___x_1273_ = l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_dependsOnOthers___cold(v_mvar_1263_, v_otherMVars_1264_, v_a_1265_, v_a_1266_, v_a_1267_, v_a_1268_);
return v___x_1273_;
}
else
{
size_t v___x_1274_; size_t v___x_1275_; lean_object* v___x_1276_; 
v___x_1274_ = ((size_t)0ULL);
v___x_1275_ = lean_usize_of_nat(v___x_1271_);
v___x_1276_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_dependsOnOthers_spec__0(v_mvar_1263_, v_otherMVars_1264_, v___x_1274_, v___x_1275_, v_a_1265_, v_a_1266_, v_a_1267_, v_a_1268_);
return v___x_1276_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_dependsOnOthers___boxed(lean_object* v_mvar_1277_, lean_object* v_otherMVars_1278_, lean_object* v_a_1279_, lean_object* v_a_1280_, lean_object* v_a_1281_, lean_object* v_a_1282_, lean_object* v_a_1283_){
_start:
{
lean_object* v_res_1284_; 
v_res_1284_ = l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_dependsOnOthers(v_mvar_1277_, v_otherMVars_1278_, v_a_1279_, v_a_1280_, v_a_1281_, v_a_1282_);
lean_dec(v_a_1282_);
lean_dec_ref(v_a_1281_);
lean_dec(v_a_1280_);
lean_dec_ref(v_a_1279_);
lean_dec_ref(v_otherMVars_1278_);
return v_res_1284_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_partitionDependentMVars_spec__0(lean_object* v_mvars_1285_, lean_object* v_as_1286_, size_t v_i_1287_, size_t v_stop_1288_, lean_object* v_b_1289_, lean_object* v___y_1290_, lean_object* v___y_1291_, lean_object* v___y_1292_, lean_object* v___y_1293_){
_start:
{
uint8_t v___x_1295_; 
v___x_1295_ = lean_usize_dec_eq(v_i_1287_, v_stop_1288_);
if (v___x_1295_ == 0)
{
lean_object* v_fst_1296_; lean_object* v_snd_1297_; lean_object* v___x_1299_; uint8_t v_isShared_1300_; uint8_t v_isSharedCheck_1335_; 
v_fst_1296_ = lean_ctor_get(v_b_1289_, 0);
v_snd_1297_ = lean_ctor_get(v_b_1289_, 1);
v_isSharedCheck_1335_ = !lean_is_exclusive(v_b_1289_);
if (v_isSharedCheck_1335_ == 0)
{
v___x_1299_ = v_b_1289_;
v_isShared_1300_ = v_isSharedCheck_1335_;
goto v_resetjp_1298_;
}
else
{
lean_inc(v_snd_1297_);
lean_inc(v_fst_1296_);
lean_dec(v_b_1289_);
v___x_1299_ = lean_box(0);
v_isShared_1300_ = v_isSharedCheck_1335_;
goto v_resetjp_1298_;
}
v_resetjp_1298_:
{
lean_object* v_a_1302_; lean_object* v___x_1306_; lean_object* v_currMVarId_1307_; lean_object* v___y_1309_; lean_object* v___x_1328_; lean_object* v___x_1329_; uint8_t v___x_1330_; 
v___x_1306_ = lean_array_uget_borrowed(v_as_1286_, v_i_1287_);
v_currMVarId_1307_ = l_Lean_Expr_mvarId_x21(v___x_1306_);
v___x_1328_ = lean_unsigned_to_nat(0u);
v___x_1329_ = lean_array_get_size(v_mvars_1285_);
v___x_1330_ = lean_nat_dec_lt(v___x_1328_, v___x_1329_);
if (v___x_1330_ == 0)
{
lean_object* v___x_1331_; 
lean_inc(v___x_1306_);
v___x_1331_ = l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_dependsOnOthers___cold(v___x_1306_, v_mvars_1285_, v___y_1290_, v___y_1291_, v___y_1292_, v___y_1293_);
v___y_1309_ = v___x_1331_;
goto v___jp_1308_;
}
else
{
size_t v___x_1332_; size_t v___x_1333_; lean_object* v___x_1334_; 
v___x_1332_ = ((size_t)0ULL);
v___x_1333_ = lean_usize_of_nat(v___x_1329_);
lean_inc(v___x_1306_);
v___x_1334_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_dependsOnOthers_spec__0(v___x_1306_, v_mvars_1285_, v___x_1332_, v___x_1333_, v___y_1290_, v___y_1291_, v___y_1292_, v___y_1293_);
v___y_1309_ = v___x_1334_;
goto v___jp_1308_;
}
v___jp_1301_:
{
size_t v___x_1303_; size_t v___x_1304_; 
v___x_1303_ = ((size_t)1ULL);
v___x_1304_ = lean_usize_add(v_i_1287_, v___x_1303_);
v_i_1287_ = v___x_1304_;
v_b_1289_ = v_a_1302_;
goto _start;
}
v___jp_1308_:
{
if (lean_obj_tag(v___y_1309_) == 0)
{
lean_object* v_a_1310_; uint8_t v___x_1311_; 
v_a_1310_ = lean_ctor_get(v___y_1309_, 0);
lean_inc(v_a_1310_);
lean_dec_ref_known(v___y_1309_, 1);
v___x_1311_ = lean_unbox(v_a_1310_);
lean_dec(v_a_1310_);
if (v___x_1311_ == 0)
{
lean_object* v___x_1312_; lean_object* v___x_1314_; 
v___x_1312_ = lean_array_push(v_fst_1296_, v_currMVarId_1307_);
if (v_isShared_1300_ == 0)
{
lean_ctor_set(v___x_1299_, 0, v___x_1312_);
v___x_1314_ = v___x_1299_;
goto v_reusejp_1313_;
}
else
{
lean_object* v_reuseFailAlloc_1315_; 
v_reuseFailAlloc_1315_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1315_, 0, v___x_1312_);
lean_ctor_set(v_reuseFailAlloc_1315_, 1, v_snd_1297_);
v___x_1314_ = v_reuseFailAlloc_1315_;
goto v_reusejp_1313_;
}
v_reusejp_1313_:
{
v_a_1302_ = v___x_1314_;
goto v___jp_1301_;
}
}
else
{
lean_object* v___x_1316_; lean_object* v___x_1318_; 
v___x_1316_ = lean_array_push(v_snd_1297_, v_currMVarId_1307_);
if (v_isShared_1300_ == 0)
{
lean_ctor_set(v___x_1299_, 1, v___x_1316_);
v___x_1318_ = v___x_1299_;
goto v_reusejp_1317_;
}
else
{
lean_object* v_reuseFailAlloc_1319_; 
v_reuseFailAlloc_1319_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1319_, 0, v_fst_1296_);
lean_ctor_set(v_reuseFailAlloc_1319_, 1, v___x_1316_);
v___x_1318_ = v_reuseFailAlloc_1319_;
goto v_reusejp_1317_;
}
v_reusejp_1317_:
{
v_a_1302_ = v___x_1318_;
goto v___jp_1301_;
}
}
}
else
{
lean_object* v_a_1320_; lean_object* v___x_1322_; uint8_t v_isShared_1323_; uint8_t v_isSharedCheck_1327_; 
lean_dec(v_currMVarId_1307_);
lean_del_object(v___x_1299_);
lean_dec(v_snd_1297_);
lean_dec(v_fst_1296_);
v_a_1320_ = lean_ctor_get(v___y_1309_, 0);
v_isSharedCheck_1327_ = !lean_is_exclusive(v___y_1309_);
if (v_isSharedCheck_1327_ == 0)
{
v___x_1322_ = v___y_1309_;
v_isShared_1323_ = v_isSharedCheck_1327_;
goto v_resetjp_1321_;
}
else
{
lean_inc(v_a_1320_);
lean_dec(v___y_1309_);
v___x_1322_ = lean_box(0);
v_isShared_1323_ = v_isSharedCheck_1327_;
goto v_resetjp_1321_;
}
v_resetjp_1321_:
{
lean_object* v___x_1325_; 
if (v_isShared_1323_ == 0)
{
v___x_1325_ = v___x_1322_;
goto v_reusejp_1324_;
}
else
{
lean_object* v_reuseFailAlloc_1326_; 
v_reuseFailAlloc_1326_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1326_, 0, v_a_1320_);
v___x_1325_ = v_reuseFailAlloc_1326_;
goto v_reusejp_1324_;
}
v_reusejp_1324_:
{
return v___x_1325_;
}
}
}
}
}
}
else
{
lean_object* v___x_1336_; 
v___x_1336_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1336_, 0, v_b_1289_);
return v___x_1336_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_partitionDependentMVars_spec__0___boxed(lean_object* v_mvars_1337_, lean_object* v_as_1338_, lean_object* v_i_1339_, lean_object* v_stop_1340_, lean_object* v_b_1341_, lean_object* v___y_1342_, lean_object* v___y_1343_, lean_object* v___y_1344_, lean_object* v___y_1345_, lean_object* v___y_1346_){
_start:
{
size_t v_i_boxed_1347_; size_t v_stop_boxed_1348_; lean_object* v_res_1349_; 
v_i_boxed_1347_ = lean_unbox_usize(v_i_1339_);
lean_dec(v_i_1339_);
v_stop_boxed_1348_ = lean_unbox_usize(v_stop_1340_);
lean_dec(v_stop_1340_);
v_res_1349_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_partitionDependentMVars_spec__0(v_mvars_1337_, v_as_1338_, v_i_boxed_1347_, v_stop_boxed_1348_, v_b_1341_, v___y_1342_, v___y_1343_, v___y_1344_, v___y_1345_);
lean_dec(v___y_1345_);
lean_dec_ref(v___y_1344_);
lean_dec(v___y_1343_);
lean_dec_ref(v___y_1342_);
lean_dec_ref(v_as_1338_);
lean_dec_ref(v_mvars_1337_);
return v_res_1349_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_partitionDependentMVars(lean_object* v_mvars_1354_, lean_object* v_a_1355_, lean_object* v_a_1356_, lean_object* v_a_1357_, lean_object* v_a_1358_){
_start:
{
lean_object* v___x_1360_; lean_object* v___x_1361_; lean_object* v___x_1362_; uint8_t v___x_1363_; 
v___x_1360_ = lean_unsigned_to_nat(0u);
v___x_1361_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_partitionDependentMVars___closed__1));
v___x_1362_ = lean_array_get_size(v_mvars_1354_);
v___x_1363_ = lean_nat_dec_lt(v___x_1360_, v___x_1362_);
if (v___x_1363_ == 0)
{
lean_object* v___x_1364_; 
v___x_1364_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1364_, 0, v___x_1361_);
return v___x_1364_;
}
else
{
size_t v___x_1365_; size_t v___x_1366_; lean_object* v___x_1367_; 
v___x_1365_ = ((size_t)0ULL);
v___x_1366_ = lean_usize_of_nat(v___x_1362_);
v___x_1367_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_partitionDependentMVars_spec__0(v_mvars_1354_, v_mvars_1354_, v___x_1365_, v___x_1366_, v___x_1361_, v_a_1355_, v_a_1356_, v_a_1357_, v_a_1358_);
return v___x_1367_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_partitionDependentMVars___boxed(lean_object* v_mvars_1368_, lean_object* v_a_1369_, lean_object* v_a_1370_, lean_object* v_a_1371_, lean_object* v_a_1372_, lean_object* v_a_1373_){
_start:
{
lean_object* v_res_1374_; 
v_res_1374_ = l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_partitionDependentMVars(v_mvars_1368_, v_a_1369_, v_a_1370_, v_a_1371_, v_a_1372_);
lean_dec(v_a_1372_);
lean_dec_ref(v_a_1371_);
lean_dec(v_a_1370_);
lean_dec_ref(v_a_1369_);
lean_dec_ref(v_mvars_1368_);
return v_res_1374_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_reorderGoals_spec__0(lean_object* v_a_1375_, lean_object* v_a_1376_){
_start:
{
if (lean_obj_tag(v_a_1375_) == 0)
{
lean_object* v___x_1377_; 
v___x_1377_ = l_List_reverse___redArg(v_a_1376_);
return v___x_1377_;
}
else
{
lean_object* v_head_1378_; lean_object* v_tail_1379_; lean_object* v___x_1381_; uint8_t v_isShared_1382_; uint8_t v_isSharedCheck_1388_; 
v_head_1378_ = lean_ctor_get(v_a_1375_, 0);
v_tail_1379_ = lean_ctor_get(v_a_1375_, 1);
v_isSharedCheck_1388_ = !lean_is_exclusive(v_a_1375_);
if (v_isSharedCheck_1388_ == 0)
{
v___x_1381_ = v_a_1375_;
v_isShared_1382_ = v_isSharedCheck_1388_;
goto v_resetjp_1380_;
}
else
{
lean_inc(v_tail_1379_);
lean_inc(v_head_1378_);
lean_dec(v_a_1375_);
v___x_1381_ = lean_box(0);
v_isShared_1382_ = v_isSharedCheck_1388_;
goto v_resetjp_1380_;
}
v_resetjp_1380_:
{
lean_object* v___x_1383_; lean_object* v___x_1385_; 
v___x_1383_ = l_Lean_Expr_mvarId_x21(v_head_1378_);
lean_dec(v_head_1378_);
if (v_isShared_1382_ == 0)
{
lean_ctor_set(v___x_1381_, 1, v_a_1376_);
lean_ctor_set(v___x_1381_, 0, v___x_1383_);
v___x_1385_ = v___x_1381_;
goto v_reusejp_1384_;
}
else
{
lean_object* v_reuseFailAlloc_1387_; 
v_reuseFailAlloc_1387_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1387_, 0, v___x_1383_);
lean_ctor_set(v_reuseFailAlloc_1387_, 1, v_a_1376_);
v___x_1385_ = v_reuseFailAlloc_1387_;
goto v_reusejp_1384_;
}
v_reusejp_1384_:
{
v_a_1375_ = v_tail_1379_;
v_a_1376_ = v___x_1385_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_reorderGoals(lean_object* v_mvars_1389_, uint8_t v_x_1390_, lean_object* v_a_1391_, lean_object* v_a_1392_, lean_object* v_a_1393_, lean_object* v_a_1394_){
_start:
{
switch(v_x_1390_)
{
case 0:
{
lean_object* v___x_1396_; 
v___x_1396_ = l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_partitionDependentMVars(v_mvars_1389_, v_a_1391_, v_a_1392_, v_a_1393_, v_a_1394_);
lean_dec_ref(v_mvars_1389_);
if (lean_obj_tag(v___x_1396_) == 0)
{
lean_object* v_a_1397_; lean_object* v___x_1399_; uint8_t v_isShared_1400_; uint8_t v_isSharedCheck_1409_; 
v_a_1397_ = lean_ctor_get(v___x_1396_, 0);
v_isSharedCheck_1409_ = !lean_is_exclusive(v___x_1396_);
if (v_isSharedCheck_1409_ == 0)
{
v___x_1399_ = v___x_1396_;
v_isShared_1400_ = v_isSharedCheck_1409_;
goto v_resetjp_1398_;
}
else
{
lean_inc(v_a_1397_);
lean_dec(v___x_1396_);
v___x_1399_ = lean_box(0);
v_isShared_1400_ = v_isSharedCheck_1409_;
goto v_resetjp_1398_;
}
v_resetjp_1398_:
{
lean_object* v_fst_1401_; lean_object* v_snd_1402_; lean_object* v___x_1403_; lean_object* v___x_1404_; lean_object* v___x_1405_; lean_object* v___x_1407_; 
v_fst_1401_ = lean_ctor_get(v_a_1397_, 0);
lean_inc(v_fst_1401_);
v_snd_1402_ = lean_ctor_get(v_a_1397_, 1);
lean_inc(v_snd_1402_);
lean_dec(v_a_1397_);
v___x_1403_ = lean_array_to_list(v_fst_1401_);
v___x_1404_ = lean_array_to_list(v_snd_1402_);
v___x_1405_ = l_List_appendTR___redArg(v___x_1403_, v___x_1404_);
if (v_isShared_1400_ == 0)
{
lean_ctor_set(v___x_1399_, 0, v___x_1405_);
v___x_1407_ = v___x_1399_;
goto v_reusejp_1406_;
}
else
{
lean_object* v_reuseFailAlloc_1408_; 
v_reuseFailAlloc_1408_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1408_, 0, v___x_1405_);
v___x_1407_ = v_reuseFailAlloc_1408_;
goto v_reusejp_1406_;
}
v_reusejp_1406_:
{
return v___x_1407_;
}
}
}
else
{
lean_object* v_a_1410_; lean_object* v___x_1412_; uint8_t v_isShared_1413_; uint8_t v_isSharedCheck_1417_; 
v_a_1410_ = lean_ctor_get(v___x_1396_, 0);
v_isSharedCheck_1417_ = !lean_is_exclusive(v___x_1396_);
if (v_isSharedCheck_1417_ == 0)
{
v___x_1412_ = v___x_1396_;
v_isShared_1413_ = v_isSharedCheck_1417_;
goto v_resetjp_1411_;
}
else
{
lean_inc(v_a_1410_);
lean_dec(v___x_1396_);
v___x_1412_ = lean_box(0);
v_isShared_1413_ = v_isSharedCheck_1417_;
goto v_resetjp_1411_;
}
v_resetjp_1411_:
{
lean_object* v___x_1415_; 
if (v_isShared_1413_ == 0)
{
v___x_1415_ = v___x_1412_;
goto v_reusejp_1414_;
}
else
{
lean_object* v_reuseFailAlloc_1416_; 
v_reuseFailAlloc_1416_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1416_, 0, v_a_1410_);
v___x_1415_ = v_reuseFailAlloc_1416_;
goto v_reusejp_1414_;
}
v_reusejp_1414_:
{
return v___x_1415_;
}
}
}
}
case 1:
{
lean_object* v___x_1418_; 
v___x_1418_ = l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_partitionDependentMVars(v_mvars_1389_, v_a_1391_, v_a_1392_, v_a_1393_, v_a_1394_);
lean_dec_ref(v_mvars_1389_);
if (lean_obj_tag(v___x_1418_) == 0)
{
lean_object* v_a_1419_; lean_object* v___x_1421_; uint8_t v_isShared_1422_; uint8_t v_isSharedCheck_1428_; 
v_a_1419_ = lean_ctor_get(v___x_1418_, 0);
v_isSharedCheck_1428_ = !lean_is_exclusive(v___x_1418_);
if (v_isSharedCheck_1428_ == 0)
{
v___x_1421_ = v___x_1418_;
v_isShared_1422_ = v_isSharedCheck_1428_;
goto v_resetjp_1420_;
}
else
{
lean_inc(v_a_1419_);
lean_dec(v___x_1418_);
v___x_1421_ = lean_box(0);
v_isShared_1422_ = v_isSharedCheck_1428_;
goto v_resetjp_1420_;
}
v_resetjp_1420_:
{
lean_object* v_fst_1423_; lean_object* v___x_1424_; lean_object* v___x_1426_; 
v_fst_1423_ = lean_ctor_get(v_a_1419_, 0);
lean_inc(v_fst_1423_);
lean_dec(v_a_1419_);
v___x_1424_ = lean_array_to_list(v_fst_1423_);
if (v_isShared_1422_ == 0)
{
lean_ctor_set(v___x_1421_, 0, v___x_1424_);
v___x_1426_ = v___x_1421_;
goto v_reusejp_1425_;
}
else
{
lean_object* v_reuseFailAlloc_1427_; 
v_reuseFailAlloc_1427_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1427_, 0, v___x_1424_);
v___x_1426_ = v_reuseFailAlloc_1427_;
goto v_reusejp_1425_;
}
v_reusejp_1425_:
{
return v___x_1426_;
}
}
}
else
{
lean_object* v_a_1429_; lean_object* v___x_1431_; uint8_t v_isShared_1432_; uint8_t v_isSharedCheck_1436_; 
v_a_1429_ = lean_ctor_get(v___x_1418_, 0);
v_isSharedCheck_1436_ = !lean_is_exclusive(v___x_1418_);
if (v_isSharedCheck_1436_ == 0)
{
v___x_1431_ = v___x_1418_;
v_isShared_1432_ = v_isSharedCheck_1436_;
goto v_resetjp_1430_;
}
else
{
lean_inc(v_a_1429_);
lean_dec(v___x_1418_);
v___x_1431_ = lean_box(0);
v_isShared_1432_ = v_isSharedCheck_1436_;
goto v_resetjp_1430_;
}
v_resetjp_1430_:
{
lean_object* v___x_1434_; 
if (v_isShared_1432_ == 0)
{
v___x_1434_ = v___x_1431_;
goto v_reusejp_1433_;
}
else
{
lean_object* v_reuseFailAlloc_1435_; 
v_reuseFailAlloc_1435_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1435_, 0, v_a_1429_);
v___x_1434_ = v_reuseFailAlloc_1435_;
goto v_reusejp_1433_;
}
v_reusejp_1433_:
{
return v___x_1434_;
}
}
}
}
default: 
{
lean_object* v___x_1437_; lean_object* v___x_1438_; lean_object* v___x_1439_; lean_object* v___x_1440_; 
v___x_1437_ = lean_array_to_list(v_mvars_1389_);
v___x_1438_ = lean_box(0);
v___x_1439_ = l_List_mapTR_loop___at___00__private_Lean_Meta_Tactic_Apply_0__Lean_Meta_reorderGoals_spec__0(v___x_1437_, v___x_1438_);
v___x_1440_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1440_, 0, v___x_1439_);
return v___x_1440_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_reorderGoals___boxed(lean_object* v_mvars_1441_, lean_object* v_x_1442_, lean_object* v_a_1443_, lean_object* v_a_1444_, lean_object* v_a_1445_, lean_object* v_a_1446_, lean_object* v_a_1447_){
_start:
{
uint8_t v_x_731__boxed_1448_; lean_object* v_res_1449_; 
v_x_731__boxed_1448_ = lean_unbox(v_x_1442_);
v_res_1449_ = l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_reorderGoals(v_mvars_1441_, v_x_731__boxed_1448_, v_a_1443_, v_a_1444_, v_a_1445_, v_a_1446_);
lean_dec(v_a_1446_);
lean_dec_ref(v_a_1445_);
lean_dec(v_a_1444_);
lean_dec_ref(v_a_1443_);
return v_res_1449_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_isDefEqApply(uint8_t v_approx_1450_, lean_object* v_a_1451_, lean_object* v_b_1452_, lean_object* v_a_1453_, lean_object* v_a_1454_, lean_object* v_a_1455_, lean_object* v_a_1456_){
_start:
{
if (v_approx_1450_ == 0)
{
lean_object* v___x_1458_; 
v___x_1458_ = l_Lean_Meta_isExprDefEqGuarded(v_a_1451_, v_b_1452_, v_a_1453_, v_a_1454_, v_a_1455_, v_a_1456_);
return v___x_1458_;
}
else
{
lean_object* v___x_1459_; uint8_t v_constApprox_1460_; uint8_t v_isDefEqStuckEx_1461_; uint8_t v_unificationHints_1462_; uint8_t v_proofIrrelevance_1463_; uint8_t v_assignSyntheticOpaque_1464_; uint8_t v_offsetCnstrs_1465_; uint8_t v_transparency_1466_; uint8_t v_etaStruct_1467_; uint8_t v_univApprox_1468_; uint8_t v_iota_1469_; uint8_t v_beta_1470_; uint8_t v_proj_1471_; uint8_t v_zeta_1472_; uint8_t v_zetaDelta_1473_; uint8_t v_zetaUnused_1474_; uint8_t v_zetaHave_1475_; uint8_t v_canUnfoldPredicateConfig_1476_; uint8_t v_stringLitToCtor_1477_; lean_object* v___x_1479_; uint8_t v_isShared_1480_; uint8_t v_isSharedCheck_1498_; 
v___x_1459_ = l_Lean_Meta_Context_config(v_a_1453_);
v_constApprox_1460_ = lean_ctor_get_uint8(v___x_1459_, 3);
v_isDefEqStuckEx_1461_ = lean_ctor_get_uint8(v___x_1459_, 4);
v_unificationHints_1462_ = lean_ctor_get_uint8(v___x_1459_, 5);
v_proofIrrelevance_1463_ = lean_ctor_get_uint8(v___x_1459_, 6);
v_assignSyntheticOpaque_1464_ = lean_ctor_get_uint8(v___x_1459_, 7);
v_offsetCnstrs_1465_ = lean_ctor_get_uint8(v___x_1459_, 8);
v_transparency_1466_ = lean_ctor_get_uint8(v___x_1459_, 9);
v_etaStruct_1467_ = lean_ctor_get_uint8(v___x_1459_, 10);
v_univApprox_1468_ = lean_ctor_get_uint8(v___x_1459_, 11);
v_iota_1469_ = lean_ctor_get_uint8(v___x_1459_, 12);
v_beta_1470_ = lean_ctor_get_uint8(v___x_1459_, 13);
v_proj_1471_ = lean_ctor_get_uint8(v___x_1459_, 14);
v_zeta_1472_ = lean_ctor_get_uint8(v___x_1459_, 15);
v_zetaDelta_1473_ = lean_ctor_get_uint8(v___x_1459_, 16);
v_zetaUnused_1474_ = lean_ctor_get_uint8(v___x_1459_, 17);
v_zetaHave_1475_ = lean_ctor_get_uint8(v___x_1459_, 18);
v_canUnfoldPredicateConfig_1476_ = lean_ctor_get_uint8(v___x_1459_, 19);
v_stringLitToCtor_1477_ = lean_ctor_get_uint8(v___x_1459_, 20);
v_isSharedCheck_1498_ = !lean_is_exclusive(v___x_1459_);
if (v_isSharedCheck_1498_ == 0)
{
v___x_1479_ = v___x_1459_;
v_isShared_1480_ = v_isSharedCheck_1498_;
goto v_resetjp_1478_;
}
else
{
lean_dec(v___x_1459_);
v___x_1479_ = lean_box(0);
v_isShared_1480_ = v_isSharedCheck_1498_;
goto v_resetjp_1478_;
}
v_resetjp_1478_:
{
lean_object* v___x_1482_; 
if (v_isShared_1480_ == 0)
{
v___x_1482_ = v___x_1479_;
goto v_reusejp_1481_;
}
else
{
lean_object* v_reuseFailAlloc_1497_; 
v_reuseFailAlloc_1497_ = lean_alloc_ctor(0, 0, 21);
lean_ctor_set_uint8(v_reuseFailAlloc_1497_, 3, v_constApprox_1460_);
lean_ctor_set_uint8(v_reuseFailAlloc_1497_, 4, v_isDefEqStuckEx_1461_);
lean_ctor_set_uint8(v_reuseFailAlloc_1497_, 5, v_unificationHints_1462_);
lean_ctor_set_uint8(v_reuseFailAlloc_1497_, 6, v_proofIrrelevance_1463_);
lean_ctor_set_uint8(v_reuseFailAlloc_1497_, 7, v_assignSyntheticOpaque_1464_);
lean_ctor_set_uint8(v_reuseFailAlloc_1497_, 8, v_offsetCnstrs_1465_);
lean_ctor_set_uint8(v_reuseFailAlloc_1497_, 9, v_transparency_1466_);
lean_ctor_set_uint8(v_reuseFailAlloc_1497_, 10, v_etaStruct_1467_);
lean_ctor_set_uint8(v_reuseFailAlloc_1497_, 11, v_univApprox_1468_);
lean_ctor_set_uint8(v_reuseFailAlloc_1497_, 12, v_iota_1469_);
lean_ctor_set_uint8(v_reuseFailAlloc_1497_, 13, v_beta_1470_);
lean_ctor_set_uint8(v_reuseFailAlloc_1497_, 14, v_proj_1471_);
lean_ctor_set_uint8(v_reuseFailAlloc_1497_, 15, v_zeta_1472_);
lean_ctor_set_uint8(v_reuseFailAlloc_1497_, 16, v_zetaDelta_1473_);
lean_ctor_set_uint8(v_reuseFailAlloc_1497_, 17, v_zetaUnused_1474_);
lean_ctor_set_uint8(v_reuseFailAlloc_1497_, 18, v_zetaHave_1475_);
lean_ctor_set_uint8(v_reuseFailAlloc_1497_, 19, v_canUnfoldPredicateConfig_1476_);
lean_ctor_set_uint8(v_reuseFailAlloc_1497_, 20, v_stringLitToCtor_1477_);
v___x_1482_ = v_reuseFailAlloc_1497_;
goto v_reusejp_1481_;
}
v_reusejp_1481_:
{
uint8_t v_trackZetaDelta_1483_; lean_object* v_zetaDeltaSet_1484_; lean_object* v_lctx_1485_; lean_object* v_localInstances_1486_; lean_object* v_defEqCtx_x3f_1487_; lean_object* v_synthPendingDepth_1488_; lean_object* v_customCanUnfoldPredicate_x3f_1489_; uint8_t v_univApprox_1490_; uint8_t v_inTypeClassResolution_1491_; uint8_t v_cacheInferType_1492_; uint64_t v___x_1493_; lean_object* v___x_1494_; lean_object* v___x_1495_; lean_object* v___x_1496_; 
lean_ctor_set_uint8(v___x_1482_, 0, v_approx_1450_);
lean_ctor_set_uint8(v___x_1482_, 1, v_approx_1450_);
lean_ctor_set_uint8(v___x_1482_, 2, v_approx_1450_);
v_trackZetaDelta_1483_ = lean_ctor_get_uint8(v_a_1453_, sizeof(void*)*7);
v_zetaDeltaSet_1484_ = lean_ctor_get(v_a_1453_, 1);
v_lctx_1485_ = lean_ctor_get(v_a_1453_, 2);
v_localInstances_1486_ = lean_ctor_get(v_a_1453_, 3);
v_defEqCtx_x3f_1487_ = lean_ctor_get(v_a_1453_, 4);
v_synthPendingDepth_1488_ = lean_ctor_get(v_a_1453_, 5);
v_customCanUnfoldPredicate_x3f_1489_ = lean_ctor_get(v_a_1453_, 6);
v_univApprox_1490_ = lean_ctor_get_uint8(v_a_1453_, sizeof(void*)*7 + 1);
v_inTypeClassResolution_1491_ = lean_ctor_get_uint8(v_a_1453_, sizeof(void*)*7 + 2);
v_cacheInferType_1492_ = lean_ctor_get_uint8(v_a_1453_, sizeof(void*)*7 + 3);
v___x_1493_ = l___private_Lean_Meta_Basic_0__Lean_Meta_Config_toKey(v___x_1482_);
v___x_1494_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v___x_1494_, 0, v___x_1482_);
lean_ctor_set_uint64(v___x_1494_, sizeof(void*)*1, v___x_1493_);
lean_inc(v_customCanUnfoldPredicate_x3f_1489_);
lean_inc(v_synthPendingDepth_1488_);
lean_inc(v_defEqCtx_x3f_1487_);
lean_inc_ref(v_localInstances_1486_);
lean_inc_ref(v_lctx_1485_);
lean_inc(v_zetaDeltaSet_1484_);
v___x_1495_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v___x_1495_, 0, v___x_1494_);
lean_ctor_set(v___x_1495_, 1, v_zetaDeltaSet_1484_);
lean_ctor_set(v___x_1495_, 2, v_lctx_1485_);
lean_ctor_set(v___x_1495_, 3, v_localInstances_1486_);
lean_ctor_set(v___x_1495_, 4, v_defEqCtx_x3f_1487_);
lean_ctor_set(v___x_1495_, 5, v_synthPendingDepth_1488_);
lean_ctor_set(v___x_1495_, 6, v_customCanUnfoldPredicate_x3f_1489_);
lean_ctor_set_uint8(v___x_1495_, sizeof(void*)*7, v_trackZetaDelta_1483_);
lean_ctor_set_uint8(v___x_1495_, sizeof(void*)*7 + 1, v_univApprox_1490_);
lean_ctor_set_uint8(v___x_1495_, sizeof(void*)*7 + 2, v_inTypeClassResolution_1491_);
lean_ctor_set_uint8(v___x_1495_, sizeof(void*)*7 + 3, v_cacheInferType_1492_);
v___x_1496_ = l_Lean_Meta_isExprDefEqGuarded(v_a_1451_, v_b_1452_, v___x_1495_, v_a_1454_, v_a_1455_, v_a_1456_);
lean_dec_ref_known(v___x_1495_, 7);
return v___x_1496_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_isDefEqApply___boxed(lean_object* v_approx_1499_, lean_object* v_a_1500_, lean_object* v_b_1501_, lean_object* v_a_1502_, lean_object* v_a_1503_, lean_object* v_a_1504_, lean_object* v_a_1505_, lean_object* v_a_1506_){
_start:
{
uint8_t v_approx_boxed_1507_; lean_object* v_res_1508_; 
v_approx_boxed_1507_ = lean_unbox(v_approx_1499_);
v_res_1508_ = l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_isDefEqApply(v_approx_boxed_1507_, v_a_1500_, v_b_1501_, v_a_1502_, v_a_1503_, v_a_1504_, v_a_1505_);
lean_dec(v_a_1505_);
lean_dec_ref(v_a_1504_);
lean_dec(v_a_1503_);
lean_dec_ref(v_a_1502_);
return v_res_1508_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_apply_go___flat___usize(lean_object* v_mvarId_1509_, uint8_t v_newGoals_1510_, uint8_t v_synthAssignedInstances_1511_, uint8_t v_allowSynthFailures_1512_, uint8_t v_approx_1513_, lean_object* v_term_x3f_1514_, lean_object* v_targetType_1515_, lean_object* v_eType_1516_, size_t v_lower_1517_, size_t v_upper_1518_, size_t v_i_1519_, lean_object* v_a_1520_, lean_object* v_a_1521_, lean_object* v_a_1522_, lean_object* v_a_1523_){
_start:
{
lean_object* v_i_1525_; uint8_t v___x_1526_; 
v_i_1525_ = lean_usize_to_nat(v_i_1519_);
v___x_1526_ = lean_usize_dec_lt(v_i_1519_, v_upper_1518_);
if (v___x_1526_ == 0)
{
lean_object* v_lower_1527_; lean_object* v___x_1528_; uint8_t v___x_1529_; 
lean_dec(v_i_1525_);
v_lower_1527_ = lean_usize_to_nat(v_lower_1517_);
v___x_1528_ = lean_unsigned_to_nat(0u);
v___x_1529_ = lean_nat_dec_eq(v_lower_1527_, v___x_1528_);
if (v___x_1529_ == 0)
{
lean_object* v___x_1530_; uint8_t v___x_1531_; lean_object* v___x_1532_; 
v___x_1530_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1530_, 0, v_lower_1527_);
v___x_1531_ = 0;
lean_inc_ref(v_eType_1516_);
v___x_1532_ = l_Lean_Meta_forallMetaTelescopeReducing(v_eType_1516_, v___x_1530_, v___x_1531_, v_a_1520_, v_a_1521_, v_a_1522_, v_a_1523_);
if (lean_obj_tag(v___x_1532_) == 0)
{
lean_object* v_a_1533_; lean_object* v_snd_1534_; lean_object* v_snd_1535_; lean_object* v___x_1536_; lean_object* v___x_1537_; 
v_a_1533_ = lean_ctor_get(v___x_1532_, 0);
lean_inc(v_a_1533_);
lean_dec_ref_known(v___x_1532_, 1);
v_snd_1534_ = lean_ctor_get(v_a_1533_, 1);
lean_inc(v_snd_1534_);
lean_dec(v_a_1533_);
v_snd_1535_ = lean_ctor_get(v_snd_1534_, 1);
lean_inc(v_snd_1535_);
lean_dec(v_snd_1534_);
v___x_1536_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1536_, 0, v_snd_1535_);
v___x_1537_ = l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg(v_mvarId_1509_, v_eType_1516_, v___x_1536_, v_targetType_1515_, v_term_x3f_1514_, v_approx_1513_, v_a_1520_, v_a_1521_, v_a_1522_, v_a_1523_);
return v___x_1537_;
}
else
{
lean_object* v_a_1538_; lean_object* v___x_1540_; uint8_t v_isShared_1541_; uint8_t v_isSharedCheck_1545_; 
lean_dec_ref(v_eType_1516_);
lean_dec_ref(v_targetType_1515_);
lean_dec(v_term_x3f_1514_);
lean_dec(v_mvarId_1509_);
v_a_1538_ = lean_ctor_get(v___x_1532_, 0);
v_isSharedCheck_1545_ = !lean_is_exclusive(v___x_1532_);
if (v_isSharedCheck_1545_ == 0)
{
v___x_1540_ = v___x_1532_;
v_isShared_1541_ = v_isSharedCheck_1545_;
goto v_resetjp_1539_;
}
else
{
lean_inc(v_a_1538_);
lean_dec(v___x_1532_);
v___x_1540_ = lean_box(0);
v_isShared_1541_ = v_isSharedCheck_1545_;
goto v_resetjp_1539_;
}
v_resetjp_1539_:
{
lean_object* v___x_1543_; 
if (v_isShared_1541_ == 0)
{
v___x_1543_ = v___x_1540_;
goto v_reusejp_1542_;
}
else
{
lean_object* v_reuseFailAlloc_1544_; 
v_reuseFailAlloc_1544_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1544_, 0, v_a_1538_);
v___x_1543_ = v_reuseFailAlloc_1544_;
goto v_reusejp_1542_;
}
v_reusejp_1542_:
{
return v___x_1543_;
}
}
}
}
else
{
lean_object* v___x_1546_; lean_object* v___x_1547_; 
lean_dec(v_lower_1527_);
v___x_1546_ = lean_box(0);
v___x_1547_ = l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg(v_mvarId_1509_, v_eType_1516_, v___x_1546_, v_targetType_1515_, v_term_x3f_1514_, v_approx_1513_, v_a_1520_, v_a_1521_, v_a_1522_, v_a_1523_);
return v___x_1547_;
}
}
else
{
lean_object* v___x_1548_; 
v___x_1548_ = l_Lean_Meta_saveState___redArg(v_a_1521_, v_a_1523_);
if (lean_obj_tag(v___x_1548_) == 0)
{
lean_object* v_a_1549_; lean_object* v___x_1550_; uint8_t v___x_1551_; lean_object* v___x_1552_; 
v_a_1549_ = lean_ctor_get(v___x_1548_, 0);
lean_inc(v_a_1549_);
lean_dec_ref_known(v___x_1548_, 1);
v___x_1550_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1550_, 0, v_i_1525_);
v___x_1551_ = 0;
lean_inc_ref(v_eType_1516_);
v___x_1552_ = l_Lean_Meta_forallMetaTelescopeReducing(v_eType_1516_, v___x_1550_, v___x_1551_, v_a_1520_, v_a_1521_, v_a_1522_, v_a_1523_);
if (lean_obj_tag(v___x_1552_) == 0)
{
lean_object* v_a_1553_; lean_object* v_snd_1554_; lean_object* v_fst_1555_; lean_object* v_fst_1556_; lean_object* v_snd_1557_; lean_object* v___x_1559_; uint8_t v_isShared_1560_; uint8_t v_isSharedCheck_1594_; 
v_a_1553_ = lean_ctor_get(v___x_1552_, 0);
lean_inc(v_a_1553_);
lean_dec_ref_known(v___x_1552_, 1);
v_snd_1554_ = lean_ctor_get(v_a_1553_, 1);
lean_inc(v_snd_1554_);
v_fst_1555_ = lean_ctor_get(v_a_1553_, 0);
lean_inc(v_fst_1555_);
lean_dec(v_a_1553_);
v_fst_1556_ = lean_ctor_get(v_snd_1554_, 0);
v_snd_1557_ = lean_ctor_get(v_snd_1554_, 1);
v_isSharedCheck_1594_ = !lean_is_exclusive(v_snd_1554_);
if (v_isSharedCheck_1594_ == 0)
{
v___x_1559_ = v_snd_1554_;
v_isShared_1560_ = v_isSharedCheck_1594_;
goto v_resetjp_1558_;
}
else
{
lean_inc(v_snd_1557_);
lean_inc(v_fst_1556_);
lean_dec(v_snd_1554_);
v___x_1559_ = lean_box(0);
v_isShared_1560_ = v_isSharedCheck_1594_;
goto v_resetjp_1558_;
}
v_resetjp_1558_:
{
lean_object* v___x_1561_; 
lean_inc_ref(v_targetType_1515_);
v___x_1561_ = l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_isDefEqApply(v_approx_1513_, v_snd_1557_, v_targetType_1515_, v_a_1520_, v_a_1521_, v_a_1522_, v_a_1523_);
if (lean_obj_tag(v___x_1561_) == 0)
{
lean_object* v_a_1562_; lean_object* v___x_1564_; uint8_t v_isShared_1565_; uint8_t v_isSharedCheck_1585_; 
v_a_1562_ = lean_ctor_get(v___x_1561_, 0);
v_isSharedCheck_1585_ = !lean_is_exclusive(v___x_1561_);
if (v_isSharedCheck_1585_ == 0)
{
v___x_1564_ = v___x_1561_;
v_isShared_1565_ = v_isSharedCheck_1585_;
goto v_resetjp_1563_;
}
else
{
lean_inc(v_a_1562_);
lean_dec(v___x_1561_);
v___x_1564_ = lean_box(0);
v_isShared_1565_ = v_isSharedCheck_1585_;
goto v_resetjp_1563_;
}
v_resetjp_1563_:
{
uint8_t v___x_1566_; 
v___x_1566_ = lean_unbox(v_a_1562_);
lean_dec(v_a_1562_);
if (v___x_1566_ == 0)
{
lean_object* v___x_1567_; 
lean_del_object(v___x_1564_);
lean_del_object(v___x_1559_);
lean_dec(v_fst_1556_);
lean_dec(v_fst_1555_);
v___x_1567_ = l_Lean_Meta_SavedState_restore___redArg(v_a_1549_, v_a_1521_, v_a_1523_);
if (lean_obj_tag(v___x_1567_) == 0)
{
size_t v___x_1568_; size_t v___x_1569_; 
lean_dec_ref_known(v___x_1567_, 1);
v___x_1568_ = ((size_t)1ULL);
v___x_1569_ = lean_usize_add(v_i_1519_, v___x_1568_);
v_i_1519_ = v___x_1569_;
goto _start;
}
else
{
lean_object* v_a_1571_; lean_object* v___x_1573_; uint8_t v_isShared_1574_; uint8_t v_isSharedCheck_1578_; 
lean_dec_ref(v_eType_1516_);
lean_dec_ref(v_targetType_1515_);
lean_dec(v_term_x3f_1514_);
lean_dec(v_mvarId_1509_);
v_a_1571_ = lean_ctor_get(v___x_1567_, 0);
v_isSharedCheck_1578_ = !lean_is_exclusive(v___x_1567_);
if (v_isSharedCheck_1578_ == 0)
{
v___x_1573_ = v___x_1567_;
v_isShared_1574_ = v_isSharedCheck_1578_;
goto v_resetjp_1572_;
}
else
{
lean_inc(v_a_1571_);
lean_dec(v___x_1567_);
v___x_1573_ = lean_box(0);
v_isShared_1574_ = v_isSharedCheck_1578_;
goto v_resetjp_1572_;
}
v_resetjp_1572_:
{
lean_object* v___x_1576_; 
if (v_isShared_1574_ == 0)
{
v___x_1576_ = v___x_1573_;
goto v_reusejp_1575_;
}
else
{
lean_object* v_reuseFailAlloc_1577_; 
v_reuseFailAlloc_1577_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1577_, 0, v_a_1571_);
v___x_1576_ = v_reuseFailAlloc_1577_;
goto v_reusejp_1575_;
}
v_reusejp_1575_:
{
return v___x_1576_;
}
}
}
}
else
{
lean_object* v___x_1580_; 
lean_dec(v_a_1549_);
lean_dec_ref(v_eType_1516_);
lean_dec_ref(v_targetType_1515_);
lean_dec(v_term_x3f_1514_);
lean_dec(v_mvarId_1509_);
if (v_isShared_1560_ == 0)
{
lean_ctor_set(v___x_1559_, 1, v_fst_1556_);
lean_ctor_set(v___x_1559_, 0, v_fst_1555_);
v___x_1580_ = v___x_1559_;
goto v_reusejp_1579_;
}
else
{
lean_object* v_reuseFailAlloc_1584_; 
v_reuseFailAlloc_1584_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1584_, 0, v_fst_1555_);
lean_ctor_set(v_reuseFailAlloc_1584_, 1, v_fst_1556_);
v___x_1580_ = v_reuseFailAlloc_1584_;
goto v_reusejp_1579_;
}
v_reusejp_1579_:
{
lean_object* v___x_1582_; 
if (v_isShared_1565_ == 0)
{
lean_ctor_set(v___x_1564_, 0, v___x_1580_);
v___x_1582_ = v___x_1564_;
goto v_reusejp_1581_;
}
else
{
lean_object* v_reuseFailAlloc_1583_; 
v_reuseFailAlloc_1583_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1583_, 0, v___x_1580_);
v___x_1582_ = v_reuseFailAlloc_1583_;
goto v_reusejp_1581_;
}
v_reusejp_1581_:
{
return v___x_1582_;
}
}
}
}
}
else
{
lean_object* v_a_1586_; lean_object* v___x_1588_; uint8_t v_isShared_1589_; uint8_t v_isSharedCheck_1593_; 
lean_del_object(v___x_1559_);
lean_dec(v_fst_1556_);
lean_dec(v_fst_1555_);
lean_dec(v_a_1549_);
lean_dec_ref(v_eType_1516_);
lean_dec_ref(v_targetType_1515_);
lean_dec(v_term_x3f_1514_);
lean_dec(v_mvarId_1509_);
v_a_1586_ = lean_ctor_get(v___x_1561_, 0);
v_isSharedCheck_1593_ = !lean_is_exclusive(v___x_1561_);
if (v_isSharedCheck_1593_ == 0)
{
v___x_1588_ = v___x_1561_;
v_isShared_1589_ = v_isSharedCheck_1593_;
goto v_resetjp_1587_;
}
else
{
lean_inc(v_a_1586_);
lean_dec(v___x_1561_);
v___x_1588_ = lean_box(0);
v_isShared_1589_ = v_isSharedCheck_1593_;
goto v_resetjp_1587_;
}
v_resetjp_1587_:
{
lean_object* v___x_1591_; 
if (v_isShared_1589_ == 0)
{
v___x_1591_ = v___x_1588_;
goto v_reusejp_1590_;
}
else
{
lean_object* v_reuseFailAlloc_1592_; 
v_reuseFailAlloc_1592_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1592_, 0, v_a_1586_);
v___x_1591_ = v_reuseFailAlloc_1592_;
goto v_reusejp_1590_;
}
v_reusejp_1590_:
{
return v___x_1591_;
}
}
}
}
}
else
{
lean_object* v_a_1595_; lean_object* v___x_1597_; uint8_t v_isShared_1598_; uint8_t v_isSharedCheck_1602_; 
lean_dec(v_a_1549_);
lean_dec_ref(v_eType_1516_);
lean_dec_ref(v_targetType_1515_);
lean_dec(v_term_x3f_1514_);
lean_dec(v_mvarId_1509_);
v_a_1595_ = lean_ctor_get(v___x_1552_, 0);
v_isSharedCheck_1602_ = !lean_is_exclusive(v___x_1552_);
if (v_isSharedCheck_1602_ == 0)
{
v___x_1597_ = v___x_1552_;
v_isShared_1598_ = v_isSharedCheck_1602_;
goto v_resetjp_1596_;
}
else
{
lean_inc(v_a_1595_);
lean_dec(v___x_1552_);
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
else
{
lean_object* v_a_1603_; lean_object* v___x_1605_; uint8_t v_isShared_1606_; uint8_t v_isSharedCheck_1610_; 
lean_dec(v_i_1525_);
lean_dec_ref(v_eType_1516_);
lean_dec_ref(v_targetType_1515_);
lean_dec(v_term_x3f_1514_);
lean_dec(v_mvarId_1509_);
v_a_1603_ = lean_ctor_get(v___x_1548_, 0);
v_isSharedCheck_1610_ = !lean_is_exclusive(v___x_1548_);
if (v_isSharedCheck_1610_ == 0)
{
v___x_1605_ = v___x_1548_;
v_isShared_1606_ = v_isSharedCheck_1610_;
goto v_resetjp_1604_;
}
else
{
lean_inc(v_a_1603_);
lean_dec(v___x_1548_);
v___x_1605_ = lean_box(0);
v_isShared_1606_ = v_isSharedCheck_1610_;
goto v_resetjp_1604_;
}
v_resetjp_1604_:
{
lean_object* v___x_1608_; 
if (v_isShared_1606_ == 0)
{
v___x_1608_ = v___x_1605_;
goto v_reusejp_1607_;
}
else
{
lean_object* v_reuseFailAlloc_1609_; 
v_reuseFailAlloc_1609_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1609_, 0, v_a_1603_);
v___x_1608_ = v_reuseFailAlloc_1609_;
goto v_reusejp_1607_;
}
v_reusejp_1607_:
{
return v___x_1608_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_apply_go___flat(lean_object* v_mvarId_1611_, uint8_t v_newGoals_1612_, uint8_t v_synthAssignedInstances_1613_, uint8_t v_allowSynthFailures_1614_, uint8_t v_approx_1615_, lean_object* v_term_x3f_1616_, lean_object* v_targetType_1617_, lean_object* v_eType_1618_, lean_object* v_lower_1619_, lean_object* v_upper_1620_, lean_object* v_i_1621_, lean_object* v_a_1622_, lean_object* v_a_1623_, lean_object* v_a_1624_, lean_object* v_a_1625_){
_start:
{
uint8_t v___x_1712_; 
v___x_1712_ = lean_is_scalar(v_lower_1619_);
if (v___x_1712_ == 0)
{
goto v___jp_1627_;
}
else
{
uint8_t v___x_1713_; 
v___x_1713_ = lean_is_scalar(v_upper_1620_);
if (v___x_1713_ == 0)
{
goto v___jp_1627_;
}
else
{
uint8_t v___x_1714_; 
v___x_1714_ = lean_is_scalar(v_i_1621_);
if (v___x_1714_ == 0)
{
goto v___jp_1627_;
}
else
{
size_t v___x_1715_; size_t v___x_1716_; size_t v___x_1717_; lean_object* v___x_1718_; 
v___x_1715_ = lean_usize_of_nat(v_lower_1619_);
lean_dec(v_lower_1619_);
v___x_1716_ = lean_usize_of_nat(v_upper_1620_);
v___x_1717_ = lean_usize_of_nat(v_i_1621_);
lean_dec(v_i_1621_);
v___x_1718_ = l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_apply_go___flat___usize(v_mvarId_1611_, v_newGoals_1612_, v_synthAssignedInstances_1613_, v_allowSynthFailures_1614_, v_approx_1615_, v_term_x3f_1616_, v_targetType_1617_, v_eType_1618_, v___x_1715_, v___x_1716_, v___x_1717_, v_a_1622_, v_a_1623_, v_a_1624_, v_a_1625_);
return v___x_1718_;
}
}
}
v___jp_1627_:
{
uint8_t v___x_1628_; 
v___x_1628_ = lean_nat_dec_lt(v_i_1621_, v_upper_1620_);
if (v___x_1628_ == 0)
{
lean_object* v___x_1629_; uint8_t v___x_1630_; 
lean_dec(v_i_1621_);
v___x_1629_ = lean_unsigned_to_nat(0u);
v___x_1630_ = lean_nat_dec_eq(v_lower_1619_, v___x_1629_);
if (v___x_1630_ == 0)
{
lean_object* v___x_1631_; uint8_t v___x_1632_; lean_object* v___x_1633_; 
v___x_1631_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1631_, 0, v_lower_1619_);
v___x_1632_ = 0;
lean_inc_ref(v_eType_1618_);
v___x_1633_ = l_Lean_Meta_forallMetaTelescopeReducing(v_eType_1618_, v___x_1631_, v___x_1632_, v_a_1622_, v_a_1623_, v_a_1624_, v_a_1625_);
if (lean_obj_tag(v___x_1633_) == 0)
{
lean_object* v_a_1634_; lean_object* v_snd_1635_; lean_object* v_snd_1636_; lean_object* v___x_1637_; lean_object* v___x_1638_; 
v_a_1634_ = lean_ctor_get(v___x_1633_, 0);
lean_inc(v_a_1634_);
lean_dec_ref_known(v___x_1633_, 1);
v_snd_1635_ = lean_ctor_get(v_a_1634_, 1);
lean_inc(v_snd_1635_);
lean_dec(v_a_1634_);
v_snd_1636_ = lean_ctor_get(v_snd_1635_, 1);
lean_inc(v_snd_1636_);
lean_dec(v_snd_1635_);
v___x_1637_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1637_, 0, v_snd_1636_);
v___x_1638_ = l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg(v_mvarId_1611_, v_eType_1618_, v___x_1637_, v_targetType_1617_, v_term_x3f_1616_, v_approx_1615_, v_a_1622_, v_a_1623_, v_a_1624_, v_a_1625_);
return v___x_1638_;
}
else
{
lean_object* v_a_1639_; lean_object* v___x_1641_; uint8_t v_isShared_1642_; uint8_t v_isSharedCheck_1646_; 
lean_dec_ref(v_eType_1618_);
lean_dec_ref(v_targetType_1617_);
lean_dec(v_term_x3f_1616_);
lean_dec(v_mvarId_1611_);
v_a_1639_ = lean_ctor_get(v___x_1633_, 0);
v_isSharedCheck_1646_ = !lean_is_exclusive(v___x_1633_);
if (v_isSharedCheck_1646_ == 0)
{
v___x_1641_ = v___x_1633_;
v_isShared_1642_ = v_isSharedCheck_1646_;
goto v_resetjp_1640_;
}
else
{
lean_inc(v_a_1639_);
lean_dec(v___x_1633_);
v___x_1641_ = lean_box(0);
v_isShared_1642_ = v_isSharedCheck_1646_;
goto v_resetjp_1640_;
}
v_resetjp_1640_:
{
lean_object* v___x_1644_; 
if (v_isShared_1642_ == 0)
{
v___x_1644_ = v___x_1641_;
goto v_reusejp_1643_;
}
else
{
lean_object* v_reuseFailAlloc_1645_; 
v_reuseFailAlloc_1645_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1645_, 0, v_a_1639_);
v___x_1644_ = v_reuseFailAlloc_1645_;
goto v_reusejp_1643_;
}
v_reusejp_1643_:
{
return v___x_1644_;
}
}
}
}
else
{
lean_object* v___x_1647_; lean_object* v___x_1648_; 
lean_dec(v_lower_1619_);
v___x_1647_ = lean_box(0);
v___x_1648_ = l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg(v_mvarId_1611_, v_eType_1618_, v___x_1647_, v_targetType_1617_, v_term_x3f_1616_, v_approx_1615_, v_a_1622_, v_a_1623_, v_a_1624_, v_a_1625_);
return v___x_1648_;
}
}
else
{
lean_object* v___x_1649_; 
v___x_1649_ = l_Lean_Meta_saveState___redArg(v_a_1623_, v_a_1625_);
if (lean_obj_tag(v___x_1649_) == 0)
{
lean_object* v_a_1650_; lean_object* v___x_1651_; uint8_t v___x_1652_; lean_object* v___x_1653_; 
v_a_1650_ = lean_ctor_get(v___x_1649_, 0);
lean_inc(v_a_1650_);
lean_dec_ref_known(v___x_1649_, 1);
lean_inc(v_i_1621_);
v___x_1651_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1651_, 0, v_i_1621_);
v___x_1652_ = 0;
lean_inc_ref(v_eType_1618_);
v___x_1653_ = l_Lean_Meta_forallMetaTelescopeReducing(v_eType_1618_, v___x_1651_, v___x_1652_, v_a_1622_, v_a_1623_, v_a_1624_, v_a_1625_);
if (lean_obj_tag(v___x_1653_) == 0)
{
lean_object* v_a_1654_; lean_object* v_snd_1655_; lean_object* v_fst_1656_; lean_object* v_fst_1657_; lean_object* v_snd_1658_; lean_object* v___x_1660_; uint8_t v_isShared_1661_; uint8_t v_isSharedCheck_1695_; 
v_a_1654_ = lean_ctor_get(v___x_1653_, 0);
lean_inc(v_a_1654_);
lean_dec_ref_known(v___x_1653_, 1);
v_snd_1655_ = lean_ctor_get(v_a_1654_, 1);
lean_inc(v_snd_1655_);
v_fst_1656_ = lean_ctor_get(v_a_1654_, 0);
lean_inc(v_fst_1656_);
lean_dec(v_a_1654_);
v_fst_1657_ = lean_ctor_get(v_snd_1655_, 0);
v_snd_1658_ = lean_ctor_get(v_snd_1655_, 1);
v_isSharedCheck_1695_ = !lean_is_exclusive(v_snd_1655_);
if (v_isSharedCheck_1695_ == 0)
{
v___x_1660_ = v_snd_1655_;
v_isShared_1661_ = v_isSharedCheck_1695_;
goto v_resetjp_1659_;
}
else
{
lean_inc(v_snd_1658_);
lean_inc(v_fst_1657_);
lean_dec(v_snd_1655_);
v___x_1660_ = lean_box(0);
v_isShared_1661_ = v_isSharedCheck_1695_;
goto v_resetjp_1659_;
}
v_resetjp_1659_:
{
lean_object* v___x_1662_; 
lean_inc_ref(v_targetType_1617_);
v___x_1662_ = l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_isDefEqApply(v_approx_1615_, v_snd_1658_, v_targetType_1617_, v_a_1622_, v_a_1623_, v_a_1624_, v_a_1625_);
if (lean_obj_tag(v___x_1662_) == 0)
{
lean_object* v_a_1663_; lean_object* v___x_1665_; uint8_t v_isShared_1666_; uint8_t v_isSharedCheck_1686_; 
v_a_1663_ = lean_ctor_get(v___x_1662_, 0);
v_isSharedCheck_1686_ = !lean_is_exclusive(v___x_1662_);
if (v_isSharedCheck_1686_ == 0)
{
v___x_1665_ = v___x_1662_;
v_isShared_1666_ = v_isSharedCheck_1686_;
goto v_resetjp_1664_;
}
else
{
lean_inc(v_a_1663_);
lean_dec(v___x_1662_);
v___x_1665_ = lean_box(0);
v_isShared_1666_ = v_isSharedCheck_1686_;
goto v_resetjp_1664_;
}
v_resetjp_1664_:
{
uint8_t v___x_1667_; 
v___x_1667_ = lean_unbox(v_a_1663_);
lean_dec(v_a_1663_);
if (v___x_1667_ == 0)
{
lean_object* v___x_1668_; 
lean_del_object(v___x_1665_);
lean_del_object(v___x_1660_);
lean_dec(v_fst_1657_);
lean_dec(v_fst_1656_);
v___x_1668_ = l_Lean_Meta_SavedState_restore___redArg(v_a_1650_, v_a_1623_, v_a_1625_);
if (lean_obj_tag(v___x_1668_) == 0)
{
lean_object* v___x_1669_; lean_object* v___x_1670_; 
lean_dec_ref_known(v___x_1668_, 1);
v___x_1669_ = lean_unsigned_to_nat(1u);
v___x_1670_ = lean_nat_add(v_i_1621_, v___x_1669_);
lean_dec(v_i_1621_);
v_i_1621_ = v___x_1670_;
goto _start;
}
else
{
lean_object* v_a_1672_; lean_object* v___x_1674_; uint8_t v_isShared_1675_; uint8_t v_isSharedCheck_1679_; 
lean_dec(v_i_1621_);
lean_dec(v_lower_1619_);
lean_dec_ref(v_eType_1618_);
lean_dec_ref(v_targetType_1617_);
lean_dec(v_term_x3f_1616_);
lean_dec(v_mvarId_1611_);
v_a_1672_ = lean_ctor_get(v___x_1668_, 0);
v_isSharedCheck_1679_ = !lean_is_exclusive(v___x_1668_);
if (v_isSharedCheck_1679_ == 0)
{
v___x_1674_ = v___x_1668_;
v_isShared_1675_ = v_isSharedCheck_1679_;
goto v_resetjp_1673_;
}
else
{
lean_inc(v_a_1672_);
lean_dec(v___x_1668_);
v___x_1674_ = lean_box(0);
v_isShared_1675_ = v_isSharedCheck_1679_;
goto v_resetjp_1673_;
}
v_resetjp_1673_:
{
lean_object* v___x_1677_; 
if (v_isShared_1675_ == 0)
{
v___x_1677_ = v___x_1674_;
goto v_reusejp_1676_;
}
else
{
lean_object* v_reuseFailAlloc_1678_; 
v_reuseFailAlloc_1678_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1678_, 0, v_a_1672_);
v___x_1677_ = v_reuseFailAlloc_1678_;
goto v_reusejp_1676_;
}
v_reusejp_1676_:
{
return v___x_1677_;
}
}
}
}
else
{
lean_object* v___x_1681_; 
lean_dec(v_a_1650_);
lean_dec(v_i_1621_);
lean_dec(v_lower_1619_);
lean_dec_ref(v_eType_1618_);
lean_dec_ref(v_targetType_1617_);
lean_dec(v_term_x3f_1616_);
lean_dec(v_mvarId_1611_);
if (v_isShared_1661_ == 0)
{
lean_ctor_set(v___x_1660_, 1, v_fst_1657_);
lean_ctor_set(v___x_1660_, 0, v_fst_1656_);
v___x_1681_ = v___x_1660_;
goto v_reusejp_1680_;
}
else
{
lean_object* v_reuseFailAlloc_1685_; 
v_reuseFailAlloc_1685_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1685_, 0, v_fst_1656_);
lean_ctor_set(v_reuseFailAlloc_1685_, 1, v_fst_1657_);
v___x_1681_ = v_reuseFailAlloc_1685_;
goto v_reusejp_1680_;
}
v_reusejp_1680_:
{
lean_object* v___x_1683_; 
if (v_isShared_1666_ == 0)
{
lean_ctor_set(v___x_1665_, 0, v___x_1681_);
v___x_1683_ = v___x_1665_;
goto v_reusejp_1682_;
}
else
{
lean_object* v_reuseFailAlloc_1684_; 
v_reuseFailAlloc_1684_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1684_, 0, v___x_1681_);
v___x_1683_ = v_reuseFailAlloc_1684_;
goto v_reusejp_1682_;
}
v_reusejp_1682_:
{
return v___x_1683_;
}
}
}
}
}
else
{
lean_object* v_a_1687_; lean_object* v___x_1689_; uint8_t v_isShared_1690_; uint8_t v_isSharedCheck_1694_; 
lean_del_object(v___x_1660_);
lean_dec(v_fst_1657_);
lean_dec(v_fst_1656_);
lean_dec(v_a_1650_);
lean_dec(v_i_1621_);
lean_dec(v_lower_1619_);
lean_dec_ref(v_eType_1618_);
lean_dec_ref(v_targetType_1617_);
lean_dec(v_term_x3f_1616_);
lean_dec(v_mvarId_1611_);
v_a_1687_ = lean_ctor_get(v___x_1662_, 0);
v_isSharedCheck_1694_ = !lean_is_exclusive(v___x_1662_);
if (v_isSharedCheck_1694_ == 0)
{
v___x_1689_ = v___x_1662_;
v_isShared_1690_ = v_isSharedCheck_1694_;
goto v_resetjp_1688_;
}
else
{
lean_inc(v_a_1687_);
lean_dec(v___x_1662_);
v___x_1689_ = lean_box(0);
v_isShared_1690_ = v_isSharedCheck_1694_;
goto v_resetjp_1688_;
}
v_resetjp_1688_:
{
lean_object* v___x_1692_; 
if (v_isShared_1690_ == 0)
{
v___x_1692_ = v___x_1689_;
goto v_reusejp_1691_;
}
else
{
lean_object* v_reuseFailAlloc_1693_; 
v_reuseFailAlloc_1693_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1693_, 0, v_a_1687_);
v___x_1692_ = v_reuseFailAlloc_1693_;
goto v_reusejp_1691_;
}
v_reusejp_1691_:
{
return v___x_1692_;
}
}
}
}
}
else
{
lean_object* v_a_1696_; lean_object* v___x_1698_; uint8_t v_isShared_1699_; uint8_t v_isSharedCheck_1703_; 
lean_dec(v_a_1650_);
lean_dec(v_i_1621_);
lean_dec(v_lower_1619_);
lean_dec_ref(v_eType_1618_);
lean_dec_ref(v_targetType_1617_);
lean_dec(v_term_x3f_1616_);
lean_dec(v_mvarId_1611_);
v_a_1696_ = lean_ctor_get(v___x_1653_, 0);
v_isSharedCheck_1703_ = !lean_is_exclusive(v___x_1653_);
if (v_isSharedCheck_1703_ == 0)
{
v___x_1698_ = v___x_1653_;
v_isShared_1699_ = v_isSharedCheck_1703_;
goto v_resetjp_1697_;
}
else
{
lean_inc(v_a_1696_);
lean_dec(v___x_1653_);
v___x_1698_ = lean_box(0);
v_isShared_1699_ = v_isSharedCheck_1703_;
goto v_resetjp_1697_;
}
v_resetjp_1697_:
{
lean_object* v___x_1701_; 
if (v_isShared_1699_ == 0)
{
v___x_1701_ = v___x_1698_;
goto v_reusejp_1700_;
}
else
{
lean_object* v_reuseFailAlloc_1702_; 
v_reuseFailAlloc_1702_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1702_, 0, v_a_1696_);
v___x_1701_ = v_reuseFailAlloc_1702_;
goto v_reusejp_1700_;
}
v_reusejp_1700_:
{
return v___x_1701_;
}
}
}
}
else
{
lean_object* v_a_1704_; lean_object* v___x_1706_; uint8_t v_isShared_1707_; uint8_t v_isSharedCheck_1711_; 
lean_dec(v_i_1621_);
lean_dec(v_lower_1619_);
lean_dec_ref(v_eType_1618_);
lean_dec_ref(v_targetType_1617_);
lean_dec(v_term_x3f_1616_);
lean_dec(v_mvarId_1611_);
v_a_1704_ = lean_ctor_get(v___x_1649_, 0);
v_isSharedCheck_1711_ = !lean_is_exclusive(v___x_1649_);
if (v_isSharedCheck_1711_ == 0)
{
v___x_1706_ = v___x_1649_;
v_isShared_1707_ = v_isSharedCheck_1711_;
goto v_resetjp_1705_;
}
else
{
lean_inc(v_a_1704_);
lean_dec(v___x_1649_);
v___x_1706_ = lean_box(0);
v_isShared_1707_ = v_isSharedCheck_1711_;
goto v_resetjp_1705_;
}
v_resetjp_1705_:
{
lean_object* v___x_1709_; 
if (v_isShared_1707_ == 0)
{
v___x_1709_ = v___x_1706_;
goto v_reusejp_1708_;
}
else
{
lean_object* v_reuseFailAlloc_1710_; 
v_reuseFailAlloc_1710_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1710_, 0, v_a_1704_);
v___x_1709_ = v_reuseFailAlloc_1710_;
goto v_reusejp_1708_;
}
v_reusejp_1708_:
{
return v___x_1709_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_apply_go___flat___usize___boxed(lean_object* v_mvarId_1719_, lean_object* v_newGoals_1720_, lean_object* v_synthAssignedInstances_1721_, lean_object* v_allowSynthFailures_1722_, lean_object* v_approx_1723_, lean_object* v_term_x3f_1724_, lean_object* v_targetType_1725_, lean_object* v_eType_1726_, lean_object* v_lower_1727_, lean_object* v_upper_1728_, lean_object* v_i_1729_, lean_object* v_a_1730_, lean_object* v_a_1731_, lean_object* v_a_1732_, lean_object* v_a_1733_, lean_object* v_a_1734_){
_start:
{
uint8_t v_newGoals_boxed_1735_; uint8_t v_synthAssignedInstances_boxed_1736_; uint8_t v_allowSynthFailures_boxed_1737_; uint8_t v_approx_boxed_1738_; size_t v_lower_boxed_1739_; size_t v_upper_boxed_1740_; size_t v_i_boxed_1741_; lean_object* v_res_1742_; 
v_newGoals_boxed_1735_ = lean_unbox(v_newGoals_1720_);
v_synthAssignedInstances_boxed_1736_ = lean_unbox(v_synthAssignedInstances_1721_);
v_allowSynthFailures_boxed_1737_ = lean_unbox(v_allowSynthFailures_1722_);
v_approx_boxed_1738_ = lean_unbox(v_approx_1723_);
v_lower_boxed_1739_ = lean_unbox_usize(v_lower_1727_);
lean_dec(v_lower_1727_);
v_upper_boxed_1740_ = lean_unbox_usize(v_upper_1728_);
lean_dec(v_upper_1728_);
v_i_boxed_1741_ = lean_unbox_usize(v_i_1729_);
lean_dec(v_i_1729_);
v_res_1742_ = l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_apply_go___flat___usize(v_mvarId_1719_, v_newGoals_boxed_1735_, v_synthAssignedInstances_boxed_1736_, v_allowSynthFailures_boxed_1737_, v_approx_boxed_1738_, v_term_x3f_1724_, v_targetType_1725_, v_eType_1726_, v_lower_boxed_1739_, v_upper_boxed_1740_, v_i_boxed_1741_, v_a_1730_, v_a_1731_, v_a_1732_, v_a_1733_);
lean_dec(v_a_1733_);
lean_dec_ref(v_a_1732_);
lean_dec(v_a_1731_);
lean_dec_ref(v_a_1730_);
return v_res_1742_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_apply_go___flat___boxed(lean_object* v_mvarId_1743_, lean_object* v_newGoals_1744_, lean_object* v_synthAssignedInstances_1745_, lean_object* v_allowSynthFailures_1746_, lean_object* v_approx_1747_, lean_object* v_term_x3f_1748_, lean_object* v_targetType_1749_, lean_object* v_eType_1750_, lean_object* v_lower_1751_, lean_object* v_upper_1752_, lean_object* v_i_1753_, lean_object* v_a_1754_, lean_object* v_a_1755_, lean_object* v_a_1756_, lean_object* v_a_1757_, lean_object* v_a_1758_){
_start:
{
uint8_t v_newGoals_boxed_1759_; uint8_t v_synthAssignedInstances_boxed_1760_; uint8_t v_allowSynthFailures_boxed_1761_; uint8_t v_approx_boxed_1762_; lean_object* v_res_1763_; 
v_newGoals_boxed_1759_ = lean_unbox(v_newGoals_1744_);
v_synthAssignedInstances_boxed_1760_ = lean_unbox(v_synthAssignedInstances_1745_);
v_allowSynthFailures_boxed_1761_ = lean_unbox(v_allowSynthFailures_1746_);
v_approx_boxed_1762_ = lean_unbox(v_approx_1747_);
v_res_1763_ = l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_apply_go___flat(v_mvarId_1743_, v_newGoals_boxed_1759_, v_synthAssignedInstances_boxed_1760_, v_allowSynthFailures_boxed_1761_, v_approx_boxed_1762_, v_term_x3f_1748_, v_targetType_1749_, v_eType_1750_, v_lower_1751_, v_upper_1752_, v_i_1753_, v_a_1754_, v_a_1755_, v_a_1756_, v_a_1757_);
lean_dec(v_a_1757_);
lean_dec_ref(v_a_1756_);
lean_dec(v_a_1755_);
lean_dec_ref(v_a_1754_);
lean_dec(v_upper_1752_);
return v_res_1763_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_apply_go(lean_object* v_mvarId_1764_, lean_object* v_cfg_1765_, lean_object* v_term_x3f_1766_, lean_object* v_targetType_1767_, lean_object* v_eType_1768_, lean_object* v_rangeNumArgs_1769_, lean_object* v_i_1770_, lean_object* v_a_1771_, lean_object* v_a_1772_, lean_object* v_a_1773_, lean_object* v_a_1774_){
_start:
{
uint8_t v___f_1776_; uint8_t v___f_1777_; uint8_t v___f_1778_; uint8_t v___f_1779_; lean_object* v___f_1780_; lean_object* v___f_1781_; lean_object* v___x_1782_; 
v___f_1776_ = lean_ctor_get_uint8(v_cfg_1765_, 0);
v___f_1777_ = lean_ctor_get_uint8(v_cfg_1765_, 1);
v___f_1778_ = lean_ctor_get_uint8(v_cfg_1765_, 2);
v___f_1779_ = lean_ctor_get_uint8(v_cfg_1765_, 3);
v___f_1780_ = lean_ctor_get(v_rangeNumArgs_1769_, 0);
lean_inc(v___f_1780_);
v___f_1781_ = lean_ctor_get(v_rangeNumArgs_1769_, 1);
lean_inc(v___f_1781_);
lean_dec_ref(v_rangeNumArgs_1769_);
v___x_1782_ = l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_apply_go___flat(v_mvarId_1764_, v___f_1776_, v___f_1777_, v___f_1778_, v___f_1779_, v_term_x3f_1766_, v_targetType_1767_, v_eType_1768_, v___f_1780_, v___f_1781_, v_i_1770_, v_a_1771_, v_a_1772_, v_a_1773_, v_a_1774_);
lean_dec(v___f_1781_);
return v___x_1782_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_apply_go___boxed(lean_object* v_mvarId_1783_, lean_object* v_cfg_1784_, lean_object* v_term_x3f_1785_, lean_object* v_targetType_1786_, lean_object* v_eType_1787_, lean_object* v_rangeNumArgs_1788_, lean_object* v_i_1789_, lean_object* v_a_1790_, lean_object* v_a_1791_, lean_object* v_a_1792_, lean_object* v_a_1793_, lean_object* v_a_1794_){
_start:
{
lean_object* v_res_1795_; 
v_res_1795_ = l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_apply_go(v_mvarId_1783_, v_cfg_1784_, v_term_x3f_1785_, v_targetType_1786_, v_eType_1787_, v_rangeNumArgs_1788_, v_i_1789_, v_a_1790_, v_a_1791_, v_a_1792_, v_a_1793_);
lean_dec(v_a_1793_);
lean_dec_ref(v_a_1792_);
lean_dec(v_a_1791_);
lean_dec_ref(v_a_1790_);
lean_dec_ref(v_cfg_1784_);
return v_res_1795_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_apply_go_match__1_splitter___redArg(lean_object* v_x_1796_, lean_object* v_h__1_1797_){
_start:
{
lean_object* v_snd_1798_; lean_object* v_fst_1799_; lean_object* v_fst_1800_; lean_object* v_snd_1801_; lean_object* v___x_1802_; 
v_snd_1798_ = lean_ctor_get(v_x_1796_, 1);
lean_inc(v_snd_1798_);
v_fst_1799_ = lean_ctor_get(v_x_1796_, 0);
lean_inc(v_fst_1799_);
lean_dec_ref(v_x_1796_);
v_fst_1800_ = lean_ctor_get(v_snd_1798_, 0);
lean_inc(v_fst_1800_);
v_snd_1801_ = lean_ctor_get(v_snd_1798_, 1);
lean_inc(v_snd_1801_);
lean_dec(v_snd_1798_);
v___x_1802_ = lean_apply_3(v_h__1_1797_, v_fst_1799_, v_fst_1800_, v_snd_1801_);
return v___x_1802_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_apply_go_match__1_splitter(lean_object* v_motive_1803_, lean_object* v_x_1804_, lean_object* v_h__1_1805_){
_start:
{
lean_object* v_snd_1806_; lean_object* v_fst_1807_; lean_object* v_fst_1808_; lean_object* v_snd_1809_; lean_object* v___x_1810_; 
v_snd_1806_ = lean_ctor_get(v_x_1804_, 1);
lean_inc(v_snd_1806_);
v_fst_1807_ = lean_ctor_get(v_x_1804_, 0);
lean_inc(v_fst_1807_);
lean_dec_ref(v_x_1804_);
v_fst_1808_ = lean_ctor_get(v_snd_1806_, 0);
lean_inc(v_fst_1808_);
v_snd_1809_ = lean_ctor_get(v_snd_1806_, 1);
lean_inc(v_snd_1809_);
lean_dec(v_snd_1806_);
v___x_1810_ = lean_apply_3(v_h__1_1805_, v_fst_1807_, v_fst_1808_, v_snd_1809_);
return v___x_1810_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_MVarId_apply_spec__0___redArg(lean_object* v_e_1811_, lean_object* v___y_1812_){
_start:
{
uint8_t v___x_1814_; 
v___x_1814_ = l_Lean_Expr_hasMVar(v_e_1811_);
if (v___x_1814_ == 0)
{
lean_object* v___x_1815_; 
v___x_1815_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1815_, 0, v_e_1811_);
return v___x_1815_;
}
else
{
lean_object* v___x_1816_; lean_object* v_mctx_1817_; lean_object* v___x_1818_; lean_object* v_fst_1819_; lean_object* v_snd_1820_; lean_object* v___x_1821_; lean_object* v_cache_1822_; lean_object* v_zetaDeltaFVarIds_1823_; lean_object* v_postponed_1824_; lean_object* v_diag_1825_; lean_object* v___x_1827_; uint8_t v_isShared_1828_; uint8_t v_isSharedCheck_1834_; 
v___x_1816_ = lean_st_ref_get(v___y_1812_);
v_mctx_1817_ = lean_ctor_get(v___x_1816_, 0);
lean_inc_ref(v_mctx_1817_);
lean_dec(v___x_1816_);
v___x_1818_ = l_Lean_instantiateMVarsCore(v_mctx_1817_, v_e_1811_);
v_fst_1819_ = lean_ctor_get(v___x_1818_, 0);
lean_inc(v_fst_1819_);
v_snd_1820_ = lean_ctor_get(v___x_1818_, 1);
lean_inc(v_snd_1820_);
lean_dec_ref(v___x_1818_);
v___x_1821_ = lean_st_ref_take(v___y_1812_);
v_cache_1822_ = lean_ctor_get(v___x_1821_, 1);
v_zetaDeltaFVarIds_1823_ = lean_ctor_get(v___x_1821_, 2);
v_postponed_1824_ = lean_ctor_get(v___x_1821_, 3);
v_diag_1825_ = lean_ctor_get(v___x_1821_, 4);
v_isSharedCheck_1834_ = !lean_is_exclusive(v___x_1821_);
if (v_isSharedCheck_1834_ == 0)
{
lean_object* v_unused_1835_; 
v_unused_1835_ = lean_ctor_get(v___x_1821_, 0);
lean_dec(v_unused_1835_);
v___x_1827_ = v___x_1821_;
v_isShared_1828_ = v_isSharedCheck_1834_;
goto v_resetjp_1826_;
}
else
{
lean_inc(v_diag_1825_);
lean_inc(v_postponed_1824_);
lean_inc(v_zetaDeltaFVarIds_1823_);
lean_inc(v_cache_1822_);
lean_dec(v___x_1821_);
v___x_1827_ = lean_box(0);
v_isShared_1828_ = v_isSharedCheck_1834_;
goto v_resetjp_1826_;
}
v_resetjp_1826_:
{
lean_object* v___x_1830_; 
if (v_isShared_1828_ == 0)
{
lean_ctor_set(v___x_1827_, 0, v_snd_1820_);
v___x_1830_ = v___x_1827_;
goto v_reusejp_1829_;
}
else
{
lean_object* v_reuseFailAlloc_1833_; 
v_reuseFailAlloc_1833_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1833_, 0, v_snd_1820_);
lean_ctor_set(v_reuseFailAlloc_1833_, 1, v_cache_1822_);
lean_ctor_set(v_reuseFailAlloc_1833_, 2, v_zetaDeltaFVarIds_1823_);
lean_ctor_set(v_reuseFailAlloc_1833_, 3, v_postponed_1824_);
lean_ctor_set(v_reuseFailAlloc_1833_, 4, v_diag_1825_);
v___x_1830_ = v_reuseFailAlloc_1833_;
goto v_reusejp_1829_;
}
v_reusejp_1829_:
{
lean_object* v___x_1831_; lean_object* v___x_1832_; 
v___x_1831_ = lean_st_ref_put(v___y_1812_, v___x_1830_);
v___x_1832_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1832_, 0, v_fst_1819_);
return v___x_1832_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_MVarId_apply_spec__0___redArg___boxed(lean_object* v_e_1836_, lean_object* v___y_1837_, lean_object* v___y_1838_){
_start:
{
lean_object* v_res_1839_; 
v_res_1839_ = l_Lean_instantiateMVars___at___00Lean_MVarId_apply_spec__0___redArg(v_e_1836_, v___y_1837_);
lean_dec(v___y_1837_);
return v_res_1839_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_MVarId_apply_spec__0(lean_object* v_e_1840_, lean_object* v___y_1841_, lean_object* v___y_1842_, lean_object* v___y_1843_, lean_object* v___y_1844_){
_start:
{
lean_object* v___x_1846_; 
v___x_1846_ = l_Lean_instantiateMVars___at___00Lean_MVarId_apply_spec__0___redArg(v_e_1840_, v___y_1842_);
return v___x_1846_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_MVarId_apply_spec__0___boxed(lean_object* v_e_1847_, lean_object* v___y_1848_, lean_object* v___y_1849_, lean_object* v___y_1850_, lean_object* v___y_1851_, lean_object* v___y_1852_){
_start:
{
lean_object* v_res_1853_; 
v_res_1853_ = l_Lean_instantiateMVars___at___00Lean_MVarId_apply_spec__0(v_e_1847_, v___y_1848_, v___y_1849_, v___y_1850_, v___y_1851_);
lean_dec(v___y_1851_);
lean_dec_ref(v___y_1850_);
lean_dec(v___y_1849_);
lean_dec_ref(v___y_1848_);
return v_res_1853_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_MVarId_apply_spec__6___redArg(lean_object* v_mvarId_1854_, lean_object* v_x_1855_, lean_object* v___y_1856_, lean_object* v___y_1857_, lean_object* v___y_1858_, lean_object* v___y_1859_){
_start:
{
lean_object* v___x_1861_; 
v___x_1861_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withMVarContextImp(lean_box(0), v_mvarId_1854_, v_x_1855_, v___y_1856_, v___y_1857_, v___y_1858_, v___y_1859_);
if (lean_obj_tag(v___x_1861_) == 0)
{
lean_object* v_a_1862_; lean_object* v___x_1864_; uint8_t v_isShared_1865_; uint8_t v_isSharedCheck_1869_; 
v_a_1862_ = lean_ctor_get(v___x_1861_, 0);
v_isSharedCheck_1869_ = !lean_is_exclusive(v___x_1861_);
if (v_isSharedCheck_1869_ == 0)
{
v___x_1864_ = v___x_1861_;
v_isShared_1865_ = v_isSharedCheck_1869_;
goto v_resetjp_1863_;
}
else
{
lean_inc(v_a_1862_);
lean_dec(v___x_1861_);
v___x_1864_ = lean_box(0);
v_isShared_1865_ = v_isSharedCheck_1869_;
goto v_resetjp_1863_;
}
v_resetjp_1863_:
{
lean_object* v___x_1867_; 
if (v_isShared_1865_ == 0)
{
v___x_1867_ = v___x_1864_;
goto v_reusejp_1866_;
}
else
{
lean_object* v_reuseFailAlloc_1868_; 
v_reuseFailAlloc_1868_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1868_, 0, v_a_1862_);
v___x_1867_ = v_reuseFailAlloc_1868_;
goto v_reusejp_1866_;
}
v_reusejp_1866_:
{
return v___x_1867_;
}
}
}
else
{
lean_object* v_a_1870_; lean_object* v___x_1872_; uint8_t v_isShared_1873_; uint8_t v_isSharedCheck_1877_; 
v_a_1870_ = lean_ctor_get(v___x_1861_, 0);
v_isSharedCheck_1877_ = !lean_is_exclusive(v___x_1861_);
if (v_isSharedCheck_1877_ == 0)
{
v___x_1872_ = v___x_1861_;
v_isShared_1873_ = v_isSharedCheck_1877_;
goto v_resetjp_1871_;
}
else
{
lean_inc(v_a_1870_);
lean_dec(v___x_1861_);
v___x_1872_ = lean_box(0);
v_isShared_1873_ = v_isSharedCheck_1877_;
goto v_resetjp_1871_;
}
v_resetjp_1871_:
{
lean_object* v___x_1875_; 
if (v_isShared_1873_ == 0)
{
v___x_1875_ = v___x_1872_;
goto v_reusejp_1874_;
}
else
{
lean_object* v_reuseFailAlloc_1876_; 
v_reuseFailAlloc_1876_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1876_, 0, v_a_1870_);
v___x_1875_ = v_reuseFailAlloc_1876_;
goto v_reusejp_1874_;
}
v_reusejp_1874_:
{
return v___x_1875_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_MVarId_apply_spec__6___redArg___boxed(lean_object* v_mvarId_1878_, lean_object* v_x_1879_, lean_object* v___y_1880_, lean_object* v___y_1881_, lean_object* v___y_1882_, lean_object* v___y_1883_, lean_object* v___y_1884_){
_start:
{
lean_object* v_res_1885_; 
v_res_1885_ = l_Lean_MVarId_withContext___at___00Lean_MVarId_apply_spec__6___redArg(v_mvarId_1878_, v_x_1879_, v___y_1880_, v___y_1881_, v___y_1882_, v___y_1883_);
lean_dec(v___y_1883_);
lean_dec_ref(v___y_1882_);
lean_dec(v___y_1881_);
lean_dec_ref(v___y_1880_);
return v_res_1885_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_MVarId_apply_spec__6(lean_object* v_00_u03b1_1886_, lean_object* v_mvarId_1887_, lean_object* v_x_1888_, lean_object* v___y_1889_, lean_object* v___y_1890_, lean_object* v___y_1891_, lean_object* v___y_1892_){
_start:
{
lean_object* v___x_1894_; 
v___x_1894_ = l_Lean_MVarId_withContext___at___00Lean_MVarId_apply_spec__6___redArg(v_mvarId_1887_, v_x_1888_, v___y_1889_, v___y_1890_, v___y_1891_, v___y_1892_);
return v___x_1894_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_MVarId_apply_spec__6___boxed(lean_object* v_00_u03b1_1895_, lean_object* v_mvarId_1896_, lean_object* v_x_1897_, lean_object* v___y_1898_, lean_object* v___y_1899_, lean_object* v___y_1900_, lean_object* v___y_1901_, lean_object* v___y_1902_){
_start:
{
lean_object* v_res_1903_; 
v_res_1903_ = l_Lean_MVarId_withContext___at___00Lean_MVarId_apply_spec__6(v_00_u03b1_1895_, v_mvarId_1896_, v_x_1897_, v___y_1898_, v___y_1899_, v___y_1900_, v___y_1901_);
lean_dec(v___y_1901_);
lean_dec_ref(v___y_1900_);
lean_dec(v___y_1899_);
lean_dec_ref(v___y_1898_);
return v_res_1903_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_MVarId_apply_spec__5___redArg(lean_object* v_as_1904_, size_t v_i_1905_, size_t v_stop_1906_, lean_object* v_b_1907_, lean_object* v___y_1908_){
_start:
{
uint8_t v___x_1910_; 
v___x_1910_ = lean_usize_dec_eq(v_i_1905_, v_stop_1906_);
if (v___x_1910_ == 0)
{
lean_object* v_a_1912_; lean_object* v___x_1916_; lean_object* v___x_1917_; lean_object* v___x_1918_; 
v___x_1916_ = lean_array_uget_borrowed(v_as_1904_, v_i_1905_);
v___x_1917_ = l_Lean_Expr_mvarId_x21(v___x_1916_);
v___x_1918_ = l_Lean_MVarId_isAssigned___at___00Lean_Meta_synthAppInstances_spec__0___redArg(v___x_1917_, v___y_1908_);
lean_dec(v___x_1917_);
if (lean_obj_tag(v___x_1918_) == 0)
{
lean_object* v_a_1919_; uint8_t v___x_1920_; 
v_a_1919_ = lean_ctor_get(v___x_1918_, 0);
lean_inc(v_a_1919_);
lean_dec_ref_known(v___x_1918_, 1);
v___x_1920_ = lean_unbox(v_a_1919_);
lean_dec(v_a_1919_);
if (v___x_1920_ == 0)
{
lean_object* v___x_1921_; 
lean_inc(v___x_1916_);
v___x_1921_ = lean_array_push(v_b_1907_, v___x_1916_);
v_a_1912_ = v___x_1921_;
goto v___jp_1911_;
}
else
{
v_a_1912_ = v_b_1907_;
goto v___jp_1911_;
}
}
else
{
lean_object* v_a_1922_; lean_object* v___x_1924_; uint8_t v_isShared_1925_; uint8_t v_isSharedCheck_1929_; 
lean_dec_ref(v_b_1907_);
v_a_1922_ = lean_ctor_get(v___x_1918_, 0);
v_isSharedCheck_1929_ = !lean_is_exclusive(v___x_1918_);
if (v_isSharedCheck_1929_ == 0)
{
v___x_1924_ = v___x_1918_;
v_isShared_1925_ = v_isSharedCheck_1929_;
goto v_resetjp_1923_;
}
else
{
lean_inc(v_a_1922_);
lean_dec(v___x_1918_);
v___x_1924_ = lean_box(0);
v_isShared_1925_ = v_isSharedCheck_1929_;
goto v_resetjp_1923_;
}
v_resetjp_1923_:
{
lean_object* v___x_1927_; 
if (v_isShared_1925_ == 0)
{
v___x_1927_ = v___x_1924_;
goto v_reusejp_1926_;
}
else
{
lean_object* v_reuseFailAlloc_1928_; 
v_reuseFailAlloc_1928_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1928_, 0, v_a_1922_);
v___x_1927_ = v_reuseFailAlloc_1928_;
goto v_reusejp_1926_;
}
v_reusejp_1926_:
{
return v___x_1927_;
}
}
}
v___jp_1911_:
{
size_t v___x_1913_; size_t v___x_1914_; 
v___x_1913_ = ((size_t)1ULL);
v___x_1914_ = lean_usize_add(v_i_1905_, v___x_1913_);
v_i_1905_ = v___x_1914_;
v_b_1907_ = v_a_1912_;
goto _start;
}
}
else
{
lean_object* v___x_1930_; 
v___x_1930_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1930_, 0, v_b_1907_);
return v___x_1930_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_MVarId_apply_spec__5___redArg___boxed(lean_object* v_as_1931_, lean_object* v_i_1932_, lean_object* v_stop_1933_, lean_object* v_b_1934_, lean_object* v___y_1935_, lean_object* v___y_1936_){
_start:
{
size_t v_i_boxed_1937_; size_t v_stop_boxed_1938_; lean_object* v_res_1939_; 
v_i_boxed_1937_ = lean_unbox_usize(v_i_1932_);
lean_dec(v_i_1932_);
v_stop_boxed_1938_ = lean_unbox_usize(v_stop_1933_);
lean_dec(v_stop_1933_);
v_res_1939_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_MVarId_apply_spec__5___redArg(v_as_1931_, v_i_boxed_1937_, v_stop_boxed_1938_, v_b_1934_, v___y_1935_);
lean_dec(v___y_1935_);
lean_dec_ref(v_as_1931_);
return v_res_1939_;
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00Lean_MVarId_apply_spec__3(lean_object* v_as_1940_, lean_object* v___y_1941_, lean_object* v___y_1942_, lean_object* v___y_1943_, lean_object* v___y_1944_){
_start:
{
if (lean_obj_tag(v_as_1940_) == 0)
{
lean_object* v___x_1946_; lean_object* v___x_1947_; 
v___x_1946_ = lean_box(0);
v___x_1947_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1947_, 0, v___x_1946_);
return v___x_1947_;
}
else
{
lean_object* v_head_1948_; lean_object* v_tail_1949_; lean_object* v___x_1950_; 
v_head_1948_ = lean_ctor_get(v_as_1940_, 0);
lean_inc(v_head_1948_);
v_tail_1949_ = lean_ctor_get(v_as_1940_, 1);
lean_inc(v_tail_1949_);
lean_dec_ref_known(v_as_1940_, 2);
v___x_1950_ = l_Lean_MVarId_headBetaType(v_head_1948_, v___y_1941_, v___y_1942_, v___y_1943_, v___y_1944_);
if (lean_obj_tag(v___x_1950_) == 0)
{
lean_dec_ref_known(v___x_1950_, 1);
v_as_1940_ = v_tail_1949_;
goto _start;
}
else
{
lean_dec(v_tail_1949_);
return v___x_1950_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00Lean_MVarId_apply_spec__3___boxed(lean_object* v_as_1952_, lean_object* v___y_1953_, lean_object* v___y_1954_, lean_object* v___y_1955_, lean_object* v___y_1956_, lean_object* v___y_1957_){
_start:
{
lean_object* v_res_1958_; 
v_res_1958_ = l_List_forM___at___00Lean_MVarId_apply_spec__3(v_as_1952_, v___y_1953_, v___y_1954_, v___y_1955_, v___y_1956_);
lean_dec(v___y_1956_);
lean_dec_ref(v___y_1955_);
lean_dec(v___y_1954_);
lean_dec_ref(v___y_1953_);
return v_res_1958_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3_spec__8_spec__9___redArg___usize(lean_object* v_x_1959_, size_t v_x_1960_, lean_object* v_x_1961_, lean_object* v_x_1962_){
_start:
{
lean_object* v_ks_1963_; lean_object* v_vs_1964_; lean_object* v___x_1966_; uint8_t v_isShared_1967_; uint8_t v_isSharedCheck_1988_; 
v_ks_1963_ = lean_ctor_get(v_x_1959_, 0);
v_vs_1964_ = lean_ctor_get(v_x_1959_, 1);
v_isSharedCheck_1988_ = !lean_is_exclusive(v_x_1959_);
if (v_isSharedCheck_1988_ == 0)
{
v___x_1966_ = v_x_1959_;
v_isShared_1967_ = v_isSharedCheck_1988_;
goto v_resetjp_1965_;
}
else
{
lean_inc(v_vs_1964_);
lean_inc(v_ks_1963_);
lean_dec(v_x_1959_);
v___x_1966_ = lean_box(0);
v_isShared_1967_ = v_isSharedCheck_1988_;
goto v_resetjp_1965_;
}
v_resetjp_1965_:
{
size_t v___x_1968_; uint8_t v___x_1969_; 
v___x_1968_ = lean_array_size(v_ks_1963_);
v___x_1969_ = lean_usize_dec_lt(v_x_1960_, v___x_1968_);
if (v___x_1969_ == 0)
{
lean_object* v___x_1970_; lean_object* v___x_1971_; lean_object* v___x_1973_; 
v___x_1970_ = lean_array_push(v_ks_1963_, v_x_1961_);
v___x_1971_ = lean_array_push(v_vs_1964_, v_x_1962_);
if (v_isShared_1967_ == 0)
{
lean_ctor_set(v___x_1966_, 1, v___x_1971_);
lean_ctor_set(v___x_1966_, 0, v___x_1970_);
v___x_1973_ = v___x_1966_;
goto v_reusejp_1972_;
}
else
{
lean_object* v_reuseFailAlloc_1974_; 
v_reuseFailAlloc_1974_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1974_, 0, v___x_1970_);
lean_ctor_set(v_reuseFailAlloc_1974_, 1, v___x_1971_);
v___x_1973_ = v_reuseFailAlloc_1974_;
goto v_reusejp_1972_;
}
v_reusejp_1972_:
{
return v___x_1973_;
}
}
else
{
lean_object* v_k_x27_1975_; uint8_t v___x_1976_; 
v_k_x27_1975_ = lean_array_uget_borrowed(v_ks_1963_, v_x_1960_);
v___x_1976_ = l_Lean_instBEqMVarId_beq(v_x_1961_, v_k_x27_1975_);
if (v___x_1976_ == 0)
{
lean_object* v___x_1978_; 
if (v_isShared_1967_ == 0)
{
v___x_1978_ = v___x_1966_;
goto v_reusejp_1977_;
}
else
{
lean_object* v_reuseFailAlloc_1982_; 
v_reuseFailAlloc_1982_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1982_, 0, v_ks_1963_);
lean_ctor_set(v_reuseFailAlloc_1982_, 1, v_vs_1964_);
v___x_1978_ = v_reuseFailAlloc_1982_;
goto v_reusejp_1977_;
}
v_reusejp_1977_:
{
size_t v___x_1979_; size_t v___x_1980_; 
v___x_1979_ = ((size_t)1ULL);
v___x_1980_ = lean_usize_add(v_x_1960_, v___x_1979_);
v_x_1959_ = v___x_1978_;
v_x_1960_ = v___x_1980_;
goto _start;
}
}
else
{
lean_object* v___x_1983_; lean_object* v___x_1984_; lean_object* v___x_1986_; 
v___x_1983_ = lean_array_uset(v_ks_1963_, v_x_1960_, v_x_1961_);
v___x_1984_ = lean_array_uset(v_vs_1964_, v_x_1960_, v_x_1962_);
if (v_isShared_1967_ == 0)
{
lean_ctor_set(v___x_1966_, 1, v___x_1984_);
lean_ctor_set(v___x_1966_, 0, v___x_1983_);
v___x_1986_ = v___x_1966_;
goto v_reusejp_1985_;
}
else
{
lean_object* v_reuseFailAlloc_1987_; 
v_reuseFailAlloc_1987_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1987_, 0, v___x_1983_);
lean_ctor_set(v_reuseFailAlloc_1987_, 1, v___x_1984_);
v___x_1986_ = v_reuseFailAlloc_1987_;
goto v_reusejp_1985_;
}
v_reusejp_1985_:
{
return v___x_1986_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3_spec__8_spec__9___redArg(lean_object* v_x_1989_, lean_object* v_x_1990_, lean_object* v_x_1991_, lean_object* v_x_1992_){
_start:
{
uint8_t v___x_1993_; 
v___x_1993_ = lean_is_scalar(v_x_1990_);
if (v___x_1993_ == 0)
{
lean_object* v_ks_1994_; lean_object* v_vs_1995_; lean_object* v___x_1997_; uint8_t v_isShared_1998_; uint8_t v_isSharedCheck_2019_; 
v_ks_1994_ = lean_ctor_get(v_x_1989_, 0);
v_vs_1995_ = lean_ctor_get(v_x_1989_, 1);
v_isSharedCheck_2019_ = !lean_is_exclusive(v_x_1989_);
if (v_isSharedCheck_2019_ == 0)
{
v___x_1997_ = v_x_1989_;
v_isShared_1998_ = v_isSharedCheck_2019_;
goto v_resetjp_1996_;
}
else
{
lean_inc(v_vs_1995_);
lean_inc(v_ks_1994_);
lean_dec(v_x_1989_);
v___x_1997_ = lean_box(0);
v_isShared_1998_ = v_isSharedCheck_2019_;
goto v_resetjp_1996_;
}
v_resetjp_1996_:
{
lean_object* v___x_1999_; uint8_t v___x_2000_; 
v___x_1999_ = lean_array_get_size(v_ks_1994_);
v___x_2000_ = lean_nat_dec_lt(v_x_1990_, v___x_1999_);
if (v___x_2000_ == 0)
{
lean_object* v___x_2001_; lean_object* v___x_2002_; lean_object* v___x_2004_; 
lean_dec(v_x_1990_);
v___x_2001_ = lean_array_push(v_ks_1994_, v_x_1991_);
v___x_2002_ = lean_array_push(v_vs_1995_, v_x_1992_);
if (v_isShared_1998_ == 0)
{
lean_ctor_set(v___x_1997_, 1, v___x_2002_);
lean_ctor_set(v___x_1997_, 0, v___x_2001_);
v___x_2004_ = v___x_1997_;
goto v_reusejp_2003_;
}
else
{
lean_object* v_reuseFailAlloc_2005_; 
v_reuseFailAlloc_2005_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2005_, 0, v___x_2001_);
lean_ctor_set(v_reuseFailAlloc_2005_, 1, v___x_2002_);
v___x_2004_ = v_reuseFailAlloc_2005_;
goto v_reusejp_2003_;
}
v_reusejp_2003_:
{
return v___x_2004_;
}
}
else
{
lean_object* v_k_x27_2006_; uint8_t v___x_2007_; 
v_k_x27_2006_ = lean_array_fget_borrowed(v_ks_1994_, v_x_1990_);
v___x_2007_ = l_Lean_instBEqMVarId_beq(v_x_1991_, v_k_x27_2006_);
if (v___x_2007_ == 0)
{
lean_object* v___x_2009_; 
if (v_isShared_1998_ == 0)
{
v___x_2009_ = v___x_1997_;
goto v_reusejp_2008_;
}
else
{
lean_object* v_reuseFailAlloc_2013_; 
v_reuseFailAlloc_2013_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2013_, 0, v_ks_1994_);
lean_ctor_set(v_reuseFailAlloc_2013_, 1, v_vs_1995_);
v___x_2009_ = v_reuseFailAlloc_2013_;
goto v_reusejp_2008_;
}
v_reusejp_2008_:
{
lean_object* v___x_2010_; lean_object* v___x_2011_; 
v___x_2010_ = lean_unsigned_to_nat(1u);
v___x_2011_ = lean_nat_add(v_x_1990_, v___x_2010_);
lean_dec(v_x_1990_);
v_x_1989_ = v___x_2009_;
v_x_1990_ = v___x_2011_;
goto _start;
}
}
else
{
lean_object* v___x_2014_; lean_object* v___x_2015_; lean_object* v___x_2017_; 
v___x_2014_ = lean_array_fset(v_ks_1994_, v_x_1990_, v_x_1991_);
v___x_2015_ = lean_array_fset(v_vs_1995_, v_x_1990_, v_x_1992_);
lean_dec(v_x_1990_);
if (v_isShared_1998_ == 0)
{
lean_ctor_set(v___x_1997_, 1, v___x_2015_);
lean_ctor_set(v___x_1997_, 0, v___x_2014_);
v___x_2017_ = v___x_1997_;
goto v_reusejp_2016_;
}
else
{
lean_object* v_reuseFailAlloc_2018_; 
v_reuseFailAlloc_2018_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2018_, 0, v___x_2014_);
lean_ctor_set(v_reuseFailAlloc_2018_, 1, v___x_2015_);
v___x_2017_ = v_reuseFailAlloc_2018_;
goto v_reusejp_2016_;
}
v_reusejp_2016_:
{
return v___x_2017_;
}
}
}
}
}
else
{
size_t v___x_2020_; lean_object* v___x_2021_; 
v___x_2020_ = lean_usize_of_nat(v_x_1990_);
lean_dec(v_x_1990_);
v___x_2021_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3_spec__8_spec__9___redArg___usize(v_x_1989_, v___x_2020_, v_x_1991_, v_x_1992_);
return v___x_2021_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3_spec__8_spec__9___redArg___usize___boxed(lean_object* v_x_2022_, lean_object* v_x_2023_, lean_object* v_x_2024_, lean_object* v_x_2025_){
_start:
{
size_t v_x_7016__boxed_2026_; lean_object* v_res_2027_; 
v_x_7016__boxed_2026_ = lean_unbox_usize(v_x_2023_);
lean_dec(v_x_2023_);
v_res_2027_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3_spec__8_spec__9___redArg___usize(v_x_2022_, v_x_7016__boxed_2026_, v_x_2024_, v_x_2025_);
return v_res_2027_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3_spec__8___redArg(lean_object* v_n_2028_, lean_object* v_k_2029_, lean_object* v_v_2030_){
_start:
{
lean_object* v___x_2031_; lean_object* v___x_2032_; 
v___x_2031_ = lean_unsigned_to_nat(0u);
v___x_2032_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3_spec__8_spec__9___redArg(v_n_2028_, v___x_2031_, v_k_2029_, v_v_2030_);
return v___x_2032_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3___redArg___closed__0(void){
_start:
{
lean_object* v___x_2033_; 
v___x_2033_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_2033_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3_spec__9___redArg(size_t v_depth_2034_, lean_object* v_keys_2035_, lean_object* v_vals_2036_, lean_object* v_i_2037_, lean_object* v_entries_2038_){
_start:
{
uint8_t v___x_2039_; 
v___x_2039_ = lean_is_scalar(v_i_2037_);
if (v___x_2039_ == 0)
{
lean_object* v___x_2040_; uint8_t v___x_2041_; 
v___x_2040_ = lean_array_get_size(v_keys_2035_);
v___x_2041_ = lean_nat_dec_lt(v_i_2037_, v___x_2040_);
if (v___x_2041_ == 0)
{
lean_dec(v_i_2037_);
return v_entries_2038_;
}
else
{
lean_object* v_k_2042_; lean_object* v_v_2043_; uint64_t v___x_2044_; size_t v_h_2045_; size_t v___x_2046_; lean_object* v___x_2047_; size_t v___x_2048_; size_t v___x_2049_; size_t v___x_2050_; size_t v_h_2051_; lean_object* v___x_2052_; lean_object* v___x_2053_; 
v_k_2042_ = lean_array_fget_borrowed(v_keys_2035_, v_i_2037_);
v_v_2043_ = lean_array_fget_borrowed(v_vals_2036_, v_i_2037_);
v___x_2044_ = l_Lean_instHashableMVarId_hash(v_k_2042_);
v_h_2045_ = lean_uint64_to_usize(v___x_2044_);
v___x_2046_ = ((size_t)5ULL);
v___x_2047_ = lean_unsigned_to_nat(1u);
v___x_2048_ = ((size_t)1ULL);
v___x_2049_ = lean_usize_sub(v_depth_2034_, v___x_2048_);
v___x_2050_ = lean_usize_mul(v___x_2046_, v___x_2049_);
v_h_2051_ = lean_usize_shift_right(v_h_2045_, v___x_2050_);
v___x_2052_ = lean_nat_add(v_i_2037_, v___x_2047_);
lean_dec(v_i_2037_);
lean_inc(v_v_2043_);
lean_inc(v_k_2042_);
v___x_2053_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3___redArg(v_entries_2038_, v_h_2051_, v_depth_2034_, v_k_2042_, v_v_2043_);
v_i_2037_ = v___x_2052_;
v_entries_2038_ = v___x_2053_;
goto _start;
}
}
else
{
size_t v___x_2055_; lean_object* v___x_2056_; 
v___x_2055_ = lean_usize_of_nat(v_i_2037_);
lean_dec(v_i_2037_);
v___x_2056_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3_spec__9___redArg___usize(v_depth_2034_, v_keys_2035_, v_vals_2036_, v___x_2055_, v_entries_2038_);
return v___x_2056_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3___redArg(lean_object* v_x_2057_, size_t v_x_2058_, size_t v_x_2059_, lean_object* v_x_2060_, lean_object* v_x_2061_){
_start:
{
if (lean_obj_tag(v_x_2057_) == 0)
{
lean_object* v_es_2062_; size_t v___x_2063_; size_t v___x_2064_; lean_object* v_j_2065_; lean_object* v___x_2066_; uint8_t v___x_2067_; 
v_es_2062_ = lean_ctor_get(v_x_2057_, 0);
v___x_2063_ = ((size_t)31ULL);
v___x_2064_ = lean_usize_land(v_x_2058_, v___x_2063_);
v_j_2065_ = lean_usize_to_nat(v___x_2064_);
v___x_2066_ = lean_array_get_size(v_es_2062_);
v___x_2067_ = lean_nat_dec_lt(v_j_2065_, v___x_2066_);
lean_dec(v_j_2065_);
if (v___x_2067_ == 0)
{
lean_dec(v_x_2061_);
lean_dec(v_x_2060_);
return v_x_2057_;
}
else
{
lean_object* v___x_2069_; uint8_t v_isShared_2070_; uint8_t v_isSharedCheck_2106_; 
lean_inc_ref(v_es_2062_);
v_isSharedCheck_2106_ = !lean_is_exclusive(v_x_2057_);
if (v_isSharedCheck_2106_ == 0)
{
lean_object* v_unused_2107_; 
v_unused_2107_ = lean_ctor_get(v_x_2057_, 0);
lean_dec(v_unused_2107_);
v___x_2069_ = v_x_2057_;
v_isShared_2070_ = v_isSharedCheck_2106_;
goto v_resetjp_2068_;
}
else
{
lean_dec(v_x_2057_);
v___x_2069_ = lean_box(0);
v_isShared_2070_ = v_isSharedCheck_2106_;
goto v_resetjp_2068_;
}
v_resetjp_2068_:
{
lean_object* v_v_2071_; lean_object* v___x_2072_; lean_object* v_xs_x27_2073_; lean_object* v___y_2075_; 
v_v_2071_ = lean_array_uget(v_es_2062_, v___x_2064_);
v___x_2072_ = lean_box(0);
v_xs_x27_2073_ = lean_array_uset(v_es_2062_, v___x_2064_, v___x_2072_);
switch(lean_obj_tag(v_v_2071_))
{
case 0:
{
lean_object* v_key_2080_; lean_object* v_val_2081_; lean_object* v___x_2083_; uint8_t v_isShared_2084_; uint8_t v_isSharedCheck_2091_; 
v_key_2080_ = lean_ctor_get(v_v_2071_, 0);
v_val_2081_ = lean_ctor_get(v_v_2071_, 1);
v_isSharedCheck_2091_ = !lean_is_exclusive(v_v_2071_);
if (v_isSharedCheck_2091_ == 0)
{
v___x_2083_ = v_v_2071_;
v_isShared_2084_ = v_isSharedCheck_2091_;
goto v_resetjp_2082_;
}
else
{
lean_inc(v_val_2081_);
lean_inc(v_key_2080_);
lean_dec(v_v_2071_);
v___x_2083_ = lean_box(0);
v_isShared_2084_ = v_isSharedCheck_2091_;
goto v_resetjp_2082_;
}
v_resetjp_2082_:
{
uint8_t v___x_2085_; 
v___x_2085_ = l_Lean_instBEqMVarId_beq(v_x_2060_, v_key_2080_);
if (v___x_2085_ == 0)
{
lean_object* v___x_2086_; lean_object* v___x_2087_; 
lean_del_object(v___x_2083_);
v___x_2086_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_2080_, v_val_2081_, v_x_2060_, v_x_2061_);
v___x_2087_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2087_, 0, v___x_2086_);
v___y_2075_ = v___x_2087_;
goto v___jp_2074_;
}
else
{
lean_object* v___x_2089_; 
lean_dec(v_val_2081_);
lean_dec(v_key_2080_);
if (v_isShared_2084_ == 0)
{
lean_ctor_set(v___x_2083_, 1, v_x_2061_);
lean_ctor_set(v___x_2083_, 0, v_x_2060_);
v___x_2089_ = v___x_2083_;
goto v_reusejp_2088_;
}
else
{
lean_object* v_reuseFailAlloc_2090_; 
v_reuseFailAlloc_2090_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2090_, 0, v_x_2060_);
lean_ctor_set(v_reuseFailAlloc_2090_, 1, v_x_2061_);
v___x_2089_ = v_reuseFailAlloc_2090_;
goto v_reusejp_2088_;
}
v_reusejp_2088_:
{
v___y_2075_ = v___x_2089_;
goto v___jp_2074_;
}
}
}
}
case 1:
{
lean_object* v_node_2092_; lean_object* v___x_2094_; uint8_t v_isShared_2095_; uint8_t v_isSharedCheck_2104_; 
v_node_2092_ = lean_ctor_get(v_v_2071_, 0);
v_isSharedCheck_2104_ = !lean_is_exclusive(v_v_2071_);
if (v_isSharedCheck_2104_ == 0)
{
v___x_2094_ = v_v_2071_;
v_isShared_2095_ = v_isSharedCheck_2104_;
goto v_resetjp_2093_;
}
else
{
lean_inc(v_node_2092_);
lean_dec(v_v_2071_);
v___x_2094_ = lean_box(0);
v_isShared_2095_ = v_isSharedCheck_2104_;
goto v_resetjp_2093_;
}
v_resetjp_2093_:
{
size_t v___x_2096_; size_t v___x_2097_; size_t v___x_2098_; size_t v___x_2099_; lean_object* v___x_2100_; lean_object* v___x_2102_; 
v___x_2096_ = ((size_t)5ULL);
v___x_2097_ = lean_usize_shift_right(v_x_2058_, v___x_2096_);
v___x_2098_ = ((size_t)1ULL);
v___x_2099_ = lean_usize_add(v_x_2059_, v___x_2098_);
v___x_2100_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3___redArg(v_node_2092_, v___x_2097_, v___x_2099_, v_x_2060_, v_x_2061_);
if (v_isShared_2095_ == 0)
{
lean_ctor_set(v___x_2094_, 0, v___x_2100_);
v___x_2102_ = v___x_2094_;
goto v_reusejp_2101_;
}
else
{
lean_object* v_reuseFailAlloc_2103_; 
v_reuseFailAlloc_2103_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2103_, 0, v___x_2100_);
v___x_2102_ = v_reuseFailAlloc_2103_;
goto v_reusejp_2101_;
}
v_reusejp_2101_:
{
v___y_2075_ = v___x_2102_;
goto v___jp_2074_;
}
}
}
default: 
{
lean_object* v___x_2105_; 
v___x_2105_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2105_, 0, v_x_2060_);
lean_ctor_set(v___x_2105_, 1, v_x_2061_);
v___y_2075_ = v___x_2105_;
goto v___jp_2074_;
}
}
v___jp_2074_:
{
lean_object* v___x_2076_; lean_object* v___x_2078_; 
v___x_2076_ = lean_array_uset(v_xs_x27_2073_, v___x_2064_, v___y_2075_);
if (v_isShared_2070_ == 0)
{
lean_ctor_set(v___x_2069_, 0, v___x_2076_);
v___x_2078_ = v___x_2069_;
goto v_reusejp_2077_;
}
else
{
lean_object* v_reuseFailAlloc_2079_; 
v_reuseFailAlloc_2079_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2079_, 0, v___x_2076_);
v___x_2078_ = v_reuseFailAlloc_2079_;
goto v_reusejp_2077_;
}
v_reusejp_2077_:
{
return v___x_2078_;
}
}
}
}
}
else
{
lean_object* v_ks_2108_; lean_object* v_vs_2109_; lean_object* v___x_2111_; uint8_t v_isShared_2112_; uint8_t v_isSharedCheck_2127_; 
v_ks_2108_ = lean_ctor_get(v_x_2057_, 0);
v_vs_2109_ = lean_ctor_get(v_x_2057_, 1);
v_isSharedCheck_2127_ = !lean_is_exclusive(v_x_2057_);
if (v_isSharedCheck_2127_ == 0)
{
v___x_2111_ = v_x_2057_;
v_isShared_2112_ = v_isSharedCheck_2127_;
goto v_resetjp_2110_;
}
else
{
lean_inc(v_vs_2109_);
lean_inc(v_ks_2108_);
lean_dec(v_x_2057_);
v___x_2111_ = lean_box(0);
v_isShared_2112_ = v_isSharedCheck_2127_;
goto v_resetjp_2110_;
}
v_resetjp_2110_:
{
lean_object* v___x_2114_; 
if (v_isShared_2112_ == 0)
{
v___x_2114_ = v___x_2111_;
goto v_reusejp_2113_;
}
else
{
lean_object* v_reuseFailAlloc_2126_; 
v_reuseFailAlloc_2126_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2126_, 0, v_ks_2108_);
lean_ctor_set(v_reuseFailAlloc_2126_, 1, v_vs_2109_);
v___x_2114_ = v_reuseFailAlloc_2126_;
goto v_reusejp_2113_;
}
v_reusejp_2113_:
{
lean_object* v_newNode_2115_; size_t v___x_2116_; uint8_t v___x_2117_; 
v_newNode_2115_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3_spec__8___redArg(v___x_2114_, v_x_2060_, v_x_2061_);
v___x_2116_ = ((size_t)7ULL);
v___x_2117_ = lean_usize_dec_le(v___x_2116_, v_x_2059_);
if (v___x_2117_ == 0)
{
lean_object* v___x_2118_; lean_object* v___x_2119_; uint8_t v___x_2120_; 
v___x_2118_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_2115_);
v___x_2119_ = lean_unsigned_to_nat(4u);
v___x_2120_ = lean_nat_dec_lt(v___x_2118_, v___x_2119_);
lean_dec(v___x_2118_);
if (v___x_2120_ == 0)
{
lean_object* v_ks_2121_; lean_object* v_vs_2122_; lean_object* v___x_2123_; lean_object* v___x_2124_; lean_object* v___x_2125_; 
v_ks_2121_ = lean_ctor_get(v_newNode_2115_, 0);
lean_inc_ref(v_ks_2121_);
v_vs_2122_ = lean_ctor_get(v_newNode_2115_, 1);
lean_inc_ref(v_vs_2122_);
lean_dec_ref(v_newNode_2115_);
v___x_2123_ = lean_unsigned_to_nat(0u);
v___x_2124_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3___redArg___closed__0);
v___x_2125_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3_spec__9___redArg(v_x_2059_, v_ks_2121_, v_vs_2122_, v___x_2123_, v___x_2124_);
lean_dec_ref(v_vs_2122_);
lean_dec_ref(v_ks_2121_);
return v___x_2125_;
}
else
{
return v_newNode_2115_;
}
}
else
{
return v_newNode_2115_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3_spec__9___redArg___usize(size_t v_depth_2128_, lean_object* v_keys_2129_, lean_object* v_vals_2130_, size_t v_i_2131_, lean_object* v_entries_2132_){
_start:
{
size_t v___x_2133_; uint8_t v___x_2134_; 
v___x_2133_ = lean_array_size(v_keys_2129_);
v___x_2134_ = lean_usize_dec_lt(v_i_2131_, v___x_2133_);
if (v___x_2134_ == 0)
{
return v_entries_2132_;
}
else
{
lean_object* v_k_2135_; lean_object* v_v_2136_; uint64_t v___x_2137_; size_t v_h_2138_; size_t v___x_2139_; size_t v___x_2140_; size_t v___x_2141_; size_t v___x_2142_; size_t v_h_2143_; lean_object* v___x_2144_; size_t v___x_2145_; 
v_k_2135_ = lean_array_uget_borrowed(v_keys_2129_, v_i_2131_);
v_v_2136_ = lean_array_uget_borrowed(v_vals_2130_, v_i_2131_);
v___x_2137_ = l_Lean_instHashableMVarId_hash(v_k_2135_);
v_h_2138_ = lean_uint64_to_usize(v___x_2137_);
v___x_2139_ = ((size_t)5ULL);
v___x_2140_ = ((size_t)1ULL);
v___x_2141_ = lean_usize_sub(v_depth_2128_, v___x_2140_);
v___x_2142_ = lean_usize_mul(v___x_2139_, v___x_2141_);
v_h_2143_ = lean_usize_shift_right(v_h_2138_, v___x_2142_);
lean_inc(v_v_2136_);
lean_inc(v_k_2135_);
v___x_2144_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3___redArg(v_entries_2132_, v_h_2143_, v_depth_2128_, v_k_2135_, v_v_2136_);
v___x_2145_ = lean_usize_add(v_i_2131_, v___x_2140_);
v_i_2131_ = v___x_2145_;
v_entries_2132_ = v___x_2144_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3_spec__9___redArg___usize___boxed(lean_object* v_depth_2147_, lean_object* v_keys_2148_, lean_object* v_vals_2149_, lean_object* v_i_2150_, lean_object* v_entries_2151_){
_start:
{
size_t v_depth_boxed_2152_; size_t v_i_boxed_2153_; lean_object* v_res_2154_; 
v_depth_boxed_2152_ = lean_unbox_usize(v_depth_2147_);
lean_dec(v_depth_2147_);
v_i_boxed_2153_ = lean_unbox_usize(v_i_2150_);
lean_dec(v_i_2150_);
v_res_2154_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3_spec__9___redArg___usize(v_depth_boxed_2152_, v_keys_2148_, v_vals_2149_, v_i_boxed_2153_, v_entries_2151_);
lean_dec_ref(v_vals_2149_);
lean_dec_ref(v_keys_2148_);
return v_res_2154_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3_spec__9___redArg___boxed(lean_object* v_depth_2155_, lean_object* v_keys_2156_, lean_object* v_vals_2157_, lean_object* v_i_2158_, lean_object* v_entries_2159_){
_start:
{
size_t v_depth_boxed_2160_; lean_object* v_res_2161_; 
v_depth_boxed_2160_ = lean_unbox_usize(v_depth_2155_);
lean_dec(v_depth_2155_);
v_res_2161_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3_spec__9___redArg(v_depth_boxed_2160_, v_keys_2156_, v_vals_2157_, v_i_2158_, v_entries_2159_);
lean_dec_ref(v_vals_2157_);
lean_dec_ref(v_keys_2156_);
return v_res_2161_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3___redArg___boxed(lean_object* v_x_2162_, lean_object* v_x_2163_, lean_object* v_x_2164_, lean_object* v_x_2165_, lean_object* v_x_2166_){
_start:
{
size_t v_x_7203__boxed_2167_; size_t v_x_7204__boxed_2168_; lean_object* v_res_2169_; 
v_x_7203__boxed_2167_ = lean_unbox_usize(v_x_2163_);
lean_dec(v_x_2163_);
v_x_7204__boxed_2168_ = lean_unbox_usize(v_x_2164_);
lean_dec(v_x_2164_);
v_res_2169_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3___redArg(v_x_2162_, v_x_7203__boxed_2167_, v_x_7204__boxed_2168_, v_x_2165_, v_x_2166_);
return v_res_2169_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1___redArg(lean_object* v_x_2170_, lean_object* v_x_2171_, lean_object* v_x_2172_){
_start:
{
uint64_t v___x_2173_; size_t v___x_2174_; size_t v___x_2175_; lean_object* v___x_2176_; 
v___x_2173_ = l_Lean_instHashableMVarId_hash(v_x_2171_);
v___x_2174_ = lean_uint64_to_usize(v___x_2173_);
v___x_2175_ = ((size_t)1ULL);
v___x_2176_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3___redArg(v_x_2170_, v___x_2174_, v___x_2175_, v_x_2171_, v_x_2172_);
return v___x_2176_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1___redArg(lean_object* v_mvarId_2177_, lean_object* v_val_2178_, lean_object* v___y_2179_){
_start:
{
lean_object* v___x_2181_; lean_object* v_mctx_2182_; lean_object* v_cache_2183_; lean_object* v_zetaDeltaFVarIds_2184_; lean_object* v_postponed_2185_; lean_object* v_diag_2186_; lean_object* v___x_2188_; uint8_t v_isShared_2189_; uint8_t v_isSharedCheck_2215_; 
v___x_2181_ = lean_st_ref_take(v___y_2179_);
v_mctx_2182_ = lean_ctor_get(v___x_2181_, 0);
v_cache_2183_ = lean_ctor_get(v___x_2181_, 1);
v_zetaDeltaFVarIds_2184_ = lean_ctor_get(v___x_2181_, 2);
v_postponed_2185_ = lean_ctor_get(v___x_2181_, 3);
v_diag_2186_ = lean_ctor_get(v___x_2181_, 4);
v_isSharedCheck_2215_ = !lean_is_exclusive(v___x_2181_);
if (v_isSharedCheck_2215_ == 0)
{
v___x_2188_ = v___x_2181_;
v_isShared_2189_ = v_isSharedCheck_2215_;
goto v_resetjp_2187_;
}
else
{
lean_inc(v_diag_2186_);
lean_inc(v_postponed_2185_);
lean_inc(v_zetaDeltaFVarIds_2184_);
lean_inc(v_cache_2183_);
lean_inc(v_mctx_2182_);
lean_dec(v___x_2181_);
v___x_2188_ = lean_box(0);
v_isShared_2189_ = v_isSharedCheck_2215_;
goto v_resetjp_2187_;
}
v_resetjp_2187_:
{
lean_object* v_depth_2190_; lean_object* v_levelAssignDepth_2191_; lean_object* v_lmvarCounter_2192_; lean_object* v_mvarCounter_2193_; lean_object* v_lDecls_2194_; lean_object* v_decls_2195_; lean_object* v_userNames_2196_; lean_object* v_lAssignment_2197_; lean_object* v_eAssignment_2198_; lean_object* v_dAssignment_2199_; lean_object* v_instanceTypedMVars_2200_; lean_object* v___x_2202_; uint8_t v_isShared_2203_; uint8_t v_isSharedCheck_2214_; 
v_depth_2190_ = lean_ctor_get(v_mctx_2182_, 0);
v_levelAssignDepth_2191_ = lean_ctor_get(v_mctx_2182_, 1);
v_lmvarCounter_2192_ = lean_ctor_get(v_mctx_2182_, 2);
v_mvarCounter_2193_ = lean_ctor_get(v_mctx_2182_, 3);
v_lDecls_2194_ = lean_ctor_get(v_mctx_2182_, 4);
v_decls_2195_ = lean_ctor_get(v_mctx_2182_, 5);
v_userNames_2196_ = lean_ctor_get(v_mctx_2182_, 6);
v_lAssignment_2197_ = lean_ctor_get(v_mctx_2182_, 7);
v_eAssignment_2198_ = lean_ctor_get(v_mctx_2182_, 8);
v_dAssignment_2199_ = lean_ctor_get(v_mctx_2182_, 9);
v_instanceTypedMVars_2200_ = lean_ctor_get(v_mctx_2182_, 10);
v_isSharedCheck_2214_ = !lean_is_exclusive(v_mctx_2182_);
if (v_isSharedCheck_2214_ == 0)
{
v___x_2202_ = v_mctx_2182_;
v_isShared_2203_ = v_isSharedCheck_2214_;
goto v_resetjp_2201_;
}
else
{
lean_inc(v_instanceTypedMVars_2200_);
lean_inc(v_dAssignment_2199_);
lean_inc(v_eAssignment_2198_);
lean_inc(v_lAssignment_2197_);
lean_inc(v_userNames_2196_);
lean_inc(v_decls_2195_);
lean_inc(v_lDecls_2194_);
lean_inc(v_mvarCounter_2193_);
lean_inc(v_lmvarCounter_2192_);
lean_inc(v_levelAssignDepth_2191_);
lean_inc(v_depth_2190_);
lean_dec(v_mctx_2182_);
v___x_2202_ = lean_box(0);
v_isShared_2203_ = v_isSharedCheck_2214_;
goto v_resetjp_2201_;
}
v_resetjp_2201_:
{
lean_object* v___x_2204_; lean_object* v___x_2205_; lean_object* v___x_2207_; 
v___x_2204_ = lean_box(0);
v___x_2205_ = l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1___redArg(v_eAssignment_2198_, v_mvarId_2177_, v_val_2178_);
if (v_isShared_2203_ == 0)
{
lean_ctor_set(v___x_2202_, 8, v___x_2205_);
v___x_2207_ = v___x_2202_;
goto v_reusejp_2206_;
}
else
{
lean_object* v_reuseFailAlloc_2213_; 
v_reuseFailAlloc_2213_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v_reuseFailAlloc_2213_, 0, v_depth_2190_);
lean_ctor_set(v_reuseFailAlloc_2213_, 1, v_levelAssignDepth_2191_);
lean_ctor_set(v_reuseFailAlloc_2213_, 2, v_lmvarCounter_2192_);
lean_ctor_set(v_reuseFailAlloc_2213_, 3, v_mvarCounter_2193_);
lean_ctor_set(v_reuseFailAlloc_2213_, 4, v_lDecls_2194_);
lean_ctor_set(v_reuseFailAlloc_2213_, 5, v_decls_2195_);
lean_ctor_set(v_reuseFailAlloc_2213_, 6, v_userNames_2196_);
lean_ctor_set(v_reuseFailAlloc_2213_, 7, v_lAssignment_2197_);
lean_ctor_set(v_reuseFailAlloc_2213_, 8, v___x_2205_);
lean_ctor_set(v_reuseFailAlloc_2213_, 9, v_dAssignment_2199_);
lean_ctor_set(v_reuseFailAlloc_2213_, 10, v_instanceTypedMVars_2200_);
v___x_2207_ = v_reuseFailAlloc_2213_;
goto v_reusejp_2206_;
}
v_reusejp_2206_:
{
lean_object* v___x_2209_; 
if (v_isShared_2189_ == 0)
{
lean_ctor_set(v___x_2188_, 0, v___x_2207_);
v___x_2209_ = v___x_2188_;
goto v_reusejp_2208_;
}
else
{
lean_object* v_reuseFailAlloc_2212_; 
v_reuseFailAlloc_2212_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2212_, 0, v___x_2207_);
lean_ctor_set(v_reuseFailAlloc_2212_, 1, v_cache_2183_);
lean_ctor_set(v_reuseFailAlloc_2212_, 2, v_zetaDeltaFVarIds_2184_);
lean_ctor_set(v_reuseFailAlloc_2212_, 3, v_postponed_2185_);
lean_ctor_set(v_reuseFailAlloc_2212_, 4, v_diag_2186_);
v___x_2209_ = v_reuseFailAlloc_2212_;
goto v_reusejp_2208_;
}
v_reusejp_2208_:
{
lean_object* v___x_2210_; lean_object* v___x_2211_; 
v___x_2210_ = lean_st_ref_put(v___y_2179_, v___x_2209_);
v___x_2211_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2211_, 0, v___x_2204_);
return v___x_2211_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1___redArg___boxed(lean_object* v_mvarId_2216_, lean_object* v_val_2217_, lean_object* v___y_2218_, lean_object* v___y_2219_){
_start:
{
lean_object* v_res_2220_; 
v_res_2220_ = l_Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1___redArg(v_mvarId_2216_, v_val_2217_, v___y_2218_);
lean_dec(v___y_2218_);
return v_res_2220_;
}
}
LEAN_EXPORT uint8_t l_List_elem___at___00Lean_MVarId_apply_spec__2(lean_object* v_a_2221_, lean_object* v_x_2222_){
_start:
{
if (lean_obj_tag(v_x_2222_) == 0)
{
uint8_t v___x_2223_; 
v___x_2223_ = 0;
return v___x_2223_;
}
else
{
lean_object* v_head_2224_; lean_object* v_tail_2225_; uint8_t v___x_2226_; 
v_head_2224_ = lean_ctor_get(v_x_2222_, 0);
v_tail_2225_ = lean_ctor_get(v_x_2222_, 1);
v___x_2226_ = l_Lean_instBEqMVarId_beq(v_a_2221_, v_head_2224_);
if (v___x_2226_ == 0)
{
v_x_2222_ = v_tail_2225_;
goto _start;
}
else
{
return v___x_2226_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_elem___at___00Lean_MVarId_apply_spec__2___boxed(lean_object* v_a_2228_, lean_object* v_x_2229_){
_start:
{
uint8_t v_res_2230_; lean_object* v_r_2231_; 
v_res_2230_ = l_List_elem___at___00Lean_MVarId_apply_spec__2(v_a_2228_, v_x_2229_);
lean_dec(v_x_2229_);
lean_dec(v_a_2228_);
v_r_2231_ = lean_box(v_res_2230_);
return v_r_2231_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_MVarId_apply_spec__4(lean_object* v_a_2232_, lean_object* v_as_2233_, size_t v_i_2234_, size_t v_stop_2235_, lean_object* v_b_2236_){
_start:
{
uint8_t v___x_2237_; 
v___x_2237_ = lean_usize_dec_eq(v_i_2234_, v_stop_2235_);
if (v___x_2237_ == 0)
{
lean_object* v___y_2239_; lean_object* v___x_2243_; uint8_t v___x_2244_; 
v___x_2243_ = lean_array_uget_borrowed(v_as_2233_, v_i_2234_);
v___x_2244_ = l_List_elem___at___00Lean_MVarId_apply_spec__2(v___x_2243_, v_a_2232_);
if (v___x_2244_ == 0)
{
lean_object* v___x_2245_; 
lean_inc(v___x_2243_);
v___x_2245_ = lean_array_push(v_b_2236_, v___x_2243_);
v___y_2239_ = v___x_2245_;
goto v___jp_2238_;
}
else
{
v___y_2239_ = v_b_2236_;
goto v___jp_2238_;
}
v___jp_2238_:
{
size_t v___x_2240_; size_t v___x_2241_; 
v___x_2240_ = ((size_t)1ULL);
v___x_2241_ = lean_usize_add(v_i_2234_, v___x_2240_);
v_i_2234_ = v___x_2241_;
v_b_2236_ = v___y_2239_;
goto _start;
}
}
else
{
return v_b_2236_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_MVarId_apply_spec__4___boxed(lean_object* v_a_2246_, lean_object* v_as_2247_, lean_object* v_i_2248_, lean_object* v_stop_2249_, lean_object* v_b_2250_){
_start:
{
size_t v_i_boxed_2251_; size_t v_stop_boxed_2252_; lean_object* v_res_2253_; 
v_i_boxed_2251_ = lean_unbox_usize(v_i_2248_);
lean_dec(v_i_2248_);
v_stop_boxed_2252_ = lean_unbox_usize(v_stop_2249_);
lean_dec(v_stop_2249_);
v_res_2253_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_MVarId_apply_spec__4(v_a_2246_, v_as_2247_, v_i_boxed_2251_, v_stop_boxed_2252_, v_b_2250_);
lean_dec_ref(v_as_2247_);
lean_dec(v_a_2246_);
return v_res_2253_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_apply___lam__0(lean_object* v_mvarId_2254_, lean_object* v___x_2255_, lean_object* v_e_2256_, lean_object* v_cfg_2257_, lean_object* v_term_x3f_2258_, lean_object* v___y_2259_, lean_object* v___y_2260_, lean_object* v___y_2261_, lean_object* v___y_2262_){
_start:
{
lean_object* v___y_2265_; lean_object* v___y_2266_; lean_object* v___y_2267_; lean_object* v___y_2268_; lean_object* v___y_2269_; lean_object* v___y_2270_; lean_object* v___y_2291_; lean_object* v___y_2292_; uint8_t v___y_2293_; lean_object* v___y_2294_; lean_object* v___y_2295_; lean_object* v___y_2296_; lean_object* v___y_2297_; lean_object* v___y_2298_; lean_object* v_a_2299_; lean_object* v___x_2327_; 
lean_inc(v___x_2255_);
lean_inc(v_mvarId_2254_);
v___x_2327_ = l_Lean_MVarId_checkNotAssigned(v_mvarId_2254_, v___x_2255_, v___y_2259_, v___y_2260_, v___y_2261_, v___y_2262_);
if (lean_obj_tag(v___x_2327_) == 0)
{
lean_object* v___x_2328_; 
lean_dec_ref_known(v___x_2327_, 1);
lean_inc(v_mvarId_2254_);
v___x_2328_ = l_Lean_MVarId_getType(v_mvarId_2254_, v___y_2259_, v___y_2260_, v___y_2261_, v___y_2262_);
if (lean_obj_tag(v___x_2328_) == 0)
{
lean_object* v_a_2329_; lean_object* v___x_2330_; 
v_a_2329_ = lean_ctor_get(v___x_2328_, 0);
lean_inc(v_a_2329_);
lean_dec_ref_known(v___x_2328_, 1);
lean_inc(v___y_2262_);
lean_inc_ref(v___y_2261_);
lean_inc(v___y_2260_);
lean_inc_ref(v___y_2259_);
lean_inc_ref(v_e_2256_);
v___x_2330_ = lean_infer_type(v_e_2256_, v___y_2259_, v___y_2260_, v___y_2261_, v___y_2262_);
if (lean_obj_tag(v___x_2330_) == 0)
{
lean_object* v_a_2331_; lean_object* v_lower_2333_; lean_object* v_upper_2334_; lean_object* v___y_2335_; lean_object* v___y_2336_; lean_object* v___y_2337_; lean_object* v___y_2338_; lean_object* v___x_2384_; 
v_a_2331_ = lean_ctor_get(v___x_2330_, 0);
lean_inc_n(v_a_2331_, 2);
lean_dec_ref_known(v___x_2330_, 1);
v___x_2384_ = l_Lean_Meta_getExpectedNumArgsAux(v_a_2331_, v___y_2259_, v___y_2260_, v___y_2261_, v___y_2262_);
if (lean_obj_tag(v___x_2384_) == 0)
{
lean_object* v_a_2385_; lean_object* v_snd_2386_; uint8_t v___x_2387_; 
v_a_2385_ = lean_ctor_get(v___x_2384_, 0);
lean_inc(v_a_2385_);
lean_dec_ref_known(v___x_2384_, 1);
v_snd_2386_ = lean_ctor_get(v_a_2385_, 1);
v___x_2387_ = lean_unbox(v_snd_2386_);
if (v___x_2387_ == 0)
{
lean_object* v_fst_2388_; lean_object* v___x_2389_; 
v_fst_2388_ = lean_ctor_get(v_a_2385_, 0);
lean_inc(v_fst_2388_);
lean_dec(v_a_2385_);
lean_inc(v_a_2329_);
v___x_2389_ = l_Lean_Meta_getExpectedNumArgs(v_a_2329_, v___y_2259_, v___y_2260_, v___y_2261_, v___y_2262_);
if (lean_obj_tag(v___x_2389_) == 0)
{
lean_object* v_a_2390_; lean_object* v___x_2391_; lean_object* v___x_2392_; lean_object* v___x_2393_; 
v_a_2390_ = lean_ctor_get(v___x_2389_, 0);
lean_inc(v_a_2390_);
lean_dec_ref_known(v___x_2389_, 1);
v___x_2391_ = lean_nat_sub(v_fst_2388_, v_a_2390_);
lean_dec(v_a_2390_);
v___x_2392_ = lean_unsigned_to_nat(1u);
v___x_2393_ = lean_nat_add(v_fst_2388_, v___x_2392_);
lean_dec(v_fst_2388_);
v_lower_2333_ = v___x_2391_;
v_upper_2334_ = v___x_2393_;
v___y_2335_ = v___y_2259_;
v___y_2336_ = v___y_2260_;
v___y_2337_ = v___y_2261_;
v___y_2338_ = v___y_2262_;
goto v___jp_2332_;
}
else
{
lean_object* v_a_2394_; lean_object* v___x_2396_; uint8_t v_isShared_2397_; uint8_t v_isSharedCheck_2401_; 
lean_dec(v_fst_2388_);
lean_dec(v_a_2331_);
lean_dec(v_a_2329_);
lean_dec(v___y_2262_);
lean_dec_ref(v___y_2261_);
lean_dec(v___y_2260_);
lean_dec_ref(v___y_2259_);
lean_dec(v_term_x3f_2258_);
lean_dec_ref(v_e_2256_);
lean_dec(v___x_2255_);
lean_dec(v_mvarId_2254_);
v_a_2394_ = lean_ctor_get(v___x_2389_, 0);
v_isSharedCheck_2401_ = !lean_is_exclusive(v___x_2389_);
if (v_isSharedCheck_2401_ == 0)
{
v___x_2396_ = v___x_2389_;
v_isShared_2397_ = v_isSharedCheck_2401_;
goto v_resetjp_2395_;
}
else
{
lean_inc(v_a_2394_);
lean_dec(v___x_2389_);
v___x_2396_ = lean_box(0);
v_isShared_2397_ = v_isSharedCheck_2401_;
goto v_resetjp_2395_;
}
v_resetjp_2395_:
{
lean_object* v___x_2399_; 
if (v_isShared_2397_ == 0)
{
v___x_2399_ = v___x_2396_;
goto v_reusejp_2398_;
}
else
{
lean_object* v_reuseFailAlloc_2400_; 
v_reuseFailAlloc_2400_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2400_, 0, v_a_2394_);
v___x_2399_ = v_reuseFailAlloc_2400_;
goto v_reusejp_2398_;
}
v_reusejp_2398_:
{
return v___x_2399_;
}
}
}
}
else
{
lean_object* v_fst_2402_; lean_object* v___x_2403_; lean_object* v___x_2404_; 
v_fst_2402_ = lean_ctor_get(v_a_2385_, 0);
lean_inc(v_fst_2402_);
lean_dec(v_a_2385_);
v___x_2403_ = lean_unsigned_to_nat(1u);
v___x_2404_ = lean_nat_add(v_fst_2402_, v___x_2403_);
v_lower_2333_ = v_fst_2402_;
v_upper_2334_ = v___x_2404_;
v___y_2335_ = v___y_2259_;
v___y_2336_ = v___y_2260_;
v___y_2337_ = v___y_2261_;
v___y_2338_ = v___y_2262_;
goto v___jp_2332_;
}
}
else
{
lean_object* v_a_2405_; lean_object* v___x_2407_; uint8_t v_isShared_2408_; uint8_t v_isSharedCheck_2412_; 
lean_dec(v_a_2331_);
lean_dec(v_a_2329_);
lean_dec(v___y_2262_);
lean_dec_ref(v___y_2261_);
lean_dec(v___y_2260_);
lean_dec_ref(v___y_2259_);
lean_dec(v_term_x3f_2258_);
lean_dec_ref(v_e_2256_);
lean_dec(v___x_2255_);
lean_dec(v_mvarId_2254_);
v_a_2405_ = lean_ctor_get(v___x_2384_, 0);
v_isSharedCheck_2412_ = !lean_is_exclusive(v___x_2384_);
if (v_isSharedCheck_2412_ == 0)
{
v___x_2407_ = v___x_2384_;
v_isShared_2408_ = v_isSharedCheck_2412_;
goto v_resetjp_2406_;
}
else
{
lean_inc(v_a_2405_);
lean_dec(v___x_2384_);
v___x_2407_ = lean_box(0);
v_isShared_2408_ = v_isSharedCheck_2412_;
goto v_resetjp_2406_;
}
v_resetjp_2406_:
{
lean_object* v___x_2410_; 
if (v_isShared_2408_ == 0)
{
v___x_2410_ = v___x_2407_;
goto v_reusejp_2409_;
}
else
{
lean_object* v_reuseFailAlloc_2411_; 
v_reuseFailAlloc_2411_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2411_, 0, v_a_2405_);
v___x_2410_ = v_reuseFailAlloc_2411_;
goto v_reusejp_2409_;
}
v_reusejp_2409_:
{
return v___x_2410_;
}
}
}
v___jp_2332_:
{
uint8_t v___f_2339_; uint8_t v___f_2340_; uint8_t v___f_2341_; uint8_t v___f_2342_; lean_object* v___x_2343_; 
v___f_2339_ = lean_ctor_get_uint8(v_cfg_2257_, 0);
v___f_2340_ = lean_ctor_get_uint8(v_cfg_2257_, 1);
v___f_2341_ = lean_ctor_get_uint8(v_cfg_2257_, 2);
v___f_2342_ = lean_ctor_get_uint8(v_cfg_2257_, 3);
lean_inc(v_lower_2333_);
lean_inc(v_mvarId_2254_);
v___x_2343_ = l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_apply_go___flat(v_mvarId_2254_, v___f_2339_, v___f_2340_, v___f_2341_, v___f_2342_, v_term_x3f_2258_, v_a_2329_, v_a_2331_, v_lower_2333_, v_upper_2334_, v_lower_2333_, v___y_2335_, v___y_2336_, v___y_2337_, v___y_2338_);
lean_dec(v_upper_2334_);
if (lean_obj_tag(v___x_2343_) == 0)
{
lean_object* v_a_2344_; lean_object* v_fst_2345_; lean_object* v_snd_2346_; lean_object* v___x_2347_; 
v_a_2344_ = lean_ctor_get(v___x_2343_, 0);
lean_inc(v_a_2344_);
lean_dec_ref_known(v___x_2343_, 1);
v_fst_2345_ = lean_ctor_get(v_a_2344_, 0);
lean_inc(v_fst_2345_);
v_snd_2346_ = lean_ctor_get(v_a_2344_, 1);
lean_inc_n(v_snd_2346_, 2);
lean_dec(v_a_2344_);
lean_inc(v_mvarId_2254_);
v___x_2347_ = l_Lean_Meta_synthAppInstances(v___x_2255_, v_mvarId_2254_, v_fst_2345_, v_snd_2346_, v___f_2340_, v___f_2341_, v___y_2335_, v___y_2336_, v___y_2337_, v___y_2338_);
if (lean_obj_tag(v___x_2347_) == 0)
{
lean_object* v___x_2348_; lean_object* v_a_2349_; lean_object* v___x_2350_; lean_object* v___x_2351_; lean_object* v___x_2352_; lean_object* v___x_2353_; lean_object* v___x_2354_; uint8_t v___x_2355_; 
lean_dec_ref_known(v___x_2347_, 1);
v___x_2348_ = l_Lean_instantiateMVars___at___00Lean_MVarId_apply_spec__0___redArg(v_e_2256_, v___y_2336_);
v_a_2349_ = lean_ctor_get(v___x_2348_, 0);
lean_inc_n(v_a_2349_, 2);
lean_dec_ref(v___x_2348_);
v___x_2350_ = l_Lean_mkAppN(v_a_2349_, v_fst_2345_);
lean_inc(v_mvarId_2254_);
v___x_2351_ = l_Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1___redArg(v_mvarId_2254_, v___x_2350_, v___y_2336_);
lean_dec_ref(v___x_2351_);
v___x_2352_ = lean_unsigned_to_nat(0u);
v___x_2353_ = lean_array_get_size(v_fst_2345_);
v___x_2354_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_synthAppInstances_step___closed__0));
v___x_2355_ = lean_nat_dec_lt(v___x_2352_, v___x_2353_);
if (v___x_2355_ == 0)
{
lean_dec(v_fst_2345_);
v___y_2291_ = v___y_2337_;
v___y_2292_ = v___y_2338_;
v___y_2293_ = v___f_2339_;
v___y_2294_ = v_snd_2346_;
v___y_2295_ = v___x_2352_;
v___y_2296_ = v_a_2349_;
v___y_2297_ = v___y_2336_;
v___y_2298_ = v___y_2335_;
v_a_2299_ = v___x_2354_;
goto v___jp_2290_;
}
else
{
size_t v___x_2356_; size_t v___x_2357_; lean_object* v___x_2358_; 
v___x_2356_ = ((size_t)0ULL);
v___x_2357_ = lean_usize_of_nat(v___x_2353_);
v___x_2358_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_MVarId_apply_spec__5___redArg(v_fst_2345_, v___x_2356_, v___x_2357_, v___x_2354_, v___y_2336_);
lean_dec(v_fst_2345_);
if (lean_obj_tag(v___x_2358_) == 0)
{
lean_object* v_a_2359_; 
v_a_2359_ = lean_ctor_get(v___x_2358_, 0);
lean_inc(v_a_2359_);
lean_dec_ref_known(v___x_2358_, 1);
v___y_2291_ = v___y_2337_;
v___y_2292_ = v___y_2338_;
v___y_2293_ = v___f_2339_;
v___y_2294_ = v_snd_2346_;
v___y_2295_ = v___x_2352_;
v___y_2296_ = v_a_2349_;
v___y_2297_ = v___y_2336_;
v___y_2298_ = v___y_2335_;
v_a_2299_ = v_a_2359_;
goto v___jp_2290_;
}
else
{
lean_object* v_a_2360_; lean_object* v___x_2362_; uint8_t v_isShared_2363_; uint8_t v_isSharedCheck_2367_; 
lean_dec(v_a_2349_);
lean_dec(v_snd_2346_);
lean_dec(v___y_2338_);
lean_dec_ref(v___y_2337_);
lean_dec(v___y_2336_);
lean_dec_ref(v___y_2335_);
lean_dec(v_mvarId_2254_);
v_a_2360_ = lean_ctor_get(v___x_2358_, 0);
v_isSharedCheck_2367_ = !lean_is_exclusive(v___x_2358_);
if (v_isSharedCheck_2367_ == 0)
{
v___x_2362_ = v___x_2358_;
v_isShared_2363_ = v_isSharedCheck_2367_;
goto v_resetjp_2361_;
}
else
{
lean_inc(v_a_2360_);
lean_dec(v___x_2358_);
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
lean_object* v_a_2368_; lean_object* v___x_2370_; uint8_t v_isShared_2371_; uint8_t v_isSharedCheck_2375_; 
lean_dec(v_snd_2346_);
lean_dec(v_fst_2345_);
lean_dec(v___y_2338_);
lean_dec_ref(v___y_2337_);
lean_dec(v___y_2336_);
lean_dec_ref(v___y_2335_);
lean_dec_ref(v_e_2256_);
lean_dec(v_mvarId_2254_);
v_a_2368_ = lean_ctor_get(v___x_2347_, 0);
v_isSharedCheck_2375_ = !lean_is_exclusive(v___x_2347_);
if (v_isSharedCheck_2375_ == 0)
{
v___x_2370_ = v___x_2347_;
v_isShared_2371_ = v_isSharedCheck_2375_;
goto v_resetjp_2369_;
}
else
{
lean_inc(v_a_2368_);
lean_dec(v___x_2347_);
v___x_2370_ = lean_box(0);
v_isShared_2371_ = v_isSharedCheck_2375_;
goto v_resetjp_2369_;
}
v_resetjp_2369_:
{
lean_object* v___x_2373_; 
if (v_isShared_2371_ == 0)
{
v___x_2373_ = v___x_2370_;
goto v_reusejp_2372_;
}
else
{
lean_object* v_reuseFailAlloc_2374_; 
v_reuseFailAlloc_2374_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2374_, 0, v_a_2368_);
v___x_2373_ = v_reuseFailAlloc_2374_;
goto v_reusejp_2372_;
}
v_reusejp_2372_:
{
return v___x_2373_;
}
}
}
}
else
{
lean_object* v_a_2376_; lean_object* v___x_2378_; uint8_t v_isShared_2379_; uint8_t v_isSharedCheck_2383_; 
lean_dec(v___y_2338_);
lean_dec_ref(v___y_2337_);
lean_dec(v___y_2336_);
lean_dec_ref(v___y_2335_);
lean_dec_ref(v_e_2256_);
lean_dec(v___x_2255_);
lean_dec(v_mvarId_2254_);
v_a_2376_ = lean_ctor_get(v___x_2343_, 0);
v_isSharedCheck_2383_ = !lean_is_exclusive(v___x_2343_);
if (v_isSharedCheck_2383_ == 0)
{
v___x_2378_ = v___x_2343_;
v_isShared_2379_ = v_isSharedCheck_2383_;
goto v_resetjp_2377_;
}
else
{
lean_inc(v_a_2376_);
lean_dec(v___x_2343_);
v___x_2378_ = lean_box(0);
v_isShared_2379_ = v_isSharedCheck_2383_;
goto v_resetjp_2377_;
}
v_resetjp_2377_:
{
lean_object* v___x_2381_; 
if (v_isShared_2379_ == 0)
{
v___x_2381_ = v___x_2378_;
goto v_reusejp_2380_;
}
else
{
lean_object* v_reuseFailAlloc_2382_; 
v_reuseFailAlloc_2382_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2382_, 0, v_a_2376_);
v___x_2381_ = v_reuseFailAlloc_2382_;
goto v_reusejp_2380_;
}
v_reusejp_2380_:
{
return v___x_2381_;
}
}
}
}
}
else
{
lean_object* v_a_2413_; lean_object* v___x_2415_; uint8_t v_isShared_2416_; uint8_t v_isSharedCheck_2420_; 
lean_dec(v_a_2329_);
lean_dec(v___y_2262_);
lean_dec_ref(v___y_2261_);
lean_dec(v___y_2260_);
lean_dec_ref(v___y_2259_);
lean_dec(v_term_x3f_2258_);
lean_dec_ref(v_e_2256_);
lean_dec(v___x_2255_);
lean_dec(v_mvarId_2254_);
v_a_2413_ = lean_ctor_get(v___x_2330_, 0);
v_isSharedCheck_2420_ = !lean_is_exclusive(v___x_2330_);
if (v_isSharedCheck_2420_ == 0)
{
v___x_2415_ = v___x_2330_;
v_isShared_2416_ = v_isSharedCheck_2420_;
goto v_resetjp_2414_;
}
else
{
lean_inc(v_a_2413_);
lean_dec(v___x_2330_);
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
else
{
lean_object* v_a_2421_; lean_object* v___x_2423_; uint8_t v_isShared_2424_; uint8_t v_isSharedCheck_2428_; 
lean_dec(v___y_2262_);
lean_dec_ref(v___y_2261_);
lean_dec(v___y_2260_);
lean_dec_ref(v___y_2259_);
lean_dec(v_term_x3f_2258_);
lean_dec_ref(v_e_2256_);
lean_dec(v___x_2255_);
lean_dec(v_mvarId_2254_);
v_a_2421_ = lean_ctor_get(v___x_2328_, 0);
v_isSharedCheck_2428_ = !lean_is_exclusive(v___x_2328_);
if (v_isSharedCheck_2428_ == 0)
{
v___x_2423_ = v___x_2328_;
v_isShared_2424_ = v_isSharedCheck_2428_;
goto v_resetjp_2422_;
}
else
{
lean_inc(v_a_2421_);
lean_dec(v___x_2328_);
v___x_2423_ = lean_box(0);
v_isShared_2424_ = v_isSharedCheck_2428_;
goto v_resetjp_2422_;
}
v_resetjp_2422_:
{
lean_object* v___x_2426_; 
if (v_isShared_2424_ == 0)
{
v___x_2426_ = v___x_2423_;
goto v_reusejp_2425_;
}
else
{
lean_object* v_reuseFailAlloc_2427_; 
v_reuseFailAlloc_2427_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2427_, 0, v_a_2421_);
v___x_2426_ = v_reuseFailAlloc_2427_;
goto v_reusejp_2425_;
}
v_reusejp_2425_:
{
return v___x_2426_;
}
}
}
}
else
{
lean_object* v_a_2429_; lean_object* v___x_2431_; uint8_t v_isShared_2432_; uint8_t v_isSharedCheck_2436_; 
lean_dec(v___y_2262_);
lean_dec_ref(v___y_2261_);
lean_dec(v___y_2260_);
lean_dec_ref(v___y_2259_);
lean_dec(v_term_x3f_2258_);
lean_dec_ref(v_e_2256_);
lean_dec(v___x_2255_);
lean_dec(v_mvarId_2254_);
v_a_2429_ = lean_ctor_get(v___x_2327_, 0);
v_isSharedCheck_2436_ = !lean_is_exclusive(v___x_2327_);
if (v_isSharedCheck_2436_ == 0)
{
v___x_2431_ = v___x_2327_;
v_isShared_2432_ = v_isSharedCheck_2436_;
goto v_resetjp_2430_;
}
else
{
lean_inc(v_a_2429_);
lean_dec(v___x_2327_);
v___x_2431_ = lean_box(0);
v_isShared_2432_ = v_isSharedCheck_2436_;
goto v_resetjp_2430_;
}
v_resetjp_2430_:
{
lean_object* v___x_2434_; 
if (v_isShared_2432_ == 0)
{
v___x_2434_ = v___x_2431_;
goto v_reusejp_2433_;
}
else
{
lean_object* v_reuseFailAlloc_2435_; 
v_reuseFailAlloc_2435_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2435_, 0, v_a_2429_);
v___x_2434_ = v_reuseFailAlloc_2435_;
goto v_reusejp_2433_;
}
v_reusejp_2433_:
{
return v___x_2434_;
}
}
}
v___jp_2264_:
{
lean_object* v___x_2271_; lean_object* v___x_2272_; lean_object* v___x_2273_; 
v___x_2271_ = lean_array_to_list(v___y_2270_);
v___x_2272_ = l_List_appendTR___redArg(v___y_2266_, v___x_2271_);
lean_inc(v___x_2272_);
v___x_2273_ = l_List_forM___at___00Lean_MVarId_apply_spec__3(v___x_2272_, v___y_2269_, v___y_2268_, v___y_2265_, v___y_2267_);
lean_dec(v___y_2267_);
lean_dec_ref(v___y_2265_);
lean_dec(v___y_2268_);
lean_dec_ref(v___y_2269_);
if (lean_obj_tag(v___x_2273_) == 0)
{
lean_object* v___x_2275_; uint8_t v_isShared_2276_; uint8_t v_isSharedCheck_2280_; 
v_isSharedCheck_2280_ = !lean_is_exclusive(v___x_2273_);
if (v_isSharedCheck_2280_ == 0)
{
lean_object* v_unused_2281_; 
v_unused_2281_ = lean_ctor_get(v___x_2273_, 0);
lean_dec(v_unused_2281_);
v___x_2275_ = v___x_2273_;
v_isShared_2276_ = v_isSharedCheck_2280_;
goto v_resetjp_2274_;
}
else
{
lean_dec(v___x_2273_);
v___x_2275_ = lean_box(0);
v_isShared_2276_ = v_isSharedCheck_2280_;
goto v_resetjp_2274_;
}
v_resetjp_2274_:
{
lean_object* v___x_2278_; 
if (v_isShared_2276_ == 0)
{
lean_ctor_set(v___x_2275_, 0, v___x_2272_);
v___x_2278_ = v___x_2275_;
goto v_reusejp_2277_;
}
else
{
lean_object* v_reuseFailAlloc_2279_; 
v_reuseFailAlloc_2279_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2279_, 0, v___x_2272_);
v___x_2278_ = v_reuseFailAlloc_2279_;
goto v_reusejp_2277_;
}
v_reusejp_2277_:
{
return v___x_2278_;
}
}
}
else
{
lean_object* v_a_2282_; lean_object* v___x_2284_; uint8_t v_isShared_2285_; uint8_t v_isSharedCheck_2289_; 
lean_dec(v___x_2272_);
v_a_2282_ = lean_ctor_get(v___x_2273_, 0);
v_isSharedCheck_2289_ = !lean_is_exclusive(v___x_2273_);
if (v_isSharedCheck_2289_ == 0)
{
v___x_2284_ = v___x_2273_;
v_isShared_2285_ = v_isSharedCheck_2289_;
goto v_resetjp_2283_;
}
else
{
lean_inc(v_a_2282_);
lean_dec(v___x_2273_);
v___x_2284_ = lean_box(0);
v_isShared_2285_ = v_isSharedCheck_2289_;
goto v_resetjp_2283_;
}
v_resetjp_2283_:
{
lean_object* v___x_2287_; 
if (v_isShared_2285_ == 0)
{
v___x_2287_ = v___x_2284_;
goto v_reusejp_2286_;
}
else
{
lean_object* v_reuseFailAlloc_2288_; 
v_reuseFailAlloc_2288_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2288_, 0, v_a_2282_);
v___x_2287_ = v_reuseFailAlloc_2288_;
goto v_reusejp_2286_;
}
v_reusejp_2286_:
{
return v___x_2287_;
}
}
}
}
v___jp_2290_:
{
lean_object* v___x_2300_; 
v___x_2300_ = l_Lean_Meta_appendParentTag(v_mvarId_2254_, v_a_2299_, v___y_2294_, v___y_2298_, v___y_2297_, v___y_2291_, v___y_2292_);
lean_dec_ref(v___y_2294_);
if (lean_obj_tag(v___x_2300_) == 0)
{
lean_object* v___x_2301_; 
lean_dec_ref_known(v___x_2300_, 1);
v___x_2301_ = l_Lean_Meta_getMVarsNoDelayed(v___y_2296_, v___y_2298_, v___y_2297_, v___y_2291_, v___y_2292_);
if (lean_obj_tag(v___x_2301_) == 0)
{
lean_object* v_a_2302_; lean_object* v___x_2303_; 
v_a_2302_ = lean_ctor_get(v___x_2301_, 0);
lean_inc(v_a_2302_);
lean_dec_ref_known(v___x_2301_, 1);
v___x_2303_ = l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_reorderGoals(v_a_2299_, v___y_2293_, v___y_2298_, v___y_2297_, v___y_2291_, v___y_2292_);
if (lean_obj_tag(v___x_2303_) == 0)
{
lean_object* v_a_2304_; lean_object* v___x_2305_; lean_object* v___x_2306_; uint8_t v___x_2307_; 
v_a_2304_ = lean_ctor_get(v___x_2303_, 0);
lean_inc(v_a_2304_);
lean_dec_ref_known(v___x_2303_, 1);
v___x_2305_ = lean_array_get_size(v_a_2302_);
v___x_2306_ = lean_mk_empty_array_with_capacity(v___y_2295_);
v___x_2307_ = lean_nat_dec_lt(v___y_2295_, v___x_2305_);
if (v___x_2307_ == 0)
{
lean_dec(v_a_2302_);
v___y_2265_ = v___y_2291_;
v___y_2266_ = v_a_2304_;
v___y_2267_ = v___y_2292_;
v___y_2268_ = v___y_2297_;
v___y_2269_ = v___y_2298_;
v___y_2270_ = v___x_2306_;
goto v___jp_2264_;
}
else
{
size_t v___x_2308_; size_t v___x_2309_; lean_object* v___x_2310_; 
v___x_2308_ = ((size_t)0ULL);
v___x_2309_ = lean_usize_of_nat(v___x_2305_);
v___x_2310_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_MVarId_apply_spec__4(v_a_2304_, v_a_2302_, v___x_2308_, v___x_2309_, v___x_2306_);
lean_dec(v_a_2302_);
v___y_2265_ = v___y_2291_;
v___y_2266_ = v_a_2304_;
v___y_2267_ = v___y_2292_;
v___y_2268_ = v___y_2297_;
v___y_2269_ = v___y_2298_;
v___y_2270_ = v___x_2310_;
goto v___jp_2264_;
}
}
else
{
lean_dec(v_a_2302_);
lean_dec_ref(v___y_2298_);
lean_dec(v___y_2297_);
lean_dec(v___y_2292_);
lean_dec_ref(v___y_2291_);
return v___x_2303_;
}
}
else
{
lean_object* v_a_2311_; lean_object* v___x_2313_; uint8_t v_isShared_2314_; uint8_t v_isSharedCheck_2318_; 
lean_dec_ref(v_a_2299_);
lean_dec_ref(v___y_2298_);
lean_dec(v___y_2297_);
lean_dec(v___y_2292_);
lean_dec_ref(v___y_2291_);
v_a_2311_ = lean_ctor_get(v___x_2301_, 0);
v_isSharedCheck_2318_ = !lean_is_exclusive(v___x_2301_);
if (v_isSharedCheck_2318_ == 0)
{
v___x_2313_ = v___x_2301_;
v_isShared_2314_ = v_isSharedCheck_2318_;
goto v_resetjp_2312_;
}
else
{
lean_inc(v_a_2311_);
lean_dec(v___x_2301_);
v___x_2313_ = lean_box(0);
v_isShared_2314_ = v_isSharedCheck_2318_;
goto v_resetjp_2312_;
}
v_resetjp_2312_:
{
lean_object* v___x_2316_; 
if (v_isShared_2314_ == 0)
{
v___x_2316_ = v___x_2313_;
goto v_reusejp_2315_;
}
else
{
lean_object* v_reuseFailAlloc_2317_; 
v_reuseFailAlloc_2317_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2317_, 0, v_a_2311_);
v___x_2316_ = v_reuseFailAlloc_2317_;
goto v_reusejp_2315_;
}
v_reusejp_2315_:
{
return v___x_2316_;
}
}
}
}
else
{
lean_object* v_a_2319_; lean_object* v___x_2321_; uint8_t v_isShared_2322_; uint8_t v_isSharedCheck_2326_; 
lean_dec_ref(v_a_2299_);
lean_dec_ref(v___y_2298_);
lean_dec(v___y_2297_);
lean_dec_ref(v___y_2296_);
lean_dec(v___y_2292_);
lean_dec_ref(v___y_2291_);
v_a_2319_ = lean_ctor_get(v___x_2300_, 0);
v_isSharedCheck_2326_ = !lean_is_exclusive(v___x_2300_);
if (v_isSharedCheck_2326_ == 0)
{
v___x_2321_ = v___x_2300_;
v_isShared_2322_ = v_isSharedCheck_2326_;
goto v_resetjp_2320_;
}
else
{
lean_inc(v_a_2319_);
lean_dec(v___x_2300_);
v___x_2321_ = lean_box(0);
v_isShared_2322_ = v_isSharedCheck_2326_;
goto v_resetjp_2320_;
}
v_resetjp_2320_:
{
lean_object* v___x_2324_; 
if (v_isShared_2322_ == 0)
{
v___x_2324_ = v___x_2321_;
goto v_reusejp_2323_;
}
else
{
lean_object* v_reuseFailAlloc_2325_; 
v_reuseFailAlloc_2325_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2325_, 0, v_a_2319_);
v___x_2324_ = v_reuseFailAlloc_2325_;
goto v_reusejp_2323_;
}
v_reusejp_2323_:
{
return v___x_2324_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_apply___lam__0___boxed(lean_object* v_mvarId_2437_, lean_object* v___x_2438_, lean_object* v_e_2439_, lean_object* v_cfg_2440_, lean_object* v_term_x3f_2441_, lean_object* v___y_2442_, lean_object* v___y_2443_, lean_object* v___y_2444_, lean_object* v___y_2445_, lean_object* v___y_2446_){
_start:
{
lean_object* v_res_2447_; 
v_res_2447_ = l_Lean_MVarId_apply___lam__0(v_mvarId_2437_, v___x_2438_, v_e_2439_, v_cfg_2440_, v_term_x3f_2441_, v___y_2442_, v___y_2443_, v___y_2444_, v___y_2445_);
lean_dec_ref(v_cfg_2440_);
return v_res_2447_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_apply(lean_object* v_mvarId_2448_, lean_object* v_e_2449_, lean_object* v_cfg_2450_, lean_object* v_term_x3f_2451_, lean_object* v_a_2452_, lean_object* v_a_2453_, lean_object* v_a_2454_, lean_object* v_a_2455_){
_start:
{
lean_object* v___x_2457_; lean_object* v___f_2458_; lean_object* v___x_2459_; 
v___x_2457_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___closed__7));
lean_inc(v_mvarId_2448_);
v___f_2458_ = lean_alloc_closure((void*)(l_Lean_MVarId_apply___lam__0___boxed), 10, 5);
lean_closure_set(v___f_2458_, 0, v_mvarId_2448_);
lean_closure_set(v___f_2458_, 1, v___x_2457_);
lean_closure_set(v___f_2458_, 2, v_e_2449_);
lean_closure_set(v___f_2458_, 3, v_cfg_2450_);
lean_closure_set(v___f_2458_, 4, v_term_x3f_2451_);
v___x_2459_ = l_Lean_MVarId_withContext___at___00Lean_MVarId_apply_spec__6___redArg(v_mvarId_2448_, v___f_2458_, v_a_2452_, v_a_2453_, v_a_2454_, v_a_2455_);
return v___x_2459_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_apply___boxed(lean_object* v_mvarId_2460_, lean_object* v_e_2461_, lean_object* v_cfg_2462_, lean_object* v_term_x3f_2463_, lean_object* v_a_2464_, lean_object* v_a_2465_, lean_object* v_a_2466_, lean_object* v_a_2467_, lean_object* v_a_2468_){
_start:
{
lean_object* v_res_2469_; 
v_res_2469_ = l_Lean_MVarId_apply(v_mvarId_2460_, v_e_2461_, v_cfg_2462_, v_term_x3f_2463_, v_a_2464_, v_a_2465_, v_a_2466_, v_a_2467_);
lean_dec(v_a_2467_);
lean_dec_ref(v_a_2466_);
lean_dec(v_a_2465_);
lean_dec_ref(v_a_2464_);
return v_res_2469_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1(lean_object* v_mvarId_2470_, lean_object* v_val_2471_, lean_object* v___y_2472_, lean_object* v___y_2473_, lean_object* v___y_2474_, lean_object* v___y_2475_){
_start:
{
lean_object* v___x_2477_; 
v___x_2477_ = l_Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1___redArg(v_mvarId_2470_, v_val_2471_, v___y_2473_);
return v___x_2477_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1___boxed(lean_object* v_mvarId_2478_, lean_object* v_val_2479_, lean_object* v___y_2480_, lean_object* v___y_2481_, lean_object* v___y_2482_, lean_object* v___y_2483_, lean_object* v___y_2484_){
_start:
{
lean_object* v_res_2485_; 
v_res_2485_ = l_Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1(v_mvarId_2478_, v_val_2479_, v___y_2480_, v___y_2481_, v___y_2482_, v___y_2483_);
lean_dec(v___y_2483_);
lean_dec_ref(v___y_2482_);
lean_dec(v___y_2481_);
lean_dec_ref(v___y_2480_);
return v_res_2485_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_MVarId_apply_spec__5(lean_object* v_as_2486_, size_t v_i_2487_, size_t v_stop_2488_, lean_object* v_b_2489_, lean_object* v___y_2490_, lean_object* v___y_2491_, lean_object* v___y_2492_, lean_object* v___y_2493_){
_start:
{
lean_object* v___x_2495_; 
v___x_2495_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_MVarId_apply_spec__5___redArg(v_as_2486_, v_i_2487_, v_stop_2488_, v_b_2489_, v___y_2491_);
return v___x_2495_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_MVarId_apply_spec__5___boxed(lean_object* v_as_2496_, lean_object* v_i_2497_, lean_object* v_stop_2498_, lean_object* v_b_2499_, lean_object* v___y_2500_, lean_object* v___y_2501_, lean_object* v___y_2502_, lean_object* v___y_2503_, lean_object* v___y_2504_){
_start:
{
size_t v_i_boxed_2505_; size_t v_stop_boxed_2506_; lean_object* v_res_2507_; 
v_i_boxed_2505_ = lean_unbox_usize(v_i_2497_);
lean_dec(v_i_2497_);
v_stop_boxed_2506_ = lean_unbox_usize(v_stop_2498_);
lean_dec(v_stop_2498_);
v_res_2507_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_MVarId_apply_spec__5(v_as_2496_, v_i_boxed_2505_, v_stop_boxed_2506_, v_b_2499_, v___y_2500_, v___y_2501_, v___y_2502_, v___y_2503_);
lean_dec(v___y_2503_);
lean_dec_ref(v___y_2502_);
lean_dec(v___y_2501_);
lean_dec_ref(v___y_2500_);
lean_dec_ref(v_as_2496_);
return v_res_2507_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1(lean_object* v_00_u03b2_2508_, lean_object* v_x_2509_, lean_object* v_x_2510_, lean_object* v_x_2511_){
_start:
{
lean_object* v___x_2512_; 
v___x_2512_ = l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1___redArg(v_x_2509_, v_x_2510_, v_x_2511_);
return v___x_2512_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3(lean_object* v_00_u03b2_2513_, lean_object* v_x_2514_, size_t v_x_2515_, size_t v_x_2516_, lean_object* v_x_2517_, lean_object* v_x_2518_){
_start:
{
lean_object* v___x_2519_; 
v___x_2519_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3___redArg(v_x_2514_, v_x_2515_, v_x_2516_, v_x_2517_, v_x_2518_);
return v___x_2519_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3___boxed(lean_object* v_00_u03b2_2520_, lean_object* v_x_2521_, lean_object* v_x_2522_, lean_object* v_x_2523_, lean_object* v_x_2524_, lean_object* v_x_2525_){
_start:
{
size_t v_x_7877__boxed_2526_; size_t v_x_7878__boxed_2527_; lean_object* v_res_2528_; 
v_x_7877__boxed_2526_ = lean_unbox_usize(v_x_2522_);
lean_dec(v_x_2522_);
v_x_7878__boxed_2527_ = lean_unbox_usize(v_x_2523_);
lean_dec(v_x_2523_);
v_res_2528_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3(v_00_u03b2_2520_, v_x_2521_, v_x_7877__boxed_2526_, v_x_7878__boxed_2527_, v_x_2524_, v_x_2525_);
return v_res_2528_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3_spec__8(lean_object* v_00_u03b2_2529_, lean_object* v_n_2530_, lean_object* v_k_2531_, lean_object* v_v_2532_){
_start:
{
lean_object* v___x_2533_; 
v___x_2533_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3_spec__8___redArg(v_n_2530_, v_k_2531_, v_v_2532_);
return v___x_2533_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3_spec__9(lean_object* v_00_u03b2_2534_, size_t v_depth_2535_, lean_object* v_keys_2536_, lean_object* v_vals_2537_, lean_object* v_heq_2538_, lean_object* v_i_2539_, lean_object* v_entries_2540_){
_start:
{
lean_object* v___x_2541_; 
v___x_2541_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3_spec__9___redArg(v_depth_2535_, v_keys_2536_, v_vals_2537_, v_i_2539_, v_entries_2540_);
return v___x_2541_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3_spec__9___boxed(lean_object* v_00_u03b2_2542_, lean_object* v_depth_2543_, lean_object* v_keys_2544_, lean_object* v_vals_2545_, lean_object* v_heq_2546_, lean_object* v_i_2547_, lean_object* v_entries_2548_){
_start:
{
size_t v_depth_boxed_2549_; lean_object* v_res_2550_; 
v_depth_boxed_2549_ = lean_unbox_usize(v_depth_2543_);
lean_dec(v_depth_2543_);
v_res_2550_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3_spec__9(v_00_u03b2_2542_, v_depth_boxed_2549_, v_keys_2544_, v_vals_2545_, v_heq_2546_, v_i_2547_, v_entries_2548_);
lean_dec_ref(v_vals_2545_);
lean_dec_ref(v_keys_2544_);
return v_res_2550_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3_spec__8_spec__9(lean_object* v_00_u03b2_2551_, lean_object* v_x_2552_, lean_object* v_x_2553_, lean_object* v_x_2554_, lean_object* v_x_2555_){
_start:
{
lean_object* v___x_2556_; 
v___x_2556_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1_spec__1_spec__3_spec__8_spec__9___redArg(v_x_2552_, v_x_2553_, v_x_2554_, v_x_2555_);
return v___x_2556_;
}
}
static lean_object* _init_l_Lean_MVarId_applyConst___closed__1(void){
_start:
{
lean_object* v___x_2558_; lean_object* v___x_2559_; 
v___x_2558_ = ((lean_object*)(l_Lean_MVarId_applyConst___closed__0));
v___x_2559_ = l_Lean_stringToMessageData(v___x_2558_);
return v___x_2559_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_applyConst(lean_object* v_mvar_2560_, lean_object* v_c_2561_, lean_object* v_cfg_2562_, lean_object* v_a_2563_, lean_object* v_a_2564_, lean_object* v_a_2565_, lean_object* v_a_2566_){
_start:
{
lean_object* v___x_2568_; 
lean_inc(v_c_2561_);
v___x_2568_ = l_Lean_Meta_mkConstWithFreshMVarLevels(v_c_2561_, v_a_2563_, v_a_2564_, v_a_2565_, v_a_2566_);
if (lean_obj_tag(v___x_2568_) == 0)
{
lean_object* v_a_2569_; lean_object* v___x_2570_; uint8_t v___x_2571_; lean_object* v___x_2572_; lean_object* v___x_2573_; lean_object* v___x_2574_; lean_object* v___x_2575_; lean_object* v___x_2576_; 
v_a_2569_ = lean_ctor_get(v___x_2568_, 0);
lean_inc(v_a_2569_);
lean_dec_ref_known(v___x_2568_, 1);
v___x_2570_ = lean_obj_once(&l_Lean_MVarId_applyConst___closed__1, &l_Lean_MVarId_applyConst___closed__1_once, _init_l_Lean_MVarId_applyConst___closed__1);
v___x_2571_ = 0;
v___x_2572_ = l_Lean_MessageData_ofConstName(v_c_2561_, v___x_2571_);
v___x_2573_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2573_, 0, v___x_2570_);
lean_ctor_set(v___x_2573_, 1, v___x_2572_);
v___x_2574_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2574_, 0, v___x_2573_);
lean_ctor_set(v___x_2574_, 1, v___x_2570_);
v___x_2575_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2575_, 0, v___x_2574_);
v___x_2576_ = l_Lean_MVarId_apply(v_mvar_2560_, v_a_2569_, v_cfg_2562_, v___x_2575_, v_a_2563_, v_a_2564_, v_a_2565_, v_a_2566_);
return v___x_2576_;
}
else
{
lean_object* v_a_2577_; lean_object* v___x_2579_; uint8_t v_isShared_2580_; uint8_t v_isSharedCheck_2584_; 
lean_dec_ref(v_cfg_2562_);
lean_dec(v_c_2561_);
lean_dec(v_mvar_2560_);
v_a_2577_ = lean_ctor_get(v___x_2568_, 0);
v_isSharedCheck_2584_ = !lean_is_exclusive(v___x_2568_);
if (v_isSharedCheck_2584_ == 0)
{
v___x_2579_ = v___x_2568_;
v_isShared_2580_ = v_isSharedCheck_2584_;
goto v_resetjp_2578_;
}
else
{
lean_inc(v_a_2577_);
lean_dec(v___x_2568_);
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
LEAN_EXPORT lean_object* l_Lean_MVarId_applyConst___boxed(lean_object* v_mvar_2585_, lean_object* v_c_2586_, lean_object* v_cfg_2587_, lean_object* v_a_2588_, lean_object* v_a_2589_, lean_object* v_a_2590_, lean_object* v_a_2591_, lean_object* v_a_2592_){
_start:
{
lean_object* v_res_2593_; 
v_res_2593_ = l_Lean_MVarId_applyConst(v_mvar_2585_, v_c_2586_, v_cfg_2587_, v_a_2588_, v_a_2589_, v_a_2590_, v_a_2591_);
lean_dec(v_a_2591_);
lean_dec_ref(v_a_2590_);
lean_dec(v_a_2589_);
lean_dec_ref(v_a_2588_);
return v_res_2593_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_MVarId_applyN_spec__1_spec__1(lean_object* v_msgData_2594_, lean_object* v___y_2595_, lean_object* v___y_2596_, lean_object* v___y_2597_, lean_object* v___y_2598_){
_start:
{
lean_object* v___x_2600_; lean_object* v_env_2601_; uint8_t v___x_2602_; lean_object* v_env_2603_; lean_object* v___x_2604_; lean_object* v_toCold_2605_; lean_object* v_mctx_2606_; lean_object* v_lctx_2607_; lean_object* v_options_2608_; lean_object* v___x_2609_; lean_object* v___x_2610_; lean_object* v___x_2611_; 
v___x_2600_ = lean_st_ref_get(v___y_2598_);
v_env_2601_ = lean_ctor_get(v___x_2600_, 0);
lean_inc_ref(v_env_2601_);
lean_dec(v___x_2600_);
v___x_2602_ = 0;
v_env_2603_ = l_Lean_Environment_setRecordingDeps(v_env_2601_, v___x_2602_);
v___x_2604_ = lean_st_ref_get(v___y_2596_);
v_toCold_2605_ = lean_ctor_get(v___y_2597_, 0);
v_mctx_2606_ = lean_ctor_get(v___x_2604_, 0);
lean_inc_ref(v_mctx_2606_);
lean_dec(v___x_2604_);
v_lctx_2607_ = lean_ctor_get(v___y_2595_, 2);
v_options_2608_ = lean_ctor_get(v_toCold_2605_, 2);
lean_inc_ref(v_options_2608_);
lean_inc_ref(v_lctx_2607_);
v___x_2609_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2609_, 0, v_env_2603_);
lean_ctor_set(v___x_2609_, 1, v_mctx_2606_);
lean_ctor_set(v___x_2609_, 2, v_lctx_2607_);
lean_ctor_set(v___x_2609_, 3, v_options_2608_);
v___x_2610_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_2610_, 0, v___x_2609_);
lean_ctor_set(v___x_2610_, 1, v_msgData_2594_);
v___x_2611_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2611_, 0, v___x_2610_);
return v___x_2611_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_MVarId_applyN_spec__1_spec__1___boxed(lean_object* v_msgData_2612_, lean_object* v___y_2613_, lean_object* v___y_2614_, lean_object* v___y_2615_, lean_object* v___y_2616_, lean_object* v___y_2617_){
_start:
{
lean_object* v_res_2618_; 
v_res_2618_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_MVarId_applyN_spec__1_spec__1(v_msgData_2612_, v___y_2613_, v___y_2614_, v___y_2615_, v___y_2616_);
lean_dec(v___y_2616_);
lean_dec_ref(v___y_2615_);
lean_dec(v___y_2614_);
lean_dec_ref(v___y_2613_);
return v_res_2618_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_MVarId_applyN_spec__1___redArg(lean_object* v_msg_2619_, lean_object* v___y_2620_, lean_object* v___y_2621_, lean_object* v___y_2622_, lean_object* v___y_2623_){
_start:
{
lean_object* v_ref_2625_; lean_object* v___x_2626_; lean_object* v_a_2627_; lean_object* v___x_2629_; uint8_t v_isShared_2630_; uint8_t v_isSharedCheck_2635_; 
v_ref_2625_ = lean_ctor_get(v___y_2622_, 2);
v___x_2626_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_MVarId_applyN_spec__1_spec__1(v_msg_2619_, v___y_2620_, v___y_2621_, v___y_2622_, v___y_2623_);
v_a_2627_ = lean_ctor_get(v___x_2626_, 0);
v_isSharedCheck_2635_ = !lean_is_exclusive(v___x_2626_);
if (v_isSharedCheck_2635_ == 0)
{
v___x_2629_ = v___x_2626_;
v_isShared_2630_ = v_isSharedCheck_2635_;
goto v_resetjp_2628_;
}
else
{
lean_inc(v_a_2627_);
lean_dec(v___x_2626_);
v___x_2629_ = lean_box(0);
v_isShared_2630_ = v_isSharedCheck_2635_;
goto v_resetjp_2628_;
}
v_resetjp_2628_:
{
lean_object* v___x_2631_; lean_object* v___x_2633_; 
lean_inc(v_ref_2625_);
v___x_2631_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2631_, 0, v_ref_2625_);
lean_ctor_set(v___x_2631_, 1, v_a_2627_);
if (v_isShared_2630_ == 0)
{
lean_ctor_set_tag(v___x_2629_, 1);
lean_ctor_set(v___x_2629_, 0, v___x_2631_);
v___x_2633_ = v___x_2629_;
goto v_reusejp_2632_;
}
else
{
lean_object* v_reuseFailAlloc_2634_; 
v_reuseFailAlloc_2634_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2634_, 0, v___x_2631_);
v___x_2633_ = v_reuseFailAlloc_2634_;
goto v_reusejp_2632_;
}
v_reusejp_2632_:
{
return v___x_2633_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_MVarId_applyN_spec__1___redArg___boxed(lean_object* v_msg_2636_, lean_object* v___y_2637_, lean_object* v___y_2638_, lean_object* v___y_2639_, lean_object* v___y_2640_, lean_object* v___y_2641_){
_start:
{
lean_object* v_res_2642_; 
v_res_2642_ = l_Lean_throwError___at___00Lean_MVarId_applyN_spec__1___redArg(v_msg_2636_, v___y_2637_, v___y_2638_, v___y_2639_, v___y_2640_);
lean_dec(v___y_2640_);
lean_dec_ref(v___y_2639_);
lean_dec(v___y_2638_);
lean_dec_ref(v___y_2637_);
return v_res_2642_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_MVarId_applyN_spec__0(size_t v_sz_2643_, size_t v_i_2644_, lean_object* v_bs_2645_){
_start:
{
uint8_t v___x_2646_; 
v___x_2646_ = lean_usize_dec_lt(v_i_2644_, v_sz_2643_);
if (v___x_2646_ == 0)
{
return v_bs_2645_;
}
else
{
lean_object* v_v_2647_; lean_object* v___x_2648_; lean_object* v_bs_x27_2649_; lean_object* v___x_2650_; size_t v___x_2651_; size_t v___x_2652_; lean_object* v___x_2653_; 
v_v_2647_ = lean_array_uget(v_bs_2645_, v_i_2644_);
v___x_2648_ = lean_unsigned_to_nat(0u);
v_bs_x27_2649_ = lean_array_uset(v_bs_2645_, v_i_2644_, v___x_2648_);
v___x_2650_ = l_Lean_Expr_mvarId_x21(v_v_2647_);
lean_dec(v_v_2647_);
v___x_2651_ = ((size_t)1ULL);
v___x_2652_ = lean_usize_add(v_i_2644_, v___x_2651_);
v___x_2653_ = lean_array_uset(v_bs_x27_2649_, v_i_2644_, v___x_2650_);
v_i_2644_ = v___x_2652_;
v_bs_2645_ = v___x_2653_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_MVarId_applyN_spec__0___boxed(lean_object* v_sz_2655_, lean_object* v_i_2656_, lean_object* v_bs_2657_){
_start:
{
size_t v_sz_boxed_2658_; size_t v_i_boxed_2659_; lean_object* v_res_2660_; 
v_sz_boxed_2658_ = lean_unbox_usize(v_sz_2655_);
lean_dec(v_sz_2655_);
v_i_boxed_2659_ = lean_unbox_usize(v_i_2656_);
lean_dec(v_i_2656_);
v_res_2660_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_MVarId_applyN_spec__0(v_sz_boxed_2658_, v_i_boxed_2659_, v_bs_2657_);
return v_res_2660_;
}
}
static lean_object* _init_l_Lean_MVarId_applyN___lam__0___closed__1(void){
_start:
{
lean_object* v___x_2662_; lean_object* v___x_2663_; 
v___x_2662_ = ((lean_object*)(l_Lean_MVarId_applyN___lam__0___closed__0));
v___x_2663_ = l_Lean_stringToMessageData(v___x_2662_);
return v___x_2663_;
}
}
static lean_object* _init_l_Lean_MVarId_applyN___lam__0___closed__3(void){
_start:
{
lean_object* v___x_2665_; lean_object* v___x_2666_; 
v___x_2665_ = ((lean_object*)(l_Lean_MVarId_applyN___lam__0___closed__2));
v___x_2666_ = l_Lean_stringToMessageData(v___x_2665_);
return v___x_2666_;
}
}
static lean_object* _init_l_Lean_MVarId_applyN___lam__0___closed__5(void){
_start:
{
lean_object* v___x_2668_; lean_object* v___x_2669_; 
v___x_2668_ = ((lean_object*)(l_Lean_MVarId_applyN___lam__0___closed__4));
v___x_2669_ = l_Lean_stringToMessageData(v___x_2668_);
return v___x_2669_;
}
}
static lean_object* _init_l_Lean_MVarId_applyN___lam__0___closed__7(void){
_start:
{
lean_object* v___x_2671_; lean_object* v___x_2672_; 
v___x_2671_ = ((lean_object*)(l_Lean_MVarId_applyN___lam__0___closed__6));
v___x_2672_ = l_Lean_stringToMessageData(v___x_2671_);
return v___x_2672_;
}
}
static lean_object* _init_l_Lean_MVarId_applyN___lam__0___closed__9(void){
_start:
{
lean_object* v___x_2674_; lean_object* v___x_2675_; 
v___x_2674_ = ((lean_object*)(l_Lean_MVarId_applyN___lam__0___closed__8));
v___x_2675_ = l_Lean_stringToMessageData(v___x_2674_);
return v___x_2675_;
}
}
static lean_object* _init_l_Lean_MVarId_applyN___lam__0___closed__11(void){
_start:
{
lean_object* v___x_2677_; lean_object* v___x_2678_; 
v___x_2677_ = ((lean_object*)(l_Lean_MVarId_applyN___lam__0___closed__10));
v___x_2678_ = l_Lean_stringToMessageData(v___x_2677_);
return v___x_2678_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_applyN___lam__0(lean_object* v_mvarId_2679_, lean_object* v___x_2680_, lean_object* v_e_2681_, lean_object* v_n_2682_, uint8_t v_useApproxDefEq_2683_, lean_object* v___y_2684_, lean_object* v___y_2685_, lean_object* v___y_2686_, lean_object* v___y_2687_){
_start:
{
lean_object* v___x_2689_; 
lean_inc(v_mvarId_2679_);
v___x_2689_ = l_Lean_MVarId_checkNotAssigned(v_mvarId_2679_, v___x_2680_, v___y_2684_, v___y_2685_, v___y_2686_, v___y_2687_);
if (lean_obj_tag(v___x_2689_) == 0)
{
lean_object* v___x_2690_; 
lean_dec_ref_known(v___x_2689_, 1);
lean_inc(v_mvarId_2679_);
v___x_2690_ = l_Lean_MVarId_getType(v_mvarId_2679_, v___y_2684_, v___y_2685_, v___y_2686_, v___y_2687_);
if (lean_obj_tag(v___x_2690_) == 0)
{
lean_object* v_a_2691_; lean_object* v___x_2692_; 
v_a_2691_ = lean_ctor_get(v___x_2690_, 0);
lean_inc(v_a_2691_);
lean_dec_ref_known(v___x_2690_, 1);
lean_inc(v___y_2687_);
lean_inc_ref(v___y_2686_);
lean_inc(v___y_2685_);
lean_inc_ref(v___y_2684_);
lean_inc_ref(v_e_2681_);
v___x_2692_ = lean_infer_type(v_e_2681_, v___y_2684_, v___y_2685_, v___y_2686_, v___y_2687_);
if (lean_obj_tag(v___x_2692_) == 0)
{
lean_object* v_a_2693_; uint8_t v___x_2694_; lean_object* v___x_2695_; 
v_a_2693_ = lean_ctor_get(v___x_2692_, 0);
lean_inc(v_a_2693_);
lean_dec_ref_known(v___x_2692_, 1);
v___x_2694_ = 0;
lean_inc(v_n_2682_);
v___x_2695_ = l_Lean_Meta_forallMetaBoundedTelescope(v_a_2693_, v_n_2682_, v___x_2694_, v___y_2684_, v___y_2685_, v___y_2686_, v___y_2687_);
if (lean_obj_tag(v___x_2695_) == 0)
{
lean_object* v_a_2696_; lean_object* v_snd_2697_; lean_object* v_fst_2698_; lean_object* v___x_2700_; uint8_t v_isShared_2701_; uint8_t v_isSharedCheck_2788_; 
v_a_2696_ = lean_ctor_get(v___x_2695_, 0);
lean_inc(v_a_2696_);
lean_dec_ref_known(v___x_2695_, 1);
v_snd_2697_ = lean_ctor_get(v_a_2696_, 1);
v_fst_2698_ = lean_ctor_get(v_a_2696_, 0);
v_isSharedCheck_2788_ = !lean_is_exclusive(v_a_2696_);
if (v_isSharedCheck_2788_ == 0)
{
v___x_2700_ = v_a_2696_;
v_isShared_2701_ = v_isSharedCheck_2788_;
goto v_resetjp_2699_;
}
else
{
lean_inc(v_snd_2697_);
lean_inc(v_fst_2698_);
lean_dec(v_a_2696_);
v___x_2700_ = lean_box(0);
v_isShared_2701_ = v_isSharedCheck_2788_;
goto v_resetjp_2699_;
}
v_resetjp_2699_:
{
lean_object* v_snd_2702_; lean_object* v___x_2704_; uint8_t v_isShared_2705_; uint8_t v_isSharedCheck_2786_; 
v_snd_2702_ = lean_ctor_get(v_snd_2697_, 1);
v_isSharedCheck_2786_ = !lean_is_exclusive(v_snd_2697_);
if (v_isSharedCheck_2786_ == 0)
{
lean_object* v_unused_2787_; 
v_unused_2787_ = lean_ctor_get(v_snd_2697_, 0);
lean_dec(v_unused_2787_);
v___x_2704_ = v_snd_2697_;
v_isShared_2705_ = v_isSharedCheck_2786_;
goto v_resetjp_2703_;
}
else
{
lean_inc(v_snd_2702_);
lean_dec(v_snd_2697_);
v___x_2704_ = lean_box(0);
v_isShared_2705_ = v_isSharedCheck_2786_;
goto v_resetjp_2703_;
}
v_resetjp_2703_:
{
lean_object* v___y_2707_; lean_object* v___y_2723_; lean_object* v___y_2724_; lean_object* v___y_2725_; lean_object* v___y_2726_; lean_object* v___x_2766_; uint8_t v___x_2767_; 
v___x_2766_ = lean_array_get_size(v_fst_2698_);
v___x_2767_ = lean_nat_dec_eq(v___x_2766_, v_n_2682_);
if (v___x_2767_ == 0)
{
lean_object* v___x_2768_; lean_object* v___x_2769_; lean_object* v___x_2770_; lean_object* v___x_2771_; lean_object* v___x_2772_; lean_object* v___x_2773_; lean_object* v___x_2774_; lean_object* v___x_2775_; lean_object* v___x_2776_; lean_object* v___x_2777_; lean_object* v_a_2778_; lean_object* v___x_2780_; uint8_t v_isShared_2781_; uint8_t v_isSharedCheck_2785_; 
lean_del_object(v___x_2704_);
lean_del_object(v___x_2700_);
lean_dec(v_fst_2698_);
lean_dec(v_a_2691_);
lean_dec_ref(v_e_2681_);
lean_dec(v_mvarId_2679_);
v___x_2768_ = lean_obj_once(&l_Lean_MVarId_applyN___lam__0___closed__9, &l_Lean_MVarId_applyN___lam__0___closed__9_once, _init_l_Lean_MVarId_applyN___lam__0___closed__9);
v___x_2769_ = l_Nat_reprFast(v_n_2682_);
v___x_2770_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2770_, 0, v___x_2769_);
v___x_2771_ = l_Lean_MessageData_ofFormat(v___x_2770_);
v___x_2772_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2772_, 0, v___x_2768_);
lean_ctor_set(v___x_2772_, 1, v___x_2771_);
v___x_2773_ = lean_obj_once(&l_Lean_MVarId_applyN___lam__0___closed__11, &l_Lean_MVarId_applyN___lam__0___closed__11_once, _init_l_Lean_MVarId_applyN___lam__0___closed__11);
v___x_2774_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2774_, 0, v___x_2772_);
lean_ctor_set(v___x_2774_, 1, v___x_2773_);
v___x_2775_ = l_Lean_indentExpr(v_snd_2702_);
v___x_2776_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2776_, 0, v___x_2774_);
lean_ctor_set(v___x_2776_, 1, v___x_2775_);
v___x_2777_ = l_Lean_throwError___at___00Lean_MVarId_applyN_spec__1___redArg(v___x_2776_, v___y_2684_, v___y_2685_, v___y_2686_, v___y_2687_);
lean_dec(v___y_2687_);
lean_dec_ref(v___y_2686_);
lean_dec(v___y_2685_);
lean_dec_ref(v___y_2684_);
v_a_2778_ = lean_ctor_get(v___x_2777_, 0);
v_isSharedCheck_2785_ = !lean_is_exclusive(v___x_2777_);
if (v_isSharedCheck_2785_ == 0)
{
v___x_2780_ = v___x_2777_;
v_isShared_2781_ = v_isSharedCheck_2785_;
goto v_resetjp_2779_;
}
else
{
lean_inc(v_a_2778_);
lean_dec(v___x_2777_);
v___x_2780_ = lean_box(0);
v_isShared_2781_ = v_isSharedCheck_2785_;
goto v_resetjp_2779_;
}
v_resetjp_2779_:
{
lean_object* v___x_2783_; 
if (v_isShared_2781_ == 0)
{
v___x_2783_ = v___x_2780_;
goto v_reusejp_2782_;
}
else
{
lean_object* v_reuseFailAlloc_2784_; 
v_reuseFailAlloc_2784_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2784_, 0, v_a_2778_);
v___x_2783_ = v_reuseFailAlloc_2784_;
goto v_reusejp_2782_;
}
v_reusejp_2782_:
{
return v___x_2783_;
}
}
}
else
{
v___y_2723_ = v___y_2684_;
v___y_2724_ = v___y_2685_;
v___y_2725_ = v___y_2686_;
v___y_2726_ = v___y_2687_;
goto v___jp_2722_;
}
v___jp_2706_:
{
lean_object* v___x_2708_; lean_object* v___x_2709_; lean_object* v___x_2711_; uint8_t v_isShared_2712_; uint8_t v_isSharedCheck_2720_; 
lean_inc(v_fst_2698_);
v___x_2708_ = l_Lean_Expr_beta(v_e_2681_, v_fst_2698_);
v___x_2709_ = l_Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1___redArg(v_mvarId_2679_, v___x_2708_, v___y_2707_);
lean_dec(v___y_2707_);
v_isSharedCheck_2720_ = !lean_is_exclusive(v___x_2709_);
if (v_isSharedCheck_2720_ == 0)
{
lean_object* v_unused_2721_; 
v_unused_2721_ = lean_ctor_get(v___x_2709_, 0);
lean_dec(v_unused_2721_);
v___x_2711_ = v___x_2709_;
v_isShared_2712_ = v_isSharedCheck_2720_;
goto v_resetjp_2710_;
}
else
{
lean_dec(v___x_2709_);
v___x_2711_ = lean_box(0);
v_isShared_2712_ = v_isSharedCheck_2720_;
goto v_resetjp_2710_;
}
v_resetjp_2710_:
{
size_t v_sz_2713_; size_t v___x_2714_; lean_object* v___x_2715_; lean_object* v___x_2716_; lean_object* v___x_2718_; 
v_sz_2713_ = lean_array_size(v_fst_2698_);
v___x_2714_ = ((size_t)0ULL);
v___x_2715_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_MVarId_applyN_spec__0(v_sz_2713_, v___x_2714_, v_fst_2698_);
v___x_2716_ = lean_array_to_list(v___x_2715_);
if (v_isShared_2712_ == 0)
{
lean_ctor_set(v___x_2711_, 0, v___x_2716_);
v___x_2718_ = v___x_2711_;
goto v_reusejp_2717_;
}
else
{
lean_object* v_reuseFailAlloc_2719_; 
v_reuseFailAlloc_2719_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2719_, 0, v___x_2716_);
v___x_2718_ = v_reuseFailAlloc_2719_;
goto v_reusejp_2717_;
}
v_reusejp_2717_:
{
return v___x_2718_;
}
}
}
v___jp_2722_:
{
lean_object* v___x_2727_; 
lean_inc(v_a_2691_);
lean_inc(v_snd_2702_);
v___x_2727_ = l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_isDefEqApply(v_useApproxDefEq_2683_, v_snd_2702_, v_a_2691_, v___y_2723_, v___y_2724_, v___y_2725_, v___y_2726_);
if (lean_obj_tag(v___x_2727_) == 0)
{
lean_object* v_a_2728_; uint8_t v___x_2729_; 
v_a_2728_ = lean_ctor_get(v___x_2727_, 0);
lean_inc(v_a_2728_);
lean_dec_ref_known(v___x_2727_, 1);
v___x_2729_ = lean_unbox(v_a_2728_);
lean_dec(v_a_2728_);
if (v___x_2729_ == 0)
{
lean_object* v___x_2730_; lean_object* v___x_2731_; lean_object* v___x_2733_; 
lean_dec(v_fst_2698_);
lean_dec_ref(v_e_2681_);
lean_dec(v_mvarId_2679_);
v___x_2730_ = lean_obj_once(&l_Lean_MVarId_applyN___lam__0___closed__1, &l_Lean_MVarId_applyN___lam__0___closed__1_once, _init_l_Lean_MVarId_applyN___lam__0___closed__1);
v___x_2731_ = l_Lean_indentExpr(v_a_2691_);
if (v_isShared_2705_ == 0)
{
lean_ctor_set_tag(v___x_2704_, 7);
lean_ctor_set(v___x_2704_, 1, v___x_2731_);
lean_ctor_set(v___x_2704_, 0, v___x_2730_);
v___x_2733_ = v___x_2704_;
goto v_reusejp_2732_;
}
else
{
lean_object* v_reuseFailAlloc_2757_; 
v_reuseFailAlloc_2757_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2757_, 0, v___x_2730_);
lean_ctor_set(v_reuseFailAlloc_2757_, 1, v___x_2731_);
v___x_2733_ = v_reuseFailAlloc_2757_;
goto v_reusejp_2732_;
}
v_reusejp_2732_:
{
lean_object* v___x_2734_; lean_object* v___x_2736_; 
v___x_2734_ = lean_obj_once(&l_Lean_MVarId_applyN___lam__0___closed__3, &l_Lean_MVarId_applyN___lam__0___closed__3_once, _init_l_Lean_MVarId_applyN___lam__0___closed__3);
if (v_isShared_2701_ == 0)
{
lean_ctor_set_tag(v___x_2700_, 7);
lean_ctor_set(v___x_2700_, 1, v___x_2734_);
lean_ctor_set(v___x_2700_, 0, v___x_2733_);
v___x_2736_ = v___x_2700_;
goto v_reusejp_2735_;
}
else
{
lean_object* v_reuseFailAlloc_2756_; 
v_reuseFailAlloc_2756_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2756_, 0, v___x_2733_);
lean_ctor_set(v_reuseFailAlloc_2756_, 1, v___x_2734_);
v___x_2736_ = v_reuseFailAlloc_2756_;
goto v_reusejp_2735_;
}
v_reusejp_2735_:
{
lean_object* v___x_2737_; lean_object* v___x_2738_; lean_object* v___x_2739_; lean_object* v___x_2740_; lean_object* v___x_2741_; lean_object* v___x_2742_; lean_object* v___x_2743_; lean_object* v___x_2744_; lean_object* v___x_2745_; lean_object* v___x_2746_; lean_object* v___x_2747_; lean_object* v_a_2748_; lean_object* v___x_2750_; uint8_t v_isShared_2751_; uint8_t v_isSharedCheck_2755_; 
v___x_2737_ = l_Lean_indentExpr(v_snd_2702_);
v___x_2738_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2738_, 0, v___x_2736_);
lean_ctor_set(v___x_2738_, 1, v___x_2737_);
v___x_2739_ = lean_obj_once(&l_Lean_MVarId_applyN___lam__0___closed__5, &l_Lean_MVarId_applyN___lam__0___closed__5_once, _init_l_Lean_MVarId_applyN___lam__0___closed__5);
v___x_2740_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2740_, 0, v___x_2738_);
lean_ctor_set(v___x_2740_, 1, v___x_2739_);
v___x_2741_ = l_Nat_reprFast(v_n_2682_);
v___x_2742_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2742_, 0, v___x_2741_);
v___x_2743_ = l_Lean_MessageData_ofFormat(v___x_2742_);
v___x_2744_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2744_, 0, v___x_2740_);
lean_ctor_set(v___x_2744_, 1, v___x_2743_);
v___x_2745_ = lean_obj_once(&l_Lean_MVarId_applyN___lam__0___closed__7, &l_Lean_MVarId_applyN___lam__0___closed__7_once, _init_l_Lean_MVarId_applyN___lam__0___closed__7);
v___x_2746_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2746_, 0, v___x_2744_);
lean_ctor_set(v___x_2746_, 1, v___x_2745_);
v___x_2747_ = l_Lean_throwError___at___00Lean_MVarId_applyN_spec__1___redArg(v___x_2746_, v___y_2723_, v___y_2724_, v___y_2725_, v___y_2726_);
lean_dec(v___y_2726_);
lean_dec_ref(v___y_2725_);
lean_dec(v___y_2724_);
lean_dec_ref(v___y_2723_);
v_a_2748_ = lean_ctor_get(v___x_2747_, 0);
v_isSharedCheck_2755_ = !lean_is_exclusive(v___x_2747_);
if (v_isSharedCheck_2755_ == 0)
{
v___x_2750_ = v___x_2747_;
v_isShared_2751_ = v_isSharedCheck_2755_;
goto v_resetjp_2749_;
}
else
{
lean_inc(v_a_2748_);
lean_dec(v___x_2747_);
v___x_2750_ = lean_box(0);
v_isShared_2751_ = v_isSharedCheck_2755_;
goto v_resetjp_2749_;
}
v_resetjp_2749_:
{
lean_object* v___x_2753_; 
if (v_isShared_2751_ == 0)
{
v___x_2753_ = v___x_2750_;
goto v_reusejp_2752_;
}
else
{
lean_object* v_reuseFailAlloc_2754_; 
v_reuseFailAlloc_2754_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2754_, 0, v_a_2748_);
v___x_2753_ = v_reuseFailAlloc_2754_;
goto v_reusejp_2752_;
}
v_reusejp_2752_:
{
return v___x_2753_;
}
}
}
}
}
else
{
lean_dec(v___y_2726_);
lean_dec_ref(v___y_2725_);
lean_dec_ref(v___y_2723_);
lean_del_object(v___x_2704_);
lean_dec(v_snd_2702_);
lean_del_object(v___x_2700_);
lean_dec(v_a_2691_);
lean_dec(v_n_2682_);
v___y_2707_ = v___y_2724_;
goto v___jp_2706_;
}
}
else
{
lean_object* v_a_2758_; lean_object* v___x_2760_; uint8_t v_isShared_2761_; uint8_t v_isSharedCheck_2765_; 
lean_dec(v___y_2726_);
lean_dec_ref(v___y_2725_);
lean_dec(v___y_2724_);
lean_dec_ref(v___y_2723_);
lean_del_object(v___x_2704_);
lean_dec(v_snd_2702_);
lean_del_object(v___x_2700_);
lean_dec(v_fst_2698_);
lean_dec(v_a_2691_);
lean_dec(v_n_2682_);
lean_dec_ref(v_e_2681_);
lean_dec(v_mvarId_2679_);
v_a_2758_ = lean_ctor_get(v___x_2727_, 0);
v_isSharedCheck_2765_ = !lean_is_exclusive(v___x_2727_);
if (v_isSharedCheck_2765_ == 0)
{
v___x_2760_ = v___x_2727_;
v_isShared_2761_ = v_isSharedCheck_2765_;
goto v_resetjp_2759_;
}
else
{
lean_inc(v_a_2758_);
lean_dec(v___x_2727_);
v___x_2760_ = lean_box(0);
v_isShared_2761_ = v_isSharedCheck_2765_;
goto v_resetjp_2759_;
}
v_resetjp_2759_:
{
lean_object* v___x_2763_; 
if (v_isShared_2761_ == 0)
{
v___x_2763_ = v___x_2760_;
goto v_reusejp_2762_;
}
else
{
lean_object* v_reuseFailAlloc_2764_; 
v_reuseFailAlloc_2764_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2764_, 0, v_a_2758_);
v___x_2763_ = v_reuseFailAlloc_2764_;
goto v_reusejp_2762_;
}
v_reusejp_2762_:
{
return v___x_2763_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_2789_; lean_object* v___x_2791_; uint8_t v_isShared_2792_; uint8_t v_isSharedCheck_2796_; 
lean_dec(v_a_2691_);
lean_dec(v___y_2687_);
lean_dec_ref(v___y_2686_);
lean_dec(v___y_2685_);
lean_dec_ref(v___y_2684_);
lean_dec(v_n_2682_);
lean_dec_ref(v_e_2681_);
lean_dec(v_mvarId_2679_);
v_a_2789_ = lean_ctor_get(v___x_2695_, 0);
v_isSharedCheck_2796_ = !lean_is_exclusive(v___x_2695_);
if (v_isSharedCheck_2796_ == 0)
{
v___x_2791_ = v___x_2695_;
v_isShared_2792_ = v_isSharedCheck_2796_;
goto v_resetjp_2790_;
}
else
{
lean_inc(v_a_2789_);
lean_dec(v___x_2695_);
v___x_2791_ = lean_box(0);
v_isShared_2792_ = v_isSharedCheck_2796_;
goto v_resetjp_2790_;
}
v_resetjp_2790_:
{
lean_object* v___x_2794_; 
if (v_isShared_2792_ == 0)
{
v___x_2794_ = v___x_2791_;
goto v_reusejp_2793_;
}
else
{
lean_object* v_reuseFailAlloc_2795_; 
v_reuseFailAlloc_2795_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2795_, 0, v_a_2789_);
v___x_2794_ = v_reuseFailAlloc_2795_;
goto v_reusejp_2793_;
}
v_reusejp_2793_:
{
return v___x_2794_;
}
}
}
}
else
{
lean_object* v_a_2797_; lean_object* v___x_2799_; uint8_t v_isShared_2800_; uint8_t v_isSharedCheck_2804_; 
lean_dec(v_a_2691_);
lean_dec(v___y_2687_);
lean_dec_ref(v___y_2686_);
lean_dec(v___y_2685_);
lean_dec_ref(v___y_2684_);
lean_dec(v_n_2682_);
lean_dec_ref(v_e_2681_);
lean_dec(v_mvarId_2679_);
v_a_2797_ = lean_ctor_get(v___x_2692_, 0);
v_isSharedCheck_2804_ = !lean_is_exclusive(v___x_2692_);
if (v_isSharedCheck_2804_ == 0)
{
v___x_2799_ = v___x_2692_;
v_isShared_2800_ = v_isSharedCheck_2804_;
goto v_resetjp_2798_;
}
else
{
lean_inc(v_a_2797_);
lean_dec(v___x_2692_);
v___x_2799_ = lean_box(0);
v_isShared_2800_ = v_isSharedCheck_2804_;
goto v_resetjp_2798_;
}
v_resetjp_2798_:
{
lean_object* v___x_2802_; 
if (v_isShared_2800_ == 0)
{
v___x_2802_ = v___x_2799_;
goto v_reusejp_2801_;
}
else
{
lean_object* v_reuseFailAlloc_2803_; 
v_reuseFailAlloc_2803_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2803_, 0, v_a_2797_);
v___x_2802_ = v_reuseFailAlloc_2803_;
goto v_reusejp_2801_;
}
v_reusejp_2801_:
{
return v___x_2802_;
}
}
}
}
else
{
lean_object* v_a_2805_; lean_object* v___x_2807_; uint8_t v_isShared_2808_; uint8_t v_isSharedCheck_2812_; 
lean_dec(v___y_2687_);
lean_dec_ref(v___y_2686_);
lean_dec(v___y_2685_);
lean_dec_ref(v___y_2684_);
lean_dec(v_n_2682_);
lean_dec_ref(v_e_2681_);
lean_dec(v_mvarId_2679_);
v_a_2805_ = lean_ctor_get(v___x_2690_, 0);
v_isSharedCheck_2812_ = !lean_is_exclusive(v___x_2690_);
if (v_isSharedCheck_2812_ == 0)
{
v___x_2807_ = v___x_2690_;
v_isShared_2808_ = v_isSharedCheck_2812_;
goto v_resetjp_2806_;
}
else
{
lean_inc(v_a_2805_);
lean_dec(v___x_2690_);
v___x_2807_ = lean_box(0);
v_isShared_2808_ = v_isSharedCheck_2812_;
goto v_resetjp_2806_;
}
v_resetjp_2806_:
{
lean_object* v___x_2810_; 
if (v_isShared_2808_ == 0)
{
v___x_2810_ = v___x_2807_;
goto v_reusejp_2809_;
}
else
{
lean_object* v_reuseFailAlloc_2811_; 
v_reuseFailAlloc_2811_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2811_, 0, v_a_2805_);
v___x_2810_ = v_reuseFailAlloc_2811_;
goto v_reusejp_2809_;
}
v_reusejp_2809_:
{
return v___x_2810_;
}
}
}
}
else
{
lean_object* v_a_2813_; lean_object* v___x_2815_; uint8_t v_isShared_2816_; uint8_t v_isSharedCheck_2820_; 
lean_dec(v___y_2687_);
lean_dec_ref(v___y_2686_);
lean_dec(v___y_2685_);
lean_dec_ref(v___y_2684_);
lean_dec(v_n_2682_);
lean_dec_ref(v_e_2681_);
lean_dec(v_mvarId_2679_);
v_a_2813_ = lean_ctor_get(v___x_2689_, 0);
v_isSharedCheck_2820_ = !lean_is_exclusive(v___x_2689_);
if (v_isSharedCheck_2820_ == 0)
{
v___x_2815_ = v___x_2689_;
v_isShared_2816_ = v_isSharedCheck_2820_;
goto v_resetjp_2814_;
}
else
{
lean_inc(v_a_2813_);
lean_dec(v___x_2689_);
v___x_2815_ = lean_box(0);
v_isShared_2816_ = v_isSharedCheck_2820_;
goto v_resetjp_2814_;
}
v_resetjp_2814_:
{
lean_object* v___x_2818_; 
if (v_isShared_2816_ == 0)
{
v___x_2818_ = v___x_2815_;
goto v_reusejp_2817_;
}
else
{
lean_object* v_reuseFailAlloc_2819_; 
v_reuseFailAlloc_2819_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2819_, 0, v_a_2813_);
v___x_2818_ = v_reuseFailAlloc_2819_;
goto v_reusejp_2817_;
}
v_reusejp_2817_:
{
return v___x_2818_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_applyN___lam__0___boxed(lean_object* v_mvarId_2821_, lean_object* v___x_2822_, lean_object* v_e_2823_, lean_object* v_n_2824_, lean_object* v_useApproxDefEq_2825_, lean_object* v___y_2826_, lean_object* v___y_2827_, lean_object* v___y_2828_, lean_object* v___y_2829_, lean_object* v___y_2830_){
_start:
{
uint8_t v_useApproxDefEq_boxed_2831_; lean_object* v_res_2832_; 
v_useApproxDefEq_boxed_2831_ = lean_unbox(v_useApproxDefEq_2825_);
v_res_2832_ = l_Lean_MVarId_applyN___lam__0(v_mvarId_2821_, v___x_2822_, v_e_2823_, v_n_2824_, v_useApproxDefEq_boxed_2831_, v___y_2826_, v___y_2827_, v___y_2828_, v___y_2829_);
return v_res_2832_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_applyN(lean_object* v_mvarId_2833_, lean_object* v_e_2834_, lean_object* v_n_2835_, uint8_t v_useApproxDefEq_2836_, lean_object* v_a_2837_, lean_object* v_a_2838_, lean_object* v_a_2839_, lean_object* v_a_2840_){
_start:
{
lean_object* v___x_2842_; lean_object* v___x_2843_; lean_object* v___f_2844_; lean_object* v___x_2845_; 
v___x_2842_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_throwApplyError___redArg___closed__7));
v___x_2843_ = lean_box(v_useApproxDefEq_2836_);
lean_inc(v_mvarId_2833_);
v___f_2844_ = lean_alloc_closure((void*)(l_Lean_MVarId_applyN___lam__0___boxed), 10, 5);
lean_closure_set(v___f_2844_, 0, v_mvarId_2833_);
lean_closure_set(v___f_2844_, 1, v___x_2842_);
lean_closure_set(v___f_2844_, 2, v_e_2834_);
lean_closure_set(v___f_2844_, 3, v_n_2835_);
lean_closure_set(v___f_2844_, 4, v___x_2843_);
v___x_2845_ = l_Lean_MVarId_withContext___at___00Lean_MVarId_apply_spec__6___redArg(v_mvarId_2833_, v___f_2844_, v_a_2837_, v_a_2838_, v_a_2839_, v_a_2840_);
return v___x_2845_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_applyN___boxed(lean_object* v_mvarId_2846_, lean_object* v_e_2847_, lean_object* v_n_2848_, lean_object* v_useApproxDefEq_2849_, lean_object* v_a_2850_, lean_object* v_a_2851_, lean_object* v_a_2852_, lean_object* v_a_2853_, lean_object* v_a_2854_){
_start:
{
uint8_t v_useApproxDefEq_boxed_2855_; lean_object* v_res_2856_; 
v_useApproxDefEq_boxed_2855_ = lean_unbox(v_useApproxDefEq_2849_);
v_res_2856_ = l_Lean_MVarId_applyN(v_mvarId_2846_, v_e_2847_, v_n_2848_, v_useApproxDefEq_boxed_2855_, v_a_2850_, v_a_2851_, v_a_2852_, v_a_2853_);
lean_dec(v_a_2853_);
lean_dec_ref(v_a_2852_);
lean_dec(v_a_2851_);
lean_dec_ref(v_a_2850_);
return v_res_2856_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_MVarId_applyN_spec__1(lean_object* v_00_u03b1_2857_, lean_object* v_msg_2858_, lean_object* v___y_2859_, lean_object* v___y_2860_, lean_object* v___y_2861_, lean_object* v___y_2862_){
_start:
{
lean_object* v___x_2864_; 
v___x_2864_ = l_Lean_throwError___at___00Lean_MVarId_applyN_spec__1___redArg(v_msg_2858_, v___y_2859_, v___y_2860_, v___y_2861_, v___y_2862_);
return v___x_2864_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_MVarId_applyN_spec__1___boxed(lean_object* v_00_u03b1_2865_, lean_object* v_msg_2866_, lean_object* v___y_2867_, lean_object* v___y_2868_, lean_object* v___y_2869_, lean_object* v___y_2870_, lean_object* v___y_2871_){
_start:
{
lean_object* v_res_2872_; 
v_res_2872_ = l_Lean_throwError___at___00Lean_MVarId_applyN_spec__1(v_00_u03b1_2865_, v_msg_2866_, v___y_2867_, v___y_2868_, v___y_2869_, v___y_2870_);
lean_dec(v___y_2870_);
lean_dec_ref(v___y_2869_);
lean_dec(v___y_2868_);
lean_dec_ref(v___y_2867_);
return v_res_2872_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_splitAndCore_go___closed__6(void){
_start:
{
lean_object* v___x_2883_; lean_object* v___x_2884_; lean_object* v___x_2885_; 
v___x_2883_ = lean_box(0);
v___x_2884_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_splitAndCore_go___closed__5));
v___x_2885_ = l_Lean_mkConst(v___x_2884_, v___x_2883_);
return v___x_2885_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_splitAndCore_go(lean_object* v_tag_2886_, lean_object* v_type_2887_, lean_object* v_a_2888_, lean_object* v_a_2889_, lean_object* v_a_2890_, lean_object* v_a_2891_, lean_object* v_a_2892_){
_start:
{
lean_object* v___x_2894_; 
lean_inc(v_a_2892_);
lean_inc_ref(v_a_2891_);
lean_inc(v_a_2890_);
lean_inc_ref(v_a_2889_);
v___x_2894_ = lean_whnf(v_type_2887_, v_a_2889_, v_a_2890_, v_a_2891_, v_a_2892_);
if (lean_obj_tag(v___x_2894_) == 0)
{
lean_object* v_a_2895_; lean_object* v___x_2896_; lean_object* v___x_2897_; uint8_t v___x_2898_; 
v_a_2895_ = lean_ctor_get(v___x_2894_, 0);
lean_inc(v_a_2895_);
lean_dec_ref_known(v___x_2894_, 1);
v___x_2896_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_splitAndCore_go___closed__1));
v___x_2897_ = lean_unsigned_to_nat(2u);
v___x_2898_ = l_Lean_Expr_isAppOfArity(v_a_2895_, v___x_2896_, v___x_2897_);
if (v___x_2898_ == 0)
{
lean_object* v___x_2899_; lean_object* v___x_2900_; lean_object* v___x_2901_; lean_object* v___x_2902_; lean_object* v___x_2903_; lean_object* v___x_2904_; lean_object* v___x_2905_; lean_object* v___x_2906_; 
v___x_2899_ = lean_st_ref_get(v_a_2888_);
v___x_2900_ = lean_array_get_size(v___x_2899_);
lean_dec(v___x_2899_);
v___x_2901_ = lean_unsigned_to_nat(1u);
v___x_2902_ = lean_nat_add(v___x_2900_, v___x_2901_);
v___x_2903_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_splitAndCore_go___closed__3));
v___x_2904_ = lean_name_append_index_after(v___x_2903_, v___x_2902_);
v___x_2905_ = l_Lean_Name_append(v_tag_2886_, v___x_2904_);
v___x_2906_ = l_Lean_Meta_mkFreshExprSyntheticOpaqueMVar(v_a_2895_, v___x_2905_, v_a_2889_, v_a_2890_, v_a_2891_, v_a_2892_);
if (lean_obj_tag(v___x_2906_) == 0)
{
lean_object* v_a_2907_; lean_object* v___x_2909_; uint8_t v_isShared_2910_; uint8_t v_isSharedCheck_2918_; 
v_a_2907_ = lean_ctor_get(v___x_2906_, 0);
v_isSharedCheck_2918_ = !lean_is_exclusive(v___x_2906_);
if (v_isSharedCheck_2918_ == 0)
{
v___x_2909_ = v___x_2906_;
v_isShared_2910_ = v_isSharedCheck_2918_;
goto v_resetjp_2908_;
}
else
{
lean_inc(v_a_2907_);
lean_dec(v___x_2906_);
v___x_2909_ = lean_box(0);
v_isShared_2910_ = v_isSharedCheck_2918_;
goto v_resetjp_2908_;
}
v_resetjp_2908_:
{
lean_object* v___x_2911_; lean_object* v___x_2912_; lean_object* v___x_2913_; lean_object* v___x_2914_; lean_object* v___x_2916_; 
v___x_2911_ = lean_st_ref_take(v_a_2888_);
v___x_2912_ = l_Lean_Expr_mvarId_x21(v_a_2907_);
v___x_2913_ = lean_array_push(v___x_2911_, v___x_2912_);
v___x_2914_ = lean_st_ref_put(v_a_2888_, v___x_2913_);
if (v_isShared_2910_ == 0)
{
v___x_2916_ = v___x_2909_;
goto v_reusejp_2915_;
}
else
{
lean_object* v_reuseFailAlloc_2917_; 
v_reuseFailAlloc_2917_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2917_, 0, v_a_2907_);
v___x_2916_ = v_reuseFailAlloc_2917_;
goto v_reusejp_2915_;
}
v_reusejp_2915_:
{
return v___x_2916_;
}
}
}
else
{
return v___x_2906_;
}
}
else
{
lean_object* v___x_2919_; lean_object* v___x_2920_; lean_object* v___x_2921_; lean_object* v___x_2922_; 
v___x_2919_ = l_Lean_Expr_appFn_x21(v_a_2895_);
v___x_2920_ = l_Lean_Expr_appArg_x21(v___x_2919_);
lean_dec_ref(v___x_2919_);
v___x_2921_ = l_Lean_Expr_appArg_x21(v_a_2895_);
lean_dec(v_a_2895_);
lean_inc_ref(v___x_2920_);
lean_inc(v_tag_2886_);
v___x_2922_ = l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_splitAndCore_go(v_tag_2886_, v___x_2920_, v_a_2888_, v_a_2889_, v_a_2890_, v_a_2891_, v_a_2892_);
if (lean_obj_tag(v___x_2922_) == 0)
{
lean_object* v_a_2923_; lean_object* v___x_2924_; 
v_a_2923_ = lean_ctor_get(v___x_2922_, 0);
lean_inc(v_a_2923_);
lean_dec_ref_known(v___x_2922_, 1);
lean_inc_ref(v___x_2921_);
v___x_2924_ = l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_splitAndCore_go(v_tag_2886_, v___x_2921_, v_a_2888_, v_a_2889_, v_a_2890_, v_a_2891_, v_a_2892_);
if (lean_obj_tag(v___x_2924_) == 0)
{
lean_object* v_a_2925_; lean_object* v___x_2927_; uint8_t v_isShared_2928_; uint8_t v_isSharedCheck_2934_; 
v_a_2925_ = lean_ctor_get(v___x_2924_, 0);
v_isSharedCheck_2934_ = !lean_is_exclusive(v___x_2924_);
if (v_isSharedCheck_2934_ == 0)
{
v___x_2927_ = v___x_2924_;
v_isShared_2928_ = v_isSharedCheck_2934_;
goto v_resetjp_2926_;
}
else
{
lean_inc(v_a_2925_);
lean_dec(v___x_2924_);
v___x_2927_ = lean_box(0);
v_isShared_2928_ = v_isSharedCheck_2934_;
goto v_resetjp_2926_;
}
v_resetjp_2926_:
{
lean_object* v___x_2929_; lean_object* v___x_2930_; lean_object* v___x_2932_; 
v___x_2929_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_splitAndCore_go___closed__6, &l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_splitAndCore_go___closed__6_once, _init_l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_splitAndCore_go___closed__6);
v___x_2930_ = l_Lean_mkApp4(v___x_2929_, v___x_2920_, v___x_2921_, v_a_2923_, v_a_2925_);
if (v_isShared_2928_ == 0)
{
lean_ctor_set(v___x_2927_, 0, v___x_2930_);
v___x_2932_ = v___x_2927_;
goto v_reusejp_2931_;
}
else
{
lean_object* v_reuseFailAlloc_2933_; 
v_reuseFailAlloc_2933_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2933_, 0, v___x_2930_);
v___x_2932_ = v_reuseFailAlloc_2933_;
goto v_reusejp_2931_;
}
v_reusejp_2931_:
{
return v___x_2932_;
}
}
}
else
{
lean_dec(v_a_2923_);
lean_dec_ref(v___x_2921_);
lean_dec_ref(v___x_2920_);
return v___x_2924_;
}
}
else
{
lean_dec_ref(v___x_2921_);
lean_dec_ref(v___x_2920_);
lean_dec(v_tag_2886_);
return v___x_2922_;
}
}
}
else
{
lean_dec(v_tag_2886_);
return v___x_2894_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_splitAndCore_go___boxed(lean_object* v_tag_2935_, lean_object* v_type_2936_, lean_object* v_a_2937_, lean_object* v_a_2938_, lean_object* v_a_2939_, lean_object* v_a_2940_, lean_object* v_a_2941_, lean_object* v_a_2942_){
_start:
{
lean_object* v_res_2943_; 
v_res_2943_ = l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_splitAndCore_go(v_tag_2935_, v_type_2936_, v_a_2937_, v_a_2938_, v_a_2939_, v_a_2940_, v_a_2941_);
lean_dec(v_a_2941_);
lean_dec_ref(v_a_2940_);
lean_dec(v_a_2939_);
lean_dec_ref(v_a_2938_);
lean_dec(v_a_2937_);
return v_res_2943_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_splitAndCore___lam__0(lean_object* v_mvarId_2944_, lean_object* v___x_2945_, lean_object* v___y_2946_, lean_object* v___y_2947_, lean_object* v___y_2948_, lean_object* v___y_2949_){
_start:
{
lean_object* v___x_2951_; 
lean_inc(v_mvarId_2944_);
v___x_2951_ = l_Lean_MVarId_checkNotAssigned(v_mvarId_2944_, v___x_2945_, v___y_2946_, v___y_2947_, v___y_2948_, v___y_2949_);
if (lean_obj_tag(v___x_2951_) == 0)
{
lean_object* v___x_2952_; 
lean_dec_ref_known(v___x_2951_, 1);
lean_inc(v_mvarId_2944_);
v___x_2952_ = l_Lean_MVarId_getType_x27(v_mvarId_2944_, v___y_2946_, v___y_2947_, v___y_2948_, v___y_2949_);
if (lean_obj_tag(v___x_2952_) == 0)
{
lean_object* v_a_2953_; lean_object* v___x_2955_; uint8_t v_isShared_2956_; uint8_t v_isSharedCheck_2998_; 
v_a_2953_ = lean_ctor_get(v___x_2952_, 0);
v_isSharedCheck_2998_ = !lean_is_exclusive(v___x_2952_);
if (v_isSharedCheck_2998_ == 0)
{
v___x_2955_ = v___x_2952_;
v_isShared_2956_ = v_isSharedCheck_2998_;
goto v_resetjp_2954_;
}
else
{
lean_inc(v_a_2953_);
lean_dec(v___x_2952_);
v___x_2955_ = lean_box(0);
v_isShared_2956_ = v_isSharedCheck_2998_;
goto v_resetjp_2954_;
}
v_resetjp_2954_:
{
lean_object* v___x_2957_; lean_object* v___x_2958_; uint8_t v___x_2959_; 
v___x_2957_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_splitAndCore_go___closed__1));
v___x_2958_ = lean_unsigned_to_nat(2u);
v___x_2959_ = l_Lean_Expr_isAppOfArity(v_a_2953_, v___x_2957_, v___x_2958_);
if (v___x_2959_ == 0)
{
lean_object* v___x_2960_; lean_object* v___x_2961_; lean_object* v___x_2963_; 
lean_dec(v_a_2953_);
v___x_2960_ = lean_box(0);
v___x_2961_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2961_, 0, v_mvarId_2944_);
lean_ctor_set(v___x_2961_, 1, v___x_2960_);
if (v_isShared_2956_ == 0)
{
lean_ctor_set(v___x_2955_, 0, v___x_2961_);
v___x_2963_ = v___x_2955_;
goto v_reusejp_2962_;
}
else
{
lean_object* v_reuseFailAlloc_2964_; 
v_reuseFailAlloc_2964_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2964_, 0, v___x_2961_);
v___x_2963_ = v_reuseFailAlloc_2964_;
goto v_reusejp_2962_;
}
v_reusejp_2962_:
{
return v___x_2963_;
}
}
else
{
lean_object* v___x_2965_; 
lean_del_object(v___x_2955_);
lean_inc(v_mvarId_2944_);
v___x_2965_ = l_Lean_MVarId_getTag(v_mvarId_2944_, v___y_2946_, v___y_2947_, v___y_2948_, v___y_2949_);
if (lean_obj_tag(v___x_2965_) == 0)
{
lean_object* v_a_2966_; lean_object* v___x_2967_; lean_object* v___x_2968_; lean_object* v___x_2969_; 
v_a_2966_ = lean_ctor_get(v___x_2965_, 0);
lean_inc(v_a_2966_);
lean_dec_ref_known(v___x_2965_, 1);
v___x_2967_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Apply_0__Lean_Meta_partitionDependentMVars___closed__0));
v___x_2968_ = lean_st_mk_ref(v___x_2967_);
v___x_2969_ = l___private_Lean_Meta_Tactic_Apply_0__Lean_MVarId_splitAndCore_go(v_a_2966_, v_a_2953_, v___x_2968_, v___y_2946_, v___y_2947_, v___y_2948_, v___y_2949_);
if (lean_obj_tag(v___x_2969_) == 0)
{
lean_object* v_a_2970_; lean_object* v___x_2971_; lean_object* v___x_2972_; lean_object* v___x_2974_; uint8_t v_isShared_2975_; uint8_t v_isSharedCheck_2980_; 
v_a_2970_ = lean_ctor_get(v___x_2969_, 0);
lean_inc(v_a_2970_);
lean_dec_ref_known(v___x_2969_, 1);
v___x_2971_ = lean_st_ref_get(v___x_2968_);
lean_dec(v___x_2968_);
v___x_2972_ = l_Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1___redArg(v_mvarId_2944_, v_a_2970_, v___y_2947_);
v_isSharedCheck_2980_ = !lean_is_exclusive(v___x_2972_);
if (v_isSharedCheck_2980_ == 0)
{
lean_object* v_unused_2981_; 
v_unused_2981_ = lean_ctor_get(v___x_2972_, 0);
lean_dec(v_unused_2981_);
v___x_2974_ = v___x_2972_;
v_isShared_2975_ = v_isSharedCheck_2980_;
goto v_resetjp_2973_;
}
else
{
lean_dec(v___x_2972_);
v___x_2974_ = lean_box(0);
v_isShared_2975_ = v_isSharedCheck_2980_;
goto v_resetjp_2973_;
}
v_resetjp_2973_:
{
lean_object* v___x_2976_; lean_object* v___x_2978_; 
v___x_2976_ = lean_array_to_list(v___x_2971_);
if (v_isShared_2975_ == 0)
{
lean_ctor_set(v___x_2974_, 0, v___x_2976_);
v___x_2978_ = v___x_2974_;
goto v_reusejp_2977_;
}
else
{
lean_object* v_reuseFailAlloc_2979_; 
v_reuseFailAlloc_2979_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2979_, 0, v___x_2976_);
v___x_2978_ = v_reuseFailAlloc_2979_;
goto v_reusejp_2977_;
}
v_reusejp_2977_:
{
return v___x_2978_;
}
}
}
else
{
lean_object* v_a_2982_; lean_object* v___x_2984_; uint8_t v_isShared_2985_; uint8_t v_isSharedCheck_2989_; 
lean_dec(v___x_2968_);
lean_dec(v_mvarId_2944_);
v_a_2982_ = lean_ctor_get(v___x_2969_, 0);
v_isSharedCheck_2989_ = !lean_is_exclusive(v___x_2969_);
if (v_isSharedCheck_2989_ == 0)
{
v___x_2984_ = v___x_2969_;
v_isShared_2985_ = v_isSharedCheck_2989_;
goto v_resetjp_2983_;
}
else
{
lean_inc(v_a_2982_);
lean_dec(v___x_2969_);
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
lean_object* v_a_2990_; lean_object* v___x_2992_; uint8_t v_isShared_2993_; uint8_t v_isSharedCheck_2997_; 
lean_dec(v_a_2953_);
lean_dec(v_mvarId_2944_);
v_a_2990_ = lean_ctor_get(v___x_2965_, 0);
v_isSharedCheck_2997_ = !lean_is_exclusive(v___x_2965_);
if (v_isSharedCheck_2997_ == 0)
{
v___x_2992_ = v___x_2965_;
v_isShared_2993_ = v_isSharedCheck_2997_;
goto v_resetjp_2991_;
}
else
{
lean_inc(v_a_2990_);
lean_dec(v___x_2965_);
v___x_2992_ = lean_box(0);
v_isShared_2993_ = v_isSharedCheck_2997_;
goto v_resetjp_2991_;
}
v_resetjp_2991_:
{
lean_object* v___x_2995_; 
if (v_isShared_2993_ == 0)
{
v___x_2995_ = v___x_2992_;
goto v_reusejp_2994_;
}
else
{
lean_object* v_reuseFailAlloc_2996_; 
v_reuseFailAlloc_2996_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2996_, 0, v_a_2990_);
v___x_2995_ = v_reuseFailAlloc_2996_;
goto v_reusejp_2994_;
}
v_reusejp_2994_:
{
return v___x_2995_;
}
}
}
}
}
}
else
{
lean_object* v_a_2999_; lean_object* v___x_3001_; uint8_t v_isShared_3002_; uint8_t v_isSharedCheck_3006_; 
lean_dec(v_mvarId_2944_);
v_a_2999_ = lean_ctor_get(v___x_2952_, 0);
v_isSharedCheck_3006_ = !lean_is_exclusive(v___x_2952_);
if (v_isSharedCheck_3006_ == 0)
{
v___x_3001_ = v___x_2952_;
v_isShared_3002_ = v_isSharedCheck_3006_;
goto v_resetjp_3000_;
}
else
{
lean_inc(v_a_2999_);
lean_dec(v___x_2952_);
v___x_3001_ = lean_box(0);
v_isShared_3002_ = v_isSharedCheck_3006_;
goto v_resetjp_3000_;
}
v_resetjp_3000_:
{
lean_object* v___x_3004_; 
if (v_isShared_3002_ == 0)
{
v___x_3004_ = v___x_3001_;
goto v_reusejp_3003_;
}
else
{
lean_object* v_reuseFailAlloc_3005_; 
v_reuseFailAlloc_3005_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3005_, 0, v_a_2999_);
v___x_3004_ = v_reuseFailAlloc_3005_;
goto v_reusejp_3003_;
}
v_reusejp_3003_:
{
return v___x_3004_;
}
}
}
}
else
{
lean_object* v_a_3007_; lean_object* v___x_3009_; uint8_t v_isShared_3010_; uint8_t v_isSharedCheck_3014_; 
lean_dec(v_mvarId_2944_);
v_a_3007_ = lean_ctor_get(v___x_2951_, 0);
v_isSharedCheck_3014_ = !lean_is_exclusive(v___x_2951_);
if (v_isSharedCheck_3014_ == 0)
{
v___x_3009_ = v___x_2951_;
v_isShared_3010_ = v_isSharedCheck_3014_;
goto v_resetjp_3008_;
}
else
{
lean_inc(v_a_3007_);
lean_dec(v___x_2951_);
v___x_3009_ = lean_box(0);
v_isShared_3010_ = v_isSharedCheck_3014_;
goto v_resetjp_3008_;
}
v_resetjp_3008_:
{
lean_object* v___x_3012_; 
if (v_isShared_3010_ == 0)
{
v___x_3012_ = v___x_3009_;
goto v_reusejp_3011_;
}
else
{
lean_object* v_reuseFailAlloc_3013_; 
v_reuseFailAlloc_3013_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3013_, 0, v_a_3007_);
v___x_3012_ = v_reuseFailAlloc_3013_;
goto v_reusejp_3011_;
}
v_reusejp_3011_:
{
return v___x_3012_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_splitAndCore___lam__0___boxed(lean_object* v_mvarId_3015_, lean_object* v___x_3016_, lean_object* v___y_3017_, lean_object* v___y_3018_, lean_object* v___y_3019_, lean_object* v___y_3020_, lean_object* v___y_3021_){
_start:
{
lean_object* v_res_3022_; 
v_res_3022_ = l_Lean_MVarId_splitAndCore___lam__0(v_mvarId_3015_, v___x_3016_, v___y_3017_, v___y_3018_, v___y_3019_, v___y_3020_);
lean_dec(v___y_3020_);
lean_dec_ref(v___y_3019_);
lean_dec(v___y_3018_);
lean_dec_ref(v___y_3017_);
return v_res_3022_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_splitAndCore(lean_object* v_mvarId_3026_, lean_object* v_a_3027_, lean_object* v_a_3028_, lean_object* v_a_3029_, lean_object* v_a_3030_){
_start:
{
lean_object* v___x_3032_; lean_object* v___f_3033_; lean_object* v___x_3034_; 
v___x_3032_ = ((lean_object*)(l_Lean_MVarId_splitAndCore___closed__1));
lean_inc(v_mvarId_3026_);
v___f_3033_ = lean_alloc_closure((void*)(l_Lean_MVarId_splitAndCore___lam__0___boxed), 7, 2);
lean_closure_set(v___f_3033_, 0, v_mvarId_3026_);
lean_closure_set(v___f_3033_, 1, v___x_3032_);
v___x_3034_ = l_Lean_MVarId_withContext___at___00Lean_MVarId_apply_spec__6___redArg(v_mvarId_3026_, v___f_3033_, v_a_3027_, v_a_3028_, v_a_3029_, v_a_3030_);
return v___x_3034_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_splitAndCore___boxed(lean_object* v_mvarId_3035_, lean_object* v_a_3036_, lean_object* v_a_3037_, lean_object* v_a_3038_, lean_object* v_a_3039_, lean_object* v_a_3040_){
_start:
{
lean_object* v_res_3041_; 
v_res_3041_ = l_Lean_MVarId_splitAndCore(v_mvarId_3035_, v_a_3036_, v_a_3037_, v_a_3038_, v_a_3039_);
lean_dec(v_a_3039_);
lean_dec_ref(v_a_3038_);
lean_dec(v_a_3037_);
lean_dec_ref(v_a_3036_);
return v_res_3041_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_splitAnd(lean_object* v_mvarId_3042_, lean_object* v_a_3043_, lean_object* v_a_3044_, lean_object* v_a_3045_, lean_object* v_a_3046_){
_start:
{
lean_object* v___x_3048_; 
v___x_3048_ = l_Lean_MVarId_splitAndCore(v_mvarId_3042_, v_a_3043_, v_a_3044_, v_a_3045_, v_a_3046_);
return v___x_3048_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_splitAnd___boxed(lean_object* v_mvarId_3049_, lean_object* v_a_3050_, lean_object* v_a_3051_, lean_object* v_a_3052_, lean_object* v_a_3053_, lean_object* v_a_3054_){
_start:
{
lean_object* v_res_3055_; 
v_res_3055_ = l_Lean_MVarId_splitAnd(v_mvarId_3049_, v_a_3050_, v_a_3051_, v_a_3052_, v_a_3053_);
lean_dec(v_a_3053_);
lean_dec_ref(v_a_3052_);
lean_dec(v_a_3051_);
lean_dec_ref(v_a_3050_);
return v_res_3055_;
}
}
static lean_object* _init_l_Lean_MVarId_exfalso___lam__0___closed__2(void){
_start:
{
lean_object* v___x_3059_; lean_object* v___x_3060_; lean_object* v___x_3061_; 
v___x_3059_ = lean_box(0);
v___x_3060_ = ((lean_object*)(l_Lean_MVarId_exfalso___lam__0___closed__1));
v___x_3061_ = l_Lean_mkConst(v___x_3060_, v___x_3059_);
return v___x_3061_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_exfalso___lam__0(lean_object* v_mvarId_3066_, lean_object* v___x_3067_, lean_object* v___y_3068_, lean_object* v___y_3069_, lean_object* v___y_3070_, lean_object* v___y_3071_){
_start:
{
lean_object* v___x_3073_; 
lean_inc(v_mvarId_3066_);
v___x_3073_ = l_Lean_MVarId_checkNotAssigned(v_mvarId_3066_, v___x_3067_, v___y_3068_, v___y_3069_, v___y_3070_, v___y_3071_);
if (lean_obj_tag(v___x_3073_) == 0)
{
lean_object* v___x_3074_; 
lean_dec_ref_known(v___x_3073_, 1);
lean_inc(v_mvarId_3066_);
v___x_3074_ = l_Lean_MVarId_getType(v_mvarId_3066_, v___y_3068_, v___y_3069_, v___y_3070_, v___y_3071_);
if (lean_obj_tag(v___x_3074_) == 0)
{
lean_object* v_a_3075_; lean_object* v___x_3076_; lean_object* v_a_3077_; lean_object* v___x_3078_; 
v_a_3075_ = lean_ctor_get(v___x_3074_, 0);
lean_inc(v_a_3075_);
lean_dec_ref_known(v___x_3074_, 1);
v___x_3076_ = l_Lean_instantiateMVars___at___00Lean_MVarId_apply_spec__0___redArg(v_a_3075_, v___y_3069_);
v_a_3077_ = lean_ctor_get(v___x_3076_, 0);
lean_inc_n(v_a_3077_, 2);
lean_dec_ref(v___x_3076_);
v___x_3078_ = l_Lean_Meta_getLevel(v_a_3077_, v___y_3068_, v___y_3069_, v___y_3070_, v___y_3071_);
if (lean_obj_tag(v___x_3078_) == 0)
{
lean_object* v_a_3079_; lean_object* v___x_3080_; 
v_a_3079_ = lean_ctor_get(v___x_3078_, 0);
lean_inc(v_a_3079_);
lean_dec_ref_known(v___x_3078_, 1);
lean_inc(v_mvarId_3066_);
v___x_3080_ = l_Lean_MVarId_getTag(v_mvarId_3066_, v___y_3068_, v___y_3069_, v___y_3070_, v___y_3071_);
if (lean_obj_tag(v___x_3080_) == 0)
{
lean_object* v_a_3081_; lean_object* v___x_3082_; lean_object* v___x_3083_; lean_object* v___x_3084_; 
v_a_3081_ = lean_ctor_get(v___x_3080_, 0);
lean_inc(v_a_3081_);
lean_dec_ref_known(v___x_3080_, 1);
v___x_3082_ = lean_box(0);
v___x_3083_ = lean_obj_once(&l_Lean_MVarId_exfalso___lam__0___closed__2, &l_Lean_MVarId_exfalso___lam__0___closed__2_once, _init_l_Lean_MVarId_exfalso___lam__0___closed__2);
v___x_3084_ = l_Lean_Meta_mkFreshExprSyntheticOpaqueMVar(v___x_3083_, v_a_3081_, v___y_3068_, v___y_3069_, v___y_3070_, v___y_3071_);
if (lean_obj_tag(v___x_3084_) == 0)
{
lean_object* v_a_3085_; lean_object* v___x_3086_; lean_object* v___x_3087_; lean_object* v___x_3088_; lean_object* v___x_3089_; lean_object* v___x_3090_; lean_object* v___x_3092_; uint8_t v_isShared_3093_; uint8_t v_isSharedCheck_3098_; 
v_a_3085_ = lean_ctor_get(v___x_3084_, 0);
lean_inc_n(v_a_3085_, 2);
lean_dec_ref_known(v___x_3084_, 1);
v___x_3086_ = ((lean_object*)(l_Lean_MVarId_exfalso___lam__0___closed__4));
v___x_3087_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3087_, 0, v_a_3079_);
lean_ctor_set(v___x_3087_, 1, v___x_3082_);
v___x_3088_ = l_Lean_mkConst(v___x_3086_, v___x_3087_);
v___x_3089_ = l_Lean_mkAppB(v___x_3088_, v_a_3077_, v_a_3085_);
v___x_3090_ = l_Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1___redArg(v_mvarId_3066_, v___x_3089_, v___y_3069_);
v_isSharedCheck_3098_ = !lean_is_exclusive(v___x_3090_);
if (v_isSharedCheck_3098_ == 0)
{
lean_object* v_unused_3099_; 
v_unused_3099_ = lean_ctor_get(v___x_3090_, 0);
lean_dec(v_unused_3099_);
v___x_3092_ = v___x_3090_;
v_isShared_3093_ = v_isSharedCheck_3098_;
goto v_resetjp_3091_;
}
else
{
lean_dec(v___x_3090_);
v___x_3092_ = lean_box(0);
v_isShared_3093_ = v_isSharedCheck_3098_;
goto v_resetjp_3091_;
}
v_resetjp_3091_:
{
lean_object* v___x_3094_; lean_object* v___x_3096_; 
v___x_3094_ = l_Lean_Expr_mvarId_x21(v_a_3085_);
lean_dec(v_a_3085_);
if (v_isShared_3093_ == 0)
{
lean_ctor_set(v___x_3092_, 0, v___x_3094_);
v___x_3096_ = v___x_3092_;
goto v_reusejp_3095_;
}
else
{
lean_object* v_reuseFailAlloc_3097_; 
v_reuseFailAlloc_3097_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3097_, 0, v___x_3094_);
v___x_3096_ = v_reuseFailAlloc_3097_;
goto v_reusejp_3095_;
}
v_reusejp_3095_:
{
return v___x_3096_;
}
}
}
else
{
lean_object* v_a_3100_; lean_object* v___x_3102_; uint8_t v_isShared_3103_; uint8_t v_isSharedCheck_3107_; 
lean_dec(v_a_3079_);
lean_dec(v_a_3077_);
lean_dec(v_mvarId_3066_);
v_a_3100_ = lean_ctor_get(v___x_3084_, 0);
v_isSharedCheck_3107_ = !lean_is_exclusive(v___x_3084_);
if (v_isSharedCheck_3107_ == 0)
{
v___x_3102_ = v___x_3084_;
v_isShared_3103_ = v_isSharedCheck_3107_;
goto v_resetjp_3101_;
}
else
{
lean_inc(v_a_3100_);
lean_dec(v___x_3084_);
v___x_3102_ = lean_box(0);
v_isShared_3103_ = v_isSharedCheck_3107_;
goto v_resetjp_3101_;
}
v_resetjp_3101_:
{
lean_object* v___x_3105_; 
if (v_isShared_3103_ == 0)
{
v___x_3105_ = v___x_3102_;
goto v_reusejp_3104_;
}
else
{
lean_object* v_reuseFailAlloc_3106_; 
v_reuseFailAlloc_3106_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3106_, 0, v_a_3100_);
v___x_3105_ = v_reuseFailAlloc_3106_;
goto v_reusejp_3104_;
}
v_reusejp_3104_:
{
return v___x_3105_;
}
}
}
}
else
{
lean_object* v_a_3108_; lean_object* v___x_3110_; uint8_t v_isShared_3111_; uint8_t v_isSharedCheck_3115_; 
lean_dec(v_a_3079_);
lean_dec(v_a_3077_);
lean_dec(v_mvarId_3066_);
v_a_3108_ = lean_ctor_get(v___x_3080_, 0);
v_isSharedCheck_3115_ = !lean_is_exclusive(v___x_3080_);
if (v_isSharedCheck_3115_ == 0)
{
v___x_3110_ = v___x_3080_;
v_isShared_3111_ = v_isSharedCheck_3115_;
goto v_resetjp_3109_;
}
else
{
lean_inc(v_a_3108_);
lean_dec(v___x_3080_);
v___x_3110_ = lean_box(0);
v_isShared_3111_ = v_isSharedCheck_3115_;
goto v_resetjp_3109_;
}
v_resetjp_3109_:
{
lean_object* v___x_3113_; 
if (v_isShared_3111_ == 0)
{
v___x_3113_ = v___x_3110_;
goto v_reusejp_3112_;
}
else
{
lean_object* v_reuseFailAlloc_3114_; 
v_reuseFailAlloc_3114_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3114_, 0, v_a_3108_);
v___x_3113_ = v_reuseFailAlloc_3114_;
goto v_reusejp_3112_;
}
v_reusejp_3112_:
{
return v___x_3113_;
}
}
}
}
else
{
lean_object* v_a_3116_; lean_object* v___x_3118_; uint8_t v_isShared_3119_; uint8_t v_isSharedCheck_3123_; 
lean_dec(v_a_3077_);
lean_dec(v_mvarId_3066_);
v_a_3116_ = lean_ctor_get(v___x_3078_, 0);
v_isSharedCheck_3123_ = !lean_is_exclusive(v___x_3078_);
if (v_isSharedCheck_3123_ == 0)
{
v___x_3118_ = v___x_3078_;
v_isShared_3119_ = v_isSharedCheck_3123_;
goto v_resetjp_3117_;
}
else
{
lean_inc(v_a_3116_);
lean_dec(v___x_3078_);
v___x_3118_ = lean_box(0);
v_isShared_3119_ = v_isSharedCheck_3123_;
goto v_resetjp_3117_;
}
v_resetjp_3117_:
{
lean_object* v___x_3121_; 
if (v_isShared_3119_ == 0)
{
v___x_3121_ = v___x_3118_;
goto v_reusejp_3120_;
}
else
{
lean_object* v_reuseFailAlloc_3122_; 
v_reuseFailAlloc_3122_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3122_, 0, v_a_3116_);
v___x_3121_ = v_reuseFailAlloc_3122_;
goto v_reusejp_3120_;
}
v_reusejp_3120_:
{
return v___x_3121_;
}
}
}
}
else
{
lean_object* v_a_3124_; lean_object* v___x_3126_; uint8_t v_isShared_3127_; uint8_t v_isSharedCheck_3131_; 
lean_dec(v_mvarId_3066_);
v_a_3124_ = lean_ctor_get(v___x_3074_, 0);
v_isSharedCheck_3131_ = !lean_is_exclusive(v___x_3074_);
if (v_isSharedCheck_3131_ == 0)
{
v___x_3126_ = v___x_3074_;
v_isShared_3127_ = v_isSharedCheck_3131_;
goto v_resetjp_3125_;
}
else
{
lean_inc(v_a_3124_);
lean_dec(v___x_3074_);
v___x_3126_ = lean_box(0);
v_isShared_3127_ = v_isSharedCheck_3131_;
goto v_resetjp_3125_;
}
v_resetjp_3125_:
{
lean_object* v___x_3129_; 
if (v_isShared_3127_ == 0)
{
v___x_3129_ = v___x_3126_;
goto v_reusejp_3128_;
}
else
{
lean_object* v_reuseFailAlloc_3130_; 
v_reuseFailAlloc_3130_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3130_, 0, v_a_3124_);
v___x_3129_ = v_reuseFailAlloc_3130_;
goto v_reusejp_3128_;
}
v_reusejp_3128_:
{
return v___x_3129_;
}
}
}
}
else
{
lean_object* v_a_3132_; lean_object* v___x_3134_; uint8_t v_isShared_3135_; uint8_t v_isSharedCheck_3139_; 
lean_dec(v_mvarId_3066_);
v_a_3132_ = lean_ctor_get(v___x_3073_, 0);
v_isSharedCheck_3139_ = !lean_is_exclusive(v___x_3073_);
if (v_isSharedCheck_3139_ == 0)
{
v___x_3134_ = v___x_3073_;
v_isShared_3135_ = v_isSharedCheck_3139_;
goto v_resetjp_3133_;
}
else
{
lean_inc(v_a_3132_);
lean_dec(v___x_3073_);
v___x_3134_ = lean_box(0);
v_isShared_3135_ = v_isSharedCheck_3139_;
goto v_resetjp_3133_;
}
v_resetjp_3133_:
{
lean_object* v___x_3137_; 
if (v_isShared_3135_ == 0)
{
v___x_3137_ = v___x_3134_;
goto v_reusejp_3136_;
}
else
{
lean_object* v_reuseFailAlloc_3138_; 
v_reuseFailAlloc_3138_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3138_, 0, v_a_3132_);
v___x_3137_ = v_reuseFailAlloc_3138_;
goto v_reusejp_3136_;
}
v_reusejp_3136_:
{
return v___x_3137_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_exfalso___lam__0___boxed(lean_object* v_mvarId_3140_, lean_object* v___x_3141_, lean_object* v___y_3142_, lean_object* v___y_3143_, lean_object* v___y_3144_, lean_object* v___y_3145_, lean_object* v___y_3146_){
_start:
{
lean_object* v_res_3147_; 
v_res_3147_ = l_Lean_MVarId_exfalso___lam__0(v_mvarId_3140_, v___x_3141_, v___y_3142_, v___y_3143_, v___y_3144_, v___y_3145_);
lean_dec(v___y_3145_);
lean_dec_ref(v___y_3144_);
lean_dec(v___y_3143_);
lean_dec_ref(v___y_3142_);
return v_res_3147_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_exfalso(lean_object* v_mvarId_3151_, lean_object* v_a_3152_, lean_object* v_a_3153_, lean_object* v_a_3154_, lean_object* v_a_3155_){
_start:
{
lean_object* v___x_3157_; lean_object* v___f_3158_; lean_object* v___x_3159_; 
v___x_3157_ = ((lean_object*)(l_Lean_MVarId_exfalso___closed__1));
lean_inc(v_mvarId_3151_);
v___f_3158_ = lean_alloc_closure((void*)(l_Lean_MVarId_exfalso___lam__0___boxed), 7, 2);
lean_closure_set(v___f_3158_, 0, v_mvarId_3151_);
lean_closure_set(v___f_3158_, 1, v___x_3157_);
v___x_3159_ = l_Lean_MVarId_withContext___at___00Lean_MVarId_apply_spec__6___redArg(v_mvarId_3151_, v___f_3158_, v_a_3152_, v_a_3153_, v_a_3154_, v_a_3155_);
return v___x_3159_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_exfalso___boxed(lean_object* v_mvarId_3160_, lean_object* v_a_3161_, lean_object* v_a_3162_, lean_object* v_a_3163_, lean_object* v_a_3164_, lean_object* v_a_3165_){
_start:
{
lean_object* v_res_3166_; 
v_res_3166_ = l_Lean_MVarId_exfalso(v_mvarId_3160_, v_a_3161_, v_a_3162_, v_a_3163_, v_a_3164_);
lean_dec(v_a_3164_);
lean_dec_ref(v_a_3163_);
lean_dec(v_a_3162_);
lean_dec_ref(v_a_3161_);
return v_res_3166_;
}
}
static lean_object* _init_l_Lean_MVarId_nthConstructor___lam__0___closed__2(void){
_start:
{
lean_object* v___x_3170_; lean_object* v___x_3171_; 
v___x_3170_ = ((lean_object*)(l_Lean_MVarId_nthConstructor___lam__0___closed__1));
v___x_3171_ = l_Lean_MessageData_ofFormat(v___x_3170_);
return v___x_3171_;
}
}
static lean_object* _init_l_Lean_MVarId_nthConstructor___lam__0___closed__3(void){
_start:
{
lean_object* v___x_3172_; lean_object* v___x_3173_; 
v___x_3172_ = lean_obj_once(&l_Lean_MVarId_nthConstructor___lam__0___closed__2, &l_Lean_MVarId_nthConstructor___lam__0___closed__2_once, _init_l_Lean_MVarId_nthConstructor___lam__0___closed__2);
v___x_3173_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3173_, 0, v___x_3172_);
return v___x_3173_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_nthConstructor___lam__0(lean_object* v_name_3178_, lean_object* v_goal_3179_, lean_object* v_idx_3180_, lean_object* v_expected_x3f_3181_, lean_object* v___y_3182_, lean_object* v___y_3183_, lean_object* v___y_3184_, lean_object* v___y_3185_){
_start:
{
lean_object* v___x_3190_; 
lean_inc(v_name_3178_);
lean_inc(v_goal_3179_);
v___x_3190_ = l_Lean_MVarId_checkNotAssigned(v_goal_3179_, v_name_3178_, v___y_3182_, v___y_3183_, v___y_3184_, v___y_3185_);
if (lean_obj_tag(v___x_3190_) == 0)
{
lean_object* v___x_3191_; 
lean_dec_ref_known(v___x_3190_, 1);
lean_inc(v_goal_3179_);
v___x_3191_ = l_Lean_MVarId_getType_x27(v_goal_3179_, v___y_3182_, v___y_3183_, v___y_3184_, v___y_3185_);
if (lean_obj_tag(v___x_3191_) == 0)
{
lean_object* v_a_3192_; lean_object* v___x_3193_; 
v_a_3192_ = lean_ctor_get(v___x_3191_, 0);
lean_inc(v_a_3192_);
lean_dec_ref_known(v___x_3191_, 1);
v___x_3193_ = l_Lean_Expr_getAppFn(v_a_3192_);
lean_dec(v_a_3192_);
if (lean_obj_tag(v___x_3193_) == 4)
{
lean_object* v_declName_3194_; lean_object* v_us_3195_; lean_object* v___x_3196_; lean_object* v_env_3197_; uint8_t v___x_3198_; lean_object* v___x_3199_; 
v_declName_3194_ = lean_ctor_get(v___x_3193_, 0);
lean_inc(v_declName_3194_);
v_us_3195_ = lean_ctor_get(v___x_3193_, 1);
lean_inc(v_us_3195_);
lean_dec_ref_known(v___x_3193_, 2);
v___x_3196_ = lean_st_ref_get(v___y_3185_);
v_env_3197_ = lean_ctor_get(v___x_3196_, 0);
lean_inc_ref(v_env_3197_);
lean_dec(v___x_3196_);
v___x_3198_ = 0;
v___x_3199_ = l_Lean_Environment_find_x3f(v_env_3197_, v_declName_3194_, v___x_3198_);
if (lean_obj_tag(v___x_3199_) == 0)
{
lean_dec(v_us_3195_);
lean_dec(v_expected_x3f_3181_);
lean_dec(v_idx_3180_);
goto v___jp_3187_;
}
else
{
lean_object* v_val_3200_; lean_object* v___x_3202_; uint8_t v_isShared_3203_; uint8_t v_isSharedCheck_3270_; 
v_val_3200_ = lean_ctor_get(v___x_3199_, 0);
v_isSharedCheck_3270_ = !lean_is_exclusive(v___x_3199_);
if (v_isSharedCheck_3270_ == 0)
{
v___x_3202_ = v___x_3199_;
v_isShared_3203_ = v_isSharedCheck_3270_;
goto v_resetjp_3201_;
}
else
{
lean_inc(v_val_3200_);
lean_dec(v___x_3199_);
v___x_3202_ = lean_box(0);
v_isShared_3203_ = v_isSharedCheck_3270_;
goto v_resetjp_3201_;
}
v_resetjp_3201_:
{
if (lean_obj_tag(v_val_3200_) == 5)
{
lean_object* v_val_3204_; lean_object* v___x_3206_; uint8_t v_isShared_3207_; uint8_t v_isSharedCheck_3269_; 
v_val_3204_ = lean_ctor_get(v_val_3200_, 0);
v_isSharedCheck_3269_ = !lean_is_exclusive(v_val_3200_);
if (v_isSharedCheck_3269_ == 0)
{
v___x_3206_ = v_val_3200_;
v_isShared_3207_ = v_isSharedCheck_3269_;
goto v_resetjp_3205_;
}
else
{
lean_inc(v_val_3204_);
lean_dec(v_val_3200_);
v___x_3206_ = lean_box(0);
v_isShared_3207_ = v_isSharedCheck_3269_;
goto v_resetjp_3205_;
}
v_resetjp_3205_:
{
lean_object* v___y_3209_; lean_object* v___y_3210_; lean_object* v___y_3211_; lean_object* v___y_3212_; 
if (lean_obj_tag(v_expected_x3f_3181_) == 1)
{
lean_object* v_val_3239_; lean_object* v___x_3241_; uint8_t v_isShared_3242_; uint8_t v_isSharedCheck_3268_; 
v_val_3239_ = lean_ctor_get(v_expected_x3f_3181_, 0);
v_isSharedCheck_3268_ = !lean_is_exclusive(v_expected_x3f_3181_);
if (v_isSharedCheck_3268_ == 0)
{
v___x_3241_ = v_expected_x3f_3181_;
v_isShared_3242_ = v_isSharedCheck_3268_;
goto v_resetjp_3240_;
}
else
{
lean_inc(v_val_3239_);
lean_dec(v_expected_x3f_3181_);
v___x_3241_ = lean_box(0);
v_isShared_3242_ = v_isSharedCheck_3268_;
goto v_resetjp_3240_;
}
v_resetjp_3240_:
{
lean_object* v_ctors_3243_; lean_object* v___x_3244_; uint8_t v___x_3245_; 
v_ctors_3243_ = lean_ctor_get(v_val_3204_, 4);
v___x_3244_ = l_List_lengthTR___redArg(v_ctors_3243_);
v___x_3245_ = lean_nat_dec_eq(v___x_3244_, v_val_3239_);
lean_dec(v___x_3244_);
if (v___x_3245_ == 0)
{
uint8_t v___x_3246_; lean_object* v___x_3247_; lean_object* v___x_3248_; lean_object* v___x_3249_; lean_object* v___x_3250_; lean_object* v___x_3251_; lean_object* v___x_3252_; lean_object* v___x_3253_; lean_object* v___x_3254_; lean_object* v___x_3255_; lean_object* v___x_3257_; 
v___x_3246_ = 1;
lean_inc(v_name_3178_);
v___x_3247_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_3178_, v___x_3246_);
v___x_3248_ = ((lean_object*)(l_Lean_MVarId_nthConstructor___lam__0___closed__7));
v___x_3249_ = lean_string_append(v___x_3247_, v___x_3248_);
v___x_3250_ = l_Nat_reprFast(v_val_3239_);
v___x_3251_ = lean_string_append(v___x_3249_, v___x_3250_);
lean_dec_ref(v___x_3250_);
v___x_3252_ = ((lean_object*)(l_Lean_MVarId_nthConstructor___lam__0___closed__6));
v___x_3253_ = lean_string_append(v___x_3251_, v___x_3252_);
v___x_3254_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3254_, 0, v___x_3253_);
v___x_3255_ = l_Lean_MessageData_ofFormat(v___x_3254_);
if (v_isShared_3242_ == 0)
{
lean_ctor_set(v___x_3241_, 0, v___x_3255_);
v___x_3257_ = v___x_3241_;
goto v_reusejp_3256_;
}
else
{
lean_object* v_reuseFailAlloc_3267_; 
v_reuseFailAlloc_3267_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3267_, 0, v___x_3255_);
v___x_3257_ = v_reuseFailAlloc_3267_;
goto v_reusejp_3256_;
}
v_reusejp_3256_:
{
lean_object* v___x_3258_; 
lean_inc(v_goal_3179_);
lean_inc(v_name_3178_);
v___x_3258_ = l_Lean_Meta_throwTacticEx___redArg(v_name_3178_, v_goal_3179_, v___x_3257_, v___y_3182_, v___y_3183_, v___y_3184_, v___y_3185_);
if (lean_obj_tag(v___x_3258_) == 0)
{
lean_dec_ref_known(v___x_3258_, 1);
v___y_3209_ = v___y_3182_;
v___y_3210_ = v___y_3183_;
v___y_3211_ = v___y_3184_;
v___y_3212_ = v___y_3185_;
goto v___jp_3208_;
}
else
{
lean_object* v_a_3259_; lean_object* v___x_3261_; uint8_t v_isShared_3262_; uint8_t v_isSharedCheck_3266_; 
lean_del_object(v___x_3206_);
lean_dec_ref(v_val_3204_);
lean_del_object(v___x_3202_);
lean_dec(v_us_3195_);
lean_dec(v_idx_3180_);
lean_dec(v_goal_3179_);
lean_dec(v_name_3178_);
v_a_3259_ = lean_ctor_get(v___x_3258_, 0);
v_isSharedCheck_3266_ = !lean_is_exclusive(v___x_3258_);
if (v_isSharedCheck_3266_ == 0)
{
v___x_3261_ = v___x_3258_;
v_isShared_3262_ = v_isSharedCheck_3266_;
goto v_resetjp_3260_;
}
else
{
lean_inc(v_a_3259_);
lean_dec(v___x_3258_);
v___x_3261_ = lean_box(0);
v_isShared_3262_ = v_isSharedCheck_3266_;
goto v_resetjp_3260_;
}
v_resetjp_3260_:
{
lean_object* v___x_3264_; 
if (v_isShared_3262_ == 0)
{
v___x_3264_ = v___x_3261_;
goto v_reusejp_3263_;
}
else
{
lean_object* v_reuseFailAlloc_3265_; 
v_reuseFailAlloc_3265_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3265_, 0, v_a_3259_);
v___x_3264_ = v_reuseFailAlloc_3265_;
goto v_reusejp_3263_;
}
v_reusejp_3263_:
{
return v___x_3264_;
}
}
}
}
}
else
{
lean_del_object(v___x_3241_);
lean_dec(v_val_3239_);
v___y_3209_ = v___y_3182_;
v___y_3210_ = v___y_3183_;
v___y_3211_ = v___y_3184_;
v___y_3212_ = v___y_3185_;
goto v___jp_3208_;
}
}
}
else
{
lean_dec(v_expected_x3f_3181_);
v___y_3209_ = v___y_3182_;
v___y_3210_ = v___y_3183_;
v___y_3211_ = v___y_3184_;
v___y_3212_ = v___y_3185_;
goto v___jp_3208_;
}
v___jp_3208_:
{
lean_object* v_ctors_3213_; lean_object* v___x_3214_; uint8_t v___x_3215_; 
v_ctors_3213_ = lean_ctor_get(v_val_3204_, 4);
lean_inc(v_ctors_3213_);
lean_dec_ref(v_val_3204_);
v___x_3214_ = l_List_lengthTR___redArg(v_ctors_3213_);
v___x_3215_ = lean_nat_dec_lt(v_idx_3180_, v___x_3214_);
if (v___x_3215_ == 0)
{
lean_object* v___x_3216_; lean_object* v___x_3217_; lean_object* v___x_3218_; lean_object* v___x_3219_; lean_object* v___x_3220_; lean_object* v___x_3221_; lean_object* v___x_3222_; lean_object* v___x_3223_; lean_object* v___x_3224_; lean_object* v___x_3226_; 
lean_dec(v_ctors_3213_);
lean_dec(v_us_3195_);
v___x_3216_ = ((lean_object*)(l_Lean_MVarId_nthConstructor___lam__0___closed__4));
v___x_3217_ = l_Nat_reprFast(v_idx_3180_);
v___x_3218_ = lean_string_append(v___x_3216_, v___x_3217_);
lean_dec_ref(v___x_3217_);
v___x_3219_ = ((lean_object*)(l_Lean_MVarId_nthConstructor___lam__0___closed__5));
v___x_3220_ = lean_string_append(v___x_3218_, v___x_3219_);
v___x_3221_ = l_Nat_reprFast(v___x_3214_);
v___x_3222_ = lean_string_append(v___x_3220_, v___x_3221_);
lean_dec_ref(v___x_3221_);
v___x_3223_ = ((lean_object*)(l_Lean_MVarId_nthConstructor___lam__0___closed__6));
v___x_3224_ = lean_string_append(v___x_3222_, v___x_3223_);
if (v_isShared_3207_ == 0)
{
lean_ctor_set_tag(v___x_3206_, 3);
lean_ctor_set(v___x_3206_, 0, v___x_3224_);
v___x_3226_ = v___x_3206_;
goto v_reusejp_3225_;
}
else
{
lean_object* v_reuseFailAlloc_3232_; 
v_reuseFailAlloc_3232_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3232_, 0, v___x_3224_);
v___x_3226_ = v_reuseFailAlloc_3232_;
goto v_reusejp_3225_;
}
v_reusejp_3225_:
{
lean_object* v___x_3227_; lean_object* v___x_3229_; 
v___x_3227_ = l_Lean_MessageData_ofFormat(v___x_3226_);
if (v_isShared_3203_ == 0)
{
lean_ctor_set(v___x_3202_, 0, v___x_3227_);
v___x_3229_ = v___x_3202_;
goto v_reusejp_3228_;
}
else
{
lean_object* v_reuseFailAlloc_3231_; 
v_reuseFailAlloc_3231_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3231_, 0, v___x_3227_);
v___x_3229_ = v_reuseFailAlloc_3231_;
goto v_reusejp_3228_;
}
v_reusejp_3228_:
{
lean_object* v___x_3230_; 
v___x_3230_ = l_Lean_Meta_throwTacticEx___redArg(v_name_3178_, v_goal_3179_, v___x_3229_, v___y_3209_, v___y_3210_, v___y_3211_, v___y_3212_);
return v___x_3230_;
}
}
}
else
{
lean_object* v___x_3233_; lean_object* v___x_3234_; uint8_t v___x_3235_; lean_object* v___x_3236_; lean_object* v___x_3237_; lean_object* v___x_3238_; 
lean_dec(v___x_3214_);
lean_del_object(v___x_3206_);
lean_del_object(v___x_3202_);
lean_dec(v_name_3178_);
v___x_3233_ = l_List_get___redArg(v_ctors_3213_, v_idx_3180_);
lean_dec(v_ctors_3213_);
v___x_3234_ = l_Lean_mkConst(v___x_3233_, v_us_3195_);
v___x_3235_ = 0;
v___x_3236_ = lean_alloc_ctor(0, 0, 4);
lean_ctor_set_uint8(v___x_3236_, 0, v___x_3235_);
lean_ctor_set_uint8(v___x_3236_, 1, v___x_3215_);
lean_ctor_set_uint8(v___x_3236_, 2, v___x_3198_);
lean_ctor_set_uint8(v___x_3236_, 3, v___x_3215_);
v___x_3237_ = lean_box(0);
v___x_3238_ = l_Lean_MVarId_apply(v_goal_3179_, v___x_3234_, v___x_3236_, v___x_3237_, v___y_3209_, v___y_3210_, v___y_3211_, v___y_3212_);
return v___x_3238_;
}
}
}
}
else
{
lean_del_object(v___x_3202_);
lean_dec(v_val_3200_);
lean_dec(v_us_3195_);
lean_dec(v_expected_x3f_3181_);
lean_dec(v_idx_3180_);
goto v___jp_3187_;
}
}
}
}
else
{
lean_dec_ref(v___x_3193_);
lean_dec(v_expected_x3f_3181_);
lean_dec(v_idx_3180_);
goto v___jp_3187_;
}
}
else
{
lean_object* v_a_3271_; lean_object* v___x_3273_; uint8_t v_isShared_3274_; uint8_t v_isSharedCheck_3278_; 
lean_dec(v_expected_x3f_3181_);
lean_dec(v_idx_3180_);
lean_dec(v_goal_3179_);
lean_dec(v_name_3178_);
v_a_3271_ = lean_ctor_get(v___x_3191_, 0);
v_isSharedCheck_3278_ = !lean_is_exclusive(v___x_3191_);
if (v_isSharedCheck_3278_ == 0)
{
v___x_3273_ = v___x_3191_;
v_isShared_3274_ = v_isSharedCheck_3278_;
goto v_resetjp_3272_;
}
else
{
lean_inc(v_a_3271_);
lean_dec(v___x_3191_);
v___x_3273_ = lean_box(0);
v_isShared_3274_ = v_isSharedCheck_3278_;
goto v_resetjp_3272_;
}
v_resetjp_3272_:
{
lean_object* v___x_3276_; 
if (v_isShared_3274_ == 0)
{
v___x_3276_ = v___x_3273_;
goto v_reusejp_3275_;
}
else
{
lean_object* v_reuseFailAlloc_3277_; 
v_reuseFailAlloc_3277_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3277_, 0, v_a_3271_);
v___x_3276_ = v_reuseFailAlloc_3277_;
goto v_reusejp_3275_;
}
v_reusejp_3275_:
{
return v___x_3276_;
}
}
}
}
else
{
lean_object* v_a_3279_; lean_object* v___x_3281_; uint8_t v_isShared_3282_; uint8_t v_isSharedCheck_3286_; 
lean_dec(v_expected_x3f_3181_);
lean_dec(v_idx_3180_);
lean_dec(v_goal_3179_);
lean_dec(v_name_3178_);
v_a_3279_ = lean_ctor_get(v___x_3190_, 0);
v_isSharedCheck_3286_ = !lean_is_exclusive(v___x_3190_);
if (v_isSharedCheck_3286_ == 0)
{
v___x_3281_ = v___x_3190_;
v_isShared_3282_ = v_isSharedCheck_3286_;
goto v_resetjp_3280_;
}
else
{
lean_inc(v_a_3279_);
lean_dec(v___x_3190_);
v___x_3281_ = lean_box(0);
v_isShared_3282_ = v_isSharedCheck_3286_;
goto v_resetjp_3280_;
}
v_resetjp_3280_:
{
lean_object* v___x_3284_; 
if (v_isShared_3282_ == 0)
{
v___x_3284_ = v___x_3281_;
goto v_reusejp_3283_;
}
else
{
lean_object* v_reuseFailAlloc_3285_; 
v_reuseFailAlloc_3285_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3285_, 0, v_a_3279_);
v___x_3284_ = v_reuseFailAlloc_3285_;
goto v_reusejp_3283_;
}
v_reusejp_3283_:
{
return v___x_3284_;
}
}
}
v___jp_3187_:
{
lean_object* v___x_3188_; lean_object* v___x_3189_; 
v___x_3188_ = lean_obj_once(&l_Lean_MVarId_nthConstructor___lam__0___closed__3, &l_Lean_MVarId_nthConstructor___lam__0___closed__3_once, _init_l_Lean_MVarId_nthConstructor___lam__0___closed__3);
v___x_3189_ = l_Lean_Meta_throwTacticEx___redArg(v_name_3178_, v_goal_3179_, v___x_3188_, v___y_3182_, v___y_3183_, v___y_3184_, v___y_3185_);
return v___x_3189_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_nthConstructor___lam__0___boxed(lean_object* v_name_3287_, lean_object* v_goal_3288_, lean_object* v_idx_3289_, lean_object* v_expected_x3f_3290_, lean_object* v___y_3291_, lean_object* v___y_3292_, lean_object* v___y_3293_, lean_object* v___y_3294_, lean_object* v___y_3295_){
_start:
{
lean_object* v_res_3296_; 
v_res_3296_ = l_Lean_MVarId_nthConstructor___lam__0(v_name_3287_, v_goal_3288_, v_idx_3289_, v_expected_x3f_3290_, v___y_3291_, v___y_3292_, v___y_3293_, v___y_3294_);
lean_dec(v___y_3294_);
lean_dec_ref(v___y_3293_);
lean_dec(v___y_3292_);
lean_dec_ref(v___y_3291_);
return v_res_3296_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_nthConstructor(lean_object* v_name_3297_, lean_object* v_idx_3298_, lean_object* v_expected_x3f_3299_, lean_object* v_goal_3300_, lean_object* v_a_3301_, lean_object* v_a_3302_, lean_object* v_a_3303_, lean_object* v_a_3304_){
_start:
{
lean_object* v___f_3306_; lean_object* v___x_3307_; 
lean_inc(v_goal_3300_);
v___f_3306_ = lean_alloc_closure((void*)(l_Lean_MVarId_nthConstructor___lam__0___boxed), 9, 4);
lean_closure_set(v___f_3306_, 0, v_name_3297_);
lean_closure_set(v___f_3306_, 1, v_goal_3300_);
lean_closure_set(v___f_3306_, 2, v_idx_3298_);
lean_closure_set(v___f_3306_, 3, v_expected_x3f_3299_);
v___x_3307_ = l_Lean_MVarId_withContext___at___00Lean_MVarId_apply_spec__6___redArg(v_goal_3300_, v___f_3306_, v_a_3301_, v_a_3302_, v_a_3303_, v_a_3304_);
return v___x_3307_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_nthConstructor___boxed(lean_object* v_name_3308_, lean_object* v_idx_3309_, lean_object* v_expected_x3f_3310_, lean_object* v_goal_3311_, lean_object* v_a_3312_, lean_object* v_a_3313_, lean_object* v_a_3314_, lean_object* v_a_3315_, lean_object* v_a_3316_){
_start:
{
lean_object* v_res_3317_; 
v_res_3317_ = l_Lean_MVarId_nthConstructor(v_name_3308_, v_idx_3309_, v_expected_x3f_3310_, v_goal_3311_, v_a_3312_, v_a_3313_, v_a_3314_, v_a_3315_);
lean_dec(v_a_3315_);
lean_dec_ref(v_a_3314_);
lean_dec(v_a_3313_);
lean_dec_ref(v_a_3312_);
return v_res_3317_;
}
}
LEAN_EXPORT lean_object* l_Lean_observing_x3f___at___00Lean_MVarId_iffOfEq_spec__0___redArg(lean_object* v_x_3318_, lean_object* v___y_3319_, lean_object* v___y_3320_, lean_object* v___y_3321_, lean_object* v___y_3322_){
_start:
{
lean_object* v___x_3324_; 
v___x_3324_ = l_Lean_Meta_saveState___redArg(v___y_3320_, v___y_3322_);
if (lean_obj_tag(v___x_3324_) == 0)
{
lean_object* v_a_3325_; lean_object* v___x_3326_; 
v_a_3325_ = lean_ctor_get(v___x_3324_, 0);
lean_inc(v_a_3325_);
lean_dec_ref_known(v___x_3324_, 1);
lean_inc(v___y_3322_);
lean_inc_ref(v___y_3321_);
lean_inc(v___y_3320_);
lean_inc_ref(v___y_3319_);
v___x_3326_ = lean_apply_5(v_x_3318_, v___y_3319_, v___y_3320_, v___y_3321_, v___y_3322_, lean_box(0));
if (lean_obj_tag(v___x_3326_) == 0)
{
lean_object* v_a_3327_; lean_object* v___x_3329_; uint8_t v_isShared_3330_; uint8_t v_isSharedCheck_3335_; 
lean_dec(v_a_3325_);
v_a_3327_ = lean_ctor_get(v___x_3326_, 0);
v_isSharedCheck_3335_ = !lean_is_exclusive(v___x_3326_);
if (v_isSharedCheck_3335_ == 0)
{
v___x_3329_ = v___x_3326_;
v_isShared_3330_ = v_isSharedCheck_3335_;
goto v_resetjp_3328_;
}
else
{
lean_inc(v_a_3327_);
lean_dec(v___x_3326_);
v___x_3329_ = lean_box(0);
v_isShared_3330_ = v_isSharedCheck_3335_;
goto v_resetjp_3328_;
}
v_resetjp_3328_:
{
lean_object* v___x_3331_; lean_object* v___x_3333_; 
v___x_3331_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3331_, 0, v_a_3327_);
if (v_isShared_3330_ == 0)
{
lean_ctor_set(v___x_3329_, 0, v___x_3331_);
v___x_3333_ = v___x_3329_;
goto v_reusejp_3332_;
}
else
{
lean_object* v_reuseFailAlloc_3334_; 
v_reuseFailAlloc_3334_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3334_, 0, v___x_3331_);
v___x_3333_ = v_reuseFailAlloc_3334_;
goto v_reusejp_3332_;
}
v_reusejp_3332_:
{
return v___x_3333_;
}
}
}
else
{
lean_object* v_a_3336_; lean_object* v___x_3338_; uint8_t v_isShared_3339_; uint8_t v_isSharedCheck_3366_; 
v_a_3336_ = lean_ctor_get(v___x_3326_, 0);
v_isSharedCheck_3366_ = !lean_is_exclusive(v___x_3326_);
if (v_isSharedCheck_3366_ == 0)
{
v___x_3338_ = v___x_3326_;
v_isShared_3339_ = v_isSharedCheck_3366_;
goto v_resetjp_3337_;
}
else
{
lean_inc(v_a_3336_);
lean_dec(v___x_3326_);
v___x_3338_ = lean_box(0);
v_isShared_3339_ = v_isSharedCheck_3366_;
goto v_resetjp_3337_;
}
v_resetjp_3337_:
{
uint8_t v___x_3340_; 
v___x_3340_ = l_Lean_Exception_isInterrupt(v_a_3336_);
if (v___x_3340_ == 0)
{
uint8_t v___x_3341_; 
lean_inc(v_a_3336_);
v___x_3341_ = l_Lean_Exception_isRuntime(v_a_3336_);
if (v___x_3341_ == 0)
{
lean_object* v___x_3342_; 
lean_del_object(v___x_3338_);
lean_dec(v_a_3336_);
v___x_3342_ = l_Lean_Meta_SavedState_restore___redArg(v_a_3325_, v___y_3320_, v___y_3322_);
if (lean_obj_tag(v___x_3342_) == 0)
{
lean_object* v___x_3344_; uint8_t v_isShared_3345_; uint8_t v_isSharedCheck_3350_; 
v_isSharedCheck_3350_ = !lean_is_exclusive(v___x_3342_);
if (v_isSharedCheck_3350_ == 0)
{
lean_object* v_unused_3351_; 
v_unused_3351_ = lean_ctor_get(v___x_3342_, 0);
lean_dec(v_unused_3351_);
v___x_3344_ = v___x_3342_;
v_isShared_3345_ = v_isSharedCheck_3350_;
goto v_resetjp_3343_;
}
else
{
lean_dec(v___x_3342_);
v___x_3344_ = lean_box(0);
v_isShared_3345_ = v_isSharedCheck_3350_;
goto v_resetjp_3343_;
}
v_resetjp_3343_:
{
lean_object* v___x_3346_; lean_object* v___x_3348_; 
v___x_3346_ = lean_box(0);
if (v_isShared_3345_ == 0)
{
lean_ctor_set(v___x_3344_, 0, v___x_3346_);
v___x_3348_ = v___x_3344_;
goto v_reusejp_3347_;
}
else
{
lean_object* v_reuseFailAlloc_3349_; 
v_reuseFailAlloc_3349_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3349_, 0, v___x_3346_);
v___x_3348_ = v_reuseFailAlloc_3349_;
goto v_reusejp_3347_;
}
v_reusejp_3347_:
{
return v___x_3348_;
}
}
}
else
{
lean_object* v_a_3352_; lean_object* v___x_3354_; uint8_t v_isShared_3355_; uint8_t v_isSharedCheck_3359_; 
v_a_3352_ = lean_ctor_get(v___x_3342_, 0);
v_isSharedCheck_3359_ = !lean_is_exclusive(v___x_3342_);
if (v_isSharedCheck_3359_ == 0)
{
v___x_3354_ = v___x_3342_;
v_isShared_3355_ = v_isSharedCheck_3359_;
goto v_resetjp_3353_;
}
else
{
lean_inc(v_a_3352_);
lean_dec(v___x_3342_);
v___x_3354_ = lean_box(0);
v_isShared_3355_ = v_isSharedCheck_3359_;
goto v_resetjp_3353_;
}
v_resetjp_3353_:
{
lean_object* v___x_3357_; 
if (v_isShared_3355_ == 0)
{
v___x_3357_ = v___x_3354_;
goto v_reusejp_3356_;
}
else
{
lean_object* v_reuseFailAlloc_3358_; 
v_reuseFailAlloc_3358_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3358_, 0, v_a_3352_);
v___x_3357_ = v_reuseFailAlloc_3358_;
goto v_reusejp_3356_;
}
v_reusejp_3356_:
{
return v___x_3357_;
}
}
}
}
else
{
lean_object* v___x_3361_; 
lean_dec(v_a_3325_);
if (v_isShared_3339_ == 0)
{
v___x_3361_ = v___x_3338_;
goto v_reusejp_3360_;
}
else
{
lean_object* v_reuseFailAlloc_3362_; 
v_reuseFailAlloc_3362_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3362_, 0, v_a_3336_);
v___x_3361_ = v_reuseFailAlloc_3362_;
goto v_reusejp_3360_;
}
v_reusejp_3360_:
{
return v___x_3361_;
}
}
}
else
{
lean_object* v___x_3364_; 
lean_dec(v_a_3325_);
if (v_isShared_3339_ == 0)
{
v___x_3364_ = v___x_3338_;
goto v_reusejp_3363_;
}
else
{
lean_object* v_reuseFailAlloc_3365_; 
v_reuseFailAlloc_3365_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3365_, 0, v_a_3336_);
v___x_3364_ = v_reuseFailAlloc_3365_;
goto v_reusejp_3363_;
}
v_reusejp_3363_:
{
return v___x_3364_;
}
}
}
}
}
else
{
lean_object* v_a_3367_; lean_object* v___x_3369_; uint8_t v_isShared_3370_; uint8_t v_isSharedCheck_3374_; 
lean_dec_ref(v_x_3318_);
v_a_3367_ = lean_ctor_get(v___x_3324_, 0);
v_isSharedCheck_3374_ = !lean_is_exclusive(v___x_3324_);
if (v_isSharedCheck_3374_ == 0)
{
v___x_3369_ = v___x_3324_;
v_isShared_3370_ = v_isSharedCheck_3374_;
goto v_resetjp_3368_;
}
else
{
lean_inc(v_a_3367_);
lean_dec(v___x_3324_);
v___x_3369_ = lean_box(0);
v_isShared_3370_ = v_isSharedCheck_3374_;
goto v_resetjp_3368_;
}
v_resetjp_3368_:
{
lean_object* v___x_3372_; 
if (v_isShared_3370_ == 0)
{
v___x_3372_ = v___x_3369_;
goto v_reusejp_3371_;
}
else
{
lean_object* v_reuseFailAlloc_3373_; 
v_reuseFailAlloc_3373_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3373_, 0, v_a_3367_);
v___x_3372_ = v_reuseFailAlloc_3373_;
goto v_reusejp_3371_;
}
v_reusejp_3371_:
{
return v___x_3372_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_observing_x3f___at___00Lean_MVarId_iffOfEq_spec__0___redArg___boxed(lean_object* v_x_3375_, lean_object* v___y_3376_, lean_object* v___y_3377_, lean_object* v___y_3378_, lean_object* v___y_3379_, lean_object* v___y_3380_){
_start:
{
lean_object* v_res_3381_; 
v_res_3381_ = l_Lean_observing_x3f___at___00Lean_MVarId_iffOfEq_spec__0___redArg(v_x_3375_, v___y_3376_, v___y_3377_, v___y_3378_, v___y_3379_);
lean_dec(v___y_3379_);
lean_dec_ref(v___y_3378_);
lean_dec(v___y_3377_);
lean_dec_ref(v___y_3376_);
return v_res_3381_;
}
}
LEAN_EXPORT lean_object* l_Lean_observing_x3f___at___00Lean_MVarId_iffOfEq_spec__0(lean_object* v_00_u03b1_3382_, lean_object* v_x_3383_, lean_object* v___y_3384_, lean_object* v___y_3385_, lean_object* v___y_3386_, lean_object* v___y_3387_){
_start:
{
lean_object* v___x_3389_; 
v___x_3389_ = l_Lean_observing_x3f___at___00Lean_MVarId_iffOfEq_spec__0___redArg(v_x_3383_, v___y_3384_, v___y_3385_, v___y_3386_, v___y_3387_);
return v___x_3389_;
}
}
LEAN_EXPORT lean_object* l_Lean_observing_x3f___at___00Lean_MVarId_iffOfEq_spec__0___boxed(lean_object* v_00_u03b1_3390_, lean_object* v_x_3391_, lean_object* v___y_3392_, lean_object* v___y_3393_, lean_object* v___y_3394_, lean_object* v___y_3395_, lean_object* v___y_3396_){
_start:
{
lean_object* v_res_3397_; 
v_res_3397_ = l_Lean_observing_x3f___at___00Lean_MVarId_iffOfEq_spec__0(v_00_u03b1_3390_, v_x_3391_, v___y_3392_, v___y_3393_, v___y_3394_, v___y_3395_);
lean_dec(v___y_3395_);
lean_dec_ref(v___y_3394_);
lean_dec(v___y_3393_);
lean_dec_ref(v___y_3392_);
return v_res_3397_;
}
}
static lean_object* _init_l_Lean_MVarId_iffOfEq___lam__0___closed__1(void){
_start:
{
lean_object* v___x_3399_; lean_object* v___x_3400_; 
v___x_3399_ = ((lean_object*)(l_Lean_MVarId_iffOfEq___lam__0___closed__0));
v___x_3400_ = l_Lean_stringToMessageData(v___x_3399_);
return v___x_3400_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_iffOfEq___lam__0(lean_object* v_mvarId_3401_, lean_object* v___x_3402_, lean_object* v___x_3403_, lean_object* v___x_3404_, lean_object* v___y_3405_, lean_object* v___y_3406_, lean_object* v___y_3407_, lean_object* v___y_3408_){
_start:
{
lean_object* v___x_3413_; 
v___x_3413_ = l_Lean_MVarId_apply(v_mvarId_3401_, v___x_3402_, v___x_3403_, v___x_3404_, v___y_3405_, v___y_3406_, v___y_3407_, v___y_3408_);
if (lean_obj_tag(v___x_3413_) == 0)
{
lean_object* v_a_3414_; lean_object* v___x_3416_; uint8_t v_isShared_3417_; uint8_t v_isSharedCheck_3423_; 
v_a_3414_ = lean_ctor_get(v___x_3413_, 0);
v_isSharedCheck_3423_ = !lean_is_exclusive(v___x_3413_);
if (v_isSharedCheck_3423_ == 0)
{
v___x_3416_ = v___x_3413_;
v_isShared_3417_ = v_isSharedCheck_3423_;
goto v_resetjp_3415_;
}
else
{
lean_inc(v_a_3414_);
lean_dec(v___x_3413_);
v___x_3416_ = lean_box(0);
v_isShared_3417_ = v_isSharedCheck_3423_;
goto v_resetjp_3415_;
}
v_resetjp_3415_:
{
if (lean_obj_tag(v_a_3414_) == 1)
{
lean_object* v_tail_3418_; 
v_tail_3418_ = lean_ctor_get(v_a_3414_, 1);
if (lean_obj_tag(v_tail_3418_) == 0)
{
lean_object* v_head_3419_; lean_object* v___x_3421_; 
v_head_3419_ = lean_ctor_get(v_a_3414_, 0);
lean_inc(v_head_3419_);
lean_dec_ref_known(v_a_3414_, 2);
if (v_isShared_3417_ == 0)
{
lean_ctor_set(v___x_3416_, 0, v_head_3419_);
v___x_3421_ = v___x_3416_;
goto v_reusejp_3420_;
}
else
{
lean_object* v_reuseFailAlloc_3422_; 
v_reuseFailAlloc_3422_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3422_, 0, v_head_3419_);
v___x_3421_ = v_reuseFailAlloc_3422_;
goto v_reusejp_3420_;
}
v_reusejp_3420_:
{
return v___x_3421_;
}
}
else
{
lean_dec_ref_known(v_a_3414_, 2);
lean_del_object(v___x_3416_);
goto v___jp_3410_;
}
}
else
{
lean_del_object(v___x_3416_);
lean_dec(v_a_3414_);
goto v___jp_3410_;
}
}
}
else
{
lean_object* v_a_3424_; lean_object* v___x_3426_; uint8_t v_isShared_3427_; uint8_t v_isSharedCheck_3431_; 
v_a_3424_ = lean_ctor_get(v___x_3413_, 0);
v_isSharedCheck_3431_ = !lean_is_exclusive(v___x_3413_);
if (v_isSharedCheck_3431_ == 0)
{
v___x_3426_ = v___x_3413_;
v_isShared_3427_ = v_isSharedCheck_3431_;
goto v_resetjp_3425_;
}
else
{
lean_inc(v_a_3424_);
lean_dec(v___x_3413_);
v___x_3426_ = lean_box(0);
v_isShared_3427_ = v_isSharedCheck_3431_;
goto v_resetjp_3425_;
}
v_resetjp_3425_:
{
lean_object* v___x_3429_; 
if (v_isShared_3427_ == 0)
{
v___x_3429_ = v___x_3426_;
goto v_reusejp_3428_;
}
else
{
lean_object* v_reuseFailAlloc_3430_; 
v_reuseFailAlloc_3430_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3430_, 0, v_a_3424_);
v___x_3429_ = v_reuseFailAlloc_3430_;
goto v_reusejp_3428_;
}
v_reusejp_3428_:
{
return v___x_3429_;
}
}
}
v___jp_3410_:
{
lean_object* v___x_3411_; lean_object* v___x_3412_; 
v___x_3411_ = lean_obj_once(&l_Lean_MVarId_iffOfEq___lam__0___closed__1, &l_Lean_MVarId_iffOfEq___lam__0___closed__1_once, _init_l_Lean_MVarId_iffOfEq___lam__0___closed__1);
v___x_3412_ = l_Lean_throwError___at___00Lean_MVarId_applyN_spec__1___redArg(v___x_3411_, v___y_3405_, v___y_3406_, v___y_3407_, v___y_3408_);
return v___x_3412_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_iffOfEq___lam__0___boxed(lean_object* v_mvarId_3432_, lean_object* v___x_3433_, lean_object* v___x_3434_, lean_object* v___x_3435_, lean_object* v___y_3436_, lean_object* v___y_3437_, lean_object* v___y_3438_, lean_object* v___y_3439_, lean_object* v___y_3440_){
_start:
{
lean_object* v_res_3441_; 
v_res_3441_ = l_Lean_MVarId_iffOfEq___lam__0(v_mvarId_3432_, v___x_3433_, v___x_3434_, v___x_3435_, v___y_3436_, v___y_3437_, v___y_3438_, v___y_3439_);
lean_dec(v___y_3439_);
lean_dec_ref(v___y_3438_);
lean_dec(v___y_3437_);
lean_dec_ref(v___y_3436_);
return v_res_3441_;
}
}
static lean_object* _init_l_Lean_MVarId_iffOfEq___closed__2(void){
_start:
{
lean_object* v___x_3445_; lean_object* v___x_3446_; lean_object* v___x_3447_; 
v___x_3445_ = lean_box(0);
v___x_3446_ = ((lean_object*)(l_Lean_MVarId_iffOfEq___closed__1));
v___x_3447_ = l_Lean_mkConst(v___x_3446_, v___x_3445_);
return v___x_3447_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_iffOfEq(lean_object* v_mvarId_3452_, lean_object* v_a_3453_, lean_object* v_a_3454_, lean_object* v_a_3455_, lean_object* v_a_3456_){
_start:
{
lean_object* v___x_3458_; lean_object* v___x_3459_; lean_object* v___x_3460_; lean_object* v___f_3461_; lean_object* v___x_3462_; 
v___x_3458_ = lean_obj_once(&l_Lean_MVarId_iffOfEq___closed__2, &l_Lean_MVarId_iffOfEq___closed__2_once, _init_l_Lean_MVarId_iffOfEq___closed__2);
v___x_3459_ = ((lean_object*)(l_Lean_MVarId_iffOfEq___closed__3));
v___x_3460_ = lean_box(0);
lean_inc(v_mvarId_3452_);
v___f_3461_ = lean_alloc_closure((void*)(l_Lean_MVarId_iffOfEq___lam__0___boxed), 9, 4);
lean_closure_set(v___f_3461_, 0, v_mvarId_3452_);
lean_closure_set(v___f_3461_, 1, v___x_3458_);
lean_closure_set(v___f_3461_, 2, v___x_3459_);
lean_closure_set(v___f_3461_, 3, v___x_3460_);
v___x_3462_ = l_Lean_observing_x3f___at___00Lean_MVarId_iffOfEq_spec__0___redArg(v___f_3461_, v_a_3453_, v_a_3454_, v_a_3455_, v_a_3456_);
if (lean_obj_tag(v___x_3462_) == 0)
{
lean_object* v_a_3463_; lean_object* v___x_3465_; uint8_t v_isShared_3466_; uint8_t v_isSharedCheck_3474_; 
v_a_3463_ = lean_ctor_get(v___x_3462_, 0);
v_isSharedCheck_3474_ = !lean_is_exclusive(v___x_3462_);
if (v_isSharedCheck_3474_ == 0)
{
v___x_3465_ = v___x_3462_;
v_isShared_3466_ = v_isSharedCheck_3474_;
goto v_resetjp_3464_;
}
else
{
lean_inc(v_a_3463_);
lean_dec(v___x_3462_);
v___x_3465_ = lean_box(0);
v_isShared_3466_ = v_isSharedCheck_3474_;
goto v_resetjp_3464_;
}
v_resetjp_3464_:
{
if (lean_obj_tag(v_a_3463_) == 0)
{
lean_object* v___x_3468_; 
if (v_isShared_3466_ == 0)
{
lean_ctor_set(v___x_3465_, 0, v_mvarId_3452_);
v___x_3468_ = v___x_3465_;
goto v_reusejp_3467_;
}
else
{
lean_object* v_reuseFailAlloc_3469_; 
v_reuseFailAlloc_3469_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3469_, 0, v_mvarId_3452_);
v___x_3468_ = v_reuseFailAlloc_3469_;
goto v_reusejp_3467_;
}
v_reusejp_3467_:
{
return v___x_3468_;
}
}
else
{
lean_object* v_val_3470_; lean_object* v___x_3472_; 
lean_dec(v_mvarId_3452_);
v_val_3470_ = lean_ctor_get(v_a_3463_, 0);
lean_inc(v_val_3470_);
lean_dec_ref_known(v_a_3463_, 1);
if (v_isShared_3466_ == 0)
{
lean_ctor_set(v___x_3465_, 0, v_val_3470_);
v___x_3472_ = v___x_3465_;
goto v_reusejp_3471_;
}
else
{
lean_object* v_reuseFailAlloc_3473_; 
v_reuseFailAlloc_3473_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3473_, 0, v_val_3470_);
v___x_3472_ = v_reuseFailAlloc_3473_;
goto v_reusejp_3471_;
}
v_reusejp_3471_:
{
return v___x_3472_;
}
}
}
}
else
{
lean_object* v_a_3475_; lean_object* v___x_3477_; uint8_t v_isShared_3478_; uint8_t v_isSharedCheck_3482_; 
lean_dec(v_mvarId_3452_);
v_a_3475_ = lean_ctor_get(v___x_3462_, 0);
v_isSharedCheck_3482_ = !lean_is_exclusive(v___x_3462_);
if (v_isSharedCheck_3482_ == 0)
{
v___x_3477_ = v___x_3462_;
v_isShared_3478_ = v_isSharedCheck_3482_;
goto v_resetjp_3476_;
}
else
{
lean_inc(v_a_3475_);
lean_dec(v___x_3462_);
v___x_3477_ = lean_box(0);
v_isShared_3478_ = v_isSharedCheck_3482_;
goto v_resetjp_3476_;
}
v_resetjp_3476_:
{
lean_object* v___x_3480_; 
if (v_isShared_3478_ == 0)
{
v___x_3480_ = v___x_3477_;
goto v_reusejp_3479_;
}
else
{
lean_object* v_reuseFailAlloc_3481_; 
v_reuseFailAlloc_3481_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3481_, 0, v_a_3475_);
v___x_3480_ = v_reuseFailAlloc_3481_;
goto v_reusejp_3479_;
}
v_reusejp_3479_:
{
return v___x_3480_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_iffOfEq___boxed(lean_object* v_mvarId_3483_, lean_object* v_a_3484_, lean_object* v_a_3485_, lean_object* v_a_3486_, lean_object* v_a_3487_, lean_object* v_a_3488_){
_start:
{
lean_object* v_res_3489_; 
v_res_3489_ = l_Lean_MVarId_iffOfEq(v_mvarId_3483_, v_a_3484_, v_a_3485_, v_a_3486_, v_a_3487_);
lean_dec(v_a_3487_);
lean_dec_ref(v_a_3486_);
lean_dec(v_a_3485_);
lean_dec_ref(v_a_3484_);
return v_res_3489_;
}
}
static lean_object* _init_l_Lean_MVarId_propext___lam__0___closed__2(void){
_start:
{
lean_object* v___x_3493_; lean_object* v___x_3494_; lean_object* v___x_3495_; 
v___x_3493_ = lean_box(0);
v___x_3494_ = ((lean_object*)(l_Lean_MVarId_propext___lam__0___closed__1));
v___x_3495_ = l_Lean_mkConst(v___x_3494_, v___x_3493_);
return v___x_3495_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_propext___lam__0(lean_object* v_mvarId_3499_, uint8_t v___x_3500_, lean_object* v___y_3501_, lean_object* v___y_3502_, lean_object* v___y_3503_, lean_object* v___y_3504_){
_start:
{
lean_object* v___x_3506_; uint8_t v_transparency_3507_; lean_object* v___y_3509_; lean_object* v___y_3510_; lean_object* v___y_3511_; lean_object* v___y_3512_; uint8_t v___y_3516_; lean_object* v___y_3542_; uint8_t v___x_3580_; 
v___x_3506_ = l_Lean_Meta_Context_config(v___y_3501_);
v_transparency_3507_ = lean_ctor_get_uint8(v___x_3506_, 9);
lean_dec_ref(v___x_3506_);
v___x_3580_ = l_Lean_Meta_instBEqTransparencyMode_beq(v_transparency_3507_, v___x_3500_);
if (v___x_3580_ == 0)
{
lean_object* v_keyedConfig_3581_; uint8_t v_trackZetaDelta_3582_; lean_object* v_zetaDeltaSet_3583_; lean_object* v_lctx_3584_; lean_object* v_localInstances_3585_; lean_object* v_defEqCtx_x3f_3586_; lean_object* v_synthPendingDepth_3587_; lean_object* v_customCanUnfoldPredicate_x3f_3588_; uint8_t v_univApprox_3589_; uint8_t v_inTypeClassResolution_3590_; uint8_t v_cacheInferType_3591_; lean_object* v___x_3592_; lean_object* v___x_3593_; lean_object* v___x_3594_; 
v_keyedConfig_3581_ = lean_ctor_get(v___y_3501_, 0);
v_trackZetaDelta_3582_ = lean_ctor_get_uint8(v___y_3501_, sizeof(void*)*7);
v_zetaDeltaSet_3583_ = lean_ctor_get(v___y_3501_, 1);
v_lctx_3584_ = lean_ctor_get(v___y_3501_, 2);
v_localInstances_3585_ = lean_ctor_get(v___y_3501_, 3);
v_defEqCtx_x3f_3586_ = lean_ctor_get(v___y_3501_, 4);
v_synthPendingDepth_3587_ = lean_ctor_get(v___y_3501_, 5);
v_customCanUnfoldPredicate_x3f_3588_ = lean_ctor_get(v___y_3501_, 6);
v_univApprox_3589_ = lean_ctor_get_uint8(v___y_3501_, sizeof(void*)*7 + 1);
v_inTypeClassResolution_3590_ = lean_ctor_get_uint8(v___y_3501_, sizeof(void*)*7 + 2);
v_cacheInferType_3591_ = lean_ctor_get_uint8(v___y_3501_, sizeof(void*)*7 + 3);
lean_inc_ref(v_keyedConfig_3581_);
v___x_3592_ = l_Lean_Meta_ConfigWithKey_setTransparency(v___x_3500_, v_keyedConfig_3581_);
lean_inc(v_customCanUnfoldPredicate_x3f_3588_);
lean_inc(v_synthPendingDepth_3587_);
lean_inc(v_defEqCtx_x3f_3586_);
lean_inc_ref(v_localInstances_3585_);
lean_inc_ref(v_lctx_3584_);
lean_inc(v_zetaDeltaSet_3583_);
v___x_3593_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v___x_3593_, 0, v___x_3592_);
lean_ctor_set(v___x_3593_, 1, v_zetaDeltaSet_3583_);
lean_ctor_set(v___x_3593_, 2, v_lctx_3584_);
lean_ctor_set(v___x_3593_, 3, v_localInstances_3585_);
lean_ctor_set(v___x_3593_, 4, v_defEqCtx_x3f_3586_);
lean_ctor_set(v___x_3593_, 5, v_synthPendingDepth_3587_);
lean_ctor_set(v___x_3593_, 6, v_customCanUnfoldPredicate_x3f_3588_);
lean_ctor_set_uint8(v___x_3593_, sizeof(void*)*7, v_trackZetaDelta_3582_);
lean_ctor_set_uint8(v___x_3593_, sizeof(void*)*7 + 1, v_univApprox_3589_);
lean_ctor_set_uint8(v___x_3593_, sizeof(void*)*7 + 2, v_inTypeClassResolution_3590_);
lean_ctor_set_uint8(v___x_3593_, sizeof(void*)*7 + 3, v_cacheInferType_3591_);
lean_inc(v_mvarId_3499_);
v___x_3594_ = l_Lean_MVarId_getType_x27(v_mvarId_3499_, v___x_3593_, v___y_3502_, v___y_3503_, v___y_3504_);
lean_dec_ref_known(v___x_3593_, 7);
v___y_3542_ = v___x_3594_;
goto v___jp_3541_;
}
else
{
lean_object* v___x_3595_; 
lean_inc(v_mvarId_3499_);
v___x_3595_ = l_Lean_MVarId_getType_x27(v_mvarId_3499_, v___y_3501_, v___y_3502_, v___y_3503_, v___y_3504_);
v___y_3542_ = v___x_3595_;
goto v___jp_3541_;
}
v___jp_3508_:
{
lean_object* v___x_3513_; lean_object* v___x_3514_; 
v___x_3513_ = lean_obj_once(&l_Lean_MVarId_iffOfEq___lam__0___closed__1, &l_Lean_MVarId_iffOfEq___lam__0___closed__1_once, _init_l_Lean_MVarId_iffOfEq___lam__0___closed__1);
v___x_3514_ = l_Lean_throwError___at___00Lean_MVarId_applyN_spec__1___redArg(v___x_3513_, v___y_3509_, v___y_3510_, v___y_3511_, v___y_3512_);
lean_dec_ref(v___y_3509_);
return v___x_3514_;
}
v___jp_3515_:
{
lean_object* v___x_3517_; uint8_t v___x_3518_; uint8_t v___x_3519_; lean_object* v___x_3520_; lean_object* v___x_3521_; lean_object* v___x_3522_; 
v___x_3517_ = lean_obj_once(&l_Lean_MVarId_propext___lam__0___closed__2, &l_Lean_MVarId_propext___lam__0___closed__2_once, _init_l_Lean_MVarId_propext___lam__0___closed__2);
v___x_3518_ = 0;
v___x_3519_ = 0;
v___x_3520_ = lean_alloc_ctor(0, 0, 4);
lean_ctor_set_uint8(v___x_3520_, 0, v___x_3518_);
lean_ctor_set_uint8(v___x_3520_, 1, v___y_3516_);
lean_ctor_set_uint8(v___x_3520_, 2, v___x_3519_);
lean_ctor_set_uint8(v___x_3520_, 3, v___y_3516_);
v___x_3521_ = lean_box(0);
v___x_3522_ = l_Lean_MVarId_apply(v_mvarId_3499_, v___x_3517_, v___x_3520_, v___x_3521_, v___y_3501_, v___y_3502_, v___y_3503_, v___y_3504_);
if (lean_obj_tag(v___x_3522_) == 0)
{
lean_object* v_a_3523_; lean_object* v___x_3525_; uint8_t v_isShared_3526_; uint8_t v_isSharedCheck_3532_; 
v_a_3523_ = lean_ctor_get(v___x_3522_, 0);
v_isSharedCheck_3532_ = !lean_is_exclusive(v___x_3522_);
if (v_isSharedCheck_3532_ == 0)
{
v___x_3525_ = v___x_3522_;
v_isShared_3526_ = v_isSharedCheck_3532_;
goto v_resetjp_3524_;
}
else
{
lean_inc(v_a_3523_);
lean_dec(v___x_3522_);
v___x_3525_ = lean_box(0);
v_isShared_3526_ = v_isSharedCheck_3532_;
goto v_resetjp_3524_;
}
v_resetjp_3524_:
{
if (lean_obj_tag(v_a_3523_) == 1)
{
lean_object* v_tail_3527_; 
v_tail_3527_ = lean_ctor_get(v_a_3523_, 1);
if (lean_obj_tag(v_tail_3527_) == 0)
{
lean_object* v_head_3528_; lean_object* v___x_3530_; 
lean_dec_ref(v___y_3501_);
v_head_3528_ = lean_ctor_get(v_a_3523_, 0);
lean_inc(v_head_3528_);
lean_dec_ref_known(v_a_3523_, 2);
if (v_isShared_3526_ == 0)
{
lean_ctor_set(v___x_3525_, 0, v_head_3528_);
v___x_3530_ = v___x_3525_;
goto v_reusejp_3529_;
}
else
{
lean_object* v_reuseFailAlloc_3531_; 
v_reuseFailAlloc_3531_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3531_, 0, v_head_3528_);
v___x_3530_ = v_reuseFailAlloc_3531_;
goto v_reusejp_3529_;
}
v_reusejp_3529_:
{
return v___x_3530_;
}
}
else
{
lean_dec_ref_known(v_a_3523_, 2);
lean_del_object(v___x_3525_);
v___y_3509_ = v___y_3501_;
v___y_3510_ = v___y_3502_;
v___y_3511_ = v___y_3503_;
v___y_3512_ = v___y_3504_;
goto v___jp_3508_;
}
}
else
{
lean_del_object(v___x_3525_);
lean_dec(v_a_3523_);
v___y_3509_ = v___y_3501_;
v___y_3510_ = v___y_3502_;
v___y_3511_ = v___y_3503_;
v___y_3512_ = v___y_3504_;
goto v___jp_3508_;
}
}
}
else
{
lean_object* v_a_3533_; lean_object* v___x_3535_; uint8_t v_isShared_3536_; uint8_t v_isSharedCheck_3540_; 
lean_dec_ref(v___y_3501_);
v_a_3533_ = lean_ctor_get(v___x_3522_, 0);
v_isSharedCheck_3540_ = !lean_is_exclusive(v___x_3522_);
if (v_isSharedCheck_3540_ == 0)
{
v___x_3535_ = v___x_3522_;
v_isShared_3536_ = v_isSharedCheck_3540_;
goto v_resetjp_3534_;
}
else
{
lean_inc(v_a_3533_);
lean_dec(v___x_3522_);
v___x_3535_ = lean_box(0);
v_isShared_3536_ = v_isSharedCheck_3540_;
goto v_resetjp_3534_;
}
v_resetjp_3534_:
{
lean_object* v___x_3538_; 
if (v_isShared_3536_ == 0)
{
v___x_3538_ = v___x_3535_;
goto v_reusejp_3537_;
}
else
{
lean_object* v_reuseFailAlloc_3539_; 
v_reuseFailAlloc_3539_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3539_, 0, v_a_3533_);
v___x_3538_ = v_reuseFailAlloc_3539_;
goto v_reusejp_3537_;
}
v_reusejp_3537_:
{
return v___x_3538_;
}
}
}
}
v___jp_3541_:
{
if (lean_obj_tag(v___y_3542_) == 0)
{
lean_object* v_a_3543_; lean_object* v___x_3544_; lean_object* v___x_3545_; uint8_t v___x_3546_; 
v_a_3543_ = lean_ctor_get(v___y_3542_, 0);
lean_inc(v_a_3543_);
lean_dec_ref_known(v___y_3542_, 1);
v___x_3544_ = ((lean_object*)(l_Lean_MVarId_propext___lam__0___closed__4));
v___x_3545_ = lean_unsigned_to_nat(3u);
v___x_3546_ = l_Lean_Expr_isAppOfArity(v_a_3543_, v___x_3544_, v___x_3545_);
if (v___x_3546_ == 0)
{
lean_object* v___x_3547_; lean_object* v___x_3548_; 
lean_dec(v_a_3543_);
lean_dec(v_mvarId_3499_);
v___x_3547_ = lean_obj_once(&l_Lean_MVarId_iffOfEq___lam__0___closed__1, &l_Lean_MVarId_iffOfEq___lam__0___closed__1_once, _init_l_Lean_MVarId_iffOfEq___lam__0___closed__1);
v___x_3548_ = l_Lean_throwError___at___00Lean_MVarId_applyN_spec__1___redArg(v___x_3547_, v___y_3501_, v___y_3502_, v___y_3503_, v___y_3504_);
lean_dec_ref(v___y_3501_);
return v___x_3548_;
}
else
{
lean_object* v___x_3549_; lean_object* v___x_3550_; lean_object* v___x_3551_; 
v___x_3549_ = l_Lean_Expr_appFn_x21(v_a_3543_);
lean_dec(v_a_3543_);
v___x_3550_ = l_Lean_Expr_appArg_x21(v___x_3549_);
lean_dec_ref(v___x_3549_);
v___x_3551_ = l_Lean_Meta_isProp(v___x_3550_, v___y_3501_, v___y_3502_, v___y_3503_, v___y_3504_);
if (lean_obj_tag(v___x_3551_) == 0)
{
lean_object* v_a_3552_; uint8_t v___x_3553_; 
v_a_3552_ = lean_ctor_get(v___x_3551_, 0);
lean_inc(v_a_3552_);
lean_dec_ref_known(v___x_3551_, 1);
v___x_3553_ = lean_unbox(v_a_3552_);
lean_dec(v_a_3552_);
if (v___x_3553_ == 0)
{
lean_object* v___x_3554_; lean_object* v___x_3555_; lean_object* v_a_3556_; lean_object* v___x_3558_; uint8_t v_isShared_3559_; uint8_t v_isSharedCheck_3563_; 
lean_dec(v_mvarId_3499_);
v___x_3554_ = lean_obj_once(&l_Lean_MVarId_iffOfEq___lam__0___closed__1, &l_Lean_MVarId_iffOfEq___lam__0___closed__1_once, _init_l_Lean_MVarId_iffOfEq___lam__0___closed__1);
v___x_3555_ = l_Lean_throwError___at___00Lean_MVarId_applyN_spec__1___redArg(v___x_3554_, v___y_3501_, v___y_3502_, v___y_3503_, v___y_3504_);
lean_dec_ref(v___y_3501_);
v_a_3556_ = lean_ctor_get(v___x_3555_, 0);
v_isSharedCheck_3563_ = !lean_is_exclusive(v___x_3555_);
if (v_isSharedCheck_3563_ == 0)
{
v___x_3558_ = v___x_3555_;
v_isShared_3559_ = v_isSharedCheck_3563_;
goto v_resetjp_3557_;
}
else
{
lean_inc(v_a_3556_);
lean_dec(v___x_3555_);
v___x_3558_ = lean_box(0);
v_isShared_3559_ = v_isSharedCheck_3563_;
goto v_resetjp_3557_;
}
v_resetjp_3557_:
{
lean_object* v___x_3561_; 
if (v_isShared_3559_ == 0)
{
v___x_3561_ = v___x_3558_;
goto v_reusejp_3560_;
}
else
{
lean_object* v_reuseFailAlloc_3562_; 
v_reuseFailAlloc_3562_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3562_, 0, v_a_3556_);
v___x_3561_ = v_reuseFailAlloc_3562_;
goto v_reusejp_3560_;
}
v_reusejp_3560_:
{
return v___x_3561_;
}
}
}
else
{
v___y_3516_ = v___x_3546_;
goto v___jp_3515_;
}
}
else
{
lean_object* v_a_3564_; lean_object* v___x_3566_; uint8_t v_isShared_3567_; uint8_t v_isSharedCheck_3571_; 
lean_dec_ref(v___y_3501_);
lean_dec(v_mvarId_3499_);
v_a_3564_ = lean_ctor_get(v___x_3551_, 0);
v_isSharedCheck_3571_ = !lean_is_exclusive(v___x_3551_);
if (v_isSharedCheck_3571_ == 0)
{
v___x_3566_ = v___x_3551_;
v_isShared_3567_ = v_isSharedCheck_3571_;
goto v_resetjp_3565_;
}
else
{
lean_inc(v_a_3564_);
lean_dec(v___x_3551_);
v___x_3566_ = lean_box(0);
v_isShared_3567_ = v_isSharedCheck_3571_;
goto v_resetjp_3565_;
}
v_resetjp_3565_:
{
lean_object* v___x_3569_; 
if (v_isShared_3567_ == 0)
{
v___x_3569_ = v___x_3566_;
goto v_reusejp_3568_;
}
else
{
lean_object* v_reuseFailAlloc_3570_; 
v_reuseFailAlloc_3570_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3570_, 0, v_a_3564_);
v___x_3569_ = v_reuseFailAlloc_3570_;
goto v_reusejp_3568_;
}
v_reusejp_3568_:
{
return v___x_3569_;
}
}
}
}
}
else
{
lean_object* v_a_3572_; lean_object* v___x_3574_; uint8_t v_isShared_3575_; uint8_t v_isSharedCheck_3579_; 
lean_dec_ref(v___y_3501_);
lean_dec(v_mvarId_3499_);
v_a_3572_ = lean_ctor_get(v___y_3542_, 0);
v_isSharedCheck_3579_ = !lean_is_exclusive(v___y_3542_);
if (v_isSharedCheck_3579_ == 0)
{
v___x_3574_ = v___y_3542_;
v_isShared_3575_ = v_isSharedCheck_3579_;
goto v_resetjp_3573_;
}
else
{
lean_inc(v_a_3572_);
lean_dec(v___y_3542_);
v___x_3574_ = lean_box(0);
v_isShared_3575_ = v_isSharedCheck_3579_;
goto v_resetjp_3573_;
}
v_resetjp_3573_:
{
lean_object* v___x_3577_; 
if (v_isShared_3575_ == 0)
{
v___x_3577_ = v___x_3574_;
goto v_reusejp_3576_;
}
else
{
lean_object* v_reuseFailAlloc_3578_; 
v_reuseFailAlloc_3578_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3578_, 0, v_a_3572_);
v___x_3577_ = v_reuseFailAlloc_3578_;
goto v_reusejp_3576_;
}
v_reusejp_3576_:
{
return v___x_3577_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_propext___lam__0___boxed(lean_object* v_mvarId_3596_, lean_object* v___x_3597_, lean_object* v___y_3598_, lean_object* v___y_3599_, lean_object* v___y_3600_, lean_object* v___y_3601_, lean_object* v___y_3602_){
_start:
{
uint8_t v___x_2525__boxed_3603_; lean_object* v_res_3604_; 
v___x_2525__boxed_3603_ = lean_unbox(v___x_3597_);
v_res_3604_ = l_Lean_MVarId_propext___lam__0(v_mvarId_3596_, v___x_2525__boxed_3603_, v___y_3598_, v___y_3599_, v___y_3600_, v___y_3601_);
lean_dec(v___y_3601_);
lean_dec_ref(v___y_3600_);
lean_dec(v___y_3599_);
return v_res_3604_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_propext(lean_object* v_mvarId_3605_, lean_object* v_a_3606_, lean_object* v_a_3607_, lean_object* v_a_3608_, lean_object* v_a_3609_){
_start:
{
uint8_t v___x_3611_; lean_object* v___x_3612_; lean_object* v___f_3613_; lean_object* v___x_3614_; 
v___x_3611_ = 2;
v___x_3612_ = lean_box(v___x_3611_);
lean_inc(v_mvarId_3605_);
v___f_3613_ = lean_alloc_closure((void*)(l_Lean_MVarId_propext___lam__0___boxed), 7, 2);
lean_closure_set(v___f_3613_, 0, v_mvarId_3605_);
lean_closure_set(v___f_3613_, 1, v___x_3612_);
v___x_3614_ = l_Lean_observing_x3f___at___00Lean_MVarId_iffOfEq_spec__0___redArg(v___f_3613_, v_a_3606_, v_a_3607_, v_a_3608_, v_a_3609_);
if (lean_obj_tag(v___x_3614_) == 0)
{
lean_object* v_a_3615_; lean_object* v___x_3617_; uint8_t v_isShared_3618_; uint8_t v_isSharedCheck_3626_; 
v_a_3615_ = lean_ctor_get(v___x_3614_, 0);
v_isSharedCheck_3626_ = !lean_is_exclusive(v___x_3614_);
if (v_isSharedCheck_3626_ == 0)
{
v___x_3617_ = v___x_3614_;
v_isShared_3618_ = v_isSharedCheck_3626_;
goto v_resetjp_3616_;
}
else
{
lean_inc(v_a_3615_);
lean_dec(v___x_3614_);
v___x_3617_ = lean_box(0);
v_isShared_3618_ = v_isSharedCheck_3626_;
goto v_resetjp_3616_;
}
v_resetjp_3616_:
{
if (lean_obj_tag(v_a_3615_) == 0)
{
lean_object* v___x_3620_; 
if (v_isShared_3618_ == 0)
{
lean_ctor_set(v___x_3617_, 0, v_mvarId_3605_);
v___x_3620_ = v___x_3617_;
goto v_reusejp_3619_;
}
else
{
lean_object* v_reuseFailAlloc_3621_; 
v_reuseFailAlloc_3621_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3621_, 0, v_mvarId_3605_);
v___x_3620_ = v_reuseFailAlloc_3621_;
goto v_reusejp_3619_;
}
v_reusejp_3619_:
{
return v___x_3620_;
}
}
else
{
lean_object* v_val_3622_; lean_object* v___x_3624_; 
lean_dec(v_mvarId_3605_);
v_val_3622_ = lean_ctor_get(v_a_3615_, 0);
lean_inc(v_val_3622_);
lean_dec_ref_known(v_a_3615_, 1);
if (v_isShared_3618_ == 0)
{
lean_ctor_set(v___x_3617_, 0, v_val_3622_);
v___x_3624_ = v___x_3617_;
goto v_reusejp_3623_;
}
else
{
lean_object* v_reuseFailAlloc_3625_; 
v_reuseFailAlloc_3625_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3625_, 0, v_val_3622_);
v___x_3624_ = v_reuseFailAlloc_3625_;
goto v_reusejp_3623_;
}
v_reusejp_3623_:
{
return v___x_3624_;
}
}
}
}
else
{
lean_object* v_a_3627_; lean_object* v___x_3629_; uint8_t v_isShared_3630_; uint8_t v_isSharedCheck_3634_; 
lean_dec(v_mvarId_3605_);
v_a_3627_ = lean_ctor_get(v___x_3614_, 0);
v_isSharedCheck_3634_ = !lean_is_exclusive(v___x_3614_);
if (v_isSharedCheck_3634_ == 0)
{
v___x_3629_ = v___x_3614_;
v_isShared_3630_ = v_isSharedCheck_3634_;
goto v_resetjp_3628_;
}
else
{
lean_inc(v_a_3627_);
lean_dec(v___x_3614_);
v___x_3629_ = lean_box(0);
v_isShared_3630_ = v_isSharedCheck_3634_;
goto v_resetjp_3628_;
}
v_resetjp_3628_:
{
lean_object* v___x_3632_; 
if (v_isShared_3630_ == 0)
{
v___x_3632_ = v___x_3629_;
goto v_reusejp_3631_;
}
else
{
lean_object* v_reuseFailAlloc_3633_; 
v_reuseFailAlloc_3633_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3633_, 0, v_a_3627_);
v___x_3632_ = v_reuseFailAlloc_3633_;
goto v_reusejp_3631_;
}
v_reusejp_3631_:
{
return v___x_3632_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_propext___boxed(lean_object* v_mvarId_3635_, lean_object* v_a_3636_, lean_object* v_a_3637_, lean_object* v_a_3638_, lean_object* v_a_3639_, lean_object* v_a_3640_){
_start:
{
lean_object* v_res_3641_; 
v_res_3641_ = l_Lean_MVarId_propext(v_mvarId_3635_, v_a_3636_, v_a_3637_, v_a_3638_, v_a_3639_);
lean_dec(v_a_3639_);
lean_dec_ref(v_a_3638_);
lean_dec(v_a_3637_);
lean_dec_ref(v_a_3636_);
return v_res_3641_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_proofIrrelHeq___lam__0(lean_object* v_mvarId_3648_, lean_object* v___x_3649_, lean_object* v___y_3650_, lean_object* v___y_3651_, lean_object* v___y_3652_, lean_object* v___y_3653_){
_start:
{
lean_object* v___y_3656_; lean_object* v___x_3700_; 
lean_inc(v_mvarId_3648_);
v___x_3700_ = l_Lean_MVarId_checkNotAssigned(v_mvarId_3648_, v___x_3649_, v___y_3650_, v___y_3651_, v___y_3652_, v___y_3653_);
if (lean_obj_tag(v___x_3700_) == 0)
{
lean_object* v___x_3701_; uint8_t v_transparency_3702_; uint8_t v___x_3703_; uint8_t v___x_3704_; 
lean_dec_ref_known(v___x_3700_, 1);
v___x_3701_ = l_Lean_Meta_Context_config(v___y_3650_);
v_transparency_3702_ = lean_ctor_get_uint8(v___x_3701_, 9);
lean_dec_ref(v___x_3701_);
v___x_3703_ = 2;
v___x_3704_ = l_Lean_Meta_instBEqTransparencyMode_beq(v_transparency_3702_, v___x_3703_);
if (v___x_3704_ == 0)
{
lean_object* v_keyedConfig_3705_; uint8_t v_trackZetaDelta_3706_; lean_object* v_zetaDeltaSet_3707_; lean_object* v_lctx_3708_; lean_object* v_localInstances_3709_; lean_object* v_defEqCtx_x3f_3710_; lean_object* v_synthPendingDepth_3711_; lean_object* v_customCanUnfoldPredicate_x3f_3712_; uint8_t v_univApprox_3713_; uint8_t v_inTypeClassResolution_3714_; uint8_t v_cacheInferType_3715_; lean_object* v___x_3716_; lean_object* v___x_3717_; lean_object* v___x_3718_; 
v_keyedConfig_3705_ = lean_ctor_get(v___y_3650_, 0);
v_trackZetaDelta_3706_ = lean_ctor_get_uint8(v___y_3650_, sizeof(void*)*7);
v_zetaDeltaSet_3707_ = lean_ctor_get(v___y_3650_, 1);
v_lctx_3708_ = lean_ctor_get(v___y_3650_, 2);
v_localInstances_3709_ = lean_ctor_get(v___y_3650_, 3);
v_defEqCtx_x3f_3710_ = lean_ctor_get(v___y_3650_, 4);
v_synthPendingDepth_3711_ = lean_ctor_get(v___y_3650_, 5);
v_customCanUnfoldPredicate_x3f_3712_ = lean_ctor_get(v___y_3650_, 6);
v_univApprox_3713_ = lean_ctor_get_uint8(v___y_3650_, sizeof(void*)*7 + 1);
v_inTypeClassResolution_3714_ = lean_ctor_get_uint8(v___y_3650_, sizeof(void*)*7 + 2);
v_cacheInferType_3715_ = lean_ctor_get_uint8(v___y_3650_, sizeof(void*)*7 + 3);
lean_inc_ref(v_keyedConfig_3705_);
v___x_3716_ = l_Lean_Meta_ConfigWithKey_setTransparency(v___x_3703_, v_keyedConfig_3705_);
lean_inc(v_customCanUnfoldPredicate_x3f_3712_);
lean_inc(v_synthPendingDepth_3711_);
lean_inc(v_defEqCtx_x3f_3710_);
lean_inc_ref(v_localInstances_3709_);
lean_inc_ref(v_lctx_3708_);
lean_inc(v_zetaDeltaSet_3707_);
v___x_3717_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v___x_3717_, 0, v___x_3716_);
lean_ctor_set(v___x_3717_, 1, v_zetaDeltaSet_3707_);
lean_ctor_set(v___x_3717_, 2, v_lctx_3708_);
lean_ctor_set(v___x_3717_, 3, v_localInstances_3709_);
lean_ctor_set(v___x_3717_, 4, v_defEqCtx_x3f_3710_);
lean_ctor_set(v___x_3717_, 5, v_synthPendingDepth_3711_);
lean_ctor_set(v___x_3717_, 6, v_customCanUnfoldPredicate_x3f_3712_);
lean_ctor_set_uint8(v___x_3717_, sizeof(void*)*7, v_trackZetaDelta_3706_);
lean_ctor_set_uint8(v___x_3717_, sizeof(void*)*7 + 1, v_univApprox_3713_);
lean_ctor_set_uint8(v___x_3717_, sizeof(void*)*7 + 2, v_inTypeClassResolution_3714_);
lean_ctor_set_uint8(v___x_3717_, sizeof(void*)*7 + 3, v_cacheInferType_3715_);
lean_inc(v_mvarId_3648_);
v___x_3718_ = l_Lean_MVarId_getType_x27(v_mvarId_3648_, v___x_3717_, v___y_3651_, v___y_3652_, v___y_3653_);
lean_dec_ref_known(v___x_3717_, 7);
v___y_3656_ = v___x_3718_;
goto v___jp_3655_;
}
else
{
lean_object* v___x_3719_; 
lean_inc(v_mvarId_3648_);
v___x_3719_ = l_Lean_MVarId_getType_x27(v_mvarId_3648_, v___y_3650_, v___y_3651_, v___y_3652_, v___y_3653_);
v___y_3656_ = v___x_3719_;
goto v___jp_3655_;
}
}
else
{
lean_object* v_a_3720_; lean_object* v___x_3722_; uint8_t v_isShared_3723_; uint8_t v_isSharedCheck_3727_; 
lean_dec_ref(v___y_3650_);
lean_dec(v_mvarId_3648_);
v_a_3720_ = lean_ctor_get(v___x_3700_, 0);
v_isSharedCheck_3727_ = !lean_is_exclusive(v___x_3700_);
if (v_isSharedCheck_3727_ == 0)
{
v___x_3722_ = v___x_3700_;
v_isShared_3723_ = v_isSharedCheck_3727_;
goto v_resetjp_3721_;
}
else
{
lean_inc(v_a_3720_);
lean_dec(v___x_3700_);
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
v___jp_3655_:
{
if (lean_obj_tag(v___y_3656_) == 0)
{
lean_object* v_a_3657_; lean_object* v___x_3658_; lean_object* v___x_3659_; uint8_t v___x_3660_; 
v_a_3657_ = lean_ctor_get(v___y_3656_, 0);
lean_inc(v_a_3657_);
lean_dec_ref_known(v___y_3656_, 1);
v___x_3658_ = ((lean_object*)(l_Lean_MVarId_proofIrrelHeq___lam__0___closed__1));
v___x_3659_ = lean_unsigned_to_nat(4u);
v___x_3660_ = l_Lean_Expr_isAppOfArity(v_a_3657_, v___x_3658_, v___x_3659_);
if (v___x_3660_ == 0)
{
lean_object* v___x_3661_; lean_object* v___x_3662_; 
lean_dec(v_a_3657_);
lean_dec(v_mvarId_3648_);
v___x_3661_ = lean_obj_once(&l_Lean_MVarId_iffOfEq___lam__0___closed__1, &l_Lean_MVarId_iffOfEq___lam__0___closed__1_once, _init_l_Lean_MVarId_iffOfEq___lam__0___closed__1);
v___x_3662_ = l_Lean_throwError___at___00Lean_MVarId_applyN_spec__1___redArg(v___x_3661_, v___y_3650_, v___y_3651_, v___y_3652_, v___y_3653_);
lean_dec_ref(v___y_3650_);
return v___x_3662_;
}
else
{
lean_object* v___x_3663_; lean_object* v___x_3664_; lean_object* v___x_3665_; lean_object* v___x_3666_; lean_object* v___x_3667_; lean_object* v___x_3668_; lean_object* v___x_3669_; lean_object* v___x_3670_; lean_object* v___x_3671_; lean_object* v___x_3672_; 
v___x_3663_ = l_Lean_Expr_appFn_x21(v_a_3657_);
v___x_3664_ = l_Lean_Expr_appFn_x21(v___x_3663_);
lean_dec_ref(v___x_3663_);
v___x_3665_ = l_Lean_Expr_appArg_x21(v___x_3664_);
lean_dec_ref(v___x_3664_);
v___x_3666_ = l_Lean_Expr_appArg_x21(v_a_3657_);
lean_dec(v_a_3657_);
v___x_3667_ = ((lean_object*)(l_Lean_MVarId_proofIrrelHeq___lam__0___closed__3));
v___x_3668_ = lean_unsigned_to_nat(2u);
v___x_3669_ = lean_mk_empty_array_with_capacity(v___x_3668_);
v___x_3670_ = lean_array_push(v___x_3669_, v___x_3665_);
v___x_3671_ = lean_array_push(v___x_3670_, v___x_3666_);
v___x_3672_ = l_Lean_Meta_mkAppM(v___x_3667_, v___x_3671_, v___y_3650_, v___y_3651_, v___y_3652_, v___y_3653_);
lean_dec_ref(v___y_3650_);
if (lean_obj_tag(v___x_3672_) == 0)
{
lean_object* v_a_3673_; lean_object* v___x_3674_; lean_object* v___x_3676_; uint8_t v_isShared_3677_; uint8_t v_isSharedCheck_3682_; 
v_a_3673_ = lean_ctor_get(v___x_3672_, 0);
lean_inc(v_a_3673_);
lean_dec_ref_known(v___x_3672_, 1);
v___x_3674_ = l_Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1___redArg(v_mvarId_3648_, v_a_3673_, v___y_3651_);
v_isSharedCheck_3682_ = !lean_is_exclusive(v___x_3674_);
if (v_isSharedCheck_3682_ == 0)
{
lean_object* v_unused_3683_; 
v_unused_3683_ = lean_ctor_get(v___x_3674_, 0);
lean_dec(v_unused_3683_);
v___x_3676_ = v___x_3674_;
v_isShared_3677_ = v_isSharedCheck_3682_;
goto v_resetjp_3675_;
}
else
{
lean_dec(v___x_3674_);
v___x_3676_ = lean_box(0);
v_isShared_3677_ = v_isSharedCheck_3682_;
goto v_resetjp_3675_;
}
v_resetjp_3675_:
{
lean_object* v___x_3678_; lean_object* v___x_3680_; 
v___x_3678_ = lean_box(v___x_3660_);
if (v_isShared_3677_ == 0)
{
lean_ctor_set(v___x_3676_, 0, v___x_3678_);
v___x_3680_ = v___x_3676_;
goto v_reusejp_3679_;
}
else
{
lean_object* v_reuseFailAlloc_3681_; 
v_reuseFailAlloc_3681_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3681_, 0, v___x_3678_);
v___x_3680_ = v_reuseFailAlloc_3681_;
goto v_reusejp_3679_;
}
v_reusejp_3679_:
{
return v___x_3680_;
}
}
}
else
{
lean_object* v_a_3684_; lean_object* v___x_3686_; uint8_t v_isShared_3687_; uint8_t v_isSharedCheck_3691_; 
lean_dec(v_mvarId_3648_);
v_a_3684_ = lean_ctor_get(v___x_3672_, 0);
v_isSharedCheck_3691_ = !lean_is_exclusive(v___x_3672_);
if (v_isSharedCheck_3691_ == 0)
{
v___x_3686_ = v___x_3672_;
v_isShared_3687_ = v_isSharedCheck_3691_;
goto v_resetjp_3685_;
}
else
{
lean_inc(v_a_3684_);
lean_dec(v___x_3672_);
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
else
{
lean_object* v_a_3692_; lean_object* v___x_3694_; uint8_t v_isShared_3695_; uint8_t v_isSharedCheck_3699_; 
lean_dec_ref(v___y_3650_);
lean_dec(v_mvarId_3648_);
v_a_3692_ = lean_ctor_get(v___y_3656_, 0);
v_isSharedCheck_3699_ = !lean_is_exclusive(v___y_3656_);
if (v_isSharedCheck_3699_ == 0)
{
v___x_3694_ = v___y_3656_;
v_isShared_3695_ = v_isSharedCheck_3699_;
goto v_resetjp_3693_;
}
else
{
lean_inc(v_a_3692_);
lean_dec(v___y_3656_);
v___x_3694_ = lean_box(0);
v_isShared_3695_ = v_isSharedCheck_3699_;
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
lean_object* v_reuseFailAlloc_3698_; 
v_reuseFailAlloc_3698_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3698_, 0, v_a_3692_);
v___x_3697_ = v_reuseFailAlloc_3698_;
goto v_reusejp_3696_;
}
v_reusejp_3696_:
{
return v___x_3697_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_proofIrrelHeq___lam__0___boxed(lean_object* v_mvarId_3728_, lean_object* v___x_3729_, lean_object* v___y_3730_, lean_object* v___y_3731_, lean_object* v___y_3732_, lean_object* v___y_3733_, lean_object* v___y_3734_){
_start:
{
lean_object* v_res_3735_; 
v_res_3735_ = l_Lean_MVarId_proofIrrelHeq___lam__0(v_mvarId_3728_, v___x_3729_, v___y_3730_, v___y_3731_, v___y_3732_, v___y_3733_);
lean_dec(v___y_3733_);
lean_dec_ref(v___y_3732_);
lean_dec(v___y_3731_);
return v_res_3735_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_proofIrrelHeq___lam__1(lean_object* v___f_3736_, lean_object* v___y_3737_, lean_object* v___y_3738_, lean_object* v___y_3739_, lean_object* v___y_3740_){
_start:
{
lean_object* v___x_3742_; 
v___x_3742_ = l_Lean_observing_x3f___at___00Lean_MVarId_iffOfEq_spec__0___redArg(v___f_3736_, v___y_3737_, v___y_3738_, v___y_3739_, v___y_3740_);
if (lean_obj_tag(v___x_3742_) == 0)
{
lean_object* v_a_3743_; lean_object* v___x_3745_; uint8_t v_isShared_3746_; uint8_t v_isSharedCheck_3756_; 
v_a_3743_ = lean_ctor_get(v___x_3742_, 0);
v_isSharedCheck_3756_ = !lean_is_exclusive(v___x_3742_);
if (v_isSharedCheck_3756_ == 0)
{
v___x_3745_ = v___x_3742_;
v_isShared_3746_ = v_isSharedCheck_3756_;
goto v_resetjp_3744_;
}
else
{
lean_inc(v_a_3743_);
lean_dec(v___x_3742_);
v___x_3745_ = lean_box(0);
v_isShared_3746_ = v_isSharedCheck_3756_;
goto v_resetjp_3744_;
}
v_resetjp_3744_:
{
if (lean_obj_tag(v_a_3743_) == 0)
{
uint8_t v___x_3747_; lean_object* v___x_3748_; lean_object* v___x_3750_; 
v___x_3747_ = 0;
v___x_3748_ = lean_box(v___x_3747_);
if (v_isShared_3746_ == 0)
{
lean_ctor_set(v___x_3745_, 0, v___x_3748_);
v___x_3750_ = v___x_3745_;
goto v_reusejp_3749_;
}
else
{
lean_object* v_reuseFailAlloc_3751_; 
v_reuseFailAlloc_3751_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3751_, 0, v___x_3748_);
v___x_3750_ = v_reuseFailAlloc_3751_;
goto v_reusejp_3749_;
}
v_reusejp_3749_:
{
return v___x_3750_;
}
}
else
{
lean_object* v_val_3752_; lean_object* v___x_3754_; 
v_val_3752_ = lean_ctor_get(v_a_3743_, 0);
lean_inc(v_val_3752_);
lean_dec_ref_known(v_a_3743_, 1);
if (v_isShared_3746_ == 0)
{
lean_ctor_set(v___x_3745_, 0, v_val_3752_);
v___x_3754_ = v___x_3745_;
goto v_reusejp_3753_;
}
else
{
lean_object* v_reuseFailAlloc_3755_; 
v_reuseFailAlloc_3755_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3755_, 0, v_val_3752_);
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
lean_object* v_a_3757_; lean_object* v___x_3759_; uint8_t v_isShared_3760_; uint8_t v_isSharedCheck_3764_; 
v_a_3757_ = lean_ctor_get(v___x_3742_, 0);
v_isSharedCheck_3764_ = !lean_is_exclusive(v___x_3742_);
if (v_isSharedCheck_3764_ == 0)
{
v___x_3759_ = v___x_3742_;
v_isShared_3760_ = v_isSharedCheck_3764_;
goto v_resetjp_3758_;
}
else
{
lean_inc(v_a_3757_);
lean_dec(v___x_3742_);
v___x_3759_ = lean_box(0);
v_isShared_3760_ = v_isSharedCheck_3764_;
goto v_resetjp_3758_;
}
v_resetjp_3758_:
{
lean_object* v___x_3762_; 
if (v_isShared_3760_ == 0)
{
v___x_3762_ = v___x_3759_;
goto v_reusejp_3761_;
}
else
{
lean_object* v_reuseFailAlloc_3763_; 
v_reuseFailAlloc_3763_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3763_, 0, v_a_3757_);
v___x_3762_ = v_reuseFailAlloc_3763_;
goto v_reusejp_3761_;
}
v_reusejp_3761_:
{
return v___x_3762_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_proofIrrelHeq___lam__1___boxed(lean_object* v___f_3765_, lean_object* v___y_3766_, lean_object* v___y_3767_, lean_object* v___y_3768_, lean_object* v___y_3769_, lean_object* v___y_3770_){
_start:
{
lean_object* v_res_3771_; 
v_res_3771_ = l_Lean_MVarId_proofIrrelHeq___lam__1(v___f_3765_, v___y_3766_, v___y_3767_, v___y_3768_, v___y_3769_);
lean_dec(v___y_3769_);
lean_dec_ref(v___y_3768_);
lean_dec(v___y_3767_);
lean_dec_ref(v___y_3766_);
return v_res_3771_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_proofIrrelHeq(lean_object* v_mvarId_3775_, lean_object* v_a_3776_, lean_object* v_a_3777_, lean_object* v_a_3778_, lean_object* v_a_3779_){
_start:
{
lean_object* v___x_3781_; lean_object* v___f_3782_; lean_object* v___f_3783_; lean_object* v___x_3784_; 
v___x_3781_ = ((lean_object*)(l_Lean_MVarId_proofIrrelHeq___closed__1));
lean_inc(v_mvarId_3775_);
v___f_3782_ = lean_alloc_closure((void*)(l_Lean_MVarId_proofIrrelHeq___lam__0___boxed), 7, 2);
lean_closure_set(v___f_3782_, 0, v_mvarId_3775_);
lean_closure_set(v___f_3782_, 1, v___x_3781_);
v___f_3783_ = lean_alloc_closure((void*)(l_Lean_MVarId_proofIrrelHeq___lam__1___boxed), 6, 1);
lean_closure_set(v___f_3783_, 0, v___f_3782_);
v___x_3784_ = l_Lean_MVarId_withContext___at___00Lean_MVarId_apply_spec__6___redArg(v_mvarId_3775_, v___f_3783_, v_a_3776_, v_a_3777_, v_a_3778_, v_a_3779_);
return v___x_3784_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_proofIrrelHeq___boxed(lean_object* v_mvarId_3785_, lean_object* v_a_3786_, lean_object* v_a_3787_, lean_object* v_a_3788_, lean_object* v_a_3789_, lean_object* v_a_3790_){
_start:
{
lean_object* v_res_3791_; 
v_res_3791_ = l_Lean_MVarId_proofIrrelHeq(v_mvarId_3785_, v_a_3786_, v_a_3787_, v_a_3788_, v_a_3789_);
lean_dec(v_a_3789_);
lean_dec_ref(v_a_3788_);
lean_dec(v_a_3787_);
lean_dec_ref(v_a_3786_);
return v_res_3791_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_subsingletonElim___lam__0(lean_object* v_mvarId_3796_, lean_object* v___x_3797_, lean_object* v___y_3798_, lean_object* v___y_3799_, lean_object* v___y_3800_, lean_object* v___y_3801_){
_start:
{
lean_object* v___y_3804_; lean_object* v___x_3847_; 
lean_inc(v_mvarId_3796_);
v___x_3847_ = l_Lean_MVarId_checkNotAssigned(v_mvarId_3796_, v___x_3797_, v___y_3798_, v___y_3799_, v___y_3800_, v___y_3801_);
if (lean_obj_tag(v___x_3847_) == 0)
{
lean_object* v___x_3848_; uint8_t v_transparency_3849_; uint8_t v___x_3850_; uint8_t v___x_3851_; 
lean_dec_ref_known(v___x_3847_, 1);
v___x_3848_ = l_Lean_Meta_Context_config(v___y_3798_);
v_transparency_3849_ = lean_ctor_get_uint8(v___x_3848_, 9);
lean_dec_ref(v___x_3848_);
v___x_3850_ = 2;
v___x_3851_ = l_Lean_Meta_instBEqTransparencyMode_beq(v_transparency_3849_, v___x_3850_);
if (v___x_3851_ == 0)
{
lean_object* v_keyedConfig_3852_; uint8_t v_trackZetaDelta_3853_; lean_object* v_zetaDeltaSet_3854_; lean_object* v_lctx_3855_; lean_object* v_localInstances_3856_; lean_object* v_defEqCtx_x3f_3857_; lean_object* v_synthPendingDepth_3858_; lean_object* v_customCanUnfoldPredicate_x3f_3859_; uint8_t v_univApprox_3860_; uint8_t v_inTypeClassResolution_3861_; uint8_t v_cacheInferType_3862_; lean_object* v___x_3863_; lean_object* v___x_3864_; lean_object* v___x_3865_; 
v_keyedConfig_3852_ = lean_ctor_get(v___y_3798_, 0);
v_trackZetaDelta_3853_ = lean_ctor_get_uint8(v___y_3798_, sizeof(void*)*7);
v_zetaDeltaSet_3854_ = lean_ctor_get(v___y_3798_, 1);
v_lctx_3855_ = lean_ctor_get(v___y_3798_, 2);
v_localInstances_3856_ = lean_ctor_get(v___y_3798_, 3);
v_defEqCtx_x3f_3857_ = lean_ctor_get(v___y_3798_, 4);
v_synthPendingDepth_3858_ = lean_ctor_get(v___y_3798_, 5);
v_customCanUnfoldPredicate_x3f_3859_ = lean_ctor_get(v___y_3798_, 6);
v_univApprox_3860_ = lean_ctor_get_uint8(v___y_3798_, sizeof(void*)*7 + 1);
v_inTypeClassResolution_3861_ = lean_ctor_get_uint8(v___y_3798_, sizeof(void*)*7 + 2);
v_cacheInferType_3862_ = lean_ctor_get_uint8(v___y_3798_, sizeof(void*)*7 + 3);
lean_inc_ref(v_keyedConfig_3852_);
v___x_3863_ = l_Lean_Meta_ConfigWithKey_setTransparency(v___x_3850_, v_keyedConfig_3852_);
lean_inc(v_customCanUnfoldPredicate_x3f_3859_);
lean_inc(v_synthPendingDepth_3858_);
lean_inc(v_defEqCtx_x3f_3857_);
lean_inc_ref(v_localInstances_3856_);
lean_inc_ref(v_lctx_3855_);
lean_inc(v_zetaDeltaSet_3854_);
v___x_3864_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v___x_3864_, 0, v___x_3863_);
lean_ctor_set(v___x_3864_, 1, v_zetaDeltaSet_3854_);
lean_ctor_set(v___x_3864_, 2, v_lctx_3855_);
lean_ctor_set(v___x_3864_, 3, v_localInstances_3856_);
lean_ctor_set(v___x_3864_, 4, v_defEqCtx_x3f_3857_);
lean_ctor_set(v___x_3864_, 5, v_synthPendingDepth_3858_);
lean_ctor_set(v___x_3864_, 6, v_customCanUnfoldPredicate_x3f_3859_);
lean_ctor_set_uint8(v___x_3864_, sizeof(void*)*7, v_trackZetaDelta_3853_);
lean_ctor_set_uint8(v___x_3864_, sizeof(void*)*7 + 1, v_univApprox_3860_);
lean_ctor_set_uint8(v___x_3864_, sizeof(void*)*7 + 2, v_inTypeClassResolution_3861_);
lean_ctor_set_uint8(v___x_3864_, sizeof(void*)*7 + 3, v_cacheInferType_3862_);
lean_inc(v_mvarId_3796_);
v___x_3865_ = l_Lean_MVarId_getType_x27(v_mvarId_3796_, v___x_3864_, v___y_3799_, v___y_3800_, v___y_3801_);
lean_dec_ref_known(v___x_3864_, 7);
v___y_3804_ = v___x_3865_;
goto v___jp_3803_;
}
else
{
lean_object* v___x_3866_; 
lean_inc(v_mvarId_3796_);
v___x_3866_ = l_Lean_MVarId_getType_x27(v_mvarId_3796_, v___y_3798_, v___y_3799_, v___y_3800_, v___y_3801_);
v___y_3804_ = v___x_3866_;
goto v___jp_3803_;
}
}
else
{
lean_object* v_a_3867_; lean_object* v___x_3869_; uint8_t v_isShared_3870_; uint8_t v_isSharedCheck_3874_; 
lean_dec_ref(v___y_3798_);
lean_dec(v_mvarId_3796_);
v_a_3867_ = lean_ctor_get(v___x_3847_, 0);
v_isSharedCheck_3874_ = !lean_is_exclusive(v___x_3847_);
if (v_isSharedCheck_3874_ == 0)
{
v___x_3869_ = v___x_3847_;
v_isShared_3870_ = v_isSharedCheck_3874_;
goto v_resetjp_3868_;
}
else
{
lean_inc(v_a_3867_);
lean_dec(v___x_3847_);
v___x_3869_ = lean_box(0);
v_isShared_3870_ = v_isSharedCheck_3874_;
goto v_resetjp_3868_;
}
v_resetjp_3868_:
{
lean_object* v___x_3872_; 
if (v_isShared_3870_ == 0)
{
v___x_3872_ = v___x_3869_;
goto v_reusejp_3871_;
}
else
{
lean_object* v_reuseFailAlloc_3873_; 
v_reuseFailAlloc_3873_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3873_, 0, v_a_3867_);
v___x_3872_ = v_reuseFailAlloc_3873_;
goto v_reusejp_3871_;
}
v_reusejp_3871_:
{
return v___x_3872_;
}
}
}
v___jp_3803_:
{
if (lean_obj_tag(v___y_3804_) == 0)
{
lean_object* v_a_3805_; lean_object* v___x_3806_; lean_object* v___x_3807_; uint8_t v___x_3808_; 
v_a_3805_ = lean_ctor_get(v___y_3804_, 0);
lean_inc(v_a_3805_);
lean_dec_ref_known(v___y_3804_, 1);
v___x_3806_ = ((lean_object*)(l_Lean_MVarId_propext___lam__0___closed__4));
v___x_3807_ = lean_unsigned_to_nat(3u);
v___x_3808_ = l_Lean_Expr_isAppOfArity(v_a_3805_, v___x_3806_, v___x_3807_);
if (v___x_3808_ == 0)
{
lean_object* v___x_3809_; lean_object* v___x_3810_; 
lean_dec(v_a_3805_);
lean_dec(v_mvarId_3796_);
v___x_3809_ = lean_obj_once(&l_Lean_MVarId_iffOfEq___lam__0___closed__1, &l_Lean_MVarId_iffOfEq___lam__0___closed__1_once, _init_l_Lean_MVarId_iffOfEq___lam__0___closed__1);
v___x_3810_ = l_Lean_throwError___at___00Lean_MVarId_applyN_spec__1___redArg(v___x_3809_, v___y_3798_, v___y_3799_, v___y_3800_, v___y_3801_);
lean_dec_ref(v___y_3798_);
return v___x_3810_;
}
else
{
lean_object* v___x_3811_; lean_object* v___x_3812_; lean_object* v___x_3813_; lean_object* v___x_3814_; lean_object* v___x_3815_; lean_object* v___x_3816_; lean_object* v___x_3817_; lean_object* v___x_3818_; lean_object* v___x_3819_; 
v___x_3811_ = l_Lean_Expr_appFn_x21(v_a_3805_);
v___x_3812_ = l_Lean_Expr_appArg_x21(v___x_3811_);
lean_dec_ref(v___x_3811_);
v___x_3813_ = l_Lean_Expr_appArg_x21(v_a_3805_);
lean_dec(v_a_3805_);
v___x_3814_ = ((lean_object*)(l_Lean_MVarId_subsingletonElim___lam__0___closed__1));
v___x_3815_ = lean_unsigned_to_nat(2u);
v___x_3816_ = lean_mk_empty_array_with_capacity(v___x_3815_);
v___x_3817_ = lean_array_push(v___x_3816_, v___x_3812_);
v___x_3818_ = lean_array_push(v___x_3817_, v___x_3813_);
v___x_3819_ = l_Lean_Meta_mkAppM(v___x_3814_, v___x_3818_, v___y_3798_, v___y_3799_, v___y_3800_, v___y_3801_);
lean_dec_ref(v___y_3798_);
if (lean_obj_tag(v___x_3819_) == 0)
{
lean_object* v_a_3820_; lean_object* v___x_3821_; lean_object* v___x_3823_; uint8_t v_isShared_3824_; uint8_t v_isSharedCheck_3829_; 
v_a_3820_ = lean_ctor_get(v___x_3819_, 0);
lean_inc(v_a_3820_);
lean_dec_ref_known(v___x_3819_, 1);
v___x_3821_ = l_Lean_MVarId_assign___at___00Lean_MVarId_apply_spec__1___redArg(v_mvarId_3796_, v_a_3820_, v___y_3799_);
v_isSharedCheck_3829_ = !lean_is_exclusive(v___x_3821_);
if (v_isSharedCheck_3829_ == 0)
{
lean_object* v_unused_3830_; 
v_unused_3830_ = lean_ctor_get(v___x_3821_, 0);
lean_dec(v_unused_3830_);
v___x_3823_ = v___x_3821_;
v_isShared_3824_ = v_isSharedCheck_3829_;
goto v_resetjp_3822_;
}
else
{
lean_dec(v___x_3821_);
v___x_3823_ = lean_box(0);
v_isShared_3824_ = v_isSharedCheck_3829_;
goto v_resetjp_3822_;
}
v_resetjp_3822_:
{
lean_object* v___x_3825_; lean_object* v___x_3827_; 
v___x_3825_ = lean_box(v___x_3808_);
if (v_isShared_3824_ == 0)
{
lean_ctor_set(v___x_3823_, 0, v___x_3825_);
v___x_3827_ = v___x_3823_;
goto v_reusejp_3826_;
}
else
{
lean_object* v_reuseFailAlloc_3828_; 
v_reuseFailAlloc_3828_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3828_, 0, v___x_3825_);
v___x_3827_ = v_reuseFailAlloc_3828_;
goto v_reusejp_3826_;
}
v_reusejp_3826_:
{
return v___x_3827_;
}
}
}
else
{
lean_object* v_a_3831_; lean_object* v___x_3833_; uint8_t v_isShared_3834_; uint8_t v_isSharedCheck_3838_; 
lean_dec(v_mvarId_3796_);
v_a_3831_ = lean_ctor_get(v___x_3819_, 0);
v_isSharedCheck_3838_ = !lean_is_exclusive(v___x_3819_);
if (v_isSharedCheck_3838_ == 0)
{
v___x_3833_ = v___x_3819_;
v_isShared_3834_ = v_isSharedCheck_3838_;
goto v_resetjp_3832_;
}
else
{
lean_inc(v_a_3831_);
lean_dec(v___x_3819_);
v___x_3833_ = lean_box(0);
v_isShared_3834_ = v_isSharedCheck_3838_;
goto v_resetjp_3832_;
}
v_resetjp_3832_:
{
lean_object* v___x_3836_; 
if (v_isShared_3834_ == 0)
{
v___x_3836_ = v___x_3833_;
goto v_reusejp_3835_;
}
else
{
lean_object* v_reuseFailAlloc_3837_; 
v_reuseFailAlloc_3837_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3837_, 0, v_a_3831_);
v___x_3836_ = v_reuseFailAlloc_3837_;
goto v_reusejp_3835_;
}
v_reusejp_3835_:
{
return v___x_3836_;
}
}
}
}
}
else
{
lean_object* v_a_3839_; lean_object* v___x_3841_; uint8_t v_isShared_3842_; uint8_t v_isSharedCheck_3846_; 
lean_dec_ref(v___y_3798_);
lean_dec(v_mvarId_3796_);
v_a_3839_ = lean_ctor_get(v___y_3804_, 0);
v_isSharedCheck_3846_ = !lean_is_exclusive(v___y_3804_);
if (v_isSharedCheck_3846_ == 0)
{
v___x_3841_ = v___y_3804_;
v_isShared_3842_ = v_isSharedCheck_3846_;
goto v_resetjp_3840_;
}
else
{
lean_inc(v_a_3839_);
lean_dec(v___y_3804_);
v___x_3841_ = lean_box(0);
v_isShared_3842_ = v_isSharedCheck_3846_;
goto v_resetjp_3840_;
}
v_resetjp_3840_:
{
lean_object* v___x_3844_; 
if (v_isShared_3842_ == 0)
{
v___x_3844_ = v___x_3841_;
goto v_reusejp_3843_;
}
else
{
lean_object* v_reuseFailAlloc_3845_; 
v_reuseFailAlloc_3845_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3845_, 0, v_a_3839_);
v___x_3844_ = v_reuseFailAlloc_3845_;
goto v_reusejp_3843_;
}
v_reusejp_3843_:
{
return v___x_3844_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_subsingletonElim___lam__0___boxed(lean_object* v_mvarId_3875_, lean_object* v___x_3876_, lean_object* v___y_3877_, lean_object* v___y_3878_, lean_object* v___y_3879_, lean_object* v___y_3880_, lean_object* v___y_3881_){
_start:
{
lean_object* v_res_3882_; 
v_res_3882_ = l_Lean_MVarId_subsingletonElim___lam__0(v_mvarId_3875_, v___x_3876_, v___y_3877_, v___y_3878_, v___y_3879_, v___y_3880_);
lean_dec(v___y_3880_);
lean_dec_ref(v___y_3879_);
lean_dec(v___y_3878_);
return v_res_3882_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_subsingletonElim(lean_object* v_mvarId_3886_, lean_object* v_a_3887_, lean_object* v_a_3888_, lean_object* v_a_3889_, lean_object* v_a_3890_){
_start:
{
lean_object* v___x_3892_; lean_object* v___f_3893_; lean_object* v___f_3894_; lean_object* v___x_3895_; 
v___x_3892_ = ((lean_object*)(l_Lean_MVarId_subsingletonElim___closed__1));
lean_inc(v_mvarId_3886_);
v___f_3893_ = lean_alloc_closure((void*)(l_Lean_MVarId_subsingletonElim___lam__0___boxed), 7, 2);
lean_closure_set(v___f_3893_, 0, v_mvarId_3886_);
lean_closure_set(v___f_3893_, 1, v___x_3892_);
v___f_3894_ = lean_alloc_closure((void*)(l_Lean_MVarId_proofIrrelHeq___lam__1___boxed), 6, 1);
lean_closure_set(v___f_3894_, 0, v___f_3893_);
v___x_3895_ = l_Lean_MVarId_withContext___at___00Lean_MVarId_apply_spec__6___redArg(v_mvarId_3886_, v___f_3894_, v_a_3887_, v_a_3888_, v_a_3889_, v_a_3890_);
return v___x_3895_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_subsingletonElim___boxed(lean_object* v_mvarId_3896_, lean_object* v_a_3897_, lean_object* v_a_3898_, lean_object* v_a_3899_, lean_object* v_a_3900_, lean_object* v_a_3901_){
_start:
{
lean_object* v_res_3902_; 
v_res_3902_ = l_Lean_MVarId_subsingletonElim(v_mvarId_3896_, v_a_3897_, v_a_3898_, v_a_3899_, v_a_3900_);
lean_dec(v_a_3900_);
lean_dec_ref(v_a_3899_);
lean_dec(v_a_3898_);
lean_dec_ref(v_a_3897_);
return v_res_3902_;
}
}
lean_object* runtime_initialize_Lean_Meta_Tactic_Util(uint8_t builtin);
lean_object* runtime_initialize_Lean_PrettyPrinter(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_AppBuilder(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Tactic_Apply(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Tactic_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_PrettyPrinter(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_AppBuilder(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Tactic_Apply(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Tactic_Util(uint8_t builtin);
lean_object* initialize_Lean_PrettyPrinter(uint8_t builtin);
lean_object* initialize_Lean_Meta_AppBuilder(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Tactic_Apply(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Tactic_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_PrettyPrinter(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_AppBuilder(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Apply(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Tactic_Apply(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Tactic_Apply(builtin);
}
#ifdef __cplusplus
}
#endif
