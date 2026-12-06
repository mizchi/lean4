// Lean compiler output
// Module: Lean.Meta.Tactic.Contradiction
// Imports: public import Lean.Meta.Tactic.Assumption public import Lean.Meta.Tactic.Cases public import Lean.Meta.Tactic.Apply import Lean.Meta.HasNotBit import Lean.Meta.Tactic.Simp.Rewrite import Lean.Meta.LitValues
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
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
uint8_t lean_usize_dec_lt(size_t, size_t);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_infer_type(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_matchHEq_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkHEqRefl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_isExprDefEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_matchEq_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkEqRefl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_FVarId_getType___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_whnfD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_getAppFn(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_Environment_find_x3f(lean_object*, lean_object*, uint8_t);
lean_object* l_List_lengthTR___redArg(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Meta_saveState___redArg(lean_object*, lean_object*);
uint8_t l_Lean_Exception_isInterrupt(lean_object*);
uint8_t l_Lean_Exception_isRuntime(lean_object*);
lean_object* l_Lean_Meta_SavedState_restore___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
lean_object* lean_array_uget(lean_object*, size_t);
uint8_t l_Lean_LocalDecl_isImplementationDetail(lean_object*);
lean_object* l_Lean_LocalDecl_fvarId(lean_object*);
lean_object* l_Lean_MVarId_exfalso(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_MVarId_cases(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l_Lean_Meta_FVarSubst_apply(lean_object*, lean_object*);
uint8_t l_Lean_Expr_isFVar(lean_object*);
lean_object* l_Lean_Expr_fvarId_x21(lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withMVarContextImp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
uint8_t l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
double lean_float_of_nat(lean_object*);
lean_object* l_Lean_PersistentArray_push___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Exception_toMessageData(lean_object*);
lean_object* l_Lean_LocalDecl_type(lean_object*);
uint8_t l_Lean_Meta_Simp_isEqnThmHypothesis(lean_object*);
lean_object* l_Lean_LocalDecl_toExpr(lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_instInhabitedMetaM___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Meta_forallMetaTelescope(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t lean_expr_has_loose_bvar(lean_object*, lean_object*);
uint8_t l_Lean_Expr_isEq(lean_object*);
uint8_t l_Lean_Expr_isHEq(lean_object*);
lean_object* l_Array_toSubarray___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkAppN(lean_object*, lean_object*);
uint8_t l_Lean_Expr_hasMVar(lean_object*);
lean_object* l_Lean_instantiateMVarsCore(lean_object*, lean_object*);
lean_object* l_Lean_Meta_hasAssignableMVar(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withNewMCtxDepthImp(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MVarId_getType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkFalseElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint64_t l_Lean_instHashableMVarId_hash(lean_object*);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
uint8_t l_Lean_instBEqMVarId_beq(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkCollisionNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_mul(size_t, size_t);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
uint8_t l_Lean_Expr_isConstOf(lean_object*, lean_object*);
lean_object* l_Lean_mkConst(lean_object*, lean_object*);
lean_object* l_Lean_Expr_sort___override(lean_object*);
lean_object* l_Lean_Expr_getAppNumArgs(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkAbsurd(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_hasFVar(lean_object*);
lean_object* l_Lean_Meta_mkDecide(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Context_config(lean_object*);
uint8_t l_Lean_Meta_instBEqTransparencyMode_beq(uint8_t, uint8_t);
lean_object* l_Lean_Meta_ConfigWithKey_setTransparency(uint8_t, lean_object*);
lean_object* lean_whnf(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_matchConstructorApp_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkEqOfHEq(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkNoConfusion(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_refutableHasNotBit_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_matchNe_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_matchNot_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_findLocalDeclWithType_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkFVar(lean_object*);
lean_object* l_Lean_Expr_app___override(lean_object*, lean_object*);
lean_object* l_Lean_Meta_floatLitValuesEq_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkNot(lean_object*);
lean_object* l_Lean_Meta_mkDecideProof(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_isAppOfArity(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_appArg_x21(lean_object*);
uint8_t l_Lean_Expr_hasLooseBVars(lean_object*);
lean_object* l_Lean_MVarId_checkNotAssigned(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_find_expr(lean_object*, lean_object*);
lean_object* l_Lean_registerTraceClass(lean_object*, uint8_t, lean_object*);
lean_object* l_Lean_Meta_saveState___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_throwTacticEx___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateRefT_x27_lift___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "False"};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim___lam__0___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim___lam__0___closed__0_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "elim"};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim___lam__0___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim___lam__0___closed__1_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim___lam__0___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(227, 122, 176, 177, 50, 175, 152, 12)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim___lam__0___closed__2_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(51, 114, 54, 50, 40, 156, 62, 47)}};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim___lam__0___closed__2 = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim___lam__0___closed__2_value;
LEAN_EXPORT uint8_t l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__2_spec__3___redArg___usize(lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__2_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__2_spec__3___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__3___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__3___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__3___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__3(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_isElimEmptyInductiveCandidate(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_isElimEmptyInductiveCandidate___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ElimEmptyInductive_instMonadBacktrackSavedStateM___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ElimEmptyInductive_instMonadBacktrackSavedStateM___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_ElimEmptyInductive_instMonadBacktrackSavedStateM___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_ElimEmptyInductive_instMonadBacktrackSavedStateM___lam__0___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_ElimEmptyInductive_instMonadBacktrackSavedStateM___closed__0 = (const lean_object*)&l_Lean_Meta_ElimEmptyInductive_instMonadBacktrackSavedStateM___closed__0_value;
static const lean_closure_object l_Lean_Meta_ElimEmptyInductive_instMonadBacktrackSavedStateM___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_saveState___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_ElimEmptyInductive_instMonadBacktrackSavedStateM___closed__1 = (const lean_object*)&l_Lean_Meta_ElimEmptyInductive_instMonadBacktrackSavedStateM___closed__1_value;
static const lean_closure_object l_Lean_Meta_ElimEmptyInductive_instMonadBacktrackSavedStateM___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*5, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateRefT_x27_lift___boxed, .m_arity = 6, .m_num_fixed = 5, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_ElimEmptyInductive_instMonadBacktrackSavedStateM___closed__1_value)} };
static const lean_object* l_Lean_Meta_ElimEmptyInductive_instMonadBacktrackSavedStateM___closed__2 = (const lean_object*)&l_Lean_Meta_ElimEmptyInductive_instMonadBacktrackSavedStateM___closed__2_value;
static const lean_ctor_object l_Lean_Meta_ElimEmptyInductive_instMonadBacktrackSavedStateM___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Meta_ElimEmptyInductive_instMonadBacktrackSavedStateM___closed__2_value),((lean_object*)&l_Lean_Meta_ElimEmptyInductive_instMonadBacktrackSavedStateM___closed__0_value)}};
static const lean_object* l_Lean_Meta_ElimEmptyInductive_instMonadBacktrackSavedStateM___closed__3 = (const lean_object*)&l_Lean_Meta_ElimEmptyInductive_instMonadBacktrackSavedStateM___closed__3_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_ElimEmptyInductive_instMonadBacktrackSavedStateM = (const lean_object*)&l_Lean_Meta_ElimEmptyInductive_instMonadBacktrackSavedStateM___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_ElimEmptyInductive_elim_spec__1___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_ElimEmptyInductive_elim_spec__1___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_ElimEmptyInductive_elim_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_ElimEmptyInductive_elim_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_ElimEmptyInductive_elim_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_ElimEmptyInductive_elim_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_commitWhen___at___00Lean_Meta_ElimEmptyInductive_elim_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_commitWhen___at___00Lean_Meta_ElimEmptyInductive_elim_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static double l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3___redArg___closed__0;
static const lean_string_object l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3___redArg___closed__1 = (const lean_object*)&l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3___redArg___closed__1_value;
static const lean_array_object l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3___redArg___closed__2 = (const lean_object*)&l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__2___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__2___closed__0_value;
static const lean_array_object l_Lean_Meta_ElimEmptyInductive_elim___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_ElimEmptyInductive_elim___closed__0 = (const lean_object*)&l_Lean_Meta_ElimEmptyInductive_elim___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__2___boxed__const__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + sizeof(size_t)*1, .m_other = 0, .m_tag = 0}, .m_objs = {(lean_object*)(size_t)(0ULL)}};
LEAN_EXPORT const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__2___boxed__const__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__2___boxed__const__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__2___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_ElimEmptyInductive_elim___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "contradiction"};
static const lean_object* l_Lean_Meta_ElimEmptyInductive_elim___closed__3 = (const lean_object*)&l_Lean_Meta_ElimEmptyInductive_elim___closed__3_value;
static const lean_string_object l_Lean_Meta_ElimEmptyInductive_elim___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l_Lean_Meta_ElimEmptyInductive_elim___closed__2 = (const lean_object*)&l_Lean_Meta_ElimEmptyInductive_elim___closed__2_value;
static const lean_string_object l_Lean_Meta_ElimEmptyInductive_elim___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Meta"};
static const lean_object* l_Lean_Meta_ElimEmptyInductive_elim___closed__1 = (const lean_object*)&l_Lean_Meta_ElimEmptyInductive_elim___closed__1_value;
static const lean_ctor_object l_Lean_Meta_ElimEmptyInductive_elim___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_ElimEmptyInductive_elim___closed__1_value),LEAN_SCALAR_PTR_LITERAL(211, 174, 49, 251, 64, 24, 251, 1)}};
static const lean_ctor_object l_Lean_Meta_ElimEmptyInductive_elim___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_ElimEmptyInductive_elim___closed__4_value_aux_0),((lean_object*)&l_Lean_Meta_ElimEmptyInductive_elim___closed__2_value),LEAN_SCALAR_PTR_LITERAL(194, 95, 140, 15, 16, 100, 236, 219)}};
static const lean_ctor_object l_Lean_Meta_ElimEmptyInductive_elim___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_ElimEmptyInductive_elim___closed__4_value_aux_1),((lean_object*)&l_Lean_Meta_ElimEmptyInductive_elim___closed__3_value),LEAN_SCALAR_PTR_LITERAL(100, 147, 90, 76, 177, 67, 155, 92)}};
static const lean_object* l_Lean_Meta_ElimEmptyInductive_elim___closed__4 = (const lean_object*)&l_Lean_Meta_ElimEmptyInductive_elim___closed__4_value;
static const lean_string_object l_Lean_Meta_ElimEmptyInductive_elim___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_Lean_Meta_ElimEmptyInductive_elim___closed__5 = (const lean_object*)&l_Lean_Meta_ElimEmptyInductive_elim___closed__5_value;
static const lean_ctor_object l_Lean_Meta_ElimEmptyInductive_elim___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_ElimEmptyInductive_elim___closed__5_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_object* l_Lean_Meta_ElimEmptyInductive_elim___closed__6 = (const lean_object*)&l_Lean_Meta_ElimEmptyInductive_elim___closed__6_value;
static lean_once_cell_t l_Lean_Meta_ElimEmptyInductive_elim___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_ElimEmptyInductive_elim___closed__7;
static const lean_string_object l_Lean_Meta_ElimEmptyInductive_elim___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "elimEmptyInductive, number subgoals: "};
static const lean_object* l_Lean_Meta_ElimEmptyInductive_elim___lam__0___closed__0 = (const lean_object*)&l_Lean_Meta_ElimEmptyInductive_elim___lam__0___closed__0_value;
static lean_once_cell_t l_Lean_Meta_ElimEmptyInductive_elim___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_ElimEmptyInductive_elim___lam__0___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_ElimEmptyInductive_elim___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ElimEmptyInductive_elim___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_ElimEmptyInductive_elim___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "elimEmptyInductive out-of-fuel"};
static const lean_object* l_Lean_Meta_ElimEmptyInductive_elim___closed__8 = (const lean_object*)&l_Lean_Meta_ElimEmptyInductive_elim___closed__8_value;
static lean_once_cell_t l_Lean_Meta_ElimEmptyInductive_elim___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_ElimEmptyInductive_elim___closed__9;
LEAN_EXPORT lean_object* l_Lean_Meta_ElimEmptyInductive_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__2___lam__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ElimEmptyInductive_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_commitWhen___at___00Lean_Meta_elimEmptyInductive_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_commitWhen___at___00Lean_Meta_elimEmptyInductive_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_elimEmptyInductive_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_elimEmptyInductive_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_elimEmptyInductive_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_elimEmptyInductive_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_elimEmptyInductive___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_elimEmptyInductive___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_elimEmptyInductive___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_elimEmptyInductive___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_elimEmptyInductive(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_elimEmptyInductive___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_isGenDiseq(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_isGenDiseq___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_mkGenDiseqMask_go(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_mkGenDiseqMask_go___boxed(lean_object*, lean_object*);
static const lean_array_object l_Lean_Meta_mkGenDiseqMask___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_mkGenDiseqMask___closed__0 = (const lean_object*)&l_Lean_Meta_mkGenDiseqMask___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_mkGenDiseqMask(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_mkGenDiseqMask___boxed(lean_object*);
static const lean_closure_object l_panic___at___00Lean_Meta_mkGenDiseqFalseProof_x3f_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instInhabitedMetaM___redArg___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_Meta_mkGenDiseqFalseProof_x3f_spec__0___closed__0 = (const lean_object*)&l_panic___at___00Lean_Meta_mkGenDiseqFalseProof_x3f_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_mkGenDiseqFalseProof_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_mkGenDiseqFalseProof_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_mkGenDiseqFalseProof_x3f_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_mkGenDiseqFalseProof_x3f_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_mkGenDiseqFalseProof_x3f_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_mkGenDiseqFalseProof_x3f_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withNewMCtxDepth___at___00Lean_Meta_mkGenDiseqFalseProof_x3f_spec__3___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withNewMCtxDepth___at___00Lean_Meta_mkGenDiseqFalseProof_x3f_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withNewMCtxDepth___at___00Lean_Meta_mkGenDiseqFalseProof_x3f_spec__3(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withNewMCtxDepth___at___00Lean_Meta_mkGenDiseqFalseProof_x3f_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_mkGenDiseqFalseProof_x3f_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_mkGenDiseqFalseProof_x3f_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_mkGenDiseqFalseProof_x3f_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_mkGenDiseqFalseProof_x3f_spec__1(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_mkGenDiseqFalseProof_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_mkGenDiseqFalseProof_x3f___lam__0(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_mkGenDiseqFalseProof_x3f___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_mkGenDiseqFalseProof_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "Lean.Meta.Tactic.Contradiction"};
static const lean_object* l_Lean_Meta_mkGenDiseqFalseProof_x3f___closed__0 = (const lean_object*)&l_Lean_Meta_mkGenDiseqFalseProof_x3f___closed__0_value;
static const lean_string_object l_Lean_Meta_mkGenDiseqFalseProof_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "Lean.Meta.mkGenDiseqFalseProof\?"};
static const lean_object* l_Lean_Meta_mkGenDiseqFalseProof_x3f___closed__1 = (const lean_object*)&l_Lean_Meta_mkGenDiseqFalseProof_x3f___closed__1_value;
static const lean_string_object l_Lean_Meta_mkGenDiseqFalseProof_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "assertion violation: isGenDiseq type\n  "};
static const lean_object* l_Lean_Meta_mkGenDiseqFalseProof_x3f___closed__2 = (const lean_object*)&l_Lean_Meta_mkGenDiseqFalseProof_x3f___closed__2_value;
static lean_once_cell_t l_Lean_Meta_mkGenDiseqFalseProof_x3f___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_mkGenDiseqFalseProof_x3f___closed__3;
LEAN_EXPORT lean_object* l_Lean_Meta_mkGenDiseqFalseProof_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_mkGenDiseqFalseProof_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_processGenDiseq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_processGenDiseq___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_MVarId_closeIfDistinctFloatLits_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_MVarId_closeIfDistinctFloatLits_spec__0___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_Lean_MVarId_closeIfDistinctFloatLits___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_MVarId_closeIfDistinctFloatLits___lam__0___closed__0 = (const lean_object*)&l_Lean_MVarId_closeIfDistinctFloatLits___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_MVarId_closeIfDistinctFloatLits___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_closeIfDistinctFloatLits___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_closeIfDistinctFloatLits(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_closeIfDistinctFloatLits___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Bool"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "false"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__2_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__1_value),LEAN_SCALAR_PTR_LITERAL(250, 44, 198, 216, 184, 195, 199, 178)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__3_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__2_value),LEAN_SCALAR_PTR_LITERAL(117, 151, 161, 190, 111, 237, 188, 218)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "of_decide_eq_false"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__4_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__4_value),LEAN_SCALAR_PTR_LITERAL(101, 242, 48, 138, 187, 4, 117, 248)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__5_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__6;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__7;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat(uint8_t, uint8_t, lean_object*, uint8_t, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0_spec__2_spec__3___flat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0_spec__2_spec__3___flat___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0_spec__2_spec__3___flat___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0_spec__2_spec__3___flat(uint8_t, uint8_t, lean_object*, uint8_t, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0_spec__2_spec__3___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0_spec__2(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_contradictionCore___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_contradictionCore___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_MVarId_contradictionCore___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_ElimEmptyInductive_elim___closed__3_value),LEAN_SCALAR_PTR_LITERAL(177, 42, 230, 185, 74, 16, 247, 90)}};
static const lean_object* l_Lean_MVarId_contradictionCore___closed__0 = (const lean_object*)&l_Lean_MVarId_contradictionCore___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_MVarId_contradictionCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_contradictionCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0_spec__2_spec__3(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_contradiction(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_contradiction___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__0_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "_private"};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__0_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__0_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__1_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__0_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(103, 214, 75, 80, 34, 198, 193, 153)}};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__1_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__1_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__2_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__2_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__2_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__3_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__1_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__2_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(90, 18, 126, 130, 18, 214, 172, 143)}};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__3_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__3_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__4_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__3_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),((lean_object*)&l_Lean_Meta_ElimEmptyInductive_elim___closed__1_value),LEAN_SCALAR_PTR_LITERAL(30, 196, 118, 96, 111, 225, 34, 188)}};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__4_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__4_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__5_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__4_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),((lean_object*)&l_Lean_Meta_ElimEmptyInductive_elim___closed__2_value),LEAN_SCALAR_PTR_LITERAL(195, 68, 87, 56, 63, 220, 109, 253)}};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__5_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__5_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__6_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "Contradiction"};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__6_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__6_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__7_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__5_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__6_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(46, 99, 155, 115, 190, 254, 84, 130)}};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__7_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__7_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__8_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__7_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(215, 241, 81, 7, 129, 11, 88, 1)}};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__8_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__8_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__9_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__8_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__2_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(234, 199, 235, 149, 198, 6, 20, 106)}};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__9_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__9_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__10_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__9_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),((lean_object*)&l_Lean_Meta_ElimEmptyInductive_elim___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 78, 37, 212, 63, 127, 41, 250)}};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__10_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__10_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__11_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "initFn"};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__11_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__11_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__12_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__10_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__11_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(99, 88, 171, 83, 172, 77, 248, 159)}};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__12_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__12_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__13_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "_@"};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__13_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__13_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__14_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__12_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__13_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(86, 220, 174, 134, 139, 23, 35, 78)}};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__14_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__14_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__15_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__14_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__2_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(255, 173, 142, 211, 165, 86, 65, 180)}};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__15_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__15_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__16_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__15_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),((lean_object*)&l_Lean_Meta_ElimEmptyInductive_elim___closed__1_value),LEAN_SCALAR_PTR_LITERAL(63, 154, 136, 66, 43, 95, 3, 203)}};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__16_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__16_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__17_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__16_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),((lean_object*)&l_Lean_Meta_ElimEmptyInductive_elim___closed__2_value),LEAN_SCALAR_PTR_LITERAL(142, 18, 4, 159, 144, 239, 124, 55)}};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__17_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__17_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__18_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__17_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__6_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(215, 255, 49, 161, 212, 67, 91, 246)}};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__18_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__18_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__19_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__18_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),((lean_object*)(((size_t)(911661800) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(54, 37, 52, 164, 114, 188, 198, 209)}};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__19_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__19_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__20_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "_hygCtx"};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__20_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__20_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__21_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__19_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__20_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(17, 78, 196, 57, 182, 60, 174, 81)}};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__21_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__21_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__22_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "_hyg"};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__22_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__22_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__23_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__21_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__22_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(41, 112, 60, 29, 144, 20, 193, 203)}};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__23_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__23_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__24_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__23_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),((lean_object*)(((size_t)(2) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(84, 54, 65, 98, 52, 12, 188, 139)}};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__24_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__24_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim___lam__0(lean_object* v_e_6_){
_start:
{
lean_object* v___x_7_; lean_object* v___x_8_; uint8_t v___x_9_; 
v___x_7_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim___lam__0___closed__2));
v___x_8_ = lean_unsigned_to_nat(2u);
v___x_9_ = l_Lean_Expr_isAppOfArity(v_e_6_, v___x_7_, v___x_8_);
if (v___x_9_ == 0)
{
return v___x_9_;
}
else
{
lean_object* v___x_10_; uint8_t v___x_11_; 
v___x_10_ = l_Lean_Expr_appArg_x21(v_e_6_);
v___x_11_ = l_Lean_Expr_hasLooseBVars(v___x_10_);
lean_dec_ref(v___x_10_);
if (v___x_11_ == 0)
{
return v___x_9_;
}
else
{
uint8_t v___x_12_; 
v___x_12_ = 0;
return v___x_12_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim___lam__0___boxed(lean_object* v_e_13_){
_start:
{
uint8_t v_res_14_; lean_object* v_r_15_; 
v_res_14_ = l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim___lam__0(v_e_13_);
lean_dec_ref(v_e_13_);
v_r_15_ = lean_box(v_res_14_);
return v_r_15_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__2_spec__3___redArg___usize(lean_object* v_x_16_, size_t v_x_17_, lean_object* v_x_18_, lean_object* v_x_19_){
_start:
{
lean_object* v_ks_20_; lean_object* v_vs_21_; lean_object* v___x_23_; uint8_t v_isShared_24_; uint8_t v_isSharedCheck_45_; 
v_ks_20_ = lean_ctor_get(v_x_16_, 0);
v_vs_21_ = lean_ctor_get(v_x_16_, 1);
v_isSharedCheck_45_ = !lean_is_exclusive(v_x_16_);
if (v_isSharedCheck_45_ == 0)
{
v___x_23_ = v_x_16_;
v_isShared_24_ = v_isSharedCheck_45_;
goto v_resetjp_22_;
}
else
{
lean_inc(v_vs_21_);
lean_inc(v_ks_20_);
lean_dec(v_x_16_);
v___x_23_ = lean_box(0);
v_isShared_24_ = v_isSharedCheck_45_;
goto v_resetjp_22_;
}
v_resetjp_22_:
{
size_t v___x_25_; uint8_t v___x_26_; 
v___x_25_ = lean_array_size(v_ks_20_);
v___x_26_ = lean_usize_dec_lt(v_x_17_, v___x_25_);
if (v___x_26_ == 0)
{
lean_object* v___x_27_; lean_object* v___x_28_; lean_object* v___x_30_; 
v___x_27_ = lean_array_push(v_ks_20_, v_x_18_);
v___x_28_ = lean_array_push(v_vs_21_, v_x_19_);
if (v_isShared_24_ == 0)
{
lean_ctor_set(v___x_23_, 1, v___x_28_);
lean_ctor_set(v___x_23_, 0, v___x_27_);
v___x_30_ = v___x_23_;
goto v_reusejp_29_;
}
else
{
lean_object* v_reuseFailAlloc_31_; 
v_reuseFailAlloc_31_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_31_, 0, v___x_27_);
lean_ctor_set(v_reuseFailAlloc_31_, 1, v___x_28_);
v___x_30_ = v_reuseFailAlloc_31_;
goto v_reusejp_29_;
}
v_reusejp_29_:
{
return v___x_30_;
}
}
else
{
lean_object* v_k_x27_32_; uint8_t v___x_33_; 
v_k_x27_32_ = lean_array_uget_borrowed(v_ks_20_, v_x_17_);
v___x_33_ = l_Lean_instBEqMVarId_beq(v_x_18_, v_k_x27_32_);
if (v___x_33_ == 0)
{
lean_object* v___x_35_; 
if (v_isShared_24_ == 0)
{
v___x_35_ = v___x_23_;
goto v_reusejp_34_;
}
else
{
lean_object* v_reuseFailAlloc_39_; 
v_reuseFailAlloc_39_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_39_, 0, v_ks_20_);
lean_ctor_set(v_reuseFailAlloc_39_, 1, v_vs_21_);
v___x_35_ = v_reuseFailAlloc_39_;
goto v_reusejp_34_;
}
v_reusejp_34_:
{
size_t v___x_36_; size_t v___x_37_; 
v___x_36_ = ((size_t)1ULL);
v___x_37_ = lean_usize_add(v_x_17_, v___x_36_);
v_x_16_ = v___x_35_;
v_x_17_ = v___x_37_;
goto _start;
}
}
else
{
lean_object* v___x_40_; lean_object* v___x_41_; lean_object* v___x_43_; 
v___x_40_ = lean_array_uset(v_ks_20_, v_x_17_, v_x_18_);
v___x_41_ = lean_array_uset(v_vs_21_, v_x_17_, v_x_19_);
if (v_isShared_24_ == 0)
{
lean_ctor_set(v___x_23_, 1, v___x_41_);
lean_ctor_set(v___x_23_, 0, v___x_40_);
v___x_43_ = v___x_23_;
goto v_reusejp_42_;
}
else
{
lean_object* v_reuseFailAlloc_44_; 
v_reuseFailAlloc_44_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_44_, 0, v___x_40_);
lean_ctor_set(v_reuseFailAlloc_44_, 1, v___x_41_);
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
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__2_spec__3___redArg(lean_object* v_x_46_, lean_object* v_x_47_, lean_object* v_x_48_, lean_object* v_x_49_){
_start:
{
uint8_t v___x_50_; 
v___x_50_ = lean_is_scalar(v_x_47_);
if (v___x_50_ == 0)
{
lean_object* v_ks_51_; lean_object* v_vs_52_; lean_object* v___x_54_; uint8_t v_isShared_55_; uint8_t v_isSharedCheck_76_; 
v_ks_51_ = lean_ctor_get(v_x_46_, 0);
v_vs_52_ = lean_ctor_get(v_x_46_, 1);
v_isSharedCheck_76_ = !lean_is_exclusive(v_x_46_);
if (v_isSharedCheck_76_ == 0)
{
v___x_54_ = v_x_46_;
v_isShared_55_ = v_isSharedCheck_76_;
goto v_resetjp_53_;
}
else
{
lean_inc(v_vs_52_);
lean_inc(v_ks_51_);
lean_dec(v_x_46_);
v___x_54_ = lean_box(0);
v_isShared_55_ = v_isSharedCheck_76_;
goto v_resetjp_53_;
}
v_resetjp_53_:
{
lean_object* v___x_56_; uint8_t v___x_57_; 
v___x_56_ = lean_array_get_size(v_ks_51_);
v___x_57_ = lean_nat_dec_lt(v_x_47_, v___x_56_);
if (v___x_57_ == 0)
{
lean_object* v___x_58_; lean_object* v___x_59_; lean_object* v___x_61_; 
lean_dec(v_x_47_);
v___x_58_ = lean_array_push(v_ks_51_, v_x_48_);
v___x_59_ = lean_array_push(v_vs_52_, v_x_49_);
if (v_isShared_55_ == 0)
{
lean_ctor_set(v___x_54_, 1, v___x_59_);
lean_ctor_set(v___x_54_, 0, v___x_58_);
v___x_61_ = v___x_54_;
goto v_reusejp_60_;
}
else
{
lean_object* v_reuseFailAlloc_62_; 
v_reuseFailAlloc_62_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_62_, 0, v___x_58_);
lean_ctor_set(v_reuseFailAlloc_62_, 1, v___x_59_);
v___x_61_ = v_reuseFailAlloc_62_;
goto v_reusejp_60_;
}
v_reusejp_60_:
{
return v___x_61_;
}
}
else
{
lean_object* v_k_x27_63_; uint8_t v___x_64_; 
v_k_x27_63_ = lean_array_fget_borrowed(v_ks_51_, v_x_47_);
v___x_64_ = l_Lean_instBEqMVarId_beq(v_x_48_, v_k_x27_63_);
if (v___x_64_ == 0)
{
lean_object* v___x_66_; 
if (v_isShared_55_ == 0)
{
v___x_66_ = v___x_54_;
goto v_reusejp_65_;
}
else
{
lean_object* v_reuseFailAlloc_70_; 
v_reuseFailAlloc_70_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_70_, 0, v_ks_51_);
lean_ctor_set(v_reuseFailAlloc_70_, 1, v_vs_52_);
v___x_66_ = v_reuseFailAlloc_70_;
goto v_reusejp_65_;
}
v_reusejp_65_:
{
lean_object* v___x_67_; lean_object* v___x_68_; 
v___x_67_ = lean_unsigned_to_nat(1u);
v___x_68_ = lean_nat_add(v_x_47_, v___x_67_);
lean_dec(v_x_47_);
v_x_46_ = v___x_66_;
v_x_47_ = v___x_68_;
goto _start;
}
}
else
{
lean_object* v___x_71_; lean_object* v___x_72_; lean_object* v___x_74_; 
v___x_71_ = lean_array_fset(v_ks_51_, v_x_47_, v_x_48_);
v___x_72_ = lean_array_fset(v_vs_52_, v_x_47_, v_x_49_);
lean_dec(v_x_47_);
if (v_isShared_55_ == 0)
{
lean_ctor_set(v___x_54_, 1, v___x_72_);
lean_ctor_set(v___x_54_, 0, v___x_71_);
v___x_74_ = v___x_54_;
goto v_reusejp_73_;
}
else
{
lean_object* v_reuseFailAlloc_75_; 
v_reuseFailAlloc_75_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_75_, 0, v___x_71_);
lean_ctor_set(v_reuseFailAlloc_75_, 1, v___x_72_);
v___x_74_ = v_reuseFailAlloc_75_;
goto v_reusejp_73_;
}
v_reusejp_73_:
{
return v___x_74_;
}
}
}
}
}
else
{
size_t v___x_77_; lean_object* v___x_78_; 
v___x_77_ = lean_usize_of_nat(v_x_47_);
lean_dec(v_x_47_);
v___x_78_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__2_spec__3___redArg___usize(v_x_46_, v___x_77_, v_x_48_, v_x_49_);
return v___x_78_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__2_spec__3___redArg___usize___boxed(lean_object* v_x_79_, lean_object* v_x_80_, lean_object* v_x_81_, lean_object* v_x_82_){
_start:
{
size_t v_x_1089__boxed_83_; lean_object* v_res_84_; 
v_x_1089__boxed_83_ = lean_unbox_usize(v_x_80_);
lean_dec(v_x_80_);
v_res_84_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__2_spec__3___redArg___usize(v_x_79_, v_x_1089__boxed_83_, v_x_81_, v_x_82_);
return v_res_84_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__2___redArg(lean_object* v_n_85_, lean_object* v_k_86_, lean_object* v_v_87_){
_start:
{
lean_object* v___x_88_; lean_object* v___x_89_; 
v___x_88_ = lean_unsigned_to_nat(0u);
v___x_89_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__2_spec__3___redArg(v_n_85_, v___x_88_, v_k_86_, v_v_87_);
return v___x_89_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1___redArg___closed__0(void){
_start:
{
lean_object* v___x_90_; 
v___x_90_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_90_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__3___redArg(size_t v_depth_91_, lean_object* v_keys_92_, lean_object* v_vals_93_, lean_object* v_i_94_, lean_object* v_entries_95_){
_start:
{
uint8_t v___x_96_; 
v___x_96_ = lean_is_scalar(v_i_94_);
if (v___x_96_ == 0)
{
lean_object* v___x_97_; uint8_t v___x_98_; 
v___x_97_ = lean_array_get_size(v_keys_92_);
v___x_98_ = lean_nat_dec_lt(v_i_94_, v___x_97_);
if (v___x_98_ == 0)
{
lean_dec(v_i_94_);
return v_entries_95_;
}
else
{
lean_object* v_k_99_; lean_object* v_v_100_; uint64_t v___x_101_; size_t v_h_102_; size_t v___x_103_; lean_object* v___x_104_; size_t v___x_105_; size_t v___x_106_; size_t v___x_107_; size_t v_h_108_; lean_object* v___x_109_; lean_object* v___x_110_; 
v_k_99_ = lean_array_fget_borrowed(v_keys_92_, v_i_94_);
v_v_100_ = lean_array_fget_borrowed(v_vals_93_, v_i_94_);
v___x_101_ = l_Lean_instHashableMVarId_hash(v_k_99_);
v_h_102_ = lean_uint64_to_usize(v___x_101_);
v___x_103_ = ((size_t)5ULL);
v___x_104_ = lean_unsigned_to_nat(1u);
v___x_105_ = ((size_t)1ULL);
v___x_106_ = lean_usize_sub(v_depth_91_, v___x_105_);
v___x_107_ = lean_usize_mul(v___x_103_, v___x_106_);
v_h_108_ = lean_usize_shift_right(v_h_102_, v___x_107_);
v___x_109_ = lean_nat_add(v_i_94_, v___x_104_);
lean_dec(v_i_94_);
lean_inc(v_v_100_);
lean_inc(v_k_99_);
v___x_110_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1___redArg(v_entries_95_, v_h_108_, v_depth_91_, v_k_99_, v_v_100_);
v_i_94_ = v___x_109_;
v_entries_95_ = v___x_110_;
goto _start;
}
}
else
{
size_t v___x_112_; lean_object* v___x_113_; 
v___x_112_ = lean_usize_of_nat(v_i_94_);
lean_dec(v_i_94_);
v___x_113_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__3___redArg___usize(v_depth_91_, v_keys_92_, v_vals_93_, v___x_112_, v_entries_95_);
return v___x_113_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1___redArg(lean_object* v_x_114_, size_t v_x_115_, size_t v_x_116_, lean_object* v_x_117_, lean_object* v_x_118_){
_start:
{
if (lean_obj_tag(v_x_114_) == 0)
{
lean_object* v_es_119_; size_t v___x_120_; size_t v___x_121_; lean_object* v_j_122_; lean_object* v___x_123_; uint8_t v___x_124_; 
v_es_119_ = lean_ctor_get(v_x_114_, 0);
v___x_120_ = ((size_t)31ULL);
v___x_121_ = lean_usize_land(v_x_115_, v___x_120_);
v_j_122_ = lean_usize_to_nat(v___x_121_);
v___x_123_ = lean_array_get_size(v_es_119_);
v___x_124_ = lean_nat_dec_lt(v_j_122_, v___x_123_);
lean_dec(v_j_122_);
if (v___x_124_ == 0)
{
lean_dec(v_x_118_);
lean_dec(v_x_117_);
return v_x_114_;
}
else
{
lean_object* v___x_126_; uint8_t v_isShared_127_; uint8_t v_isSharedCheck_163_; 
lean_inc_ref(v_es_119_);
v_isSharedCheck_163_ = !lean_is_exclusive(v_x_114_);
if (v_isSharedCheck_163_ == 0)
{
lean_object* v_unused_164_; 
v_unused_164_ = lean_ctor_get(v_x_114_, 0);
lean_dec(v_unused_164_);
v___x_126_ = v_x_114_;
v_isShared_127_ = v_isSharedCheck_163_;
goto v_resetjp_125_;
}
else
{
lean_dec(v_x_114_);
v___x_126_ = lean_box(0);
v_isShared_127_ = v_isSharedCheck_163_;
goto v_resetjp_125_;
}
v_resetjp_125_:
{
lean_object* v_v_128_; lean_object* v___x_129_; lean_object* v_xs_x27_130_; lean_object* v___y_132_; 
v_v_128_ = lean_array_uget(v_es_119_, v___x_121_);
v___x_129_ = lean_box(0);
v_xs_x27_130_ = lean_array_uset(v_es_119_, v___x_121_, v___x_129_);
switch(lean_obj_tag(v_v_128_))
{
case 0:
{
lean_object* v_key_137_; lean_object* v_val_138_; lean_object* v___x_140_; uint8_t v_isShared_141_; uint8_t v_isSharedCheck_148_; 
v_key_137_ = lean_ctor_get(v_v_128_, 0);
v_val_138_ = lean_ctor_get(v_v_128_, 1);
v_isSharedCheck_148_ = !lean_is_exclusive(v_v_128_);
if (v_isSharedCheck_148_ == 0)
{
v___x_140_ = v_v_128_;
v_isShared_141_ = v_isSharedCheck_148_;
goto v_resetjp_139_;
}
else
{
lean_inc(v_val_138_);
lean_inc(v_key_137_);
lean_dec(v_v_128_);
v___x_140_ = lean_box(0);
v_isShared_141_ = v_isSharedCheck_148_;
goto v_resetjp_139_;
}
v_resetjp_139_:
{
uint8_t v___x_142_; 
v___x_142_ = l_Lean_instBEqMVarId_beq(v_x_117_, v_key_137_);
if (v___x_142_ == 0)
{
lean_object* v___x_143_; lean_object* v___x_144_; 
lean_del_object(v___x_140_);
v___x_143_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_137_, v_val_138_, v_x_117_, v_x_118_);
v___x_144_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_144_, 0, v___x_143_);
v___y_132_ = v___x_144_;
goto v___jp_131_;
}
else
{
lean_object* v___x_146_; 
lean_dec(v_val_138_);
lean_dec(v_key_137_);
if (v_isShared_141_ == 0)
{
lean_ctor_set(v___x_140_, 1, v_x_118_);
lean_ctor_set(v___x_140_, 0, v_x_117_);
v___x_146_ = v___x_140_;
goto v_reusejp_145_;
}
else
{
lean_object* v_reuseFailAlloc_147_; 
v_reuseFailAlloc_147_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_147_, 0, v_x_117_);
lean_ctor_set(v_reuseFailAlloc_147_, 1, v_x_118_);
v___x_146_ = v_reuseFailAlloc_147_;
goto v_reusejp_145_;
}
v_reusejp_145_:
{
v___y_132_ = v___x_146_;
goto v___jp_131_;
}
}
}
}
case 1:
{
lean_object* v_node_149_; lean_object* v___x_151_; uint8_t v_isShared_152_; uint8_t v_isSharedCheck_161_; 
v_node_149_ = lean_ctor_get(v_v_128_, 0);
v_isSharedCheck_161_ = !lean_is_exclusive(v_v_128_);
if (v_isSharedCheck_161_ == 0)
{
v___x_151_ = v_v_128_;
v_isShared_152_ = v_isSharedCheck_161_;
goto v_resetjp_150_;
}
else
{
lean_inc(v_node_149_);
lean_dec(v_v_128_);
v___x_151_ = lean_box(0);
v_isShared_152_ = v_isSharedCheck_161_;
goto v_resetjp_150_;
}
v_resetjp_150_:
{
size_t v___x_153_; size_t v___x_154_; size_t v___x_155_; size_t v___x_156_; lean_object* v___x_157_; lean_object* v___x_159_; 
v___x_153_ = ((size_t)5ULL);
v___x_154_ = lean_usize_shift_right(v_x_115_, v___x_153_);
v___x_155_ = ((size_t)1ULL);
v___x_156_ = lean_usize_add(v_x_116_, v___x_155_);
v___x_157_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1___redArg(v_node_149_, v___x_154_, v___x_156_, v_x_117_, v_x_118_);
if (v_isShared_152_ == 0)
{
lean_ctor_set(v___x_151_, 0, v___x_157_);
v___x_159_ = v___x_151_;
goto v_reusejp_158_;
}
else
{
lean_object* v_reuseFailAlloc_160_; 
v_reuseFailAlloc_160_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_160_, 0, v___x_157_);
v___x_159_ = v_reuseFailAlloc_160_;
goto v_reusejp_158_;
}
v_reusejp_158_:
{
v___y_132_ = v___x_159_;
goto v___jp_131_;
}
}
}
default: 
{
lean_object* v___x_162_; 
v___x_162_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_162_, 0, v_x_117_);
lean_ctor_set(v___x_162_, 1, v_x_118_);
v___y_132_ = v___x_162_;
goto v___jp_131_;
}
}
v___jp_131_:
{
lean_object* v___x_133_; lean_object* v___x_135_; 
v___x_133_ = lean_array_uset(v_xs_x27_130_, v___x_121_, v___y_132_);
if (v_isShared_127_ == 0)
{
lean_ctor_set(v___x_126_, 0, v___x_133_);
v___x_135_ = v___x_126_;
goto v_reusejp_134_;
}
else
{
lean_object* v_reuseFailAlloc_136_; 
v_reuseFailAlloc_136_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_136_, 0, v___x_133_);
v___x_135_ = v_reuseFailAlloc_136_;
goto v_reusejp_134_;
}
v_reusejp_134_:
{
return v___x_135_;
}
}
}
}
}
else
{
lean_object* v_ks_165_; lean_object* v_vs_166_; lean_object* v___x_168_; uint8_t v_isShared_169_; uint8_t v_isSharedCheck_184_; 
v_ks_165_ = lean_ctor_get(v_x_114_, 0);
v_vs_166_ = lean_ctor_get(v_x_114_, 1);
v_isSharedCheck_184_ = !lean_is_exclusive(v_x_114_);
if (v_isSharedCheck_184_ == 0)
{
v___x_168_ = v_x_114_;
v_isShared_169_ = v_isSharedCheck_184_;
goto v_resetjp_167_;
}
else
{
lean_inc(v_vs_166_);
lean_inc(v_ks_165_);
lean_dec(v_x_114_);
v___x_168_ = lean_box(0);
v_isShared_169_ = v_isSharedCheck_184_;
goto v_resetjp_167_;
}
v_resetjp_167_:
{
lean_object* v___x_171_; 
if (v_isShared_169_ == 0)
{
v___x_171_ = v___x_168_;
goto v_reusejp_170_;
}
else
{
lean_object* v_reuseFailAlloc_183_; 
v_reuseFailAlloc_183_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_183_, 0, v_ks_165_);
lean_ctor_set(v_reuseFailAlloc_183_, 1, v_vs_166_);
v___x_171_ = v_reuseFailAlloc_183_;
goto v_reusejp_170_;
}
v_reusejp_170_:
{
lean_object* v_newNode_172_; size_t v___x_173_; uint8_t v___x_174_; 
v_newNode_172_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__2___redArg(v___x_171_, v_x_117_, v_x_118_);
v___x_173_ = ((size_t)7ULL);
v___x_174_ = lean_usize_dec_le(v___x_173_, v_x_116_);
if (v___x_174_ == 0)
{
lean_object* v___x_175_; lean_object* v___x_176_; uint8_t v___x_177_; 
v___x_175_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_172_);
v___x_176_ = lean_unsigned_to_nat(4u);
v___x_177_ = lean_nat_dec_lt(v___x_175_, v___x_176_);
lean_dec(v___x_175_);
if (v___x_177_ == 0)
{
lean_object* v_ks_178_; lean_object* v_vs_179_; lean_object* v___x_180_; lean_object* v___x_181_; lean_object* v___x_182_; 
v_ks_178_ = lean_ctor_get(v_newNode_172_, 0);
lean_inc_ref(v_ks_178_);
v_vs_179_ = lean_ctor_get(v_newNode_172_, 1);
lean_inc_ref(v_vs_179_);
lean_dec_ref(v_newNode_172_);
v___x_180_ = lean_unsigned_to_nat(0u);
v___x_181_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1___redArg___closed__0);
v___x_182_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__3___redArg(v_x_116_, v_ks_178_, v_vs_179_, v___x_180_, v___x_181_);
lean_dec_ref(v_vs_179_);
lean_dec_ref(v_ks_178_);
return v___x_182_;
}
else
{
return v_newNode_172_;
}
}
else
{
return v_newNode_172_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__3___redArg___usize(size_t v_depth_185_, lean_object* v_keys_186_, lean_object* v_vals_187_, size_t v_i_188_, lean_object* v_entries_189_){
_start:
{
size_t v___x_190_; uint8_t v___x_191_; 
v___x_190_ = lean_array_size(v_keys_186_);
v___x_191_ = lean_usize_dec_lt(v_i_188_, v___x_190_);
if (v___x_191_ == 0)
{
return v_entries_189_;
}
else
{
lean_object* v_k_192_; lean_object* v_v_193_; uint64_t v___x_194_; size_t v_h_195_; size_t v___x_196_; size_t v___x_197_; size_t v___x_198_; size_t v___x_199_; size_t v_h_200_; lean_object* v___x_201_; size_t v___x_202_; 
v_k_192_ = lean_array_uget_borrowed(v_keys_186_, v_i_188_);
v_v_193_ = lean_array_uget_borrowed(v_vals_187_, v_i_188_);
v___x_194_ = l_Lean_instHashableMVarId_hash(v_k_192_);
v_h_195_ = lean_uint64_to_usize(v___x_194_);
v___x_196_ = ((size_t)5ULL);
v___x_197_ = ((size_t)1ULL);
v___x_198_ = lean_usize_sub(v_depth_185_, v___x_197_);
v___x_199_ = lean_usize_mul(v___x_196_, v___x_198_);
v_h_200_ = lean_usize_shift_right(v_h_195_, v___x_199_);
lean_inc(v_v_193_);
lean_inc(v_k_192_);
v___x_201_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1___redArg(v_entries_189_, v_h_200_, v_depth_185_, v_k_192_, v_v_193_);
v___x_202_ = lean_usize_add(v_i_188_, v___x_197_);
v_i_188_ = v___x_202_;
v_entries_189_ = v___x_201_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__3___redArg___usize___boxed(lean_object* v_depth_204_, lean_object* v_keys_205_, lean_object* v_vals_206_, lean_object* v_i_207_, lean_object* v_entries_208_){
_start:
{
size_t v_depth_boxed_209_; size_t v_i_boxed_210_; lean_object* v_res_211_; 
v_depth_boxed_209_ = lean_unbox_usize(v_depth_204_);
lean_dec(v_depth_204_);
v_i_boxed_210_ = lean_unbox_usize(v_i_207_);
lean_dec(v_i_207_);
v_res_211_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__3___redArg___usize(v_depth_boxed_209_, v_keys_205_, v_vals_206_, v_i_boxed_210_, v_entries_208_);
lean_dec_ref(v_vals_206_);
lean_dec_ref(v_keys_205_);
return v_res_211_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__3___redArg___boxed(lean_object* v_depth_212_, lean_object* v_keys_213_, lean_object* v_vals_214_, lean_object* v_i_215_, lean_object* v_entries_216_){
_start:
{
size_t v_depth_boxed_217_; lean_object* v_res_218_; 
v_depth_boxed_217_ = lean_unbox_usize(v_depth_212_);
lean_dec(v_depth_212_);
v_res_218_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__3___redArg(v_depth_boxed_217_, v_keys_213_, v_vals_214_, v_i_215_, v_entries_216_);
lean_dec_ref(v_vals_214_);
lean_dec_ref(v_keys_213_);
return v_res_218_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_x_219_, lean_object* v_x_220_, lean_object* v_x_221_, lean_object* v_x_222_, lean_object* v_x_223_){
_start:
{
size_t v_x_1276__boxed_224_; size_t v_x_1277__boxed_225_; lean_object* v_res_226_; 
v_x_1276__boxed_224_ = lean_unbox_usize(v_x_220_);
lean_dec(v_x_220_);
v_x_1277__boxed_225_ = lean_unbox_usize(v_x_221_);
lean_dec(v_x_221_);
v_res_226_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1___redArg(v_x_219_, v_x_1276__boxed_224_, v_x_1277__boxed_225_, v_x_222_, v_x_223_);
return v_res_226_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0___redArg(lean_object* v_x_227_, lean_object* v_x_228_, lean_object* v_x_229_){
_start:
{
uint64_t v___x_230_; size_t v___x_231_; size_t v___x_232_; lean_object* v___x_233_; 
v___x_230_ = l_Lean_instHashableMVarId_hash(v_x_228_);
v___x_231_ = lean_uint64_to_usize(v___x_230_);
v___x_232_ = ((size_t)1ULL);
v___x_233_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1___redArg(v_x_227_, v___x_231_, v___x_232_, v_x_228_, v_x_229_);
return v___x_233_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(lean_object* v_mvarId_234_, lean_object* v_val_235_, lean_object* v___y_236_){
_start:
{
lean_object* v___x_238_; lean_object* v_mctx_239_; lean_object* v_cache_240_; lean_object* v_zetaDeltaFVarIds_241_; lean_object* v_postponed_242_; lean_object* v_diag_243_; lean_object* v___x_245_; uint8_t v_isShared_246_; uint8_t v_isSharedCheck_272_; 
v___x_238_ = lean_st_ref_take(v___y_236_);
v_mctx_239_ = lean_ctor_get(v___x_238_, 0);
v_cache_240_ = lean_ctor_get(v___x_238_, 1);
v_zetaDeltaFVarIds_241_ = lean_ctor_get(v___x_238_, 2);
v_postponed_242_ = lean_ctor_get(v___x_238_, 3);
v_diag_243_ = lean_ctor_get(v___x_238_, 4);
v_isSharedCheck_272_ = !lean_is_exclusive(v___x_238_);
if (v_isSharedCheck_272_ == 0)
{
v___x_245_ = v___x_238_;
v_isShared_246_ = v_isSharedCheck_272_;
goto v_resetjp_244_;
}
else
{
lean_inc(v_diag_243_);
lean_inc(v_postponed_242_);
lean_inc(v_zetaDeltaFVarIds_241_);
lean_inc(v_cache_240_);
lean_inc(v_mctx_239_);
lean_dec(v___x_238_);
v___x_245_ = lean_box(0);
v_isShared_246_ = v_isSharedCheck_272_;
goto v_resetjp_244_;
}
v_resetjp_244_:
{
lean_object* v_depth_247_; lean_object* v_levelAssignDepth_248_; lean_object* v_lmvarCounter_249_; lean_object* v_mvarCounter_250_; lean_object* v_lDecls_251_; lean_object* v_decls_252_; lean_object* v_userNames_253_; lean_object* v_lAssignment_254_; lean_object* v_eAssignment_255_; lean_object* v_dAssignment_256_; lean_object* v_instanceTypedMVars_257_; lean_object* v___x_259_; uint8_t v_isShared_260_; uint8_t v_isSharedCheck_271_; 
v_depth_247_ = lean_ctor_get(v_mctx_239_, 0);
v_levelAssignDepth_248_ = lean_ctor_get(v_mctx_239_, 1);
v_lmvarCounter_249_ = lean_ctor_get(v_mctx_239_, 2);
v_mvarCounter_250_ = lean_ctor_get(v_mctx_239_, 3);
v_lDecls_251_ = lean_ctor_get(v_mctx_239_, 4);
v_decls_252_ = lean_ctor_get(v_mctx_239_, 5);
v_userNames_253_ = lean_ctor_get(v_mctx_239_, 6);
v_lAssignment_254_ = lean_ctor_get(v_mctx_239_, 7);
v_eAssignment_255_ = lean_ctor_get(v_mctx_239_, 8);
v_dAssignment_256_ = lean_ctor_get(v_mctx_239_, 9);
v_instanceTypedMVars_257_ = lean_ctor_get(v_mctx_239_, 10);
v_isSharedCheck_271_ = !lean_is_exclusive(v_mctx_239_);
if (v_isSharedCheck_271_ == 0)
{
v___x_259_ = v_mctx_239_;
v_isShared_260_ = v_isSharedCheck_271_;
goto v_resetjp_258_;
}
else
{
lean_inc(v_instanceTypedMVars_257_);
lean_inc(v_dAssignment_256_);
lean_inc(v_eAssignment_255_);
lean_inc(v_lAssignment_254_);
lean_inc(v_userNames_253_);
lean_inc(v_decls_252_);
lean_inc(v_lDecls_251_);
lean_inc(v_mvarCounter_250_);
lean_inc(v_lmvarCounter_249_);
lean_inc(v_levelAssignDepth_248_);
lean_inc(v_depth_247_);
lean_dec(v_mctx_239_);
v___x_259_ = lean_box(0);
v_isShared_260_ = v_isSharedCheck_271_;
goto v_resetjp_258_;
}
v_resetjp_258_:
{
lean_object* v___x_261_; lean_object* v___x_262_; lean_object* v___x_264_; 
v___x_261_ = lean_box(0);
v___x_262_ = l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0___redArg(v_eAssignment_255_, v_mvarId_234_, v_val_235_);
if (v_isShared_260_ == 0)
{
lean_ctor_set(v___x_259_, 8, v___x_262_);
v___x_264_ = v___x_259_;
goto v_reusejp_263_;
}
else
{
lean_object* v_reuseFailAlloc_270_; 
v_reuseFailAlloc_270_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v_reuseFailAlloc_270_, 0, v_depth_247_);
lean_ctor_set(v_reuseFailAlloc_270_, 1, v_levelAssignDepth_248_);
lean_ctor_set(v_reuseFailAlloc_270_, 2, v_lmvarCounter_249_);
lean_ctor_set(v_reuseFailAlloc_270_, 3, v_mvarCounter_250_);
lean_ctor_set(v_reuseFailAlloc_270_, 4, v_lDecls_251_);
lean_ctor_set(v_reuseFailAlloc_270_, 5, v_decls_252_);
lean_ctor_set(v_reuseFailAlloc_270_, 6, v_userNames_253_);
lean_ctor_set(v_reuseFailAlloc_270_, 7, v_lAssignment_254_);
lean_ctor_set(v_reuseFailAlloc_270_, 8, v___x_262_);
lean_ctor_set(v_reuseFailAlloc_270_, 9, v_dAssignment_256_);
lean_ctor_set(v_reuseFailAlloc_270_, 10, v_instanceTypedMVars_257_);
v___x_264_ = v_reuseFailAlloc_270_;
goto v_reusejp_263_;
}
v_reusejp_263_:
{
lean_object* v___x_266_; 
if (v_isShared_246_ == 0)
{
lean_ctor_set(v___x_245_, 0, v___x_264_);
v___x_266_ = v___x_245_;
goto v_reusejp_265_;
}
else
{
lean_object* v_reuseFailAlloc_269_; 
v_reuseFailAlloc_269_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_269_, 0, v___x_264_);
lean_ctor_set(v_reuseFailAlloc_269_, 1, v_cache_240_);
lean_ctor_set(v_reuseFailAlloc_269_, 2, v_zetaDeltaFVarIds_241_);
lean_ctor_set(v_reuseFailAlloc_269_, 3, v_postponed_242_);
lean_ctor_set(v_reuseFailAlloc_269_, 4, v_diag_243_);
v___x_266_ = v_reuseFailAlloc_269_;
goto v_reusejp_265_;
}
v_reusejp_265_:
{
lean_object* v___x_267_; lean_object* v___x_268_; 
v___x_267_ = lean_st_ref_put(v___y_236_, v___x_266_);
v___x_268_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_268_, 0, v___x_261_);
return v___x_268_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg___boxed(lean_object* v_mvarId_273_, lean_object* v_val_274_, lean_object* v___y_275_, lean_object* v___y_276_){
_start:
{
lean_object* v_res_277_; 
v_res_277_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_273_, v_val_274_, v___y_275_);
lean_dec(v___y_275_);
return v_res_277_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim(lean_object* v_mvarId_279_, lean_object* v_a_280_, lean_object* v_a_281_, lean_object* v_a_282_, lean_object* v_a_283_){
_start:
{
lean_object* v___f_285_; lean_object* v___x_286_; 
v___f_285_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim___closed__0));
lean_inc(v_mvarId_279_);
v___x_286_ = l_Lean_MVarId_getType(v_mvarId_279_, v_a_280_, v_a_281_, v_a_282_, v_a_283_);
if (lean_obj_tag(v___x_286_) == 0)
{
lean_object* v_a_287_; lean_object* v___x_289_; uint8_t v_isShared_290_; uint8_t v_isSharedCheck_330_; 
v_a_287_ = lean_ctor_get(v___x_286_, 0);
v_isSharedCheck_330_ = !lean_is_exclusive(v___x_286_);
if (v_isSharedCheck_330_ == 0)
{
v___x_289_ = v___x_286_;
v_isShared_290_ = v_isSharedCheck_330_;
goto v_resetjp_288_;
}
else
{
lean_inc(v_a_287_);
lean_dec(v___x_286_);
v___x_289_ = lean_box(0);
v_isShared_290_ = v_isSharedCheck_330_;
goto v_resetjp_288_;
}
v_resetjp_288_:
{
lean_object* v___x_291_; 
v___x_291_ = lean_find_expr(v___f_285_, v_a_287_);
lean_dec(v_a_287_);
if (lean_obj_tag(v___x_291_) == 1)
{
lean_object* v_val_292_; lean_object* v___x_293_; lean_object* v___x_294_; 
lean_del_object(v___x_289_);
v_val_292_ = lean_ctor_get(v___x_291_, 0);
lean_inc(v_val_292_);
lean_dec_ref_known(v___x_291_, 1);
v___x_293_ = l_Lean_Expr_appArg_x21(v_val_292_);
lean_dec(v_val_292_);
lean_inc(v_mvarId_279_);
v___x_294_ = l_Lean_MVarId_getType(v_mvarId_279_, v_a_280_, v_a_281_, v_a_282_, v_a_283_);
if (lean_obj_tag(v___x_294_) == 0)
{
lean_object* v_a_295_; lean_object* v___x_296_; 
v_a_295_ = lean_ctor_get(v___x_294_, 0);
lean_inc(v_a_295_);
lean_dec_ref_known(v___x_294_, 1);
v___x_296_ = l_Lean_Meta_mkFalseElim(v_a_295_, v___x_293_, v_a_280_, v_a_281_, v_a_282_, v_a_283_);
if (lean_obj_tag(v___x_296_) == 0)
{
lean_object* v_a_297_; lean_object* v___x_298_; lean_object* v___x_300_; uint8_t v_isShared_301_; uint8_t v_isSharedCheck_307_; 
v_a_297_ = lean_ctor_get(v___x_296_, 0);
lean_inc(v_a_297_);
lean_dec_ref_known(v___x_296_, 1);
v___x_298_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_279_, v_a_297_, v_a_281_);
v_isSharedCheck_307_ = !lean_is_exclusive(v___x_298_);
if (v_isSharedCheck_307_ == 0)
{
lean_object* v_unused_308_; 
v_unused_308_ = lean_ctor_get(v___x_298_, 0);
lean_dec(v_unused_308_);
v___x_300_ = v___x_298_;
v_isShared_301_ = v_isSharedCheck_307_;
goto v_resetjp_299_;
}
else
{
lean_dec(v___x_298_);
v___x_300_ = lean_box(0);
v_isShared_301_ = v_isSharedCheck_307_;
goto v_resetjp_299_;
}
v_resetjp_299_:
{
uint8_t v___x_302_; lean_object* v___x_303_; lean_object* v___x_305_; 
v___x_302_ = 1;
v___x_303_ = lean_box(v___x_302_);
if (v_isShared_301_ == 0)
{
lean_ctor_set(v___x_300_, 0, v___x_303_);
v___x_305_ = v___x_300_;
goto v_reusejp_304_;
}
else
{
lean_object* v_reuseFailAlloc_306_; 
v_reuseFailAlloc_306_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_306_, 0, v___x_303_);
v___x_305_ = v_reuseFailAlloc_306_;
goto v_reusejp_304_;
}
v_reusejp_304_:
{
return v___x_305_;
}
}
}
else
{
lean_object* v_a_309_; lean_object* v___x_311_; uint8_t v_isShared_312_; uint8_t v_isSharedCheck_316_; 
lean_dec(v_mvarId_279_);
v_a_309_ = lean_ctor_get(v___x_296_, 0);
v_isSharedCheck_316_ = !lean_is_exclusive(v___x_296_);
if (v_isSharedCheck_316_ == 0)
{
v___x_311_ = v___x_296_;
v_isShared_312_ = v_isSharedCheck_316_;
goto v_resetjp_310_;
}
else
{
lean_inc(v_a_309_);
lean_dec(v___x_296_);
v___x_311_ = lean_box(0);
v_isShared_312_ = v_isSharedCheck_316_;
goto v_resetjp_310_;
}
v_resetjp_310_:
{
lean_object* v___x_314_; 
if (v_isShared_312_ == 0)
{
v___x_314_ = v___x_311_;
goto v_reusejp_313_;
}
else
{
lean_object* v_reuseFailAlloc_315_; 
v_reuseFailAlloc_315_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_315_, 0, v_a_309_);
v___x_314_ = v_reuseFailAlloc_315_;
goto v_reusejp_313_;
}
v_reusejp_313_:
{
return v___x_314_;
}
}
}
}
else
{
lean_object* v_a_317_; lean_object* v___x_319_; uint8_t v_isShared_320_; uint8_t v_isSharedCheck_324_; 
lean_dec_ref(v___x_293_);
lean_dec(v_mvarId_279_);
v_a_317_ = lean_ctor_get(v___x_294_, 0);
v_isSharedCheck_324_ = !lean_is_exclusive(v___x_294_);
if (v_isSharedCheck_324_ == 0)
{
v___x_319_ = v___x_294_;
v_isShared_320_ = v_isSharedCheck_324_;
goto v_resetjp_318_;
}
else
{
lean_inc(v_a_317_);
lean_dec(v___x_294_);
v___x_319_ = lean_box(0);
v_isShared_320_ = v_isSharedCheck_324_;
goto v_resetjp_318_;
}
v_resetjp_318_:
{
lean_object* v___x_322_; 
if (v_isShared_320_ == 0)
{
v___x_322_ = v___x_319_;
goto v_reusejp_321_;
}
else
{
lean_object* v_reuseFailAlloc_323_; 
v_reuseFailAlloc_323_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_323_, 0, v_a_317_);
v___x_322_ = v_reuseFailAlloc_323_;
goto v_reusejp_321_;
}
v_reusejp_321_:
{
return v___x_322_;
}
}
}
}
else
{
uint8_t v___x_325_; lean_object* v___x_326_; lean_object* v___x_328_; 
lean_dec(v___x_291_);
lean_dec(v_mvarId_279_);
v___x_325_ = 0;
v___x_326_ = lean_box(v___x_325_);
if (v_isShared_290_ == 0)
{
lean_ctor_set(v___x_289_, 0, v___x_326_);
v___x_328_ = v___x_289_;
goto v_reusejp_327_;
}
else
{
lean_object* v_reuseFailAlloc_329_; 
v_reuseFailAlloc_329_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_329_, 0, v___x_326_);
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
else
{
lean_object* v_a_331_; lean_object* v___x_333_; uint8_t v_isShared_334_; uint8_t v_isSharedCheck_338_; 
lean_dec(v_mvarId_279_);
v_a_331_ = lean_ctor_get(v___x_286_, 0);
v_isSharedCheck_338_ = !lean_is_exclusive(v___x_286_);
if (v_isSharedCheck_338_ == 0)
{
v___x_333_ = v___x_286_;
v_isShared_334_ = v_isSharedCheck_338_;
goto v_resetjp_332_;
}
else
{
lean_inc(v_a_331_);
lean_dec(v___x_286_);
v___x_333_ = lean_box(0);
v_isShared_334_ = v_isSharedCheck_338_;
goto v_resetjp_332_;
}
v_resetjp_332_:
{
lean_object* v___x_336_; 
if (v_isShared_334_ == 0)
{
v___x_336_ = v___x_333_;
goto v_reusejp_335_;
}
else
{
lean_object* v_reuseFailAlloc_337_; 
v_reuseFailAlloc_337_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_337_, 0, v_a_331_);
v___x_336_ = v_reuseFailAlloc_337_;
goto v_reusejp_335_;
}
v_reusejp_335_:
{
return v___x_336_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim___boxed(lean_object* v_mvarId_339_, lean_object* v_a_340_, lean_object* v_a_341_, lean_object* v_a_342_, lean_object* v_a_343_, lean_object* v_a_344_){
_start:
{
lean_object* v_res_345_; 
v_res_345_ = l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim(v_mvarId_339_, v_a_340_, v_a_341_, v_a_342_, v_a_343_);
lean_dec(v_a_343_);
lean_dec_ref(v_a_342_);
lean_dec(v_a_341_);
lean_dec_ref(v_a_340_);
return v_res_345_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0(lean_object* v_mvarId_346_, lean_object* v_val_347_, lean_object* v___y_348_, lean_object* v___y_349_, lean_object* v___y_350_, lean_object* v___y_351_){
_start:
{
lean_object* v___x_353_; 
v___x_353_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_346_, v_val_347_, v___y_349_);
return v___x_353_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___boxed(lean_object* v_mvarId_354_, lean_object* v_val_355_, lean_object* v___y_356_, lean_object* v___y_357_, lean_object* v___y_358_, lean_object* v___y_359_, lean_object* v___y_360_){
_start:
{
lean_object* v_res_361_; 
v_res_361_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0(v_mvarId_354_, v_val_355_, v___y_356_, v___y_357_, v___y_358_, v___y_359_);
lean_dec(v___y_359_);
lean_dec_ref(v___y_358_);
lean_dec(v___y_357_);
lean_dec_ref(v___y_356_);
return v_res_361_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0(lean_object* v_00_u03b2_362_, lean_object* v_x_363_, lean_object* v_x_364_, lean_object* v_x_365_){
_start:
{
lean_object* v___x_366_; 
v___x_366_ = l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0___redArg(v_x_363_, v_x_364_, v_x_365_);
return v___x_366_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_367_, lean_object* v_x_368_, size_t v_x_369_, size_t v_x_370_, lean_object* v_x_371_, lean_object* v_x_372_){
_start:
{
lean_object* v___x_373_; 
v___x_373_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1___redArg(v_x_368_, v_x_369_, v_x_370_, v_x_371_, v_x_372_);
return v___x_373_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b2_374_, lean_object* v_x_375_, lean_object* v_x_376_, lean_object* v_x_377_, lean_object* v_x_378_, lean_object* v_x_379_){
_start:
{
size_t v_x_1640__boxed_380_; size_t v_x_1641__boxed_381_; lean_object* v_res_382_; 
v_x_1640__boxed_380_ = lean_unbox_usize(v_x_376_);
lean_dec(v_x_376_);
v_x_1641__boxed_381_ = lean_unbox_usize(v_x_377_);
lean_dec(v_x_377_);
v_res_382_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1(v_00_u03b2_374_, v_x_375_, v_x_1640__boxed_380_, v_x_1641__boxed_381_, v_x_378_, v_x_379_);
return v_res_382_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_383_, lean_object* v_n_384_, lean_object* v_k_385_, lean_object* v_v_386_){
_start:
{
lean_object* v___x_387_; 
v___x_387_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__2___redArg(v_n_384_, v_k_385_, v_v_386_);
return v___x_387_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__3(lean_object* v_00_u03b2_388_, size_t v_depth_389_, lean_object* v_keys_390_, lean_object* v_vals_391_, lean_object* v_heq_392_, lean_object* v_i_393_, lean_object* v_entries_394_){
_start:
{
lean_object* v___x_395_; 
v___x_395_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__3___redArg(v_depth_389_, v_keys_390_, v_vals_391_, v_i_393_, v_entries_394_);
return v___x_395_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__3___boxed(lean_object* v_00_u03b2_396_, lean_object* v_depth_397_, lean_object* v_keys_398_, lean_object* v_vals_399_, lean_object* v_heq_400_, lean_object* v_i_401_, lean_object* v_entries_402_){
_start:
{
size_t v_depth_boxed_403_; lean_object* v_res_404_; 
v_depth_boxed_403_ = lean_unbox_usize(v_depth_397_);
lean_dec(v_depth_397_);
v_res_404_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__3(v_00_u03b2_396_, v_depth_boxed_403_, v_keys_398_, v_vals_399_, v_heq_400_, v_i_401_, v_entries_402_);
lean_dec_ref(v_vals_399_);
lean_dec_ref(v_keys_398_);
return v_res_404_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__2_spec__3(lean_object* v_00_u03b2_405_, lean_object* v_x_406_, lean_object* v_x_407_, lean_object* v_x_408_, lean_object* v_x_409_){
_start:
{
lean_object* v___x_410_; 
v___x_410_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__2_spec__3___redArg(v_x_406_, v_x_407_, v_x_408_, v_x_409_);
return v___x_410_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_isElimEmptyInductiveCandidate(lean_object* v_fvarId_411_, lean_object* v_a_412_, lean_object* v_a_413_, lean_object* v_a_414_, lean_object* v_a_415_){
_start:
{
lean_object* v___x_421_; 
v___x_421_ = l_Lean_FVarId_getType___redArg(v_fvarId_411_, v_a_412_, v_a_414_, v_a_415_);
if (lean_obj_tag(v___x_421_) == 0)
{
lean_object* v_a_422_; lean_object* v___x_423_; 
v_a_422_ = lean_ctor_get(v___x_421_, 0);
lean_inc(v_a_422_);
lean_dec_ref_known(v___x_421_, 1);
v___x_423_ = l_Lean_Meta_whnfD(v_a_422_, v_a_412_, v_a_413_, v_a_414_, v_a_415_);
if (lean_obj_tag(v___x_423_) == 0)
{
lean_object* v_a_424_; lean_object* v___x_426_; uint8_t v_isShared_427_; uint8_t v_isSharedCheck_450_; 
v_a_424_ = lean_ctor_get(v___x_423_, 0);
v_isSharedCheck_450_ = !lean_is_exclusive(v___x_423_);
if (v_isSharedCheck_450_ == 0)
{
v___x_426_ = v___x_423_;
v_isShared_427_ = v_isSharedCheck_450_;
goto v_resetjp_425_;
}
else
{
lean_inc(v_a_424_);
lean_dec(v___x_423_);
v___x_426_ = lean_box(0);
v_isShared_427_ = v_isSharedCheck_450_;
goto v_resetjp_425_;
}
v_resetjp_425_:
{
lean_object* v___x_428_; 
v___x_428_ = l_Lean_Expr_getAppFn(v_a_424_);
lean_dec(v_a_424_);
if (lean_obj_tag(v___x_428_) == 4)
{
lean_object* v_declName_429_; lean_object* v___x_430_; lean_object* v_env_431_; uint8_t v___x_432_; lean_object* v___x_433_; 
v_declName_429_ = lean_ctor_get(v___x_428_, 0);
lean_inc(v_declName_429_);
lean_dec_ref_known(v___x_428_, 2);
v___x_430_ = lean_st_ref_get(v_a_415_);
v_env_431_ = lean_ctor_get(v___x_430_, 0);
lean_inc_ref(v_env_431_);
lean_dec(v___x_430_);
v___x_432_ = 0;
v___x_433_ = l_Lean_Environment_find_x3f(v_env_431_, v_declName_429_, v___x_432_);
if (lean_obj_tag(v___x_433_) == 0)
{
lean_del_object(v___x_426_);
goto v___jp_417_;
}
else
{
lean_object* v_val_434_; 
v_val_434_ = lean_ctor_get(v___x_433_, 0);
lean_inc(v_val_434_);
lean_dec_ref_known(v___x_433_, 1);
if (lean_obj_tag(v_val_434_) == 5)
{
lean_object* v_val_435_; lean_object* v_numIndices_436_; lean_object* v_ctors_437_; lean_object* v___x_438_; lean_object* v___x_439_; uint8_t v___x_440_; 
v_val_435_ = lean_ctor_get(v_val_434_, 0);
lean_inc_ref(v_val_435_);
lean_dec_ref_known(v_val_434_, 1);
v_numIndices_436_ = lean_ctor_get(v_val_435_, 2);
lean_inc(v_numIndices_436_);
v_ctors_437_ = lean_ctor_get(v_val_435_, 4);
lean_inc(v_ctors_437_);
lean_dec_ref(v_val_435_);
v___x_438_ = l_List_lengthTR___redArg(v_ctors_437_);
lean_dec(v_ctors_437_);
v___x_439_ = lean_unsigned_to_nat(0u);
v___x_440_ = lean_nat_dec_eq(v___x_438_, v___x_439_);
lean_dec(v___x_438_);
if (v___x_440_ == 0)
{
uint8_t v___x_441_; lean_object* v___x_442_; lean_object* v___x_444_; 
v___x_441_ = lean_nat_dec_lt(v___x_439_, v_numIndices_436_);
lean_dec(v_numIndices_436_);
v___x_442_ = lean_box(v___x_441_);
if (v_isShared_427_ == 0)
{
lean_ctor_set(v___x_426_, 0, v___x_442_);
v___x_444_ = v___x_426_;
goto v_reusejp_443_;
}
else
{
lean_object* v_reuseFailAlloc_445_; 
v_reuseFailAlloc_445_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_445_, 0, v___x_442_);
v___x_444_ = v_reuseFailAlloc_445_;
goto v_reusejp_443_;
}
v_reusejp_443_:
{
return v___x_444_;
}
}
else
{
lean_object* v___x_446_; lean_object* v___x_448_; 
lean_dec(v_numIndices_436_);
v___x_446_ = lean_box(v___x_440_);
if (v_isShared_427_ == 0)
{
lean_ctor_set(v___x_426_, 0, v___x_446_);
v___x_448_ = v___x_426_;
goto v_reusejp_447_;
}
else
{
lean_object* v_reuseFailAlloc_449_; 
v_reuseFailAlloc_449_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_449_, 0, v___x_446_);
v___x_448_ = v_reuseFailAlloc_449_;
goto v_reusejp_447_;
}
v_reusejp_447_:
{
return v___x_448_;
}
}
}
else
{
lean_dec(v_val_434_);
lean_del_object(v___x_426_);
goto v___jp_417_;
}
}
}
else
{
lean_dec_ref(v___x_428_);
lean_del_object(v___x_426_);
goto v___jp_417_;
}
}
}
else
{
lean_object* v_a_451_; lean_object* v___x_453_; uint8_t v_isShared_454_; uint8_t v_isSharedCheck_458_; 
v_a_451_ = lean_ctor_get(v___x_423_, 0);
v_isSharedCheck_458_ = !lean_is_exclusive(v___x_423_);
if (v_isSharedCheck_458_ == 0)
{
v___x_453_ = v___x_423_;
v_isShared_454_ = v_isSharedCheck_458_;
goto v_resetjp_452_;
}
else
{
lean_inc(v_a_451_);
lean_dec(v___x_423_);
v___x_453_ = lean_box(0);
v_isShared_454_ = v_isSharedCheck_458_;
goto v_resetjp_452_;
}
v_resetjp_452_:
{
lean_object* v___x_456_; 
if (v_isShared_454_ == 0)
{
v___x_456_ = v___x_453_;
goto v_reusejp_455_;
}
else
{
lean_object* v_reuseFailAlloc_457_; 
v_reuseFailAlloc_457_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_457_, 0, v_a_451_);
v___x_456_ = v_reuseFailAlloc_457_;
goto v_reusejp_455_;
}
v_reusejp_455_:
{
return v___x_456_;
}
}
}
}
else
{
lean_object* v_a_459_; lean_object* v___x_461_; uint8_t v_isShared_462_; uint8_t v_isSharedCheck_466_; 
v_a_459_ = lean_ctor_get(v___x_421_, 0);
v_isSharedCheck_466_ = !lean_is_exclusive(v___x_421_);
if (v_isSharedCheck_466_ == 0)
{
v___x_461_ = v___x_421_;
v_isShared_462_ = v_isSharedCheck_466_;
goto v_resetjp_460_;
}
else
{
lean_inc(v_a_459_);
lean_dec(v___x_421_);
v___x_461_ = lean_box(0);
v_isShared_462_ = v_isSharedCheck_466_;
goto v_resetjp_460_;
}
v_resetjp_460_:
{
lean_object* v___x_464_; 
if (v_isShared_462_ == 0)
{
v___x_464_ = v___x_461_;
goto v_reusejp_463_;
}
else
{
lean_object* v_reuseFailAlloc_465_; 
v_reuseFailAlloc_465_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_465_, 0, v_a_459_);
v___x_464_ = v_reuseFailAlloc_465_;
goto v_reusejp_463_;
}
v_reusejp_463_:
{
return v___x_464_;
}
}
}
v___jp_417_:
{
uint8_t v___x_418_; lean_object* v___x_419_; lean_object* v___x_420_; 
v___x_418_ = 0;
v___x_419_ = lean_box(v___x_418_);
v___x_420_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_420_, 0, v___x_419_);
return v___x_420_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_isElimEmptyInductiveCandidate___boxed(lean_object* v_fvarId_467_, lean_object* v_a_468_, lean_object* v_a_469_, lean_object* v_a_470_, lean_object* v_a_471_, lean_object* v_a_472_){
_start:
{
lean_object* v_res_473_; 
v_res_473_ = l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_isElimEmptyInductiveCandidate(v_fvarId_467_, v_a_468_, v_a_469_, v_a_470_, v_a_471_);
lean_dec(v_a_471_);
lean_dec_ref(v_a_470_);
lean_dec(v_a_469_);
lean_dec_ref(v_a_468_);
return v_res_473_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ElimEmptyInductive_instMonadBacktrackSavedStateM___lam__0(lean_object* v_s_474_, lean_object* v___y_475_, lean_object* v___y_476_, lean_object* v___y_477_, lean_object* v___y_478_, lean_object* v___y_479_){
_start:
{
lean_object* v___x_481_; 
v___x_481_ = l_Lean_Meta_SavedState_restore___redArg(v_s_474_, v___y_477_, v___y_479_);
return v___x_481_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ElimEmptyInductive_instMonadBacktrackSavedStateM___lam__0___boxed(lean_object* v_s_482_, lean_object* v___y_483_, lean_object* v___y_484_, lean_object* v___y_485_, lean_object* v___y_486_, lean_object* v___y_487_, lean_object* v___y_488_){
_start:
{
lean_object* v_res_489_; 
v_res_489_ = l_Lean_Meta_ElimEmptyInductive_instMonadBacktrackSavedStateM___lam__0(v_s_482_, v___y_483_, v___y_484_, v___y_485_, v___y_486_, v___y_487_);
lean_dec(v___y_487_);
lean_dec_ref(v___y_486_);
lean_dec(v___y_485_);
lean_dec_ref(v___y_484_);
lean_dec(v___y_483_);
return v_res_489_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_ElimEmptyInductive_elim_spec__1___redArg___lam__0(lean_object* v_x_498_, lean_object* v___y_499_, lean_object* v___y_500_, lean_object* v___y_501_, lean_object* v___y_502_, lean_object* v___y_503_){
_start:
{
lean_object* v___x_505_; 
lean_inc(v___y_499_);
v___x_505_ = lean_apply_6(v_x_498_, v___y_499_, v___y_500_, v___y_501_, v___y_502_, v___y_503_, lean_box(0));
return v___x_505_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_ElimEmptyInductive_elim_spec__1___redArg___lam__0___boxed(lean_object* v_x_506_, lean_object* v___y_507_, lean_object* v___y_508_, lean_object* v___y_509_, lean_object* v___y_510_, lean_object* v___y_511_, lean_object* v___y_512_){
_start:
{
lean_object* v_res_513_; 
v_res_513_ = l_Lean_MVarId_withContext___at___00Lean_Meta_ElimEmptyInductive_elim_spec__1___redArg___lam__0(v_x_506_, v___y_507_, v___y_508_, v___y_509_, v___y_510_, v___y_511_);
lean_dec(v___y_507_);
return v_res_513_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_ElimEmptyInductive_elim_spec__1___redArg(lean_object* v_mvarId_514_, lean_object* v_x_515_, lean_object* v___y_516_, lean_object* v___y_517_, lean_object* v___y_518_, lean_object* v___y_519_, lean_object* v___y_520_){
_start:
{
lean_object* v___f_522_; lean_object* v___x_523_; 
lean_inc(v___y_516_);
v___f_522_ = lean_alloc_closure((void*)(l_Lean_MVarId_withContext___at___00Lean_Meta_ElimEmptyInductive_elim_spec__1___redArg___lam__0___boxed), 7, 2);
lean_closure_set(v___f_522_, 0, v_x_515_);
lean_closure_set(v___f_522_, 1, v___y_516_);
v___x_523_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withMVarContextImp(lean_box(0), v_mvarId_514_, v___f_522_, v___y_517_, v___y_518_, v___y_519_, v___y_520_);
if (lean_obj_tag(v___x_523_) == 0)
{
return v___x_523_;
}
else
{
lean_object* v_a_524_; lean_object* v___x_526_; uint8_t v_isShared_527_; uint8_t v_isSharedCheck_531_; 
v_a_524_ = lean_ctor_get(v___x_523_, 0);
v_isSharedCheck_531_ = !lean_is_exclusive(v___x_523_);
if (v_isSharedCheck_531_ == 0)
{
v___x_526_ = v___x_523_;
v_isShared_527_ = v_isSharedCheck_531_;
goto v_resetjp_525_;
}
else
{
lean_inc(v_a_524_);
lean_dec(v___x_523_);
v___x_526_ = lean_box(0);
v_isShared_527_ = v_isSharedCheck_531_;
goto v_resetjp_525_;
}
v_resetjp_525_:
{
lean_object* v___x_529_; 
if (v_isShared_527_ == 0)
{
v___x_529_ = v___x_526_;
goto v_reusejp_528_;
}
else
{
lean_object* v_reuseFailAlloc_530_; 
v_reuseFailAlloc_530_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_530_, 0, v_a_524_);
v___x_529_ = v_reuseFailAlloc_530_;
goto v_reusejp_528_;
}
v_reusejp_528_:
{
return v___x_529_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_ElimEmptyInductive_elim_spec__1___redArg___boxed(lean_object* v_mvarId_532_, lean_object* v_x_533_, lean_object* v___y_534_, lean_object* v___y_535_, lean_object* v___y_536_, lean_object* v___y_537_, lean_object* v___y_538_, lean_object* v___y_539_){
_start:
{
lean_object* v_res_540_; 
v_res_540_ = l_Lean_MVarId_withContext___at___00Lean_Meta_ElimEmptyInductive_elim_spec__1___redArg(v_mvarId_532_, v_x_533_, v___y_534_, v___y_535_, v___y_536_, v___y_537_, v___y_538_);
lean_dec(v___y_538_);
lean_dec_ref(v___y_537_);
lean_dec(v___y_536_);
lean_dec_ref(v___y_535_);
lean_dec(v___y_534_);
return v_res_540_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_ElimEmptyInductive_elim_spec__1(lean_object* v_00_u03b1_541_, lean_object* v_mvarId_542_, lean_object* v_x_543_, lean_object* v___y_544_, lean_object* v___y_545_, lean_object* v___y_546_, lean_object* v___y_547_, lean_object* v___y_548_){
_start:
{
lean_object* v___x_550_; 
v___x_550_ = l_Lean_MVarId_withContext___at___00Lean_Meta_ElimEmptyInductive_elim_spec__1___redArg(v_mvarId_542_, v_x_543_, v___y_544_, v___y_545_, v___y_546_, v___y_547_, v___y_548_);
return v___x_550_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_ElimEmptyInductive_elim_spec__1___boxed(lean_object* v_00_u03b1_551_, lean_object* v_mvarId_552_, lean_object* v_x_553_, lean_object* v___y_554_, lean_object* v___y_555_, lean_object* v___y_556_, lean_object* v___y_557_, lean_object* v___y_558_, lean_object* v___y_559_){
_start:
{
lean_object* v_res_560_; 
v_res_560_ = l_Lean_MVarId_withContext___at___00Lean_Meta_ElimEmptyInductive_elim_spec__1(v_00_u03b1_551_, v_mvarId_552_, v_x_553_, v___y_554_, v___y_555_, v___y_556_, v___y_557_, v___y_558_);
lean_dec(v___y_558_);
lean_dec_ref(v___y_557_);
lean_dec(v___y_556_);
lean_dec_ref(v___y_555_);
lean_dec(v___y_554_);
return v_res_560_;
}
}
LEAN_EXPORT lean_object* l_Lean_commitWhen___at___00Lean_Meta_ElimEmptyInductive_elim_spec__4(lean_object* v_x_561_, lean_object* v___y_562_, lean_object* v___y_563_, lean_object* v___y_564_, lean_object* v___y_565_, lean_object* v___y_566_){
_start:
{
lean_object* v___x_568_; 
v___x_568_ = l_Lean_Meta_saveState___redArg(v___y_564_, v___y_566_);
if (lean_obj_tag(v___x_568_) == 0)
{
lean_object* v_a_569_; lean_object* v___y_571_; lean_object* v_a_572_; lean_object* v___x_592_; 
v_a_569_ = lean_ctor_get(v___x_568_, 0);
lean_inc(v_a_569_);
lean_dec_ref_known(v___x_568_, 1);
lean_inc(v___y_566_);
lean_inc_ref(v___y_565_);
lean_inc(v___y_564_);
lean_inc_ref(v___y_563_);
lean_inc(v___y_562_);
v___x_592_ = lean_apply_6(v_x_561_, v___y_562_, v___y_563_, v___y_564_, v___y_565_, v___y_566_, lean_box(0));
if (lean_obj_tag(v___x_592_) == 0)
{
lean_object* v_a_593_; uint8_t v___x_594_; 
v_a_593_ = lean_ctor_get(v___x_592_, 0);
lean_inc(v_a_593_);
v___x_594_ = lean_unbox(v_a_593_);
if (v___x_594_ == 0)
{
lean_object* v___x_595_; 
lean_dec_ref_known(v___x_592_, 1);
lean_inc(v_a_569_);
v___x_595_ = l_Lean_Meta_SavedState_restore___redArg(v_a_569_, v___y_564_, v___y_566_);
if (lean_obj_tag(v___x_595_) == 0)
{
lean_object* v___x_597_; uint8_t v_isShared_598_; uint8_t v_isSharedCheck_602_; 
lean_dec(v_a_569_);
v_isSharedCheck_602_ = !lean_is_exclusive(v___x_595_);
if (v_isSharedCheck_602_ == 0)
{
lean_object* v_unused_603_; 
v_unused_603_ = lean_ctor_get(v___x_595_, 0);
lean_dec(v_unused_603_);
v___x_597_ = v___x_595_;
v_isShared_598_ = v_isSharedCheck_602_;
goto v_resetjp_596_;
}
else
{
lean_dec(v___x_595_);
v___x_597_ = lean_box(0);
v_isShared_598_ = v_isSharedCheck_602_;
goto v_resetjp_596_;
}
v_resetjp_596_:
{
lean_object* v___x_600_; 
if (v_isShared_598_ == 0)
{
lean_ctor_set(v___x_597_, 0, v_a_593_);
v___x_600_ = v___x_597_;
goto v_reusejp_599_;
}
else
{
lean_object* v_reuseFailAlloc_601_; 
v_reuseFailAlloc_601_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_601_, 0, v_a_593_);
v___x_600_ = v_reuseFailAlloc_601_;
goto v_reusejp_599_;
}
v_reusejp_599_:
{
return v___x_600_;
}
}
}
else
{
lean_object* v_a_604_; lean_object* v___x_606_; uint8_t v_isShared_607_; uint8_t v_isSharedCheck_611_; 
lean_dec(v_a_593_);
v_a_604_ = lean_ctor_get(v___x_595_, 0);
v_isSharedCheck_611_ = !lean_is_exclusive(v___x_595_);
if (v_isSharedCheck_611_ == 0)
{
v___x_606_ = v___x_595_;
v_isShared_607_ = v_isSharedCheck_611_;
goto v_resetjp_605_;
}
else
{
lean_inc(v_a_604_);
lean_dec(v___x_595_);
v___x_606_ = lean_box(0);
v_isShared_607_ = v_isSharedCheck_611_;
goto v_resetjp_605_;
}
v_resetjp_605_:
{
lean_object* v___x_609_; 
lean_inc(v_a_604_);
if (v_isShared_607_ == 0)
{
v___x_609_ = v___x_606_;
goto v_reusejp_608_;
}
else
{
lean_object* v_reuseFailAlloc_610_; 
v_reuseFailAlloc_610_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_610_, 0, v_a_604_);
v___x_609_ = v_reuseFailAlloc_610_;
goto v_reusejp_608_;
}
v_reusejp_608_:
{
v___y_571_ = v___x_609_;
v_a_572_ = v_a_604_;
goto v___jp_570_;
}
}
}
}
else
{
lean_dec(v_a_593_);
lean_dec(v_a_569_);
return v___x_592_;
}
}
else
{
lean_object* v_a_612_; 
v_a_612_ = lean_ctor_get(v___x_592_, 0);
lean_inc(v_a_612_);
v___y_571_ = v___x_592_;
v_a_572_ = v_a_612_;
goto v___jp_570_;
}
v___jp_570_:
{
uint8_t v___x_573_; 
v___x_573_ = l_Lean_Exception_isInterrupt(v_a_572_);
if (v___x_573_ == 0)
{
uint8_t v___x_574_; 
lean_inc_ref(v_a_572_);
v___x_574_ = l_Lean_Exception_isRuntime(v_a_572_);
if (v___x_574_ == 0)
{
lean_object* v___x_575_; 
lean_dec_ref(v___y_571_);
v___x_575_ = l_Lean_Meta_SavedState_restore___redArg(v_a_569_, v___y_564_, v___y_566_);
if (lean_obj_tag(v___x_575_) == 0)
{
lean_object* v___x_577_; uint8_t v_isShared_578_; uint8_t v_isSharedCheck_582_; 
v_isSharedCheck_582_ = !lean_is_exclusive(v___x_575_);
if (v_isSharedCheck_582_ == 0)
{
lean_object* v_unused_583_; 
v_unused_583_ = lean_ctor_get(v___x_575_, 0);
lean_dec(v_unused_583_);
v___x_577_ = v___x_575_;
v_isShared_578_ = v_isSharedCheck_582_;
goto v_resetjp_576_;
}
else
{
lean_dec(v___x_575_);
v___x_577_ = lean_box(0);
v_isShared_578_ = v_isSharedCheck_582_;
goto v_resetjp_576_;
}
v_resetjp_576_:
{
lean_object* v___x_580_; 
if (v_isShared_578_ == 0)
{
lean_ctor_set_tag(v___x_577_, 1);
lean_ctor_set(v___x_577_, 0, v_a_572_);
v___x_580_ = v___x_577_;
goto v_reusejp_579_;
}
else
{
lean_object* v_reuseFailAlloc_581_; 
v_reuseFailAlloc_581_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_581_, 0, v_a_572_);
v___x_580_ = v_reuseFailAlloc_581_;
goto v_reusejp_579_;
}
v_reusejp_579_:
{
return v___x_580_;
}
}
}
else
{
lean_object* v_a_584_; lean_object* v___x_586_; uint8_t v_isShared_587_; uint8_t v_isSharedCheck_591_; 
lean_dec_ref(v_a_572_);
v_a_584_ = lean_ctor_get(v___x_575_, 0);
v_isSharedCheck_591_ = !lean_is_exclusive(v___x_575_);
if (v_isSharedCheck_591_ == 0)
{
v___x_586_ = v___x_575_;
v_isShared_587_ = v_isSharedCheck_591_;
goto v_resetjp_585_;
}
else
{
lean_inc(v_a_584_);
lean_dec(v___x_575_);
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
else
{
lean_dec_ref(v_a_572_);
lean_dec(v_a_569_);
return v___y_571_;
}
}
else
{
lean_dec_ref(v_a_572_);
lean_dec(v_a_569_);
return v___y_571_;
}
}
}
else
{
lean_object* v_a_613_; lean_object* v___x_615_; uint8_t v_isShared_616_; uint8_t v_isSharedCheck_620_; 
lean_dec_ref(v_x_561_);
v_a_613_ = lean_ctor_get(v___x_568_, 0);
v_isSharedCheck_620_ = !lean_is_exclusive(v___x_568_);
if (v_isSharedCheck_620_ == 0)
{
v___x_615_ = v___x_568_;
v_isShared_616_ = v_isSharedCheck_620_;
goto v_resetjp_614_;
}
else
{
lean_inc(v_a_613_);
lean_dec(v___x_568_);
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
}
LEAN_EXPORT lean_object* l_Lean_commitWhen___at___00Lean_Meta_ElimEmptyInductive_elim_spec__4___boxed(lean_object* v_x_621_, lean_object* v___y_622_, lean_object* v___y_623_, lean_object* v___y_624_, lean_object* v___y_625_, lean_object* v___y_626_, lean_object* v___y_627_){
_start:
{
lean_object* v_res_628_; 
v_res_628_ = l_Lean_commitWhen___at___00Lean_Meta_ElimEmptyInductive_elim_spec__4(v_x_621_, v___y_622_, v___y_623_, v___y_624_, v___y_625_, v___y_626_);
lean_dec(v___y_626_);
lean_dec_ref(v___y_625_);
lean_dec(v___y_624_);
lean_dec_ref(v___y_623_);
lean_dec(v___y_622_);
return v_res_628_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3_spec__3(lean_object* v_msgData_629_, lean_object* v___y_630_, lean_object* v___y_631_, lean_object* v___y_632_, lean_object* v___y_633_){
_start:
{
lean_object* v___x_635_; lean_object* v_env_636_; uint8_t v___x_637_; lean_object* v_env_638_; lean_object* v___x_639_; lean_object* v_toCold_640_; lean_object* v_mctx_641_; lean_object* v_lctx_642_; lean_object* v_options_643_; lean_object* v___x_644_; lean_object* v___x_645_; lean_object* v___x_646_; 
v___x_635_ = lean_st_ref_get(v___y_633_);
v_env_636_ = lean_ctor_get(v___x_635_, 0);
lean_inc_ref(v_env_636_);
lean_dec(v___x_635_);
v___x_637_ = 0;
v_env_638_ = l_Lean_Environment_setRecordingDeps(v_env_636_, v___x_637_);
v___x_639_ = lean_st_ref_get(v___y_631_);
v_toCold_640_ = lean_ctor_get(v___y_632_, 0);
v_mctx_641_ = lean_ctor_get(v___x_639_, 0);
lean_inc_ref(v_mctx_641_);
lean_dec(v___x_639_);
v_lctx_642_ = lean_ctor_get(v___y_630_, 2);
v_options_643_ = lean_ctor_get(v_toCold_640_, 2);
lean_inc_ref(v_options_643_);
lean_inc_ref(v_lctx_642_);
v___x_644_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_644_, 0, v_env_638_);
lean_ctor_set(v___x_644_, 1, v_mctx_641_);
lean_ctor_set(v___x_644_, 2, v_lctx_642_);
lean_ctor_set(v___x_644_, 3, v_options_643_);
v___x_645_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_645_, 0, v___x_644_);
lean_ctor_set(v___x_645_, 1, v_msgData_629_);
v___x_646_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_646_, 0, v___x_645_);
return v___x_646_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3_spec__3___boxed(lean_object* v_msgData_647_, lean_object* v___y_648_, lean_object* v___y_649_, lean_object* v___y_650_, lean_object* v___y_651_, lean_object* v___y_652_){
_start:
{
lean_object* v_res_653_; 
v_res_653_ = l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3_spec__3(v_msgData_647_, v___y_648_, v___y_649_, v___y_650_, v___y_651_);
lean_dec(v___y_651_);
lean_dec_ref(v___y_650_);
lean_dec(v___y_649_);
lean_dec_ref(v___y_648_);
return v_res_653_;
}
}
static double _init_l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3___redArg___closed__0(void){
_start:
{
lean_object* v___x_654_; double v___x_655_; 
v___x_654_ = lean_unsigned_to_nat(0u);
v___x_655_ = lean_float_of_nat(v___x_654_);
return v___x_655_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3___redArg(lean_object* v_cls_659_, lean_object* v_msg_660_, lean_object* v___y_661_, lean_object* v___y_662_, lean_object* v___y_663_, lean_object* v___y_664_){
_start:
{
lean_object* v_ref_666_; lean_object* v___x_667_; lean_object* v_a_668_; lean_object* v___x_670_; uint8_t v_isShared_671_; uint8_t v_isSharedCheck_713_; 
v_ref_666_ = lean_ctor_get(v___y_663_, 2);
v___x_667_ = l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3_spec__3(v_msg_660_, v___y_661_, v___y_662_, v___y_663_, v___y_664_);
v_a_668_ = lean_ctor_get(v___x_667_, 0);
v_isSharedCheck_713_ = !lean_is_exclusive(v___x_667_);
if (v_isSharedCheck_713_ == 0)
{
v___x_670_ = v___x_667_;
v_isShared_671_ = v_isSharedCheck_713_;
goto v_resetjp_669_;
}
else
{
lean_inc(v_a_668_);
lean_dec(v___x_667_);
v___x_670_ = lean_box(0);
v_isShared_671_ = v_isSharedCheck_713_;
goto v_resetjp_669_;
}
v_resetjp_669_:
{
lean_object* v___x_672_; lean_object* v_traceState_673_; lean_object* v_env_674_; lean_object* v_nextMacroScope_675_; lean_object* v_ngen_676_; lean_object* v_auxDeclNGen_677_; lean_object* v_cache_678_; lean_object* v_recordedDeps_679_; lean_object* v_messages_680_; lean_object* v_infoState_681_; lean_object* v_snapshotTasks_682_; lean_object* v___x_684_; uint8_t v_isShared_685_; uint8_t v_isSharedCheck_712_; 
v___x_672_ = lean_st_ref_take(v___y_664_);
v_traceState_673_ = lean_ctor_get(v___x_672_, 4);
v_env_674_ = lean_ctor_get(v___x_672_, 0);
v_nextMacroScope_675_ = lean_ctor_get(v___x_672_, 1);
v_ngen_676_ = lean_ctor_get(v___x_672_, 2);
v_auxDeclNGen_677_ = lean_ctor_get(v___x_672_, 3);
v_cache_678_ = lean_ctor_get(v___x_672_, 5);
v_recordedDeps_679_ = lean_ctor_get(v___x_672_, 6);
v_messages_680_ = lean_ctor_get(v___x_672_, 7);
v_infoState_681_ = lean_ctor_get(v___x_672_, 8);
v_snapshotTasks_682_ = lean_ctor_get(v___x_672_, 9);
v_isSharedCheck_712_ = !lean_is_exclusive(v___x_672_);
if (v_isSharedCheck_712_ == 0)
{
v___x_684_ = v___x_672_;
v_isShared_685_ = v_isSharedCheck_712_;
goto v_resetjp_683_;
}
else
{
lean_inc(v_snapshotTasks_682_);
lean_inc(v_infoState_681_);
lean_inc(v_messages_680_);
lean_inc(v_recordedDeps_679_);
lean_inc(v_cache_678_);
lean_inc(v_traceState_673_);
lean_inc(v_auxDeclNGen_677_);
lean_inc(v_ngen_676_);
lean_inc(v_nextMacroScope_675_);
lean_inc(v_env_674_);
lean_dec(v___x_672_);
v___x_684_ = lean_box(0);
v_isShared_685_ = v_isSharedCheck_712_;
goto v_resetjp_683_;
}
v_resetjp_683_:
{
uint64_t v_tid_686_; lean_object* v_traces_687_; lean_object* v___x_689_; uint8_t v_isShared_690_; uint8_t v_isSharedCheck_711_; 
v_tid_686_ = lean_ctor_get_uint64(v_traceState_673_, sizeof(void*)*1);
v_traces_687_ = lean_ctor_get(v_traceState_673_, 0);
v_isSharedCheck_711_ = !lean_is_exclusive(v_traceState_673_);
if (v_isSharedCheck_711_ == 0)
{
v___x_689_ = v_traceState_673_;
v_isShared_690_ = v_isSharedCheck_711_;
goto v_resetjp_688_;
}
else
{
lean_inc(v_traces_687_);
lean_dec(v_traceState_673_);
v___x_689_ = lean_box(0);
v_isShared_690_ = v_isSharedCheck_711_;
goto v_resetjp_688_;
}
v_resetjp_688_:
{
lean_object* v___x_691_; lean_object* v___x_692_; double v___x_693_; uint8_t v___x_694_; lean_object* v___x_695_; lean_object* v___x_696_; lean_object* v___x_697_; lean_object* v___x_698_; lean_object* v___x_699_; lean_object* v___x_700_; lean_object* v___x_702_; 
v___x_691_ = lean_box(0);
v___x_692_ = lean_box(0);
v___x_693_ = lean_float_once(&l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3___redArg___closed__0, &l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3___redArg___closed__0_once, _init_l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3___redArg___closed__0);
v___x_694_ = 0;
v___x_695_ = ((lean_object*)(l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3___redArg___closed__1));
v___x_696_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v___x_696_, 0, v_cls_659_);
lean_ctor_set(v___x_696_, 1, v___x_692_);
lean_ctor_set(v___x_696_, 2, v___x_695_);
lean_ctor_set_float(v___x_696_, sizeof(void*)*3, v___x_693_);
lean_ctor_set_float(v___x_696_, sizeof(void*)*3 + 8, v___x_693_);
lean_ctor_set_uint8(v___x_696_, sizeof(void*)*3 + 16, v___x_694_);
v___x_697_ = ((lean_object*)(l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3___redArg___closed__2));
v___x_698_ = lean_alloc_ctor(9, 3, 0);
lean_ctor_set(v___x_698_, 0, v___x_696_);
lean_ctor_set(v___x_698_, 1, v_a_668_);
lean_ctor_set(v___x_698_, 2, v___x_697_);
lean_inc(v_ref_666_);
v___x_699_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_699_, 0, v_ref_666_);
lean_ctor_set(v___x_699_, 1, v___x_698_);
v___x_700_ = l_Lean_PersistentArray_push___redArg(v_traces_687_, v___x_699_);
if (v_isShared_690_ == 0)
{
lean_ctor_set(v___x_689_, 0, v___x_700_);
v___x_702_ = v___x_689_;
goto v_reusejp_701_;
}
else
{
lean_object* v_reuseFailAlloc_710_; 
v_reuseFailAlloc_710_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_710_, 0, v___x_700_);
lean_ctor_set_uint64(v_reuseFailAlloc_710_, sizeof(void*)*1, v_tid_686_);
v___x_702_ = v_reuseFailAlloc_710_;
goto v_reusejp_701_;
}
v_reusejp_701_:
{
lean_object* v___x_704_; 
if (v_isShared_685_ == 0)
{
lean_ctor_set(v___x_684_, 4, v___x_702_);
v___x_704_ = v___x_684_;
goto v_reusejp_703_;
}
else
{
lean_object* v_reuseFailAlloc_709_; 
v_reuseFailAlloc_709_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_709_, 0, v_env_674_);
lean_ctor_set(v_reuseFailAlloc_709_, 1, v_nextMacroScope_675_);
lean_ctor_set(v_reuseFailAlloc_709_, 2, v_ngen_676_);
lean_ctor_set(v_reuseFailAlloc_709_, 3, v_auxDeclNGen_677_);
lean_ctor_set(v_reuseFailAlloc_709_, 4, v___x_702_);
lean_ctor_set(v_reuseFailAlloc_709_, 5, v_cache_678_);
lean_ctor_set(v_reuseFailAlloc_709_, 6, v_recordedDeps_679_);
lean_ctor_set(v_reuseFailAlloc_709_, 7, v_messages_680_);
lean_ctor_set(v_reuseFailAlloc_709_, 8, v_infoState_681_);
lean_ctor_set(v_reuseFailAlloc_709_, 9, v_snapshotTasks_682_);
v___x_704_ = v_reuseFailAlloc_709_;
goto v_reusejp_703_;
}
v_reusejp_703_:
{
lean_object* v___x_705_; lean_object* v___x_707_; 
v___x_705_ = lean_st_ref_put(v___y_664_, v___x_704_);
if (v_isShared_671_ == 0)
{
lean_ctor_set(v___x_670_, 0, v___x_691_);
v___x_707_ = v___x_670_;
goto v_reusejp_706_;
}
else
{
lean_object* v_reuseFailAlloc_708_; 
v_reuseFailAlloc_708_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_708_, 0, v___x_691_);
v___x_707_ = v_reuseFailAlloc_708_;
goto v_reusejp_706_;
}
v_reusejp_706_:
{
return v___x_707_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3___redArg___boxed(lean_object* v_cls_714_, lean_object* v_msg_715_, lean_object* v___y_716_, lean_object* v___y_717_, lean_object* v___y_718_, lean_object* v___y_719_, lean_object* v___y_720_){
_start:
{
lean_object* v_res_721_; 
v_res_721_ = l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3___redArg(v_cls_714_, v_msg_715_, v___y_716_, v___y_717_, v___y_718_, v___y_719_);
lean_dec(v___y_719_);
lean_dec_ref(v___y_718_);
lean_dec(v___y_717_);
lean_dec_ref(v___y_716_);
return v_res_721_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__2___lam__0___boxed(lean_object* v_mvarId_729_, lean_object* v_fields_730_, lean_object* v_subst_731_, lean_object* v_sz_732_, lean_object* v___x_733_, lean_object* v___x_734_, lean_object* v___x_735_, lean_object* v___y_736_, lean_object* v___y_737_, lean_object* v___y_738_, lean_object* v___y_739_, lean_object* v___y_740_, lean_object* v___y_741_){
_start:
{
size_t v_sz_boxed_742_; size_t v___x_16006__boxed_743_; uint8_t v___x_16008__boxed_744_; lean_object* v_res_745_; 
v_sz_boxed_742_ = lean_unbox_usize(v_sz_732_);
lean_dec(v_sz_732_);
v___x_16006__boxed_743_ = lean_unbox_usize(v___x_733_);
lean_dec(v___x_733_);
v___x_16008__boxed_744_ = lean_unbox(v___x_735_);
v_res_745_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__2___lam__0(v_mvarId_729_, v_fields_730_, v_subst_731_, v_sz_boxed_742_, v___x_16006__boxed_743_, v___x_734_, v___x_16008__boxed_744_, v___y_736_, v___y_737_, v___y_738_, v___y_739_, v___y_740_);
lean_dec(v___y_740_);
lean_dec_ref(v___y_739_);
lean_dec(v___y_738_);
lean_dec_ref(v___y_737_);
lean_dec(v___y_736_);
lean_dec_ref(v_fields_730_);
return v_res_745_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__2(lean_object* v_val_746_, lean_object* v_as_747_, size_t v_sz_748_, size_t v_i_749_, lean_object* v_b_750_, lean_object* v___y_751_, lean_object* v___y_752_, lean_object* v___y_753_, lean_object* v___y_754_, lean_object* v___y_755_){
_start:
{
uint8_t v___x_757_; 
v___x_757_ = lean_usize_dec_lt(v_i_749_, v_sz_748_);
if (v___x_757_ == 0)
{
lean_object* v___x_758_; 
v___x_758_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_758_, 0, v_b_750_);
return v___x_758_;
}
else
{
lean_object* v_a_759_; lean_object* v_toInductionSubgoal_760_; lean_object* v___x_762_; uint8_t v_isShared_763_; uint8_t v_isSharedCheck_802_; 
lean_dec_ref(v_b_750_);
v_a_759_ = lean_array_uget(v_as_747_, v_i_749_);
v_toInductionSubgoal_760_ = lean_ctor_get(v_a_759_, 0);
v_isSharedCheck_802_ = !lean_is_exclusive(v_a_759_);
if (v_isSharedCheck_802_ == 0)
{
lean_object* v_unused_803_; 
v_unused_803_ = lean_ctor_get(v_a_759_, 1);
lean_dec(v_unused_803_);
v___x_762_ = v_a_759_;
v_isShared_763_ = v_isSharedCheck_802_;
goto v_resetjp_761_;
}
else
{
lean_inc(v_toInductionSubgoal_760_);
lean_dec(v_a_759_);
v___x_762_ = lean_box(0);
v_isShared_763_ = v_isSharedCheck_802_;
goto v_resetjp_761_;
}
v_resetjp_761_:
{
lean_object* v_mvarId_764_; lean_object* v_fields_765_; lean_object* v_subst_766_; lean_object* v___x_767_; lean_object* v___x_768_; lean_object* v___x_769_; uint8_t v___x_770_; size_t v_sz_771_; lean_object* v___x_772_; lean_object* v___x_773_; lean_object* v___x_774_; lean_object* v___f_775_; lean_object* v___x_776_; 
v_mvarId_764_ = lean_ctor_get(v_toInductionSubgoal_760_, 0);
lean_inc_n(v_mvarId_764_, 2);
v_fields_765_ = lean_ctor_get(v_toInductionSubgoal_760_, 1);
lean_inc_ref(v_fields_765_);
v_subst_766_ = lean_ctor_get(v_toInductionSubgoal_760_, 2);
lean_inc(v_subst_766_);
lean_dec_ref(v_toInductionSubgoal_760_);
v___x_767_ = lean_box(0);
v___x_768_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__2___closed__0));
v___x_769_ = lean_unsigned_to_nat(0u);
v___x_770_ = lean_nat_dec_eq(v_val_746_, v___x_769_);
v_sz_771_ = lean_array_size(v_fields_765_);
v___x_772_ = lean_box_usize(v_sz_771_);
v___x_773_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__2___boxed__const__1));
v___x_774_ = lean_box(v___x_770_);
v___f_775_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__2___lam__0___boxed), 13, 7);
lean_closure_set(v___f_775_, 0, v_mvarId_764_);
lean_closure_set(v___f_775_, 1, v_fields_765_);
lean_closure_set(v___f_775_, 2, v_subst_766_);
lean_closure_set(v___f_775_, 3, v___x_772_);
lean_closure_set(v___f_775_, 4, v___x_773_);
lean_closure_set(v___f_775_, 5, v___x_768_);
lean_closure_set(v___f_775_, 6, v___x_774_);
v___x_776_ = l_Lean_MVarId_withContext___at___00Lean_Meta_ElimEmptyInductive_elim_spec__1___redArg(v_mvarId_764_, v___f_775_, v___y_751_, v___y_752_, v___y_753_, v___y_754_, v___y_755_);
if (lean_obj_tag(v___x_776_) == 0)
{
lean_object* v_a_777_; lean_object* v___x_779_; uint8_t v_isShared_780_; uint8_t v_isSharedCheck_793_; 
v_a_777_ = lean_ctor_get(v___x_776_, 0);
v_isSharedCheck_793_ = !lean_is_exclusive(v___x_776_);
if (v_isSharedCheck_793_ == 0)
{
v___x_779_ = v___x_776_;
v_isShared_780_ = v_isSharedCheck_793_;
goto v_resetjp_778_;
}
else
{
lean_inc(v_a_777_);
lean_dec(v___x_776_);
v___x_779_ = lean_box(0);
v_isShared_780_ = v_isSharedCheck_793_;
goto v_resetjp_778_;
}
v_resetjp_778_:
{
uint8_t v___x_781_; 
v___x_781_ = lean_unbox(v_a_777_);
lean_dec(v_a_777_);
if (v___x_781_ == 0)
{
lean_object* v___x_782_; lean_object* v___x_783_; lean_object* v___x_785_; 
v___x_782_ = lean_box(v___x_770_);
v___x_783_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_783_, 0, v___x_782_);
if (v_isShared_763_ == 0)
{
lean_ctor_set(v___x_762_, 1, v___x_767_);
lean_ctor_set(v___x_762_, 0, v___x_783_);
v___x_785_ = v___x_762_;
goto v_reusejp_784_;
}
else
{
lean_object* v_reuseFailAlloc_789_; 
v_reuseFailAlloc_789_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_789_, 0, v___x_783_);
lean_ctor_set(v_reuseFailAlloc_789_, 1, v___x_767_);
v___x_785_ = v_reuseFailAlloc_789_;
goto v_reusejp_784_;
}
v_reusejp_784_:
{
lean_object* v___x_787_; 
if (v_isShared_780_ == 0)
{
lean_ctor_set(v___x_779_, 0, v___x_785_);
v___x_787_ = v___x_779_;
goto v_reusejp_786_;
}
else
{
lean_object* v_reuseFailAlloc_788_; 
v_reuseFailAlloc_788_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_788_, 0, v___x_785_);
v___x_787_ = v_reuseFailAlloc_788_;
goto v_reusejp_786_;
}
v_reusejp_786_:
{
return v___x_787_;
}
}
}
else
{
size_t v___x_790_; size_t v___x_791_; 
lean_del_object(v___x_779_);
lean_del_object(v___x_762_);
v___x_790_ = ((size_t)1ULL);
v___x_791_ = lean_usize_add(v_i_749_, v___x_790_);
v_i_749_ = v___x_791_;
v_b_750_ = v___x_768_;
goto _start;
}
}
}
else
{
lean_object* v_a_794_; lean_object* v___x_796_; uint8_t v_isShared_797_; uint8_t v_isSharedCheck_801_; 
lean_del_object(v___x_762_);
v_a_794_ = lean_ctor_get(v___x_776_, 0);
v_isSharedCheck_801_ = !lean_is_exclusive(v___x_776_);
if (v_isSharedCheck_801_ == 0)
{
v___x_796_ = v___x_776_;
v_isShared_797_ = v_isSharedCheck_801_;
goto v_resetjp_795_;
}
else
{
lean_inc(v_a_794_);
lean_dec(v___x_776_);
v___x_796_ = lean_box(0);
v_isShared_797_ = v_isSharedCheck_801_;
goto v_resetjp_795_;
}
v_resetjp_795_:
{
lean_object* v___x_799_; 
if (v_isShared_797_ == 0)
{
v___x_799_ = v___x_796_;
goto v_reusejp_798_;
}
else
{
lean_object* v_reuseFailAlloc_800_; 
v_reuseFailAlloc_800_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_800_, 0, v_a_794_);
v___x_799_ = v_reuseFailAlloc_800_;
goto v_reusejp_798_;
}
v_reusejp_798_:
{
return v___x_799_;
}
}
}
}
}
}
}
static lean_object* _init_l_Lean_Meta_ElimEmptyInductive_elim___closed__7(void){
_start:
{
lean_object* v___x_814_; lean_object* v___x_815_; lean_object* v___x_816_; 
v___x_814_ = ((lean_object*)(l_Lean_Meta_ElimEmptyInductive_elim___closed__4));
v___x_815_ = ((lean_object*)(l_Lean_Meta_ElimEmptyInductive_elim___closed__6));
v___x_816_ = l_Lean_Name_append(v___x_815_, v___x_814_);
return v___x_816_;
}
}
static lean_object* _init_l_Lean_Meta_ElimEmptyInductive_elim___lam__0___closed__1(void){
_start:
{
lean_object* v___x_818_; lean_object* v___x_819_; 
v___x_818_ = ((lean_object*)(l_Lean_Meta_ElimEmptyInductive_elim___lam__0___closed__0));
v___x_819_ = l_Lean_stringToMessageData(v___x_818_);
return v___x_819_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ElimEmptyInductive_elim___lam__0(lean_object* v_mvarId_820_, lean_object* v_fvarId_821_, lean_object* v___x_822_, uint8_t v___x_823_, lean_object* v___x_824_, lean_object* v_val_825_, uint8_t v___x_826_, lean_object* v___y_827_, lean_object* v___y_828_, lean_object* v___y_829_, lean_object* v___y_830_, lean_object* v___y_831_){
_start:
{
lean_object* v___x_833_; 
v___x_833_ = l_Lean_MVarId_cases(v_mvarId_820_, v_fvarId_821_, v___x_822_, v___x_823_, v___x_824_, v___y_828_, v___y_829_, v___y_830_, v___y_831_);
if (lean_obj_tag(v___x_833_) == 0)
{
lean_object* v_toCold_834_; lean_object* v_options_835_; lean_object* v_a_836_; lean_object* v_inheritedTraceOptions_837_; uint8_t v_hasTrace_838_; lean_object* v___y_840_; lean_object* v___y_841_; lean_object* v___y_842_; lean_object* v___y_843_; lean_object* v___y_844_; 
v_toCold_834_ = lean_ctor_get(v___y_830_, 0);
v_options_835_ = lean_ctor_get(v_toCold_834_, 2);
v_a_836_ = lean_ctor_get(v___x_833_, 0);
lean_inc(v_a_836_);
lean_dec_ref_known(v___x_833_, 1);
v_inheritedTraceOptions_837_ = lean_ctor_get(v_toCold_834_, 11);
v_hasTrace_838_ = lean_ctor_get_uint8(v_options_835_, sizeof(void*)*1);
if (v_hasTrace_838_ == 0)
{
v___y_840_ = v___y_827_;
v___y_841_ = v___y_828_;
v___y_842_ = v___y_829_;
v___y_843_ = v___y_830_;
v___y_844_ = v___y_831_;
goto v___jp_839_;
}
else
{
lean_object* v___x_871_; lean_object* v___x_872_; uint8_t v___x_873_; 
v___x_871_ = ((lean_object*)(l_Lean_Meta_ElimEmptyInductive_elim___closed__4));
v___x_872_ = lean_obj_once(&l_Lean_Meta_ElimEmptyInductive_elim___closed__7, &l_Lean_Meta_ElimEmptyInductive_elim___closed__7_once, _init_l_Lean_Meta_ElimEmptyInductive_elim___closed__7);
v___x_873_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_837_, v_options_835_, v___x_872_);
if (v___x_873_ == 0)
{
v___y_840_ = v___y_827_;
v___y_841_ = v___y_828_;
v___y_842_ = v___y_829_;
v___y_843_ = v___y_830_;
v___y_844_ = v___y_831_;
goto v___jp_839_;
}
else
{
lean_object* v___x_874_; lean_object* v___x_875_; lean_object* v___x_876_; lean_object* v___x_877_; lean_object* v___x_878_; lean_object* v___x_879_; lean_object* v___x_880_; 
v___x_874_ = lean_obj_once(&l_Lean_Meta_ElimEmptyInductive_elim___lam__0___closed__1, &l_Lean_Meta_ElimEmptyInductive_elim___lam__0___closed__1_once, _init_l_Lean_Meta_ElimEmptyInductive_elim___lam__0___closed__1);
v___x_875_ = lean_array_get_size(v_a_836_);
v___x_876_ = l_Nat_reprFast(v___x_875_);
v___x_877_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_877_, 0, v___x_876_);
v___x_878_ = l_Lean_MessageData_ofFormat(v___x_877_);
v___x_879_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_879_, 0, v___x_874_);
lean_ctor_set(v___x_879_, 1, v___x_878_);
v___x_880_ = l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3___redArg(v___x_871_, v___x_879_, v___y_828_, v___y_829_, v___y_830_, v___y_831_);
if (lean_obj_tag(v___x_880_) == 0)
{
lean_dec_ref_known(v___x_880_, 1);
v___y_840_ = v___y_827_;
v___y_841_ = v___y_828_;
v___y_842_ = v___y_829_;
v___y_843_ = v___y_830_;
v___y_844_ = v___y_831_;
goto v___jp_839_;
}
else
{
lean_object* v_a_881_; lean_object* v___x_883_; uint8_t v_isShared_884_; uint8_t v_isSharedCheck_888_; 
lean_dec(v_a_836_);
v_a_881_ = lean_ctor_get(v___x_880_, 0);
v_isSharedCheck_888_ = !lean_is_exclusive(v___x_880_);
if (v_isSharedCheck_888_ == 0)
{
v___x_883_ = v___x_880_;
v_isShared_884_ = v_isSharedCheck_888_;
goto v_resetjp_882_;
}
else
{
lean_inc(v_a_881_);
lean_dec(v___x_880_);
v___x_883_ = lean_box(0);
v_isShared_884_ = v_isSharedCheck_888_;
goto v_resetjp_882_;
}
v_resetjp_882_:
{
lean_object* v___x_886_; 
if (v_isShared_884_ == 0)
{
v___x_886_ = v___x_883_;
goto v_reusejp_885_;
}
else
{
lean_object* v_reuseFailAlloc_887_; 
v_reuseFailAlloc_887_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_887_, 0, v_a_881_);
v___x_886_ = v_reuseFailAlloc_887_;
goto v_reusejp_885_;
}
v_reusejp_885_:
{
return v___x_886_;
}
}
}
}
}
v___jp_839_:
{
lean_object* v___x_845_; size_t v_sz_846_; size_t v___x_847_; lean_object* v___x_848_; 
v___x_845_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__2___closed__0));
v_sz_846_ = lean_array_size(v_a_836_);
v___x_847_ = ((size_t)0ULL);
v___x_848_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__2(v_val_825_, v_a_836_, v_sz_846_, v___x_847_, v___x_845_, v___y_840_, v___y_841_, v___y_842_, v___y_843_, v___y_844_);
lean_dec(v_a_836_);
if (lean_obj_tag(v___x_848_) == 0)
{
lean_object* v_a_849_; lean_object* v___x_851_; uint8_t v_isShared_852_; uint8_t v_isSharedCheck_862_; 
v_a_849_ = lean_ctor_get(v___x_848_, 0);
v_isSharedCheck_862_ = !lean_is_exclusive(v___x_848_);
if (v_isSharedCheck_862_ == 0)
{
v___x_851_ = v___x_848_;
v_isShared_852_ = v_isSharedCheck_862_;
goto v_resetjp_850_;
}
else
{
lean_inc(v_a_849_);
lean_dec(v___x_848_);
v___x_851_ = lean_box(0);
v_isShared_852_ = v_isSharedCheck_862_;
goto v_resetjp_850_;
}
v_resetjp_850_:
{
lean_object* v_fst_853_; 
v_fst_853_ = lean_ctor_get(v_a_849_, 0);
lean_inc(v_fst_853_);
lean_dec(v_a_849_);
if (lean_obj_tag(v_fst_853_) == 0)
{
lean_object* v___x_854_; lean_object* v___x_856_; 
v___x_854_ = lean_box(v___x_826_);
if (v_isShared_852_ == 0)
{
lean_ctor_set(v___x_851_, 0, v___x_854_);
v___x_856_ = v___x_851_;
goto v_reusejp_855_;
}
else
{
lean_object* v_reuseFailAlloc_857_; 
v_reuseFailAlloc_857_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_857_, 0, v___x_854_);
v___x_856_ = v_reuseFailAlloc_857_;
goto v_reusejp_855_;
}
v_reusejp_855_:
{
return v___x_856_;
}
}
else
{
lean_object* v_val_858_; lean_object* v___x_860_; 
v_val_858_ = lean_ctor_get(v_fst_853_, 0);
lean_inc(v_val_858_);
lean_dec_ref_known(v_fst_853_, 1);
if (v_isShared_852_ == 0)
{
lean_ctor_set(v___x_851_, 0, v_val_858_);
v___x_860_ = v___x_851_;
goto v_reusejp_859_;
}
else
{
lean_object* v_reuseFailAlloc_861_; 
v_reuseFailAlloc_861_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_861_, 0, v_val_858_);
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
else
{
lean_object* v_a_863_; lean_object* v___x_865_; uint8_t v_isShared_866_; uint8_t v_isSharedCheck_870_; 
v_a_863_ = lean_ctor_get(v___x_848_, 0);
v_isSharedCheck_870_ = !lean_is_exclusive(v___x_848_);
if (v_isSharedCheck_870_ == 0)
{
v___x_865_ = v___x_848_;
v_isShared_866_ = v_isSharedCheck_870_;
goto v_resetjp_864_;
}
else
{
lean_inc(v_a_863_);
lean_dec(v___x_848_);
v___x_865_ = lean_box(0);
v_isShared_866_ = v_isSharedCheck_870_;
goto v_resetjp_864_;
}
v_resetjp_864_:
{
lean_object* v___x_868_; 
if (v_isShared_866_ == 0)
{
v___x_868_ = v___x_865_;
goto v_reusejp_867_;
}
else
{
lean_object* v_reuseFailAlloc_869_; 
v_reuseFailAlloc_869_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_869_, 0, v_a_863_);
v___x_868_ = v_reuseFailAlloc_869_;
goto v_reusejp_867_;
}
v_reusejp_867_:
{
return v___x_868_;
}
}
}
}
}
else
{
lean_object* v_a_889_; lean_object* v___x_891_; uint8_t v_isShared_892_; uint8_t v_isSharedCheck_935_; 
v_a_889_ = lean_ctor_get(v___x_833_, 0);
v_isSharedCheck_935_ = !lean_is_exclusive(v___x_833_);
if (v_isSharedCheck_935_ == 0)
{
v___x_891_ = v___x_833_;
v_isShared_892_ = v_isSharedCheck_935_;
goto v_resetjp_890_;
}
else
{
lean_inc(v_a_889_);
lean_dec(v___x_833_);
v___x_891_ = lean_box(0);
v_isShared_892_ = v_isSharedCheck_935_;
goto v_resetjp_890_;
}
v_resetjp_890_:
{
uint8_t v___x_893_; 
v___x_893_ = l_Lean_Exception_isInterrupt(v_a_889_);
if (v___x_893_ == 0)
{
uint8_t v___x_894_; 
lean_inc(v_a_889_);
v___x_894_ = l_Lean_Exception_isRuntime(v_a_889_);
if (v___x_894_ == 0)
{
lean_object* v_toCold_895_; lean_object* v_options_896_; uint8_t v_hasTrace_897_; 
v_toCold_895_ = lean_ctor_get(v___y_830_, 0);
v_options_896_ = lean_ctor_get(v_toCold_895_, 2);
v_hasTrace_897_ = lean_ctor_get_uint8(v_options_896_, sizeof(void*)*1);
if (v_hasTrace_897_ == 0)
{
lean_object* v___x_898_; lean_object* v___x_900_; 
lean_dec(v_a_889_);
v___x_898_ = lean_box(v___x_823_);
if (v_isShared_892_ == 0)
{
lean_ctor_set_tag(v___x_891_, 0);
lean_ctor_set(v___x_891_, 0, v___x_898_);
v___x_900_ = v___x_891_;
goto v_reusejp_899_;
}
else
{
lean_object* v_reuseFailAlloc_901_; 
v_reuseFailAlloc_901_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_901_, 0, v___x_898_);
v___x_900_ = v_reuseFailAlloc_901_;
goto v_reusejp_899_;
}
v_reusejp_899_:
{
return v___x_900_;
}
}
else
{
lean_object* v_inheritedTraceOptions_902_; lean_object* v___x_903_; lean_object* v___x_904_; uint8_t v___x_905_; 
v_inheritedTraceOptions_902_ = lean_ctor_get(v_toCold_895_, 11);
v___x_903_ = ((lean_object*)(l_Lean_Meta_ElimEmptyInductive_elim___closed__4));
v___x_904_ = lean_obj_once(&l_Lean_Meta_ElimEmptyInductive_elim___closed__7, &l_Lean_Meta_ElimEmptyInductive_elim___closed__7_once, _init_l_Lean_Meta_ElimEmptyInductive_elim___closed__7);
v___x_905_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_902_, v_options_896_, v___x_904_);
if (v___x_905_ == 0)
{
lean_object* v___x_906_; lean_object* v___x_908_; 
lean_dec(v_a_889_);
v___x_906_ = lean_box(v___x_823_);
if (v_isShared_892_ == 0)
{
lean_ctor_set_tag(v___x_891_, 0);
lean_ctor_set(v___x_891_, 0, v___x_906_);
v___x_908_ = v___x_891_;
goto v_reusejp_907_;
}
else
{
lean_object* v_reuseFailAlloc_909_; 
v_reuseFailAlloc_909_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_909_, 0, v___x_906_);
v___x_908_ = v_reuseFailAlloc_909_;
goto v_reusejp_907_;
}
v_reusejp_907_:
{
return v___x_908_;
}
}
else
{
lean_object* v___x_910_; lean_object* v___x_911_; 
lean_del_object(v___x_891_);
v___x_910_ = l_Lean_Exception_toMessageData(v_a_889_);
v___x_911_ = l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3___redArg(v___x_903_, v___x_910_, v___y_828_, v___y_829_, v___y_830_, v___y_831_);
if (lean_obj_tag(v___x_911_) == 0)
{
lean_object* v___x_913_; uint8_t v_isShared_914_; uint8_t v_isSharedCheck_919_; 
v_isSharedCheck_919_ = !lean_is_exclusive(v___x_911_);
if (v_isSharedCheck_919_ == 0)
{
lean_object* v_unused_920_; 
v_unused_920_ = lean_ctor_get(v___x_911_, 0);
lean_dec(v_unused_920_);
v___x_913_ = v___x_911_;
v_isShared_914_ = v_isSharedCheck_919_;
goto v_resetjp_912_;
}
else
{
lean_dec(v___x_911_);
v___x_913_ = lean_box(0);
v_isShared_914_ = v_isSharedCheck_919_;
goto v_resetjp_912_;
}
v_resetjp_912_:
{
lean_object* v___x_915_; lean_object* v___x_917_; 
v___x_915_ = lean_box(v___x_823_);
if (v_isShared_914_ == 0)
{
lean_ctor_set(v___x_913_, 0, v___x_915_);
v___x_917_ = v___x_913_;
goto v_reusejp_916_;
}
else
{
lean_object* v_reuseFailAlloc_918_; 
v_reuseFailAlloc_918_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_918_, 0, v___x_915_);
v___x_917_ = v_reuseFailAlloc_918_;
goto v_reusejp_916_;
}
v_reusejp_916_:
{
return v___x_917_;
}
}
}
else
{
lean_object* v_a_921_; lean_object* v___x_923_; uint8_t v_isShared_924_; uint8_t v_isSharedCheck_928_; 
v_a_921_ = lean_ctor_get(v___x_911_, 0);
v_isSharedCheck_928_ = !lean_is_exclusive(v___x_911_);
if (v_isSharedCheck_928_ == 0)
{
v___x_923_ = v___x_911_;
v_isShared_924_ = v_isSharedCheck_928_;
goto v_resetjp_922_;
}
else
{
lean_inc(v_a_921_);
lean_dec(v___x_911_);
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
}
}
else
{
lean_object* v___x_930_; 
if (v_isShared_892_ == 0)
{
v___x_930_ = v___x_891_;
goto v_reusejp_929_;
}
else
{
lean_object* v_reuseFailAlloc_931_; 
v_reuseFailAlloc_931_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_931_, 0, v_a_889_);
v___x_930_ = v_reuseFailAlloc_931_;
goto v_reusejp_929_;
}
v_reusejp_929_:
{
return v___x_930_;
}
}
}
else
{
lean_object* v___x_933_; 
if (v_isShared_892_ == 0)
{
v___x_933_ = v___x_891_;
goto v_reusejp_932_;
}
else
{
lean_object* v_reuseFailAlloc_934_; 
v_reuseFailAlloc_934_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_934_, 0, v_a_889_);
v___x_933_ = v_reuseFailAlloc_934_;
goto v_reusejp_932_;
}
v_reusejp_932_:
{
return v___x_933_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ElimEmptyInductive_elim___lam__0___boxed(lean_object* v_mvarId_936_, lean_object* v_fvarId_937_, lean_object* v___x_938_, lean_object* v___x_939_, lean_object* v___x_940_, lean_object* v_val_941_, lean_object* v___x_942_, lean_object* v___y_943_, lean_object* v___y_944_, lean_object* v___y_945_, lean_object* v___y_946_, lean_object* v___y_947_, lean_object* v___y_948_){
_start:
{
uint8_t v___x_16127__boxed_949_; uint8_t v___x_16130__boxed_950_; lean_object* v_res_951_; 
v___x_16127__boxed_949_ = lean_unbox(v___x_939_);
v___x_16130__boxed_950_ = lean_unbox(v___x_942_);
v_res_951_ = l_Lean_Meta_ElimEmptyInductive_elim___lam__0(v_mvarId_936_, v_fvarId_937_, v___x_938_, v___x_16127__boxed_949_, v___x_940_, v_val_941_, v___x_16130__boxed_950_, v___y_943_, v___y_944_, v___y_945_, v___y_946_, v___y_947_);
lean_dec(v___y_947_);
lean_dec_ref(v___y_946_);
lean_dec(v___y_945_);
lean_dec_ref(v___y_944_);
lean_dec(v___y_943_);
lean_dec(v_val_941_);
return v_res_951_;
}
}
static lean_object* _init_l_Lean_Meta_ElimEmptyInductive_elim___closed__9(void){
_start:
{
lean_object* v___x_953_; lean_object* v___x_954_; 
v___x_953_ = ((lean_object*)(l_Lean_Meta_ElimEmptyInductive_elim___closed__8));
v___x_954_ = l_Lean_stringToMessageData(v___x_953_);
return v___x_954_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ElimEmptyInductive_elim(lean_object* v_mvarId_955_, lean_object* v_fvarId_956_, lean_object* v_a_957_, lean_object* v_a_958_, lean_object* v_a_959_, lean_object* v_a_960_, lean_object* v_a_961_){
_start:
{
lean_object* v___x_967_; lean_object* v___x_968_; uint8_t v___x_969_; 
v___x_967_ = lean_st_ref_get(v_a_957_);
v___x_968_ = lean_unsigned_to_nat(0u);
v___x_969_ = lean_nat_dec_eq(v___x_967_, v___x_968_);
if (v___x_969_ == 0)
{
uint8_t v___x_970_; lean_object* v___x_971_; lean_object* v___x_972_; lean_object* v___x_973_; lean_object* v___x_974_; lean_object* v___x_975_; lean_object* v___x_976_; lean_object* v___x_977_; lean_object* v___x_978_; lean_object* v___f_979_; lean_object* v___x_980_; 
v___x_970_ = 1;
v___x_971_ = lean_st_ref_take(v_a_957_);
v___x_972_ = lean_unsigned_to_nat(1u);
v___x_973_ = lean_nat_sub(v___x_971_, v___x_972_);
lean_dec(v___x_971_);
v___x_974_ = lean_st_ref_put(v_a_957_, v___x_973_);
v___x_975_ = ((lean_object*)(l_Lean_Meta_ElimEmptyInductive_elim___closed__0));
v___x_976_ = lean_box(0);
v___x_977_ = lean_box(v___x_969_);
v___x_978_ = lean_box(v___x_970_);
v___f_979_ = lean_alloc_closure((void*)(l_Lean_Meta_ElimEmptyInductive_elim___lam__0___boxed), 13, 7);
lean_closure_set(v___f_979_, 0, v_mvarId_955_);
lean_closure_set(v___f_979_, 1, v_fvarId_956_);
lean_closure_set(v___f_979_, 2, v___x_975_);
lean_closure_set(v___f_979_, 3, v___x_977_);
lean_closure_set(v___f_979_, 4, v___x_976_);
lean_closure_set(v___f_979_, 5, v___x_967_);
lean_closure_set(v___f_979_, 6, v___x_978_);
v___x_980_ = l_Lean_commitWhen___at___00Lean_Meta_ElimEmptyInductive_elim_spec__4(v___f_979_, v_a_957_, v_a_958_, v_a_959_, v_a_960_, v_a_961_);
return v___x_980_;
}
else
{
lean_object* v_toCold_981_; lean_object* v_options_982_; uint8_t v_hasTrace_983_; 
lean_dec(v___x_967_);
lean_dec(v_fvarId_956_);
lean_dec(v_mvarId_955_);
v_toCold_981_ = lean_ctor_get(v_a_960_, 0);
v_options_982_ = lean_ctor_get(v_toCold_981_, 2);
v_hasTrace_983_ = lean_ctor_get_uint8(v_options_982_, sizeof(void*)*1);
if (v_hasTrace_983_ == 0)
{
goto v___jp_963_;
}
else
{
lean_object* v_inheritedTraceOptions_984_; lean_object* v___x_985_; lean_object* v___x_986_; uint8_t v___x_987_; 
v_inheritedTraceOptions_984_ = lean_ctor_get(v_toCold_981_, 11);
v___x_985_ = ((lean_object*)(l_Lean_Meta_ElimEmptyInductive_elim___closed__4));
v___x_986_ = lean_obj_once(&l_Lean_Meta_ElimEmptyInductive_elim___closed__7, &l_Lean_Meta_ElimEmptyInductive_elim___closed__7_once, _init_l_Lean_Meta_ElimEmptyInductive_elim___closed__7);
v___x_987_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_984_, v_options_982_, v___x_986_);
if (v___x_987_ == 0)
{
goto v___jp_963_;
}
else
{
lean_object* v___x_988_; lean_object* v___x_989_; 
v___x_988_ = lean_obj_once(&l_Lean_Meta_ElimEmptyInductive_elim___closed__9, &l_Lean_Meta_ElimEmptyInductive_elim___closed__9_once, _init_l_Lean_Meta_ElimEmptyInductive_elim___closed__9);
v___x_989_ = l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3___redArg(v___x_985_, v___x_988_, v_a_958_, v_a_959_, v_a_960_, v_a_961_);
if (lean_obj_tag(v___x_989_) == 0)
{
lean_dec_ref_known(v___x_989_, 1);
goto v___jp_963_;
}
else
{
lean_object* v_a_990_; lean_object* v___x_992_; uint8_t v_isShared_993_; uint8_t v_isSharedCheck_997_; 
v_a_990_ = lean_ctor_get(v___x_989_, 0);
v_isSharedCheck_997_ = !lean_is_exclusive(v___x_989_);
if (v_isSharedCheck_997_ == 0)
{
v___x_992_ = v___x_989_;
v_isShared_993_ = v_isSharedCheck_997_;
goto v_resetjp_991_;
}
else
{
lean_inc(v_a_990_);
lean_dec(v___x_989_);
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
v___jp_963_:
{
uint8_t v___x_964_; lean_object* v___x_965_; lean_object* v___x_966_; 
v___x_964_ = 0;
v___x_965_ = lean_box(v___x_964_);
v___x_966_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_966_, 0, v___x_965_);
return v___x_966_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__0___flat(lean_object* v_mvarId_998_, lean_object* v_fields_999_, lean_object* v_subst_1000_, lean_object* v___x_1001_, lean_object* v_as_1002_, size_t v_sz_1003_, size_t v_i_1004_, lean_object* v_b_1005_, lean_object* v___y_1006_, lean_object* v___y_1007_, lean_object* v___y_1008_, lean_object* v___y_1009_, lean_object* v___y_1010_){
_start:
{
uint8_t v___x_1012_; 
v___x_1012_ = lean_usize_dec_lt(v_i_1004_, v_sz_1003_);
if (v___x_1012_ == 0)
{
lean_object* v___x_1013_; 
lean_dec(v___x_1001_);
lean_dec(v_subst_1000_);
v___x_1013_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1013_, 0, v_b_1005_);
return v___x_1013_;
}
else
{
lean_object* v_a_1015_; lean_object* v___x_1019_; lean_object* v___x_1020_; lean_object* v_a_1021_; lean_object* v___x_1022_; uint8_t v___x_1023_; 
lean_dec_ref(v_b_1005_);
v___x_1019_ = lean_box(0);
v___x_1020_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__2___closed__0));
v_a_1021_ = lean_array_uget_borrowed(v_as_1002_, v_i_1004_);
lean_inc(v_subst_1000_);
v___x_1022_ = l_Lean_Meta_FVarSubst_apply(v_subst_1000_, v_a_1021_);
v___x_1023_ = l_Lean_Expr_isFVar(v___x_1022_);
if (v___x_1023_ == 0)
{
lean_dec_ref(v___x_1022_);
v_a_1015_ = v___x_1020_;
goto v___jp_1014_;
}
else
{
lean_object* v___x_1024_; lean_object* v___x_1025_; 
v___x_1024_ = l_Lean_Expr_fvarId_x21(v___x_1022_);
lean_dec_ref(v___x_1022_);
lean_inc(v___x_1024_);
v___x_1025_ = l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_isElimEmptyInductiveCandidate(v___x_1024_, v___y_1007_, v___y_1008_, v___y_1009_, v___y_1010_);
if (lean_obj_tag(v___x_1025_) == 0)
{
lean_object* v_a_1026_; uint8_t v___x_1027_; 
v_a_1026_ = lean_ctor_get(v___x_1025_, 0);
lean_inc(v_a_1026_);
lean_dec_ref_known(v___x_1025_, 1);
v___x_1027_ = lean_unbox(v_a_1026_);
lean_dec(v_a_1026_);
if (v___x_1027_ == 0)
{
lean_dec(v___x_1024_);
v_a_1015_ = v___x_1020_;
goto v___jp_1014_;
}
else
{
lean_object* v___x_1028_; 
lean_inc(v___x_1001_);
v___x_1028_ = l_Lean_Meta_ElimEmptyInductive_elim(v___x_1001_, v___x_1024_, v___y_1006_, v___y_1007_, v___y_1008_, v___y_1009_, v___y_1010_);
if (lean_obj_tag(v___x_1028_) == 0)
{
lean_object* v_a_1029_; lean_object* v___x_1031_; uint8_t v_isShared_1032_; uint8_t v_isSharedCheck_1040_; 
v_a_1029_ = lean_ctor_get(v___x_1028_, 0);
v_isSharedCheck_1040_ = !lean_is_exclusive(v___x_1028_);
if (v_isSharedCheck_1040_ == 0)
{
v___x_1031_ = v___x_1028_;
v_isShared_1032_ = v_isSharedCheck_1040_;
goto v_resetjp_1030_;
}
else
{
lean_inc(v_a_1029_);
lean_dec(v___x_1028_);
v___x_1031_ = lean_box(0);
v_isShared_1032_ = v_isSharedCheck_1040_;
goto v_resetjp_1030_;
}
v_resetjp_1030_:
{
uint8_t v___x_1033_; 
v___x_1033_ = lean_unbox(v_a_1029_);
lean_dec(v_a_1029_);
if (v___x_1033_ == 0)
{
lean_del_object(v___x_1031_);
v_a_1015_ = v___x_1020_;
goto v___jp_1014_;
}
else
{
lean_object* v___x_1034_; lean_object* v___x_1035_; lean_object* v___x_1036_; lean_object* v___x_1038_; 
lean_dec(v___x_1001_);
lean_dec(v_subst_1000_);
v___x_1034_ = lean_box(v___x_1023_);
v___x_1035_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1035_, 0, v___x_1034_);
v___x_1036_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1036_, 0, v___x_1035_);
lean_ctor_set(v___x_1036_, 1, v___x_1019_);
if (v_isShared_1032_ == 0)
{
lean_ctor_set(v___x_1031_, 0, v___x_1036_);
v___x_1038_ = v___x_1031_;
goto v_reusejp_1037_;
}
else
{
lean_object* v_reuseFailAlloc_1039_; 
v_reuseFailAlloc_1039_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1039_, 0, v___x_1036_);
v___x_1038_ = v_reuseFailAlloc_1039_;
goto v_reusejp_1037_;
}
v_reusejp_1037_:
{
return v___x_1038_;
}
}
}
}
else
{
lean_object* v_a_1041_; lean_object* v___x_1043_; uint8_t v_isShared_1044_; uint8_t v_isSharedCheck_1048_; 
lean_dec(v___x_1001_);
lean_dec(v_subst_1000_);
v_a_1041_ = lean_ctor_get(v___x_1028_, 0);
v_isSharedCheck_1048_ = !lean_is_exclusive(v___x_1028_);
if (v_isSharedCheck_1048_ == 0)
{
v___x_1043_ = v___x_1028_;
v_isShared_1044_ = v_isSharedCheck_1048_;
goto v_resetjp_1042_;
}
else
{
lean_inc(v_a_1041_);
lean_dec(v___x_1028_);
v___x_1043_ = lean_box(0);
v_isShared_1044_ = v_isSharedCheck_1048_;
goto v_resetjp_1042_;
}
v_resetjp_1042_:
{
lean_object* v___x_1046_; 
if (v_isShared_1044_ == 0)
{
v___x_1046_ = v___x_1043_;
goto v_reusejp_1045_;
}
else
{
lean_object* v_reuseFailAlloc_1047_; 
v_reuseFailAlloc_1047_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1047_, 0, v_a_1041_);
v___x_1046_ = v_reuseFailAlloc_1047_;
goto v_reusejp_1045_;
}
v_reusejp_1045_:
{
return v___x_1046_;
}
}
}
}
}
else
{
lean_object* v_a_1049_; lean_object* v___x_1051_; uint8_t v_isShared_1052_; uint8_t v_isSharedCheck_1056_; 
lean_dec(v___x_1024_);
lean_dec(v___x_1001_);
lean_dec(v_subst_1000_);
v_a_1049_ = lean_ctor_get(v___x_1025_, 0);
v_isSharedCheck_1056_ = !lean_is_exclusive(v___x_1025_);
if (v_isSharedCheck_1056_ == 0)
{
v___x_1051_ = v___x_1025_;
v_isShared_1052_ = v_isSharedCheck_1056_;
goto v_resetjp_1050_;
}
else
{
lean_inc(v_a_1049_);
lean_dec(v___x_1025_);
v___x_1051_ = lean_box(0);
v_isShared_1052_ = v_isSharedCheck_1056_;
goto v_resetjp_1050_;
}
v_resetjp_1050_:
{
lean_object* v___x_1054_; 
if (v_isShared_1052_ == 0)
{
v___x_1054_ = v___x_1051_;
goto v_reusejp_1053_;
}
else
{
lean_object* v_reuseFailAlloc_1055_; 
v_reuseFailAlloc_1055_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1055_, 0, v_a_1049_);
v___x_1054_ = v_reuseFailAlloc_1055_;
goto v_reusejp_1053_;
}
v_reusejp_1053_:
{
return v___x_1054_;
}
}
}
}
v___jp_1014_:
{
size_t v___x_1016_; size_t v___x_1017_; 
v___x_1016_ = ((size_t)1ULL);
v___x_1017_ = lean_usize_add(v_i_1004_, v___x_1016_);
lean_inc_ref(v_a_1015_);
v_i_1004_ = v___x_1017_;
v_b_1005_ = v_a_1015_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__2___lam__0(lean_object* v_mvarId_1057_, lean_object* v_fields_1058_, lean_object* v_subst_1059_, size_t v_sz_1060_, size_t v___x_1061_, lean_object* v___x_1062_, uint8_t v___x_1063_, lean_object* v___y_1064_, lean_object* v___y_1065_, lean_object* v___y_1066_, lean_object* v___y_1067_, lean_object* v___y_1068_){
_start:
{
lean_object* v___x_1070_; 
lean_inc(v_mvarId_1057_);
v___x_1070_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__0___flat(v_mvarId_1057_, v_fields_1058_, v_subst_1059_, v_mvarId_1057_, v_fields_1058_, v_sz_1060_, v___x_1061_, v___x_1062_, v___y_1064_, v___y_1065_, v___y_1066_, v___y_1067_, v___y_1068_);
lean_dec(v_mvarId_1057_);
if (lean_obj_tag(v___x_1070_) == 0)
{
lean_object* v_a_1071_; lean_object* v___x_1073_; uint8_t v_isShared_1074_; uint8_t v_isSharedCheck_1084_; 
v_a_1071_ = lean_ctor_get(v___x_1070_, 0);
v_isSharedCheck_1084_ = !lean_is_exclusive(v___x_1070_);
if (v_isSharedCheck_1084_ == 0)
{
v___x_1073_ = v___x_1070_;
v_isShared_1074_ = v_isSharedCheck_1084_;
goto v_resetjp_1072_;
}
else
{
lean_inc(v_a_1071_);
lean_dec(v___x_1070_);
v___x_1073_ = lean_box(0);
v_isShared_1074_ = v_isSharedCheck_1084_;
goto v_resetjp_1072_;
}
v_resetjp_1072_:
{
lean_object* v_fst_1075_; 
v_fst_1075_ = lean_ctor_get(v_a_1071_, 0);
lean_inc(v_fst_1075_);
lean_dec(v_a_1071_);
if (lean_obj_tag(v_fst_1075_) == 0)
{
lean_object* v___x_1076_; lean_object* v___x_1078_; 
v___x_1076_ = lean_box(v___x_1063_);
if (v_isShared_1074_ == 0)
{
lean_ctor_set(v___x_1073_, 0, v___x_1076_);
v___x_1078_ = v___x_1073_;
goto v_reusejp_1077_;
}
else
{
lean_object* v_reuseFailAlloc_1079_; 
v_reuseFailAlloc_1079_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1079_, 0, v___x_1076_);
v___x_1078_ = v_reuseFailAlloc_1079_;
goto v_reusejp_1077_;
}
v_reusejp_1077_:
{
return v___x_1078_;
}
}
else
{
lean_object* v_val_1080_; lean_object* v___x_1082_; 
v_val_1080_ = lean_ctor_get(v_fst_1075_, 0);
lean_inc(v_val_1080_);
lean_dec_ref_known(v_fst_1075_, 1);
if (v_isShared_1074_ == 0)
{
lean_ctor_set(v___x_1073_, 0, v_val_1080_);
v___x_1082_ = v___x_1073_;
goto v_reusejp_1081_;
}
else
{
lean_object* v_reuseFailAlloc_1083_; 
v_reuseFailAlloc_1083_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1083_, 0, v_val_1080_);
v___x_1082_ = v_reuseFailAlloc_1083_;
goto v_reusejp_1081_;
}
v_reusejp_1081_:
{
return v___x_1082_;
}
}
}
}
else
{
lean_object* v_a_1085_; lean_object* v___x_1087_; uint8_t v_isShared_1088_; uint8_t v_isSharedCheck_1092_; 
v_a_1085_ = lean_ctor_get(v___x_1070_, 0);
v_isSharedCheck_1092_ = !lean_is_exclusive(v___x_1070_);
if (v_isSharedCheck_1092_ == 0)
{
v___x_1087_ = v___x_1070_;
v_isShared_1088_ = v_isSharedCheck_1092_;
goto v_resetjp_1086_;
}
else
{
lean_inc(v_a_1085_);
lean_dec(v___x_1070_);
v___x_1087_ = lean_box(0);
v_isShared_1088_ = v_isSharedCheck_1092_;
goto v_resetjp_1086_;
}
v_resetjp_1086_:
{
lean_object* v___x_1090_; 
if (v_isShared_1088_ == 0)
{
v___x_1090_ = v___x_1087_;
goto v_reusejp_1089_;
}
else
{
lean_object* v_reuseFailAlloc_1091_; 
v_reuseFailAlloc_1091_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1091_, 0, v_a_1085_);
v___x_1090_ = v_reuseFailAlloc_1091_;
goto v_reusejp_1089_;
}
v_reusejp_1089_:
{
return v___x_1090_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__2___boxed(lean_object* v_val_1093_, lean_object* v_as_1094_, lean_object* v_sz_1095_, lean_object* v_i_1096_, lean_object* v_b_1097_, lean_object* v___y_1098_, lean_object* v___y_1099_, lean_object* v___y_1100_, lean_object* v___y_1101_, lean_object* v___y_1102_, lean_object* v___y_1103_){
_start:
{
size_t v_sz_boxed_1104_; size_t v_i_boxed_1105_; lean_object* v_res_1106_; 
v_sz_boxed_1104_ = lean_unbox_usize(v_sz_1095_);
lean_dec(v_sz_1095_);
v_i_boxed_1105_ = lean_unbox_usize(v_i_1096_);
lean_dec(v_i_1096_);
v_res_1106_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__2(v_val_1093_, v_as_1094_, v_sz_boxed_1104_, v_i_boxed_1105_, v_b_1097_, v___y_1098_, v___y_1099_, v___y_1100_, v___y_1101_, v___y_1102_);
lean_dec(v___y_1102_);
lean_dec_ref(v___y_1101_);
lean_dec(v___y_1100_);
lean_dec_ref(v___y_1099_);
lean_dec(v___y_1098_);
lean_dec_ref(v_as_1094_);
lean_dec(v_val_1093_);
return v_res_1106_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__0___flat___boxed(lean_object* v_mvarId_1107_, lean_object* v_fields_1108_, lean_object* v_subst_1109_, lean_object* v___x_1110_, lean_object* v_as_1111_, lean_object* v_sz_1112_, lean_object* v_i_1113_, lean_object* v_b_1114_, lean_object* v___y_1115_, lean_object* v___y_1116_, lean_object* v___y_1117_, lean_object* v___y_1118_, lean_object* v___y_1119_, lean_object* v___y_1120_){
_start:
{
size_t v_sz_boxed_1121_; size_t v_i_boxed_1122_; lean_object* v_res_1123_; 
v_sz_boxed_1121_ = lean_unbox_usize(v_sz_1112_);
lean_dec(v_sz_1112_);
v_i_boxed_1122_ = lean_unbox_usize(v_i_1113_);
lean_dec(v_i_1113_);
v_res_1123_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__0___flat(v_mvarId_1107_, v_fields_1108_, v_subst_1109_, v___x_1110_, v_as_1111_, v_sz_boxed_1121_, v_i_boxed_1122_, v_b_1114_, v___y_1115_, v___y_1116_, v___y_1117_, v___y_1118_, v___y_1119_);
lean_dec(v___y_1119_);
lean_dec_ref(v___y_1118_);
lean_dec(v___y_1117_);
lean_dec_ref(v___y_1116_);
lean_dec(v___y_1115_);
lean_dec_ref(v_as_1111_);
lean_dec_ref(v_fields_1108_);
lean_dec(v_mvarId_1107_);
return v_res_1123_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ElimEmptyInductive_elim___boxed(lean_object* v_mvarId_1124_, lean_object* v_fvarId_1125_, lean_object* v_a_1126_, lean_object* v_a_1127_, lean_object* v_a_1128_, lean_object* v_a_1129_, lean_object* v_a_1130_, lean_object* v_a_1131_){
_start:
{
lean_object* v_res_1132_; 
v_res_1132_ = l_Lean_Meta_ElimEmptyInductive_elim(v_mvarId_1124_, v_fvarId_1125_, v_a_1126_, v_a_1127_, v_a_1128_, v_a_1129_, v_a_1130_);
lean_dec(v_a_1130_);
lean_dec_ref(v_a_1129_);
lean_dec(v_a_1128_);
lean_dec_ref(v_a_1127_);
lean_dec(v_a_1126_);
return v_res_1132_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__0(lean_object* v___x_1133_, lean_object* v___x_1134_, lean_object* v_as_1135_, size_t v_sz_1136_, size_t v_i_1137_, lean_object* v_b_1138_, lean_object* v___y_1139_, lean_object* v___y_1140_, lean_object* v___y_1141_, lean_object* v___y_1142_, lean_object* v___y_1143_){
_start:
{
lean_object* v___f_1145_; lean_object* v___f_1146_; lean_object* v___f_1147_; lean_object* v___x_1148_; 
v___f_1145_ = lean_ctor_get(v___x_1133_, 0);
lean_inc(v___f_1145_);
v___f_1146_ = lean_ctor_get(v___x_1133_, 1);
lean_inc_ref(v___f_1146_);
v___f_1147_ = lean_ctor_get(v___x_1133_, 2);
lean_inc(v___f_1147_);
lean_dec_ref(v___x_1133_);
v___x_1148_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__0___flat(v___f_1145_, v___f_1146_, v___f_1147_, v___x_1134_, v_as_1135_, v_sz_1136_, v_i_1137_, v_b_1138_, v___y_1139_, v___y_1140_, v___y_1141_, v___y_1142_, v___y_1143_);
lean_dec_ref(v___f_1146_);
lean_dec(v___f_1145_);
return v___x_1148_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__0___boxed(lean_object* v___x_1149_, lean_object* v___x_1150_, lean_object* v_as_1151_, lean_object* v_sz_1152_, lean_object* v_i_1153_, lean_object* v_b_1154_, lean_object* v___y_1155_, lean_object* v___y_1156_, lean_object* v___y_1157_, lean_object* v___y_1158_, lean_object* v___y_1159_, lean_object* v___y_1160_){
_start:
{
size_t v_sz_boxed_1161_; size_t v_i_boxed_1162_; lean_object* v_res_1163_; 
v_sz_boxed_1161_ = lean_unbox_usize(v_sz_1152_);
lean_dec(v_sz_1152_);
v_i_boxed_1162_ = lean_unbox_usize(v_i_1153_);
lean_dec(v_i_1153_);
v_res_1163_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__0(v___x_1149_, v___x_1150_, v_as_1151_, v_sz_boxed_1161_, v_i_boxed_1162_, v_b_1154_, v___y_1155_, v___y_1156_, v___y_1157_, v___y_1158_, v___y_1159_);
lean_dec(v___y_1159_);
lean_dec_ref(v___y_1158_);
lean_dec(v___y_1157_);
lean_dec_ref(v___y_1156_);
lean_dec(v___y_1155_);
lean_dec_ref(v_as_1151_);
return v_res_1163_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3(lean_object* v_cls_1164_, lean_object* v_msg_1165_, lean_object* v___y_1166_, lean_object* v___y_1167_, lean_object* v___y_1168_, lean_object* v___y_1169_, lean_object* v___y_1170_){
_start:
{
lean_object* v___x_1172_; 
v___x_1172_ = l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3___redArg(v_cls_1164_, v_msg_1165_, v___y_1167_, v___y_1168_, v___y_1169_, v___y_1170_);
return v___x_1172_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3___boxed(lean_object* v_cls_1173_, lean_object* v_msg_1174_, lean_object* v___y_1175_, lean_object* v___y_1176_, lean_object* v___y_1177_, lean_object* v___y_1178_, lean_object* v___y_1179_, lean_object* v___y_1180_){
_start:
{
lean_object* v_res_1181_; 
v_res_1181_ = l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3(v_cls_1173_, v_msg_1174_, v___y_1175_, v___y_1176_, v___y_1177_, v___y_1178_, v___y_1179_);
lean_dec(v___y_1179_);
lean_dec_ref(v___y_1178_);
lean_dec(v___y_1177_);
lean_dec_ref(v___y_1176_);
lean_dec(v___y_1175_);
return v_res_1181_;
}
}
LEAN_EXPORT lean_object* l_Lean_commitWhen___at___00Lean_Meta_elimEmptyInductive_spec__0(lean_object* v_x_1182_, lean_object* v___y_1183_, lean_object* v___y_1184_, lean_object* v___y_1185_, lean_object* v___y_1186_){
_start:
{
lean_object* v___x_1188_; 
v___x_1188_ = l_Lean_Meta_saveState___redArg(v___y_1184_, v___y_1186_);
if (lean_obj_tag(v___x_1188_) == 0)
{
lean_object* v_a_1189_; lean_object* v___y_1191_; lean_object* v_a_1192_; lean_object* v___x_1212_; 
v_a_1189_ = lean_ctor_get(v___x_1188_, 0);
lean_inc(v_a_1189_);
lean_dec_ref_known(v___x_1188_, 1);
lean_inc(v___y_1186_);
lean_inc_ref(v___y_1185_);
lean_inc(v___y_1184_);
lean_inc_ref(v___y_1183_);
v___x_1212_ = lean_apply_5(v_x_1182_, v___y_1183_, v___y_1184_, v___y_1185_, v___y_1186_, lean_box(0));
if (lean_obj_tag(v___x_1212_) == 0)
{
lean_object* v_a_1213_; uint8_t v___x_1214_; 
v_a_1213_ = lean_ctor_get(v___x_1212_, 0);
lean_inc(v_a_1213_);
v___x_1214_ = lean_unbox(v_a_1213_);
if (v___x_1214_ == 0)
{
lean_object* v___x_1215_; 
lean_dec_ref_known(v___x_1212_, 1);
lean_inc(v_a_1189_);
v___x_1215_ = l_Lean_Meta_SavedState_restore___redArg(v_a_1189_, v___y_1184_, v___y_1186_);
if (lean_obj_tag(v___x_1215_) == 0)
{
lean_object* v___x_1217_; uint8_t v_isShared_1218_; uint8_t v_isSharedCheck_1222_; 
lean_dec(v_a_1189_);
v_isSharedCheck_1222_ = !lean_is_exclusive(v___x_1215_);
if (v_isSharedCheck_1222_ == 0)
{
lean_object* v_unused_1223_; 
v_unused_1223_ = lean_ctor_get(v___x_1215_, 0);
lean_dec(v_unused_1223_);
v___x_1217_ = v___x_1215_;
v_isShared_1218_ = v_isSharedCheck_1222_;
goto v_resetjp_1216_;
}
else
{
lean_dec(v___x_1215_);
v___x_1217_ = lean_box(0);
v_isShared_1218_ = v_isSharedCheck_1222_;
goto v_resetjp_1216_;
}
v_resetjp_1216_:
{
lean_object* v___x_1220_; 
if (v_isShared_1218_ == 0)
{
lean_ctor_set(v___x_1217_, 0, v_a_1213_);
v___x_1220_ = v___x_1217_;
goto v_reusejp_1219_;
}
else
{
lean_object* v_reuseFailAlloc_1221_; 
v_reuseFailAlloc_1221_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1221_, 0, v_a_1213_);
v___x_1220_ = v_reuseFailAlloc_1221_;
goto v_reusejp_1219_;
}
v_reusejp_1219_:
{
return v___x_1220_;
}
}
}
else
{
lean_object* v_a_1224_; lean_object* v___x_1226_; uint8_t v_isShared_1227_; uint8_t v_isSharedCheck_1231_; 
lean_dec(v_a_1213_);
v_a_1224_ = lean_ctor_get(v___x_1215_, 0);
v_isSharedCheck_1231_ = !lean_is_exclusive(v___x_1215_);
if (v_isSharedCheck_1231_ == 0)
{
v___x_1226_ = v___x_1215_;
v_isShared_1227_ = v_isSharedCheck_1231_;
goto v_resetjp_1225_;
}
else
{
lean_inc(v_a_1224_);
lean_dec(v___x_1215_);
v___x_1226_ = lean_box(0);
v_isShared_1227_ = v_isSharedCheck_1231_;
goto v_resetjp_1225_;
}
v_resetjp_1225_:
{
lean_object* v___x_1229_; 
lean_inc(v_a_1224_);
if (v_isShared_1227_ == 0)
{
v___x_1229_ = v___x_1226_;
goto v_reusejp_1228_;
}
else
{
lean_object* v_reuseFailAlloc_1230_; 
v_reuseFailAlloc_1230_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1230_, 0, v_a_1224_);
v___x_1229_ = v_reuseFailAlloc_1230_;
goto v_reusejp_1228_;
}
v_reusejp_1228_:
{
v___y_1191_ = v___x_1229_;
v_a_1192_ = v_a_1224_;
goto v___jp_1190_;
}
}
}
}
else
{
lean_dec(v_a_1213_);
lean_dec(v_a_1189_);
return v___x_1212_;
}
}
else
{
lean_object* v_a_1232_; 
v_a_1232_ = lean_ctor_get(v___x_1212_, 0);
lean_inc(v_a_1232_);
v___y_1191_ = v___x_1212_;
v_a_1192_ = v_a_1232_;
goto v___jp_1190_;
}
v___jp_1190_:
{
uint8_t v___x_1193_; 
v___x_1193_ = l_Lean_Exception_isInterrupt(v_a_1192_);
if (v___x_1193_ == 0)
{
uint8_t v___x_1194_; 
lean_inc_ref(v_a_1192_);
v___x_1194_ = l_Lean_Exception_isRuntime(v_a_1192_);
if (v___x_1194_ == 0)
{
lean_object* v___x_1195_; 
lean_dec_ref(v___y_1191_);
v___x_1195_ = l_Lean_Meta_SavedState_restore___redArg(v_a_1189_, v___y_1184_, v___y_1186_);
if (lean_obj_tag(v___x_1195_) == 0)
{
lean_object* v___x_1197_; uint8_t v_isShared_1198_; uint8_t v_isSharedCheck_1202_; 
v_isSharedCheck_1202_ = !lean_is_exclusive(v___x_1195_);
if (v_isSharedCheck_1202_ == 0)
{
lean_object* v_unused_1203_; 
v_unused_1203_ = lean_ctor_get(v___x_1195_, 0);
lean_dec(v_unused_1203_);
v___x_1197_ = v___x_1195_;
v_isShared_1198_ = v_isSharedCheck_1202_;
goto v_resetjp_1196_;
}
else
{
lean_dec(v___x_1195_);
v___x_1197_ = lean_box(0);
v_isShared_1198_ = v_isSharedCheck_1202_;
goto v_resetjp_1196_;
}
v_resetjp_1196_:
{
lean_object* v___x_1200_; 
if (v_isShared_1198_ == 0)
{
lean_ctor_set_tag(v___x_1197_, 1);
lean_ctor_set(v___x_1197_, 0, v_a_1192_);
v___x_1200_ = v___x_1197_;
goto v_reusejp_1199_;
}
else
{
lean_object* v_reuseFailAlloc_1201_; 
v_reuseFailAlloc_1201_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1201_, 0, v_a_1192_);
v___x_1200_ = v_reuseFailAlloc_1201_;
goto v_reusejp_1199_;
}
v_reusejp_1199_:
{
return v___x_1200_;
}
}
}
else
{
lean_object* v_a_1204_; lean_object* v___x_1206_; uint8_t v_isShared_1207_; uint8_t v_isSharedCheck_1211_; 
lean_dec_ref(v_a_1192_);
v_a_1204_ = lean_ctor_get(v___x_1195_, 0);
v_isSharedCheck_1211_ = !lean_is_exclusive(v___x_1195_);
if (v_isSharedCheck_1211_ == 0)
{
v___x_1206_ = v___x_1195_;
v_isShared_1207_ = v_isSharedCheck_1211_;
goto v_resetjp_1205_;
}
else
{
lean_inc(v_a_1204_);
lean_dec(v___x_1195_);
v___x_1206_ = lean_box(0);
v_isShared_1207_ = v_isSharedCheck_1211_;
goto v_resetjp_1205_;
}
v_resetjp_1205_:
{
lean_object* v___x_1209_; 
if (v_isShared_1207_ == 0)
{
v___x_1209_ = v___x_1206_;
goto v_reusejp_1208_;
}
else
{
lean_object* v_reuseFailAlloc_1210_; 
v_reuseFailAlloc_1210_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1210_, 0, v_a_1204_);
v___x_1209_ = v_reuseFailAlloc_1210_;
goto v_reusejp_1208_;
}
v_reusejp_1208_:
{
return v___x_1209_;
}
}
}
}
else
{
lean_dec_ref(v_a_1192_);
lean_dec(v_a_1189_);
return v___y_1191_;
}
}
else
{
lean_dec_ref(v_a_1192_);
lean_dec(v_a_1189_);
return v___y_1191_;
}
}
}
else
{
lean_object* v_a_1233_; lean_object* v___x_1235_; uint8_t v_isShared_1236_; uint8_t v_isSharedCheck_1240_; 
lean_dec_ref(v_x_1182_);
v_a_1233_ = lean_ctor_get(v___x_1188_, 0);
v_isSharedCheck_1240_ = !lean_is_exclusive(v___x_1188_);
if (v_isSharedCheck_1240_ == 0)
{
v___x_1235_ = v___x_1188_;
v_isShared_1236_ = v_isSharedCheck_1240_;
goto v_resetjp_1234_;
}
else
{
lean_inc(v_a_1233_);
lean_dec(v___x_1188_);
v___x_1235_ = lean_box(0);
v_isShared_1236_ = v_isSharedCheck_1240_;
goto v_resetjp_1234_;
}
v_resetjp_1234_:
{
lean_object* v___x_1238_; 
if (v_isShared_1236_ == 0)
{
v___x_1238_ = v___x_1235_;
goto v_reusejp_1237_;
}
else
{
lean_object* v_reuseFailAlloc_1239_; 
v_reuseFailAlloc_1239_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1239_, 0, v_a_1233_);
v___x_1238_ = v_reuseFailAlloc_1239_;
goto v_reusejp_1237_;
}
v_reusejp_1237_:
{
return v___x_1238_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_commitWhen___at___00Lean_Meta_elimEmptyInductive_spec__0___boxed(lean_object* v_x_1241_, lean_object* v___y_1242_, lean_object* v___y_1243_, lean_object* v___y_1244_, lean_object* v___y_1245_, lean_object* v___y_1246_){
_start:
{
lean_object* v_res_1247_; 
v_res_1247_ = l_Lean_commitWhen___at___00Lean_Meta_elimEmptyInductive_spec__0(v_x_1241_, v___y_1242_, v___y_1243_, v___y_1244_, v___y_1245_);
lean_dec(v___y_1245_);
lean_dec_ref(v___y_1244_);
lean_dec(v___y_1243_);
lean_dec_ref(v___y_1242_);
return v_res_1247_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_elimEmptyInductive_spec__1___redArg(lean_object* v_mvarId_1248_, lean_object* v_x_1249_, lean_object* v___y_1250_, lean_object* v___y_1251_, lean_object* v___y_1252_, lean_object* v___y_1253_){
_start:
{
lean_object* v___x_1255_; 
v___x_1255_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withMVarContextImp(lean_box(0), v_mvarId_1248_, v_x_1249_, v___y_1250_, v___y_1251_, v___y_1252_, v___y_1253_);
if (lean_obj_tag(v___x_1255_) == 0)
{
lean_object* v_a_1256_; lean_object* v___x_1258_; uint8_t v_isShared_1259_; uint8_t v_isSharedCheck_1263_; 
v_a_1256_ = lean_ctor_get(v___x_1255_, 0);
v_isSharedCheck_1263_ = !lean_is_exclusive(v___x_1255_);
if (v_isSharedCheck_1263_ == 0)
{
v___x_1258_ = v___x_1255_;
v_isShared_1259_ = v_isSharedCheck_1263_;
goto v_resetjp_1257_;
}
else
{
lean_inc(v_a_1256_);
lean_dec(v___x_1255_);
v___x_1258_ = lean_box(0);
v_isShared_1259_ = v_isSharedCheck_1263_;
goto v_resetjp_1257_;
}
v_resetjp_1257_:
{
lean_object* v___x_1261_; 
if (v_isShared_1259_ == 0)
{
v___x_1261_ = v___x_1258_;
goto v_reusejp_1260_;
}
else
{
lean_object* v_reuseFailAlloc_1262_; 
v_reuseFailAlloc_1262_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1262_, 0, v_a_1256_);
v___x_1261_ = v_reuseFailAlloc_1262_;
goto v_reusejp_1260_;
}
v_reusejp_1260_:
{
return v___x_1261_;
}
}
}
else
{
lean_object* v_a_1264_; lean_object* v___x_1266_; uint8_t v_isShared_1267_; uint8_t v_isSharedCheck_1271_; 
v_a_1264_ = lean_ctor_get(v___x_1255_, 0);
v_isSharedCheck_1271_ = !lean_is_exclusive(v___x_1255_);
if (v_isSharedCheck_1271_ == 0)
{
v___x_1266_ = v___x_1255_;
v_isShared_1267_ = v_isSharedCheck_1271_;
goto v_resetjp_1265_;
}
else
{
lean_inc(v_a_1264_);
lean_dec(v___x_1255_);
v___x_1266_ = lean_box(0);
v_isShared_1267_ = v_isSharedCheck_1271_;
goto v_resetjp_1265_;
}
v_resetjp_1265_:
{
lean_object* v___x_1269_; 
if (v_isShared_1267_ == 0)
{
v___x_1269_ = v___x_1266_;
goto v_reusejp_1268_;
}
else
{
lean_object* v_reuseFailAlloc_1270_; 
v_reuseFailAlloc_1270_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1270_, 0, v_a_1264_);
v___x_1269_ = v_reuseFailAlloc_1270_;
goto v_reusejp_1268_;
}
v_reusejp_1268_:
{
return v___x_1269_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_elimEmptyInductive_spec__1___redArg___boxed(lean_object* v_mvarId_1272_, lean_object* v_x_1273_, lean_object* v___y_1274_, lean_object* v___y_1275_, lean_object* v___y_1276_, lean_object* v___y_1277_, lean_object* v___y_1278_){
_start:
{
lean_object* v_res_1279_; 
v_res_1279_ = l_Lean_MVarId_withContext___at___00Lean_Meta_elimEmptyInductive_spec__1___redArg(v_mvarId_1272_, v_x_1273_, v___y_1274_, v___y_1275_, v___y_1276_, v___y_1277_);
lean_dec(v___y_1277_);
lean_dec_ref(v___y_1276_);
lean_dec(v___y_1275_);
lean_dec_ref(v___y_1274_);
return v_res_1279_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_elimEmptyInductive_spec__1(lean_object* v_00_u03b1_1280_, lean_object* v_mvarId_1281_, lean_object* v_x_1282_, lean_object* v___y_1283_, lean_object* v___y_1284_, lean_object* v___y_1285_, lean_object* v___y_1286_){
_start:
{
lean_object* v___x_1288_; 
v___x_1288_ = l_Lean_MVarId_withContext___at___00Lean_Meta_elimEmptyInductive_spec__1___redArg(v_mvarId_1281_, v_x_1282_, v___y_1283_, v___y_1284_, v___y_1285_, v___y_1286_);
return v___x_1288_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_elimEmptyInductive_spec__1___boxed(lean_object* v_00_u03b1_1289_, lean_object* v_mvarId_1290_, lean_object* v_x_1291_, lean_object* v___y_1292_, lean_object* v___y_1293_, lean_object* v___y_1294_, lean_object* v___y_1295_, lean_object* v___y_1296_){
_start:
{
lean_object* v_res_1297_; 
v_res_1297_ = l_Lean_MVarId_withContext___at___00Lean_Meta_elimEmptyInductive_spec__1(v_00_u03b1_1289_, v_mvarId_1290_, v_x_1291_, v___y_1292_, v___y_1293_, v___y_1294_, v___y_1295_);
lean_dec(v___y_1295_);
lean_dec_ref(v___y_1294_);
lean_dec(v___y_1293_);
lean_dec_ref(v___y_1292_);
return v_res_1297_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_elimEmptyInductive___lam__0(lean_object* v_mvarId_1298_, lean_object* v_fuel_1299_, lean_object* v_fvarId_1300_, lean_object* v___y_1301_, lean_object* v___y_1302_, lean_object* v___y_1303_, lean_object* v___y_1304_){
_start:
{
lean_object* v___x_1306_; 
v___x_1306_ = l_Lean_MVarId_exfalso(v_mvarId_1298_, v___y_1301_, v___y_1302_, v___y_1303_, v___y_1304_);
if (lean_obj_tag(v___x_1306_) == 0)
{
lean_object* v_a_1307_; lean_object* v___x_1308_; lean_object* v___x_1309_; 
v_a_1307_ = lean_ctor_get(v___x_1306_, 0);
lean_inc(v_a_1307_);
lean_dec_ref_known(v___x_1306_, 1);
v___x_1308_ = lean_st_mk_ref(v_fuel_1299_);
v___x_1309_ = l_Lean_Meta_ElimEmptyInductive_elim(v_a_1307_, v_fvarId_1300_, v___x_1308_, v___y_1301_, v___y_1302_, v___y_1303_, v___y_1304_);
if (lean_obj_tag(v___x_1309_) == 0)
{
lean_object* v_a_1310_; lean_object* v___x_1312_; uint8_t v_isShared_1313_; uint8_t v_isSharedCheck_1318_; 
v_a_1310_ = lean_ctor_get(v___x_1309_, 0);
v_isSharedCheck_1318_ = !lean_is_exclusive(v___x_1309_);
if (v_isSharedCheck_1318_ == 0)
{
v___x_1312_ = v___x_1309_;
v_isShared_1313_ = v_isSharedCheck_1318_;
goto v_resetjp_1311_;
}
else
{
lean_inc(v_a_1310_);
lean_dec(v___x_1309_);
v___x_1312_ = lean_box(0);
v_isShared_1313_ = v_isSharedCheck_1318_;
goto v_resetjp_1311_;
}
v_resetjp_1311_:
{
lean_object* v___x_1314_; lean_object* v___x_1316_; 
v___x_1314_ = lean_st_ref_get(v___x_1308_);
lean_dec(v___x_1308_);
lean_dec(v___x_1314_);
if (v_isShared_1313_ == 0)
{
v___x_1316_ = v___x_1312_;
goto v_reusejp_1315_;
}
else
{
lean_object* v_reuseFailAlloc_1317_; 
v_reuseFailAlloc_1317_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1317_, 0, v_a_1310_);
v___x_1316_ = v_reuseFailAlloc_1317_;
goto v_reusejp_1315_;
}
v_reusejp_1315_:
{
return v___x_1316_;
}
}
}
else
{
lean_dec(v___x_1308_);
return v___x_1309_;
}
}
else
{
lean_object* v_a_1319_; lean_object* v___x_1321_; uint8_t v_isShared_1322_; uint8_t v_isSharedCheck_1326_; 
lean_dec(v_fvarId_1300_);
lean_dec(v_fuel_1299_);
v_a_1319_ = lean_ctor_get(v___x_1306_, 0);
v_isSharedCheck_1326_ = !lean_is_exclusive(v___x_1306_);
if (v_isSharedCheck_1326_ == 0)
{
v___x_1321_ = v___x_1306_;
v_isShared_1322_ = v_isSharedCheck_1326_;
goto v_resetjp_1320_;
}
else
{
lean_inc(v_a_1319_);
lean_dec(v___x_1306_);
v___x_1321_ = lean_box(0);
v_isShared_1322_ = v_isSharedCheck_1326_;
goto v_resetjp_1320_;
}
v_resetjp_1320_:
{
lean_object* v___x_1324_; 
if (v_isShared_1322_ == 0)
{
v___x_1324_ = v___x_1321_;
goto v_reusejp_1323_;
}
else
{
lean_object* v_reuseFailAlloc_1325_; 
v_reuseFailAlloc_1325_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1325_, 0, v_a_1319_);
v___x_1324_ = v_reuseFailAlloc_1325_;
goto v_reusejp_1323_;
}
v_reusejp_1323_:
{
return v___x_1324_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_elimEmptyInductive___lam__0___boxed(lean_object* v_mvarId_1327_, lean_object* v_fuel_1328_, lean_object* v_fvarId_1329_, lean_object* v___y_1330_, lean_object* v___y_1331_, lean_object* v___y_1332_, lean_object* v___y_1333_, lean_object* v___y_1334_){
_start:
{
lean_object* v_res_1335_; 
v_res_1335_ = l_Lean_Meta_elimEmptyInductive___lam__0(v_mvarId_1327_, v_fuel_1328_, v_fvarId_1329_, v___y_1330_, v___y_1331_, v___y_1332_, v___y_1333_);
lean_dec(v___y_1333_);
lean_dec_ref(v___y_1332_);
lean_dec(v___y_1331_);
lean_dec_ref(v___y_1330_);
return v_res_1335_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_elimEmptyInductive___lam__1(lean_object* v_fvarId_1336_, lean_object* v___f_1337_, lean_object* v___y_1338_, lean_object* v___y_1339_, lean_object* v___y_1340_, lean_object* v___y_1341_){
_start:
{
lean_object* v___x_1343_; 
v___x_1343_ = l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_isElimEmptyInductiveCandidate(v_fvarId_1336_, v___y_1338_, v___y_1339_, v___y_1340_, v___y_1341_);
if (lean_obj_tag(v___x_1343_) == 0)
{
lean_object* v_a_1344_; uint8_t v___x_1345_; 
v_a_1344_ = lean_ctor_get(v___x_1343_, 0);
v___x_1345_ = lean_unbox(v_a_1344_);
if (v___x_1345_ == 0)
{
lean_dec_ref(v___f_1337_);
return v___x_1343_;
}
else
{
lean_object* v___x_1346_; 
lean_dec_ref_known(v___x_1343_, 1);
v___x_1346_ = l_Lean_commitWhen___at___00Lean_Meta_elimEmptyInductive_spec__0(v___f_1337_, v___y_1338_, v___y_1339_, v___y_1340_, v___y_1341_);
return v___x_1346_;
}
}
else
{
lean_dec_ref(v___f_1337_);
return v___x_1343_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_elimEmptyInductive___lam__1___boxed(lean_object* v_fvarId_1347_, lean_object* v___f_1348_, lean_object* v___y_1349_, lean_object* v___y_1350_, lean_object* v___y_1351_, lean_object* v___y_1352_, lean_object* v___y_1353_){
_start:
{
lean_object* v_res_1354_; 
v_res_1354_ = l_Lean_Meta_elimEmptyInductive___lam__1(v_fvarId_1347_, v___f_1348_, v___y_1349_, v___y_1350_, v___y_1351_, v___y_1352_);
lean_dec(v___y_1352_);
lean_dec_ref(v___y_1351_);
lean_dec(v___y_1350_);
lean_dec_ref(v___y_1349_);
return v_res_1354_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_elimEmptyInductive(lean_object* v_mvarId_1355_, lean_object* v_fvarId_1356_, lean_object* v_fuel_1357_, lean_object* v_a_1358_, lean_object* v_a_1359_, lean_object* v_a_1360_, lean_object* v_a_1361_){
_start:
{
lean_object* v___f_1363_; lean_object* v___f_1364_; lean_object* v___x_1365_; 
lean_inc(v_fvarId_1356_);
lean_inc(v_mvarId_1355_);
v___f_1363_ = lean_alloc_closure((void*)(l_Lean_Meta_elimEmptyInductive___lam__0___boxed), 8, 3);
lean_closure_set(v___f_1363_, 0, v_mvarId_1355_);
lean_closure_set(v___f_1363_, 1, v_fuel_1357_);
lean_closure_set(v___f_1363_, 2, v_fvarId_1356_);
v___f_1364_ = lean_alloc_closure((void*)(l_Lean_Meta_elimEmptyInductive___lam__1___boxed), 7, 2);
lean_closure_set(v___f_1364_, 0, v_fvarId_1356_);
lean_closure_set(v___f_1364_, 1, v___f_1363_);
v___x_1365_ = l_Lean_MVarId_withContext___at___00Lean_Meta_elimEmptyInductive_spec__1___redArg(v_mvarId_1355_, v___f_1364_, v_a_1358_, v_a_1359_, v_a_1360_, v_a_1361_);
return v___x_1365_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_elimEmptyInductive___boxed(lean_object* v_mvarId_1366_, lean_object* v_fvarId_1367_, lean_object* v_fuel_1368_, lean_object* v_a_1369_, lean_object* v_a_1370_, lean_object* v_a_1371_, lean_object* v_a_1372_, lean_object* v_a_1373_){
_start:
{
lean_object* v_res_1374_; 
v_res_1374_ = l_Lean_Meta_elimEmptyInductive(v_mvarId_1366_, v_fvarId_1367_, v_fuel_1368_, v_a_1369_, v_a_1370_, v_a_1371_, v_a_1372_);
lean_dec(v_a_1372_);
lean_dec_ref(v_a_1371_);
lean_dec(v_a_1370_);
lean_dec_ref(v_a_1369_);
return v_res_1374_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_isGenDiseq(lean_object* v_e_1375_){
_start:
{
uint8_t v___x_1376_; 
v___x_1376_ = l_Lean_Meta_Simp_isEqnThmHypothesis(v_e_1375_);
return v___x_1376_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_isGenDiseq___boxed(lean_object* v_e_1377_){
_start:
{
uint8_t v_res_1378_; lean_object* v_r_1379_; 
v_res_1378_ = l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_isGenDiseq(v_e_1377_);
lean_dec_ref(v_e_1377_);
v_r_1379_ = lean_box(v_res_1378_);
return v_r_1379_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_mkGenDiseqMask_go(lean_object* v_e_1380_, lean_object* v_acc_1381_){
_start:
{
if (lean_obj_tag(v_e_1380_) == 7)
{
lean_object* v_binderType_1382_; lean_object* v_body_1383_; uint8_t v___y_1385_; lean_object* v___x_1389_; uint8_t v___x_1390_; 
v_binderType_1382_ = lean_ctor_get(v_e_1380_, 1);
v_body_1383_ = lean_ctor_get(v_e_1380_, 2);
v___x_1389_ = lean_unsigned_to_nat(0u);
v___x_1390_ = lean_expr_has_loose_bvar(v_body_1383_, v___x_1389_);
if (v___x_1390_ == 0)
{
uint8_t v___x_1391_; 
v___x_1391_ = l_Lean_Expr_isEq(v_binderType_1382_);
if (v___x_1391_ == 0)
{
uint8_t v___x_1392_; 
v___x_1392_ = l_Lean_Expr_isHEq(v_binderType_1382_);
v___y_1385_ = v___x_1392_;
goto v___jp_1384_;
}
else
{
v___y_1385_ = v___x_1391_;
goto v___jp_1384_;
}
}
else
{
uint8_t v___x_1393_; 
v___x_1393_ = 0;
v___y_1385_ = v___x_1393_;
goto v___jp_1384_;
}
v___jp_1384_:
{
lean_object* v___x_1386_; lean_object* v___x_1387_; 
v___x_1386_ = lean_box(v___y_1385_);
v___x_1387_ = lean_array_push(v_acc_1381_, v___x_1386_);
v_e_1380_ = v_body_1383_;
v_acc_1381_ = v___x_1387_;
goto _start;
}
}
else
{
return v_acc_1381_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_mkGenDiseqMask_go___boxed(lean_object* v_e_1394_, lean_object* v_acc_1395_){
_start:
{
lean_object* v_res_1396_; 
v_res_1396_ = l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_mkGenDiseqMask_go(v_e_1394_, v_acc_1395_);
lean_dec_ref(v_e_1394_);
return v_res_1396_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_mkGenDiseqMask(lean_object* v_e_1399_){
_start:
{
lean_object* v___x_1400_; lean_object* v___x_1401_; 
v___x_1400_ = ((lean_object*)(l_Lean_Meta_mkGenDiseqMask___closed__0));
v___x_1401_ = l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_mkGenDiseqMask_go(v_e_1399_, v___x_1400_);
return v___x_1401_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_mkGenDiseqMask___boxed(lean_object* v_e_1402_){
_start:
{
lean_object* v_res_1403_; 
v_res_1403_ = l_Lean_Meta_mkGenDiseqMask(v_e_1402_);
lean_dec_ref(v_e_1402_);
return v_res_1403_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_mkGenDiseqFalseProof_x3f_spec__0(lean_object* v_msg_1405_, lean_object* v___y_1406_, lean_object* v___y_1407_, lean_object* v___y_1408_, lean_object* v___y_1409_){
_start:
{
lean_object* v___f_1411_; lean_object* v___x_3740__overap_1412_; lean_object* v___x_1413_; 
v___f_1411_ = ((lean_object*)(l_panic___at___00Lean_Meta_mkGenDiseqFalseProof_x3f_spec__0___closed__0));
v___x_3740__overap_1412_ = lean_panic_fn_borrowed(v___f_1411_, v_msg_1405_);
lean_inc(v___y_1409_);
lean_inc_ref(v___y_1408_);
lean_inc(v___y_1407_);
lean_inc_ref(v___y_1406_);
v___x_1413_ = lean_apply_5(v___x_3740__overap_1412_, v___y_1406_, v___y_1407_, v___y_1408_, v___y_1409_, lean_box(0));
return v___x_1413_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_mkGenDiseqFalseProof_x3f_spec__0___boxed(lean_object* v_msg_1414_, lean_object* v___y_1415_, lean_object* v___y_1416_, lean_object* v___y_1417_, lean_object* v___y_1418_, lean_object* v___y_1419_){
_start:
{
lean_object* v_res_1420_; 
v_res_1420_ = l_panic___at___00Lean_Meta_mkGenDiseqFalseProof_x3f_spec__0(v_msg_1414_, v___y_1415_, v___y_1416_, v___y_1417_, v___y_1418_);
lean_dec(v___y_1418_);
lean_dec_ref(v___y_1417_);
lean_dec(v___y_1416_);
lean_dec_ref(v___y_1415_);
return v_res_1420_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_mkGenDiseqFalseProof_x3f_spec__2___redArg(lean_object* v_e_1421_, lean_object* v___y_1422_){
_start:
{
uint8_t v___x_1424_; 
v___x_1424_ = l_Lean_Expr_hasMVar(v_e_1421_);
if (v___x_1424_ == 0)
{
lean_object* v___x_1425_; 
v___x_1425_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1425_, 0, v_e_1421_);
return v___x_1425_;
}
else
{
lean_object* v___x_1426_; lean_object* v_mctx_1427_; lean_object* v___x_1428_; lean_object* v_fst_1429_; lean_object* v_snd_1430_; lean_object* v___x_1431_; lean_object* v_cache_1432_; lean_object* v_zetaDeltaFVarIds_1433_; lean_object* v_postponed_1434_; lean_object* v_diag_1435_; lean_object* v___x_1437_; uint8_t v_isShared_1438_; uint8_t v_isSharedCheck_1444_; 
v___x_1426_ = lean_st_ref_get(v___y_1422_);
v_mctx_1427_ = lean_ctor_get(v___x_1426_, 0);
lean_inc_ref(v_mctx_1427_);
lean_dec(v___x_1426_);
v___x_1428_ = l_Lean_instantiateMVarsCore(v_mctx_1427_, v_e_1421_);
v_fst_1429_ = lean_ctor_get(v___x_1428_, 0);
lean_inc(v_fst_1429_);
v_snd_1430_ = lean_ctor_get(v___x_1428_, 1);
lean_inc(v_snd_1430_);
lean_dec_ref(v___x_1428_);
v___x_1431_ = lean_st_ref_take(v___y_1422_);
v_cache_1432_ = lean_ctor_get(v___x_1431_, 1);
v_zetaDeltaFVarIds_1433_ = lean_ctor_get(v___x_1431_, 2);
v_postponed_1434_ = lean_ctor_get(v___x_1431_, 3);
v_diag_1435_ = lean_ctor_get(v___x_1431_, 4);
v_isSharedCheck_1444_ = !lean_is_exclusive(v___x_1431_);
if (v_isSharedCheck_1444_ == 0)
{
lean_object* v_unused_1445_; 
v_unused_1445_ = lean_ctor_get(v___x_1431_, 0);
lean_dec(v_unused_1445_);
v___x_1437_ = v___x_1431_;
v_isShared_1438_ = v_isSharedCheck_1444_;
goto v_resetjp_1436_;
}
else
{
lean_inc(v_diag_1435_);
lean_inc(v_postponed_1434_);
lean_inc(v_zetaDeltaFVarIds_1433_);
lean_inc(v_cache_1432_);
lean_dec(v___x_1431_);
v___x_1437_ = lean_box(0);
v_isShared_1438_ = v_isSharedCheck_1444_;
goto v_resetjp_1436_;
}
v_resetjp_1436_:
{
lean_object* v___x_1440_; 
if (v_isShared_1438_ == 0)
{
lean_ctor_set(v___x_1437_, 0, v_snd_1430_);
v___x_1440_ = v___x_1437_;
goto v_reusejp_1439_;
}
else
{
lean_object* v_reuseFailAlloc_1443_; 
v_reuseFailAlloc_1443_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1443_, 0, v_snd_1430_);
lean_ctor_set(v_reuseFailAlloc_1443_, 1, v_cache_1432_);
lean_ctor_set(v_reuseFailAlloc_1443_, 2, v_zetaDeltaFVarIds_1433_);
lean_ctor_set(v_reuseFailAlloc_1443_, 3, v_postponed_1434_);
lean_ctor_set(v_reuseFailAlloc_1443_, 4, v_diag_1435_);
v___x_1440_ = v_reuseFailAlloc_1443_;
goto v_reusejp_1439_;
}
v_reusejp_1439_:
{
lean_object* v___x_1441_; lean_object* v___x_1442_; 
v___x_1441_ = lean_st_ref_put(v___y_1422_, v___x_1440_);
v___x_1442_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1442_, 0, v_fst_1429_);
return v___x_1442_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_mkGenDiseqFalseProof_x3f_spec__2___redArg___boxed(lean_object* v_e_1446_, lean_object* v___y_1447_, lean_object* v___y_1448_){
_start:
{
lean_object* v_res_1449_; 
v_res_1449_ = l_Lean_instantiateMVars___at___00Lean_Meta_mkGenDiseqFalseProof_x3f_spec__2___redArg(v_e_1446_, v___y_1447_);
lean_dec(v___y_1447_);
return v_res_1449_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_mkGenDiseqFalseProof_x3f_spec__2(lean_object* v_e_1450_, lean_object* v___y_1451_, lean_object* v___y_1452_, lean_object* v___y_1453_, lean_object* v___y_1454_){
_start:
{
lean_object* v___x_1456_; 
v___x_1456_ = l_Lean_instantiateMVars___at___00Lean_Meta_mkGenDiseqFalseProof_x3f_spec__2___redArg(v_e_1450_, v___y_1452_);
return v___x_1456_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_mkGenDiseqFalseProof_x3f_spec__2___boxed(lean_object* v_e_1457_, lean_object* v___y_1458_, lean_object* v___y_1459_, lean_object* v___y_1460_, lean_object* v___y_1461_, lean_object* v___y_1462_){
_start:
{
lean_object* v_res_1463_; 
v_res_1463_ = l_Lean_instantiateMVars___at___00Lean_Meta_mkGenDiseqFalseProof_x3f_spec__2(v_e_1457_, v___y_1458_, v___y_1459_, v___y_1460_, v___y_1461_);
lean_dec(v___y_1461_);
lean_dec_ref(v___y_1460_);
lean_dec(v___y_1459_);
lean_dec_ref(v___y_1458_);
return v_res_1463_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withNewMCtxDepth___at___00Lean_Meta_mkGenDiseqFalseProof_x3f_spec__3___redArg(lean_object* v_k_1464_, uint8_t v_allowLevelAssignments_1465_, lean_object* v___y_1466_, lean_object* v___y_1467_, lean_object* v___y_1468_, lean_object* v___y_1469_){
_start:
{
lean_object* v___x_1471_; 
v___x_1471_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withNewMCtxDepthImp(lean_box(0), v_allowLevelAssignments_1465_, v_k_1464_, v___y_1466_, v___y_1467_, v___y_1468_, v___y_1469_);
if (lean_obj_tag(v___x_1471_) == 0)
{
lean_object* v_a_1472_; lean_object* v___x_1474_; uint8_t v_isShared_1475_; uint8_t v_isSharedCheck_1479_; 
v_a_1472_ = lean_ctor_get(v___x_1471_, 0);
v_isSharedCheck_1479_ = !lean_is_exclusive(v___x_1471_);
if (v_isSharedCheck_1479_ == 0)
{
v___x_1474_ = v___x_1471_;
v_isShared_1475_ = v_isSharedCheck_1479_;
goto v_resetjp_1473_;
}
else
{
lean_inc(v_a_1472_);
lean_dec(v___x_1471_);
v___x_1474_ = lean_box(0);
v_isShared_1475_ = v_isSharedCheck_1479_;
goto v_resetjp_1473_;
}
v_resetjp_1473_:
{
lean_object* v___x_1477_; 
if (v_isShared_1475_ == 0)
{
v___x_1477_ = v___x_1474_;
goto v_reusejp_1476_;
}
else
{
lean_object* v_reuseFailAlloc_1478_; 
v_reuseFailAlloc_1478_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1478_, 0, v_a_1472_);
v___x_1477_ = v_reuseFailAlloc_1478_;
goto v_reusejp_1476_;
}
v_reusejp_1476_:
{
return v___x_1477_;
}
}
}
else
{
lean_object* v_a_1480_; lean_object* v___x_1482_; uint8_t v_isShared_1483_; uint8_t v_isSharedCheck_1487_; 
v_a_1480_ = lean_ctor_get(v___x_1471_, 0);
v_isSharedCheck_1487_ = !lean_is_exclusive(v___x_1471_);
if (v_isSharedCheck_1487_ == 0)
{
v___x_1482_ = v___x_1471_;
v_isShared_1483_ = v_isSharedCheck_1487_;
goto v_resetjp_1481_;
}
else
{
lean_inc(v_a_1480_);
lean_dec(v___x_1471_);
v___x_1482_ = lean_box(0);
v_isShared_1483_ = v_isSharedCheck_1487_;
goto v_resetjp_1481_;
}
v_resetjp_1481_:
{
lean_object* v___x_1485_; 
if (v_isShared_1483_ == 0)
{
v___x_1485_ = v___x_1482_;
goto v_reusejp_1484_;
}
else
{
lean_object* v_reuseFailAlloc_1486_; 
v_reuseFailAlloc_1486_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1486_, 0, v_a_1480_);
v___x_1485_ = v_reuseFailAlloc_1486_;
goto v_reusejp_1484_;
}
v_reusejp_1484_:
{
return v___x_1485_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withNewMCtxDepth___at___00Lean_Meta_mkGenDiseqFalseProof_x3f_spec__3___redArg___boxed(lean_object* v_k_1488_, lean_object* v_allowLevelAssignments_1489_, lean_object* v___y_1490_, lean_object* v___y_1491_, lean_object* v___y_1492_, lean_object* v___y_1493_, lean_object* v___y_1494_){
_start:
{
uint8_t v_allowLevelAssignments_boxed_1495_; lean_object* v_res_1496_; 
v_allowLevelAssignments_boxed_1495_ = lean_unbox(v_allowLevelAssignments_1489_);
v_res_1496_ = l_Lean_Meta_withNewMCtxDepth___at___00Lean_Meta_mkGenDiseqFalseProof_x3f_spec__3___redArg(v_k_1488_, v_allowLevelAssignments_boxed_1495_, v___y_1490_, v___y_1491_, v___y_1492_, v___y_1493_);
lean_dec(v___y_1493_);
lean_dec_ref(v___y_1492_);
lean_dec(v___y_1491_);
lean_dec_ref(v___y_1490_);
return v_res_1496_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withNewMCtxDepth___at___00Lean_Meta_mkGenDiseqFalseProof_x3f_spec__3(lean_object* v_00_u03b1_1497_, lean_object* v_k_1498_, uint8_t v_allowLevelAssignments_1499_, lean_object* v___y_1500_, lean_object* v___y_1501_, lean_object* v___y_1502_, lean_object* v___y_1503_){
_start:
{
lean_object* v___x_1505_; 
v___x_1505_ = l_Lean_Meta_withNewMCtxDepth___at___00Lean_Meta_mkGenDiseqFalseProof_x3f_spec__3___redArg(v_k_1498_, v_allowLevelAssignments_1499_, v___y_1500_, v___y_1501_, v___y_1502_, v___y_1503_);
return v___x_1505_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withNewMCtxDepth___at___00Lean_Meta_mkGenDiseqFalseProof_x3f_spec__3___boxed(lean_object* v_00_u03b1_1506_, lean_object* v_k_1507_, lean_object* v_allowLevelAssignments_1508_, lean_object* v___y_1509_, lean_object* v___y_1510_, lean_object* v___y_1511_, lean_object* v___y_1512_, lean_object* v___y_1513_){
_start:
{
uint8_t v_allowLevelAssignments_boxed_1514_; lean_object* v_res_1515_; 
v_allowLevelAssignments_boxed_1514_ = lean_unbox(v_allowLevelAssignments_1508_);
v_res_1515_ = l_Lean_Meta_withNewMCtxDepth___at___00Lean_Meta_mkGenDiseqFalseProof_x3f_spec__3(v_00_u03b1_1506_, v_k_1507_, v_allowLevelAssignments_boxed_1514_, v___y_1509_, v___y_1510_, v___y_1511_, v___y_1512_);
lean_dec(v___y_1512_);
lean_dec_ref(v___y_1511_);
lean_dec(v___y_1510_);
lean_dec_ref(v___y_1509_);
return v_res_1515_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_mkGenDiseqFalseProof_x3f_spec__1(lean_object* v_as_1518_, size_t v_sz_1519_, size_t v_i_1520_, lean_object* v_b_1521_, lean_object* v___y_1522_, lean_object* v___y_1523_, lean_object* v___y_1524_, lean_object* v___y_1525_){
_start:
{
uint8_t v___x_1527_; 
v___x_1527_ = lean_usize_dec_lt(v_i_1520_, v_sz_1519_);
if (v___x_1527_ == 0)
{
lean_object* v___x_1528_; 
v___x_1528_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1528_, 0, v_b_1521_);
return v___x_1528_;
}
else
{
lean_object* v_snd_1529_; lean_object* v___x_1531_; uint8_t v_isShared_1532_; uint8_t v_isSharedCheck_1696_; 
v_snd_1529_ = lean_ctor_get(v_b_1521_, 1);
v_isSharedCheck_1696_ = !lean_is_exclusive(v_b_1521_);
if (v_isSharedCheck_1696_ == 0)
{
lean_object* v_unused_1697_; 
v_unused_1697_ = lean_ctor_get(v_b_1521_, 0);
lean_dec(v_unused_1697_);
v___x_1531_ = v_b_1521_;
v_isShared_1532_ = v_isSharedCheck_1696_;
goto v_resetjp_1530_;
}
else
{
lean_inc(v_snd_1529_);
lean_dec(v_b_1521_);
v___x_1531_ = lean_box(0);
v_isShared_1532_ = v_isSharedCheck_1696_;
goto v_resetjp_1530_;
}
v_resetjp_1530_:
{
lean_object* v_array_1533_; lean_object* v_start_1534_; lean_object* v_stop_1535_; lean_object* v___x_1536_; uint8_t v___x_1537_; 
v_array_1533_ = lean_ctor_get(v_snd_1529_, 0);
v_start_1534_ = lean_ctor_get(v_snd_1529_, 1);
v_stop_1535_ = lean_ctor_get(v_snd_1529_, 2);
v___x_1536_ = lean_box(0);
v___x_1537_ = lean_nat_dec_lt(v_start_1534_, v_stop_1535_);
if (v___x_1537_ == 0)
{
lean_object* v___x_1539_; 
if (v_isShared_1532_ == 0)
{
lean_ctor_set(v___x_1531_, 0, v___x_1536_);
v___x_1539_ = v___x_1531_;
goto v_reusejp_1538_;
}
else
{
lean_object* v_reuseFailAlloc_1541_; 
v_reuseFailAlloc_1541_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1541_, 0, v___x_1536_);
lean_ctor_set(v_reuseFailAlloc_1541_, 1, v_snd_1529_);
v___x_1539_ = v_reuseFailAlloc_1541_;
goto v_reusejp_1538_;
}
v_reusejp_1538_:
{
lean_object* v___x_1540_; 
v___x_1540_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1540_, 0, v___x_1539_);
return v___x_1540_;
}
}
else
{
lean_object* v___x_1543_; uint8_t v_isShared_1544_; uint8_t v_isSharedCheck_1692_; 
lean_inc(v_stop_1535_);
lean_inc(v_start_1534_);
lean_inc_ref(v_array_1533_);
v_isSharedCheck_1692_ = !lean_is_exclusive(v_snd_1529_);
if (v_isSharedCheck_1692_ == 0)
{
lean_object* v_unused_1693_; lean_object* v_unused_1694_; lean_object* v_unused_1695_; 
v_unused_1693_ = lean_ctor_get(v_snd_1529_, 2);
lean_dec(v_unused_1693_);
v_unused_1694_ = lean_ctor_get(v_snd_1529_, 1);
lean_dec(v_unused_1694_);
v_unused_1695_ = lean_ctor_get(v_snd_1529_, 0);
lean_dec(v_unused_1695_);
v___x_1543_ = v_snd_1529_;
v_isShared_1544_ = v_isSharedCheck_1692_;
goto v_resetjp_1542_;
}
else
{
lean_dec(v_snd_1529_);
v___x_1543_ = lean_box(0);
v_isShared_1544_ = v_isSharedCheck_1692_;
goto v_resetjp_1542_;
}
v_resetjp_1542_:
{
lean_object* v_a_1546_; lean_object* v___x_1550_; lean_object* v___x_1551_; lean_object* v___x_1552_; lean_object* v___x_1554_; 
v___x_1550_ = lean_array_fget(v_array_1533_, v_start_1534_);
v___x_1551_ = lean_unsigned_to_nat(1u);
v___x_1552_ = lean_nat_add(v_start_1534_, v___x_1551_);
lean_dec(v_start_1534_);
if (v_isShared_1544_ == 0)
{
lean_ctor_set(v___x_1543_, 1, v___x_1552_);
v___x_1554_ = v___x_1543_;
goto v_reusejp_1553_;
}
else
{
lean_object* v_reuseFailAlloc_1691_; 
v_reuseFailAlloc_1691_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1691_, 0, v_array_1533_);
lean_ctor_set(v_reuseFailAlloc_1691_, 1, v___x_1552_);
lean_ctor_set(v_reuseFailAlloc_1691_, 2, v_stop_1535_);
v___x_1554_ = v_reuseFailAlloc_1691_;
goto v_reusejp_1553_;
}
v___jp_1545_:
{
size_t v___x_1547_; size_t v___x_1548_; 
v___x_1547_ = ((size_t)1ULL);
v___x_1548_ = lean_usize_add(v_i_1520_, v___x_1547_);
v_i_1520_ = v___x_1548_;
v_b_1521_ = v_a_1546_;
goto _start;
}
v_reusejp_1553_:
{
uint8_t v___x_1555_; 
v___x_1555_ = lean_unbox(v___x_1550_);
lean_dec(v___x_1550_);
if (v___x_1555_ == 0)
{
lean_object* v___x_1557_; 
if (v_isShared_1532_ == 0)
{
lean_ctor_set(v___x_1531_, 1, v___x_1554_);
lean_ctor_set(v___x_1531_, 0, v___x_1536_);
v___x_1557_ = v___x_1531_;
goto v_reusejp_1556_;
}
else
{
lean_object* v_reuseFailAlloc_1558_; 
v_reuseFailAlloc_1558_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1558_, 0, v___x_1536_);
lean_ctor_set(v_reuseFailAlloc_1558_, 1, v___x_1554_);
v___x_1557_ = v_reuseFailAlloc_1558_;
goto v_reusejp_1556_;
}
v_reusejp_1556_:
{
v_a_1546_ = v___x_1557_;
goto v___jp_1545_;
}
}
else
{
lean_object* v_a_1559_; lean_object* v___y_1561_; lean_object* v___y_1562_; lean_object* v___y_1563_; lean_object* v___y_1564_; lean_object* v___x_1631_; 
v_a_1559_ = lean_array_uget_borrowed(v_as_1518_, v_i_1520_);
lean_inc(v___y_1525_);
lean_inc_ref(v___y_1524_);
lean_inc(v___y_1523_);
lean_inc_ref(v___y_1522_);
lean_inc(v_a_1559_);
v___x_1631_ = lean_infer_type(v_a_1559_, v___y_1522_, v___y_1523_, v___y_1524_, v___y_1525_);
if (lean_obj_tag(v___x_1631_) == 0)
{
lean_object* v_a_1632_; lean_object* v___x_1633_; 
v_a_1632_ = lean_ctor_get(v___x_1631_, 0);
lean_inc(v_a_1632_);
lean_dec_ref_known(v___x_1631_, 1);
v___x_1633_ = l_Lean_Meta_matchEq_x3f(v_a_1632_, v___y_1522_, v___y_1523_, v___y_1524_, v___y_1525_);
if (lean_obj_tag(v___x_1633_) == 0)
{
lean_object* v_a_1634_; 
v_a_1634_ = lean_ctor_get(v___x_1633_, 0);
lean_inc(v_a_1634_);
lean_dec_ref_known(v___x_1633_, 1);
if (lean_obj_tag(v_a_1634_) == 1)
{
lean_object* v_val_1635_; lean_object* v_snd_1636_; lean_object* v_fst_1637_; lean_object* v___x_1639_; uint8_t v_isShared_1640_; uint8_t v_isSharedCheck_1673_; 
v_val_1635_ = lean_ctor_get(v_a_1634_, 0);
lean_inc(v_val_1635_);
lean_dec_ref_known(v_a_1634_, 1);
v_snd_1636_ = lean_ctor_get(v_val_1635_, 1);
lean_inc(v_snd_1636_);
lean_dec(v_val_1635_);
v_fst_1637_ = lean_ctor_get(v_snd_1636_, 0);
v_isSharedCheck_1673_ = !lean_is_exclusive(v_snd_1636_);
if (v_isSharedCheck_1673_ == 0)
{
lean_object* v_unused_1674_; 
v_unused_1674_ = lean_ctor_get(v_snd_1636_, 1);
lean_dec(v_unused_1674_);
v___x_1639_ = v_snd_1636_;
v_isShared_1640_ = v_isSharedCheck_1673_;
goto v_resetjp_1638_;
}
else
{
lean_inc(v_fst_1637_);
lean_dec(v_snd_1636_);
v___x_1639_ = lean_box(0);
v_isShared_1640_ = v_isSharedCheck_1673_;
goto v_resetjp_1638_;
}
v_resetjp_1638_:
{
lean_object* v___x_1641_; 
v___x_1641_ = l_Lean_Meta_mkEqRefl(v_fst_1637_, v___y_1522_, v___y_1523_, v___y_1524_, v___y_1525_);
if (lean_obj_tag(v___x_1641_) == 0)
{
lean_object* v_a_1642_; lean_object* v___x_1643_; 
v_a_1642_ = lean_ctor_get(v___x_1641_, 0);
lean_inc(v_a_1642_);
lean_dec_ref_known(v___x_1641_, 1);
lean_inc(v_a_1559_);
v___x_1643_ = l_Lean_Meta_isExprDefEq(v_a_1559_, v_a_1642_, v___y_1522_, v___y_1523_, v___y_1524_, v___y_1525_);
if (lean_obj_tag(v___x_1643_) == 0)
{
lean_object* v_a_1644_; lean_object* v___x_1646_; uint8_t v_isShared_1647_; uint8_t v_isSharedCheck_1656_; 
v_a_1644_ = lean_ctor_get(v___x_1643_, 0);
v_isSharedCheck_1656_ = !lean_is_exclusive(v___x_1643_);
if (v_isSharedCheck_1656_ == 0)
{
v___x_1646_ = v___x_1643_;
v_isShared_1647_ = v_isSharedCheck_1656_;
goto v_resetjp_1645_;
}
else
{
lean_inc(v_a_1644_);
lean_dec(v___x_1643_);
v___x_1646_ = lean_box(0);
v_isShared_1647_ = v_isSharedCheck_1656_;
goto v_resetjp_1645_;
}
v_resetjp_1645_:
{
uint8_t v___x_1648_; 
v___x_1648_ = lean_unbox(v_a_1644_);
lean_dec(v_a_1644_);
if (v___x_1648_ == 0)
{
lean_object* v___x_1649_; lean_object* v___x_1651_; 
lean_del_object(v___x_1531_);
v___x_1649_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_mkGenDiseqFalseProof_x3f_spec__1___closed__0));
if (v_isShared_1640_ == 0)
{
lean_ctor_set(v___x_1639_, 1, v___x_1554_);
lean_ctor_set(v___x_1639_, 0, v___x_1649_);
v___x_1651_ = v___x_1639_;
goto v_reusejp_1650_;
}
else
{
lean_object* v_reuseFailAlloc_1655_; 
v_reuseFailAlloc_1655_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1655_, 0, v___x_1649_);
lean_ctor_set(v_reuseFailAlloc_1655_, 1, v___x_1554_);
v___x_1651_ = v_reuseFailAlloc_1655_;
goto v_reusejp_1650_;
}
v_reusejp_1650_:
{
lean_object* v___x_1653_; 
if (v_isShared_1647_ == 0)
{
lean_ctor_set(v___x_1646_, 0, v___x_1651_);
v___x_1653_ = v___x_1646_;
goto v_reusejp_1652_;
}
else
{
lean_object* v_reuseFailAlloc_1654_; 
v_reuseFailAlloc_1654_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1654_, 0, v___x_1651_);
v___x_1653_ = v_reuseFailAlloc_1654_;
goto v_reusejp_1652_;
}
v_reusejp_1652_:
{
return v___x_1653_;
}
}
}
else
{
lean_del_object(v___x_1646_);
lean_del_object(v___x_1639_);
v___y_1561_ = v___y_1522_;
v___y_1562_ = v___y_1523_;
v___y_1563_ = v___y_1524_;
v___y_1564_ = v___y_1525_;
goto v___jp_1560_;
}
}
}
else
{
lean_object* v_a_1657_; lean_object* v___x_1659_; uint8_t v_isShared_1660_; uint8_t v_isSharedCheck_1664_; 
lean_del_object(v___x_1639_);
lean_dec_ref(v___x_1554_);
lean_del_object(v___x_1531_);
v_a_1657_ = lean_ctor_get(v___x_1643_, 0);
v_isSharedCheck_1664_ = !lean_is_exclusive(v___x_1643_);
if (v_isSharedCheck_1664_ == 0)
{
v___x_1659_ = v___x_1643_;
v_isShared_1660_ = v_isSharedCheck_1664_;
goto v_resetjp_1658_;
}
else
{
lean_inc(v_a_1657_);
lean_dec(v___x_1643_);
v___x_1659_ = lean_box(0);
v_isShared_1660_ = v_isSharedCheck_1664_;
goto v_resetjp_1658_;
}
v_resetjp_1658_:
{
lean_object* v___x_1662_; 
if (v_isShared_1660_ == 0)
{
v___x_1662_ = v___x_1659_;
goto v_reusejp_1661_;
}
else
{
lean_object* v_reuseFailAlloc_1663_; 
v_reuseFailAlloc_1663_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1663_, 0, v_a_1657_);
v___x_1662_ = v_reuseFailAlloc_1663_;
goto v_reusejp_1661_;
}
v_reusejp_1661_:
{
return v___x_1662_;
}
}
}
}
else
{
lean_object* v_a_1665_; lean_object* v___x_1667_; uint8_t v_isShared_1668_; uint8_t v_isSharedCheck_1672_; 
lean_del_object(v___x_1639_);
lean_dec_ref(v___x_1554_);
lean_del_object(v___x_1531_);
v_a_1665_ = lean_ctor_get(v___x_1641_, 0);
v_isSharedCheck_1672_ = !lean_is_exclusive(v___x_1641_);
if (v_isSharedCheck_1672_ == 0)
{
v___x_1667_ = v___x_1641_;
v_isShared_1668_ = v_isSharedCheck_1672_;
goto v_resetjp_1666_;
}
else
{
lean_inc(v_a_1665_);
lean_dec(v___x_1641_);
v___x_1667_ = lean_box(0);
v_isShared_1668_ = v_isSharedCheck_1672_;
goto v_resetjp_1666_;
}
v_resetjp_1666_:
{
lean_object* v___x_1670_; 
if (v_isShared_1668_ == 0)
{
v___x_1670_ = v___x_1667_;
goto v_reusejp_1669_;
}
else
{
lean_object* v_reuseFailAlloc_1671_; 
v_reuseFailAlloc_1671_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1671_, 0, v_a_1665_);
v___x_1670_ = v_reuseFailAlloc_1671_;
goto v_reusejp_1669_;
}
v_reusejp_1669_:
{
return v___x_1670_;
}
}
}
}
}
else
{
lean_dec(v_a_1634_);
v___y_1561_ = v___y_1522_;
v___y_1562_ = v___y_1523_;
v___y_1563_ = v___y_1524_;
v___y_1564_ = v___y_1525_;
goto v___jp_1560_;
}
}
else
{
lean_object* v_a_1675_; lean_object* v___x_1677_; uint8_t v_isShared_1678_; uint8_t v_isSharedCheck_1682_; 
lean_dec_ref(v___x_1554_);
lean_del_object(v___x_1531_);
v_a_1675_ = lean_ctor_get(v___x_1633_, 0);
v_isSharedCheck_1682_ = !lean_is_exclusive(v___x_1633_);
if (v_isSharedCheck_1682_ == 0)
{
v___x_1677_ = v___x_1633_;
v_isShared_1678_ = v_isSharedCheck_1682_;
goto v_resetjp_1676_;
}
else
{
lean_inc(v_a_1675_);
lean_dec(v___x_1633_);
v___x_1677_ = lean_box(0);
v_isShared_1678_ = v_isSharedCheck_1682_;
goto v_resetjp_1676_;
}
v_resetjp_1676_:
{
lean_object* v___x_1680_; 
if (v_isShared_1678_ == 0)
{
v___x_1680_ = v___x_1677_;
goto v_reusejp_1679_;
}
else
{
lean_object* v_reuseFailAlloc_1681_; 
v_reuseFailAlloc_1681_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1681_, 0, v_a_1675_);
v___x_1680_ = v_reuseFailAlloc_1681_;
goto v_reusejp_1679_;
}
v_reusejp_1679_:
{
return v___x_1680_;
}
}
}
}
else
{
lean_object* v_a_1683_; lean_object* v___x_1685_; uint8_t v_isShared_1686_; uint8_t v_isSharedCheck_1690_; 
lean_dec_ref(v___x_1554_);
lean_del_object(v___x_1531_);
v_a_1683_ = lean_ctor_get(v___x_1631_, 0);
v_isSharedCheck_1690_ = !lean_is_exclusive(v___x_1631_);
if (v_isSharedCheck_1690_ == 0)
{
v___x_1685_ = v___x_1631_;
v_isShared_1686_ = v_isSharedCheck_1690_;
goto v_resetjp_1684_;
}
else
{
lean_inc(v_a_1683_);
lean_dec(v___x_1631_);
v___x_1685_ = lean_box(0);
v_isShared_1686_ = v_isSharedCheck_1690_;
goto v_resetjp_1684_;
}
v_resetjp_1684_:
{
lean_object* v___x_1688_; 
if (v_isShared_1686_ == 0)
{
v___x_1688_ = v___x_1685_;
goto v_reusejp_1687_;
}
else
{
lean_object* v_reuseFailAlloc_1689_; 
v_reuseFailAlloc_1689_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1689_, 0, v_a_1683_);
v___x_1688_ = v_reuseFailAlloc_1689_;
goto v_reusejp_1687_;
}
v_reusejp_1687_:
{
return v___x_1688_;
}
}
}
v___jp_1560_:
{
lean_object* v___x_1565_; 
lean_inc(v___y_1564_);
lean_inc_ref(v___y_1563_);
lean_inc(v___y_1562_);
lean_inc_ref(v___y_1561_);
lean_inc(v_a_1559_);
v___x_1565_ = lean_infer_type(v_a_1559_, v___y_1561_, v___y_1562_, v___y_1563_, v___y_1564_);
if (lean_obj_tag(v___x_1565_) == 0)
{
lean_object* v_a_1566_; lean_object* v___x_1567_; 
v_a_1566_ = lean_ctor_get(v___x_1565_, 0);
lean_inc(v_a_1566_);
lean_dec_ref_known(v___x_1565_, 1);
v___x_1567_ = l_Lean_Meta_matchHEq_x3f(v_a_1566_, v___y_1561_, v___y_1562_, v___y_1563_, v___y_1564_);
if (lean_obj_tag(v___x_1567_) == 0)
{
lean_object* v_a_1568_; 
v_a_1568_ = lean_ctor_get(v___x_1567_, 0);
lean_inc(v_a_1568_);
lean_dec_ref_known(v___x_1567_, 1);
if (lean_obj_tag(v_a_1568_) == 1)
{
lean_object* v_val_1569_; lean_object* v_snd_1570_; lean_object* v_fst_1571_; lean_object* v___x_1573_; uint8_t v_isShared_1574_; uint8_t v_isSharedCheck_1610_; 
lean_del_object(v___x_1531_);
v_val_1569_ = lean_ctor_get(v_a_1568_, 0);
lean_inc(v_val_1569_);
lean_dec_ref_known(v_a_1568_, 1);
v_snd_1570_ = lean_ctor_get(v_val_1569_, 1);
lean_inc(v_snd_1570_);
lean_dec(v_val_1569_);
v_fst_1571_ = lean_ctor_get(v_snd_1570_, 0);
v_isSharedCheck_1610_ = !lean_is_exclusive(v_snd_1570_);
if (v_isSharedCheck_1610_ == 0)
{
lean_object* v_unused_1611_; 
v_unused_1611_ = lean_ctor_get(v_snd_1570_, 1);
lean_dec(v_unused_1611_);
v___x_1573_ = v_snd_1570_;
v_isShared_1574_ = v_isSharedCheck_1610_;
goto v_resetjp_1572_;
}
else
{
lean_inc(v_fst_1571_);
lean_dec(v_snd_1570_);
v___x_1573_ = lean_box(0);
v_isShared_1574_ = v_isSharedCheck_1610_;
goto v_resetjp_1572_;
}
v_resetjp_1572_:
{
lean_object* v___x_1575_; 
v___x_1575_ = l_Lean_Meta_mkHEqRefl(v_fst_1571_, v___y_1561_, v___y_1562_, v___y_1563_, v___y_1564_);
if (lean_obj_tag(v___x_1575_) == 0)
{
lean_object* v_a_1576_; lean_object* v___x_1577_; 
v_a_1576_ = lean_ctor_get(v___x_1575_, 0);
lean_inc(v_a_1576_);
lean_dec_ref_known(v___x_1575_, 1);
lean_inc(v_a_1559_);
v___x_1577_ = l_Lean_Meta_isExprDefEq(v_a_1559_, v_a_1576_, v___y_1561_, v___y_1562_, v___y_1563_, v___y_1564_);
if (lean_obj_tag(v___x_1577_) == 0)
{
lean_object* v_a_1578_; lean_object* v___x_1580_; uint8_t v_isShared_1581_; uint8_t v_isSharedCheck_1593_; 
v_a_1578_ = lean_ctor_get(v___x_1577_, 0);
v_isSharedCheck_1593_ = !lean_is_exclusive(v___x_1577_);
if (v_isSharedCheck_1593_ == 0)
{
v___x_1580_ = v___x_1577_;
v_isShared_1581_ = v_isSharedCheck_1593_;
goto v_resetjp_1579_;
}
else
{
lean_inc(v_a_1578_);
lean_dec(v___x_1577_);
v___x_1580_ = lean_box(0);
v_isShared_1581_ = v_isSharedCheck_1593_;
goto v_resetjp_1579_;
}
v_resetjp_1579_:
{
uint8_t v___x_1582_; 
v___x_1582_ = lean_unbox(v_a_1578_);
lean_dec(v_a_1578_);
if (v___x_1582_ == 0)
{
lean_object* v___x_1583_; lean_object* v___x_1585_; 
v___x_1583_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_mkGenDiseqFalseProof_x3f_spec__1___closed__0));
if (v_isShared_1574_ == 0)
{
lean_ctor_set(v___x_1573_, 1, v___x_1554_);
lean_ctor_set(v___x_1573_, 0, v___x_1583_);
v___x_1585_ = v___x_1573_;
goto v_reusejp_1584_;
}
else
{
lean_object* v_reuseFailAlloc_1589_; 
v_reuseFailAlloc_1589_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1589_, 0, v___x_1583_);
lean_ctor_set(v_reuseFailAlloc_1589_, 1, v___x_1554_);
v___x_1585_ = v_reuseFailAlloc_1589_;
goto v_reusejp_1584_;
}
v_reusejp_1584_:
{
lean_object* v___x_1587_; 
if (v_isShared_1581_ == 0)
{
lean_ctor_set(v___x_1580_, 0, v___x_1585_);
v___x_1587_ = v___x_1580_;
goto v_reusejp_1586_;
}
else
{
lean_object* v_reuseFailAlloc_1588_; 
v_reuseFailAlloc_1588_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1588_, 0, v___x_1585_);
v___x_1587_ = v_reuseFailAlloc_1588_;
goto v_reusejp_1586_;
}
v_reusejp_1586_:
{
return v___x_1587_;
}
}
}
else
{
lean_object* v___x_1591_; 
lean_del_object(v___x_1580_);
if (v_isShared_1574_ == 0)
{
lean_ctor_set(v___x_1573_, 1, v___x_1554_);
lean_ctor_set(v___x_1573_, 0, v___x_1536_);
v___x_1591_ = v___x_1573_;
goto v_reusejp_1590_;
}
else
{
lean_object* v_reuseFailAlloc_1592_; 
v_reuseFailAlloc_1592_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1592_, 0, v___x_1536_);
lean_ctor_set(v_reuseFailAlloc_1592_, 1, v___x_1554_);
v___x_1591_ = v_reuseFailAlloc_1592_;
goto v_reusejp_1590_;
}
v_reusejp_1590_:
{
v_a_1546_ = v___x_1591_;
goto v___jp_1545_;
}
}
}
}
else
{
lean_object* v_a_1594_; lean_object* v___x_1596_; uint8_t v_isShared_1597_; uint8_t v_isSharedCheck_1601_; 
lean_del_object(v___x_1573_);
lean_dec_ref(v___x_1554_);
v_a_1594_ = lean_ctor_get(v___x_1577_, 0);
v_isSharedCheck_1601_ = !lean_is_exclusive(v___x_1577_);
if (v_isSharedCheck_1601_ == 0)
{
v___x_1596_ = v___x_1577_;
v_isShared_1597_ = v_isSharedCheck_1601_;
goto v_resetjp_1595_;
}
else
{
lean_inc(v_a_1594_);
lean_dec(v___x_1577_);
v___x_1596_ = lean_box(0);
v_isShared_1597_ = v_isSharedCheck_1601_;
goto v_resetjp_1595_;
}
v_resetjp_1595_:
{
lean_object* v___x_1599_; 
if (v_isShared_1597_ == 0)
{
v___x_1599_ = v___x_1596_;
goto v_reusejp_1598_;
}
else
{
lean_object* v_reuseFailAlloc_1600_; 
v_reuseFailAlloc_1600_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1600_, 0, v_a_1594_);
v___x_1599_ = v_reuseFailAlloc_1600_;
goto v_reusejp_1598_;
}
v_reusejp_1598_:
{
return v___x_1599_;
}
}
}
}
else
{
lean_object* v_a_1602_; lean_object* v___x_1604_; uint8_t v_isShared_1605_; uint8_t v_isSharedCheck_1609_; 
lean_del_object(v___x_1573_);
lean_dec_ref(v___x_1554_);
v_a_1602_ = lean_ctor_get(v___x_1575_, 0);
v_isSharedCheck_1609_ = !lean_is_exclusive(v___x_1575_);
if (v_isSharedCheck_1609_ == 0)
{
v___x_1604_ = v___x_1575_;
v_isShared_1605_ = v_isSharedCheck_1609_;
goto v_resetjp_1603_;
}
else
{
lean_inc(v_a_1602_);
lean_dec(v___x_1575_);
v___x_1604_ = lean_box(0);
v_isShared_1605_ = v_isSharedCheck_1609_;
goto v_resetjp_1603_;
}
v_resetjp_1603_:
{
lean_object* v___x_1607_; 
if (v_isShared_1605_ == 0)
{
v___x_1607_ = v___x_1604_;
goto v_reusejp_1606_;
}
else
{
lean_object* v_reuseFailAlloc_1608_; 
v_reuseFailAlloc_1608_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1608_, 0, v_a_1602_);
v___x_1607_ = v_reuseFailAlloc_1608_;
goto v_reusejp_1606_;
}
v_reusejp_1606_:
{
return v___x_1607_;
}
}
}
}
}
else
{
lean_object* v___x_1613_; 
lean_dec(v_a_1568_);
if (v_isShared_1532_ == 0)
{
lean_ctor_set(v___x_1531_, 1, v___x_1554_);
lean_ctor_set(v___x_1531_, 0, v___x_1536_);
v___x_1613_ = v___x_1531_;
goto v_reusejp_1612_;
}
else
{
lean_object* v_reuseFailAlloc_1614_; 
v_reuseFailAlloc_1614_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1614_, 0, v___x_1536_);
lean_ctor_set(v_reuseFailAlloc_1614_, 1, v___x_1554_);
v___x_1613_ = v_reuseFailAlloc_1614_;
goto v_reusejp_1612_;
}
v_reusejp_1612_:
{
v_a_1546_ = v___x_1613_;
goto v___jp_1545_;
}
}
}
else
{
lean_object* v_a_1615_; lean_object* v___x_1617_; uint8_t v_isShared_1618_; uint8_t v_isSharedCheck_1622_; 
lean_dec_ref(v___x_1554_);
lean_del_object(v___x_1531_);
v_a_1615_ = lean_ctor_get(v___x_1567_, 0);
v_isSharedCheck_1622_ = !lean_is_exclusive(v___x_1567_);
if (v_isSharedCheck_1622_ == 0)
{
v___x_1617_ = v___x_1567_;
v_isShared_1618_ = v_isSharedCheck_1622_;
goto v_resetjp_1616_;
}
else
{
lean_inc(v_a_1615_);
lean_dec(v___x_1567_);
v___x_1617_ = lean_box(0);
v_isShared_1618_ = v_isSharedCheck_1622_;
goto v_resetjp_1616_;
}
v_resetjp_1616_:
{
lean_object* v___x_1620_; 
if (v_isShared_1618_ == 0)
{
v___x_1620_ = v___x_1617_;
goto v_reusejp_1619_;
}
else
{
lean_object* v_reuseFailAlloc_1621_; 
v_reuseFailAlloc_1621_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1621_, 0, v_a_1615_);
v___x_1620_ = v_reuseFailAlloc_1621_;
goto v_reusejp_1619_;
}
v_reusejp_1619_:
{
return v___x_1620_;
}
}
}
}
else
{
lean_object* v_a_1623_; lean_object* v___x_1625_; uint8_t v_isShared_1626_; uint8_t v_isSharedCheck_1630_; 
lean_dec_ref(v___x_1554_);
lean_del_object(v___x_1531_);
v_a_1623_ = lean_ctor_get(v___x_1565_, 0);
v_isSharedCheck_1630_ = !lean_is_exclusive(v___x_1565_);
if (v_isSharedCheck_1630_ == 0)
{
v___x_1625_ = v___x_1565_;
v_isShared_1626_ = v_isSharedCheck_1630_;
goto v_resetjp_1624_;
}
else
{
lean_inc(v_a_1623_);
lean_dec(v___x_1565_);
v___x_1625_ = lean_box(0);
v_isShared_1626_ = v_isSharedCheck_1630_;
goto v_resetjp_1624_;
}
v_resetjp_1624_:
{
lean_object* v___x_1628_; 
if (v_isShared_1626_ == 0)
{
v___x_1628_ = v___x_1625_;
goto v_reusejp_1627_;
}
else
{
lean_object* v_reuseFailAlloc_1629_; 
v_reuseFailAlloc_1629_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1629_, 0, v_a_1623_);
v___x_1628_ = v_reuseFailAlloc_1629_;
goto v_reusejp_1627_;
}
v_reusejp_1627_:
{
return v___x_1628_;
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
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_mkGenDiseqFalseProof_x3f_spec__1___boxed(lean_object* v_as_1698_, lean_object* v_sz_1699_, lean_object* v_i_1700_, lean_object* v_b_1701_, lean_object* v___y_1702_, lean_object* v___y_1703_, lean_object* v___y_1704_, lean_object* v___y_1705_, lean_object* v___y_1706_){
_start:
{
size_t v_sz_boxed_1707_; size_t v_i_boxed_1708_; lean_object* v_res_1709_; 
v_sz_boxed_1707_ = lean_unbox_usize(v_sz_1699_);
lean_dec(v_sz_1699_);
v_i_boxed_1708_ = lean_unbox_usize(v_i_1700_);
lean_dec(v_i_1700_);
v_res_1709_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_mkGenDiseqFalseProof_x3f_spec__1(v_as_1698_, v_sz_boxed_1707_, v_i_boxed_1708_, v_b_1701_, v___y_1702_, v___y_1703_, v___y_1704_, v___y_1705_);
lean_dec(v___y_1705_);
lean_dec_ref(v___y_1704_);
lean_dec(v___y_1703_);
lean_dec_ref(v___y_1702_);
lean_dec_ref(v_as_1698_);
return v_res_1709_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_mkGenDiseqFalseProof_x3f___lam__0(lean_object* v_type_1710_, uint8_t v___x_1711_, lean_object* v_h_1712_, lean_object* v___y_1713_, lean_object* v___y_1714_, lean_object* v___y_1715_, lean_object* v___y_1716_){
_start:
{
lean_object* v___x_1718_; 
lean_inc_ref(v_type_1710_);
v___x_1718_ = l_Lean_Meta_forallMetaTelescope(v_type_1710_, v___x_1711_, v___y_1713_, v___y_1714_, v___y_1715_, v___y_1716_);
if (lean_obj_tag(v___x_1718_) == 0)
{
lean_object* v_a_1719_; lean_object* v_fst_1720_; lean_object* v___x_1722_; uint8_t v_isShared_1723_; uint8_t v_isSharedCheck_1784_; 
v_a_1719_ = lean_ctor_get(v___x_1718_, 0);
lean_inc(v_a_1719_);
lean_dec_ref_known(v___x_1718_, 1);
v_fst_1720_ = lean_ctor_get(v_a_1719_, 0);
v_isSharedCheck_1784_ = !lean_is_exclusive(v_a_1719_);
if (v_isSharedCheck_1784_ == 0)
{
lean_object* v_unused_1785_; 
v_unused_1785_ = lean_ctor_get(v_a_1719_, 1);
lean_dec(v_unused_1785_);
v___x_1722_ = v_a_1719_;
v_isShared_1723_ = v_isSharedCheck_1784_;
goto v_resetjp_1721_;
}
else
{
lean_inc(v_fst_1720_);
lean_dec(v_a_1719_);
v___x_1722_ = lean_box(0);
v_isShared_1723_ = v_isSharedCheck_1784_;
goto v_resetjp_1721_;
}
v_resetjp_1721_:
{
lean_object* v___x_1724_; lean_object* v___x_1725_; lean_object* v___x_1726_; lean_object* v___x_1727_; lean_object* v___x_1728_; lean_object* v___x_1730_; 
v___x_1724_ = l_Lean_Meta_mkGenDiseqMask(v_type_1710_);
lean_dec_ref(v_type_1710_);
v___x_1725_ = lean_unsigned_to_nat(0u);
v___x_1726_ = lean_array_get_size(v___x_1724_);
v___x_1727_ = l_Array_toSubarray___redArg(v___x_1724_, v___x_1725_, v___x_1726_);
v___x_1728_ = lean_box(0);
if (v_isShared_1723_ == 0)
{
lean_ctor_set(v___x_1722_, 1, v___x_1727_);
lean_ctor_set(v___x_1722_, 0, v___x_1728_);
v___x_1730_ = v___x_1722_;
goto v_reusejp_1729_;
}
else
{
lean_object* v_reuseFailAlloc_1783_; 
v_reuseFailAlloc_1783_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1783_, 0, v___x_1728_);
lean_ctor_set(v_reuseFailAlloc_1783_, 1, v___x_1727_);
v___x_1730_ = v_reuseFailAlloc_1783_;
goto v_reusejp_1729_;
}
v_reusejp_1729_:
{
size_t v_sz_1731_; size_t v___x_1732_; lean_object* v___x_1733_; 
v_sz_1731_ = lean_array_size(v_fst_1720_);
v___x_1732_ = ((size_t)0ULL);
v___x_1733_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_mkGenDiseqFalseProof_x3f_spec__1(v_fst_1720_, v_sz_1731_, v___x_1732_, v___x_1730_, v___y_1713_, v___y_1714_, v___y_1715_, v___y_1716_);
if (lean_obj_tag(v___x_1733_) == 0)
{
lean_object* v_a_1734_; lean_object* v___x_1736_; uint8_t v_isShared_1737_; uint8_t v_isSharedCheck_1774_; 
v_a_1734_ = lean_ctor_get(v___x_1733_, 0);
v_isSharedCheck_1774_ = !lean_is_exclusive(v___x_1733_);
if (v_isSharedCheck_1774_ == 0)
{
v___x_1736_ = v___x_1733_;
v_isShared_1737_ = v_isSharedCheck_1774_;
goto v_resetjp_1735_;
}
else
{
lean_inc(v_a_1734_);
lean_dec(v___x_1733_);
v___x_1736_ = lean_box(0);
v_isShared_1737_ = v_isSharedCheck_1774_;
goto v_resetjp_1735_;
}
v_resetjp_1735_:
{
lean_object* v_fst_1738_; 
v_fst_1738_ = lean_ctor_get(v_a_1734_, 0);
lean_inc(v_fst_1738_);
lean_dec(v_a_1734_);
if (lean_obj_tag(v_fst_1738_) == 0)
{
lean_object* v___x_1739_; lean_object* v___x_1740_; lean_object* v_a_1741_; lean_object* v___x_1743_; uint8_t v_isShared_1744_; uint8_t v_isSharedCheck_1769_; 
lean_del_object(v___x_1736_);
v___x_1739_ = l_Lean_mkAppN(v_h_1712_, v_fst_1720_);
lean_dec(v_fst_1720_);
v___x_1740_ = l_Lean_instantiateMVars___at___00Lean_Meta_mkGenDiseqFalseProof_x3f_spec__2___redArg(v___x_1739_, v___y_1714_);
v_a_1741_ = lean_ctor_get(v___x_1740_, 0);
v_isSharedCheck_1769_ = !lean_is_exclusive(v___x_1740_);
if (v_isSharedCheck_1769_ == 0)
{
v___x_1743_ = v___x_1740_;
v_isShared_1744_ = v_isSharedCheck_1769_;
goto v_resetjp_1742_;
}
else
{
lean_inc(v_a_1741_);
lean_dec(v___x_1740_);
v___x_1743_ = lean_box(0);
v_isShared_1744_ = v_isSharedCheck_1769_;
goto v_resetjp_1742_;
}
v_resetjp_1742_:
{
lean_object* v___x_1745_; 
lean_inc(v_a_1741_);
v___x_1745_ = l_Lean_Meta_hasAssignableMVar(v_a_1741_, v___y_1713_, v___y_1714_, v___y_1715_, v___y_1716_);
if (lean_obj_tag(v___x_1745_) == 0)
{
lean_object* v_a_1746_; lean_object* v___x_1748_; uint8_t v_isShared_1749_; uint8_t v_isSharedCheck_1760_; 
v_a_1746_ = lean_ctor_get(v___x_1745_, 0);
v_isSharedCheck_1760_ = !lean_is_exclusive(v___x_1745_);
if (v_isSharedCheck_1760_ == 0)
{
v___x_1748_ = v___x_1745_;
v_isShared_1749_ = v_isSharedCheck_1760_;
goto v_resetjp_1747_;
}
else
{
lean_inc(v_a_1746_);
lean_dec(v___x_1745_);
v___x_1748_ = lean_box(0);
v_isShared_1749_ = v_isSharedCheck_1760_;
goto v_resetjp_1747_;
}
v_resetjp_1747_:
{
uint8_t v___x_1750_; 
v___x_1750_ = lean_unbox(v_a_1746_);
lean_dec(v_a_1746_);
if (v___x_1750_ == 0)
{
lean_object* v___x_1752_; 
if (v_isShared_1744_ == 0)
{
lean_ctor_set_tag(v___x_1743_, 1);
v___x_1752_ = v___x_1743_;
goto v_reusejp_1751_;
}
else
{
lean_object* v_reuseFailAlloc_1756_; 
v_reuseFailAlloc_1756_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1756_, 0, v_a_1741_);
v___x_1752_ = v_reuseFailAlloc_1756_;
goto v_reusejp_1751_;
}
v_reusejp_1751_:
{
lean_object* v___x_1754_; 
if (v_isShared_1749_ == 0)
{
lean_ctor_set(v___x_1748_, 0, v___x_1752_);
v___x_1754_ = v___x_1748_;
goto v_reusejp_1753_;
}
else
{
lean_object* v_reuseFailAlloc_1755_; 
v_reuseFailAlloc_1755_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1755_, 0, v___x_1752_);
v___x_1754_ = v_reuseFailAlloc_1755_;
goto v_reusejp_1753_;
}
v_reusejp_1753_:
{
return v___x_1754_;
}
}
}
else
{
lean_object* v___x_1758_; 
lean_del_object(v___x_1743_);
lean_dec(v_a_1741_);
if (v_isShared_1749_ == 0)
{
lean_ctor_set(v___x_1748_, 0, v___x_1728_);
v___x_1758_ = v___x_1748_;
goto v_reusejp_1757_;
}
else
{
lean_object* v_reuseFailAlloc_1759_; 
v_reuseFailAlloc_1759_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1759_, 0, v___x_1728_);
v___x_1758_ = v_reuseFailAlloc_1759_;
goto v_reusejp_1757_;
}
v_reusejp_1757_:
{
return v___x_1758_;
}
}
}
}
else
{
lean_object* v_a_1761_; lean_object* v___x_1763_; uint8_t v_isShared_1764_; uint8_t v_isSharedCheck_1768_; 
lean_del_object(v___x_1743_);
lean_dec(v_a_1741_);
v_a_1761_ = lean_ctor_get(v___x_1745_, 0);
v_isSharedCheck_1768_ = !lean_is_exclusive(v___x_1745_);
if (v_isSharedCheck_1768_ == 0)
{
v___x_1763_ = v___x_1745_;
v_isShared_1764_ = v_isSharedCheck_1768_;
goto v_resetjp_1762_;
}
else
{
lean_inc(v_a_1761_);
lean_dec(v___x_1745_);
v___x_1763_ = lean_box(0);
v_isShared_1764_ = v_isSharedCheck_1768_;
goto v_resetjp_1762_;
}
v_resetjp_1762_:
{
lean_object* v___x_1766_; 
if (v_isShared_1764_ == 0)
{
v___x_1766_ = v___x_1763_;
goto v_reusejp_1765_;
}
else
{
lean_object* v_reuseFailAlloc_1767_; 
v_reuseFailAlloc_1767_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1767_, 0, v_a_1761_);
v___x_1766_ = v_reuseFailAlloc_1767_;
goto v_reusejp_1765_;
}
v_reusejp_1765_:
{
return v___x_1766_;
}
}
}
}
}
else
{
lean_object* v_val_1770_; lean_object* v___x_1772_; 
lean_dec(v_fst_1720_);
lean_dec_ref(v_h_1712_);
v_val_1770_ = lean_ctor_get(v_fst_1738_, 0);
lean_inc(v_val_1770_);
lean_dec_ref_known(v_fst_1738_, 1);
if (v_isShared_1737_ == 0)
{
lean_ctor_set(v___x_1736_, 0, v_val_1770_);
v___x_1772_ = v___x_1736_;
goto v_reusejp_1771_;
}
else
{
lean_object* v_reuseFailAlloc_1773_; 
v_reuseFailAlloc_1773_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1773_, 0, v_val_1770_);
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
else
{
lean_object* v_a_1775_; lean_object* v___x_1777_; uint8_t v_isShared_1778_; uint8_t v_isSharedCheck_1782_; 
lean_dec(v_fst_1720_);
lean_dec_ref(v_h_1712_);
v_a_1775_ = lean_ctor_get(v___x_1733_, 0);
v_isSharedCheck_1782_ = !lean_is_exclusive(v___x_1733_);
if (v_isSharedCheck_1782_ == 0)
{
v___x_1777_ = v___x_1733_;
v_isShared_1778_ = v_isSharedCheck_1782_;
goto v_resetjp_1776_;
}
else
{
lean_inc(v_a_1775_);
lean_dec(v___x_1733_);
v___x_1777_ = lean_box(0);
v_isShared_1778_ = v_isSharedCheck_1782_;
goto v_resetjp_1776_;
}
v_resetjp_1776_:
{
lean_object* v___x_1780_; 
if (v_isShared_1778_ == 0)
{
v___x_1780_ = v___x_1777_;
goto v_reusejp_1779_;
}
else
{
lean_object* v_reuseFailAlloc_1781_; 
v_reuseFailAlloc_1781_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1781_, 0, v_a_1775_);
v___x_1780_ = v_reuseFailAlloc_1781_;
goto v_reusejp_1779_;
}
v_reusejp_1779_:
{
return v___x_1780_;
}
}
}
}
}
}
else
{
lean_object* v_a_1786_; lean_object* v___x_1788_; uint8_t v_isShared_1789_; uint8_t v_isSharedCheck_1793_; 
lean_dec_ref(v_h_1712_);
lean_dec_ref(v_type_1710_);
v_a_1786_ = lean_ctor_get(v___x_1718_, 0);
v_isSharedCheck_1793_ = !lean_is_exclusive(v___x_1718_);
if (v_isSharedCheck_1793_ == 0)
{
v___x_1788_ = v___x_1718_;
v_isShared_1789_ = v_isSharedCheck_1793_;
goto v_resetjp_1787_;
}
else
{
lean_inc(v_a_1786_);
lean_dec(v___x_1718_);
v___x_1788_ = lean_box(0);
v_isShared_1789_ = v_isSharedCheck_1793_;
goto v_resetjp_1787_;
}
v_resetjp_1787_:
{
lean_object* v___x_1791_; 
if (v_isShared_1789_ == 0)
{
v___x_1791_ = v___x_1788_;
goto v_reusejp_1790_;
}
else
{
lean_object* v_reuseFailAlloc_1792_; 
v_reuseFailAlloc_1792_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1792_, 0, v_a_1786_);
v___x_1791_ = v_reuseFailAlloc_1792_;
goto v_reusejp_1790_;
}
v_reusejp_1790_:
{
return v___x_1791_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_mkGenDiseqFalseProof_x3f___lam__0___boxed(lean_object* v_type_1794_, lean_object* v___x_1795_, lean_object* v_h_1796_, lean_object* v___y_1797_, lean_object* v___y_1798_, lean_object* v___y_1799_, lean_object* v___y_1800_, lean_object* v___y_1801_){
_start:
{
uint8_t v___x_5458__boxed_1802_; lean_object* v_res_1803_; 
v___x_5458__boxed_1802_ = lean_unbox(v___x_1795_);
v_res_1803_ = l_Lean_Meta_mkGenDiseqFalseProof_x3f___lam__0(v_type_1794_, v___x_5458__boxed_1802_, v_h_1796_, v___y_1797_, v___y_1798_, v___y_1799_, v___y_1800_);
lean_dec(v___y_1800_);
lean_dec_ref(v___y_1799_);
lean_dec(v___y_1798_);
lean_dec_ref(v___y_1797_);
return v_res_1803_;
}
}
static lean_object* _init_l_Lean_Meta_mkGenDiseqFalseProof_x3f___closed__3(void){
_start:
{
lean_object* v___x_1807_; lean_object* v___x_1808_; lean_object* v___x_1809_; lean_object* v___x_1810_; lean_object* v___x_1811_; lean_object* v___x_1812_; 
v___x_1807_ = ((lean_object*)(l_Lean_Meta_mkGenDiseqFalseProof_x3f___closed__2));
v___x_1808_ = lean_unsigned_to_nat(2u);
v___x_1809_ = lean_unsigned_to_nat(122u);
v___x_1810_ = ((lean_object*)(l_Lean_Meta_mkGenDiseqFalseProof_x3f___closed__1));
v___x_1811_ = ((lean_object*)(l_Lean_Meta_mkGenDiseqFalseProof_x3f___closed__0));
v___x_1812_ = l_mkPanicMessageWithDecl(v___x_1811_, v___x_1810_, v___x_1809_, v___x_1808_, v___x_1807_);
return v___x_1812_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_mkGenDiseqFalseProof_x3f(lean_object* v_h_1813_, lean_object* v_type_1814_, lean_object* v_a_1815_, lean_object* v_a_1816_, lean_object* v_a_1817_, lean_object* v_a_1818_){
_start:
{
uint8_t v___x_1820_; 
v___x_1820_ = l_Lean_Meta_Simp_isEqnThmHypothesis(v_type_1814_);
if (v___x_1820_ == 0)
{
lean_object* v___x_1821_; lean_object* v___x_1822_; 
lean_dec_ref(v_type_1814_);
lean_dec_ref(v_h_1813_);
v___x_1821_ = lean_obj_once(&l_Lean_Meta_mkGenDiseqFalseProof_x3f___closed__3, &l_Lean_Meta_mkGenDiseqFalseProof_x3f___closed__3_once, _init_l_Lean_Meta_mkGenDiseqFalseProof_x3f___closed__3);
v___x_1822_ = l_panic___at___00Lean_Meta_mkGenDiseqFalseProof_x3f_spec__0(v___x_1821_, v_a_1815_, v_a_1816_, v_a_1817_, v_a_1818_);
return v___x_1822_;
}
else
{
uint8_t v___x_1823_; lean_object* v___x_1824_; lean_object* v___f_1825_; uint8_t v___x_1826_; lean_object* v___x_1827_; 
v___x_1823_ = 0;
v___x_1824_ = lean_box(v___x_1823_);
v___f_1825_ = lean_alloc_closure((void*)(l_Lean_Meta_mkGenDiseqFalseProof_x3f___lam__0___boxed), 8, 3);
lean_closure_set(v___f_1825_, 0, v_type_1814_);
lean_closure_set(v___f_1825_, 1, v___x_1824_);
lean_closure_set(v___f_1825_, 2, v_h_1813_);
v___x_1826_ = 0;
v___x_1827_ = l_Lean_Meta_withNewMCtxDepth___at___00Lean_Meta_mkGenDiseqFalseProof_x3f_spec__3___redArg(v___f_1825_, v___x_1826_, v_a_1815_, v_a_1816_, v_a_1817_, v_a_1818_);
return v___x_1827_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_mkGenDiseqFalseProof_x3f___boxed(lean_object* v_h_1828_, lean_object* v_type_1829_, lean_object* v_a_1830_, lean_object* v_a_1831_, lean_object* v_a_1832_, lean_object* v_a_1833_, lean_object* v_a_1834_){
_start:
{
lean_object* v_res_1835_; 
v_res_1835_ = l_Lean_Meta_mkGenDiseqFalseProof_x3f(v_h_1828_, v_type_1829_, v_a_1830_, v_a_1831_, v_a_1832_, v_a_1833_);
lean_dec(v_a_1833_);
lean_dec_ref(v_a_1832_);
lean_dec(v_a_1831_);
lean_dec_ref(v_a_1830_);
return v_res_1835_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_processGenDiseq(lean_object* v_mvarId_1836_, lean_object* v_localDecl_1837_, lean_object* v_a_1838_, lean_object* v_a_1839_, lean_object* v_a_1840_, lean_object* v_a_1841_){
_start:
{
lean_object* v___x_1843_; lean_object* v___x_1844_; lean_object* v___x_1845_; 
lean_inc_ref(v_localDecl_1837_);
v___x_1843_ = l_Lean_LocalDecl_toExpr(v_localDecl_1837_);
v___x_1844_ = l_Lean_LocalDecl_type(v_localDecl_1837_);
lean_dec_ref(v_localDecl_1837_);
v___x_1845_ = l_Lean_Meta_mkGenDiseqFalseProof_x3f(v___x_1843_, v___x_1844_, v_a_1838_, v_a_1839_, v_a_1840_, v_a_1841_);
if (lean_obj_tag(v___x_1845_) == 0)
{
lean_object* v_a_1846_; lean_object* v___x_1848_; uint8_t v_isShared_1849_; uint8_t v_isSharedCheck_1887_; 
v_a_1846_ = lean_ctor_get(v___x_1845_, 0);
v_isSharedCheck_1887_ = !lean_is_exclusive(v___x_1845_);
if (v_isSharedCheck_1887_ == 0)
{
v___x_1848_ = v___x_1845_;
v_isShared_1849_ = v_isSharedCheck_1887_;
goto v_resetjp_1847_;
}
else
{
lean_inc(v_a_1846_);
lean_dec(v___x_1845_);
v___x_1848_ = lean_box(0);
v_isShared_1849_ = v_isSharedCheck_1887_;
goto v_resetjp_1847_;
}
v_resetjp_1847_:
{
if (lean_obj_tag(v_a_1846_) == 1)
{
lean_object* v_val_1850_; lean_object* v___x_1851_; 
lean_del_object(v___x_1848_);
v_val_1850_ = lean_ctor_get(v_a_1846_, 0);
lean_inc(v_val_1850_);
lean_dec_ref_known(v_a_1846_, 1);
lean_inc(v_mvarId_1836_);
v___x_1851_ = l_Lean_MVarId_getType(v_mvarId_1836_, v_a_1838_, v_a_1839_, v_a_1840_, v_a_1841_);
if (lean_obj_tag(v___x_1851_) == 0)
{
lean_object* v_a_1852_; lean_object* v___x_1853_; 
v_a_1852_ = lean_ctor_get(v___x_1851_, 0);
lean_inc(v_a_1852_);
lean_dec_ref_known(v___x_1851_, 1);
v___x_1853_ = l_Lean_Meta_mkFalseElim(v_a_1852_, v_val_1850_, v_a_1838_, v_a_1839_, v_a_1840_, v_a_1841_);
if (lean_obj_tag(v___x_1853_) == 0)
{
lean_object* v_a_1854_; lean_object* v___x_1855_; lean_object* v___x_1857_; uint8_t v_isShared_1858_; uint8_t v_isSharedCheck_1864_; 
v_a_1854_ = lean_ctor_get(v___x_1853_, 0);
lean_inc(v_a_1854_);
lean_dec_ref_known(v___x_1853_, 1);
v___x_1855_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_1836_, v_a_1854_, v_a_1839_);
v_isSharedCheck_1864_ = !lean_is_exclusive(v___x_1855_);
if (v_isSharedCheck_1864_ == 0)
{
lean_object* v_unused_1865_; 
v_unused_1865_ = lean_ctor_get(v___x_1855_, 0);
lean_dec(v_unused_1865_);
v___x_1857_ = v___x_1855_;
v_isShared_1858_ = v_isSharedCheck_1864_;
goto v_resetjp_1856_;
}
else
{
lean_dec(v___x_1855_);
v___x_1857_ = lean_box(0);
v_isShared_1858_ = v_isSharedCheck_1864_;
goto v_resetjp_1856_;
}
v_resetjp_1856_:
{
uint8_t v___x_1859_; lean_object* v___x_1860_; lean_object* v___x_1862_; 
v___x_1859_ = 1;
v___x_1860_ = lean_box(v___x_1859_);
if (v_isShared_1858_ == 0)
{
lean_ctor_set(v___x_1857_, 0, v___x_1860_);
v___x_1862_ = v___x_1857_;
goto v_reusejp_1861_;
}
else
{
lean_object* v_reuseFailAlloc_1863_; 
v_reuseFailAlloc_1863_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1863_, 0, v___x_1860_);
v___x_1862_ = v_reuseFailAlloc_1863_;
goto v_reusejp_1861_;
}
v_reusejp_1861_:
{
return v___x_1862_;
}
}
}
else
{
lean_object* v_a_1866_; lean_object* v___x_1868_; uint8_t v_isShared_1869_; uint8_t v_isSharedCheck_1873_; 
lean_dec(v_mvarId_1836_);
v_a_1866_ = lean_ctor_get(v___x_1853_, 0);
v_isSharedCheck_1873_ = !lean_is_exclusive(v___x_1853_);
if (v_isSharedCheck_1873_ == 0)
{
v___x_1868_ = v___x_1853_;
v_isShared_1869_ = v_isSharedCheck_1873_;
goto v_resetjp_1867_;
}
else
{
lean_inc(v_a_1866_);
lean_dec(v___x_1853_);
v___x_1868_ = lean_box(0);
v_isShared_1869_ = v_isSharedCheck_1873_;
goto v_resetjp_1867_;
}
v_resetjp_1867_:
{
lean_object* v___x_1871_; 
if (v_isShared_1869_ == 0)
{
v___x_1871_ = v___x_1868_;
goto v_reusejp_1870_;
}
else
{
lean_object* v_reuseFailAlloc_1872_; 
v_reuseFailAlloc_1872_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1872_, 0, v_a_1866_);
v___x_1871_ = v_reuseFailAlloc_1872_;
goto v_reusejp_1870_;
}
v_reusejp_1870_:
{
return v___x_1871_;
}
}
}
}
else
{
lean_object* v_a_1874_; lean_object* v___x_1876_; uint8_t v_isShared_1877_; uint8_t v_isSharedCheck_1881_; 
lean_dec(v_val_1850_);
lean_dec(v_mvarId_1836_);
v_a_1874_ = lean_ctor_get(v___x_1851_, 0);
v_isSharedCheck_1881_ = !lean_is_exclusive(v___x_1851_);
if (v_isSharedCheck_1881_ == 0)
{
v___x_1876_ = v___x_1851_;
v_isShared_1877_ = v_isSharedCheck_1881_;
goto v_resetjp_1875_;
}
else
{
lean_inc(v_a_1874_);
lean_dec(v___x_1851_);
v___x_1876_ = lean_box(0);
v_isShared_1877_ = v_isSharedCheck_1881_;
goto v_resetjp_1875_;
}
v_resetjp_1875_:
{
lean_object* v___x_1879_; 
if (v_isShared_1877_ == 0)
{
v___x_1879_ = v___x_1876_;
goto v_reusejp_1878_;
}
else
{
lean_object* v_reuseFailAlloc_1880_; 
v_reuseFailAlloc_1880_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1880_, 0, v_a_1874_);
v___x_1879_ = v_reuseFailAlloc_1880_;
goto v_reusejp_1878_;
}
v_reusejp_1878_:
{
return v___x_1879_;
}
}
}
}
else
{
uint8_t v___x_1882_; lean_object* v___x_1883_; lean_object* v___x_1885_; 
lean_dec(v_a_1846_);
lean_dec(v_mvarId_1836_);
v___x_1882_ = 0;
v___x_1883_ = lean_box(v___x_1882_);
if (v_isShared_1849_ == 0)
{
lean_ctor_set(v___x_1848_, 0, v___x_1883_);
v___x_1885_ = v___x_1848_;
goto v_reusejp_1884_;
}
else
{
lean_object* v_reuseFailAlloc_1886_; 
v_reuseFailAlloc_1886_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1886_, 0, v___x_1883_);
v___x_1885_ = v_reuseFailAlloc_1886_;
goto v_reusejp_1884_;
}
v_reusejp_1884_:
{
return v___x_1885_;
}
}
}
}
else
{
lean_object* v_a_1888_; lean_object* v___x_1890_; uint8_t v_isShared_1891_; uint8_t v_isSharedCheck_1895_; 
lean_dec(v_mvarId_1836_);
v_a_1888_ = lean_ctor_get(v___x_1845_, 0);
v_isSharedCheck_1895_ = !lean_is_exclusive(v___x_1845_);
if (v_isSharedCheck_1895_ == 0)
{
v___x_1890_ = v___x_1845_;
v_isShared_1891_ = v_isSharedCheck_1895_;
goto v_resetjp_1889_;
}
else
{
lean_inc(v_a_1888_);
lean_dec(v___x_1845_);
v___x_1890_ = lean_box(0);
v_isShared_1891_ = v_isSharedCheck_1895_;
goto v_resetjp_1889_;
}
v_resetjp_1889_:
{
lean_object* v___x_1893_; 
if (v_isShared_1891_ == 0)
{
v___x_1893_ = v___x_1890_;
goto v_reusejp_1892_;
}
else
{
lean_object* v_reuseFailAlloc_1894_; 
v_reuseFailAlloc_1894_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1894_, 0, v_a_1888_);
v___x_1893_ = v_reuseFailAlloc_1894_;
goto v_reusejp_1892_;
}
v_reusejp_1892_:
{
return v___x_1893_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_processGenDiseq___boxed(lean_object* v_mvarId_1896_, lean_object* v_localDecl_1897_, lean_object* v_a_1898_, lean_object* v_a_1899_, lean_object* v_a_1900_, lean_object* v_a_1901_, lean_object* v_a_1902_){
_start:
{
lean_object* v_res_1903_; 
v_res_1903_ = l_Lean_Meta_processGenDiseq(v_mvarId_1896_, v_localDecl_1897_, v_a_1898_, v_a_1899_, v_a_1900_, v_a_1901_);
lean_dec(v_a_1901_);
lean_dec_ref(v_a_1900_);
lean_dec(v_a_1899_);
lean_dec_ref(v_a_1898_);
return v_res_1903_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_MVarId_closeIfDistinctFloatLits_spec__0(lean_object* v_x_1904_, lean_object* v_x_1905_){
_start:
{
if (lean_obj_tag(v_x_1904_) == 0)
{
if (lean_obj_tag(v_x_1905_) == 0)
{
uint8_t v___x_1906_; 
v___x_1906_ = 1;
return v___x_1906_;
}
else
{
uint8_t v___x_1907_; 
v___x_1907_ = 0;
return v___x_1907_;
}
}
else
{
if (lean_obj_tag(v_x_1905_) == 0)
{
uint8_t v___x_1908_; 
v___x_1908_ = 0;
return v___x_1908_;
}
else
{
lean_object* v_val_1909_; uint8_t v___x_1910_; 
v_val_1909_ = lean_ctor_get(v_x_1905_, 0);
v___x_1910_ = lean_unbox(v_val_1909_);
if (v___x_1910_ == 0)
{
lean_object* v_val_1911_; uint8_t v___x_1912_; 
v_val_1911_ = lean_ctor_get(v_x_1904_, 0);
v___x_1912_ = lean_unbox(v_val_1911_);
if (v___x_1912_ == 0)
{
uint8_t v___x_1913_; 
v___x_1913_ = 1;
return v___x_1913_;
}
else
{
uint8_t v___x_1914_; 
v___x_1914_ = lean_unbox(v_val_1909_);
return v___x_1914_;
}
}
else
{
lean_object* v_val_1915_; uint8_t v___x_1916_; 
v_val_1915_ = lean_ctor_get(v_x_1904_, 0);
v___x_1916_ = lean_unbox(v_val_1915_);
return v___x_1916_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_MVarId_closeIfDistinctFloatLits_spec__0___boxed(lean_object* v_x_1917_, lean_object* v_x_1918_){
_start:
{
uint8_t v_res_1919_; lean_object* v_r_1920_; 
v_res_1919_ = l_instBEqOption_beq___at___00Lean_MVarId_closeIfDistinctFloatLits_spec__0(v_x_1917_, v_x_1918_);
lean_dec(v_x_1918_);
lean_dec(v_x_1917_);
v_r_1920_ = lean_box(v_res_1919_);
return v_r_1920_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_closeIfDistinctFloatLits___lam__0(lean_object* v_lhs_1924_, lean_object* v_rhs_1925_, lean_object* v_mvarId_1926_, lean_object* v_h_1927_, lean_object* v___y_1928_, lean_object* v___y_1929_, lean_object* v___y_1930_, lean_object* v___y_1931_){
_start:
{
lean_object* v___x_1933_; 
lean_inc_ref(v_rhs_1925_);
lean_inc_ref(v_lhs_1924_);
v___x_1933_ = l_Lean_Meta_floatLitValuesEq_x3f(v_lhs_1924_, v_rhs_1925_, v___y_1928_, v___y_1929_, v___y_1930_, v___y_1931_);
if (lean_obj_tag(v___x_1933_) == 0)
{
lean_object* v_a_1934_; lean_object* v___x_1936_; uint8_t v_isShared_1937_; uint8_t v_isSharedCheck_1996_; 
v_a_1934_ = lean_ctor_get(v___x_1933_, 0);
v_isSharedCheck_1996_ = !lean_is_exclusive(v___x_1933_);
if (v_isSharedCheck_1996_ == 0)
{
v___x_1936_ = v___x_1933_;
v_isShared_1937_ = v_isSharedCheck_1996_;
goto v_resetjp_1935_;
}
else
{
lean_inc(v_a_1934_);
lean_dec(v___x_1933_);
v___x_1936_ = lean_box(0);
v_isShared_1937_ = v_isSharedCheck_1996_;
goto v_resetjp_1935_;
}
v_resetjp_1935_:
{
uint8_t v___x_1938_; lean_object* v___x_1939_; uint8_t v___x_1940_; 
v___x_1938_ = 0;
v___x_1939_ = ((lean_object*)(l_Lean_MVarId_closeIfDistinctFloatLits___lam__0___closed__0));
v___x_1940_ = l_instBEqOption_beq___at___00Lean_MVarId_closeIfDistinctFloatLits_spec__0(v_a_1934_, v___x_1939_);
lean_dec(v_a_1934_);
if (v___x_1940_ == 0)
{
lean_object* v___x_1941_; lean_object* v___x_1943_; 
lean_dec_ref(v_h_1927_);
lean_dec(v_mvarId_1926_);
lean_dec_ref(v_rhs_1925_);
lean_dec_ref(v_lhs_1924_);
v___x_1941_ = lean_box(v___x_1938_);
if (v_isShared_1937_ == 0)
{
lean_ctor_set(v___x_1936_, 0, v___x_1941_);
v___x_1943_ = v___x_1936_;
goto v_reusejp_1942_;
}
else
{
lean_object* v_reuseFailAlloc_1944_; 
v_reuseFailAlloc_1944_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1944_, 0, v___x_1941_);
v___x_1943_ = v_reuseFailAlloc_1944_;
goto v_reusejp_1942_;
}
v_reusejp_1942_:
{
return v___x_1943_;
}
}
else
{
lean_object* v___x_1945_; 
lean_del_object(v___x_1936_);
v___x_1945_ = l_Lean_Meta_mkEq(v_lhs_1924_, v_rhs_1925_, v___y_1928_, v___y_1929_, v___y_1930_, v___y_1931_);
if (lean_obj_tag(v___x_1945_) == 0)
{
lean_object* v_a_1946_; lean_object* v___x_1947_; lean_object* v___x_1948_; 
v_a_1946_ = lean_ctor_get(v___x_1945_, 0);
lean_inc(v_a_1946_);
lean_dec_ref_known(v___x_1945_, 1);
v___x_1947_ = l_Lean_mkNot(v_a_1946_);
v___x_1948_ = l_Lean_Meta_mkDecideProof(v___x_1947_, v___y_1928_, v___y_1929_, v___y_1930_, v___y_1931_);
if (lean_obj_tag(v___x_1948_) == 0)
{
lean_object* v_a_1949_; lean_object* v___x_1950_; 
v_a_1949_ = lean_ctor_get(v___x_1948_, 0);
lean_inc(v_a_1949_);
lean_dec_ref_known(v___x_1948_, 1);
lean_inc(v_mvarId_1926_);
v___x_1950_ = l_Lean_MVarId_getType(v_mvarId_1926_, v___y_1928_, v___y_1929_, v___y_1930_, v___y_1931_);
if (lean_obj_tag(v___x_1950_) == 0)
{
lean_object* v_a_1951_; lean_object* v___x_1952_; 
v_a_1951_ = lean_ctor_get(v___x_1950_, 0);
lean_inc(v_a_1951_);
lean_dec_ref_known(v___x_1950_, 1);
v___x_1952_ = l_Lean_Meta_mkAbsurd(v_a_1951_, v_h_1927_, v_a_1949_, v___y_1928_, v___y_1929_, v___y_1930_, v___y_1931_);
if (lean_obj_tag(v___x_1952_) == 0)
{
lean_object* v_a_1953_; lean_object* v___x_1954_; lean_object* v___x_1956_; uint8_t v_isShared_1957_; uint8_t v_isSharedCheck_1962_; 
v_a_1953_ = lean_ctor_get(v___x_1952_, 0);
lean_inc(v_a_1953_);
lean_dec_ref_known(v___x_1952_, 1);
v___x_1954_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_1926_, v_a_1953_, v___y_1929_);
v_isSharedCheck_1962_ = !lean_is_exclusive(v___x_1954_);
if (v_isSharedCheck_1962_ == 0)
{
lean_object* v_unused_1963_; 
v_unused_1963_ = lean_ctor_get(v___x_1954_, 0);
lean_dec(v_unused_1963_);
v___x_1956_ = v___x_1954_;
v_isShared_1957_ = v_isSharedCheck_1962_;
goto v_resetjp_1955_;
}
else
{
lean_dec(v___x_1954_);
v___x_1956_ = lean_box(0);
v_isShared_1957_ = v_isSharedCheck_1962_;
goto v_resetjp_1955_;
}
v_resetjp_1955_:
{
lean_object* v___x_1958_; lean_object* v___x_1960_; 
v___x_1958_ = lean_box(v___x_1940_);
if (v_isShared_1957_ == 0)
{
lean_ctor_set(v___x_1956_, 0, v___x_1958_);
v___x_1960_ = v___x_1956_;
goto v_reusejp_1959_;
}
else
{
lean_object* v_reuseFailAlloc_1961_; 
v_reuseFailAlloc_1961_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1961_, 0, v___x_1958_);
v___x_1960_ = v_reuseFailAlloc_1961_;
goto v_reusejp_1959_;
}
v_reusejp_1959_:
{
return v___x_1960_;
}
}
}
else
{
lean_object* v_a_1964_; lean_object* v___x_1966_; uint8_t v_isShared_1967_; uint8_t v_isSharedCheck_1971_; 
lean_dec(v_mvarId_1926_);
v_a_1964_ = lean_ctor_get(v___x_1952_, 0);
v_isSharedCheck_1971_ = !lean_is_exclusive(v___x_1952_);
if (v_isSharedCheck_1971_ == 0)
{
v___x_1966_ = v___x_1952_;
v_isShared_1967_ = v_isSharedCheck_1971_;
goto v_resetjp_1965_;
}
else
{
lean_inc(v_a_1964_);
lean_dec(v___x_1952_);
v___x_1966_ = lean_box(0);
v_isShared_1967_ = v_isSharedCheck_1971_;
goto v_resetjp_1965_;
}
v_resetjp_1965_:
{
lean_object* v___x_1969_; 
if (v_isShared_1967_ == 0)
{
v___x_1969_ = v___x_1966_;
goto v_reusejp_1968_;
}
else
{
lean_object* v_reuseFailAlloc_1970_; 
v_reuseFailAlloc_1970_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1970_, 0, v_a_1964_);
v___x_1969_ = v_reuseFailAlloc_1970_;
goto v_reusejp_1968_;
}
v_reusejp_1968_:
{
return v___x_1969_;
}
}
}
}
else
{
lean_object* v_a_1972_; lean_object* v___x_1974_; uint8_t v_isShared_1975_; uint8_t v_isSharedCheck_1979_; 
lean_dec(v_a_1949_);
lean_dec_ref(v_h_1927_);
lean_dec(v_mvarId_1926_);
v_a_1972_ = lean_ctor_get(v___x_1950_, 0);
v_isSharedCheck_1979_ = !lean_is_exclusive(v___x_1950_);
if (v_isSharedCheck_1979_ == 0)
{
v___x_1974_ = v___x_1950_;
v_isShared_1975_ = v_isSharedCheck_1979_;
goto v_resetjp_1973_;
}
else
{
lean_inc(v_a_1972_);
lean_dec(v___x_1950_);
v___x_1974_ = lean_box(0);
v_isShared_1975_ = v_isSharedCheck_1979_;
goto v_resetjp_1973_;
}
v_resetjp_1973_:
{
lean_object* v___x_1977_; 
if (v_isShared_1975_ == 0)
{
v___x_1977_ = v___x_1974_;
goto v_reusejp_1976_;
}
else
{
lean_object* v_reuseFailAlloc_1978_; 
v_reuseFailAlloc_1978_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1978_, 0, v_a_1972_);
v___x_1977_ = v_reuseFailAlloc_1978_;
goto v_reusejp_1976_;
}
v_reusejp_1976_:
{
return v___x_1977_;
}
}
}
}
else
{
lean_object* v_a_1980_; lean_object* v___x_1982_; uint8_t v_isShared_1983_; uint8_t v_isSharedCheck_1987_; 
lean_dec_ref(v_h_1927_);
lean_dec(v_mvarId_1926_);
v_a_1980_ = lean_ctor_get(v___x_1948_, 0);
v_isSharedCheck_1987_ = !lean_is_exclusive(v___x_1948_);
if (v_isSharedCheck_1987_ == 0)
{
v___x_1982_ = v___x_1948_;
v_isShared_1983_ = v_isSharedCheck_1987_;
goto v_resetjp_1981_;
}
else
{
lean_inc(v_a_1980_);
lean_dec(v___x_1948_);
v___x_1982_ = lean_box(0);
v_isShared_1983_ = v_isSharedCheck_1987_;
goto v_resetjp_1981_;
}
v_resetjp_1981_:
{
lean_object* v___x_1985_; 
if (v_isShared_1983_ == 0)
{
v___x_1985_ = v___x_1982_;
goto v_reusejp_1984_;
}
else
{
lean_object* v_reuseFailAlloc_1986_; 
v_reuseFailAlloc_1986_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1986_, 0, v_a_1980_);
v___x_1985_ = v_reuseFailAlloc_1986_;
goto v_reusejp_1984_;
}
v_reusejp_1984_:
{
return v___x_1985_;
}
}
}
}
else
{
lean_object* v_a_1988_; lean_object* v___x_1990_; uint8_t v_isShared_1991_; uint8_t v_isSharedCheck_1995_; 
lean_dec_ref(v_h_1927_);
lean_dec(v_mvarId_1926_);
v_a_1988_ = lean_ctor_get(v___x_1945_, 0);
v_isSharedCheck_1995_ = !lean_is_exclusive(v___x_1945_);
if (v_isSharedCheck_1995_ == 0)
{
v___x_1990_ = v___x_1945_;
v_isShared_1991_ = v_isSharedCheck_1995_;
goto v_resetjp_1989_;
}
else
{
lean_inc(v_a_1988_);
lean_dec(v___x_1945_);
v___x_1990_ = lean_box(0);
v_isShared_1991_ = v_isSharedCheck_1995_;
goto v_resetjp_1989_;
}
v_resetjp_1989_:
{
lean_object* v___x_1993_; 
if (v_isShared_1991_ == 0)
{
v___x_1993_ = v___x_1990_;
goto v_reusejp_1992_;
}
else
{
lean_object* v_reuseFailAlloc_1994_; 
v_reuseFailAlloc_1994_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1994_, 0, v_a_1988_);
v___x_1993_ = v_reuseFailAlloc_1994_;
goto v_reusejp_1992_;
}
v_reusejp_1992_:
{
return v___x_1993_;
}
}
}
}
}
}
else
{
lean_object* v_a_1997_; lean_object* v___x_1999_; uint8_t v_isShared_2000_; uint8_t v_isSharedCheck_2004_; 
lean_dec_ref(v_h_1927_);
lean_dec(v_mvarId_1926_);
lean_dec_ref(v_rhs_1925_);
lean_dec_ref(v_lhs_1924_);
v_a_1997_ = lean_ctor_get(v___x_1933_, 0);
v_isSharedCheck_2004_ = !lean_is_exclusive(v___x_1933_);
if (v_isSharedCheck_2004_ == 0)
{
v___x_1999_ = v___x_1933_;
v_isShared_2000_ = v_isSharedCheck_2004_;
goto v_resetjp_1998_;
}
else
{
lean_inc(v_a_1997_);
lean_dec(v___x_1933_);
v___x_1999_ = lean_box(0);
v_isShared_2000_ = v_isSharedCheck_2004_;
goto v_resetjp_1998_;
}
v_resetjp_1998_:
{
lean_object* v___x_2002_; 
if (v_isShared_2000_ == 0)
{
v___x_2002_ = v___x_1999_;
goto v_reusejp_2001_;
}
else
{
lean_object* v_reuseFailAlloc_2003_; 
v_reuseFailAlloc_2003_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2003_, 0, v_a_1997_);
v___x_2002_ = v_reuseFailAlloc_2003_;
goto v_reusejp_2001_;
}
v_reusejp_2001_:
{
return v___x_2002_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_closeIfDistinctFloatLits___lam__0___boxed(lean_object* v_lhs_2005_, lean_object* v_rhs_2006_, lean_object* v_mvarId_2007_, lean_object* v_h_2008_, lean_object* v___y_2009_, lean_object* v___y_2010_, lean_object* v___y_2011_, lean_object* v___y_2012_, lean_object* v___y_2013_){
_start:
{
lean_object* v_res_2014_; 
v_res_2014_ = l_Lean_MVarId_closeIfDistinctFloatLits___lam__0(v_lhs_2005_, v_rhs_2006_, v_mvarId_2007_, v_h_2008_, v___y_2009_, v___y_2010_, v___y_2011_, v___y_2012_);
lean_dec(v___y_2012_);
lean_dec_ref(v___y_2011_);
lean_dec(v___y_2010_);
lean_dec_ref(v___y_2009_);
return v_res_2014_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_closeIfDistinctFloatLits(lean_object* v_mvarId_2015_, lean_object* v_h_2016_, lean_object* v_lhs_2017_, lean_object* v_rhs_2018_, lean_object* v_a_2019_, lean_object* v_a_2020_, lean_object* v_a_2021_, lean_object* v_a_2022_){
_start:
{
lean_object* v___f_2024_; lean_object* v___x_2025_; 
lean_inc(v_mvarId_2015_);
v___f_2024_ = lean_alloc_closure((void*)(l_Lean_MVarId_closeIfDistinctFloatLits___lam__0___boxed), 9, 4);
lean_closure_set(v___f_2024_, 0, v_lhs_2017_);
lean_closure_set(v___f_2024_, 1, v_rhs_2018_);
lean_closure_set(v___f_2024_, 2, v_mvarId_2015_);
lean_closure_set(v___f_2024_, 3, v_h_2016_);
v___x_2025_ = l_Lean_MVarId_withContext___at___00Lean_Meta_elimEmptyInductive_spec__1___redArg(v_mvarId_2015_, v___f_2024_, v_a_2019_, v_a_2020_, v_a_2021_, v_a_2022_);
return v___x_2025_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_closeIfDistinctFloatLits___boxed(lean_object* v_mvarId_2026_, lean_object* v_h_2027_, lean_object* v_lhs_2028_, lean_object* v_rhs_2029_, lean_object* v_a_2030_, lean_object* v_a_2031_, lean_object* v_a_2032_, lean_object* v_a_2033_, lean_object* v_a_2034_){
_start:
{
lean_object* v_res_2035_; 
v_res_2035_ = l_Lean_MVarId_closeIfDistinctFloatLits(v_mvarId_2026_, v_h_2027_, v_lhs_2028_, v_rhs_2029_, v_a_2030_, v_a_2031_, v_a_2032_, v_a_2033_);
lean_dec(v_a_2033_);
lean_dec_ref(v_a_2032_);
lean_dec(v_a_2031_);
lean_dec_ref(v_a_2030_);
return v_res_2035_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__6(void){
_start:
{
lean_object* v___x_2047_; lean_object* v___x_2048_; lean_object* v___x_2049_; 
v___x_2047_ = lean_box(0);
v___x_2048_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__5));
v___x_2049_ = l_Lean_mkConst(v___x_2048_, v___x_2047_);
return v___x_2049_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__7(void){
_start:
{
lean_object* v___x_2050_; lean_object* v_dummy_2051_; 
v___x_2050_ = lean_box(0);
v_dummy_2051_ = l_Lean_Expr_sort___override(v___x_2050_);
return v_dummy_2051_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat(uint8_t v_useDecide_2052_, uint8_t v_emptyType_2053_, lean_object* v_searchFuel_2054_, uint8_t v_genDiseq_2055_, lean_object* v_mvarId_2056_, lean_object* v_as_2057_, size_t v_sz_2058_, size_t v_i_2059_, lean_object* v_b_2060_, lean_object* v___y_2061_, lean_object* v___y_2062_, lean_object* v___y_2063_, lean_object* v___y_2064_){
_start:
{
uint8_t v___x_2066_; 
v___x_2066_ = lean_usize_dec_lt(v_i_2059_, v_sz_2058_);
if (v___x_2066_ == 0)
{
lean_object* v___x_2067_; 
lean_dec(v_mvarId_2056_);
lean_dec(v_searchFuel_2054_);
v___x_2067_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2067_, 0, v_b_2060_);
return v___x_2067_;
}
else
{
lean_object* v_snd_2068_; lean_object* v___x_2070_; uint8_t v_isShared_2071_; uint8_t v_isSharedCheck_2645_; 
v_snd_2068_ = lean_ctor_get(v_b_2060_, 1);
v_isSharedCheck_2645_ = !lean_is_exclusive(v_b_2060_);
if (v_isSharedCheck_2645_ == 0)
{
lean_object* v_unused_2646_; 
v_unused_2646_ = lean_ctor_get(v_b_2060_, 0);
lean_dec(v_unused_2646_);
v___x_2070_ = v_b_2060_;
v_isShared_2071_ = v_isSharedCheck_2645_;
goto v_resetjp_2069_;
}
else
{
lean_inc(v_snd_2068_);
lean_dec(v_b_2060_);
v___x_2070_ = lean_box(0);
v_isShared_2071_ = v_isSharedCheck_2645_;
goto v_resetjp_2069_;
}
v_resetjp_2069_:
{
lean_object* v___x_2072_; lean_object* v_a_2074_; lean_object* v_a_2081_; 
v___x_2072_ = lean_box(0);
v_a_2081_ = lean_array_uget(v_as_2057_, v_i_2059_);
if (lean_obj_tag(v_a_2081_) == 0)
{
v_a_2074_ = v_snd_2068_;
goto v___jp_2073_;
}
else
{
lean_object* v_val_2082_; lean_object* v___x_2084_; uint8_t v_isShared_2085_; uint8_t v_isSharedCheck_2644_; 
v_val_2082_ = lean_ctor_get(v_a_2081_, 0);
v_isSharedCheck_2644_ = !lean_is_exclusive(v_a_2081_);
if (v_isSharedCheck_2644_ == 0)
{
v___x_2084_ = v_a_2081_;
v_isShared_2085_ = v_isSharedCheck_2644_;
goto v_resetjp_2083_;
}
else
{
lean_inc(v_val_2082_);
lean_dec(v_a_2081_);
v___x_2084_ = lean_box(0);
v_isShared_2085_ = v_isSharedCheck_2644_;
goto v_resetjp_2083_;
}
v_resetjp_2083_:
{
lean_object* v___x_2086_; lean_object* v___x_2087_; uint8_t v___x_2088_; 
v___x_2086_ = lean_box(0);
v___x_2087_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__0));
v___x_2088_ = l_Lean_LocalDecl_isImplementationDetail(v_val_2082_);
if (v___x_2088_ == 0)
{
lean_object* v_a_2090_; uint8_t v___y_2097_; uint8_t v___y_2098_; lean_object* v___y_2099_; lean_object* v___y_2100_; lean_object* v___y_2101_; lean_object* v___y_2102_; lean_object* v___x_2118_; uint8_t v___y_2120_; uint8_t v___y_2121_; lean_object* v___y_2122_; lean_object* v___y_2123_; lean_object* v___y_2124_; lean_object* v___y_2125_; lean_object* v___y_2142_; lean_object* v___y_2143_; uint8_t v___y_2144_; uint8_t v___y_2145_; lean_object* v___y_2146_; lean_object* v___y_2147_; lean_object* v_a_2148_; lean_object* v___y_2154_; lean_object* v___y_2155_; uint8_t v___y_2156_; uint8_t v___y_2157_; lean_object* v___y_2158_; lean_object* v___y_2159_; lean_object* v___y_2160_; lean_object* v___y_2161_; uint8_t v___y_2198_; uint8_t v_isHEq_2199_; lean_object* v___y_2200_; lean_object* v___y_2201_; lean_object* v___y_2202_; lean_object* v___y_2203_; uint8_t v_isEq_2240_; lean_object* v___y_2241_; lean_object* v___y_2242_; lean_object* v___y_2243_; lean_object* v___y_2244_; lean_object* v___y_2356_; lean_object* v___y_2357_; lean_object* v___y_2358_; lean_object* v___y_2359_; lean_object* v___y_2447_; lean_object* v___y_2448_; lean_object* v___y_2449_; lean_object* v___y_2450_; lean_object* v___x_2581_; 
v___x_2118_ = l_Lean_LocalDecl_type(v_val_2082_);
lean_inc_ref(v___x_2118_);
v___x_2581_ = l_Lean_Meta_matchNot_x3f(v___x_2118_, v___y_2061_, v___y_2062_, v___y_2063_, v___y_2064_);
if (lean_obj_tag(v___x_2581_) == 0)
{
lean_object* v_a_2582_; 
v_a_2582_ = lean_ctor_get(v___x_2581_, 0);
lean_inc(v_a_2582_);
lean_dec_ref_known(v___x_2581_, 1);
if (lean_obj_tag(v_a_2582_) == 1)
{
lean_object* v_val_2583_; lean_object* v___x_2584_; 
v_val_2583_ = lean_ctor_get(v_a_2582_, 0);
lean_inc(v_val_2583_);
lean_dec_ref_known(v_a_2582_, 1);
v___x_2584_ = l_Lean_Meta_findLocalDeclWithType_x3f(v_val_2583_, v___y_2061_, v___y_2062_, v___y_2063_, v___y_2064_);
if (lean_obj_tag(v___x_2584_) == 0)
{
lean_object* v_a_2585_; 
v_a_2585_ = lean_ctor_get(v___x_2584_, 0);
lean_inc(v_a_2585_);
lean_dec_ref_known(v___x_2584_, 1);
if (lean_obj_tag(v_a_2585_) == 1)
{
lean_object* v_val_2586_; lean_object* v___x_2588_; uint8_t v_isShared_2589_; uint8_t v_isSharedCheck_2627_; 
lean_dec_ref(v___x_2118_);
lean_del_object(v___x_2070_);
lean_dec(v_searchFuel_2054_);
v_val_2586_ = lean_ctor_get(v_a_2585_, 0);
v_isSharedCheck_2627_ = !lean_is_exclusive(v_a_2585_);
if (v_isSharedCheck_2627_ == 0)
{
v___x_2588_ = v_a_2585_;
v_isShared_2589_ = v_isSharedCheck_2627_;
goto v_resetjp_2587_;
}
else
{
lean_inc(v_val_2586_);
lean_dec(v_a_2585_);
v___x_2588_ = lean_box(0);
v_isShared_2589_ = v_isSharedCheck_2627_;
goto v_resetjp_2587_;
}
v_resetjp_2587_:
{
lean_object* v___x_2590_; 
lean_inc(v_mvarId_2056_);
v___x_2590_ = l_Lean_MVarId_getType(v_mvarId_2056_, v___y_2061_, v___y_2062_, v___y_2063_, v___y_2064_);
if (lean_obj_tag(v___x_2590_) == 0)
{
lean_object* v_a_2591_; lean_object* v___x_2592_; lean_object* v___x_2593_; lean_object* v___x_2594_; lean_object* v___x_2595_; 
v_a_2591_ = lean_ctor_get(v___x_2590_, 0);
lean_inc(v_a_2591_);
lean_dec_ref_known(v___x_2590_, 1);
v___x_2592_ = l_Lean_LocalDecl_toExpr(v_val_2082_);
v___x_2593_ = l_Lean_mkFVar(v_val_2586_);
v___x_2594_ = l_Lean_Expr_app___override(v___x_2592_, v___x_2593_);
v___x_2595_ = l_Lean_Meta_mkFalseElim(v_a_2591_, v___x_2594_, v___y_2061_, v___y_2062_, v___y_2063_, v___y_2064_);
if (lean_obj_tag(v___x_2595_) == 0)
{
lean_object* v_a_2596_; lean_object* v___x_2597_; 
v_a_2596_ = lean_ctor_get(v___x_2595_, 0);
lean_inc(v_a_2596_);
lean_dec_ref_known(v___x_2595_, 1);
v___x_2597_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_2056_, v_a_2596_, v___y_2062_);
if (lean_obj_tag(v___x_2597_) == 0)
{
lean_object* v___x_2598_; lean_object* v___x_2600_; 
lean_dec_ref_known(v___x_2597_, 1);
v___x_2598_ = lean_box(v___x_2066_);
if (v_isShared_2589_ == 0)
{
lean_ctor_set(v___x_2588_, 0, v___x_2598_);
v___x_2600_ = v___x_2588_;
goto v_reusejp_2599_;
}
else
{
lean_object* v_reuseFailAlloc_2602_; 
v_reuseFailAlloc_2602_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2602_, 0, v___x_2598_);
v___x_2600_ = v_reuseFailAlloc_2602_;
goto v_reusejp_2599_;
}
v_reusejp_2599_:
{
lean_object* v___x_2601_; 
v___x_2601_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2601_, 0, v___x_2600_);
lean_ctor_set(v___x_2601_, 1, v___x_2086_);
v_a_2090_ = v___x_2601_;
goto v___jp_2089_;
}
}
else
{
lean_object* v_a_2603_; lean_object* v___x_2605_; uint8_t v_isShared_2606_; uint8_t v_isSharedCheck_2610_; 
lean_del_object(v___x_2588_);
lean_del_object(v___x_2084_);
lean_dec(v_snd_2068_);
v_a_2603_ = lean_ctor_get(v___x_2597_, 0);
v_isSharedCheck_2610_ = !lean_is_exclusive(v___x_2597_);
if (v_isSharedCheck_2610_ == 0)
{
v___x_2605_ = v___x_2597_;
v_isShared_2606_ = v_isSharedCheck_2610_;
goto v_resetjp_2604_;
}
else
{
lean_inc(v_a_2603_);
lean_dec(v___x_2597_);
v___x_2605_ = lean_box(0);
v_isShared_2606_ = v_isSharedCheck_2610_;
goto v_resetjp_2604_;
}
v_resetjp_2604_:
{
lean_object* v___x_2608_; 
if (v_isShared_2606_ == 0)
{
v___x_2608_ = v___x_2605_;
goto v_reusejp_2607_;
}
else
{
lean_object* v_reuseFailAlloc_2609_; 
v_reuseFailAlloc_2609_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2609_, 0, v_a_2603_);
v___x_2608_ = v_reuseFailAlloc_2609_;
goto v_reusejp_2607_;
}
v_reusejp_2607_:
{
return v___x_2608_;
}
}
}
}
else
{
lean_object* v_a_2611_; lean_object* v___x_2613_; uint8_t v_isShared_2614_; uint8_t v_isSharedCheck_2618_; 
lean_del_object(v___x_2588_);
lean_del_object(v___x_2084_);
lean_dec(v_snd_2068_);
lean_dec(v_mvarId_2056_);
v_a_2611_ = lean_ctor_get(v___x_2595_, 0);
v_isSharedCheck_2618_ = !lean_is_exclusive(v___x_2595_);
if (v_isSharedCheck_2618_ == 0)
{
v___x_2613_ = v___x_2595_;
v_isShared_2614_ = v_isSharedCheck_2618_;
goto v_resetjp_2612_;
}
else
{
lean_inc(v_a_2611_);
lean_dec(v___x_2595_);
v___x_2613_ = lean_box(0);
v_isShared_2614_ = v_isSharedCheck_2618_;
goto v_resetjp_2612_;
}
v_resetjp_2612_:
{
lean_object* v___x_2616_; 
if (v_isShared_2614_ == 0)
{
v___x_2616_ = v___x_2613_;
goto v_reusejp_2615_;
}
else
{
lean_object* v_reuseFailAlloc_2617_; 
v_reuseFailAlloc_2617_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2617_, 0, v_a_2611_);
v___x_2616_ = v_reuseFailAlloc_2617_;
goto v_reusejp_2615_;
}
v_reusejp_2615_:
{
return v___x_2616_;
}
}
}
}
else
{
lean_object* v_a_2619_; lean_object* v___x_2621_; uint8_t v_isShared_2622_; uint8_t v_isSharedCheck_2626_; 
lean_del_object(v___x_2588_);
lean_dec(v_val_2586_);
lean_del_object(v___x_2084_);
lean_dec(v_val_2082_);
lean_dec(v_snd_2068_);
lean_dec(v_mvarId_2056_);
v_a_2619_ = lean_ctor_get(v___x_2590_, 0);
v_isSharedCheck_2626_ = !lean_is_exclusive(v___x_2590_);
if (v_isSharedCheck_2626_ == 0)
{
v___x_2621_ = v___x_2590_;
v_isShared_2622_ = v_isSharedCheck_2626_;
goto v_resetjp_2620_;
}
else
{
lean_inc(v_a_2619_);
lean_dec(v___x_2590_);
v___x_2621_ = lean_box(0);
v_isShared_2622_ = v_isSharedCheck_2626_;
goto v_resetjp_2620_;
}
v_resetjp_2620_:
{
lean_object* v___x_2624_; 
if (v_isShared_2622_ == 0)
{
v___x_2624_ = v___x_2621_;
goto v_reusejp_2623_;
}
else
{
lean_object* v_reuseFailAlloc_2625_; 
v_reuseFailAlloc_2625_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2625_, 0, v_a_2619_);
v___x_2624_ = v_reuseFailAlloc_2625_;
goto v_reusejp_2623_;
}
v_reusejp_2623_:
{
return v___x_2624_;
}
}
}
}
}
else
{
lean_dec(v_a_2585_);
v___y_2447_ = v___y_2061_;
v___y_2448_ = v___y_2062_;
v___y_2449_ = v___y_2063_;
v___y_2450_ = v___y_2064_;
goto v___jp_2446_;
}
}
else
{
lean_object* v_a_2628_; lean_object* v___x_2630_; uint8_t v_isShared_2631_; uint8_t v_isSharedCheck_2635_; 
lean_dec_ref(v___x_2118_);
lean_del_object(v___x_2084_);
lean_dec(v_val_2082_);
lean_del_object(v___x_2070_);
lean_dec(v_snd_2068_);
lean_dec(v_mvarId_2056_);
lean_dec(v_searchFuel_2054_);
v_a_2628_ = lean_ctor_get(v___x_2584_, 0);
v_isSharedCheck_2635_ = !lean_is_exclusive(v___x_2584_);
if (v_isSharedCheck_2635_ == 0)
{
v___x_2630_ = v___x_2584_;
v_isShared_2631_ = v_isSharedCheck_2635_;
goto v_resetjp_2629_;
}
else
{
lean_inc(v_a_2628_);
lean_dec(v___x_2584_);
v___x_2630_ = lean_box(0);
v_isShared_2631_ = v_isSharedCheck_2635_;
goto v_resetjp_2629_;
}
v_resetjp_2629_:
{
lean_object* v___x_2633_; 
if (v_isShared_2631_ == 0)
{
v___x_2633_ = v___x_2630_;
goto v_reusejp_2632_;
}
else
{
lean_object* v_reuseFailAlloc_2634_; 
v_reuseFailAlloc_2634_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2634_, 0, v_a_2628_);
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
else
{
lean_dec(v_a_2582_);
v___y_2447_ = v___y_2061_;
v___y_2448_ = v___y_2062_;
v___y_2449_ = v___y_2063_;
v___y_2450_ = v___y_2064_;
goto v___jp_2446_;
}
}
else
{
lean_object* v_a_2636_; lean_object* v___x_2638_; uint8_t v_isShared_2639_; uint8_t v_isSharedCheck_2643_; 
lean_dec_ref(v___x_2118_);
lean_del_object(v___x_2084_);
lean_dec(v_val_2082_);
lean_del_object(v___x_2070_);
lean_dec(v_snd_2068_);
lean_dec(v_mvarId_2056_);
lean_dec(v_searchFuel_2054_);
v_a_2636_ = lean_ctor_get(v___x_2581_, 0);
v_isSharedCheck_2643_ = !lean_is_exclusive(v___x_2581_);
if (v_isSharedCheck_2643_ == 0)
{
v___x_2638_ = v___x_2581_;
v_isShared_2639_ = v_isSharedCheck_2643_;
goto v_resetjp_2637_;
}
else
{
lean_inc(v_a_2636_);
lean_dec(v___x_2581_);
v___x_2638_ = lean_box(0);
v_isShared_2639_ = v_isSharedCheck_2643_;
goto v_resetjp_2637_;
}
v_resetjp_2637_:
{
lean_object* v___x_2641_; 
if (v_isShared_2639_ == 0)
{
v___x_2641_ = v___x_2638_;
goto v_reusejp_2640_;
}
else
{
lean_object* v_reuseFailAlloc_2642_; 
v_reuseFailAlloc_2642_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2642_, 0, v_a_2636_);
v___x_2641_ = v_reuseFailAlloc_2642_;
goto v_reusejp_2640_;
}
v_reusejp_2640_:
{
return v___x_2641_;
}
}
}
v___jp_2089_:
{
lean_object* v___x_2092_; 
if (v_isShared_2085_ == 0)
{
lean_ctor_set(v___x_2084_, 0, v_a_2090_);
v___x_2092_ = v___x_2084_;
goto v_reusejp_2091_;
}
else
{
lean_object* v_reuseFailAlloc_2095_; 
v_reuseFailAlloc_2095_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2095_, 0, v_a_2090_);
v___x_2092_ = v_reuseFailAlloc_2095_;
goto v_reusejp_2091_;
}
v_reusejp_2091_:
{
lean_object* v___x_2093_; lean_object* v___x_2094_; 
v___x_2093_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2093_, 0, v___x_2092_);
lean_ctor_set(v___x_2093_, 1, v_snd_2068_);
v___x_2094_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2094_, 0, v___x_2093_);
return v___x_2094_;
}
}
v___jp_2096_:
{
if (v_emptyType_2053_ == 0)
{
lean_del_object(v___x_2084_);
lean_dec(v_val_2082_);
lean_dec(v_snd_2068_);
v_a_2074_ = v___x_2087_;
goto v___jp_2073_;
}
else
{
if (v___y_2097_ == 0)
{
if (v___y_2098_ == 0)
{
lean_object* v___x_2103_; lean_object* v___x_2104_; 
v___x_2103_ = l_Lean_LocalDecl_fvarId(v_val_2082_);
lean_dec(v_val_2082_);
lean_inc(v_searchFuel_2054_);
lean_inc(v_mvarId_2056_);
v___x_2104_ = l_Lean_Meta_elimEmptyInductive(v_mvarId_2056_, v___x_2103_, v_searchFuel_2054_, v___y_2099_, v___y_2100_, v___y_2101_, v___y_2102_);
if (lean_obj_tag(v___x_2104_) == 0)
{
lean_object* v_a_2105_; uint8_t v___x_2106_; 
v_a_2105_ = lean_ctor_get(v___x_2104_, 0);
lean_inc(v_a_2105_);
lean_dec_ref_known(v___x_2104_, 1);
v___x_2106_ = lean_unbox(v_a_2105_);
lean_dec(v_a_2105_);
if (v___x_2106_ == 0)
{
lean_del_object(v___x_2084_);
lean_dec(v_snd_2068_);
v_a_2074_ = v___x_2087_;
goto v___jp_2073_;
}
else
{
lean_object* v___x_2107_; lean_object* v___x_2108_; lean_object* v___x_2109_; 
lean_del_object(v___x_2070_);
lean_dec(v_mvarId_2056_);
lean_dec(v_searchFuel_2054_);
v___x_2107_ = lean_box(v___x_2066_);
v___x_2108_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2108_, 0, v___x_2107_);
v___x_2109_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2109_, 0, v___x_2108_);
lean_ctor_set(v___x_2109_, 1, v___x_2086_);
v_a_2090_ = v___x_2109_;
goto v___jp_2089_;
}
}
else
{
lean_object* v_a_2110_; lean_object* v___x_2112_; uint8_t v_isShared_2113_; uint8_t v_isSharedCheck_2117_; 
lean_del_object(v___x_2084_);
lean_del_object(v___x_2070_);
lean_dec(v_snd_2068_);
lean_dec(v_mvarId_2056_);
lean_dec(v_searchFuel_2054_);
v_a_2110_ = lean_ctor_get(v___x_2104_, 0);
v_isSharedCheck_2117_ = !lean_is_exclusive(v___x_2104_);
if (v_isSharedCheck_2117_ == 0)
{
v___x_2112_ = v___x_2104_;
v_isShared_2113_ = v_isSharedCheck_2117_;
goto v_resetjp_2111_;
}
else
{
lean_inc(v_a_2110_);
lean_dec(v___x_2104_);
v___x_2112_ = lean_box(0);
v_isShared_2113_ = v_isSharedCheck_2117_;
goto v_resetjp_2111_;
}
v_resetjp_2111_:
{
lean_object* v___x_2115_; 
if (v_isShared_2113_ == 0)
{
v___x_2115_ = v___x_2112_;
goto v_reusejp_2114_;
}
else
{
lean_object* v_reuseFailAlloc_2116_; 
v_reuseFailAlloc_2116_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2116_, 0, v_a_2110_);
v___x_2115_ = v_reuseFailAlloc_2116_;
goto v_reusejp_2114_;
}
v_reusejp_2114_:
{
return v___x_2115_;
}
}
}
}
else
{
lean_del_object(v___x_2084_);
lean_dec(v_val_2082_);
lean_dec(v_snd_2068_);
v_a_2074_ = v___x_2087_;
goto v___jp_2073_;
}
}
else
{
lean_del_object(v___x_2084_);
lean_dec(v_val_2082_);
lean_dec(v_snd_2068_);
v_a_2074_ = v___x_2087_;
goto v___jp_2073_;
}
}
}
v___jp_2119_:
{
if (v_genDiseq_2055_ == 0)
{
lean_dec_ref(v___x_2118_);
v___y_2097_ = v___y_2120_;
v___y_2098_ = v___y_2121_;
v___y_2099_ = v___y_2122_;
v___y_2100_ = v___y_2123_;
v___y_2101_ = v___y_2124_;
v___y_2102_ = v___y_2125_;
goto v___jp_2096_;
}
else
{
uint8_t v___x_2126_; 
v___x_2126_ = l_Lean_Meta_Simp_isEqnThmHypothesis(v___x_2118_);
lean_dec_ref(v___x_2118_);
if (v___x_2126_ == 0)
{
v___y_2097_ = v___y_2120_;
v___y_2098_ = v___y_2121_;
v___y_2099_ = v___y_2122_;
v___y_2100_ = v___y_2123_;
v___y_2101_ = v___y_2124_;
v___y_2102_ = v___y_2125_;
goto v___jp_2096_;
}
else
{
lean_object* v___x_2127_; 
lean_inc(v_val_2082_);
lean_inc(v_mvarId_2056_);
v___x_2127_ = l_Lean_Meta_processGenDiseq(v_mvarId_2056_, v_val_2082_, v___y_2122_, v___y_2123_, v___y_2124_, v___y_2125_);
if (lean_obj_tag(v___x_2127_) == 0)
{
lean_object* v_a_2128_; uint8_t v___x_2129_; 
v_a_2128_ = lean_ctor_get(v___x_2127_, 0);
lean_inc(v_a_2128_);
lean_dec_ref_known(v___x_2127_, 1);
v___x_2129_ = lean_unbox(v_a_2128_);
lean_dec(v_a_2128_);
if (v___x_2129_ == 0)
{
v___y_2097_ = v___y_2120_;
v___y_2098_ = v___y_2121_;
v___y_2099_ = v___y_2122_;
v___y_2100_ = v___y_2123_;
v___y_2101_ = v___y_2124_;
v___y_2102_ = v___y_2125_;
goto v___jp_2096_;
}
else
{
lean_object* v___x_2130_; lean_object* v___x_2131_; lean_object* v___x_2132_; 
lean_dec(v_val_2082_);
lean_del_object(v___x_2070_);
lean_dec(v_mvarId_2056_);
lean_dec(v_searchFuel_2054_);
v___x_2130_ = lean_box(v___x_2066_);
v___x_2131_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2131_, 0, v___x_2130_);
v___x_2132_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2132_, 0, v___x_2131_);
lean_ctor_set(v___x_2132_, 1, v___x_2086_);
v_a_2090_ = v___x_2132_;
goto v___jp_2089_;
}
}
else
{
lean_object* v_a_2133_; lean_object* v___x_2135_; uint8_t v_isShared_2136_; uint8_t v_isSharedCheck_2140_; 
lean_del_object(v___x_2084_);
lean_dec(v_val_2082_);
lean_del_object(v___x_2070_);
lean_dec(v_snd_2068_);
lean_dec(v_mvarId_2056_);
lean_dec(v_searchFuel_2054_);
v_a_2133_ = lean_ctor_get(v___x_2127_, 0);
v_isSharedCheck_2140_ = !lean_is_exclusive(v___x_2127_);
if (v_isSharedCheck_2140_ == 0)
{
v___x_2135_ = v___x_2127_;
v_isShared_2136_ = v_isSharedCheck_2140_;
goto v_resetjp_2134_;
}
else
{
lean_inc(v_a_2133_);
lean_dec(v___x_2127_);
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
v___jp_2141_:
{
uint8_t v___x_2149_; 
v___x_2149_ = l_Lean_Exception_isInterrupt(v_a_2148_);
if (v___x_2149_ == 0)
{
uint8_t v___x_2150_; 
lean_inc_ref(v_a_2148_);
v___x_2150_ = l_Lean_Exception_isRuntime(v_a_2148_);
if (v___x_2150_ == 0)
{
lean_dec_ref(v_a_2148_);
v___y_2120_ = v___y_2144_;
v___y_2121_ = v___y_2145_;
v___y_2122_ = v___y_2143_;
v___y_2123_ = v___y_2147_;
v___y_2124_ = v___y_2142_;
v___y_2125_ = v___y_2146_;
goto v___jp_2119_;
}
else
{
lean_object* v___x_2151_; 
lean_dec_ref(v___x_2118_);
lean_del_object(v___x_2084_);
lean_dec(v_val_2082_);
lean_del_object(v___x_2070_);
lean_dec(v_snd_2068_);
lean_dec(v_mvarId_2056_);
lean_dec(v_searchFuel_2054_);
v___x_2151_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2151_, 0, v_a_2148_);
return v___x_2151_;
}
}
else
{
lean_object* v___x_2152_; 
lean_dec_ref(v___x_2118_);
lean_del_object(v___x_2084_);
lean_dec(v_val_2082_);
lean_del_object(v___x_2070_);
lean_dec(v_snd_2068_);
lean_dec(v_mvarId_2056_);
lean_dec(v_searchFuel_2054_);
v___x_2152_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2152_, 0, v_a_2148_);
return v___x_2152_;
}
}
v___jp_2153_:
{
if (lean_obj_tag(v___y_2161_) == 0)
{
lean_object* v_a_2162_; lean_object* v___x_2163_; uint8_t v___x_2164_; 
v_a_2162_ = lean_ctor_get(v___y_2161_, 0);
lean_inc(v_a_2162_);
lean_dec_ref_known(v___y_2161_, 1);
v___x_2163_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__3));
v___x_2164_ = l_Lean_Expr_isConstOf(v_a_2162_, v___x_2163_);
lean_dec(v_a_2162_);
if (v___x_2164_ == 0)
{
lean_dec_ref(v___y_2158_);
v___y_2120_ = v___y_2156_;
v___y_2121_ = v___y_2157_;
v___y_2122_ = v___y_2155_;
v___y_2123_ = v___y_2160_;
v___y_2124_ = v___y_2154_;
v___y_2125_ = v___y_2159_;
goto v___jp_2119_;
}
else
{
lean_object* v___x_2165_; 
lean_inc_ref(v___y_2158_);
v___x_2165_ = l_Lean_Meta_mkEqRefl(v___y_2158_, v___y_2155_, v___y_2160_, v___y_2154_, v___y_2159_);
if (lean_obj_tag(v___x_2165_) == 0)
{
lean_object* v_a_2166_; lean_object* v___x_2167_; lean_object* v_dummy_2168_; lean_object* v_nargs_2169_; lean_object* v___x_2170_; lean_object* v___x_2171_; lean_object* v___x_2172_; lean_object* v___x_2173_; lean_object* v___x_2174_; lean_object* v___x_2175_; lean_object* v___x_2176_; 
v_a_2166_ = lean_ctor_get(v___x_2165_, 0);
lean_inc(v_a_2166_);
lean_dec_ref_known(v___x_2165_, 1);
v___x_2167_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__6, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__6_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__6);
v_dummy_2168_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__7, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__7_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__7);
v_nargs_2169_ = l_Lean_Expr_getAppNumArgs(v___y_2158_);
lean_inc(v_nargs_2169_);
v___x_2170_ = lean_mk_array(v_nargs_2169_, v_dummy_2168_);
v___x_2171_ = lean_unsigned_to_nat(1u);
v___x_2172_ = lean_nat_sub(v_nargs_2169_, v___x_2171_);
lean_dec(v_nargs_2169_);
v___x_2173_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(v___y_2158_, v___x_2170_, v___x_2172_);
v___x_2174_ = lean_array_push(v___x_2173_, v_a_2166_);
v___x_2175_ = l_Lean_mkAppN(v___x_2167_, v___x_2174_);
lean_dec_ref(v___x_2174_);
lean_inc(v_mvarId_2056_);
v___x_2176_ = l_Lean_MVarId_getType(v_mvarId_2056_, v___y_2155_, v___y_2160_, v___y_2154_, v___y_2159_);
if (lean_obj_tag(v___x_2176_) == 0)
{
lean_object* v_a_2177_; lean_object* v___x_2178_; lean_object* v___x_2179_; 
v_a_2177_ = lean_ctor_get(v___x_2176_, 0);
lean_inc(v_a_2177_);
lean_dec_ref_known(v___x_2176_, 1);
lean_inc(v_val_2082_);
v___x_2178_ = l_Lean_LocalDecl_toExpr(v_val_2082_);
v___x_2179_ = l_Lean_Meta_mkAbsurd(v_a_2177_, v___x_2178_, v___x_2175_, v___y_2155_, v___y_2160_, v___y_2154_, v___y_2159_);
if (lean_obj_tag(v___x_2179_) == 0)
{
lean_object* v_a_2180_; lean_object* v___x_2181_; 
v_a_2180_ = lean_ctor_get(v___x_2179_, 0);
lean_inc(v_a_2180_);
lean_dec_ref_known(v___x_2179_, 1);
lean_inc(v_mvarId_2056_);
v___x_2181_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_2056_, v_a_2180_, v___y_2160_);
if (lean_obj_tag(v___x_2181_) == 0)
{
lean_object* v___x_2183_; uint8_t v_isShared_2184_; uint8_t v_isSharedCheck_2190_; 
lean_dec_ref(v___x_2118_);
lean_dec(v_val_2082_);
lean_del_object(v___x_2070_);
lean_dec(v_mvarId_2056_);
lean_dec(v_searchFuel_2054_);
v_isSharedCheck_2190_ = !lean_is_exclusive(v___x_2181_);
if (v_isSharedCheck_2190_ == 0)
{
lean_object* v_unused_2191_; 
v_unused_2191_ = lean_ctor_get(v___x_2181_, 0);
lean_dec(v_unused_2191_);
v___x_2183_ = v___x_2181_;
v_isShared_2184_ = v_isSharedCheck_2190_;
goto v_resetjp_2182_;
}
else
{
lean_dec(v___x_2181_);
v___x_2183_ = lean_box(0);
v_isShared_2184_ = v_isSharedCheck_2190_;
goto v_resetjp_2182_;
}
v_resetjp_2182_:
{
lean_object* v___x_2185_; lean_object* v___x_2187_; 
v___x_2185_ = lean_box(v___x_2066_);
if (v_isShared_2184_ == 0)
{
lean_ctor_set_tag(v___x_2183_, 1);
lean_ctor_set(v___x_2183_, 0, v___x_2185_);
v___x_2187_ = v___x_2183_;
goto v_reusejp_2186_;
}
else
{
lean_object* v_reuseFailAlloc_2189_; 
v_reuseFailAlloc_2189_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2189_, 0, v___x_2185_);
v___x_2187_ = v_reuseFailAlloc_2189_;
goto v_reusejp_2186_;
}
v_reusejp_2186_:
{
lean_object* v___x_2188_; 
v___x_2188_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2188_, 0, v___x_2187_);
lean_ctor_set(v___x_2188_, 1, v___x_2086_);
v_a_2090_ = v___x_2188_;
goto v___jp_2089_;
}
}
}
else
{
lean_object* v_a_2192_; 
v_a_2192_ = lean_ctor_get(v___x_2181_, 0);
lean_inc(v_a_2192_);
lean_dec_ref_known(v___x_2181_, 1);
v___y_2142_ = v___y_2154_;
v___y_2143_ = v___y_2155_;
v___y_2144_ = v___y_2156_;
v___y_2145_ = v___y_2157_;
v___y_2146_ = v___y_2159_;
v___y_2147_ = v___y_2160_;
v_a_2148_ = v_a_2192_;
goto v___jp_2141_;
}
}
else
{
lean_object* v_a_2193_; 
v_a_2193_ = lean_ctor_get(v___x_2179_, 0);
lean_inc(v_a_2193_);
lean_dec_ref_known(v___x_2179_, 1);
v___y_2142_ = v___y_2154_;
v___y_2143_ = v___y_2155_;
v___y_2144_ = v___y_2156_;
v___y_2145_ = v___y_2157_;
v___y_2146_ = v___y_2159_;
v___y_2147_ = v___y_2160_;
v_a_2148_ = v_a_2193_;
goto v___jp_2141_;
}
}
else
{
lean_object* v_a_2194_; 
lean_dec_ref(v___x_2175_);
v_a_2194_ = lean_ctor_get(v___x_2176_, 0);
lean_inc(v_a_2194_);
lean_dec_ref_known(v___x_2176_, 1);
v___y_2142_ = v___y_2154_;
v___y_2143_ = v___y_2155_;
v___y_2144_ = v___y_2156_;
v___y_2145_ = v___y_2157_;
v___y_2146_ = v___y_2159_;
v___y_2147_ = v___y_2160_;
v_a_2148_ = v_a_2194_;
goto v___jp_2141_;
}
}
else
{
lean_object* v_a_2195_; 
lean_dec_ref(v___y_2158_);
v_a_2195_ = lean_ctor_get(v___x_2165_, 0);
lean_inc(v_a_2195_);
lean_dec_ref_known(v___x_2165_, 1);
v___y_2142_ = v___y_2154_;
v___y_2143_ = v___y_2155_;
v___y_2144_ = v___y_2156_;
v___y_2145_ = v___y_2157_;
v___y_2146_ = v___y_2159_;
v___y_2147_ = v___y_2160_;
v_a_2148_ = v_a_2195_;
goto v___jp_2141_;
}
}
}
else
{
lean_object* v_a_2196_; 
lean_dec_ref(v___y_2158_);
v_a_2196_ = lean_ctor_get(v___y_2161_, 0);
lean_inc(v_a_2196_);
lean_dec_ref_known(v___y_2161_, 1);
v___y_2142_ = v___y_2154_;
v___y_2143_ = v___y_2155_;
v___y_2144_ = v___y_2156_;
v___y_2145_ = v___y_2157_;
v___y_2146_ = v___y_2159_;
v___y_2147_ = v___y_2160_;
v_a_2148_ = v_a_2196_;
goto v___jp_2141_;
}
}
v___jp_2197_:
{
if (v_useDecide_2052_ == 0)
{
v___y_2120_ = v___y_2198_;
v___y_2121_ = v_isHEq_2199_;
v___y_2122_ = v___y_2200_;
v___y_2123_ = v___y_2201_;
v___y_2124_ = v___y_2202_;
v___y_2125_ = v___y_2203_;
goto v___jp_2119_;
}
else
{
uint8_t v___x_2204_; 
v___x_2204_ = l_Lean_Expr_hasFVar(v___x_2118_);
if (v___x_2204_ == 0)
{
lean_object* v___x_2205_; 
lean_inc_ref(v___x_2118_);
v___x_2205_ = l_Lean_instantiateMVars___at___00Lean_Meta_mkGenDiseqFalseProof_x3f_spec__2___redArg(v___x_2118_, v___y_2201_);
if (lean_obj_tag(v___x_2205_) == 0)
{
lean_object* v_a_2206_; uint8_t v___x_2207_; 
v_a_2206_ = lean_ctor_get(v___x_2205_, 0);
lean_inc(v_a_2206_);
lean_dec_ref_known(v___x_2205_, 1);
v___x_2207_ = l_Lean_Expr_hasMVar(v_a_2206_);
if (v___x_2207_ == 0)
{
uint8_t v___x_2208_; 
v___x_2208_ = l_Lean_Expr_hasFVar(v_a_2206_);
lean_dec(v_a_2206_);
if (v___x_2208_ == 0)
{
lean_object* v___x_2209_; 
lean_inc_ref(v___x_2118_);
v___x_2209_ = l_Lean_Meta_mkDecide(v___x_2118_, v___y_2200_, v___y_2201_, v___y_2202_, v___y_2203_);
if (lean_obj_tag(v___x_2209_) == 0)
{
lean_object* v_a_2210_; lean_object* v___x_2211_; uint8_t v_transparency_2212_; uint8_t v___x_2213_; uint8_t v___x_2214_; 
v_a_2210_ = lean_ctor_get(v___x_2209_, 0);
lean_inc(v_a_2210_);
lean_dec_ref_known(v___x_2209_, 1);
v___x_2211_ = l_Lean_Meta_Context_config(v___y_2200_);
v_transparency_2212_ = lean_ctor_get_uint8(v___x_2211_, 9);
lean_dec_ref(v___x_2211_);
v___x_2213_ = 1;
v___x_2214_ = l_Lean_Meta_instBEqTransparencyMode_beq(v_transparency_2212_, v___x_2213_);
if (v___x_2214_ == 0)
{
lean_object* v_keyedConfig_2215_; uint8_t v_trackZetaDelta_2216_; lean_object* v_zetaDeltaSet_2217_; lean_object* v_lctx_2218_; lean_object* v_localInstances_2219_; lean_object* v_defEqCtx_x3f_2220_; lean_object* v_synthPendingDepth_2221_; lean_object* v_customCanUnfoldPredicate_x3f_2222_; uint8_t v_univApprox_2223_; uint8_t v_inTypeClassResolution_2224_; uint8_t v_cacheInferType_2225_; lean_object* v___x_2226_; lean_object* v___x_2227_; lean_object* v___x_2228_; 
v_keyedConfig_2215_ = lean_ctor_get(v___y_2200_, 0);
v_trackZetaDelta_2216_ = lean_ctor_get_uint8(v___y_2200_, sizeof(void*)*7);
v_zetaDeltaSet_2217_ = lean_ctor_get(v___y_2200_, 1);
v_lctx_2218_ = lean_ctor_get(v___y_2200_, 2);
v_localInstances_2219_ = lean_ctor_get(v___y_2200_, 3);
v_defEqCtx_x3f_2220_ = lean_ctor_get(v___y_2200_, 4);
v_synthPendingDepth_2221_ = lean_ctor_get(v___y_2200_, 5);
v_customCanUnfoldPredicate_x3f_2222_ = lean_ctor_get(v___y_2200_, 6);
v_univApprox_2223_ = lean_ctor_get_uint8(v___y_2200_, sizeof(void*)*7 + 1);
v_inTypeClassResolution_2224_ = lean_ctor_get_uint8(v___y_2200_, sizeof(void*)*7 + 2);
v_cacheInferType_2225_ = lean_ctor_get_uint8(v___y_2200_, sizeof(void*)*7 + 3);
lean_inc_ref(v_keyedConfig_2215_);
v___x_2226_ = l_Lean_Meta_ConfigWithKey_setTransparency(v___x_2213_, v_keyedConfig_2215_);
lean_inc(v_customCanUnfoldPredicate_x3f_2222_);
lean_inc(v_synthPendingDepth_2221_);
lean_inc(v_defEqCtx_x3f_2220_);
lean_inc_ref(v_localInstances_2219_);
lean_inc_ref(v_lctx_2218_);
lean_inc(v_zetaDeltaSet_2217_);
v___x_2227_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v___x_2227_, 0, v___x_2226_);
lean_ctor_set(v___x_2227_, 1, v_zetaDeltaSet_2217_);
lean_ctor_set(v___x_2227_, 2, v_lctx_2218_);
lean_ctor_set(v___x_2227_, 3, v_localInstances_2219_);
lean_ctor_set(v___x_2227_, 4, v_defEqCtx_x3f_2220_);
lean_ctor_set(v___x_2227_, 5, v_synthPendingDepth_2221_);
lean_ctor_set(v___x_2227_, 6, v_customCanUnfoldPredicate_x3f_2222_);
lean_ctor_set_uint8(v___x_2227_, sizeof(void*)*7, v_trackZetaDelta_2216_);
lean_ctor_set_uint8(v___x_2227_, sizeof(void*)*7 + 1, v_univApprox_2223_);
lean_ctor_set_uint8(v___x_2227_, sizeof(void*)*7 + 2, v_inTypeClassResolution_2224_);
lean_ctor_set_uint8(v___x_2227_, sizeof(void*)*7 + 3, v_cacheInferType_2225_);
lean_inc(v___y_2203_);
lean_inc_ref(v___y_2202_);
lean_inc(v___y_2201_);
lean_inc(v_a_2210_);
v___x_2228_ = lean_whnf(v_a_2210_, v___x_2227_, v___y_2201_, v___y_2202_, v___y_2203_);
v___y_2154_ = v___y_2202_;
v___y_2155_ = v___y_2200_;
v___y_2156_ = v___y_2198_;
v___y_2157_ = v_isHEq_2199_;
v___y_2158_ = v_a_2210_;
v___y_2159_ = v___y_2203_;
v___y_2160_ = v___y_2201_;
v___y_2161_ = v___x_2228_;
goto v___jp_2153_;
}
else
{
lean_object* v___x_2229_; 
lean_inc(v___y_2203_);
lean_inc_ref(v___y_2202_);
lean_inc(v___y_2201_);
lean_inc_ref(v___y_2200_);
lean_inc(v_a_2210_);
v___x_2229_ = lean_whnf(v_a_2210_, v___y_2200_, v___y_2201_, v___y_2202_, v___y_2203_);
v___y_2154_ = v___y_2202_;
v___y_2155_ = v___y_2200_;
v___y_2156_ = v___y_2198_;
v___y_2157_ = v_isHEq_2199_;
v___y_2158_ = v_a_2210_;
v___y_2159_ = v___y_2203_;
v___y_2160_ = v___y_2201_;
v___y_2161_ = v___x_2229_;
goto v___jp_2153_;
}
}
else
{
lean_object* v_a_2230_; 
v_a_2230_ = lean_ctor_get(v___x_2209_, 0);
lean_inc(v_a_2230_);
lean_dec_ref_known(v___x_2209_, 1);
v___y_2142_ = v___y_2202_;
v___y_2143_ = v___y_2200_;
v___y_2144_ = v___y_2198_;
v___y_2145_ = v_isHEq_2199_;
v___y_2146_ = v___y_2203_;
v___y_2147_ = v___y_2201_;
v_a_2148_ = v_a_2230_;
goto v___jp_2141_;
}
}
else
{
v___y_2120_ = v___y_2198_;
v___y_2121_ = v_isHEq_2199_;
v___y_2122_ = v___y_2200_;
v___y_2123_ = v___y_2201_;
v___y_2124_ = v___y_2202_;
v___y_2125_ = v___y_2203_;
goto v___jp_2119_;
}
}
else
{
lean_dec(v_a_2206_);
v___y_2120_ = v___y_2198_;
v___y_2121_ = v_isHEq_2199_;
v___y_2122_ = v___y_2200_;
v___y_2123_ = v___y_2201_;
v___y_2124_ = v___y_2202_;
v___y_2125_ = v___y_2203_;
goto v___jp_2119_;
}
}
else
{
lean_object* v_a_2231_; lean_object* v___x_2233_; uint8_t v_isShared_2234_; uint8_t v_isSharedCheck_2238_; 
lean_dec_ref(v___x_2118_);
lean_del_object(v___x_2084_);
lean_dec(v_val_2082_);
lean_del_object(v___x_2070_);
lean_dec(v_snd_2068_);
lean_dec(v_mvarId_2056_);
lean_dec(v_searchFuel_2054_);
v_a_2231_ = lean_ctor_get(v___x_2205_, 0);
v_isSharedCheck_2238_ = !lean_is_exclusive(v___x_2205_);
if (v_isSharedCheck_2238_ == 0)
{
v___x_2233_ = v___x_2205_;
v_isShared_2234_ = v_isSharedCheck_2238_;
goto v_resetjp_2232_;
}
else
{
lean_inc(v_a_2231_);
lean_dec(v___x_2205_);
v___x_2233_ = lean_box(0);
v_isShared_2234_ = v_isSharedCheck_2238_;
goto v_resetjp_2232_;
}
v_resetjp_2232_:
{
lean_object* v___x_2236_; 
if (v_isShared_2234_ == 0)
{
v___x_2236_ = v___x_2233_;
goto v_reusejp_2235_;
}
else
{
lean_object* v_reuseFailAlloc_2237_; 
v_reuseFailAlloc_2237_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2237_, 0, v_a_2231_);
v___x_2236_ = v_reuseFailAlloc_2237_;
goto v_reusejp_2235_;
}
v_reusejp_2235_:
{
return v___x_2236_;
}
}
}
}
else
{
v___y_2120_ = v___y_2198_;
v___y_2121_ = v_isHEq_2199_;
v___y_2122_ = v___y_2200_;
v___y_2123_ = v___y_2201_;
v___y_2124_ = v___y_2202_;
v___y_2125_ = v___y_2203_;
goto v___jp_2119_;
}
}
}
v___jp_2239_:
{
lean_object* v___x_2245_; 
lean_inc_ref(v___x_2118_);
v___x_2245_ = l_Lean_Meta_matchHEq_x3f(v___x_2118_, v___y_2241_, v___y_2242_, v___y_2243_, v___y_2244_);
if (lean_obj_tag(v___x_2245_) == 0)
{
lean_object* v_a_2246_; 
v_a_2246_ = lean_ctor_get(v___x_2245_, 0);
lean_inc(v_a_2246_);
lean_dec_ref_known(v___x_2245_, 1);
if (lean_obj_tag(v_a_2246_) == 1)
{
lean_object* v_val_2247_; lean_object* v_snd_2248_; lean_object* v_snd_2249_; lean_object* v_fst_2250_; lean_object* v_fst_2251_; lean_object* v_fst_2252_; lean_object* v_snd_2253_; lean_object* v___x_2255_; uint8_t v_isShared_2256_; uint8_t v_isSharedCheck_2346_; 
v_val_2247_ = lean_ctor_get(v_a_2246_, 0);
lean_inc(v_val_2247_);
lean_dec_ref_known(v_a_2246_, 1);
v_snd_2248_ = lean_ctor_get(v_val_2247_, 1);
lean_inc(v_snd_2248_);
v_snd_2249_ = lean_ctor_get(v_snd_2248_, 1);
lean_inc(v_snd_2249_);
v_fst_2250_ = lean_ctor_get(v_val_2247_, 0);
lean_inc(v_fst_2250_);
lean_dec(v_val_2247_);
v_fst_2251_ = lean_ctor_get(v_snd_2248_, 0);
lean_inc(v_fst_2251_);
lean_dec(v_snd_2248_);
v_fst_2252_ = lean_ctor_get(v_snd_2249_, 0);
v_snd_2253_ = lean_ctor_get(v_snd_2249_, 1);
v_isSharedCheck_2346_ = !lean_is_exclusive(v_snd_2249_);
if (v_isSharedCheck_2346_ == 0)
{
v___x_2255_ = v_snd_2249_;
v_isShared_2256_ = v_isSharedCheck_2346_;
goto v_resetjp_2254_;
}
else
{
lean_inc(v_snd_2253_);
lean_inc(v_fst_2252_);
lean_dec(v_snd_2249_);
v___x_2255_ = lean_box(0);
v_isShared_2256_ = v_isSharedCheck_2346_;
goto v_resetjp_2254_;
}
v_resetjp_2254_:
{
lean_object* v___x_2257_; 
v___x_2257_ = l_Lean_Meta_matchConstructorApp_x3f(v_fst_2251_, v___y_2241_, v___y_2242_, v___y_2243_, v___y_2244_);
if (lean_obj_tag(v___x_2257_) == 0)
{
lean_object* v_a_2258_; 
v_a_2258_ = lean_ctor_get(v___x_2257_, 0);
lean_inc(v_a_2258_);
lean_dec_ref_known(v___x_2257_, 1);
if (lean_obj_tag(v_a_2258_) == 1)
{
lean_object* v_val_2259_; lean_object* v___x_2260_; 
v_val_2259_ = lean_ctor_get(v_a_2258_, 0);
lean_inc(v_val_2259_);
lean_dec_ref_known(v_a_2258_, 1);
v___x_2260_ = l_Lean_Meta_matchConstructorApp_x3f(v_snd_2253_, v___y_2241_, v___y_2242_, v___y_2243_, v___y_2244_);
if (lean_obj_tag(v___x_2260_) == 0)
{
lean_object* v_a_2261_; 
v_a_2261_ = lean_ctor_get(v___x_2260_, 0);
lean_inc(v_a_2261_);
lean_dec_ref_known(v___x_2260_, 1);
if (lean_obj_tag(v_a_2261_) == 1)
{
lean_object* v_toConstantVal_2262_; lean_object* v_val_2263_; lean_object* v___x_2265_; uint8_t v_isShared_2266_; uint8_t v_isSharedCheck_2329_; 
v_toConstantVal_2262_ = lean_ctor_get(v_val_2259_, 0);
lean_inc_ref(v_toConstantVal_2262_);
lean_dec(v_val_2259_);
v_val_2263_ = lean_ctor_get(v_a_2261_, 0);
v_isSharedCheck_2329_ = !lean_is_exclusive(v_a_2261_);
if (v_isSharedCheck_2329_ == 0)
{
v___x_2265_ = v_a_2261_;
v_isShared_2266_ = v_isSharedCheck_2329_;
goto v_resetjp_2264_;
}
else
{
lean_inc(v_val_2263_);
lean_dec(v_a_2261_);
v___x_2265_ = lean_box(0);
v_isShared_2266_ = v_isSharedCheck_2329_;
goto v_resetjp_2264_;
}
v_resetjp_2264_:
{
lean_object* v_toConstantVal_2267_; lean_object* v_name_2268_; lean_object* v_name_2269_; uint8_t v___x_2270_; 
v_toConstantVal_2267_ = lean_ctor_get(v_val_2263_, 0);
lean_inc_ref(v_toConstantVal_2267_);
lean_dec(v_val_2263_);
v_name_2268_ = lean_ctor_get(v_toConstantVal_2262_, 0);
lean_inc(v_name_2268_);
lean_dec_ref(v_toConstantVal_2262_);
v_name_2269_ = lean_ctor_get(v_toConstantVal_2267_, 0);
lean_inc(v_name_2269_);
lean_dec_ref(v_toConstantVal_2267_);
v___x_2270_ = lean_name_eq(v_name_2268_, v_name_2269_);
lean_dec(v_name_2269_);
lean_dec(v_name_2268_);
if (v___x_2270_ == 0)
{
lean_object* v___x_2271_; 
v___x_2271_ = l_Lean_Meta_isExprDefEq(v_fst_2250_, v_fst_2252_, v___y_2241_, v___y_2242_, v___y_2243_, v___y_2244_);
if (lean_obj_tag(v___x_2271_) == 0)
{
lean_object* v_a_2272_; uint8_t v___x_2273_; 
v_a_2272_ = lean_ctor_get(v___x_2271_, 0);
lean_inc(v_a_2272_);
lean_dec_ref_known(v___x_2271_, 1);
v___x_2273_ = lean_unbox(v_a_2272_);
lean_dec(v_a_2272_);
if (v___x_2273_ == 0)
{
lean_del_object(v___x_2265_);
lean_del_object(v___x_2255_);
v___y_2198_ = v_isEq_2240_;
v_isHEq_2199_ = v___x_2066_;
v___y_2200_ = v___y_2241_;
v___y_2201_ = v___y_2242_;
v___y_2202_ = v___y_2243_;
v___y_2203_ = v___y_2244_;
goto v___jp_2197_;
}
else
{
lean_object* v___x_2274_; 
lean_dec_ref(v___x_2118_);
lean_del_object(v___x_2070_);
lean_dec(v_searchFuel_2054_);
lean_inc(v_mvarId_2056_);
v___x_2274_ = l_Lean_MVarId_getType(v_mvarId_2056_, v___y_2241_, v___y_2242_, v___y_2243_, v___y_2244_);
if (lean_obj_tag(v___x_2274_) == 0)
{
lean_object* v_a_2275_; lean_object* v___x_2276_; lean_object* v___x_2277_; 
v_a_2275_ = lean_ctor_get(v___x_2274_, 0);
lean_inc(v_a_2275_);
lean_dec_ref_known(v___x_2274_, 1);
v___x_2276_ = l_Lean_LocalDecl_toExpr(v_val_2082_);
v___x_2277_ = l_Lean_Meta_mkEqOfHEq(v___x_2276_, v___x_2066_, v___y_2241_, v___y_2242_, v___y_2243_, v___y_2244_);
if (lean_obj_tag(v___x_2277_) == 0)
{
lean_object* v_a_2278_; lean_object* v___x_2279_; 
v_a_2278_ = lean_ctor_get(v___x_2277_, 0);
lean_inc(v_a_2278_);
lean_dec_ref_known(v___x_2277_, 1);
v___x_2279_ = l_Lean_Meta_mkNoConfusion(v_a_2275_, v_a_2278_, v___y_2241_, v___y_2242_, v___y_2243_, v___y_2244_);
if (lean_obj_tag(v___x_2279_) == 0)
{
lean_object* v_a_2280_; lean_object* v___x_2281_; 
v_a_2280_ = lean_ctor_get(v___x_2279_, 0);
lean_inc(v_a_2280_);
lean_dec_ref_known(v___x_2279_, 1);
v___x_2281_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_2056_, v_a_2280_, v___y_2242_);
if (lean_obj_tag(v___x_2281_) == 0)
{
lean_object* v___x_2282_; lean_object* v___x_2284_; 
lean_dec_ref_known(v___x_2281_, 1);
v___x_2282_ = lean_box(v___x_2066_);
if (v_isShared_2266_ == 0)
{
lean_ctor_set(v___x_2265_, 0, v___x_2282_);
v___x_2284_ = v___x_2265_;
goto v_reusejp_2283_;
}
else
{
lean_object* v_reuseFailAlloc_2288_; 
v_reuseFailAlloc_2288_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2288_, 0, v___x_2282_);
v___x_2284_ = v_reuseFailAlloc_2288_;
goto v_reusejp_2283_;
}
v_reusejp_2283_:
{
lean_object* v___x_2286_; 
if (v_isShared_2256_ == 0)
{
lean_ctor_set(v___x_2255_, 1, v___x_2086_);
lean_ctor_set(v___x_2255_, 0, v___x_2284_);
v___x_2286_ = v___x_2255_;
goto v_reusejp_2285_;
}
else
{
lean_object* v_reuseFailAlloc_2287_; 
v_reuseFailAlloc_2287_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2287_, 0, v___x_2284_);
lean_ctor_set(v_reuseFailAlloc_2287_, 1, v___x_2086_);
v___x_2286_ = v_reuseFailAlloc_2287_;
goto v_reusejp_2285_;
}
v_reusejp_2285_:
{
v_a_2090_ = v___x_2286_;
goto v___jp_2089_;
}
}
}
else
{
lean_object* v_a_2289_; lean_object* v___x_2291_; uint8_t v_isShared_2292_; uint8_t v_isSharedCheck_2296_; 
lean_del_object(v___x_2265_);
lean_del_object(v___x_2255_);
lean_del_object(v___x_2084_);
lean_dec(v_snd_2068_);
v_a_2289_ = lean_ctor_get(v___x_2281_, 0);
v_isSharedCheck_2296_ = !lean_is_exclusive(v___x_2281_);
if (v_isSharedCheck_2296_ == 0)
{
v___x_2291_ = v___x_2281_;
v_isShared_2292_ = v_isSharedCheck_2296_;
goto v_resetjp_2290_;
}
else
{
lean_inc(v_a_2289_);
lean_dec(v___x_2281_);
v___x_2291_ = lean_box(0);
v_isShared_2292_ = v_isSharedCheck_2296_;
goto v_resetjp_2290_;
}
v_resetjp_2290_:
{
lean_object* v___x_2294_; 
if (v_isShared_2292_ == 0)
{
v___x_2294_ = v___x_2291_;
goto v_reusejp_2293_;
}
else
{
lean_object* v_reuseFailAlloc_2295_; 
v_reuseFailAlloc_2295_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2295_, 0, v_a_2289_);
v___x_2294_ = v_reuseFailAlloc_2295_;
goto v_reusejp_2293_;
}
v_reusejp_2293_:
{
return v___x_2294_;
}
}
}
}
else
{
lean_object* v_a_2297_; lean_object* v___x_2299_; uint8_t v_isShared_2300_; uint8_t v_isSharedCheck_2304_; 
lean_del_object(v___x_2265_);
lean_del_object(v___x_2255_);
lean_del_object(v___x_2084_);
lean_dec(v_snd_2068_);
lean_dec(v_mvarId_2056_);
v_a_2297_ = lean_ctor_get(v___x_2279_, 0);
v_isSharedCheck_2304_ = !lean_is_exclusive(v___x_2279_);
if (v_isSharedCheck_2304_ == 0)
{
v___x_2299_ = v___x_2279_;
v_isShared_2300_ = v_isSharedCheck_2304_;
goto v_resetjp_2298_;
}
else
{
lean_inc(v_a_2297_);
lean_dec(v___x_2279_);
v___x_2299_ = lean_box(0);
v_isShared_2300_ = v_isSharedCheck_2304_;
goto v_resetjp_2298_;
}
v_resetjp_2298_:
{
lean_object* v___x_2302_; 
if (v_isShared_2300_ == 0)
{
v___x_2302_ = v___x_2299_;
goto v_reusejp_2301_;
}
else
{
lean_object* v_reuseFailAlloc_2303_; 
v_reuseFailAlloc_2303_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2303_, 0, v_a_2297_);
v___x_2302_ = v_reuseFailAlloc_2303_;
goto v_reusejp_2301_;
}
v_reusejp_2301_:
{
return v___x_2302_;
}
}
}
}
else
{
lean_object* v_a_2305_; lean_object* v___x_2307_; uint8_t v_isShared_2308_; uint8_t v_isSharedCheck_2312_; 
lean_dec(v_a_2275_);
lean_del_object(v___x_2265_);
lean_del_object(v___x_2255_);
lean_del_object(v___x_2084_);
lean_dec(v_snd_2068_);
lean_dec(v_mvarId_2056_);
v_a_2305_ = lean_ctor_get(v___x_2277_, 0);
v_isSharedCheck_2312_ = !lean_is_exclusive(v___x_2277_);
if (v_isSharedCheck_2312_ == 0)
{
v___x_2307_ = v___x_2277_;
v_isShared_2308_ = v_isSharedCheck_2312_;
goto v_resetjp_2306_;
}
else
{
lean_inc(v_a_2305_);
lean_dec(v___x_2277_);
v___x_2307_ = lean_box(0);
v_isShared_2308_ = v_isSharedCheck_2312_;
goto v_resetjp_2306_;
}
v_resetjp_2306_:
{
lean_object* v___x_2310_; 
if (v_isShared_2308_ == 0)
{
v___x_2310_ = v___x_2307_;
goto v_reusejp_2309_;
}
else
{
lean_object* v_reuseFailAlloc_2311_; 
v_reuseFailAlloc_2311_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2311_, 0, v_a_2305_);
v___x_2310_ = v_reuseFailAlloc_2311_;
goto v_reusejp_2309_;
}
v_reusejp_2309_:
{
return v___x_2310_;
}
}
}
}
else
{
lean_object* v_a_2313_; lean_object* v___x_2315_; uint8_t v_isShared_2316_; uint8_t v_isSharedCheck_2320_; 
lean_del_object(v___x_2265_);
lean_del_object(v___x_2255_);
lean_del_object(v___x_2084_);
lean_dec(v_val_2082_);
lean_dec(v_snd_2068_);
lean_dec(v_mvarId_2056_);
v_a_2313_ = lean_ctor_get(v___x_2274_, 0);
v_isSharedCheck_2320_ = !lean_is_exclusive(v___x_2274_);
if (v_isSharedCheck_2320_ == 0)
{
v___x_2315_ = v___x_2274_;
v_isShared_2316_ = v_isSharedCheck_2320_;
goto v_resetjp_2314_;
}
else
{
lean_inc(v_a_2313_);
lean_dec(v___x_2274_);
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
else
{
lean_object* v_a_2321_; lean_object* v___x_2323_; uint8_t v_isShared_2324_; uint8_t v_isSharedCheck_2328_; 
lean_del_object(v___x_2265_);
lean_del_object(v___x_2255_);
lean_dec_ref(v___x_2118_);
lean_del_object(v___x_2084_);
lean_dec(v_val_2082_);
lean_del_object(v___x_2070_);
lean_dec(v_snd_2068_);
lean_dec(v_mvarId_2056_);
lean_dec(v_searchFuel_2054_);
v_a_2321_ = lean_ctor_get(v___x_2271_, 0);
v_isSharedCheck_2328_ = !lean_is_exclusive(v___x_2271_);
if (v_isSharedCheck_2328_ == 0)
{
v___x_2323_ = v___x_2271_;
v_isShared_2324_ = v_isSharedCheck_2328_;
goto v_resetjp_2322_;
}
else
{
lean_inc(v_a_2321_);
lean_dec(v___x_2271_);
v___x_2323_ = lean_box(0);
v_isShared_2324_ = v_isSharedCheck_2328_;
goto v_resetjp_2322_;
}
v_resetjp_2322_:
{
lean_object* v___x_2326_; 
if (v_isShared_2324_ == 0)
{
v___x_2326_ = v___x_2323_;
goto v_reusejp_2325_;
}
else
{
lean_object* v_reuseFailAlloc_2327_; 
v_reuseFailAlloc_2327_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2327_, 0, v_a_2321_);
v___x_2326_ = v_reuseFailAlloc_2327_;
goto v_reusejp_2325_;
}
v_reusejp_2325_:
{
return v___x_2326_;
}
}
}
}
else
{
lean_del_object(v___x_2265_);
lean_del_object(v___x_2255_);
lean_dec(v_fst_2252_);
lean_dec(v_fst_2250_);
v___y_2198_ = v_isEq_2240_;
v_isHEq_2199_ = v___x_2066_;
v___y_2200_ = v___y_2241_;
v___y_2201_ = v___y_2242_;
v___y_2202_ = v___y_2243_;
v___y_2203_ = v___y_2244_;
goto v___jp_2197_;
}
}
}
else
{
lean_dec(v_a_2261_);
lean_dec(v_val_2259_);
lean_del_object(v___x_2255_);
lean_dec(v_fst_2252_);
lean_dec(v_fst_2250_);
v___y_2198_ = v_isEq_2240_;
v_isHEq_2199_ = v___x_2066_;
v___y_2200_ = v___y_2241_;
v___y_2201_ = v___y_2242_;
v___y_2202_ = v___y_2243_;
v___y_2203_ = v___y_2244_;
goto v___jp_2197_;
}
}
else
{
lean_object* v_a_2330_; lean_object* v___x_2332_; uint8_t v_isShared_2333_; uint8_t v_isSharedCheck_2337_; 
lean_dec(v_val_2259_);
lean_del_object(v___x_2255_);
lean_dec(v_fst_2252_);
lean_dec(v_fst_2250_);
lean_dec_ref(v___x_2118_);
lean_del_object(v___x_2084_);
lean_dec(v_val_2082_);
lean_del_object(v___x_2070_);
lean_dec(v_snd_2068_);
lean_dec(v_mvarId_2056_);
lean_dec(v_searchFuel_2054_);
v_a_2330_ = lean_ctor_get(v___x_2260_, 0);
v_isSharedCheck_2337_ = !lean_is_exclusive(v___x_2260_);
if (v_isSharedCheck_2337_ == 0)
{
v___x_2332_ = v___x_2260_;
v_isShared_2333_ = v_isSharedCheck_2337_;
goto v_resetjp_2331_;
}
else
{
lean_inc(v_a_2330_);
lean_dec(v___x_2260_);
v___x_2332_ = lean_box(0);
v_isShared_2333_ = v_isSharedCheck_2337_;
goto v_resetjp_2331_;
}
v_resetjp_2331_:
{
lean_object* v___x_2335_; 
if (v_isShared_2333_ == 0)
{
v___x_2335_ = v___x_2332_;
goto v_reusejp_2334_;
}
else
{
lean_object* v_reuseFailAlloc_2336_; 
v_reuseFailAlloc_2336_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2336_, 0, v_a_2330_);
v___x_2335_ = v_reuseFailAlloc_2336_;
goto v_reusejp_2334_;
}
v_reusejp_2334_:
{
return v___x_2335_;
}
}
}
}
else
{
lean_dec(v_a_2258_);
lean_del_object(v___x_2255_);
lean_dec(v_snd_2253_);
lean_dec(v_fst_2252_);
lean_dec(v_fst_2250_);
v___y_2198_ = v_isEq_2240_;
v_isHEq_2199_ = v___x_2066_;
v___y_2200_ = v___y_2241_;
v___y_2201_ = v___y_2242_;
v___y_2202_ = v___y_2243_;
v___y_2203_ = v___y_2244_;
goto v___jp_2197_;
}
}
else
{
lean_object* v_a_2338_; lean_object* v___x_2340_; uint8_t v_isShared_2341_; uint8_t v_isSharedCheck_2345_; 
lean_del_object(v___x_2255_);
lean_dec(v_snd_2253_);
lean_dec(v_fst_2252_);
lean_dec(v_fst_2250_);
lean_dec_ref(v___x_2118_);
lean_del_object(v___x_2084_);
lean_dec(v_val_2082_);
lean_del_object(v___x_2070_);
lean_dec(v_snd_2068_);
lean_dec(v_mvarId_2056_);
lean_dec(v_searchFuel_2054_);
v_a_2338_ = lean_ctor_get(v___x_2257_, 0);
v_isSharedCheck_2345_ = !lean_is_exclusive(v___x_2257_);
if (v_isSharedCheck_2345_ == 0)
{
v___x_2340_ = v___x_2257_;
v_isShared_2341_ = v_isSharedCheck_2345_;
goto v_resetjp_2339_;
}
else
{
lean_inc(v_a_2338_);
lean_dec(v___x_2257_);
v___x_2340_ = lean_box(0);
v_isShared_2341_ = v_isSharedCheck_2345_;
goto v_resetjp_2339_;
}
v_resetjp_2339_:
{
lean_object* v___x_2343_; 
if (v_isShared_2341_ == 0)
{
v___x_2343_ = v___x_2340_;
goto v_reusejp_2342_;
}
else
{
lean_object* v_reuseFailAlloc_2344_; 
v_reuseFailAlloc_2344_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2344_, 0, v_a_2338_);
v___x_2343_ = v_reuseFailAlloc_2344_;
goto v_reusejp_2342_;
}
v_reusejp_2342_:
{
return v___x_2343_;
}
}
}
}
}
else
{
lean_dec(v_a_2246_);
v___y_2198_ = v_isEq_2240_;
v_isHEq_2199_ = v___x_2088_;
v___y_2200_ = v___y_2241_;
v___y_2201_ = v___y_2242_;
v___y_2202_ = v___y_2243_;
v___y_2203_ = v___y_2244_;
goto v___jp_2197_;
}
}
else
{
lean_object* v_a_2347_; lean_object* v___x_2349_; uint8_t v_isShared_2350_; uint8_t v_isSharedCheck_2354_; 
lean_dec_ref(v___x_2118_);
lean_del_object(v___x_2084_);
lean_dec(v_val_2082_);
lean_del_object(v___x_2070_);
lean_dec(v_snd_2068_);
lean_dec(v_mvarId_2056_);
lean_dec(v_searchFuel_2054_);
v_a_2347_ = lean_ctor_get(v___x_2245_, 0);
v_isSharedCheck_2354_ = !lean_is_exclusive(v___x_2245_);
if (v_isSharedCheck_2354_ == 0)
{
v___x_2349_ = v___x_2245_;
v_isShared_2350_ = v_isSharedCheck_2354_;
goto v_resetjp_2348_;
}
else
{
lean_inc(v_a_2347_);
lean_dec(v___x_2245_);
v___x_2349_ = lean_box(0);
v_isShared_2350_ = v_isSharedCheck_2354_;
goto v_resetjp_2348_;
}
v_resetjp_2348_:
{
lean_object* v___x_2352_; 
if (v_isShared_2350_ == 0)
{
v___x_2352_ = v___x_2349_;
goto v_reusejp_2351_;
}
else
{
lean_object* v_reuseFailAlloc_2353_; 
v_reuseFailAlloc_2353_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2353_, 0, v_a_2347_);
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
v___jp_2355_:
{
lean_object* v___x_2360_; 
lean_inc_ref(v___x_2118_);
v___x_2360_ = l_Lean_Meta_matchEq_x3f(v___x_2118_, v___y_2356_, v___y_2357_, v___y_2358_, v___y_2359_);
if (lean_obj_tag(v___x_2360_) == 0)
{
lean_object* v_a_2361_; 
v_a_2361_ = lean_ctor_get(v___x_2360_, 0);
lean_inc(v_a_2361_);
lean_dec_ref_known(v___x_2360_, 1);
if (lean_obj_tag(v_a_2361_) == 1)
{
lean_object* v_val_2362_; lean_object* v_snd_2363_; lean_object* v_fst_2364_; lean_object* v_snd_2365_; lean_object* v___x_2367_; uint8_t v_isShared_2368_; uint8_t v_isSharedCheck_2437_; 
v_val_2362_ = lean_ctor_get(v_a_2361_, 0);
lean_inc(v_val_2362_);
lean_dec_ref_known(v_a_2361_, 1);
v_snd_2363_ = lean_ctor_get(v_val_2362_, 1);
lean_inc(v_snd_2363_);
lean_dec(v_val_2362_);
v_fst_2364_ = lean_ctor_get(v_snd_2363_, 0);
v_snd_2365_ = lean_ctor_get(v_snd_2363_, 1);
v_isSharedCheck_2437_ = !lean_is_exclusive(v_snd_2363_);
if (v_isSharedCheck_2437_ == 0)
{
v___x_2367_ = v_snd_2363_;
v_isShared_2368_ = v_isSharedCheck_2437_;
goto v_resetjp_2366_;
}
else
{
lean_inc(v_snd_2365_);
lean_inc(v_fst_2364_);
lean_dec(v_snd_2363_);
v___x_2367_ = lean_box(0);
v_isShared_2368_ = v_isSharedCheck_2437_;
goto v_resetjp_2366_;
}
v_resetjp_2366_:
{
lean_object* v___x_2369_; 
v___x_2369_ = l_Lean_Meta_matchConstructorApp_x3f(v_fst_2364_, v___y_2356_, v___y_2357_, v___y_2358_, v___y_2359_);
if (lean_obj_tag(v___x_2369_) == 0)
{
lean_object* v_a_2370_; 
v_a_2370_ = lean_ctor_get(v___x_2369_, 0);
lean_inc(v_a_2370_);
lean_dec_ref_known(v___x_2369_, 1);
if (lean_obj_tag(v_a_2370_) == 1)
{
lean_object* v_val_2371_; lean_object* v___x_2372_; 
v_val_2371_ = lean_ctor_get(v_a_2370_, 0);
lean_inc(v_val_2371_);
lean_dec_ref_known(v_a_2370_, 1);
v___x_2372_ = l_Lean_Meta_matchConstructorApp_x3f(v_snd_2365_, v___y_2356_, v___y_2357_, v___y_2358_, v___y_2359_);
if (lean_obj_tag(v___x_2372_) == 0)
{
lean_object* v_a_2373_; 
v_a_2373_ = lean_ctor_get(v___x_2372_, 0);
lean_inc(v_a_2373_);
lean_dec_ref_known(v___x_2372_, 1);
if (lean_obj_tag(v_a_2373_) == 1)
{
lean_object* v_toConstantVal_2374_; lean_object* v_val_2375_; lean_object* v___x_2377_; uint8_t v_isShared_2378_; uint8_t v_isSharedCheck_2420_; 
v_toConstantVal_2374_ = lean_ctor_get(v_val_2371_, 0);
lean_inc_ref(v_toConstantVal_2374_);
lean_dec(v_val_2371_);
v_val_2375_ = lean_ctor_get(v_a_2373_, 0);
v_isSharedCheck_2420_ = !lean_is_exclusive(v_a_2373_);
if (v_isSharedCheck_2420_ == 0)
{
v___x_2377_ = v_a_2373_;
v_isShared_2378_ = v_isSharedCheck_2420_;
goto v_resetjp_2376_;
}
else
{
lean_inc(v_val_2375_);
lean_dec(v_a_2373_);
v___x_2377_ = lean_box(0);
v_isShared_2378_ = v_isSharedCheck_2420_;
goto v_resetjp_2376_;
}
v_resetjp_2376_:
{
lean_object* v_toConstantVal_2379_; lean_object* v_name_2380_; lean_object* v_name_2381_; uint8_t v___x_2382_; 
v_toConstantVal_2379_ = lean_ctor_get(v_val_2375_, 0);
lean_inc_ref(v_toConstantVal_2379_);
lean_dec(v_val_2375_);
v_name_2380_ = lean_ctor_get(v_toConstantVal_2374_, 0);
lean_inc(v_name_2380_);
lean_dec_ref(v_toConstantVal_2374_);
v_name_2381_ = lean_ctor_get(v_toConstantVal_2379_, 0);
lean_inc(v_name_2381_);
lean_dec_ref(v_toConstantVal_2379_);
v___x_2382_ = lean_name_eq(v_name_2380_, v_name_2381_);
lean_dec(v_name_2381_);
lean_dec(v_name_2380_);
if (v___x_2382_ == 0)
{
lean_object* v___x_2383_; 
lean_dec_ref(v___x_2118_);
lean_del_object(v___x_2070_);
lean_dec(v_searchFuel_2054_);
lean_inc(v_mvarId_2056_);
v___x_2383_ = l_Lean_MVarId_getType(v_mvarId_2056_, v___y_2356_, v___y_2357_, v___y_2358_, v___y_2359_);
if (lean_obj_tag(v___x_2383_) == 0)
{
lean_object* v_a_2384_; lean_object* v___x_2385_; lean_object* v___x_2386_; 
v_a_2384_ = lean_ctor_get(v___x_2383_, 0);
lean_inc(v_a_2384_);
lean_dec_ref_known(v___x_2383_, 1);
v___x_2385_ = l_Lean_LocalDecl_toExpr(v_val_2082_);
v___x_2386_ = l_Lean_Meta_mkNoConfusion(v_a_2384_, v___x_2385_, v___y_2356_, v___y_2357_, v___y_2358_, v___y_2359_);
if (lean_obj_tag(v___x_2386_) == 0)
{
lean_object* v_a_2387_; lean_object* v___x_2388_; 
v_a_2387_ = lean_ctor_get(v___x_2386_, 0);
lean_inc(v_a_2387_);
lean_dec_ref_known(v___x_2386_, 1);
v___x_2388_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_2056_, v_a_2387_, v___y_2357_);
if (lean_obj_tag(v___x_2388_) == 0)
{
lean_object* v___x_2389_; lean_object* v___x_2391_; 
lean_dec_ref_known(v___x_2388_, 1);
v___x_2389_ = lean_box(v___x_2066_);
if (v_isShared_2378_ == 0)
{
lean_ctor_set(v___x_2377_, 0, v___x_2389_);
v___x_2391_ = v___x_2377_;
goto v_reusejp_2390_;
}
else
{
lean_object* v_reuseFailAlloc_2395_; 
v_reuseFailAlloc_2395_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2395_, 0, v___x_2389_);
v___x_2391_ = v_reuseFailAlloc_2395_;
goto v_reusejp_2390_;
}
v_reusejp_2390_:
{
lean_object* v___x_2393_; 
if (v_isShared_2368_ == 0)
{
lean_ctor_set(v___x_2367_, 1, v___x_2086_);
lean_ctor_set(v___x_2367_, 0, v___x_2391_);
v___x_2393_ = v___x_2367_;
goto v_reusejp_2392_;
}
else
{
lean_object* v_reuseFailAlloc_2394_; 
v_reuseFailAlloc_2394_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2394_, 0, v___x_2391_);
lean_ctor_set(v_reuseFailAlloc_2394_, 1, v___x_2086_);
v___x_2393_ = v_reuseFailAlloc_2394_;
goto v_reusejp_2392_;
}
v_reusejp_2392_:
{
v_a_2090_ = v___x_2393_;
goto v___jp_2089_;
}
}
}
else
{
lean_object* v_a_2396_; lean_object* v___x_2398_; uint8_t v_isShared_2399_; uint8_t v_isSharedCheck_2403_; 
lean_del_object(v___x_2377_);
lean_del_object(v___x_2367_);
lean_del_object(v___x_2084_);
lean_dec(v_snd_2068_);
v_a_2396_ = lean_ctor_get(v___x_2388_, 0);
v_isSharedCheck_2403_ = !lean_is_exclusive(v___x_2388_);
if (v_isSharedCheck_2403_ == 0)
{
v___x_2398_ = v___x_2388_;
v_isShared_2399_ = v_isSharedCheck_2403_;
goto v_resetjp_2397_;
}
else
{
lean_inc(v_a_2396_);
lean_dec(v___x_2388_);
v___x_2398_ = lean_box(0);
v_isShared_2399_ = v_isSharedCheck_2403_;
goto v_resetjp_2397_;
}
v_resetjp_2397_:
{
lean_object* v___x_2401_; 
if (v_isShared_2399_ == 0)
{
v___x_2401_ = v___x_2398_;
goto v_reusejp_2400_;
}
else
{
lean_object* v_reuseFailAlloc_2402_; 
v_reuseFailAlloc_2402_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2402_, 0, v_a_2396_);
v___x_2401_ = v_reuseFailAlloc_2402_;
goto v_reusejp_2400_;
}
v_reusejp_2400_:
{
return v___x_2401_;
}
}
}
}
else
{
lean_object* v_a_2404_; lean_object* v___x_2406_; uint8_t v_isShared_2407_; uint8_t v_isSharedCheck_2411_; 
lean_del_object(v___x_2377_);
lean_del_object(v___x_2367_);
lean_del_object(v___x_2084_);
lean_dec(v_snd_2068_);
lean_dec(v_mvarId_2056_);
v_a_2404_ = lean_ctor_get(v___x_2386_, 0);
v_isSharedCheck_2411_ = !lean_is_exclusive(v___x_2386_);
if (v_isSharedCheck_2411_ == 0)
{
v___x_2406_ = v___x_2386_;
v_isShared_2407_ = v_isSharedCheck_2411_;
goto v_resetjp_2405_;
}
else
{
lean_inc(v_a_2404_);
lean_dec(v___x_2386_);
v___x_2406_ = lean_box(0);
v_isShared_2407_ = v_isSharedCheck_2411_;
goto v_resetjp_2405_;
}
v_resetjp_2405_:
{
lean_object* v___x_2409_; 
if (v_isShared_2407_ == 0)
{
v___x_2409_ = v___x_2406_;
goto v_reusejp_2408_;
}
else
{
lean_object* v_reuseFailAlloc_2410_; 
v_reuseFailAlloc_2410_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2410_, 0, v_a_2404_);
v___x_2409_ = v_reuseFailAlloc_2410_;
goto v_reusejp_2408_;
}
v_reusejp_2408_:
{
return v___x_2409_;
}
}
}
}
else
{
lean_object* v_a_2412_; lean_object* v___x_2414_; uint8_t v_isShared_2415_; uint8_t v_isSharedCheck_2419_; 
lean_del_object(v___x_2377_);
lean_del_object(v___x_2367_);
lean_del_object(v___x_2084_);
lean_dec(v_val_2082_);
lean_dec(v_snd_2068_);
lean_dec(v_mvarId_2056_);
v_a_2412_ = lean_ctor_get(v___x_2383_, 0);
v_isSharedCheck_2419_ = !lean_is_exclusive(v___x_2383_);
if (v_isSharedCheck_2419_ == 0)
{
v___x_2414_ = v___x_2383_;
v_isShared_2415_ = v_isSharedCheck_2419_;
goto v_resetjp_2413_;
}
else
{
lean_inc(v_a_2412_);
lean_dec(v___x_2383_);
v___x_2414_ = lean_box(0);
v_isShared_2415_ = v_isSharedCheck_2419_;
goto v_resetjp_2413_;
}
v_resetjp_2413_:
{
lean_object* v___x_2417_; 
if (v_isShared_2415_ == 0)
{
v___x_2417_ = v___x_2414_;
goto v_reusejp_2416_;
}
else
{
lean_object* v_reuseFailAlloc_2418_; 
v_reuseFailAlloc_2418_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2418_, 0, v_a_2412_);
v___x_2417_ = v_reuseFailAlloc_2418_;
goto v_reusejp_2416_;
}
v_reusejp_2416_:
{
return v___x_2417_;
}
}
}
}
else
{
lean_del_object(v___x_2377_);
lean_del_object(v___x_2367_);
v_isEq_2240_ = v___x_2066_;
v___y_2241_ = v___y_2356_;
v___y_2242_ = v___y_2357_;
v___y_2243_ = v___y_2358_;
v___y_2244_ = v___y_2359_;
goto v___jp_2239_;
}
}
}
else
{
lean_dec(v_a_2373_);
lean_dec(v_val_2371_);
lean_del_object(v___x_2367_);
v_isEq_2240_ = v___x_2066_;
v___y_2241_ = v___y_2356_;
v___y_2242_ = v___y_2357_;
v___y_2243_ = v___y_2358_;
v___y_2244_ = v___y_2359_;
goto v___jp_2239_;
}
}
else
{
lean_object* v_a_2421_; lean_object* v___x_2423_; uint8_t v_isShared_2424_; uint8_t v_isSharedCheck_2428_; 
lean_dec(v_val_2371_);
lean_del_object(v___x_2367_);
lean_dec_ref(v___x_2118_);
lean_del_object(v___x_2084_);
lean_dec(v_val_2082_);
lean_del_object(v___x_2070_);
lean_dec(v_snd_2068_);
lean_dec(v_mvarId_2056_);
lean_dec(v_searchFuel_2054_);
v_a_2421_ = lean_ctor_get(v___x_2372_, 0);
v_isSharedCheck_2428_ = !lean_is_exclusive(v___x_2372_);
if (v_isSharedCheck_2428_ == 0)
{
v___x_2423_ = v___x_2372_;
v_isShared_2424_ = v_isSharedCheck_2428_;
goto v_resetjp_2422_;
}
else
{
lean_inc(v_a_2421_);
lean_dec(v___x_2372_);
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
lean_dec(v_a_2370_);
lean_del_object(v___x_2367_);
lean_dec(v_snd_2365_);
v_isEq_2240_ = v___x_2066_;
v___y_2241_ = v___y_2356_;
v___y_2242_ = v___y_2357_;
v___y_2243_ = v___y_2358_;
v___y_2244_ = v___y_2359_;
goto v___jp_2239_;
}
}
else
{
lean_object* v_a_2429_; lean_object* v___x_2431_; uint8_t v_isShared_2432_; uint8_t v_isSharedCheck_2436_; 
lean_del_object(v___x_2367_);
lean_dec(v_snd_2365_);
lean_dec_ref(v___x_2118_);
lean_del_object(v___x_2084_);
lean_dec(v_val_2082_);
lean_del_object(v___x_2070_);
lean_dec(v_snd_2068_);
lean_dec(v_mvarId_2056_);
lean_dec(v_searchFuel_2054_);
v_a_2429_ = lean_ctor_get(v___x_2369_, 0);
v_isSharedCheck_2436_ = !lean_is_exclusive(v___x_2369_);
if (v_isSharedCheck_2436_ == 0)
{
v___x_2431_ = v___x_2369_;
v_isShared_2432_ = v_isSharedCheck_2436_;
goto v_resetjp_2430_;
}
else
{
lean_inc(v_a_2429_);
lean_dec(v___x_2369_);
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
}
}
else
{
lean_dec(v_a_2361_);
v_isEq_2240_ = v___x_2088_;
v___y_2241_ = v___y_2356_;
v___y_2242_ = v___y_2357_;
v___y_2243_ = v___y_2358_;
v___y_2244_ = v___y_2359_;
goto v___jp_2239_;
}
}
else
{
lean_object* v_a_2438_; lean_object* v___x_2440_; uint8_t v_isShared_2441_; uint8_t v_isSharedCheck_2445_; 
lean_dec_ref(v___x_2118_);
lean_del_object(v___x_2084_);
lean_dec(v_val_2082_);
lean_del_object(v___x_2070_);
lean_dec(v_snd_2068_);
lean_dec(v_mvarId_2056_);
lean_dec(v_searchFuel_2054_);
v_a_2438_ = lean_ctor_get(v___x_2360_, 0);
v_isSharedCheck_2445_ = !lean_is_exclusive(v___x_2360_);
if (v_isSharedCheck_2445_ == 0)
{
v___x_2440_ = v___x_2360_;
v_isShared_2441_ = v_isSharedCheck_2445_;
goto v_resetjp_2439_;
}
else
{
lean_inc(v_a_2438_);
lean_dec(v___x_2360_);
v___x_2440_ = lean_box(0);
v_isShared_2441_ = v_isSharedCheck_2445_;
goto v_resetjp_2439_;
}
v_resetjp_2439_:
{
lean_object* v___x_2443_; 
if (v_isShared_2441_ == 0)
{
v___x_2443_ = v___x_2440_;
goto v_reusejp_2442_;
}
else
{
lean_object* v_reuseFailAlloc_2444_; 
v_reuseFailAlloc_2444_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2444_, 0, v_a_2438_);
v___x_2443_ = v_reuseFailAlloc_2444_;
goto v_reusejp_2442_;
}
v_reusejp_2442_:
{
return v___x_2443_;
}
}
}
}
v___jp_2446_:
{
lean_object* v___x_2451_; 
lean_inc_ref(v___x_2118_);
v___x_2451_ = l_Lean_refutableHasNotBit_x3f(v___x_2118_, v___y_2447_, v___y_2448_, v___y_2449_, v___y_2450_);
if (lean_obj_tag(v___x_2451_) == 0)
{
lean_object* v_a_2452_; 
v_a_2452_ = lean_ctor_get(v___x_2451_, 0);
lean_inc(v_a_2452_);
lean_dec_ref_known(v___x_2451_, 1);
if (lean_obj_tag(v_a_2452_) == 1)
{
lean_object* v_val_2453_; lean_object* v___x_2455_; uint8_t v_isShared_2456_; uint8_t v_isSharedCheck_2492_; 
lean_dec_ref(v___x_2118_);
lean_del_object(v___x_2070_);
lean_dec(v_searchFuel_2054_);
v_val_2453_ = lean_ctor_get(v_a_2452_, 0);
v_isSharedCheck_2492_ = !lean_is_exclusive(v_a_2452_);
if (v_isSharedCheck_2492_ == 0)
{
v___x_2455_ = v_a_2452_;
v_isShared_2456_ = v_isSharedCheck_2492_;
goto v_resetjp_2454_;
}
else
{
lean_inc(v_val_2453_);
lean_dec(v_a_2452_);
v___x_2455_ = lean_box(0);
v_isShared_2456_ = v_isSharedCheck_2492_;
goto v_resetjp_2454_;
}
v_resetjp_2454_:
{
lean_object* v___x_2457_; 
lean_inc(v_mvarId_2056_);
v___x_2457_ = l_Lean_MVarId_getType(v_mvarId_2056_, v___y_2447_, v___y_2448_, v___y_2449_, v___y_2450_);
if (lean_obj_tag(v___x_2457_) == 0)
{
lean_object* v_a_2458_; lean_object* v___x_2459_; lean_object* v___x_2460_; 
v_a_2458_ = lean_ctor_get(v___x_2457_, 0);
lean_inc(v_a_2458_);
lean_dec_ref_known(v___x_2457_, 1);
v___x_2459_ = l_Lean_LocalDecl_toExpr(v_val_2082_);
v___x_2460_ = l_Lean_Meta_mkAbsurd(v_a_2458_, v_val_2453_, v___x_2459_, v___y_2447_, v___y_2448_, v___y_2449_, v___y_2450_);
if (lean_obj_tag(v___x_2460_) == 0)
{
lean_object* v_a_2461_; lean_object* v___x_2462_; 
v_a_2461_ = lean_ctor_get(v___x_2460_, 0);
lean_inc(v_a_2461_);
lean_dec_ref_known(v___x_2460_, 1);
v___x_2462_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_2056_, v_a_2461_, v___y_2448_);
if (lean_obj_tag(v___x_2462_) == 0)
{
lean_object* v___x_2463_; lean_object* v___x_2465_; 
lean_dec_ref_known(v___x_2462_, 1);
v___x_2463_ = lean_box(v___x_2066_);
if (v_isShared_2456_ == 0)
{
lean_ctor_set(v___x_2455_, 0, v___x_2463_);
v___x_2465_ = v___x_2455_;
goto v_reusejp_2464_;
}
else
{
lean_object* v_reuseFailAlloc_2467_; 
v_reuseFailAlloc_2467_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2467_, 0, v___x_2463_);
v___x_2465_ = v_reuseFailAlloc_2467_;
goto v_reusejp_2464_;
}
v_reusejp_2464_:
{
lean_object* v___x_2466_; 
v___x_2466_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2466_, 0, v___x_2465_);
lean_ctor_set(v___x_2466_, 1, v___x_2086_);
v_a_2090_ = v___x_2466_;
goto v___jp_2089_;
}
}
else
{
lean_object* v_a_2468_; lean_object* v___x_2470_; uint8_t v_isShared_2471_; uint8_t v_isSharedCheck_2475_; 
lean_del_object(v___x_2455_);
lean_del_object(v___x_2084_);
lean_dec(v_snd_2068_);
v_a_2468_ = lean_ctor_get(v___x_2462_, 0);
v_isSharedCheck_2475_ = !lean_is_exclusive(v___x_2462_);
if (v_isSharedCheck_2475_ == 0)
{
v___x_2470_ = v___x_2462_;
v_isShared_2471_ = v_isSharedCheck_2475_;
goto v_resetjp_2469_;
}
else
{
lean_inc(v_a_2468_);
lean_dec(v___x_2462_);
v___x_2470_ = lean_box(0);
v_isShared_2471_ = v_isSharedCheck_2475_;
goto v_resetjp_2469_;
}
v_resetjp_2469_:
{
lean_object* v___x_2473_; 
if (v_isShared_2471_ == 0)
{
v___x_2473_ = v___x_2470_;
goto v_reusejp_2472_;
}
else
{
lean_object* v_reuseFailAlloc_2474_; 
v_reuseFailAlloc_2474_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2474_, 0, v_a_2468_);
v___x_2473_ = v_reuseFailAlloc_2474_;
goto v_reusejp_2472_;
}
v_reusejp_2472_:
{
return v___x_2473_;
}
}
}
}
else
{
lean_object* v_a_2476_; lean_object* v___x_2478_; uint8_t v_isShared_2479_; uint8_t v_isSharedCheck_2483_; 
lean_del_object(v___x_2455_);
lean_del_object(v___x_2084_);
lean_dec(v_snd_2068_);
lean_dec(v_mvarId_2056_);
v_a_2476_ = lean_ctor_get(v___x_2460_, 0);
v_isSharedCheck_2483_ = !lean_is_exclusive(v___x_2460_);
if (v_isSharedCheck_2483_ == 0)
{
v___x_2478_ = v___x_2460_;
v_isShared_2479_ = v_isSharedCheck_2483_;
goto v_resetjp_2477_;
}
else
{
lean_inc(v_a_2476_);
lean_dec(v___x_2460_);
v___x_2478_ = lean_box(0);
v_isShared_2479_ = v_isSharedCheck_2483_;
goto v_resetjp_2477_;
}
v_resetjp_2477_:
{
lean_object* v___x_2481_; 
if (v_isShared_2479_ == 0)
{
v___x_2481_ = v___x_2478_;
goto v_reusejp_2480_;
}
else
{
lean_object* v_reuseFailAlloc_2482_; 
v_reuseFailAlloc_2482_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2482_, 0, v_a_2476_);
v___x_2481_ = v_reuseFailAlloc_2482_;
goto v_reusejp_2480_;
}
v_reusejp_2480_:
{
return v___x_2481_;
}
}
}
}
else
{
lean_object* v_a_2484_; lean_object* v___x_2486_; uint8_t v_isShared_2487_; uint8_t v_isSharedCheck_2491_; 
lean_del_object(v___x_2455_);
lean_dec(v_val_2453_);
lean_del_object(v___x_2084_);
lean_dec(v_val_2082_);
lean_dec(v_snd_2068_);
lean_dec(v_mvarId_2056_);
v_a_2484_ = lean_ctor_get(v___x_2457_, 0);
v_isSharedCheck_2491_ = !lean_is_exclusive(v___x_2457_);
if (v_isSharedCheck_2491_ == 0)
{
v___x_2486_ = v___x_2457_;
v_isShared_2487_ = v_isSharedCheck_2491_;
goto v_resetjp_2485_;
}
else
{
lean_inc(v_a_2484_);
lean_dec(v___x_2457_);
v___x_2486_ = lean_box(0);
v_isShared_2487_ = v_isSharedCheck_2491_;
goto v_resetjp_2485_;
}
v_resetjp_2485_:
{
lean_object* v___x_2489_; 
if (v_isShared_2487_ == 0)
{
v___x_2489_ = v___x_2486_;
goto v_reusejp_2488_;
}
else
{
lean_object* v_reuseFailAlloc_2490_; 
v_reuseFailAlloc_2490_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2490_, 0, v_a_2484_);
v___x_2489_ = v_reuseFailAlloc_2490_;
goto v_reusejp_2488_;
}
v_reusejp_2488_:
{
return v___x_2489_;
}
}
}
}
}
else
{
lean_object* v___x_2493_; 
lean_dec(v_a_2452_);
lean_inc_ref(v___x_2118_);
v___x_2493_ = l_Lean_Meta_matchNe_x3f(v___x_2118_, v___y_2447_, v___y_2448_, v___y_2449_, v___y_2450_);
if (lean_obj_tag(v___x_2493_) == 0)
{
lean_object* v_a_2494_; 
v_a_2494_ = lean_ctor_get(v___x_2493_, 0);
lean_inc(v_a_2494_);
lean_dec_ref_known(v___x_2493_, 1);
if (lean_obj_tag(v_a_2494_) == 1)
{
lean_object* v_val_2495_; lean_object* v___x_2497_; uint8_t v_isShared_2498_; uint8_t v_isSharedCheck_2564_; 
v_val_2495_ = lean_ctor_get(v_a_2494_, 0);
v_isSharedCheck_2564_ = !lean_is_exclusive(v_a_2494_);
if (v_isSharedCheck_2564_ == 0)
{
v___x_2497_ = v_a_2494_;
v_isShared_2498_ = v_isSharedCheck_2564_;
goto v_resetjp_2496_;
}
else
{
lean_inc(v_val_2495_);
lean_dec(v_a_2494_);
v___x_2497_ = lean_box(0);
v_isShared_2498_ = v_isSharedCheck_2564_;
goto v_resetjp_2496_;
}
v_resetjp_2496_:
{
lean_object* v_snd_2499_; lean_object* v_fst_2500_; lean_object* v_snd_2501_; lean_object* v___x_2503_; uint8_t v_isShared_2504_; uint8_t v_isSharedCheck_2563_; 
v_snd_2499_ = lean_ctor_get(v_val_2495_, 1);
lean_inc(v_snd_2499_);
lean_dec(v_val_2495_);
v_fst_2500_ = lean_ctor_get(v_snd_2499_, 0);
v_snd_2501_ = lean_ctor_get(v_snd_2499_, 1);
v_isSharedCheck_2563_ = !lean_is_exclusive(v_snd_2499_);
if (v_isSharedCheck_2563_ == 0)
{
v___x_2503_ = v_snd_2499_;
v_isShared_2504_ = v_isSharedCheck_2563_;
goto v_resetjp_2502_;
}
else
{
lean_inc(v_snd_2501_);
lean_inc(v_fst_2500_);
lean_dec(v_snd_2499_);
v___x_2503_ = lean_box(0);
v_isShared_2504_ = v_isSharedCheck_2563_;
goto v_resetjp_2502_;
}
v_resetjp_2502_:
{
lean_object* v___x_2505_; 
lean_inc(v_fst_2500_);
v___x_2505_ = l_Lean_Meta_isExprDefEq(v_fst_2500_, v_snd_2501_, v___y_2447_, v___y_2448_, v___y_2449_, v___y_2450_);
if (lean_obj_tag(v___x_2505_) == 0)
{
lean_object* v_a_2506_; uint8_t v___x_2507_; 
v_a_2506_ = lean_ctor_get(v___x_2505_, 0);
lean_inc(v_a_2506_);
lean_dec_ref_known(v___x_2505_, 1);
v___x_2507_ = lean_unbox(v_a_2506_);
lean_dec(v_a_2506_);
if (v___x_2507_ == 0)
{
lean_del_object(v___x_2503_);
lean_dec(v_fst_2500_);
lean_del_object(v___x_2497_);
v___y_2356_ = v___y_2447_;
v___y_2357_ = v___y_2448_;
v___y_2358_ = v___y_2449_;
v___y_2359_ = v___y_2450_;
goto v___jp_2355_;
}
else
{
lean_object* v___x_2508_; 
lean_dec_ref(v___x_2118_);
lean_del_object(v___x_2070_);
lean_dec(v_searchFuel_2054_);
lean_inc(v_mvarId_2056_);
v___x_2508_ = l_Lean_MVarId_getType(v_mvarId_2056_, v___y_2447_, v___y_2448_, v___y_2449_, v___y_2450_);
if (lean_obj_tag(v___x_2508_) == 0)
{
lean_object* v_a_2509_; lean_object* v___x_2510_; 
v_a_2509_ = lean_ctor_get(v___x_2508_, 0);
lean_inc(v_a_2509_);
lean_dec_ref_known(v___x_2508_, 1);
v___x_2510_ = l_Lean_Meta_mkEqRefl(v_fst_2500_, v___y_2447_, v___y_2448_, v___y_2449_, v___y_2450_);
if (lean_obj_tag(v___x_2510_) == 0)
{
lean_object* v_a_2511_; lean_object* v___x_2512_; lean_object* v___x_2513_; 
v_a_2511_ = lean_ctor_get(v___x_2510_, 0);
lean_inc(v_a_2511_);
lean_dec_ref_known(v___x_2510_, 1);
v___x_2512_ = l_Lean_LocalDecl_toExpr(v_val_2082_);
v___x_2513_ = l_Lean_Meta_mkAbsurd(v_a_2509_, v_a_2511_, v___x_2512_, v___y_2447_, v___y_2448_, v___y_2449_, v___y_2450_);
if (lean_obj_tag(v___x_2513_) == 0)
{
lean_object* v_a_2514_; lean_object* v___x_2515_; 
v_a_2514_ = lean_ctor_get(v___x_2513_, 0);
lean_inc(v_a_2514_);
lean_dec_ref_known(v___x_2513_, 1);
v___x_2515_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_2056_, v_a_2514_, v___y_2448_);
if (lean_obj_tag(v___x_2515_) == 0)
{
lean_object* v___x_2516_; lean_object* v___x_2518_; 
lean_dec_ref_known(v___x_2515_, 1);
v___x_2516_ = lean_box(v___x_2066_);
if (v_isShared_2498_ == 0)
{
lean_ctor_set(v___x_2497_, 0, v___x_2516_);
v___x_2518_ = v___x_2497_;
goto v_reusejp_2517_;
}
else
{
lean_object* v_reuseFailAlloc_2522_; 
v_reuseFailAlloc_2522_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2522_, 0, v___x_2516_);
v___x_2518_ = v_reuseFailAlloc_2522_;
goto v_reusejp_2517_;
}
v_reusejp_2517_:
{
lean_object* v___x_2520_; 
if (v_isShared_2504_ == 0)
{
lean_ctor_set(v___x_2503_, 1, v___x_2086_);
lean_ctor_set(v___x_2503_, 0, v___x_2518_);
v___x_2520_ = v___x_2503_;
goto v_reusejp_2519_;
}
else
{
lean_object* v_reuseFailAlloc_2521_; 
v_reuseFailAlloc_2521_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2521_, 0, v___x_2518_);
lean_ctor_set(v_reuseFailAlloc_2521_, 1, v___x_2086_);
v___x_2520_ = v_reuseFailAlloc_2521_;
goto v_reusejp_2519_;
}
v_reusejp_2519_:
{
v_a_2090_ = v___x_2520_;
goto v___jp_2089_;
}
}
}
else
{
lean_object* v_a_2523_; lean_object* v___x_2525_; uint8_t v_isShared_2526_; uint8_t v_isSharedCheck_2530_; 
lean_del_object(v___x_2503_);
lean_del_object(v___x_2497_);
lean_del_object(v___x_2084_);
lean_dec(v_snd_2068_);
v_a_2523_ = lean_ctor_get(v___x_2515_, 0);
v_isSharedCheck_2530_ = !lean_is_exclusive(v___x_2515_);
if (v_isSharedCheck_2530_ == 0)
{
v___x_2525_ = v___x_2515_;
v_isShared_2526_ = v_isSharedCheck_2530_;
goto v_resetjp_2524_;
}
else
{
lean_inc(v_a_2523_);
lean_dec(v___x_2515_);
v___x_2525_ = lean_box(0);
v_isShared_2526_ = v_isSharedCheck_2530_;
goto v_resetjp_2524_;
}
v_resetjp_2524_:
{
lean_object* v___x_2528_; 
if (v_isShared_2526_ == 0)
{
v___x_2528_ = v___x_2525_;
goto v_reusejp_2527_;
}
else
{
lean_object* v_reuseFailAlloc_2529_; 
v_reuseFailAlloc_2529_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2529_, 0, v_a_2523_);
v___x_2528_ = v_reuseFailAlloc_2529_;
goto v_reusejp_2527_;
}
v_reusejp_2527_:
{
return v___x_2528_;
}
}
}
}
else
{
lean_object* v_a_2531_; lean_object* v___x_2533_; uint8_t v_isShared_2534_; uint8_t v_isSharedCheck_2538_; 
lean_del_object(v___x_2503_);
lean_del_object(v___x_2497_);
lean_del_object(v___x_2084_);
lean_dec(v_snd_2068_);
lean_dec(v_mvarId_2056_);
v_a_2531_ = lean_ctor_get(v___x_2513_, 0);
v_isSharedCheck_2538_ = !lean_is_exclusive(v___x_2513_);
if (v_isSharedCheck_2538_ == 0)
{
v___x_2533_ = v___x_2513_;
v_isShared_2534_ = v_isSharedCheck_2538_;
goto v_resetjp_2532_;
}
else
{
lean_inc(v_a_2531_);
lean_dec(v___x_2513_);
v___x_2533_ = lean_box(0);
v_isShared_2534_ = v_isSharedCheck_2538_;
goto v_resetjp_2532_;
}
v_resetjp_2532_:
{
lean_object* v___x_2536_; 
if (v_isShared_2534_ == 0)
{
v___x_2536_ = v___x_2533_;
goto v_reusejp_2535_;
}
else
{
lean_object* v_reuseFailAlloc_2537_; 
v_reuseFailAlloc_2537_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2537_, 0, v_a_2531_);
v___x_2536_ = v_reuseFailAlloc_2537_;
goto v_reusejp_2535_;
}
v_reusejp_2535_:
{
return v___x_2536_;
}
}
}
}
else
{
lean_object* v_a_2539_; lean_object* v___x_2541_; uint8_t v_isShared_2542_; uint8_t v_isSharedCheck_2546_; 
lean_dec(v_a_2509_);
lean_del_object(v___x_2503_);
lean_del_object(v___x_2497_);
lean_del_object(v___x_2084_);
lean_dec(v_val_2082_);
lean_dec(v_snd_2068_);
lean_dec(v_mvarId_2056_);
v_a_2539_ = lean_ctor_get(v___x_2510_, 0);
v_isSharedCheck_2546_ = !lean_is_exclusive(v___x_2510_);
if (v_isSharedCheck_2546_ == 0)
{
v___x_2541_ = v___x_2510_;
v_isShared_2542_ = v_isSharedCheck_2546_;
goto v_resetjp_2540_;
}
else
{
lean_inc(v_a_2539_);
lean_dec(v___x_2510_);
v___x_2541_ = lean_box(0);
v_isShared_2542_ = v_isSharedCheck_2546_;
goto v_resetjp_2540_;
}
v_resetjp_2540_:
{
lean_object* v___x_2544_; 
if (v_isShared_2542_ == 0)
{
v___x_2544_ = v___x_2541_;
goto v_reusejp_2543_;
}
else
{
lean_object* v_reuseFailAlloc_2545_; 
v_reuseFailAlloc_2545_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2545_, 0, v_a_2539_);
v___x_2544_ = v_reuseFailAlloc_2545_;
goto v_reusejp_2543_;
}
v_reusejp_2543_:
{
return v___x_2544_;
}
}
}
}
else
{
lean_object* v_a_2547_; lean_object* v___x_2549_; uint8_t v_isShared_2550_; uint8_t v_isSharedCheck_2554_; 
lean_del_object(v___x_2503_);
lean_dec(v_fst_2500_);
lean_del_object(v___x_2497_);
lean_del_object(v___x_2084_);
lean_dec(v_val_2082_);
lean_dec(v_snd_2068_);
lean_dec(v_mvarId_2056_);
v_a_2547_ = lean_ctor_get(v___x_2508_, 0);
v_isSharedCheck_2554_ = !lean_is_exclusive(v___x_2508_);
if (v_isSharedCheck_2554_ == 0)
{
v___x_2549_ = v___x_2508_;
v_isShared_2550_ = v_isSharedCheck_2554_;
goto v_resetjp_2548_;
}
else
{
lean_inc(v_a_2547_);
lean_dec(v___x_2508_);
v___x_2549_ = lean_box(0);
v_isShared_2550_ = v_isSharedCheck_2554_;
goto v_resetjp_2548_;
}
v_resetjp_2548_:
{
lean_object* v___x_2552_; 
if (v_isShared_2550_ == 0)
{
v___x_2552_ = v___x_2549_;
goto v_reusejp_2551_;
}
else
{
lean_object* v_reuseFailAlloc_2553_; 
v_reuseFailAlloc_2553_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2553_, 0, v_a_2547_);
v___x_2552_ = v_reuseFailAlloc_2553_;
goto v_reusejp_2551_;
}
v_reusejp_2551_:
{
return v___x_2552_;
}
}
}
}
}
else
{
lean_object* v_a_2555_; lean_object* v___x_2557_; uint8_t v_isShared_2558_; uint8_t v_isSharedCheck_2562_; 
lean_del_object(v___x_2503_);
lean_dec(v_fst_2500_);
lean_del_object(v___x_2497_);
lean_dec_ref(v___x_2118_);
lean_del_object(v___x_2084_);
lean_dec(v_val_2082_);
lean_del_object(v___x_2070_);
lean_dec(v_snd_2068_);
lean_dec(v_mvarId_2056_);
lean_dec(v_searchFuel_2054_);
v_a_2555_ = lean_ctor_get(v___x_2505_, 0);
v_isSharedCheck_2562_ = !lean_is_exclusive(v___x_2505_);
if (v_isSharedCheck_2562_ == 0)
{
v___x_2557_ = v___x_2505_;
v_isShared_2558_ = v_isSharedCheck_2562_;
goto v_resetjp_2556_;
}
else
{
lean_inc(v_a_2555_);
lean_dec(v___x_2505_);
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
}
else
{
lean_dec(v_a_2494_);
v___y_2356_ = v___y_2447_;
v___y_2357_ = v___y_2448_;
v___y_2358_ = v___y_2449_;
v___y_2359_ = v___y_2450_;
goto v___jp_2355_;
}
}
else
{
lean_object* v_a_2565_; lean_object* v___x_2567_; uint8_t v_isShared_2568_; uint8_t v_isSharedCheck_2572_; 
lean_dec_ref(v___x_2118_);
lean_del_object(v___x_2084_);
lean_dec(v_val_2082_);
lean_del_object(v___x_2070_);
lean_dec(v_snd_2068_);
lean_dec(v_mvarId_2056_);
lean_dec(v_searchFuel_2054_);
v_a_2565_ = lean_ctor_get(v___x_2493_, 0);
v_isSharedCheck_2572_ = !lean_is_exclusive(v___x_2493_);
if (v_isSharedCheck_2572_ == 0)
{
v___x_2567_ = v___x_2493_;
v_isShared_2568_ = v_isSharedCheck_2572_;
goto v_resetjp_2566_;
}
else
{
lean_inc(v_a_2565_);
lean_dec(v___x_2493_);
v___x_2567_ = lean_box(0);
v_isShared_2568_ = v_isSharedCheck_2572_;
goto v_resetjp_2566_;
}
v_resetjp_2566_:
{
lean_object* v___x_2570_; 
if (v_isShared_2568_ == 0)
{
v___x_2570_ = v___x_2567_;
goto v_reusejp_2569_;
}
else
{
lean_object* v_reuseFailAlloc_2571_; 
v_reuseFailAlloc_2571_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2571_, 0, v_a_2565_);
v___x_2570_ = v_reuseFailAlloc_2571_;
goto v_reusejp_2569_;
}
v_reusejp_2569_:
{
return v___x_2570_;
}
}
}
}
}
else
{
lean_object* v_a_2573_; lean_object* v___x_2575_; uint8_t v_isShared_2576_; uint8_t v_isSharedCheck_2580_; 
lean_dec_ref(v___x_2118_);
lean_del_object(v___x_2084_);
lean_dec(v_val_2082_);
lean_del_object(v___x_2070_);
lean_dec(v_snd_2068_);
lean_dec(v_mvarId_2056_);
lean_dec(v_searchFuel_2054_);
v_a_2573_ = lean_ctor_get(v___x_2451_, 0);
v_isSharedCheck_2580_ = !lean_is_exclusive(v___x_2451_);
if (v_isSharedCheck_2580_ == 0)
{
v___x_2575_ = v___x_2451_;
v_isShared_2576_ = v_isSharedCheck_2580_;
goto v_resetjp_2574_;
}
else
{
lean_inc(v_a_2573_);
lean_dec(v___x_2451_);
v___x_2575_ = lean_box(0);
v_isShared_2576_ = v_isSharedCheck_2580_;
goto v_resetjp_2574_;
}
v_resetjp_2574_:
{
lean_object* v___x_2578_; 
if (v_isShared_2576_ == 0)
{
v___x_2578_ = v___x_2575_;
goto v_reusejp_2577_;
}
else
{
lean_object* v_reuseFailAlloc_2579_; 
v_reuseFailAlloc_2579_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2579_, 0, v_a_2573_);
v___x_2578_ = v_reuseFailAlloc_2579_;
goto v_reusejp_2577_;
}
v_reusejp_2577_:
{
return v___x_2578_;
}
}
}
}
}
else
{
lean_del_object(v___x_2084_);
lean_dec(v_val_2082_);
lean_dec(v_snd_2068_);
v_a_2074_ = v___x_2087_;
goto v___jp_2073_;
}
}
}
v___jp_2073_:
{
lean_object* v___x_2076_; 
if (v_isShared_2071_ == 0)
{
lean_ctor_set(v___x_2070_, 1, v_a_2074_);
lean_ctor_set(v___x_2070_, 0, v___x_2072_);
v___x_2076_ = v___x_2070_;
goto v_reusejp_2075_;
}
else
{
lean_object* v_reuseFailAlloc_2080_; 
v_reuseFailAlloc_2080_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2080_, 0, v___x_2072_);
lean_ctor_set(v_reuseFailAlloc_2080_, 1, v_a_2074_);
v___x_2076_ = v_reuseFailAlloc_2080_;
goto v_reusejp_2075_;
}
v_reusejp_2075_:
{
size_t v___x_2077_; size_t v___x_2078_; 
v___x_2077_ = ((size_t)1ULL);
v___x_2078_ = lean_usize_add(v_i_2059_, v___x_2077_);
v_i_2059_ = v___x_2078_;
v_b_2060_ = v___x_2076_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___boxed(lean_object* v_useDecide_2647_, lean_object* v_emptyType_2648_, lean_object* v_searchFuel_2649_, lean_object* v_genDiseq_2650_, lean_object* v_mvarId_2651_, lean_object* v_as_2652_, lean_object* v_sz_2653_, lean_object* v_i_2654_, lean_object* v_b_2655_, lean_object* v___y_2656_, lean_object* v___y_2657_, lean_object* v___y_2658_, lean_object* v___y_2659_, lean_object* v___y_2660_){
_start:
{
uint8_t v_useDecide_boxed_2661_; uint8_t v_emptyType_boxed_2662_; uint8_t v_genDiseq_boxed_2663_; size_t v_sz_boxed_2664_; size_t v_i_boxed_2665_; lean_object* v_res_2666_; 
v_useDecide_boxed_2661_ = lean_unbox(v_useDecide_2647_);
v_emptyType_boxed_2662_ = lean_unbox(v_emptyType_2648_);
v_genDiseq_boxed_2663_ = lean_unbox(v_genDiseq_2650_);
v_sz_boxed_2664_ = lean_unbox_usize(v_sz_2653_);
lean_dec(v_sz_2653_);
v_i_boxed_2665_ = lean_unbox_usize(v_i_2654_);
lean_dec(v_i_2654_);
v_res_2666_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat(v_useDecide_boxed_2661_, v_emptyType_boxed_2662_, v_searchFuel_2649_, v_genDiseq_boxed_2663_, v_mvarId_2651_, v_as_2652_, v_sz_boxed_2664_, v_i_boxed_2665_, v_b_2655_, v___y_2656_, v___y_2657_, v___y_2658_, v___y_2659_);
lean_dec(v___y_2659_);
lean_dec_ref(v___y_2658_);
lean_dec(v___y_2657_);
lean_dec_ref(v___y_2656_);
lean_dec_ref(v_as_2652_);
return v_res_2666_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1(lean_object* v_config_2667_, lean_object* v_mvarId_2668_, lean_object* v_as_2669_, size_t v_sz_2670_, size_t v_i_2671_, lean_object* v_b_2672_, lean_object* v___y_2673_, lean_object* v___y_2674_, lean_object* v___y_2675_, lean_object* v___y_2676_){
_start:
{
uint8_t v___x_2678_; 
v___x_2678_ = lean_usize_dec_lt(v_i_2671_, v_sz_2670_);
if (v___x_2678_ == 0)
{
lean_object* v___x_2679_; 
lean_dec(v_mvarId_2668_);
lean_dec_ref(v_config_2667_);
v___x_2679_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2679_, 0, v_b_2672_);
return v___x_2679_;
}
else
{
lean_object* v_snd_2680_; lean_object* v___x_2682_; uint8_t v_isShared_2683_; uint8_t v_isSharedCheck_3265_; 
v_snd_2680_ = lean_ctor_get(v_b_2672_, 1);
v_isSharedCheck_3265_ = !lean_is_exclusive(v_b_2672_);
if (v_isSharedCheck_3265_ == 0)
{
lean_object* v_unused_3266_; 
v_unused_3266_ = lean_ctor_get(v_b_2672_, 0);
lean_dec(v_unused_3266_);
v___x_2682_ = v_b_2672_;
v_isShared_2683_ = v_isSharedCheck_3265_;
goto v_resetjp_2681_;
}
else
{
lean_inc(v_snd_2680_);
lean_dec(v_b_2672_);
v___x_2682_ = lean_box(0);
v_isShared_2683_ = v_isSharedCheck_3265_;
goto v_resetjp_2681_;
}
v_resetjp_2681_:
{
lean_object* v___x_2684_; lean_object* v_a_2686_; lean_object* v_a_2697_; 
v___x_2684_ = lean_box(0);
v_a_2697_ = lean_array_uget(v_as_2669_, v_i_2671_);
if (lean_obj_tag(v_a_2697_) == 0)
{
v_a_2686_ = v_snd_2680_;
goto v___jp_2685_;
}
else
{
lean_object* v_val_2698_; lean_object* v___x_2700_; uint8_t v_isShared_2701_; uint8_t v_isSharedCheck_3264_; 
v_val_2698_ = lean_ctor_get(v_a_2697_, 0);
v_isSharedCheck_3264_ = !lean_is_exclusive(v_a_2697_);
if (v_isSharedCheck_3264_ == 0)
{
v___x_2700_ = v_a_2697_;
v_isShared_2701_ = v_isSharedCheck_3264_;
goto v_resetjp_2699_;
}
else
{
lean_inc(v_val_2698_);
lean_dec(v_a_2697_);
v___x_2700_ = lean_box(0);
v_isShared_2701_ = v_isSharedCheck_3264_;
goto v_resetjp_2699_;
}
v_resetjp_2699_:
{
lean_object* v___x_2702_; lean_object* v___x_2703_; uint8_t v___x_2704_; 
v___x_2702_ = lean_box(0);
v___x_2703_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__0));
v___x_2704_ = l_Lean_LocalDecl_isImplementationDetail(v_val_2698_);
if (v___x_2704_ == 0)
{
lean_object* v_a_2706_; uint8_t v___y_2713_; uint8_t v___y_2714_; lean_object* v___y_2715_; lean_object* v___y_2716_; lean_object* v___y_2717_; lean_object* v___y_2718_; lean_object* v___x_2736_; uint8_t v___y_2738_; uint8_t v___y_2739_; lean_object* v___y_2740_; lean_object* v___y_2741_; lean_object* v___y_2742_; lean_object* v___y_2743_; uint8_t v___y_2761_; lean_object* v___y_2762_; lean_object* v___y_2763_; uint8_t v___y_2764_; lean_object* v___y_2765_; lean_object* v___y_2766_; lean_object* v_a_2767_; uint8_t v___y_2773_; lean_object* v___y_2774_; lean_object* v___y_2775_; uint8_t v___y_2776_; lean_object* v___y_2777_; lean_object* v___y_2778_; lean_object* v___y_2779_; lean_object* v___y_2780_; uint8_t v___y_2817_; uint8_t v_isHEq_2818_; lean_object* v___y_2819_; lean_object* v___y_2820_; lean_object* v___y_2821_; lean_object* v___y_2822_; uint8_t v_isEq_2860_; lean_object* v___y_2861_; lean_object* v___y_2862_; lean_object* v___y_2863_; lean_object* v___y_2864_; lean_object* v___y_2976_; lean_object* v___y_2977_; lean_object* v___y_2978_; lean_object* v___y_2979_; lean_object* v___y_3067_; lean_object* v___y_3068_; lean_object* v___y_3069_; lean_object* v___y_3070_; lean_object* v___x_3201_; 
v___x_2736_ = l_Lean_LocalDecl_type(v_val_2698_);
lean_inc_ref(v___x_2736_);
v___x_3201_ = l_Lean_Meta_matchNot_x3f(v___x_2736_, v___y_2673_, v___y_2674_, v___y_2675_, v___y_2676_);
if (lean_obj_tag(v___x_3201_) == 0)
{
lean_object* v_a_3202_; 
v_a_3202_ = lean_ctor_get(v___x_3201_, 0);
lean_inc(v_a_3202_);
lean_dec_ref_known(v___x_3201_, 1);
if (lean_obj_tag(v_a_3202_) == 1)
{
lean_object* v_val_3203_; lean_object* v___x_3204_; 
v_val_3203_ = lean_ctor_get(v_a_3202_, 0);
lean_inc(v_val_3203_);
lean_dec_ref_known(v_a_3202_, 1);
v___x_3204_ = l_Lean_Meta_findLocalDeclWithType_x3f(v_val_3203_, v___y_2673_, v___y_2674_, v___y_2675_, v___y_2676_);
if (lean_obj_tag(v___x_3204_) == 0)
{
lean_object* v_a_3205_; 
v_a_3205_ = lean_ctor_get(v___x_3204_, 0);
lean_inc(v_a_3205_);
lean_dec_ref_known(v___x_3204_, 1);
if (lean_obj_tag(v_a_3205_) == 1)
{
lean_object* v_val_3206_; lean_object* v___x_3208_; uint8_t v_isShared_3209_; uint8_t v_isSharedCheck_3247_; 
lean_dec_ref(v___x_2736_);
lean_del_object(v___x_2682_);
lean_dec_ref(v_config_2667_);
v_val_3206_ = lean_ctor_get(v_a_3205_, 0);
v_isSharedCheck_3247_ = !lean_is_exclusive(v_a_3205_);
if (v_isSharedCheck_3247_ == 0)
{
v___x_3208_ = v_a_3205_;
v_isShared_3209_ = v_isSharedCheck_3247_;
goto v_resetjp_3207_;
}
else
{
lean_inc(v_val_3206_);
lean_dec(v_a_3205_);
v___x_3208_ = lean_box(0);
v_isShared_3209_ = v_isSharedCheck_3247_;
goto v_resetjp_3207_;
}
v_resetjp_3207_:
{
lean_object* v___x_3210_; 
lean_inc(v_mvarId_2668_);
v___x_3210_ = l_Lean_MVarId_getType(v_mvarId_2668_, v___y_2673_, v___y_2674_, v___y_2675_, v___y_2676_);
if (lean_obj_tag(v___x_3210_) == 0)
{
lean_object* v_a_3211_; lean_object* v___x_3212_; lean_object* v___x_3213_; lean_object* v___x_3214_; lean_object* v___x_3215_; 
v_a_3211_ = lean_ctor_get(v___x_3210_, 0);
lean_inc(v_a_3211_);
lean_dec_ref_known(v___x_3210_, 1);
v___x_3212_ = l_Lean_LocalDecl_toExpr(v_val_2698_);
v___x_3213_ = l_Lean_mkFVar(v_val_3206_);
v___x_3214_ = l_Lean_Expr_app___override(v___x_3212_, v___x_3213_);
v___x_3215_ = l_Lean_Meta_mkFalseElim(v_a_3211_, v___x_3214_, v___y_2673_, v___y_2674_, v___y_2675_, v___y_2676_);
if (lean_obj_tag(v___x_3215_) == 0)
{
lean_object* v_a_3216_; lean_object* v___x_3217_; 
v_a_3216_ = lean_ctor_get(v___x_3215_, 0);
lean_inc(v_a_3216_);
lean_dec_ref_known(v___x_3215_, 1);
v___x_3217_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_2668_, v_a_3216_, v___y_2674_);
if (lean_obj_tag(v___x_3217_) == 0)
{
lean_object* v___x_3218_; lean_object* v___x_3220_; 
lean_dec_ref_known(v___x_3217_, 1);
v___x_3218_ = lean_box(v___x_2678_);
if (v_isShared_3209_ == 0)
{
lean_ctor_set(v___x_3208_, 0, v___x_3218_);
v___x_3220_ = v___x_3208_;
goto v_reusejp_3219_;
}
else
{
lean_object* v_reuseFailAlloc_3222_; 
v_reuseFailAlloc_3222_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3222_, 0, v___x_3218_);
v___x_3220_ = v_reuseFailAlloc_3222_;
goto v_reusejp_3219_;
}
v_reusejp_3219_:
{
lean_object* v___x_3221_; 
v___x_3221_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3221_, 0, v___x_3220_);
lean_ctor_set(v___x_3221_, 1, v___x_2702_);
v_a_2706_ = v___x_3221_;
goto v___jp_2705_;
}
}
else
{
lean_object* v_a_3223_; lean_object* v___x_3225_; uint8_t v_isShared_3226_; uint8_t v_isSharedCheck_3230_; 
lean_del_object(v___x_3208_);
lean_del_object(v___x_2700_);
lean_dec(v_snd_2680_);
v_a_3223_ = lean_ctor_get(v___x_3217_, 0);
v_isSharedCheck_3230_ = !lean_is_exclusive(v___x_3217_);
if (v_isSharedCheck_3230_ == 0)
{
v___x_3225_ = v___x_3217_;
v_isShared_3226_ = v_isSharedCheck_3230_;
goto v_resetjp_3224_;
}
else
{
lean_inc(v_a_3223_);
lean_dec(v___x_3217_);
v___x_3225_ = lean_box(0);
v_isShared_3226_ = v_isSharedCheck_3230_;
goto v_resetjp_3224_;
}
v_resetjp_3224_:
{
lean_object* v___x_3228_; 
if (v_isShared_3226_ == 0)
{
v___x_3228_ = v___x_3225_;
goto v_reusejp_3227_;
}
else
{
lean_object* v_reuseFailAlloc_3229_; 
v_reuseFailAlloc_3229_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3229_, 0, v_a_3223_);
v___x_3228_ = v_reuseFailAlloc_3229_;
goto v_reusejp_3227_;
}
v_reusejp_3227_:
{
return v___x_3228_;
}
}
}
}
else
{
lean_object* v_a_3231_; lean_object* v___x_3233_; uint8_t v_isShared_3234_; uint8_t v_isSharedCheck_3238_; 
lean_del_object(v___x_3208_);
lean_del_object(v___x_2700_);
lean_dec(v_snd_2680_);
lean_dec(v_mvarId_2668_);
v_a_3231_ = lean_ctor_get(v___x_3215_, 0);
v_isSharedCheck_3238_ = !lean_is_exclusive(v___x_3215_);
if (v_isSharedCheck_3238_ == 0)
{
v___x_3233_ = v___x_3215_;
v_isShared_3234_ = v_isSharedCheck_3238_;
goto v_resetjp_3232_;
}
else
{
lean_inc(v_a_3231_);
lean_dec(v___x_3215_);
v___x_3233_ = lean_box(0);
v_isShared_3234_ = v_isSharedCheck_3238_;
goto v_resetjp_3232_;
}
v_resetjp_3232_:
{
lean_object* v___x_3236_; 
if (v_isShared_3234_ == 0)
{
v___x_3236_ = v___x_3233_;
goto v_reusejp_3235_;
}
else
{
lean_object* v_reuseFailAlloc_3237_; 
v_reuseFailAlloc_3237_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3237_, 0, v_a_3231_);
v___x_3236_ = v_reuseFailAlloc_3237_;
goto v_reusejp_3235_;
}
v_reusejp_3235_:
{
return v___x_3236_;
}
}
}
}
else
{
lean_object* v_a_3239_; lean_object* v___x_3241_; uint8_t v_isShared_3242_; uint8_t v_isSharedCheck_3246_; 
lean_del_object(v___x_3208_);
lean_dec(v_val_3206_);
lean_del_object(v___x_2700_);
lean_dec(v_val_2698_);
lean_dec(v_snd_2680_);
lean_dec(v_mvarId_2668_);
v_a_3239_ = lean_ctor_get(v___x_3210_, 0);
v_isSharedCheck_3246_ = !lean_is_exclusive(v___x_3210_);
if (v_isSharedCheck_3246_ == 0)
{
v___x_3241_ = v___x_3210_;
v_isShared_3242_ = v_isSharedCheck_3246_;
goto v_resetjp_3240_;
}
else
{
lean_inc(v_a_3239_);
lean_dec(v___x_3210_);
v___x_3241_ = lean_box(0);
v_isShared_3242_ = v_isSharedCheck_3246_;
goto v_resetjp_3240_;
}
v_resetjp_3240_:
{
lean_object* v___x_3244_; 
if (v_isShared_3242_ == 0)
{
v___x_3244_ = v___x_3241_;
goto v_reusejp_3243_;
}
else
{
lean_object* v_reuseFailAlloc_3245_; 
v_reuseFailAlloc_3245_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3245_, 0, v_a_3239_);
v___x_3244_ = v_reuseFailAlloc_3245_;
goto v_reusejp_3243_;
}
v_reusejp_3243_:
{
return v___x_3244_;
}
}
}
}
}
else
{
lean_dec(v_a_3205_);
v___y_3067_ = v___y_2673_;
v___y_3068_ = v___y_2674_;
v___y_3069_ = v___y_2675_;
v___y_3070_ = v___y_2676_;
goto v___jp_3066_;
}
}
else
{
lean_object* v_a_3248_; lean_object* v___x_3250_; uint8_t v_isShared_3251_; uint8_t v_isSharedCheck_3255_; 
lean_dec_ref(v___x_2736_);
lean_del_object(v___x_2700_);
lean_dec(v_val_2698_);
lean_del_object(v___x_2682_);
lean_dec(v_snd_2680_);
lean_dec(v_mvarId_2668_);
lean_dec_ref(v_config_2667_);
v_a_3248_ = lean_ctor_get(v___x_3204_, 0);
v_isSharedCheck_3255_ = !lean_is_exclusive(v___x_3204_);
if (v_isSharedCheck_3255_ == 0)
{
v___x_3250_ = v___x_3204_;
v_isShared_3251_ = v_isSharedCheck_3255_;
goto v_resetjp_3249_;
}
else
{
lean_inc(v_a_3248_);
lean_dec(v___x_3204_);
v___x_3250_ = lean_box(0);
v_isShared_3251_ = v_isSharedCheck_3255_;
goto v_resetjp_3249_;
}
v_resetjp_3249_:
{
lean_object* v___x_3253_; 
if (v_isShared_3251_ == 0)
{
v___x_3253_ = v___x_3250_;
goto v_reusejp_3252_;
}
else
{
lean_object* v_reuseFailAlloc_3254_; 
v_reuseFailAlloc_3254_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3254_, 0, v_a_3248_);
v___x_3253_ = v_reuseFailAlloc_3254_;
goto v_reusejp_3252_;
}
v_reusejp_3252_:
{
return v___x_3253_;
}
}
}
}
else
{
lean_dec(v_a_3202_);
v___y_3067_ = v___y_2673_;
v___y_3068_ = v___y_2674_;
v___y_3069_ = v___y_2675_;
v___y_3070_ = v___y_2676_;
goto v___jp_3066_;
}
}
else
{
lean_object* v_a_3256_; lean_object* v___x_3258_; uint8_t v_isShared_3259_; uint8_t v_isSharedCheck_3263_; 
lean_dec_ref(v___x_2736_);
lean_del_object(v___x_2700_);
lean_dec(v_val_2698_);
lean_del_object(v___x_2682_);
lean_dec(v_snd_2680_);
lean_dec(v_mvarId_2668_);
lean_dec_ref(v_config_2667_);
v_a_3256_ = lean_ctor_get(v___x_3201_, 0);
v_isSharedCheck_3263_ = !lean_is_exclusive(v___x_3201_);
if (v_isSharedCheck_3263_ == 0)
{
v___x_3258_ = v___x_3201_;
v_isShared_3259_ = v_isSharedCheck_3263_;
goto v_resetjp_3257_;
}
else
{
lean_inc(v_a_3256_);
lean_dec(v___x_3201_);
v___x_3258_ = lean_box(0);
v_isShared_3259_ = v_isSharedCheck_3263_;
goto v_resetjp_3257_;
}
v_resetjp_3257_:
{
lean_object* v___x_3261_; 
if (v_isShared_3259_ == 0)
{
v___x_3261_ = v___x_3258_;
goto v_reusejp_3260_;
}
else
{
lean_object* v_reuseFailAlloc_3262_; 
v_reuseFailAlloc_3262_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3262_, 0, v_a_3256_);
v___x_3261_ = v_reuseFailAlloc_3262_;
goto v_reusejp_3260_;
}
v_reusejp_3260_:
{
return v___x_3261_;
}
}
}
v___jp_2705_:
{
lean_object* v___x_2708_; 
if (v_isShared_2701_ == 0)
{
lean_ctor_set(v___x_2700_, 0, v_a_2706_);
v___x_2708_ = v___x_2700_;
goto v_reusejp_2707_;
}
else
{
lean_object* v_reuseFailAlloc_2711_; 
v_reuseFailAlloc_2711_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2711_, 0, v_a_2706_);
v___x_2708_ = v_reuseFailAlloc_2711_;
goto v_reusejp_2707_;
}
v_reusejp_2707_:
{
lean_object* v___x_2709_; lean_object* v___x_2710_; 
v___x_2709_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2709_, 0, v___x_2708_);
lean_ctor_set(v___x_2709_, 1, v_snd_2680_);
v___x_2710_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2710_, 0, v___x_2709_);
return v___x_2710_;
}
}
v___jp_2712_:
{
uint8_t v_emptyType_2719_; 
v_emptyType_2719_ = lean_ctor_get_uint8(v_config_2667_, sizeof(void*)*1 + 1);
if (v_emptyType_2719_ == 0)
{
lean_del_object(v___x_2700_);
lean_dec(v_val_2698_);
lean_dec(v_snd_2680_);
v_a_2686_ = v___x_2703_;
goto v___jp_2685_;
}
else
{
if (v___y_2713_ == 0)
{
if (v___y_2714_ == 0)
{
lean_object* v_searchFuel_2720_; lean_object* v___x_2721_; lean_object* v___x_2722_; 
v_searchFuel_2720_ = lean_ctor_get(v_config_2667_, 0);
v___x_2721_ = l_Lean_LocalDecl_fvarId(v_val_2698_);
lean_dec(v_val_2698_);
lean_inc(v_searchFuel_2720_);
lean_inc(v_mvarId_2668_);
v___x_2722_ = l_Lean_Meta_elimEmptyInductive(v_mvarId_2668_, v___x_2721_, v_searchFuel_2720_, v___y_2715_, v___y_2716_, v___y_2717_, v___y_2718_);
if (lean_obj_tag(v___x_2722_) == 0)
{
lean_object* v_a_2723_; uint8_t v___x_2724_; 
v_a_2723_ = lean_ctor_get(v___x_2722_, 0);
lean_inc(v_a_2723_);
lean_dec_ref_known(v___x_2722_, 1);
v___x_2724_ = lean_unbox(v_a_2723_);
lean_dec(v_a_2723_);
if (v___x_2724_ == 0)
{
lean_del_object(v___x_2700_);
lean_dec(v_snd_2680_);
v_a_2686_ = v___x_2703_;
goto v___jp_2685_;
}
else
{
lean_object* v___x_2725_; lean_object* v___x_2726_; lean_object* v___x_2727_; 
lean_del_object(v___x_2682_);
lean_dec(v_mvarId_2668_);
lean_dec_ref(v_config_2667_);
v___x_2725_ = lean_box(v___x_2678_);
v___x_2726_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2726_, 0, v___x_2725_);
v___x_2727_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2727_, 0, v___x_2726_);
lean_ctor_set(v___x_2727_, 1, v___x_2702_);
v_a_2706_ = v___x_2727_;
goto v___jp_2705_;
}
}
else
{
lean_object* v_a_2728_; lean_object* v___x_2730_; uint8_t v_isShared_2731_; uint8_t v_isSharedCheck_2735_; 
lean_del_object(v___x_2700_);
lean_del_object(v___x_2682_);
lean_dec(v_snd_2680_);
lean_dec(v_mvarId_2668_);
lean_dec_ref(v_config_2667_);
v_a_2728_ = lean_ctor_get(v___x_2722_, 0);
v_isSharedCheck_2735_ = !lean_is_exclusive(v___x_2722_);
if (v_isSharedCheck_2735_ == 0)
{
v___x_2730_ = v___x_2722_;
v_isShared_2731_ = v_isSharedCheck_2735_;
goto v_resetjp_2729_;
}
else
{
lean_inc(v_a_2728_);
lean_dec(v___x_2722_);
v___x_2730_ = lean_box(0);
v_isShared_2731_ = v_isSharedCheck_2735_;
goto v_resetjp_2729_;
}
v_resetjp_2729_:
{
lean_object* v___x_2733_; 
if (v_isShared_2731_ == 0)
{
v___x_2733_ = v___x_2730_;
goto v_reusejp_2732_;
}
else
{
lean_object* v_reuseFailAlloc_2734_; 
v_reuseFailAlloc_2734_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2734_, 0, v_a_2728_);
v___x_2733_ = v_reuseFailAlloc_2734_;
goto v_reusejp_2732_;
}
v_reusejp_2732_:
{
return v___x_2733_;
}
}
}
}
else
{
lean_del_object(v___x_2700_);
lean_dec(v_val_2698_);
lean_dec(v_snd_2680_);
v_a_2686_ = v___x_2703_;
goto v___jp_2685_;
}
}
else
{
lean_del_object(v___x_2700_);
lean_dec(v_val_2698_);
lean_dec(v_snd_2680_);
v_a_2686_ = v___x_2703_;
goto v___jp_2685_;
}
}
}
v___jp_2737_:
{
uint8_t v_genDiseq_2744_; 
v_genDiseq_2744_ = lean_ctor_get_uint8(v_config_2667_, sizeof(void*)*1 + 2);
if (v_genDiseq_2744_ == 0)
{
lean_dec_ref(v___x_2736_);
v___y_2713_ = v___y_2738_;
v___y_2714_ = v___y_2739_;
v___y_2715_ = v___y_2740_;
v___y_2716_ = v___y_2741_;
v___y_2717_ = v___y_2742_;
v___y_2718_ = v___y_2743_;
goto v___jp_2712_;
}
else
{
uint8_t v___x_2745_; 
v___x_2745_ = l_Lean_Meta_Simp_isEqnThmHypothesis(v___x_2736_);
lean_dec_ref(v___x_2736_);
if (v___x_2745_ == 0)
{
v___y_2713_ = v___y_2738_;
v___y_2714_ = v___y_2739_;
v___y_2715_ = v___y_2740_;
v___y_2716_ = v___y_2741_;
v___y_2717_ = v___y_2742_;
v___y_2718_ = v___y_2743_;
goto v___jp_2712_;
}
else
{
lean_object* v___x_2746_; 
lean_inc(v_val_2698_);
lean_inc(v_mvarId_2668_);
v___x_2746_ = l_Lean_Meta_processGenDiseq(v_mvarId_2668_, v_val_2698_, v___y_2740_, v___y_2741_, v___y_2742_, v___y_2743_);
if (lean_obj_tag(v___x_2746_) == 0)
{
lean_object* v_a_2747_; uint8_t v___x_2748_; 
v_a_2747_ = lean_ctor_get(v___x_2746_, 0);
lean_inc(v_a_2747_);
lean_dec_ref_known(v___x_2746_, 1);
v___x_2748_ = lean_unbox(v_a_2747_);
lean_dec(v_a_2747_);
if (v___x_2748_ == 0)
{
v___y_2713_ = v___y_2738_;
v___y_2714_ = v___y_2739_;
v___y_2715_ = v___y_2740_;
v___y_2716_ = v___y_2741_;
v___y_2717_ = v___y_2742_;
v___y_2718_ = v___y_2743_;
goto v___jp_2712_;
}
else
{
lean_object* v___x_2749_; lean_object* v___x_2750_; lean_object* v___x_2751_; 
lean_dec(v_val_2698_);
lean_del_object(v___x_2682_);
lean_dec(v_mvarId_2668_);
lean_dec_ref(v_config_2667_);
v___x_2749_ = lean_box(v___x_2678_);
v___x_2750_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2750_, 0, v___x_2749_);
v___x_2751_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2751_, 0, v___x_2750_);
lean_ctor_set(v___x_2751_, 1, v___x_2702_);
v_a_2706_ = v___x_2751_;
goto v___jp_2705_;
}
}
else
{
lean_object* v_a_2752_; lean_object* v___x_2754_; uint8_t v_isShared_2755_; uint8_t v_isSharedCheck_2759_; 
lean_del_object(v___x_2700_);
lean_dec(v_val_2698_);
lean_del_object(v___x_2682_);
lean_dec(v_snd_2680_);
lean_dec(v_mvarId_2668_);
lean_dec_ref(v_config_2667_);
v_a_2752_ = lean_ctor_get(v___x_2746_, 0);
v_isSharedCheck_2759_ = !lean_is_exclusive(v___x_2746_);
if (v_isSharedCheck_2759_ == 0)
{
v___x_2754_ = v___x_2746_;
v_isShared_2755_ = v_isSharedCheck_2759_;
goto v_resetjp_2753_;
}
else
{
lean_inc(v_a_2752_);
lean_dec(v___x_2746_);
v___x_2754_ = lean_box(0);
v_isShared_2755_ = v_isSharedCheck_2759_;
goto v_resetjp_2753_;
}
v_resetjp_2753_:
{
lean_object* v___x_2757_; 
if (v_isShared_2755_ == 0)
{
v___x_2757_ = v___x_2754_;
goto v_reusejp_2756_;
}
else
{
lean_object* v_reuseFailAlloc_2758_; 
v_reuseFailAlloc_2758_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2758_, 0, v_a_2752_);
v___x_2757_ = v_reuseFailAlloc_2758_;
goto v_reusejp_2756_;
}
v_reusejp_2756_:
{
return v___x_2757_;
}
}
}
}
}
}
v___jp_2760_:
{
uint8_t v___x_2768_; 
v___x_2768_ = l_Lean_Exception_isInterrupt(v_a_2767_);
if (v___x_2768_ == 0)
{
uint8_t v___x_2769_; 
lean_inc_ref(v_a_2767_);
v___x_2769_ = l_Lean_Exception_isRuntime(v_a_2767_);
if (v___x_2769_ == 0)
{
lean_dec_ref(v_a_2767_);
v___y_2738_ = v___y_2761_;
v___y_2739_ = v___y_2764_;
v___y_2740_ = v___y_2762_;
v___y_2741_ = v___y_2765_;
v___y_2742_ = v___y_2766_;
v___y_2743_ = v___y_2763_;
goto v___jp_2737_;
}
else
{
lean_object* v___x_2770_; 
lean_dec_ref(v___x_2736_);
lean_del_object(v___x_2700_);
lean_dec(v_val_2698_);
lean_del_object(v___x_2682_);
lean_dec(v_snd_2680_);
lean_dec(v_mvarId_2668_);
lean_dec_ref(v_config_2667_);
v___x_2770_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2770_, 0, v_a_2767_);
return v___x_2770_;
}
}
else
{
lean_object* v___x_2771_; 
lean_dec_ref(v___x_2736_);
lean_del_object(v___x_2700_);
lean_dec(v_val_2698_);
lean_del_object(v___x_2682_);
lean_dec(v_snd_2680_);
lean_dec(v_mvarId_2668_);
lean_dec_ref(v_config_2667_);
v___x_2771_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2771_, 0, v_a_2767_);
return v___x_2771_;
}
}
v___jp_2772_:
{
if (lean_obj_tag(v___y_2780_) == 0)
{
lean_object* v_a_2781_; lean_object* v___x_2782_; uint8_t v___x_2783_; 
v_a_2781_ = lean_ctor_get(v___y_2780_, 0);
lean_inc(v_a_2781_);
lean_dec_ref_known(v___y_2780_, 1);
v___x_2782_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__3));
v___x_2783_ = l_Lean_Expr_isConstOf(v_a_2781_, v___x_2782_);
lean_dec(v_a_2781_);
if (v___x_2783_ == 0)
{
lean_dec_ref(v___y_2779_);
v___y_2738_ = v___y_2773_;
v___y_2739_ = v___y_2776_;
v___y_2740_ = v___y_2774_;
v___y_2741_ = v___y_2777_;
v___y_2742_ = v___y_2778_;
v___y_2743_ = v___y_2775_;
goto v___jp_2737_;
}
else
{
lean_object* v___x_2784_; 
lean_inc_ref(v___y_2779_);
v___x_2784_ = l_Lean_Meta_mkEqRefl(v___y_2779_, v___y_2774_, v___y_2777_, v___y_2778_, v___y_2775_);
if (lean_obj_tag(v___x_2784_) == 0)
{
lean_object* v_a_2785_; lean_object* v___x_2786_; lean_object* v_dummy_2787_; lean_object* v_nargs_2788_; lean_object* v___x_2789_; lean_object* v___x_2790_; lean_object* v___x_2791_; lean_object* v___x_2792_; lean_object* v___x_2793_; lean_object* v___x_2794_; lean_object* v___x_2795_; 
v_a_2785_ = lean_ctor_get(v___x_2784_, 0);
lean_inc(v_a_2785_);
lean_dec_ref_known(v___x_2784_, 1);
v___x_2786_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__6, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__6_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__6);
v_dummy_2787_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__7, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__7_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__7);
v_nargs_2788_ = l_Lean_Expr_getAppNumArgs(v___y_2779_);
lean_inc(v_nargs_2788_);
v___x_2789_ = lean_mk_array(v_nargs_2788_, v_dummy_2787_);
v___x_2790_ = lean_unsigned_to_nat(1u);
v___x_2791_ = lean_nat_sub(v_nargs_2788_, v___x_2790_);
lean_dec(v_nargs_2788_);
v___x_2792_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(v___y_2779_, v___x_2789_, v___x_2791_);
v___x_2793_ = lean_array_push(v___x_2792_, v_a_2785_);
v___x_2794_ = l_Lean_mkAppN(v___x_2786_, v___x_2793_);
lean_dec_ref(v___x_2793_);
lean_inc(v_mvarId_2668_);
v___x_2795_ = l_Lean_MVarId_getType(v_mvarId_2668_, v___y_2774_, v___y_2777_, v___y_2778_, v___y_2775_);
if (lean_obj_tag(v___x_2795_) == 0)
{
lean_object* v_a_2796_; lean_object* v___x_2797_; lean_object* v___x_2798_; 
v_a_2796_ = lean_ctor_get(v___x_2795_, 0);
lean_inc(v_a_2796_);
lean_dec_ref_known(v___x_2795_, 1);
lean_inc(v_val_2698_);
v___x_2797_ = l_Lean_LocalDecl_toExpr(v_val_2698_);
v___x_2798_ = l_Lean_Meta_mkAbsurd(v_a_2796_, v___x_2797_, v___x_2794_, v___y_2774_, v___y_2777_, v___y_2778_, v___y_2775_);
if (lean_obj_tag(v___x_2798_) == 0)
{
lean_object* v_a_2799_; lean_object* v___x_2800_; 
v_a_2799_ = lean_ctor_get(v___x_2798_, 0);
lean_inc(v_a_2799_);
lean_dec_ref_known(v___x_2798_, 1);
lean_inc(v_mvarId_2668_);
v___x_2800_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_2668_, v_a_2799_, v___y_2777_);
if (lean_obj_tag(v___x_2800_) == 0)
{
lean_object* v___x_2802_; uint8_t v_isShared_2803_; uint8_t v_isSharedCheck_2809_; 
lean_dec_ref(v___x_2736_);
lean_dec(v_val_2698_);
lean_del_object(v___x_2682_);
lean_dec(v_mvarId_2668_);
lean_dec_ref(v_config_2667_);
v_isSharedCheck_2809_ = !lean_is_exclusive(v___x_2800_);
if (v_isSharedCheck_2809_ == 0)
{
lean_object* v_unused_2810_; 
v_unused_2810_ = lean_ctor_get(v___x_2800_, 0);
lean_dec(v_unused_2810_);
v___x_2802_ = v___x_2800_;
v_isShared_2803_ = v_isSharedCheck_2809_;
goto v_resetjp_2801_;
}
else
{
lean_dec(v___x_2800_);
v___x_2802_ = lean_box(0);
v_isShared_2803_ = v_isSharedCheck_2809_;
goto v_resetjp_2801_;
}
v_resetjp_2801_:
{
lean_object* v___x_2804_; lean_object* v___x_2806_; 
v___x_2804_ = lean_box(v___x_2678_);
if (v_isShared_2803_ == 0)
{
lean_ctor_set_tag(v___x_2802_, 1);
lean_ctor_set(v___x_2802_, 0, v___x_2804_);
v___x_2806_ = v___x_2802_;
goto v_reusejp_2805_;
}
else
{
lean_object* v_reuseFailAlloc_2808_; 
v_reuseFailAlloc_2808_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2808_, 0, v___x_2804_);
v___x_2806_ = v_reuseFailAlloc_2808_;
goto v_reusejp_2805_;
}
v_reusejp_2805_:
{
lean_object* v___x_2807_; 
v___x_2807_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2807_, 0, v___x_2806_);
lean_ctor_set(v___x_2807_, 1, v___x_2702_);
v_a_2706_ = v___x_2807_;
goto v___jp_2705_;
}
}
}
else
{
lean_object* v_a_2811_; 
v_a_2811_ = lean_ctor_get(v___x_2800_, 0);
lean_inc(v_a_2811_);
lean_dec_ref_known(v___x_2800_, 1);
v___y_2761_ = v___y_2773_;
v___y_2762_ = v___y_2774_;
v___y_2763_ = v___y_2775_;
v___y_2764_ = v___y_2776_;
v___y_2765_ = v___y_2777_;
v___y_2766_ = v___y_2778_;
v_a_2767_ = v_a_2811_;
goto v___jp_2760_;
}
}
else
{
lean_object* v_a_2812_; 
v_a_2812_ = lean_ctor_get(v___x_2798_, 0);
lean_inc(v_a_2812_);
lean_dec_ref_known(v___x_2798_, 1);
v___y_2761_ = v___y_2773_;
v___y_2762_ = v___y_2774_;
v___y_2763_ = v___y_2775_;
v___y_2764_ = v___y_2776_;
v___y_2765_ = v___y_2777_;
v___y_2766_ = v___y_2778_;
v_a_2767_ = v_a_2812_;
goto v___jp_2760_;
}
}
else
{
lean_object* v_a_2813_; 
lean_dec_ref(v___x_2794_);
v_a_2813_ = lean_ctor_get(v___x_2795_, 0);
lean_inc(v_a_2813_);
lean_dec_ref_known(v___x_2795_, 1);
v___y_2761_ = v___y_2773_;
v___y_2762_ = v___y_2774_;
v___y_2763_ = v___y_2775_;
v___y_2764_ = v___y_2776_;
v___y_2765_ = v___y_2777_;
v___y_2766_ = v___y_2778_;
v_a_2767_ = v_a_2813_;
goto v___jp_2760_;
}
}
else
{
lean_object* v_a_2814_; 
lean_dec_ref(v___y_2779_);
v_a_2814_ = lean_ctor_get(v___x_2784_, 0);
lean_inc(v_a_2814_);
lean_dec_ref_known(v___x_2784_, 1);
v___y_2761_ = v___y_2773_;
v___y_2762_ = v___y_2774_;
v___y_2763_ = v___y_2775_;
v___y_2764_ = v___y_2776_;
v___y_2765_ = v___y_2777_;
v___y_2766_ = v___y_2778_;
v_a_2767_ = v_a_2814_;
goto v___jp_2760_;
}
}
}
else
{
lean_object* v_a_2815_; 
lean_dec_ref(v___y_2779_);
v_a_2815_ = lean_ctor_get(v___y_2780_, 0);
lean_inc(v_a_2815_);
lean_dec_ref_known(v___y_2780_, 1);
v___y_2761_ = v___y_2773_;
v___y_2762_ = v___y_2774_;
v___y_2763_ = v___y_2775_;
v___y_2764_ = v___y_2776_;
v___y_2765_ = v___y_2777_;
v___y_2766_ = v___y_2778_;
v_a_2767_ = v_a_2815_;
goto v___jp_2760_;
}
}
v___jp_2816_:
{
uint8_t v_useDecide_2823_; 
v_useDecide_2823_ = lean_ctor_get_uint8(v_config_2667_, sizeof(void*)*1);
if (v_useDecide_2823_ == 0)
{
v___y_2738_ = v___y_2817_;
v___y_2739_ = v_isHEq_2818_;
v___y_2740_ = v___y_2819_;
v___y_2741_ = v___y_2820_;
v___y_2742_ = v___y_2821_;
v___y_2743_ = v___y_2822_;
goto v___jp_2737_;
}
else
{
uint8_t v___x_2824_; 
v___x_2824_ = l_Lean_Expr_hasFVar(v___x_2736_);
if (v___x_2824_ == 0)
{
lean_object* v___x_2825_; 
lean_inc_ref(v___x_2736_);
v___x_2825_ = l_Lean_instantiateMVars___at___00Lean_Meta_mkGenDiseqFalseProof_x3f_spec__2___redArg(v___x_2736_, v___y_2820_);
if (lean_obj_tag(v___x_2825_) == 0)
{
lean_object* v_a_2826_; uint8_t v___x_2827_; 
v_a_2826_ = lean_ctor_get(v___x_2825_, 0);
lean_inc(v_a_2826_);
lean_dec_ref_known(v___x_2825_, 1);
v___x_2827_ = l_Lean_Expr_hasMVar(v_a_2826_);
if (v___x_2827_ == 0)
{
uint8_t v___x_2828_; 
v___x_2828_ = l_Lean_Expr_hasFVar(v_a_2826_);
lean_dec(v_a_2826_);
if (v___x_2828_ == 0)
{
lean_object* v___x_2829_; 
lean_inc_ref(v___x_2736_);
v___x_2829_ = l_Lean_Meta_mkDecide(v___x_2736_, v___y_2819_, v___y_2820_, v___y_2821_, v___y_2822_);
if (lean_obj_tag(v___x_2829_) == 0)
{
lean_object* v_a_2830_; lean_object* v___x_2831_; uint8_t v_transparency_2832_; uint8_t v___x_2833_; uint8_t v___x_2834_; 
v_a_2830_ = lean_ctor_get(v___x_2829_, 0);
lean_inc(v_a_2830_);
lean_dec_ref_known(v___x_2829_, 1);
v___x_2831_ = l_Lean_Meta_Context_config(v___y_2819_);
v_transparency_2832_ = lean_ctor_get_uint8(v___x_2831_, 9);
lean_dec_ref(v___x_2831_);
v___x_2833_ = 1;
v___x_2834_ = l_Lean_Meta_instBEqTransparencyMode_beq(v_transparency_2832_, v___x_2833_);
if (v___x_2834_ == 0)
{
lean_object* v_keyedConfig_2835_; uint8_t v_trackZetaDelta_2836_; lean_object* v_zetaDeltaSet_2837_; lean_object* v_lctx_2838_; lean_object* v_localInstances_2839_; lean_object* v_defEqCtx_x3f_2840_; lean_object* v_synthPendingDepth_2841_; lean_object* v_customCanUnfoldPredicate_x3f_2842_; uint8_t v_univApprox_2843_; uint8_t v_inTypeClassResolution_2844_; uint8_t v_cacheInferType_2845_; lean_object* v___x_2846_; lean_object* v___x_2847_; lean_object* v___x_2848_; 
v_keyedConfig_2835_ = lean_ctor_get(v___y_2819_, 0);
v_trackZetaDelta_2836_ = lean_ctor_get_uint8(v___y_2819_, sizeof(void*)*7);
v_zetaDeltaSet_2837_ = lean_ctor_get(v___y_2819_, 1);
v_lctx_2838_ = lean_ctor_get(v___y_2819_, 2);
v_localInstances_2839_ = lean_ctor_get(v___y_2819_, 3);
v_defEqCtx_x3f_2840_ = lean_ctor_get(v___y_2819_, 4);
v_synthPendingDepth_2841_ = lean_ctor_get(v___y_2819_, 5);
v_customCanUnfoldPredicate_x3f_2842_ = lean_ctor_get(v___y_2819_, 6);
v_univApprox_2843_ = lean_ctor_get_uint8(v___y_2819_, sizeof(void*)*7 + 1);
v_inTypeClassResolution_2844_ = lean_ctor_get_uint8(v___y_2819_, sizeof(void*)*7 + 2);
v_cacheInferType_2845_ = lean_ctor_get_uint8(v___y_2819_, sizeof(void*)*7 + 3);
lean_inc_ref(v_keyedConfig_2835_);
v___x_2846_ = l_Lean_Meta_ConfigWithKey_setTransparency(v___x_2833_, v_keyedConfig_2835_);
lean_inc(v_customCanUnfoldPredicate_x3f_2842_);
lean_inc(v_synthPendingDepth_2841_);
lean_inc(v_defEqCtx_x3f_2840_);
lean_inc_ref(v_localInstances_2839_);
lean_inc_ref(v_lctx_2838_);
lean_inc(v_zetaDeltaSet_2837_);
v___x_2847_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v___x_2847_, 0, v___x_2846_);
lean_ctor_set(v___x_2847_, 1, v_zetaDeltaSet_2837_);
lean_ctor_set(v___x_2847_, 2, v_lctx_2838_);
lean_ctor_set(v___x_2847_, 3, v_localInstances_2839_);
lean_ctor_set(v___x_2847_, 4, v_defEqCtx_x3f_2840_);
lean_ctor_set(v___x_2847_, 5, v_synthPendingDepth_2841_);
lean_ctor_set(v___x_2847_, 6, v_customCanUnfoldPredicate_x3f_2842_);
lean_ctor_set_uint8(v___x_2847_, sizeof(void*)*7, v_trackZetaDelta_2836_);
lean_ctor_set_uint8(v___x_2847_, sizeof(void*)*7 + 1, v_univApprox_2843_);
lean_ctor_set_uint8(v___x_2847_, sizeof(void*)*7 + 2, v_inTypeClassResolution_2844_);
lean_ctor_set_uint8(v___x_2847_, sizeof(void*)*7 + 3, v_cacheInferType_2845_);
lean_inc(v___y_2822_);
lean_inc_ref(v___y_2821_);
lean_inc(v___y_2820_);
lean_inc(v_a_2830_);
v___x_2848_ = lean_whnf(v_a_2830_, v___x_2847_, v___y_2820_, v___y_2821_, v___y_2822_);
v___y_2773_ = v___y_2817_;
v___y_2774_ = v___y_2819_;
v___y_2775_ = v___y_2822_;
v___y_2776_ = v_isHEq_2818_;
v___y_2777_ = v___y_2820_;
v___y_2778_ = v___y_2821_;
v___y_2779_ = v_a_2830_;
v___y_2780_ = v___x_2848_;
goto v___jp_2772_;
}
else
{
lean_object* v___x_2849_; 
lean_inc(v___y_2822_);
lean_inc_ref(v___y_2821_);
lean_inc(v___y_2820_);
lean_inc_ref(v___y_2819_);
lean_inc(v_a_2830_);
v___x_2849_ = lean_whnf(v_a_2830_, v___y_2819_, v___y_2820_, v___y_2821_, v___y_2822_);
v___y_2773_ = v___y_2817_;
v___y_2774_ = v___y_2819_;
v___y_2775_ = v___y_2822_;
v___y_2776_ = v_isHEq_2818_;
v___y_2777_ = v___y_2820_;
v___y_2778_ = v___y_2821_;
v___y_2779_ = v_a_2830_;
v___y_2780_ = v___x_2849_;
goto v___jp_2772_;
}
}
else
{
lean_object* v_a_2850_; 
v_a_2850_ = lean_ctor_get(v___x_2829_, 0);
lean_inc(v_a_2850_);
lean_dec_ref_known(v___x_2829_, 1);
v___y_2761_ = v___y_2817_;
v___y_2762_ = v___y_2819_;
v___y_2763_ = v___y_2822_;
v___y_2764_ = v_isHEq_2818_;
v___y_2765_ = v___y_2820_;
v___y_2766_ = v___y_2821_;
v_a_2767_ = v_a_2850_;
goto v___jp_2760_;
}
}
else
{
v___y_2738_ = v___y_2817_;
v___y_2739_ = v_isHEq_2818_;
v___y_2740_ = v___y_2819_;
v___y_2741_ = v___y_2820_;
v___y_2742_ = v___y_2821_;
v___y_2743_ = v___y_2822_;
goto v___jp_2737_;
}
}
else
{
lean_dec(v_a_2826_);
v___y_2738_ = v___y_2817_;
v___y_2739_ = v_isHEq_2818_;
v___y_2740_ = v___y_2819_;
v___y_2741_ = v___y_2820_;
v___y_2742_ = v___y_2821_;
v___y_2743_ = v___y_2822_;
goto v___jp_2737_;
}
}
else
{
lean_object* v_a_2851_; lean_object* v___x_2853_; uint8_t v_isShared_2854_; uint8_t v_isSharedCheck_2858_; 
lean_dec_ref(v___x_2736_);
lean_del_object(v___x_2700_);
lean_dec(v_val_2698_);
lean_del_object(v___x_2682_);
lean_dec(v_snd_2680_);
lean_dec(v_mvarId_2668_);
lean_dec_ref(v_config_2667_);
v_a_2851_ = lean_ctor_get(v___x_2825_, 0);
v_isSharedCheck_2858_ = !lean_is_exclusive(v___x_2825_);
if (v_isSharedCheck_2858_ == 0)
{
v___x_2853_ = v___x_2825_;
v_isShared_2854_ = v_isSharedCheck_2858_;
goto v_resetjp_2852_;
}
else
{
lean_inc(v_a_2851_);
lean_dec(v___x_2825_);
v___x_2853_ = lean_box(0);
v_isShared_2854_ = v_isSharedCheck_2858_;
goto v_resetjp_2852_;
}
v_resetjp_2852_:
{
lean_object* v___x_2856_; 
if (v_isShared_2854_ == 0)
{
v___x_2856_ = v___x_2853_;
goto v_reusejp_2855_;
}
else
{
lean_object* v_reuseFailAlloc_2857_; 
v_reuseFailAlloc_2857_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2857_, 0, v_a_2851_);
v___x_2856_ = v_reuseFailAlloc_2857_;
goto v_reusejp_2855_;
}
v_reusejp_2855_:
{
return v___x_2856_;
}
}
}
}
else
{
v___y_2738_ = v___y_2817_;
v___y_2739_ = v_isHEq_2818_;
v___y_2740_ = v___y_2819_;
v___y_2741_ = v___y_2820_;
v___y_2742_ = v___y_2821_;
v___y_2743_ = v___y_2822_;
goto v___jp_2737_;
}
}
}
v___jp_2859_:
{
lean_object* v___x_2865_; 
lean_inc_ref(v___x_2736_);
v___x_2865_ = l_Lean_Meta_matchHEq_x3f(v___x_2736_, v___y_2861_, v___y_2862_, v___y_2863_, v___y_2864_);
if (lean_obj_tag(v___x_2865_) == 0)
{
lean_object* v_a_2866_; 
v_a_2866_ = lean_ctor_get(v___x_2865_, 0);
lean_inc(v_a_2866_);
lean_dec_ref_known(v___x_2865_, 1);
if (lean_obj_tag(v_a_2866_) == 1)
{
lean_object* v_val_2867_; lean_object* v_snd_2868_; lean_object* v_snd_2869_; lean_object* v_fst_2870_; lean_object* v_fst_2871_; lean_object* v_fst_2872_; lean_object* v_snd_2873_; lean_object* v___x_2875_; uint8_t v_isShared_2876_; uint8_t v_isSharedCheck_2966_; 
v_val_2867_ = lean_ctor_get(v_a_2866_, 0);
lean_inc(v_val_2867_);
lean_dec_ref_known(v_a_2866_, 1);
v_snd_2868_ = lean_ctor_get(v_val_2867_, 1);
lean_inc(v_snd_2868_);
v_snd_2869_ = lean_ctor_get(v_snd_2868_, 1);
lean_inc(v_snd_2869_);
v_fst_2870_ = lean_ctor_get(v_val_2867_, 0);
lean_inc(v_fst_2870_);
lean_dec(v_val_2867_);
v_fst_2871_ = lean_ctor_get(v_snd_2868_, 0);
lean_inc(v_fst_2871_);
lean_dec(v_snd_2868_);
v_fst_2872_ = lean_ctor_get(v_snd_2869_, 0);
v_snd_2873_ = lean_ctor_get(v_snd_2869_, 1);
v_isSharedCheck_2966_ = !lean_is_exclusive(v_snd_2869_);
if (v_isSharedCheck_2966_ == 0)
{
v___x_2875_ = v_snd_2869_;
v_isShared_2876_ = v_isSharedCheck_2966_;
goto v_resetjp_2874_;
}
else
{
lean_inc(v_snd_2873_);
lean_inc(v_fst_2872_);
lean_dec(v_snd_2869_);
v___x_2875_ = lean_box(0);
v_isShared_2876_ = v_isSharedCheck_2966_;
goto v_resetjp_2874_;
}
v_resetjp_2874_:
{
lean_object* v___x_2877_; 
v___x_2877_ = l_Lean_Meta_matchConstructorApp_x3f(v_fst_2871_, v___y_2861_, v___y_2862_, v___y_2863_, v___y_2864_);
if (lean_obj_tag(v___x_2877_) == 0)
{
lean_object* v_a_2878_; 
v_a_2878_ = lean_ctor_get(v___x_2877_, 0);
lean_inc(v_a_2878_);
lean_dec_ref_known(v___x_2877_, 1);
if (lean_obj_tag(v_a_2878_) == 1)
{
lean_object* v_val_2879_; lean_object* v___x_2880_; 
v_val_2879_ = lean_ctor_get(v_a_2878_, 0);
lean_inc(v_val_2879_);
lean_dec_ref_known(v_a_2878_, 1);
v___x_2880_ = l_Lean_Meta_matchConstructorApp_x3f(v_snd_2873_, v___y_2861_, v___y_2862_, v___y_2863_, v___y_2864_);
if (lean_obj_tag(v___x_2880_) == 0)
{
lean_object* v_a_2881_; 
v_a_2881_ = lean_ctor_get(v___x_2880_, 0);
lean_inc(v_a_2881_);
lean_dec_ref_known(v___x_2880_, 1);
if (lean_obj_tag(v_a_2881_) == 1)
{
lean_object* v_toConstantVal_2882_; lean_object* v_val_2883_; lean_object* v___x_2885_; uint8_t v_isShared_2886_; uint8_t v_isSharedCheck_2949_; 
v_toConstantVal_2882_ = lean_ctor_get(v_val_2879_, 0);
lean_inc_ref(v_toConstantVal_2882_);
lean_dec(v_val_2879_);
v_val_2883_ = lean_ctor_get(v_a_2881_, 0);
v_isSharedCheck_2949_ = !lean_is_exclusive(v_a_2881_);
if (v_isSharedCheck_2949_ == 0)
{
v___x_2885_ = v_a_2881_;
v_isShared_2886_ = v_isSharedCheck_2949_;
goto v_resetjp_2884_;
}
else
{
lean_inc(v_val_2883_);
lean_dec(v_a_2881_);
v___x_2885_ = lean_box(0);
v_isShared_2886_ = v_isSharedCheck_2949_;
goto v_resetjp_2884_;
}
v_resetjp_2884_:
{
lean_object* v_toConstantVal_2887_; lean_object* v_name_2888_; lean_object* v_name_2889_; uint8_t v___x_2890_; 
v_toConstantVal_2887_ = lean_ctor_get(v_val_2883_, 0);
lean_inc_ref(v_toConstantVal_2887_);
lean_dec(v_val_2883_);
v_name_2888_ = lean_ctor_get(v_toConstantVal_2882_, 0);
lean_inc(v_name_2888_);
lean_dec_ref(v_toConstantVal_2882_);
v_name_2889_ = lean_ctor_get(v_toConstantVal_2887_, 0);
lean_inc(v_name_2889_);
lean_dec_ref(v_toConstantVal_2887_);
v___x_2890_ = lean_name_eq(v_name_2888_, v_name_2889_);
lean_dec(v_name_2889_);
lean_dec(v_name_2888_);
if (v___x_2890_ == 0)
{
lean_object* v___x_2891_; 
v___x_2891_ = l_Lean_Meta_isExprDefEq(v_fst_2870_, v_fst_2872_, v___y_2861_, v___y_2862_, v___y_2863_, v___y_2864_);
if (lean_obj_tag(v___x_2891_) == 0)
{
lean_object* v_a_2892_; uint8_t v___x_2893_; 
v_a_2892_ = lean_ctor_get(v___x_2891_, 0);
lean_inc(v_a_2892_);
lean_dec_ref_known(v___x_2891_, 1);
v___x_2893_ = lean_unbox(v_a_2892_);
lean_dec(v_a_2892_);
if (v___x_2893_ == 0)
{
lean_del_object(v___x_2885_);
lean_del_object(v___x_2875_);
v___y_2817_ = v_isEq_2860_;
v_isHEq_2818_ = v___x_2678_;
v___y_2819_ = v___y_2861_;
v___y_2820_ = v___y_2862_;
v___y_2821_ = v___y_2863_;
v___y_2822_ = v___y_2864_;
goto v___jp_2816_;
}
else
{
lean_object* v___x_2894_; 
lean_dec_ref(v___x_2736_);
lean_del_object(v___x_2682_);
lean_dec_ref(v_config_2667_);
lean_inc(v_mvarId_2668_);
v___x_2894_ = l_Lean_MVarId_getType(v_mvarId_2668_, v___y_2861_, v___y_2862_, v___y_2863_, v___y_2864_);
if (lean_obj_tag(v___x_2894_) == 0)
{
lean_object* v_a_2895_; lean_object* v___x_2896_; lean_object* v___x_2897_; 
v_a_2895_ = lean_ctor_get(v___x_2894_, 0);
lean_inc(v_a_2895_);
lean_dec_ref_known(v___x_2894_, 1);
v___x_2896_ = l_Lean_LocalDecl_toExpr(v_val_2698_);
v___x_2897_ = l_Lean_Meta_mkEqOfHEq(v___x_2896_, v___x_2678_, v___y_2861_, v___y_2862_, v___y_2863_, v___y_2864_);
if (lean_obj_tag(v___x_2897_) == 0)
{
lean_object* v_a_2898_; lean_object* v___x_2899_; 
v_a_2898_ = lean_ctor_get(v___x_2897_, 0);
lean_inc(v_a_2898_);
lean_dec_ref_known(v___x_2897_, 1);
v___x_2899_ = l_Lean_Meta_mkNoConfusion(v_a_2895_, v_a_2898_, v___y_2861_, v___y_2862_, v___y_2863_, v___y_2864_);
if (lean_obj_tag(v___x_2899_) == 0)
{
lean_object* v_a_2900_; lean_object* v___x_2901_; 
v_a_2900_ = lean_ctor_get(v___x_2899_, 0);
lean_inc(v_a_2900_);
lean_dec_ref_known(v___x_2899_, 1);
v___x_2901_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_2668_, v_a_2900_, v___y_2862_);
if (lean_obj_tag(v___x_2901_) == 0)
{
lean_object* v___x_2902_; lean_object* v___x_2904_; 
lean_dec_ref_known(v___x_2901_, 1);
v___x_2902_ = lean_box(v___x_2678_);
if (v_isShared_2886_ == 0)
{
lean_ctor_set(v___x_2885_, 0, v___x_2902_);
v___x_2904_ = v___x_2885_;
goto v_reusejp_2903_;
}
else
{
lean_object* v_reuseFailAlloc_2908_; 
v_reuseFailAlloc_2908_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2908_, 0, v___x_2902_);
v___x_2904_ = v_reuseFailAlloc_2908_;
goto v_reusejp_2903_;
}
v_reusejp_2903_:
{
lean_object* v___x_2906_; 
if (v_isShared_2876_ == 0)
{
lean_ctor_set(v___x_2875_, 1, v___x_2702_);
lean_ctor_set(v___x_2875_, 0, v___x_2904_);
v___x_2906_ = v___x_2875_;
goto v_reusejp_2905_;
}
else
{
lean_object* v_reuseFailAlloc_2907_; 
v_reuseFailAlloc_2907_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2907_, 0, v___x_2904_);
lean_ctor_set(v_reuseFailAlloc_2907_, 1, v___x_2702_);
v___x_2906_ = v_reuseFailAlloc_2907_;
goto v_reusejp_2905_;
}
v_reusejp_2905_:
{
v_a_2706_ = v___x_2906_;
goto v___jp_2705_;
}
}
}
else
{
lean_object* v_a_2909_; lean_object* v___x_2911_; uint8_t v_isShared_2912_; uint8_t v_isSharedCheck_2916_; 
lean_del_object(v___x_2885_);
lean_del_object(v___x_2875_);
lean_del_object(v___x_2700_);
lean_dec(v_snd_2680_);
v_a_2909_ = lean_ctor_get(v___x_2901_, 0);
v_isSharedCheck_2916_ = !lean_is_exclusive(v___x_2901_);
if (v_isSharedCheck_2916_ == 0)
{
v___x_2911_ = v___x_2901_;
v_isShared_2912_ = v_isSharedCheck_2916_;
goto v_resetjp_2910_;
}
else
{
lean_inc(v_a_2909_);
lean_dec(v___x_2901_);
v___x_2911_ = lean_box(0);
v_isShared_2912_ = v_isSharedCheck_2916_;
goto v_resetjp_2910_;
}
v_resetjp_2910_:
{
lean_object* v___x_2914_; 
if (v_isShared_2912_ == 0)
{
v___x_2914_ = v___x_2911_;
goto v_reusejp_2913_;
}
else
{
lean_object* v_reuseFailAlloc_2915_; 
v_reuseFailAlloc_2915_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2915_, 0, v_a_2909_);
v___x_2914_ = v_reuseFailAlloc_2915_;
goto v_reusejp_2913_;
}
v_reusejp_2913_:
{
return v___x_2914_;
}
}
}
}
else
{
lean_object* v_a_2917_; lean_object* v___x_2919_; uint8_t v_isShared_2920_; uint8_t v_isSharedCheck_2924_; 
lean_del_object(v___x_2885_);
lean_del_object(v___x_2875_);
lean_del_object(v___x_2700_);
lean_dec(v_snd_2680_);
lean_dec(v_mvarId_2668_);
v_a_2917_ = lean_ctor_get(v___x_2899_, 0);
v_isSharedCheck_2924_ = !lean_is_exclusive(v___x_2899_);
if (v_isSharedCheck_2924_ == 0)
{
v___x_2919_ = v___x_2899_;
v_isShared_2920_ = v_isSharedCheck_2924_;
goto v_resetjp_2918_;
}
else
{
lean_inc(v_a_2917_);
lean_dec(v___x_2899_);
v___x_2919_ = lean_box(0);
v_isShared_2920_ = v_isSharedCheck_2924_;
goto v_resetjp_2918_;
}
v_resetjp_2918_:
{
lean_object* v___x_2922_; 
if (v_isShared_2920_ == 0)
{
v___x_2922_ = v___x_2919_;
goto v_reusejp_2921_;
}
else
{
lean_object* v_reuseFailAlloc_2923_; 
v_reuseFailAlloc_2923_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2923_, 0, v_a_2917_);
v___x_2922_ = v_reuseFailAlloc_2923_;
goto v_reusejp_2921_;
}
v_reusejp_2921_:
{
return v___x_2922_;
}
}
}
}
else
{
lean_object* v_a_2925_; lean_object* v___x_2927_; uint8_t v_isShared_2928_; uint8_t v_isSharedCheck_2932_; 
lean_dec(v_a_2895_);
lean_del_object(v___x_2885_);
lean_del_object(v___x_2875_);
lean_del_object(v___x_2700_);
lean_dec(v_snd_2680_);
lean_dec(v_mvarId_2668_);
v_a_2925_ = lean_ctor_get(v___x_2897_, 0);
v_isSharedCheck_2932_ = !lean_is_exclusive(v___x_2897_);
if (v_isSharedCheck_2932_ == 0)
{
v___x_2927_ = v___x_2897_;
v_isShared_2928_ = v_isSharedCheck_2932_;
goto v_resetjp_2926_;
}
else
{
lean_inc(v_a_2925_);
lean_dec(v___x_2897_);
v___x_2927_ = lean_box(0);
v_isShared_2928_ = v_isSharedCheck_2932_;
goto v_resetjp_2926_;
}
v_resetjp_2926_:
{
lean_object* v___x_2930_; 
if (v_isShared_2928_ == 0)
{
v___x_2930_ = v___x_2927_;
goto v_reusejp_2929_;
}
else
{
lean_object* v_reuseFailAlloc_2931_; 
v_reuseFailAlloc_2931_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2931_, 0, v_a_2925_);
v___x_2930_ = v_reuseFailAlloc_2931_;
goto v_reusejp_2929_;
}
v_reusejp_2929_:
{
return v___x_2930_;
}
}
}
}
else
{
lean_object* v_a_2933_; lean_object* v___x_2935_; uint8_t v_isShared_2936_; uint8_t v_isSharedCheck_2940_; 
lean_del_object(v___x_2885_);
lean_del_object(v___x_2875_);
lean_del_object(v___x_2700_);
lean_dec(v_val_2698_);
lean_dec(v_snd_2680_);
lean_dec(v_mvarId_2668_);
v_a_2933_ = lean_ctor_get(v___x_2894_, 0);
v_isSharedCheck_2940_ = !lean_is_exclusive(v___x_2894_);
if (v_isSharedCheck_2940_ == 0)
{
v___x_2935_ = v___x_2894_;
v_isShared_2936_ = v_isSharedCheck_2940_;
goto v_resetjp_2934_;
}
else
{
lean_inc(v_a_2933_);
lean_dec(v___x_2894_);
v___x_2935_ = lean_box(0);
v_isShared_2936_ = v_isSharedCheck_2940_;
goto v_resetjp_2934_;
}
v_resetjp_2934_:
{
lean_object* v___x_2938_; 
if (v_isShared_2936_ == 0)
{
v___x_2938_ = v___x_2935_;
goto v_reusejp_2937_;
}
else
{
lean_object* v_reuseFailAlloc_2939_; 
v_reuseFailAlloc_2939_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2939_, 0, v_a_2933_);
v___x_2938_ = v_reuseFailAlloc_2939_;
goto v_reusejp_2937_;
}
v_reusejp_2937_:
{
return v___x_2938_;
}
}
}
}
}
else
{
lean_object* v_a_2941_; lean_object* v___x_2943_; uint8_t v_isShared_2944_; uint8_t v_isSharedCheck_2948_; 
lean_del_object(v___x_2885_);
lean_del_object(v___x_2875_);
lean_dec_ref(v___x_2736_);
lean_del_object(v___x_2700_);
lean_dec(v_val_2698_);
lean_del_object(v___x_2682_);
lean_dec(v_snd_2680_);
lean_dec(v_mvarId_2668_);
lean_dec_ref(v_config_2667_);
v_a_2941_ = lean_ctor_get(v___x_2891_, 0);
v_isSharedCheck_2948_ = !lean_is_exclusive(v___x_2891_);
if (v_isSharedCheck_2948_ == 0)
{
v___x_2943_ = v___x_2891_;
v_isShared_2944_ = v_isSharedCheck_2948_;
goto v_resetjp_2942_;
}
else
{
lean_inc(v_a_2941_);
lean_dec(v___x_2891_);
v___x_2943_ = lean_box(0);
v_isShared_2944_ = v_isSharedCheck_2948_;
goto v_resetjp_2942_;
}
v_resetjp_2942_:
{
lean_object* v___x_2946_; 
if (v_isShared_2944_ == 0)
{
v___x_2946_ = v___x_2943_;
goto v_reusejp_2945_;
}
else
{
lean_object* v_reuseFailAlloc_2947_; 
v_reuseFailAlloc_2947_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2947_, 0, v_a_2941_);
v___x_2946_ = v_reuseFailAlloc_2947_;
goto v_reusejp_2945_;
}
v_reusejp_2945_:
{
return v___x_2946_;
}
}
}
}
else
{
lean_del_object(v___x_2885_);
lean_del_object(v___x_2875_);
lean_dec(v_fst_2872_);
lean_dec(v_fst_2870_);
v___y_2817_ = v_isEq_2860_;
v_isHEq_2818_ = v___x_2678_;
v___y_2819_ = v___y_2861_;
v___y_2820_ = v___y_2862_;
v___y_2821_ = v___y_2863_;
v___y_2822_ = v___y_2864_;
goto v___jp_2816_;
}
}
}
else
{
lean_dec(v_a_2881_);
lean_dec(v_val_2879_);
lean_del_object(v___x_2875_);
lean_dec(v_fst_2872_);
lean_dec(v_fst_2870_);
v___y_2817_ = v_isEq_2860_;
v_isHEq_2818_ = v___x_2678_;
v___y_2819_ = v___y_2861_;
v___y_2820_ = v___y_2862_;
v___y_2821_ = v___y_2863_;
v___y_2822_ = v___y_2864_;
goto v___jp_2816_;
}
}
else
{
lean_object* v_a_2950_; lean_object* v___x_2952_; uint8_t v_isShared_2953_; uint8_t v_isSharedCheck_2957_; 
lean_dec(v_val_2879_);
lean_del_object(v___x_2875_);
lean_dec(v_fst_2872_);
lean_dec(v_fst_2870_);
lean_dec_ref(v___x_2736_);
lean_del_object(v___x_2700_);
lean_dec(v_val_2698_);
lean_del_object(v___x_2682_);
lean_dec(v_snd_2680_);
lean_dec(v_mvarId_2668_);
lean_dec_ref(v_config_2667_);
v_a_2950_ = lean_ctor_get(v___x_2880_, 0);
v_isSharedCheck_2957_ = !lean_is_exclusive(v___x_2880_);
if (v_isSharedCheck_2957_ == 0)
{
v___x_2952_ = v___x_2880_;
v_isShared_2953_ = v_isSharedCheck_2957_;
goto v_resetjp_2951_;
}
else
{
lean_inc(v_a_2950_);
lean_dec(v___x_2880_);
v___x_2952_ = lean_box(0);
v_isShared_2953_ = v_isSharedCheck_2957_;
goto v_resetjp_2951_;
}
v_resetjp_2951_:
{
lean_object* v___x_2955_; 
if (v_isShared_2953_ == 0)
{
v___x_2955_ = v___x_2952_;
goto v_reusejp_2954_;
}
else
{
lean_object* v_reuseFailAlloc_2956_; 
v_reuseFailAlloc_2956_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2956_, 0, v_a_2950_);
v___x_2955_ = v_reuseFailAlloc_2956_;
goto v_reusejp_2954_;
}
v_reusejp_2954_:
{
return v___x_2955_;
}
}
}
}
else
{
lean_dec(v_a_2878_);
lean_del_object(v___x_2875_);
lean_dec(v_snd_2873_);
lean_dec(v_fst_2872_);
lean_dec(v_fst_2870_);
v___y_2817_ = v_isEq_2860_;
v_isHEq_2818_ = v___x_2678_;
v___y_2819_ = v___y_2861_;
v___y_2820_ = v___y_2862_;
v___y_2821_ = v___y_2863_;
v___y_2822_ = v___y_2864_;
goto v___jp_2816_;
}
}
else
{
lean_object* v_a_2958_; lean_object* v___x_2960_; uint8_t v_isShared_2961_; uint8_t v_isSharedCheck_2965_; 
lean_del_object(v___x_2875_);
lean_dec(v_snd_2873_);
lean_dec(v_fst_2872_);
lean_dec(v_fst_2870_);
lean_dec_ref(v___x_2736_);
lean_del_object(v___x_2700_);
lean_dec(v_val_2698_);
lean_del_object(v___x_2682_);
lean_dec(v_snd_2680_);
lean_dec(v_mvarId_2668_);
lean_dec_ref(v_config_2667_);
v_a_2958_ = lean_ctor_get(v___x_2877_, 0);
v_isSharedCheck_2965_ = !lean_is_exclusive(v___x_2877_);
if (v_isSharedCheck_2965_ == 0)
{
v___x_2960_ = v___x_2877_;
v_isShared_2961_ = v_isSharedCheck_2965_;
goto v_resetjp_2959_;
}
else
{
lean_inc(v_a_2958_);
lean_dec(v___x_2877_);
v___x_2960_ = lean_box(0);
v_isShared_2961_ = v_isSharedCheck_2965_;
goto v_resetjp_2959_;
}
v_resetjp_2959_:
{
lean_object* v___x_2963_; 
if (v_isShared_2961_ == 0)
{
v___x_2963_ = v___x_2960_;
goto v_reusejp_2962_;
}
else
{
lean_object* v_reuseFailAlloc_2964_; 
v_reuseFailAlloc_2964_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2964_, 0, v_a_2958_);
v___x_2963_ = v_reuseFailAlloc_2964_;
goto v_reusejp_2962_;
}
v_reusejp_2962_:
{
return v___x_2963_;
}
}
}
}
}
else
{
lean_dec(v_a_2866_);
v___y_2817_ = v_isEq_2860_;
v_isHEq_2818_ = v___x_2704_;
v___y_2819_ = v___y_2861_;
v___y_2820_ = v___y_2862_;
v___y_2821_ = v___y_2863_;
v___y_2822_ = v___y_2864_;
goto v___jp_2816_;
}
}
else
{
lean_object* v_a_2967_; lean_object* v___x_2969_; uint8_t v_isShared_2970_; uint8_t v_isSharedCheck_2974_; 
lean_dec_ref(v___x_2736_);
lean_del_object(v___x_2700_);
lean_dec(v_val_2698_);
lean_del_object(v___x_2682_);
lean_dec(v_snd_2680_);
lean_dec(v_mvarId_2668_);
lean_dec_ref(v_config_2667_);
v_a_2967_ = lean_ctor_get(v___x_2865_, 0);
v_isSharedCheck_2974_ = !lean_is_exclusive(v___x_2865_);
if (v_isSharedCheck_2974_ == 0)
{
v___x_2969_ = v___x_2865_;
v_isShared_2970_ = v_isSharedCheck_2974_;
goto v_resetjp_2968_;
}
else
{
lean_inc(v_a_2967_);
lean_dec(v___x_2865_);
v___x_2969_ = lean_box(0);
v_isShared_2970_ = v_isSharedCheck_2974_;
goto v_resetjp_2968_;
}
v_resetjp_2968_:
{
lean_object* v___x_2972_; 
if (v_isShared_2970_ == 0)
{
v___x_2972_ = v___x_2969_;
goto v_reusejp_2971_;
}
else
{
lean_object* v_reuseFailAlloc_2973_; 
v_reuseFailAlloc_2973_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2973_, 0, v_a_2967_);
v___x_2972_ = v_reuseFailAlloc_2973_;
goto v_reusejp_2971_;
}
v_reusejp_2971_:
{
return v___x_2972_;
}
}
}
}
v___jp_2975_:
{
lean_object* v___x_2980_; 
lean_inc_ref(v___x_2736_);
v___x_2980_ = l_Lean_Meta_matchEq_x3f(v___x_2736_, v___y_2976_, v___y_2977_, v___y_2978_, v___y_2979_);
if (lean_obj_tag(v___x_2980_) == 0)
{
lean_object* v_a_2981_; 
v_a_2981_ = lean_ctor_get(v___x_2980_, 0);
lean_inc(v_a_2981_);
lean_dec_ref_known(v___x_2980_, 1);
if (lean_obj_tag(v_a_2981_) == 1)
{
lean_object* v_val_2982_; lean_object* v_snd_2983_; lean_object* v_fst_2984_; lean_object* v_snd_2985_; lean_object* v___x_2987_; uint8_t v_isShared_2988_; uint8_t v_isSharedCheck_3057_; 
v_val_2982_ = lean_ctor_get(v_a_2981_, 0);
lean_inc(v_val_2982_);
lean_dec_ref_known(v_a_2981_, 1);
v_snd_2983_ = lean_ctor_get(v_val_2982_, 1);
lean_inc(v_snd_2983_);
lean_dec(v_val_2982_);
v_fst_2984_ = lean_ctor_get(v_snd_2983_, 0);
v_snd_2985_ = lean_ctor_get(v_snd_2983_, 1);
v_isSharedCheck_3057_ = !lean_is_exclusive(v_snd_2983_);
if (v_isSharedCheck_3057_ == 0)
{
v___x_2987_ = v_snd_2983_;
v_isShared_2988_ = v_isSharedCheck_3057_;
goto v_resetjp_2986_;
}
else
{
lean_inc(v_snd_2985_);
lean_inc(v_fst_2984_);
lean_dec(v_snd_2983_);
v___x_2987_ = lean_box(0);
v_isShared_2988_ = v_isSharedCheck_3057_;
goto v_resetjp_2986_;
}
v_resetjp_2986_:
{
lean_object* v___x_2989_; 
v___x_2989_ = l_Lean_Meta_matchConstructorApp_x3f(v_fst_2984_, v___y_2976_, v___y_2977_, v___y_2978_, v___y_2979_);
if (lean_obj_tag(v___x_2989_) == 0)
{
lean_object* v_a_2990_; 
v_a_2990_ = lean_ctor_get(v___x_2989_, 0);
lean_inc(v_a_2990_);
lean_dec_ref_known(v___x_2989_, 1);
if (lean_obj_tag(v_a_2990_) == 1)
{
lean_object* v_val_2991_; lean_object* v___x_2992_; 
v_val_2991_ = lean_ctor_get(v_a_2990_, 0);
lean_inc(v_val_2991_);
lean_dec_ref_known(v_a_2990_, 1);
v___x_2992_ = l_Lean_Meta_matchConstructorApp_x3f(v_snd_2985_, v___y_2976_, v___y_2977_, v___y_2978_, v___y_2979_);
if (lean_obj_tag(v___x_2992_) == 0)
{
lean_object* v_a_2993_; 
v_a_2993_ = lean_ctor_get(v___x_2992_, 0);
lean_inc(v_a_2993_);
lean_dec_ref_known(v___x_2992_, 1);
if (lean_obj_tag(v_a_2993_) == 1)
{
lean_object* v_toConstantVal_2994_; lean_object* v_val_2995_; lean_object* v___x_2997_; uint8_t v_isShared_2998_; uint8_t v_isSharedCheck_3040_; 
v_toConstantVal_2994_ = lean_ctor_get(v_val_2991_, 0);
lean_inc_ref(v_toConstantVal_2994_);
lean_dec(v_val_2991_);
v_val_2995_ = lean_ctor_get(v_a_2993_, 0);
v_isSharedCheck_3040_ = !lean_is_exclusive(v_a_2993_);
if (v_isSharedCheck_3040_ == 0)
{
v___x_2997_ = v_a_2993_;
v_isShared_2998_ = v_isSharedCheck_3040_;
goto v_resetjp_2996_;
}
else
{
lean_inc(v_val_2995_);
lean_dec(v_a_2993_);
v___x_2997_ = lean_box(0);
v_isShared_2998_ = v_isSharedCheck_3040_;
goto v_resetjp_2996_;
}
v_resetjp_2996_:
{
lean_object* v_toConstantVal_2999_; lean_object* v_name_3000_; lean_object* v_name_3001_; uint8_t v___x_3002_; 
v_toConstantVal_2999_ = lean_ctor_get(v_val_2995_, 0);
lean_inc_ref(v_toConstantVal_2999_);
lean_dec(v_val_2995_);
v_name_3000_ = lean_ctor_get(v_toConstantVal_2994_, 0);
lean_inc(v_name_3000_);
lean_dec_ref(v_toConstantVal_2994_);
v_name_3001_ = lean_ctor_get(v_toConstantVal_2999_, 0);
lean_inc(v_name_3001_);
lean_dec_ref(v_toConstantVal_2999_);
v___x_3002_ = lean_name_eq(v_name_3000_, v_name_3001_);
lean_dec(v_name_3001_);
lean_dec(v_name_3000_);
if (v___x_3002_ == 0)
{
lean_object* v___x_3003_; 
lean_dec_ref(v___x_2736_);
lean_del_object(v___x_2682_);
lean_dec_ref(v_config_2667_);
lean_inc(v_mvarId_2668_);
v___x_3003_ = l_Lean_MVarId_getType(v_mvarId_2668_, v___y_2976_, v___y_2977_, v___y_2978_, v___y_2979_);
if (lean_obj_tag(v___x_3003_) == 0)
{
lean_object* v_a_3004_; lean_object* v___x_3005_; lean_object* v___x_3006_; 
v_a_3004_ = lean_ctor_get(v___x_3003_, 0);
lean_inc(v_a_3004_);
lean_dec_ref_known(v___x_3003_, 1);
v___x_3005_ = l_Lean_LocalDecl_toExpr(v_val_2698_);
v___x_3006_ = l_Lean_Meta_mkNoConfusion(v_a_3004_, v___x_3005_, v___y_2976_, v___y_2977_, v___y_2978_, v___y_2979_);
if (lean_obj_tag(v___x_3006_) == 0)
{
lean_object* v_a_3007_; lean_object* v___x_3008_; 
v_a_3007_ = lean_ctor_get(v___x_3006_, 0);
lean_inc(v_a_3007_);
lean_dec_ref_known(v___x_3006_, 1);
v___x_3008_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_2668_, v_a_3007_, v___y_2977_);
if (lean_obj_tag(v___x_3008_) == 0)
{
lean_object* v___x_3009_; lean_object* v___x_3011_; 
lean_dec_ref_known(v___x_3008_, 1);
v___x_3009_ = lean_box(v___x_2678_);
if (v_isShared_2998_ == 0)
{
lean_ctor_set(v___x_2997_, 0, v___x_3009_);
v___x_3011_ = v___x_2997_;
goto v_reusejp_3010_;
}
else
{
lean_object* v_reuseFailAlloc_3015_; 
v_reuseFailAlloc_3015_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3015_, 0, v___x_3009_);
v___x_3011_ = v_reuseFailAlloc_3015_;
goto v_reusejp_3010_;
}
v_reusejp_3010_:
{
lean_object* v___x_3013_; 
if (v_isShared_2988_ == 0)
{
lean_ctor_set(v___x_2987_, 1, v___x_2702_);
lean_ctor_set(v___x_2987_, 0, v___x_3011_);
v___x_3013_ = v___x_2987_;
goto v_reusejp_3012_;
}
else
{
lean_object* v_reuseFailAlloc_3014_; 
v_reuseFailAlloc_3014_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3014_, 0, v___x_3011_);
lean_ctor_set(v_reuseFailAlloc_3014_, 1, v___x_2702_);
v___x_3013_ = v_reuseFailAlloc_3014_;
goto v_reusejp_3012_;
}
v_reusejp_3012_:
{
v_a_2706_ = v___x_3013_;
goto v___jp_2705_;
}
}
}
else
{
lean_object* v_a_3016_; lean_object* v___x_3018_; uint8_t v_isShared_3019_; uint8_t v_isSharedCheck_3023_; 
lean_del_object(v___x_2997_);
lean_del_object(v___x_2987_);
lean_del_object(v___x_2700_);
lean_dec(v_snd_2680_);
v_a_3016_ = lean_ctor_get(v___x_3008_, 0);
v_isSharedCheck_3023_ = !lean_is_exclusive(v___x_3008_);
if (v_isSharedCheck_3023_ == 0)
{
v___x_3018_ = v___x_3008_;
v_isShared_3019_ = v_isSharedCheck_3023_;
goto v_resetjp_3017_;
}
else
{
lean_inc(v_a_3016_);
lean_dec(v___x_3008_);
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
lean_object* v_a_3024_; lean_object* v___x_3026_; uint8_t v_isShared_3027_; uint8_t v_isSharedCheck_3031_; 
lean_del_object(v___x_2997_);
lean_del_object(v___x_2987_);
lean_del_object(v___x_2700_);
lean_dec(v_snd_2680_);
lean_dec(v_mvarId_2668_);
v_a_3024_ = lean_ctor_get(v___x_3006_, 0);
v_isSharedCheck_3031_ = !lean_is_exclusive(v___x_3006_);
if (v_isSharedCheck_3031_ == 0)
{
v___x_3026_ = v___x_3006_;
v_isShared_3027_ = v_isSharedCheck_3031_;
goto v_resetjp_3025_;
}
else
{
lean_inc(v_a_3024_);
lean_dec(v___x_3006_);
v___x_3026_ = lean_box(0);
v_isShared_3027_ = v_isSharedCheck_3031_;
goto v_resetjp_3025_;
}
v_resetjp_3025_:
{
lean_object* v___x_3029_; 
if (v_isShared_3027_ == 0)
{
v___x_3029_ = v___x_3026_;
goto v_reusejp_3028_;
}
else
{
lean_object* v_reuseFailAlloc_3030_; 
v_reuseFailAlloc_3030_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3030_, 0, v_a_3024_);
v___x_3029_ = v_reuseFailAlloc_3030_;
goto v_reusejp_3028_;
}
v_reusejp_3028_:
{
return v___x_3029_;
}
}
}
}
else
{
lean_object* v_a_3032_; lean_object* v___x_3034_; uint8_t v_isShared_3035_; uint8_t v_isSharedCheck_3039_; 
lean_del_object(v___x_2997_);
lean_del_object(v___x_2987_);
lean_del_object(v___x_2700_);
lean_dec(v_val_2698_);
lean_dec(v_snd_2680_);
lean_dec(v_mvarId_2668_);
v_a_3032_ = lean_ctor_get(v___x_3003_, 0);
v_isSharedCheck_3039_ = !lean_is_exclusive(v___x_3003_);
if (v_isSharedCheck_3039_ == 0)
{
v___x_3034_ = v___x_3003_;
v_isShared_3035_ = v_isSharedCheck_3039_;
goto v_resetjp_3033_;
}
else
{
lean_inc(v_a_3032_);
lean_dec(v___x_3003_);
v___x_3034_ = lean_box(0);
v_isShared_3035_ = v_isSharedCheck_3039_;
goto v_resetjp_3033_;
}
v_resetjp_3033_:
{
lean_object* v___x_3037_; 
if (v_isShared_3035_ == 0)
{
v___x_3037_ = v___x_3034_;
goto v_reusejp_3036_;
}
else
{
lean_object* v_reuseFailAlloc_3038_; 
v_reuseFailAlloc_3038_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3038_, 0, v_a_3032_);
v___x_3037_ = v_reuseFailAlloc_3038_;
goto v_reusejp_3036_;
}
v_reusejp_3036_:
{
return v___x_3037_;
}
}
}
}
else
{
lean_del_object(v___x_2997_);
lean_del_object(v___x_2987_);
v_isEq_2860_ = v___x_2678_;
v___y_2861_ = v___y_2976_;
v___y_2862_ = v___y_2977_;
v___y_2863_ = v___y_2978_;
v___y_2864_ = v___y_2979_;
goto v___jp_2859_;
}
}
}
else
{
lean_dec(v_a_2993_);
lean_dec(v_val_2991_);
lean_del_object(v___x_2987_);
v_isEq_2860_ = v___x_2678_;
v___y_2861_ = v___y_2976_;
v___y_2862_ = v___y_2977_;
v___y_2863_ = v___y_2978_;
v___y_2864_ = v___y_2979_;
goto v___jp_2859_;
}
}
else
{
lean_object* v_a_3041_; lean_object* v___x_3043_; uint8_t v_isShared_3044_; uint8_t v_isSharedCheck_3048_; 
lean_dec(v_val_2991_);
lean_del_object(v___x_2987_);
lean_dec_ref(v___x_2736_);
lean_del_object(v___x_2700_);
lean_dec(v_val_2698_);
lean_del_object(v___x_2682_);
lean_dec(v_snd_2680_);
lean_dec(v_mvarId_2668_);
lean_dec_ref(v_config_2667_);
v_a_3041_ = lean_ctor_get(v___x_2992_, 0);
v_isSharedCheck_3048_ = !lean_is_exclusive(v___x_2992_);
if (v_isSharedCheck_3048_ == 0)
{
v___x_3043_ = v___x_2992_;
v_isShared_3044_ = v_isSharedCheck_3048_;
goto v_resetjp_3042_;
}
else
{
lean_inc(v_a_3041_);
lean_dec(v___x_2992_);
v___x_3043_ = lean_box(0);
v_isShared_3044_ = v_isSharedCheck_3048_;
goto v_resetjp_3042_;
}
v_resetjp_3042_:
{
lean_object* v___x_3046_; 
if (v_isShared_3044_ == 0)
{
v___x_3046_ = v___x_3043_;
goto v_reusejp_3045_;
}
else
{
lean_object* v_reuseFailAlloc_3047_; 
v_reuseFailAlloc_3047_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3047_, 0, v_a_3041_);
v___x_3046_ = v_reuseFailAlloc_3047_;
goto v_reusejp_3045_;
}
v_reusejp_3045_:
{
return v___x_3046_;
}
}
}
}
else
{
lean_dec(v_a_2990_);
lean_del_object(v___x_2987_);
lean_dec(v_snd_2985_);
v_isEq_2860_ = v___x_2678_;
v___y_2861_ = v___y_2976_;
v___y_2862_ = v___y_2977_;
v___y_2863_ = v___y_2978_;
v___y_2864_ = v___y_2979_;
goto v___jp_2859_;
}
}
else
{
lean_object* v_a_3049_; lean_object* v___x_3051_; uint8_t v_isShared_3052_; uint8_t v_isSharedCheck_3056_; 
lean_del_object(v___x_2987_);
lean_dec(v_snd_2985_);
lean_dec_ref(v___x_2736_);
lean_del_object(v___x_2700_);
lean_dec(v_val_2698_);
lean_del_object(v___x_2682_);
lean_dec(v_snd_2680_);
lean_dec(v_mvarId_2668_);
lean_dec_ref(v_config_2667_);
v_a_3049_ = lean_ctor_get(v___x_2989_, 0);
v_isSharedCheck_3056_ = !lean_is_exclusive(v___x_2989_);
if (v_isSharedCheck_3056_ == 0)
{
v___x_3051_ = v___x_2989_;
v_isShared_3052_ = v_isSharedCheck_3056_;
goto v_resetjp_3050_;
}
else
{
lean_inc(v_a_3049_);
lean_dec(v___x_2989_);
v___x_3051_ = lean_box(0);
v_isShared_3052_ = v_isSharedCheck_3056_;
goto v_resetjp_3050_;
}
v_resetjp_3050_:
{
lean_object* v___x_3054_; 
if (v_isShared_3052_ == 0)
{
v___x_3054_ = v___x_3051_;
goto v_reusejp_3053_;
}
else
{
lean_object* v_reuseFailAlloc_3055_; 
v_reuseFailAlloc_3055_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3055_, 0, v_a_3049_);
v___x_3054_ = v_reuseFailAlloc_3055_;
goto v_reusejp_3053_;
}
v_reusejp_3053_:
{
return v___x_3054_;
}
}
}
}
}
else
{
lean_dec(v_a_2981_);
v_isEq_2860_ = v___x_2704_;
v___y_2861_ = v___y_2976_;
v___y_2862_ = v___y_2977_;
v___y_2863_ = v___y_2978_;
v___y_2864_ = v___y_2979_;
goto v___jp_2859_;
}
}
else
{
lean_object* v_a_3058_; lean_object* v___x_3060_; uint8_t v_isShared_3061_; uint8_t v_isSharedCheck_3065_; 
lean_dec_ref(v___x_2736_);
lean_del_object(v___x_2700_);
lean_dec(v_val_2698_);
lean_del_object(v___x_2682_);
lean_dec(v_snd_2680_);
lean_dec(v_mvarId_2668_);
lean_dec_ref(v_config_2667_);
v_a_3058_ = lean_ctor_get(v___x_2980_, 0);
v_isSharedCheck_3065_ = !lean_is_exclusive(v___x_2980_);
if (v_isSharedCheck_3065_ == 0)
{
v___x_3060_ = v___x_2980_;
v_isShared_3061_ = v_isSharedCheck_3065_;
goto v_resetjp_3059_;
}
else
{
lean_inc(v_a_3058_);
lean_dec(v___x_2980_);
v___x_3060_ = lean_box(0);
v_isShared_3061_ = v_isSharedCheck_3065_;
goto v_resetjp_3059_;
}
v_resetjp_3059_:
{
lean_object* v___x_3063_; 
if (v_isShared_3061_ == 0)
{
v___x_3063_ = v___x_3060_;
goto v_reusejp_3062_;
}
else
{
lean_object* v_reuseFailAlloc_3064_; 
v_reuseFailAlloc_3064_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3064_, 0, v_a_3058_);
v___x_3063_ = v_reuseFailAlloc_3064_;
goto v_reusejp_3062_;
}
v_reusejp_3062_:
{
return v___x_3063_;
}
}
}
}
v___jp_3066_:
{
lean_object* v___x_3071_; 
lean_inc_ref(v___x_2736_);
v___x_3071_ = l_Lean_refutableHasNotBit_x3f(v___x_2736_, v___y_3067_, v___y_3068_, v___y_3069_, v___y_3070_);
if (lean_obj_tag(v___x_3071_) == 0)
{
lean_object* v_a_3072_; 
v_a_3072_ = lean_ctor_get(v___x_3071_, 0);
lean_inc(v_a_3072_);
lean_dec_ref_known(v___x_3071_, 1);
if (lean_obj_tag(v_a_3072_) == 1)
{
lean_object* v_val_3073_; lean_object* v___x_3075_; uint8_t v_isShared_3076_; uint8_t v_isSharedCheck_3112_; 
lean_dec_ref(v___x_2736_);
lean_del_object(v___x_2682_);
lean_dec_ref(v_config_2667_);
v_val_3073_ = lean_ctor_get(v_a_3072_, 0);
v_isSharedCheck_3112_ = !lean_is_exclusive(v_a_3072_);
if (v_isSharedCheck_3112_ == 0)
{
v___x_3075_ = v_a_3072_;
v_isShared_3076_ = v_isSharedCheck_3112_;
goto v_resetjp_3074_;
}
else
{
lean_inc(v_val_3073_);
lean_dec(v_a_3072_);
v___x_3075_ = lean_box(0);
v_isShared_3076_ = v_isSharedCheck_3112_;
goto v_resetjp_3074_;
}
v_resetjp_3074_:
{
lean_object* v___x_3077_; 
lean_inc(v_mvarId_2668_);
v___x_3077_ = l_Lean_MVarId_getType(v_mvarId_2668_, v___y_3067_, v___y_3068_, v___y_3069_, v___y_3070_);
if (lean_obj_tag(v___x_3077_) == 0)
{
lean_object* v_a_3078_; lean_object* v___x_3079_; lean_object* v___x_3080_; 
v_a_3078_ = lean_ctor_get(v___x_3077_, 0);
lean_inc(v_a_3078_);
lean_dec_ref_known(v___x_3077_, 1);
v___x_3079_ = l_Lean_LocalDecl_toExpr(v_val_2698_);
v___x_3080_ = l_Lean_Meta_mkAbsurd(v_a_3078_, v_val_3073_, v___x_3079_, v___y_3067_, v___y_3068_, v___y_3069_, v___y_3070_);
if (lean_obj_tag(v___x_3080_) == 0)
{
lean_object* v_a_3081_; lean_object* v___x_3082_; 
v_a_3081_ = lean_ctor_get(v___x_3080_, 0);
lean_inc(v_a_3081_);
lean_dec_ref_known(v___x_3080_, 1);
v___x_3082_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_2668_, v_a_3081_, v___y_3068_);
if (lean_obj_tag(v___x_3082_) == 0)
{
lean_object* v___x_3083_; lean_object* v___x_3085_; 
lean_dec_ref_known(v___x_3082_, 1);
v___x_3083_ = lean_box(v___x_2678_);
if (v_isShared_3076_ == 0)
{
lean_ctor_set(v___x_3075_, 0, v___x_3083_);
v___x_3085_ = v___x_3075_;
goto v_reusejp_3084_;
}
else
{
lean_object* v_reuseFailAlloc_3087_; 
v_reuseFailAlloc_3087_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3087_, 0, v___x_3083_);
v___x_3085_ = v_reuseFailAlloc_3087_;
goto v_reusejp_3084_;
}
v_reusejp_3084_:
{
lean_object* v___x_3086_; 
v___x_3086_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3086_, 0, v___x_3085_);
lean_ctor_set(v___x_3086_, 1, v___x_2702_);
v_a_2706_ = v___x_3086_;
goto v___jp_2705_;
}
}
else
{
lean_object* v_a_3088_; lean_object* v___x_3090_; uint8_t v_isShared_3091_; uint8_t v_isSharedCheck_3095_; 
lean_del_object(v___x_3075_);
lean_del_object(v___x_2700_);
lean_dec(v_snd_2680_);
v_a_3088_ = lean_ctor_get(v___x_3082_, 0);
v_isSharedCheck_3095_ = !lean_is_exclusive(v___x_3082_);
if (v_isSharedCheck_3095_ == 0)
{
v___x_3090_ = v___x_3082_;
v_isShared_3091_ = v_isSharedCheck_3095_;
goto v_resetjp_3089_;
}
else
{
lean_inc(v_a_3088_);
lean_dec(v___x_3082_);
v___x_3090_ = lean_box(0);
v_isShared_3091_ = v_isSharedCheck_3095_;
goto v_resetjp_3089_;
}
v_resetjp_3089_:
{
lean_object* v___x_3093_; 
if (v_isShared_3091_ == 0)
{
v___x_3093_ = v___x_3090_;
goto v_reusejp_3092_;
}
else
{
lean_object* v_reuseFailAlloc_3094_; 
v_reuseFailAlloc_3094_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3094_, 0, v_a_3088_);
v___x_3093_ = v_reuseFailAlloc_3094_;
goto v_reusejp_3092_;
}
v_reusejp_3092_:
{
return v___x_3093_;
}
}
}
}
else
{
lean_object* v_a_3096_; lean_object* v___x_3098_; uint8_t v_isShared_3099_; uint8_t v_isSharedCheck_3103_; 
lean_del_object(v___x_3075_);
lean_del_object(v___x_2700_);
lean_dec(v_snd_2680_);
lean_dec(v_mvarId_2668_);
v_a_3096_ = lean_ctor_get(v___x_3080_, 0);
v_isSharedCheck_3103_ = !lean_is_exclusive(v___x_3080_);
if (v_isSharedCheck_3103_ == 0)
{
v___x_3098_ = v___x_3080_;
v_isShared_3099_ = v_isSharedCheck_3103_;
goto v_resetjp_3097_;
}
else
{
lean_inc(v_a_3096_);
lean_dec(v___x_3080_);
v___x_3098_ = lean_box(0);
v_isShared_3099_ = v_isSharedCheck_3103_;
goto v_resetjp_3097_;
}
v_resetjp_3097_:
{
lean_object* v___x_3101_; 
if (v_isShared_3099_ == 0)
{
v___x_3101_ = v___x_3098_;
goto v_reusejp_3100_;
}
else
{
lean_object* v_reuseFailAlloc_3102_; 
v_reuseFailAlloc_3102_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3102_, 0, v_a_3096_);
v___x_3101_ = v_reuseFailAlloc_3102_;
goto v_reusejp_3100_;
}
v_reusejp_3100_:
{
return v___x_3101_;
}
}
}
}
else
{
lean_object* v_a_3104_; lean_object* v___x_3106_; uint8_t v_isShared_3107_; uint8_t v_isSharedCheck_3111_; 
lean_del_object(v___x_3075_);
lean_dec(v_val_3073_);
lean_del_object(v___x_2700_);
lean_dec(v_val_2698_);
lean_dec(v_snd_2680_);
lean_dec(v_mvarId_2668_);
v_a_3104_ = lean_ctor_get(v___x_3077_, 0);
v_isSharedCheck_3111_ = !lean_is_exclusive(v___x_3077_);
if (v_isSharedCheck_3111_ == 0)
{
v___x_3106_ = v___x_3077_;
v_isShared_3107_ = v_isSharedCheck_3111_;
goto v_resetjp_3105_;
}
else
{
lean_inc(v_a_3104_);
lean_dec(v___x_3077_);
v___x_3106_ = lean_box(0);
v_isShared_3107_ = v_isSharedCheck_3111_;
goto v_resetjp_3105_;
}
v_resetjp_3105_:
{
lean_object* v___x_3109_; 
if (v_isShared_3107_ == 0)
{
v___x_3109_ = v___x_3106_;
goto v_reusejp_3108_;
}
else
{
lean_object* v_reuseFailAlloc_3110_; 
v_reuseFailAlloc_3110_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3110_, 0, v_a_3104_);
v___x_3109_ = v_reuseFailAlloc_3110_;
goto v_reusejp_3108_;
}
v_reusejp_3108_:
{
return v___x_3109_;
}
}
}
}
}
else
{
lean_object* v___x_3113_; 
lean_dec(v_a_3072_);
lean_inc_ref(v___x_2736_);
v___x_3113_ = l_Lean_Meta_matchNe_x3f(v___x_2736_, v___y_3067_, v___y_3068_, v___y_3069_, v___y_3070_);
if (lean_obj_tag(v___x_3113_) == 0)
{
lean_object* v_a_3114_; 
v_a_3114_ = lean_ctor_get(v___x_3113_, 0);
lean_inc(v_a_3114_);
lean_dec_ref_known(v___x_3113_, 1);
if (lean_obj_tag(v_a_3114_) == 1)
{
lean_object* v_val_3115_; lean_object* v___x_3117_; uint8_t v_isShared_3118_; uint8_t v_isSharedCheck_3184_; 
v_val_3115_ = lean_ctor_get(v_a_3114_, 0);
v_isSharedCheck_3184_ = !lean_is_exclusive(v_a_3114_);
if (v_isSharedCheck_3184_ == 0)
{
v___x_3117_ = v_a_3114_;
v_isShared_3118_ = v_isSharedCheck_3184_;
goto v_resetjp_3116_;
}
else
{
lean_inc(v_val_3115_);
lean_dec(v_a_3114_);
v___x_3117_ = lean_box(0);
v_isShared_3118_ = v_isSharedCheck_3184_;
goto v_resetjp_3116_;
}
v_resetjp_3116_:
{
lean_object* v_snd_3119_; lean_object* v_fst_3120_; lean_object* v_snd_3121_; lean_object* v___x_3123_; uint8_t v_isShared_3124_; uint8_t v_isSharedCheck_3183_; 
v_snd_3119_ = lean_ctor_get(v_val_3115_, 1);
lean_inc(v_snd_3119_);
lean_dec(v_val_3115_);
v_fst_3120_ = lean_ctor_get(v_snd_3119_, 0);
v_snd_3121_ = lean_ctor_get(v_snd_3119_, 1);
v_isSharedCheck_3183_ = !lean_is_exclusive(v_snd_3119_);
if (v_isSharedCheck_3183_ == 0)
{
v___x_3123_ = v_snd_3119_;
v_isShared_3124_ = v_isSharedCheck_3183_;
goto v_resetjp_3122_;
}
else
{
lean_inc(v_snd_3121_);
lean_inc(v_fst_3120_);
lean_dec(v_snd_3119_);
v___x_3123_ = lean_box(0);
v_isShared_3124_ = v_isSharedCheck_3183_;
goto v_resetjp_3122_;
}
v_resetjp_3122_:
{
lean_object* v___x_3125_; 
lean_inc(v_fst_3120_);
v___x_3125_ = l_Lean_Meta_isExprDefEq(v_fst_3120_, v_snd_3121_, v___y_3067_, v___y_3068_, v___y_3069_, v___y_3070_);
if (lean_obj_tag(v___x_3125_) == 0)
{
lean_object* v_a_3126_; uint8_t v___x_3127_; 
v_a_3126_ = lean_ctor_get(v___x_3125_, 0);
lean_inc(v_a_3126_);
lean_dec_ref_known(v___x_3125_, 1);
v___x_3127_ = lean_unbox(v_a_3126_);
lean_dec(v_a_3126_);
if (v___x_3127_ == 0)
{
lean_del_object(v___x_3123_);
lean_dec(v_fst_3120_);
lean_del_object(v___x_3117_);
v___y_2976_ = v___y_3067_;
v___y_2977_ = v___y_3068_;
v___y_2978_ = v___y_3069_;
v___y_2979_ = v___y_3070_;
goto v___jp_2975_;
}
else
{
lean_object* v___x_3128_; 
lean_dec_ref(v___x_2736_);
lean_del_object(v___x_2682_);
lean_dec_ref(v_config_2667_);
lean_inc(v_mvarId_2668_);
v___x_3128_ = l_Lean_MVarId_getType(v_mvarId_2668_, v___y_3067_, v___y_3068_, v___y_3069_, v___y_3070_);
if (lean_obj_tag(v___x_3128_) == 0)
{
lean_object* v_a_3129_; lean_object* v___x_3130_; 
v_a_3129_ = lean_ctor_get(v___x_3128_, 0);
lean_inc(v_a_3129_);
lean_dec_ref_known(v___x_3128_, 1);
v___x_3130_ = l_Lean_Meta_mkEqRefl(v_fst_3120_, v___y_3067_, v___y_3068_, v___y_3069_, v___y_3070_);
if (lean_obj_tag(v___x_3130_) == 0)
{
lean_object* v_a_3131_; lean_object* v___x_3132_; lean_object* v___x_3133_; 
v_a_3131_ = lean_ctor_get(v___x_3130_, 0);
lean_inc(v_a_3131_);
lean_dec_ref_known(v___x_3130_, 1);
v___x_3132_ = l_Lean_LocalDecl_toExpr(v_val_2698_);
v___x_3133_ = l_Lean_Meta_mkAbsurd(v_a_3129_, v_a_3131_, v___x_3132_, v___y_3067_, v___y_3068_, v___y_3069_, v___y_3070_);
if (lean_obj_tag(v___x_3133_) == 0)
{
lean_object* v_a_3134_; lean_object* v___x_3135_; 
v_a_3134_ = lean_ctor_get(v___x_3133_, 0);
lean_inc(v_a_3134_);
lean_dec_ref_known(v___x_3133_, 1);
v___x_3135_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_2668_, v_a_3134_, v___y_3068_);
if (lean_obj_tag(v___x_3135_) == 0)
{
lean_object* v___x_3136_; lean_object* v___x_3138_; 
lean_dec_ref_known(v___x_3135_, 1);
v___x_3136_ = lean_box(v___x_2678_);
if (v_isShared_3118_ == 0)
{
lean_ctor_set(v___x_3117_, 0, v___x_3136_);
v___x_3138_ = v___x_3117_;
goto v_reusejp_3137_;
}
else
{
lean_object* v_reuseFailAlloc_3142_; 
v_reuseFailAlloc_3142_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3142_, 0, v___x_3136_);
v___x_3138_ = v_reuseFailAlloc_3142_;
goto v_reusejp_3137_;
}
v_reusejp_3137_:
{
lean_object* v___x_3140_; 
if (v_isShared_3124_ == 0)
{
lean_ctor_set(v___x_3123_, 1, v___x_2702_);
lean_ctor_set(v___x_3123_, 0, v___x_3138_);
v___x_3140_ = v___x_3123_;
goto v_reusejp_3139_;
}
else
{
lean_object* v_reuseFailAlloc_3141_; 
v_reuseFailAlloc_3141_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3141_, 0, v___x_3138_);
lean_ctor_set(v_reuseFailAlloc_3141_, 1, v___x_2702_);
v___x_3140_ = v_reuseFailAlloc_3141_;
goto v_reusejp_3139_;
}
v_reusejp_3139_:
{
v_a_2706_ = v___x_3140_;
goto v___jp_2705_;
}
}
}
else
{
lean_object* v_a_3143_; lean_object* v___x_3145_; uint8_t v_isShared_3146_; uint8_t v_isSharedCheck_3150_; 
lean_del_object(v___x_3123_);
lean_del_object(v___x_3117_);
lean_del_object(v___x_2700_);
lean_dec(v_snd_2680_);
v_a_3143_ = lean_ctor_get(v___x_3135_, 0);
v_isSharedCheck_3150_ = !lean_is_exclusive(v___x_3135_);
if (v_isSharedCheck_3150_ == 0)
{
v___x_3145_ = v___x_3135_;
v_isShared_3146_ = v_isSharedCheck_3150_;
goto v_resetjp_3144_;
}
else
{
lean_inc(v_a_3143_);
lean_dec(v___x_3135_);
v___x_3145_ = lean_box(0);
v_isShared_3146_ = v_isSharedCheck_3150_;
goto v_resetjp_3144_;
}
v_resetjp_3144_:
{
lean_object* v___x_3148_; 
if (v_isShared_3146_ == 0)
{
v___x_3148_ = v___x_3145_;
goto v_reusejp_3147_;
}
else
{
lean_object* v_reuseFailAlloc_3149_; 
v_reuseFailAlloc_3149_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3149_, 0, v_a_3143_);
v___x_3148_ = v_reuseFailAlloc_3149_;
goto v_reusejp_3147_;
}
v_reusejp_3147_:
{
return v___x_3148_;
}
}
}
}
else
{
lean_object* v_a_3151_; lean_object* v___x_3153_; uint8_t v_isShared_3154_; uint8_t v_isSharedCheck_3158_; 
lean_del_object(v___x_3123_);
lean_del_object(v___x_3117_);
lean_del_object(v___x_2700_);
lean_dec(v_snd_2680_);
lean_dec(v_mvarId_2668_);
v_a_3151_ = lean_ctor_get(v___x_3133_, 0);
v_isSharedCheck_3158_ = !lean_is_exclusive(v___x_3133_);
if (v_isSharedCheck_3158_ == 0)
{
v___x_3153_ = v___x_3133_;
v_isShared_3154_ = v_isSharedCheck_3158_;
goto v_resetjp_3152_;
}
else
{
lean_inc(v_a_3151_);
lean_dec(v___x_3133_);
v___x_3153_ = lean_box(0);
v_isShared_3154_ = v_isSharedCheck_3158_;
goto v_resetjp_3152_;
}
v_resetjp_3152_:
{
lean_object* v___x_3156_; 
if (v_isShared_3154_ == 0)
{
v___x_3156_ = v___x_3153_;
goto v_reusejp_3155_;
}
else
{
lean_object* v_reuseFailAlloc_3157_; 
v_reuseFailAlloc_3157_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3157_, 0, v_a_3151_);
v___x_3156_ = v_reuseFailAlloc_3157_;
goto v_reusejp_3155_;
}
v_reusejp_3155_:
{
return v___x_3156_;
}
}
}
}
else
{
lean_object* v_a_3159_; lean_object* v___x_3161_; uint8_t v_isShared_3162_; uint8_t v_isSharedCheck_3166_; 
lean_dec(v_a_3129_);
lean_del_object(v___x_3123_);
lean_del_object(v___x_3117_);
lean_del_object(v___x_2700_);
lean_dec(v_val_2698_);
lean_dec(v_snd_2680_);
lean_dec(v_mvarId_2668_);
v_a_3159_ = lean_ctor_get(v___x_3130_, 0);
v_isSharedCheck_3166_ = !lean_is_exclusive(v___x_3130_);
if (v_isSharedCheck_3166_ == 0)
{
v___x_3161_ = v___x_3130_;
v_isShared_3162_ = v_isSharedCheck_3166_;
goto v_resetjp_3160_;
}
else
{
lean_inc(v_a_3159_);
lean_dec(v___x_3130_);
v___x_3161_ = lean_box(0);
v_isShared_3162_ = v_isSharedCheck_3166_;
goto v_resetjp_3160_;
}
v_resetjp_3160_:
{
lean_object* v___x_3164_; 
if (v_isShared_3162_ == 0)
{
v___x_3164_ = v___x_3161_;
goto v_reusejp_3163_;
}
else
{
lean_object* v_reuseFailAlloc_3165_; 
v_reuseFailAlloc_3165_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3165_, 0, v_a_3159_);
v___x_3164_ = v_reuseFailAlloc_3165_;
goto v_reusejp_3163_;
}
v_reusejp_3163_:
{
return v___x_3164_;
}
}
}
}
else
{
lean_object* v_a_3167_; lean_object* v___x_3169_; uint8_t v_isShared_3170_; uint8_t v_isSharedCheck_3174_; 
lean_del_object(v___x_3123_);
lean_dec(v_fst_3120_);
lean_del_object(v___x_3117_);
lean_del_object(v___x_2700_);
lean_dec(v_val_2698_);
lean_dec(v_snd_2680_);
lean_dec(v_mvarId_2668_);
v_a_3167_ = lean_ctor_get(v___x_3128_, 0);
v_isSharedCheck_3174_ = !lean_is_exclusive(v___x_3128_);
if (v_isSharedCheck_3174_ == 0)
{
v___x_3169_ = v___x_3128_;
v_isShared_3170_ = v_isSharedCheck_3174_;
goto v_resetjp_3168_;
}
else
{
lean_inc(v_a_3167_);
lean_dec(v___x_3128_);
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
else
{
lean_object* v_a_3175_; lean_object* v___x_3177_; uint8_t v_isShared_3178_; uint8_t v_isSharedCheck_3182_; 
lean_del_object(v___x_3123_);
lean_dec(v_fst_3120_);
lean_del_object(v___x_3117_);
lean_dec_ref(v___x_2736_);
lean_del_object(v___x_2700_);
lean_dec(v_val_2698_);
lean_del_object(v___x_2682_);
lean_dec(v_snd_2680_);
lean_dec(v_mvarId_2668_);
lean_dec_ref(v_config_2667_);
v_a_3175_ = lean_ctor_get(v___x_3125_, 0);
v_isSharedCheck_3182_ = !lean_is_exclusive(v___x_3125_);
if (v_isSharedCheck_3182_ == 0)
{
v___x_3177_ = v___x_3125_;
v_isShared_3178_ = v_isSharedCheck_3182_;
goto v_resetjp_3176_;
}
else
{
lean_inc(v_a_3175_);
lean_dec(v___x_3125_);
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
}
}
else
{
lean_dec(v_a_3114_);
v___y_2976_ = v___y_3067_;
v___y_2977_ = v___y_3068_;
v___y_2978_ = v___y_3069_;
v___y_2979_ = v___y_3070_;
goto v___jp_2975_;
}
}
else
{
lean_object* v_a_3185_; lean_object* v___x_3187_; uint8_t v_isShared_3188_; uint8_t v_isSharedCheck_3192_; 
lean_dec_ref(v___x_2736_);
lean_del_object(v___x_2700_);
lean_dec(v_val_2698_);
lean_del_object(v___x_2682_);
lean_dec(v_snd_2680_);
lean_dec(v_mvarId_2668_);
lean_dec_ref(v_config_2667_);
v_a_3185_ = lean_ctor_get(v___x_3113_, 0);
v_isSharedCheck_3192_ = !lean_is_exclusive(v___x_3113_);
if (v_isSharedCheck_3192_ == 0)
{
v___x_3187_ = v___x_3113_;
v_isShared_3188_ = v_isSharedCheck_3192_;
goto v_resetjp_3186_;
}
else
{
lean_inc(v_a_3185_);
lean_dec(v___x_3113_);
v___x_3187_ = lean_box(0);
v_isShared_3188_ = v_isSharedCheck_3192_;
goto v_resetjp_3186_;
}
v_resetjp_3186_:
{
lean_object* v___x_3190_; 
if (v_isShared_3188_ == 0)
{
v___x_3190_ = v___x_3187_;
goto v_reusejp_3189_;
}
else
{
lean_object* v_reuseFailAlloc_3191_; 
v_reuseFailAlloc_3191_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3191_, 0, v_a_3185_);
v___x_3190_ = v_reuseFailAlloc_3191_;
goto v_reusejp_3189_;
}
v_reusejp_3189_:
{
return v___x_3190_;
}
}
}
}
}
else
{
lean_object* v_a_3193_; lean_object* v___x_3195_; uint8_t v_isShared_3196_; uint8_t v_isSharedCheck_3200_; 
lean_dec_ref(v___x_2736_);
lean_del_object(v___x_2700_);
lean_dec(v_val_2698_);
lean_del_object(v___x_2682_);
lean_dec(v_snd_2680_);
lean_dec(v_mvarId_2668_);
lean_dec_ref(v_config_2667_);
v_a_3193_ = lean_ctor_get(v___x_3071_, 0);
v_isSharedCheck_3200_ = !lean_is_exclusive(v___x_3071_);
if (v_isSharedCheck_3200_ == 0)
{
v___x_3195_ = v___x_3071_;
v_isShared_3196_ = v_isSharedCheck_3200_;
goto v_resetjp_3194_;
}
else
{
lean_inc(v_a_3193_);
lean_dec(v___x_3071_);
v___x_3195_ = lean_box(0);
v_isShared_3196_ = v_isSharedCheck_3200_;
goto v_resetjp_3194_;
}
v_resetjp_3194_:
{
lean_object* v___x_3198_; 
if (v_isShared_3196_ == 0)
{
v___x_3198_ = v___x_3195_;
goto v_reusejp_3197_;
}
else
{
lean_object* v_reuseFailAlloc_3199_; 
v_reuseFailAlloc_3199_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3199_, 0, v_a_3193_);
v___x_3198_ = v_reuseFailAlloc_3199_;
goto v_reusejp_3197_;
}
v_reusejp_3197_:
{
return v___x_3198_;
}
}
}
}
}
else
{
lean_del_object(v___x_2700_);
lean_dec(v_val_2698_);
lean_dec(v_snd_2680_);
v_a_2686_ = v___x_2703_;
goto v___jp_2685_;
}
}
}
v___jp_2685_:
{
uint8_t v___f_2687_; uint8_t v___f_2688_; lean_object* v___f_2689_; uint8_t v___f_2690_; lean_object* v___x_2692_; 
v___f_2687_ = lean_ctor_get_uint8(v_config_2667_, sizeof(void*)*1);
v___f_2688_ = lean_ctor_get_uint8(v_config_2667_, sizeof(void*)*1 + 1);
v___f_2689_ = lean_ctor_get(v_config_2667_, 0);
lean_inc(v___f_2689_);
v___f_2690_ = lean_ctor_get_uint8(v_config_2667_, sizeof(void*)*1 + 2);
lean_dec_ref(v_config_2667_);
if (v_isShared_2683_ == 0)
{
lean_ctor_set(v___x_2682_, 1, v_a_2686_);
lean_ctor_set(v___x_2682_, 0, v___x_2684_);
v___x_2692_ = v___x_2682_;
goto v_reusejp_2691_;
}
else
{
lean_object* v_reuseFailAlloc_2696_; 
v_reuseFailAlloc_2696_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2696_, 0, v___x_2684_);
lean_ctor_set(v_reuseFailAlloc_2696_, 1, v_a_2686_);
v___x_2692_ = v_reuseFailAlloc_2696_;
goto v_reusejp_2691_;
}
v_reusejp_2691_:
{
size_t v___x_2693_; size_t v___x_2694_; lean_object* v___x_2695_; 
v___x_2693_ = ((size_t)1ULL);
v___x_2694_ = lean_usize_add(v_i_2671_, v___x_2693_);
v___x_2695_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat(v___f_2687_, v___f_2688_, v___f_2689_, v___f_2690_, v_mvarId_2668_, v_as_2669_, v_sz_2670_, v___x_2694_, v___x_2692_, v___y_2673_, v___y_2674_, v___y_2675_, v___y_2676_);
return v___x_2695_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1___boxed(lean_object* v_config_3267_, lean_object* v_mvarId_3268_, lean_object* v_as_3269_, lean_object* v_sz_3270_, lean_object* v_i_3271_, lean_object* v_b_3272_, lean_object* v___y_3273_, lean_object* v___y_3274_, lean_object* v___y_3275_, lean_object* v___y_3276_, lean_object* v___y_3277_){
_start:
{
size_t v_sz_boxed_3278_; size_t v_i_boxed_3279_; lean_object* v_res_3280_; 
v_sz_boxed_3278_ = lean_unbox_usize(v_sz_3270_);
lean_dec(v_sz_3270_);
v_i_boxed_3279_ = lean_unbox_usize(v_i_3271_);
lean_dec(v_i_3271_);
v_res_3280_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1(v_config_3267_, v_mvarId_3268_, v_as_3269_, v_sz_boxed_3278_, v_i_boxed_3279_, v_b_3272_, v___y_3273_, v___y_3274_, v___y_3275_, v___y_3276_);
lean_dec(v___y_3276_);
lean_dec_ref(v___y_3275_);
lean_dec(v___y_3274_);
lean_dec_ref(v___y_3273_);
lean_dec_ref(v_as_3269_);
return v_res_3280_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0_spec__2_spec__3___flat(uint8_t v_useDecide_3284_, uint8_t v_emptyType_3285_, lean_object* v_searchFuel_3286_, uint8_t v_genDiseq_3287_, lean_object* v_mvarId_3288_, lean_object* v_as_3289_, size_t v_sz_3290_, size_t v_i_3291_, lean_object* v_b_3292_, lean_object* v___y_3293_, lean_object* v___y_3294_, lean_object* v___y_3295_, lean_object* v___y_3296_){
_start:
{
uint8_t v___x_3298_; 
v___x_3298_ = lean_usize_dec_lt(v_i_3291_, v_sz_3290_);
if (v___x_3298_ == 0)
{
lean_object* v___x_3299_; 
lean_dec(v_mvarId_3288_);
lean_dec(v_searchFuel_3286_);
v___x_3299_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3299_, 0, v_b_3292_);
return v___x_3299_;
}
else
{
lean_object* v_snd_3300_; lean_object* v___x_3302_; uint8_t v_isShared_3303_; uint8_t v_isSharedCheck_3909_; 
v_snd_3300_ = lean_ctor_get(v_b_3292_, 1);
v_isSharedCheck_3909_ = !lean_is_exclusive(v_b_3292_);
if (v_isSharedCheck_3909_ == 0)
{
lean_object* v_unused_3910_; 
v_unused_3910_ = lean_ctor_get(v_b_3292_, 0);
lean_dec(v_unused_3910_);
v___x_3302_ = v_b_3292_;
v_isShared_3303_ = v_isSharedCheck_3909_;
goto v_resetjp_3301_;
}
else
{
lean_inc(v_snd_3300_);
lean_dec(v_b_3292_);
v___x_3302_ = lean_box(0);
v_isShared_3303_ = v_isSharedCheck_3909_;
goto v_resetjp_3301_;
}
v_resetjp_3301_:
{
lean_object* v___x_3304_; lean_object* v_a_3306_; lean_object* v_a_3313_; 
v___x_3304_ = lean_box(0);
v_a_3313_ = lean_array_uget(v_as_3289_, v_i_3291_);
if (lean_obj_tag(v_a_3313_) == 0)
{
v_a_3306_ = v_snd_3300_;
goto v___jp_3305_;
}
else
{
lean_object* v_val_3314_; lean_object* v___x_3316_; uint8_t v_isShared_3317_; uint8_t v_isSharedCheck_3908_; 
v_val_3314_ = lean_ctor_get(v_a_3313_, 0);
v_isSharedCheck_3908_ = !lean_is_exclusive(v_a_3313_);
if (v_isSharedCheck_3908_ == 0)
{
v___x_3316_ = v_a_3313_;
v_isShared_3317_ = v_isSharedCheck_3908_;
goto v_resetjp_3315_;
}
else
{
lean_inc(v_val_3314_);
lean_dec(v_a_3313_);
v___x_3316_ = lean_box(0);
v_isShared_3317_ = v_isSharedCheck_3908_;
goto v_resetjp_3315_;
}
v_resetjp_3315_:
{
lean_object* v___x_3318_; lean_object* v___x_3319_; uint8_t v___x_3320_; 
v___x_3318_ = lean_box(0);
v___x_3319_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0_spec__2_spec__3___flat___closed__0));
v___x_3320_ = l_Lean_LocalDecl_isImplementationDetail(v_val_3314_);
if (v___x_3320_ == 0)
{
lean_object* v_a_3322_; uint8_t v___y_3329_; uint8_t v___y_3330_; lean_object* v___y_3331_; lean_object* v___y_3332_; lean_object* v___y_3333_; lean_object* v___y_3334_; lean_object* v___x_3351_; uint8_t v___y_3353_; uint8_t v___y_3354_; lean_object* v___y_3355_; lean_object* v___y_3356_; lean_object* v___y_3357_; lean_object* v___y_3358_; lean_object* v___y_3376_; lean_object* v___y_3377_; uint8_t v___y_3378_; uint8_t v___y_3379_; lean_object* v___y_3380_; lean_object* v___y_3381_; lean_object* v_a_3382_; lean_object* v___y_3388_; lean_object* v___y_3389_; uint8_t v___y_3390_; uint8_t v___y_3391_; lean_object* v___y_3392_; lean_object* v___y_3393_; lean_object* v___y_3394_; lean_object* v___y_3395_; uint8_t v___y_3439_; uint8_t v_isHEq_3440_; lean_object* v___y_3441_; lean_object* v___y_3442_; lean_object* v___y_3443_; lean_object* v___y_3444_; uint8_t v_isEq_3481_; lean_object* v___y_3482_; lean_object* v___y_3483_; lean_object* v___y_3484_; lean_object* v___y_3485_; lean_object* v___y_3604_; lean_object* v___y_3605_; lean_object* v___y_3606_; lean_object* v___y_3607_; lean_object* v___y_3702_; lean_object* v___y_3703_; lean_object* v___y_3704_; lean_object* v___y_3705_; lean_object* v___x_3838_; 
v___x_3351_ = l_Lean_LocalDecl_type(v_val_3314_);
lean_inc_ref(v___x_3351_);
v___x_3838_ = l_Lean_Meta_matchNot_x3f(v___x_3351_, v___y_3293_, v___y_3294_, v___y_3295_, v___y_3296_);
if (lean_obj_tag(v___x_3838_) == 0)
{
lean_object* v_a_3839_; 
v_a_3839_ = lean_ctor_get(v___x_3838_, 0);
lean_inc(v_a_3839_);
lean_dec_ref_known(v___x_3838_, 1);
if (lean_obj_tag(v_a_3839_) == 1)
{
lean_object* v_val_3840_; lean_object* v___x_3842_; uint8_t v_isShared_3843_; uint8_t v_isSharedCheck_3899_; 
v_val_3840_ = lean_ctor_get(v_a_3839_, 0);
v_isSharedCheck_3899_ = !lean_is_exclusive(v_a_3839_);
if (v_isSharedCheck_3899_ == 0)
{
v___x_3842_ = v_a_3839_;
v_isShared_3843_ = v_isSharedCheck_3899_;
goto v_resetjp_3841_;
}
else
{
lean_inc(v_val_3840_);
lean_dec(v_a_3839_);
v___x_3842_ = lean_box(0);
v_isShared_3843_ = v_isSharedCheck_3899_;
goto v_resetjp_3841_;
}
v_resetjp_3841_:
{
lean_object* v___x_3844_; 
v___x_3844_ = l_Lean_Meta_findLocalDeclWithType_x3f(v_val_3840_, v___y_3293_, v___y_3294_, v___y_3295_, v___y_3296_);
if (lean_obj_tag(v___x_3844_) == 0)
{
lean_object* v_a_3845_; 
v_a_3845_ = lean_ctor_get(v___x_3844_, 0);
lean_inc(v_a_3845_);
lean_dec_ref_known(v___x_3844_, 1);
if (lean_obj_tag(v_a_3845_) == 1)
{
lean_object* v_val_3846_; lean_object* v___x_3848_; uint8_t v_isShared_3849_; uint8_t v_isSharedCheck_3890_; 
lean_dec_ref(v___x_3351_);
lean_del_object(v___x_3302_);
lean_dec(v_searchFuel_3286_);
v_val_3846_ = lean_ctor_get(v_a_3845_, 0);
v_isSharedCheck_3890_ = !lean_is_exclusive(v_a_3845_);
if (v_isSharedCheck_3890_ == 0)
{
v___x_3848_ = v_a_3845_;
v_isShared_3849_ = v_isSharedCheck_3890_;
goto v_resetjp_3847_;
}
else
{
lean_inc(v_val_3846_);
lean_dec(v_a_3845_);
v___x_3848_ = lean_box(0);
v_isShared_3849_ = v_isSharedCheck_3890_;
goto v_resetjp_3847_;
}
v_resetjp_3847_:
{
lean_object* v___x_3850_; 
lean_inc(v_mvarId_3288_);
v___x_3850_ = l_Lean_MVarId_getType(v_mvarId_3288_, v___y_3293_, v___y_3294_, v___y_3295_, v___y_3296_);
if (lean_obj_tag(v___x_3850_) == 0)
{
lean_object* v_a_3851_; lean_object* v___x_3852_; lean_object* v___x_3853_; lean_object* v___x_3854_; lean_object* v___x_3855_; 
v_a_3851_ = lean_ctor_get(v___x_3850_, 0);
lean_inc(v_a_3851_);
lean_dec_ref_known(v___x_3850_, 1);
v___x_3852_ = l_Lean_LocalDecl_toExpr(v_val_3314_);
v___x_3853_ = l_Lean_mkFVar(v_val_3846_);
v___x_3854_ = l_Lean_Expr_app___override(v___x_3852_, v___x_3853_);
v___x_3855_ = l_Lean_Meta_mkFalseElim(v_a_3851_, v___x_3854_, v___y_3293_, v___y_3294_, v___y_3295_, v___y_3296_);
if (lean_obj_tag(v___x_3855_) == 0)
{
lean_object* v_a_3856_; lean_object* v___x_3857_; 
v_a_3856_ = lean_ctor_get(v___x_3855_, 0);
lean_inc(v_a_3856_);
lean_dec_ref_known(v___x_3855_, 1);
v___x_3857_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_3288_, v_a_3856_, v___y_3294_);
if (lean_obj_tag(v___x_3857_) == 0)
{
lean_object* v___x_3858_; lean_object* v___x_3860_; 
lean_dec_ref_known(v___x_3857_, 1);
v___x_3858_ = lean_box(v___x_3298_);
if (v_isShared_3849_ == 0)
{
lean_ctor_set(v___x_3848_, 0, v___x_3858_);
v___x_3860_ = v___x_3848_;
goto v_reusejp_3859_;
}
else
{
lean_object* v_reuseFailAlloc_3865_; 
v_reuseFailAlloc_3865_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3865_, 0, v___x_3858_);
v___x_3860_ = v_reuseFailAlloc_3865_;
goto v_reusejp_3859_;
}
v_reusejp_3859_:
{
lean_object* v___x_3861_; lean_object* v___x_3863_; 
v___x_3861_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3861_, 0, v___x_3860_);
lean_ctor_set(v___x_3861_, 1, v___x_3318_);
if (v_isShared_3843_ == 0)
{
lean_ctor_set_tag(v___x_3842_, 0);
lean_ctor_set(v___x_3842_, 0, v___x_3861_);
v___x_3863_ = v___x_3842_;
goto v_reusejp_3862_;
}
else
{
lean_object* v_reuseFailAlloc_3864_; 
v_reuseFailAlloc_3864_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3864_, 0, v___x_3861_);
v___x_3863_ = v_reuseFailAlloc_3864_;
goto v_reusejp_3862_;
}
v_reusejp_3862_:
{
v_a_3322_ = v___x_3863_;
goto v___jp_3321_;
}
}
}
else
{
lean_object* v_a_3866_; lean_object* v___x_3868_; uint8_t v_isShared_3869_; uint8_t v_isSharedCheck_3873_; 
lean_del_object(v___x_3848_);
lean_del_object(v___x_3842_);
lean_del_object(v___x_3316_);
lean_dec(v_snd_3300_);
v_a_3866_ = lean_ctor_get(v___x_3857_, 0);
v_isSharedCheck_3873_ = !lean_is_exclusive(v___x_3857_);
if (v_isSharedCheck_3873_ == 0)
{
v___x_3868_ = v___x_3857_;
v_isShared_3869_ = v_isSharedCheck_3873_;
goto v_resetjp_3867_;
}
else
{
lean_inc(v_a_3866_);
lean_dec(v___x_3857_);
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
lean_object* v_a_3874_; lean_object* v___x_3876_; uint8_t v_isShared_3877_; uint8_t v_isSharedCheck_3881_; 
lean_del_object(v___x_3848_);
lean_del_object(v___x_3842_);
lean_del_object(v___x_3316_);
lean_dec(v_snd_3300_);
lean_dec(v_mvarId_3288_);
v_a_3874_ = lean_ctor_get(v___x_3855_, 0);
v_isSharedCheck_3881_ = !lean_is_exclusive(v___x_3855_);
if (v_isSharedCheck_3881_ == 0)
{
v___x_3876_ = v___x_3855_;
v_isShared_3877_ = v_isSharedCheck_3881_;
goto v_resetjp_3875_;
}
else
{
lean_inc(v_a_3874_);
lean_dec(v___x_3855_);
v___x_3876_ = lean_box(0);
v_isShared_3877_ = v_isSharedCheck_3881_;
goto v_resetjp_3875_;
}
v_resetjp_3875_:
{
lean_object* v___x_3879_; 
if (v_isShared_3877_ == 0)
{
v___x_3879_ = v___x_3876_;
goto v_reusejp_3878_;
}
else
{
lean_object* v_reuseFailAlloc_3880_; 
v_reuseFailAlloc_3880_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3880_, 0, v_a_3874_);
v___x_3879_ = v_reuseFailAlloc_3880_;
goto v_reusejp_3878_;
}
v_reusejp_3878_:
{
return v___x_3879_;
}
}
}
}
else
{
lean_object* v_a_3882_; lean_object* v___x_3884_; uint8_t v_isShared_3885_; uint8_t v_isSharedCheck_3889_; 
lean_del_object(v___x_3848_);
lean_dec(v_val_3846_);
lean_del_object(v___x_3842_);
lean_del_object(v___x_3316_);
lean_dec(v_val_3314_);
lean_dec(v_snd_3300_);
lean_dec(v_mvarId_3288_);
v_a_3882_ = lean_ctor_get(v___x_3850_, 0);
v_isSharedCheck_3889_ = !lean_is_exclusive(v___x_3850_);
if (v_isSharedCheck_3889_ == 0)
{
v___x_3884_ = v___x_3850_;
v_isShared_3885_ = v_isSharedCheck_3889_;
goto v_resetjp_3883_;
}
else
{
lean_inc(v_a_3882_);
lean_dec(v___x_3850_);
v___x_3884_ = lean_box(0);
v_isShared_3885_ = v_isSharedCheck_3889_;
goto v_resetjp_3883_;
}
v_resetjp_3883_:
{
lean_object* v___x_3887_; 
if (v_isShared_3885_ == 0)
{
v___x_3887_ = v___x_3884_;
goto v_reusejp_3886_;
}
else
{
lean_object* v_reuseFailAlloc_3888_; 
v_reuseFailAlloc_3888_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3888_, 0, v_a_3882_);
v___x_3887_ = v_reuseFailAlloc_3888_;
goto v_reusejp_3886_;
}
v_reusejp_3886_:
{
return v___x_3887_;
}
}
}
}
}
else
{
lean_dec(v_a_3845_);
lean_del_object(v___x_3842_);
v___y_3702_ = v___y_3293_;
v___y_3703_ = v___y_3294_;
v___y_3704_ = v___y_3295_;
v___y_3705_ = v___y_3296_;
goto v___jp_3701_;
}
}
else
{
lean_object* v_a_3891_; lean_object* v___x_3893_; uint8_t v_isShared_3894_; uint8_t v_isSharedCheck_3898_; 
lean_del_object(v___x_3842_);
lean_dec_ref(v___x_3351_);
lean_del_object(v___x_3316_);
lean_dec(v_val_3314_);
lean_del_object(v___x_3302_);
lean_dec(v_snd_3300_);
lean_dec(v_mvarId_3288_);
lean_dec(v_searchFuel_3286_);
v_a_3891_ = lean_ctor_get(v___x_3844_, 0);
v_isSharedCheck_3898_ = !lean_is_exclusive(v___x_3844_);
if (v_isSharedCheck_3898_ == 0)
{
v___x_3893_ = v___x_3844_;
v_isShared_3894_ = v_isSharedCheck_3898_;
goto v_resetjp_3892_;
}
else
{
lean_inc(v_a_3891_);
lean_dec(v___x_3844_);
v___x_3893_ = lean_box(0);
v_isShared_3894_ = v_isSharedCheck_3898_;
goto v_resetjp_3892_;
}
v_resetjp_3892_:
{
lean_object* v___x_3896_; 
if (v_isShared_3894_ == 0)
{
v___x_3896_ = v___x_3893_;
goto v_reusejp_3895_;
}
else
{
lean_object* v_reuseFailAlloc_3897_; 
v_reuseFailAlloc_3897_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3897_, 0, v_a_3891_);
v___x_3896_ = v_reuseFailAlloc_3897_;
goto v_reusejp_3895_;
}
v_reusejp_3895_:
{
return v___x_3896_;
}
}
}
}
}
else
{
lean_dec(v_a_3839_);
v___y_3702_ = v___y_3293_;
v___y_3703_ = v___y_3294_;
v___y_3704_ = v___y_3295_;
v___y_3705_ = v___y_3296_;
goto v___jp_3701_;
}
}
else
{
lean_object* v_a_3900_; lean_object* v___x_3902_; uint8_t v_isShared_3903_; uint8_t v_isSharedCheck_3907_; 
lean_dec_ref(v___x_3351_);
lean_del_object(v___x_3316_);
lean_dec(v_val_3314_);
lean_del_object(v___x_3302_);
lean_dec(v_snd_3300_);
lean_dec(v_mvarId_3288_);
lean_dec(v_searchFuel_3286_);
v_a_3900_ = lean_ctor_get(v___x_3838_, 0);
v_isSharedCheck_3907_ = !lean_is_exclusive(v___x_3838_);
if (v_isSharedCheck_3907_ == 0)
{
v___x_3902_ = v___x_3838_;
v_isShared_3903_ = v_isSharedCheck_3907_;
goto v_resetjp_3901_;
}
else
{
lean_inc(v_a_3900_);
lean_dec(v___x_3838_);
v___x_3902_ = lean_box(0);
v_isShared_3903_ = v_isSharedCheck_3907_;
goto v_resetjp_3901_;
}
v_resetjp_3901_:
{
lean_object* v___x_3905_; 
if (v_isShared_3903_ == 0)
{
v___x_3905_ = v___x_3902_;
goto v_reusejp_3904_;
}
else
{
lean_object* v_reuseFailAlloc_3906_; 
v_reuseFailAlloc_3906_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3906_, 0, v_a_3900_);
v___x_3905_ = v_reuseFailAlloc_3906_;
goto v_reusejp_3904_;
}
v_reusejp_3904_:
{
return v___x_3905_;
}
}
}
v___jp_3321_:
{
lean_object* v___x_3324_; 
if (v_isShared_3317_ == 0)
{
lean_ctor_set(v___x_3316_, 0, v_a_3322_);
v___x_3324_ = v___x_3316_;
goto v_reusejp_3323_;
}
else
{
lean_object* v_reuseFailAlloc_3327_; 
v_reuseFailAlloc_3327_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3327_, 0, v_a_3322_);
v___x_3324_ = v_reuseFailAlloc_3327_;
goto v_reusejp_3323_;
}
v_reusejp_3323_:
{
lean_object* v___x_3325_; lean_object* v___x_3326_; 
v___x_3325_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3325_, 0, v___x_3324_);
lean_ctor_set(v___x_3325_, 1, v_snd_3300_);
v___x_3326_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3326_, 0, v___x_3325_);
return v___x_3326_;
}
}
v___jp_3328_:
{
if (v_emptyType_3285_ == 0)
{
lean_del_object(v___x_3316_);
lean_dec(v_val_3314_);
lean_dec(v_snd_3300_);
v_a_3306_ = v___x_3319_;
goto v___jp_3305_;
}
else
{
if (v___y_3330_ == 0)
{
if (v___y_3329_ == 0)
{
lean_object* v___x_3335_; lean_object* v___x_3336_; 
v___x_3335_ = l_Lean_LocalDecl_fvarId(v_val_3314_);
lean_dec(v_val_3314_);
lean_inc(v_searchFuel_3286_);
lean_inc(v_mvarId_3288_);
v___x_3336_ = l_Lean_Meta_elimEmptyInductive(v_mvarId_3288_, v___x_3335_, v_searchFuel_3286_, v___y_3331_, v___y_3332_, v___y_3333_, v___y_3334_);
if (lean_obj_tag(v___x_3336_) == 0)
{
lean_object* v_a_3337_; uint8_t v___x_3338_; 
v_a_3337_ = lean_ctor_get(v___x_3336_, 0);
lean_inc(v_a_3337_);
lean_dec_ref_known(v___x_3336_, 1);
v___x_3338_ = lean_unbox(v_a_3337_);
lean_dec(v_a_3337_);
if (v___x_3338_ == 0)
{
lean_del_object(v___x_3316_);
lean_dec(v_snd_3300_);
v_a_3306_ = v___x_3319_;
goto v___jp_3305_;
}
else
{
lean_object* v___x_3339_; lean_object* v___x_3340_; lean_object* v___x_3341_; lean_object* v___x_3342_; 
lean_del_object(v___x_3302_);
lean_dec(v_mvarId_3288_);
lean_dec(v_searchFuel_3286_);
v___x_3339_ = lean_box(v___x_3298_);
v___x_3340_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3340_, 0, v___x_3339_);
v___x_3341_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3341_, 0, v___x_3340_);
lean_ctor_set(v___x_3341_, 1, v___x_3318_);
v___x_3342_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3342_, 0, v___x_3341_);
v_a_3322_ = v___x_3342_;
goto v___jp_3321_;
}
}
else
{
lean_object* v_a_3343_; lean_object* v___x_3345_; uint8_t v_isShared_3346_; uint8_t v_isSharedCheck_3350_; 
lean_del_object(v___x_3316_);
lean_del_object(v___x_3302_);
lean_dec(v_snd_3300_);
lean_dec(v_mvarId_3288_);
lean_dec(v_searchFuel_3286_);
v_a_3343_ = lean_ctor_get(v___x_3336_, 0);
v_isSharedCheck_3350_ = !lean_is_exclusive(v___x_3336_);
if (v_isSharedCheck_3350_ == 0)
{
v___x_3345_ = v___x_3336_;
v_isShared_3346_ = v_isSharedCheck_3350_;
goto v_resetjp_3344_;
}
else
{
lean_inc(v_a_3343_);
lean_dec(v___x_3336_);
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
else
{
lean_del_object(v___x_3316_);
lean_dec(v_val_3314_);
lean_dec(v_snd_3300_);
v_a_3306_ = v___x_3319_;
goto v___jp_3305_;
}
}
else
{
lean_del_object(v___x_3316_);
lean_dec(v_val_3314_);
lean_dec(v_snd_3300_);
v_a_3306_ = v___x_3319_;
goto v___jp_3305_;
}
}
}
v___jp_3352_:
{
if (v_genDiseq_3287_ == 0)
{
lean_dec_ref(v___x_3351_);
v___y_3329_ = v___y_3353_;
v___y_3330_ = v___y_3354_;
v___y_3331_ = v___y_3355_;
v___y_3332_ = v___y_3356_;
v___y_3333_ = v___y_3357_;
v___y_3334_ = v___y_3358_;
goto v___jp_3328_;
}
else
{
uint8_t v___x_3359_; 
v___x_3359_ = l_Lean_Meta_Simp_isEqnThmHypothesis(v___x_3351_);
lean_dec_ref(v___x_3351_);
if (v___x_3359_ == 0)
{
v___y_3329_ = v___y_3353_;
v___y_3330_ = v___y_3354_;
v___y_3331_ = v___y_3355_;
v___y_3332_ = v___y_3356_;
v___y_3333_ = v___y_3357_;
v___y_3334_ = v___y_3358_;
goto v___jp_3328_;
}
else
{
lean_object* v___x_3360_; 
lean_inc(v_val_3314_);
lean_inc(v_mvarId_3288_);
v___x_3360_ = l_Lean_Meta_processGenDiseq(v_mvarId_3288_, v_val_3314_, v___y_3355_, v___y_3356_, v___y_3357_, v___y_3358_);
if (lean_obj_tag(v___x_3360_) == 0)
{
lean_object* v_a_3361_; uint8_t v___x_3362_; 
v_a_3361_ = lean_ctor_get(v___x_3360_, 0);
lean_inc(v_a_3361_);
lean_dec_ref_known(v___x_3360_, 1);
v___x_3362_ = lean_unbox(v_a_3361_);
lean_dec(v_a_3361_);
if (v___x_3362_ == 0)
{
v___y_3329_ = v___y_3353_;
v___y_3330_ = v___y_3354_;
v___y_3331_ = v___y_3355_;
v___y_3332_ = v___y_3356_;
v___y_3333_ = v___y_3357_;
v___y_3334_ = v___y_3358_;
goto v___jp_3328_;
}
else
{
lean_object* v___x_3363_; lean_object* v___x_3364_; lean_object* v___x_3365_; lean_object* v___x_3366_; 
lean_dec(v_val_3314_);
lean_del_object(v___x_3302_);
lean_dec(v_mvarId_3288_);
lean_dec(v_searchFuel_3286_);
v___x_3363_ = lean_box(v___x_3298_);
v___x_3364_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3364_, 0, v___x_3363_);
v___x_3365_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3365_, 0, v___x_3364_);
lean_ctor_set(v___x_3365_, 1, v___x_3318_);
v___x_3366_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3366_, 0, v___x_3365_);
v_a_3322_ = v___x_3366_;
goto v___jp_3321_;
}
}
else
{
lean_object* v_a_3367_; lean_object* v___x_3369_; uint8_t v_isShared_3370_; uint8_t v_isSharedCheck_3374_; 
lean_del_object(v___x_3316_);
lean_dec(v_val_3314_);
lean_del_object(v___x_3302_);
lean_dec(v_snd_3300_);
lean_dec(v_mvarId_3288_);
lean_dec(v_searchFuel_3286_);
v_a_3367_ = lean_ctor_get(v___x_3360_, 0);
v_isSharedCheck_3374_ = !lean_is_exclusive(v___x_3360_);
if (v_isSharedCheck_3374_ == 0)
{
v___x_3369_ = v___x_3360_;
v_isShared_3370_ = v_isSharedCheck_3374_;
goto v_resetjp_3368_;
}
else
{
lean_inc(v_a_3367_);
lean_dec(v___x_3360_);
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
}
v___jp_3375_:
{
uint8_t v___x_3383_; 
v___x_3383_ = l_Lean_Exception_isInterrupt(v_a_3382_);
if (v___x_3383_ == 0)
{
uint8_t v___x_3384_; 
lean_inc_ref(v_a_3382_);
v___x_3384_ = l_Lean_Exception_isRuntime(v_a_3382_);
if (v___x_3384_ == 0)
{
lean_dec_ref(v_a_3382_);
v___y_3353_ = v___y_3378_;
v___y_3354_ = v___y_3379_;
v___y_3355_ = v___y_3380_;
v___y_3356_ = v___y_3377_;
v___y_3357_ = v___y_3376_;
v___y_3358_ = v___y_3381_;
goto v___jp_3352_;
}
else
{
lean_object* v___x_3385_; 
lean_dec_ref(v___x_3351_);
lean_del_object(v___x_3316_);
lean_dec(v_val_3314_);
lean_del_object(v___x_3302_);
lean_dec(v_snd_3300_);
lean_dec(v_mvarId_3288_);
lean_dec(v_searchFuel_3286_);
v___x_3385_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3385_, 0, v_a_3382_);
return v___x_3385_;
}
}
else
{
lean_object* v___x_3386_; 
lean_dec_ref(v___x_3351_);
lean_del_object(v___x_3316_);
lean_dec(v_val_3314_);
lean_del_object(v___x_3302_);
lean_dec(v_snd_3300_);
lean_dec(v_mvarId_3288_);
lean_dec(v_searchFuel_3286_);
v___x_3386_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3386_, 0, v_a_3382_);
return v___x_3386_;
}
}
v___jp_3387_:
{
if (lean_obj_tag(v___y_3395_) == 0)
{
lean_object* v_a_3396_; lean_object* v___x_3397_; uint8_t v___x_3398_; 
v_a_3396_ = lean_ctor_get(v___y_3395_, 0);
lean_inc(v_a_3396_);
lean_dec_ref_known(v___y_3395_, 1);
v___x_3397_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__3));
v___x_3398_ = l_Lean_Expr_isConstOf(v_a_3396_, v___x_3397_);
lean_dec(v_a_3396_);
if (v___x_3398_ == 0)
{
lean_dec_ref(v___y_3394_);
v___y_3353_ = v___y_3390_;
v___y_3354_ = v___y_3391_;
v___y_3355_ = v___y_3392_;
v___y_3356_ = v___y_3389_;
v___y_3357_ = v___y_3388_;
v___y_3358_ = v___y_3393_;
goto v___jp_3352_;
}
else
{
lean_object* v___x_3399_; 
lean_inc_ref(v___y_3394_);
v___x_3399_ = l_Lean_Meta_mkEqRefl(v___y_3394_, v___y_3392_, v___y_3389_, v___y_3388_, v___y_3393_);
if (lean_obj_tag(v___x_3399_) == 0)
{
lean_object* v_a_3400_; lean_object* v___x_3401_; lean_object* v_dummy_3402_; lean_object* v_nargs_3403_; lean_object* v___x_3404_; lean_object* v___x_3405_; lean_object* v___x_3406_; lean_object* v___x_3407_; lean_object* v___x_3408_; lean_object* v___x_3409_; lean_object* v___x_3410_; 
v_a_3400_ = lean_ctor_get(v___x_3399_, 0);
lean_inc(v_a_3400_);
lean_dec_ref_known(v___x_3399_, 1);
v___x_3401_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__6, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__6_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__6);
v_dummy_3402_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__7, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__7_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__7);
v_nargs_3403_ = l_Lean_Expr_getAppNumArgs(v___y_3394_);
lean_inc(v_nargs_3403_);
v___x_3404_ = lean_mk_array(v_nargs_3403_, v_dummy_3402_);
v___x_3405_ = lean_unsigned_to_nat(1u);
v___x_3406_ = lean_nat_sub(v_nargs_3403_, v___x_3405_);
lean_dec(v_nargs_3403_);
v___x_3407_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(v___y_3394_, v___x_3404_, v___x_3406_);
v___x_3408_ = lean_array_push(v___x_3407_, v_a_3400_);
v___x_3409_ = l_Lean_mkAppN(v___x_3401_, v___x_3408_);
lean_dec_ref(v___x_3408_);
lean_inc(v_mvarId_3288_);
v___x_3410_ = l_Lean_MVarId_getType(v_mvarId_3288_, v___y_3392_, v___y_3389_, v___y_3388_, v___y_3393_);
if (lean_obj_tag(v___x_3410_) == 0)
{
lean_object* v_a_3411_; lean_object* v___x_3412_; lean_object* v___x_3413_; 
v_a_3411_ = lean_ctor_get(v___x_3410_, 0);
lean_inc(v_a_3411_);
lean_dec_ref_known(v___x_3410_, 1);
lean_inc(v_val_3314_);
v___x_3412_ = l_Lean_LocalDecl_toExpr(v_val_3314_);
v___x_3413_ = l_Lean_Meta_mkAbsurd(v_a_3411_, v___x_3412_, v___x_3409_, v___y_3392_, v___y_3389_, v___y_3388_, v___y_3393_);
if (lean_obj_tag(v___x_3413_) == 0)
{
lean_object* v_a_3414_; lean_object* v___x_3416_; uint8_t v_isShared_3417_; uint8_t v_isSharedCheck_3433_; 
v_a_3414_ = lean_ctor_get(v___x_3413_, 0);
v_isSharedCheck_3433_ = !lean_is_exclusive(v___x_3413_);
if (v_isSharedCheck_3433_ == 0)
{
v___x_3416_ = v___x_3413_;
v_isShared_3417_ = v_isSharedCheck_3433_;
goto v_resetjp_3415_;
}
else
{
lean_inc(v_a_3414_);
lean_dec(v___x_3413_);
v___x_3416_ = lean_box(0);
v_isShared_3417_ = v_isSharedCheck_3433_;
goto v_resetjp_3415_;
}
v_resetjp_3415_:
{
lean_object* v___x_3418_; 
lean_inc(v_mvarId_3288_);
v___x_3418_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_3288_, v_a_3414_, v___y_3389_);
if (lean_obj_tag(v___x_3418_) == 0)
{
lean_object* v___x_3420_; uint8_t v_isShared_3421_; uint8_t v_isSharedCheck_3430_; 
lean_dec_ref(v___x_3351_);
lean_dec(v_val_3314_);
lean_del_object(v___x_3302_);
lean_dec(v_mvarId_3288_);
lean_dec(v_searchFuel_3286_);
v_isSharedCheck_3430_ = !lean_is_exclusive(v___x_3418_);
if (v_isSharedCheck_3430_ == 0)
{
lean_object* v_unused_3431_; 
v_unused_3431_ = lean_ctor_get(v___x_3418_, 0);
lean_dec(v_unused_3431_);
v___x_3420_ = v___x_3418_;
v_isShared_3421_ = v_isSharedCheck_3430_;
goto v_resetjp_3419_;
}
else
{
lean_dec(v___x_3418_);
v___x_3420_ = lean_box(0);
v_isShared_3421_ = v_isSharedCheck_3430_;
goto v_resetjp_3419_;
}
v_resetjp_3419_:
{
lean_object* v___x_3422_; lean_object* v___x_3424_; 
v___x_3422_ = lean_box(v___x_3298_);
if (v_isShared_3421_ == 0)
{
lean_ctor_set_tag(v___x_3420_, 1);
lean_ctor_set(v___x_3420_, 0, v___x_3422_);
v___x_3424_ = v___x_3420_;
goto v_reusejp_3423_;
}
else
{
lean_object* v_reuseFailAlloc_3429_; 
v_reuseFailAlloc_3429_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3429_, 0, v___x_3422_);
v___x_3424_ = v_reuseFailAlloc_3429_;
goto v_reusejp_3423_;
}
v_reusejp_3423_:
{
lean_object* v___x_3425_; lean_object* v___x_3427_; 
v___x_3425_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3425_, 0, v___x_3424_);
lean_ctor_set(v___x_3425_, 1, v___x_3318_);
if (v_isShared_3417_ == 0)
{
lean_ctor_set(v___x_3416_, 0, v___x_3425_);
v___x_3427_ = v___x_3416_;
goto v_reusejp_3426_;
}
else
{
lean_object* v_reuseFailAlloc_3428_; 
v_reuseFailAlloc_3428_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3428_, 0, v___x_3425_);
v___x_3427_ = v_reuseFailAlloc_3428_;
goto v_reusejp_3426_;
}
v_reusejp_3426_:
{
v_a_3322_ = v___x_3427_;
goto v___jp_3321_;
}
}
}
}
else
{
lean_object* v_a_3432_; 
lean_del_object(v___x_3416_);
v_a_3432_ = lean_ctor_get(v___x_3418_, 0);
lean_inc(v_a_3432_);
lean_dec_ref_known(v___x_3418_, 1);
v___y_3376_ = v___y_3388_;
v___y_3377_ = v___y_3389_;
v___y_3378_ = v___y_3390_;
v___y_3379_ = v___y_3391_;
v___y_3380_ = v___y_3392_;
v___y_3381_ = v___y_3393_;
v_a_3382_ = v_a_3432_;
goto v___jp_3375_;
}
}
}
else
{
lean_object* v_a_3434_; 
v_a_3434_ = lean_ctor_get(v___x_3413_, 0);
lean_inc(v_a_3434_);
lean_dec_ref_known(v___x_3413_, 1);
v___y_3376_ = v___y_3388_;
v___y_3377_ = v___y_3389_;
v___y_3378_ = v___y_3390_;
v___y_3379_ = v___y_3391_;
v___y_3380_ = v___y_3392_;
v___y_3381_ = v___y_3393_;
v_a_3382_ = v_a_3434_;
goto v___jp_3375_;
}
}
else
{
lean_object* v_a_3435_; 
lean_dec_ref(v___x_3409_);
v_a_3435_ = lean_ctor_get(v___x_3410_, 0);
lean_inc(v_a_3435_);
lean_dec_ref_known(v___x_3410_, 1);
v___y_3376_ = v___y_3388_;
v___y_3377_ = v___y_3389_;
v___y_3378_ = v___y_3390_;
v___y_3379_ = v___y_3391_;
v___y_3380_ = v___y_3392_;
v___y_3381_ = v___y_3393_;
v_a_3382_ = v_a_3435_;
goto v___jp_3375_;
}
}
else
{
lean_object* v_a_3436_; 
lean_dec_ref(v___y_3394_);
v_a_3436_ = lean_ctor_get(v___x_3399_, 0);
lean_inc(v_a_3436_);
lean_dec_ref_known(v___x_3399_, 1);
v___y_3376_ = v___y_3388_;
v___y_3377_ = v___y_3389_;
v___y_3378_ = v___y_3390_;
v___y_3379_ = v___y_3391_;
v___y_3380_ = v___y_3392_;
v___y_3381_ = v___y_3393_;
v_a_3382_ = v_a_3436_;
goto v___jp_3375_;
}
}
}
else
{
lean_object* v_a_3437_; 
lean_dec_ref(v___y_3394_);
v_a_3437_ = lean_ctor_get(v___y_3395_, 0);
lean_inc(v_a_3437_);
lean_dec_ref_known(v___y_3395_, 1);
v___y_3376_ = v___y_3388_;
v___y_3377_ = v___y_3389_;
v___y_3378_ = v___y_3390_;
v___y_3379_ = v___y_3391_;
v___y_3380_ = v___y_3392_;
v___y_3381_ = v___y_3393_;
v_a_3382_ = v_a_3437_;
goto v___jp_3375_;
}
}
v___jp_3438_:
{
if (v_useDecide_3284_ == 0)
{
v___y_3353_ = v_isHEq_3440_;
v___y_3354_ = v___y_3439_;
v___y_3355_ = v___y_3441_;
v___y_3356_ = v___y_3442_;
v___y_3357_ = v___y_3443_;
v___y_3358_ = v___y_3444_;
goto v___jp_3352_;
}
else
{
uint8_t v___x_3445_; 
v___x_3445_ = l_Lean_Expr_hasFVar(v___x_3351_);
if (v___x_3445_ == 0)
{
lean_object* v___x_3446_; 
lean_inc_ref(v___x_3351_);
v___x_3446_ = l_Lean_instantiateMVars___at___00Lean_Meta_mkGenDiseqFalseProof_x3f_spec__2___redArg(v___x_3351_, v___y_3442_);
if (lean_obj_tag(v___x_3446_) == 0)
{
lean_object* v_a_3447_; uint8_t v___x_3448_; 
v_a_3447_ = lean_ctor_get(v___x_3446_, 0);
lean_inc(v_a_3447_);
lean_dec_ref_known(v___x_3446_, 1);
v___x_3448_ = l_Lean_Expr_hasMVar(v_a_3447_);
if (v___x_3448_ == 0)
{
uint8_t v___x_3449_; 
v___x_3449_ = l_Lean_Expr_hasFVar(v_a_3447_);
lean_dec(v_a_3447_);
if (v___x_3449_ == 0)
{
lean_object* v___x_3450_; 
lean_inc_ref(v___x_3351_);
v___x_3450_ = l_Lean_Meta_mkDecide(v___x_3351_, v___y_3441_, v___y_3442_, v___y_3443_, v___y_3444_);
if (lean_obj_tag(v___x_3450_) == 0)
{
lean_object* v_a_3451_; lean_object* v___x_3452_; uint8_t v_transparency_3453_; uint8_t v___x_3454_; uint8_t v___x_3455_; 
v_a_3451_ = lean_ctor_get(v___x_3450_, 0);
lean_inc(v_a_3451_);
lean_dec_ref_known(v___x_3450_, 1);
v___x_3452_ = l_Lean_Meta_Context_config(v___y_3441_);
v_transparency_3453_ = lean_ctor_get_uint8(v___x_3452_, 9);
lean_dec_ref(v___x_3452_);
v___x_3454_ = 1;
v___x_3455_ = l_Lean_Meta_instBEqTransparencyMode_beq(v_transparency_3453_, v___x_3454_);
if (v___x_3455_ == 0)
{
lean_object* v_keyedConfig_3456_; uint8_t v_trackZetaDelta_3457_; lean_object* v_zetaDeltaSet_3458_; lean_object* v_lctx_3459_; lean_object* v_localInstances_3460_; lean_object* v_defEqCtx_x3f_3461_; lean_object* v_synthPendingDepth_3462_; lean_object* v_customCanUnfoldPredicate_x3f_3463_; uint8_t v_univApprox_3464_; uint8_t v_inTypeClassResolution_3465_; uint8_t v_cacheInferType_3466_; lean_object* v___x_3467_; lean_object* v___x_3468_; lean_object* v___x_3469_; 
v_keyedConfig_3456_ = lean_ctor_get(v___y_3441_, 0);
v_trackZetaDelta_3457_ = lean_ctor_get_uint8(v___y_3441_, sizeof(void*)*7);
v_zetaDeltaSet_3458_ = lean_ctor_get(v___y_3441_, 1);
v_lctx_3459_ = lean_ctor_get(v___y_3441_, 2);
v_localInstances_3460_ = lean_ctor_get(v___y_3441_, 3);
v_defEqCtx_x3f_3461_ = lean_ctor_get(v___y_3441_, 4);
v_synthPendingDepth_3462_ = lean_ctor_get(v___y_3441_, 5);
v_customCanUnfoldPredicate_x3f_3463_ = lean_ctor_get(v___y_3441_, 6);
v_univApprox_3464_ = lean_ctor_get_uint8(v___y_3441_, sizeof(void*)*7 + 1);
v_inTypeClassResolution_3465_ = lean_ctor_get_uint8(v___y_3441_, sizeof(void*)*7 + 2);
v_cacheInferType_3466_ = lean_ctor_get_uint8(v___y_3441_, sizeof(void*)*7 + 3);
lean_inc_ref(v_keyedConfig_3456_);
v___x_3467_ = l_Lean_Meta_ConfigWithKey_setTransparency(v___x_3454_, v_keyedConfig_3456_);
lean_inc(v_customCanUnfoldPredicate_x3f_3463_);
lean_inc(v_synthPendingDepth_3462_);
lean_inc(v_defEqCtx_x3f_3461_);
lean_inc_ref(v_localInstances_3460_);
lean_inc_ref(v_lctx_3459_);
lean_inc(v_zetaDeltaSet_3458_);
v___x_3468_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v___x_3468_, 0, v___x_3467_);
lean_ctor_set(v___x_3468_, 1, v_zetaDeltaSet_3458_);
lean_ctor_set(v___x_3468_, 2, v_lctx_3459_);
lean_ctor_set(v___x_3468_, 3, v_localInstances_3460_);
lean_ctor_set(v___x_3468_, 4, v_defEqCtx_x3f_3461_);
lean_ctor_set(v___x_3468_, 5, v_synthPendingDepth_3462_);
lean_ctor_set(v___x_3468_, 6, v_customCanUnfoldPredicate_x3f_3463_);
lean_ctor_set_uint8(v___x_3468_, sizeof(void*)*7, v_trackZetaDelta_3457_);
lean_ctor_set_uint8(v___x_3468_, sizeof(void*)*7 + 1, v_univApprox_3464_);
lean_ctor_set_uint8(v___x_3468_, sizeof(void*)*7 + 2, v_inTypeClassResolution_3465_);
lean_ctor_set_uint8(v___x_3468_, sizeof(void*)*7 + 3, v_cacheInferType_3466_);
lean_inc(v___y_3444_);
lean_inc_ref(v___y_3443_);
lean_inc(v___y_3442_);
lean_inc(v_a_3451_);
v___x_3469_ = lean_whnf(v_a_3451_, v___x_3468_, v___y_3442_, v___y_3443_, v___y_3444_);
v___y_3388_ = v___y_3443_;
v___y_3389_ = v___y_3442_;
v___y_3390_ = v_isHEq_3440_;
v___y_3391_ = v___y_3439_;
v___y_3392_ = v___y_3441_;
v___y_3393_ = v___y_3444_;
v___y_3394_ = v_a_3451_;
v___y_3395_ = v___x_3469_;
goto v___jp_3387_;
}
else
{
lean_object* v___x_3470_; 
lean_inc(v___y_3444_);
lean_inc_ref(v___y_3443_);
lean_inc(v___y_3442_);
lean_inc_ref(v___y_3441_);
lean_inc(v_a_3451_);
v___x_3470_ = lean_whnf(v_a_3451_, v___y_3441_, v___y_3442_, v___y_3443_, v___y_3444_);
v___y_3388_ = v___y_3443_;
v___y_3389_ = v___y_3442_;
v___y_3390_ = v_isHEq_3440_;
v___y_3391_ = v___y_3439_;
v___y_3392_ = v___y_3441_;
v___y_3393_ = v___y_3444_;
v___y_3394_ = v_a_3451_;
v___y_3395_ = v___x_3470_;
goto v___jp_3387_;
}
}
else
{
lean_object* v_a_3471_; 
v_a_3471_ = lean_ctor_get(v___x_3450_, 0);
lean_inc(v_a_3471_);
lean_dec_ref_known(v___x_3450_, 1);
v___y_3376_ = v___y_3443_;
v___y_3377_ = v___y_3442_;
v___y_3378_ = v_isHEq_3440_;
v___y_3379_ = v___y_3439_;
v___y_3380_ = v___y_3441_;
v___y_3381_ = v___y_3444_;
v_a_3382_ = v_a_3471_;
goto v___jp_3375_;
}
}
else
{
v___y_3353_ = v_isHEq_3440_;
v___y_3354_ = v___y_3439_;
v___y_3355_ = v___y_3441_;
v___y_3356_ = v___y_3442_;
v___y_3357_ = v___y_3443_;
v___y_3358_ = v___y_3444_;
goto v___jp_3352_;
}
}
else
{
lean_dec(v_a_3447_);
v___y_3353_ = v_isHEq_3440_;
v___y_3354_ = v___y_3439_;
v___y_3355_ = v___y_3441_;
v___y_3356_ = v___y_3442_;
v___y_3357_ = v___y_3443_;
v___y_3358_ = v___y_3444_;
goto v___jp_3352_;
}
}
else
{
lean_object* v_a_3472_; lean_object* v___x_3474_; uint8_t v_isShared_3475_; uint8_t v_isSharedCheck_3479_; 
lean_dec_ref(v___x_3351_);
lean_del_object(v___x_3316_);
lean_dec(v_val_3314_);
lean_del_object(v___x_3302_);
lean_dec(v_snd_3300_);
lean_dec(v_mvarId_3288_);
lean_dec(v_searchFuel_3286_);
v_a_3472_ = lean_ctor_get(v___x_3446_, 0);
v_isSharedCheck_3479_ = !lean_is_exclusive(v___x_3446_);
if (v_isSharedCheck_3479_ == 0)
{
v___x_3474_ = v___x_3446_;
v_isShared_3475_ = v_isSharedCheck_3479_;
goto v_resetjp_3473_;
}
else
{
lean_inc(v_a_3472_);
lean_dec(v___x_3446_);
v___x_3474_ = lean_box(0);
v_isShared_3475_ = v_isSharedCheck_3479_;
goto v_resetjp_3473_;
}
v_resetjp_3473_:
{
lean_object* v___x_3477_; 
if (v_isShared_3475_ == 0)
{
v___x_3477_ = v___x_3474_;
goto v_reusejp_3476_;
}
else
{
lean_object* v_reuseFailAlloc_3478_; 
v_reuseFailAlloc_3478_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3478_, 0, v_a_3472_);
v___x_3477_ = v_reuseFailAlloc_3478_;
goto v_reusejp_3476_;
}
v_reusejp_3476_:
{
return v___x_3477_;
}
}
}
}
else
{
v___y_3353_ = v_isHEq_3440_;
v___y_3354_ = v___y_3439_;
v___y_3355_ = v___y_3441_;
v___y_3356_ = v___y_3442_;
v___y_3357_ = v___y_3443_;
v___y_3358_ = v___y_3444_;
goto v___jp_3352_;
}
}
}
v___jp_3480_:
{
lean_object* v___x_3486_; 
lean_inc_ref(v___x_3351_);
v___x_3486_ = l_Lean_Meta_matchHEq_x3f(v___x_3351_, v___y_3482_, v___y_3483_, v___y_3484_, v___y_3485_);
if (lean_obj_tag(v___x_3486_) == 0)
{
lean_object* v_a_3487_; 
v_a_3487_ = lean_ctor_get(v___x_3486_, 0);
lean_inc(v_a_3487_);
lean_dec_ref_known(v___x_3486_, 1);
if (lean_obj_tag(v_a_3487_) == 1)
{
lean_object* v_val_3488_; lean_object* v_snd_3489_; lean_object* v_snd_3490_; lean_object* v_fst_3491_; lean_object* v_fst_3492_; lean_object* v_fst_3493_; lean_object* v_snd_3494_; lean_object* v___x_3496_; uint8_t v_isShared_3497_; uint8_t v_isSharedCheck_3594_; 
v_val_3488_ = lean_ctor_get(v_a_3487_, 0);
lean_inc(v_val_3488_);
lean_dec_ref_known(v_a_3487_, 1);
v_snd_3489_ = lean_ctor_get(v_val_3488_, 1);
lean_inc(v_snd_3489_);
v_snd_3490_ = lean_ctor_get(v_snd_3489_, 1);
lean_inc(v_snd_3490_);
v_fst_3491_ = lean_ctor_get(v_val_3488_, 0);
lean_inc(v_fst_3491_);
lean_dec(v_val_3488_);
v_fst_3492_ = lean_ctor_get(v_snd_3489_, 0);
lean_inc(v_fst_3492_);
lean_dec(v_snd_3489_);
v_fst_3493_ = lean_ctor_get(v_snd_3490_, 0);
v_snd_3494_ = lean_ctor_get(v_snd_3490_, 1);
v_isSharedCheck_3594_ = !lean_is_exclusive(v_snd_3490_);
if (v_isSharedCheck_3594_ == 0)
{
v___x_3496_ = v_snd_3490_;
v_isShared_3497_ = v_isSharedCheck_3594_;
goto v_resetjp_3495_;
}
else
{
lean_inc(v_snd_3494_);
lean_inc(v_fst_3493_);
lean_dec(v_snd_3490_);
v___x_3496_ = lean_box(0);
v_isShared_3497_ = v_isSharedCheck_3594_;
goto v_resetjp_3495_;
}
v_resetjp_3495_:
{
lean_object* v___x_3498_; 
v___x_3498_ = l_Lean_Meta_matchConstructorApp_x3f(v_fst_3492_, v___y_3482_, v___y_3483_, v___y_3484_, v___y_3485_);
if (lean_obj_tag(v___x_3498_) == 0)
{
lean_object* v_a_3499_; 
v_a_3499_ = lean_ctor_get(v___x_3498_, 0);
lean_inc(v_a_3499_);
lean_dec_ref_known(v___x_3498_, 1);
if (lean_obj_tag(v_a_3499_) == 1)
{
lean_object* v_val_3500_; lean_object* v___x_3502_; uint8_t v_isShared_3503_; uint8_t v_isSharedCheck_3585_; 
v_val_3500_ = lean_ctor_get(v_a_3499_, 0);
v_isSharedCheck_3585_ = !lean_is_exclusive(v_a_3499_);
if (v_isSharedCheck_3585_ == 0)
{
v___x_3502_ = v_a_3499_;
v_isShared_3503_ = v_isSharedCheck_3585_;
goto v_resetjp_3501_;
}
else
{
lean_inc(v_val_3500_);
lean_dec(v_a_3499_);
v___x_3502_ = lean_box(0);
v_isShared_3503_ = v_isSharedCheck_3585_;
goto v_resetjp_3501_;
}
v_resetjp_3501_:
{
lean_object* v___x_3504_; 
v___x_3504_ = l_Lean_Meta_matchConstructorApp_x3f(v_snd_3494_, v___y_3482_, v___y_3483_, v___y_3484_, v___y_3485_);
if (lean_obj_tag(v___x_3504_) == 0)
{
lean_object* v_a_3505_; 
v_a_3505_ = lean_ctor_get(v___x_3504_, 0);
lean_inc(v_a_3505_);
lean_dec_ref_known(v___x_3504_, 1);
if (lean_obj_tag(v_a_3505_) == 1)
{
lean_object* v_toConstantVal_3506_; lean_object* v_val_3507_; lean_object* v___x_3509_; uint8_t v_isShared_3510_; uint8_t v_isSharedCheck_3576_; 
v_toConstantVal_3506_ = lean_ctor_get(v_val_3500_, 0);
lean_inc_ref(v_toConstantVal_3506_);
lean_dec(v_val_3500_);
v_val_3507_ = lean_ctor_get(v_a_3505_, 0);
v_isSharedCheck_3576_ = !lean_is_exclusive(v_a_3505_);
if (v_isSharedCheck_3576_ == 0)
{
v___x_3509_ = v_a_3505_;
v_isShared_3510_ = v_isSharedCheck_3576_;
goto v_resetjp_3508_;
}
else
{
lean_inc(v_val_3507_);
lean_dec(v_a_3505_);
v___x_3509_ = lean_box(0);
v_isShared_3510_ = v_isSharedCheck_3576_;
goto v_resetjp_3508_;
}
v_resetjp_3508_:
{
lean_object* v_toConstantVal_3511_; lean_object* v_name_3512_; lean_object* v_name_3513_; uint8_t v___x_3514_; 
v_toConstantVal_3511_ = lean_ctor_get(v_val_3507_, 0);
lean_inc_ref(v_toConstantVal_3511_);
lean_dec(v_val_3507_);
v_name_3512_ = lean_ctor_get(v_toConstantVal_3506_, 0);
lean_inc(v_name_3512_);
lean_dec_ref(v_toConstantVal_3506_);
v_name_3513_ = lean_ctor_get(v_toConstantVal_3511_, 0);
lean_inc(v_name_3513_);
lean_dec_ref(v_toConstantVal_3511_);
v___x_3514_ = lean_name_eq(v_name_3512_, v_name_3513_);
lean_dec(v_name_3513_);
lean_dec(v_name_3512_);
if (v___x_3514_ == 0)
{
lean_object* v___x_3515_; 
v___x_3515_ = l_Lean_Meta_isExprDefEq(v_fst_3491_, v_fst_3493_, v___y_3482_, v___y_3483_, v___y_3484_, v___y_3485_);
if (lean_obj_tag(v___x_3515_) == 0)
{
lean_object* v_a_3516_; uint8_t v___x_3517_; 
v_a_3516_ = lean_ctor_get(v___x_3515_, 0);
lean_inc(v_a_3516_);
lean_dec_ref_known(v___x_3515_, 1);
v___x_3517_ = lean_unbox(v_a_3516_);
lean_dec(v_a_3516_);
if (v___x_3517_ == 0)
{
lean_del_object(v___x_3509_);
lean_del_object(v___x_3502_);
lean_del_object(v___x_3496_);
v___y_3439_ = v_isEq_3481_;
v_isHEq_3440_ = v___x_3298_;
v___y_3441_ = v___y_3482_;
v___y_3442_ = v___y_3483_;
v___y_3443_ = v___y_3484_;
v___y_3444_ = v___y_3485_;
goto v___jp_3438_;
}
else
{
lean_object* v___x_3518_; 
lean_dec_ref(v___x_3351_);
lean_del_object(v___x_3302_);
lean_dec(v_searchFuel_3286_);
lean_inc(v_mvarId_3288_);
v___x_3518_ = l_Lean_MVarId_getType(v_mvarId_3288_, v___y_3482_, v___y_3483_, v___y_3484_, v___y_3485_);
if (lean_obj_tag(v___x_3518_) == 0)
{
lean_object* v_a_3519_; lean_object* v___x_3520_; lean_object* v___x_3521_; 
v_a_3519_ = lean_ctor_get(v___x_3518_, 0);
lean_inc(v_a_3519_);
lean_dec_ref_known(v___x_3518_, 1);
v___x_3520_ = l_Lean_LocalDecl_toExpr(v_val_3314_);
v___x_3521_ = l_Lean_Meta_mkEqOfHEq(v___x_3520_, v___x_3298_, v___y_3482_, v___y_3483_, v___y_3484_, v___y_3485_);
if (lean_obj_tag(v___x_3521_) == 0)
{
lean_object* v_a_3522_; lean_object* v___x_3523_; 
v_a_3522_ = lean_ctor_get(v___x_3521_, 0);
lean_inc(v_a_3522_);
lean_dec_ref_known(v___x_3521_, 1);
v___x_3523_ = l_Lean_Meta_mkNoConfusion(v_a_3519_, v_a_3522_, v___y_3482_, v___y_3483_, v___y_3484_, v___y_3485_);
if (lean_obj_tag(v___x_3523_) == 0)
{
lean_object* v_a_3524_; lean_object* v___x_3525_; 
v_a_3524_ = lean_ctor_get(v___x_3523_, 0);
lean_inc(v_a_3524_);
lean_dec_ref_known(v___x_3523_, 1);
v___x_3525_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_3288_, v_a_3524_, v___y_3483_);
if (lean_obj_tag(v___x_3525_) == 0)
{
lean_object* v___x_3526_; lean_object* v___x_3528_; 
lean_dec_ref_known(v___x_3525_, 1);
v___x_3526_ = lean_box(v___x_3298_);
if (v_isShared_3510_ == 0)
{
lean_ctor_set(v___x_3509_, 0, v___x_3526_);
v___x_3528_ = v___x_3509_;
goto v_reusejp_3527_;
}
else
{
lean_object* v_reuseFailAlloc_3535_; 
v_reuseFailAlloc_3535_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3535_, 0, v___x_3526_);
v___x_3528_ = v_reuseFailAlloc_3535_;
goto v_reusejp_3527_;
}
v_reusejp_3527_:
{
lean_object* v___x_3530_; 
if (v_isShared_3497_ == 0)
{
lean_ctor_set(v___x_3496_, 1, v___x_3318_);
lean_ctor_set(v___x_3496_, 0, v___x_3528_);
v___x_3530_ = v___x_3496_;
goto v_reusejp_3529_;
}
else
{
lean_object* v_reuseFailAlloc_3534_; 
v_reuseFailAlloc_3534_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3534_, 0, v___x_3528_);
lean_ctor_set(v_reuseFailAlloc_3534_, 1, v___x_3318_);
v___x_3530_ = v_reuseFailAlloc_3534_;
goto v_reusejp_3529_;
}
v_reusejp_3529_:
{
lean_object* v___x_3532_; 
if (v_isShared_3503_ == 0)
{
lean_ctor_set_tag(v___x_3502_, 0);
lean_ctor_set(v___x_3502_, 0, v___x_3530_);
v___x_3532_ = v___x_3502_;
goto v_reusejp_3531_;
}
else
{
lean_object* v_reuseFailAlloc_3533_; 
v_reuseFailAlloc_3533_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3533_, 0, v___x_3530_);
v___x_3532_ = v_reuseFailAlloc_3533_;
goto v_reusejp_3531_;
}
v_reusejp_3531_:
{
v_a_3322_ = v___x_3532_;
goto v___jp_3321_;
}
}
}
}
else
{
lean_object* v_a_3536_; lean_object* v___x_3538_; uint8_t v_isShared_3539_; uint8_t v_isSharedCheck_3543_; 
lean_del_object(v___x_3509_);
lean_del_object(v___x_3502_);
lean_del_object(v___x_3496_);
lean_del_object(v___x_3316_);
lean_dec(v_snd_3300_);
v_a_3536_ = lean_ctor_get(v___x_3525_, 0);
v_isSharedCheck_3543_ = !lean_is_exclusive(v___x_3525_);
if (v_isSharedCheck_3543_ == 0)
{
v___x_3538_ = v___x_3525_;
v_isShared_3539_ = v_isSharedCheck_3543_;
goto v_resetjp_3537_;
}
else
{
lean_inc(v_a_3536_);
lean_dec(v___x_3525_);
v___x_3538_ = lean_box(0);
v_isShared_3539_ = v_isSharedCheck_3543_;
goto v_resetjp_3537_;
}
v_resetjp_3537_:
{
lean_object* v___x_3541_; 
if (v_isShared_3539_ == 0)
{
v___x_3541_ = v___x_3538_;
goto v_reusejp_3540_;
}
else
{
lean_object* v_reuseFailAlloc_3542_; 
v_reuseFailAlloc_3542_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3542_, 0, v_a_3536_);
v___x_3541_ = v_reuseFailAlloc_3542_;
goto v_reusejp_3540_;
}
v_reusejp_3540_:
{
return v___x_3541_;
}
}
}
}
else
{
lean_object* v_a_3544_; lean_object* v___x_3546_; uint8_t v_isShared_3547_; uint8_t v_isSharedCheck_3551_; 
lean_del_object(v___x_3509_);
lean_del_object(v___x_3502_);
lean_del_object(v___x_3496_);
lean_del_object(v___x_3316_);
lean_dec(v_snd_3300_);
lean_dec(v_mvarId_3288_);
v_a_3544_ = lean_ctor_get(v___x_3523_, 0);
v_isSharedCheck_3551_ = !lean_is_exclusive(v___x_3523_);
if (v_isSharedCheck_3551_ == 0)
{
v___x_3546_ = v___x_3523_;
v_isShared_3547_ = v_isSharedCheck_3551_;
goto v_resetjp_3545_;
}
else
{
lean_inc(v_a_3544_);
lean_dec(v___x_3523_);
v___x_3546_ = lean_box(0);
v_isShared_3547_ = v_isSharedCheck_3551_;
goto v_resetjp_3545_;
}
v_resetjp_3545_:
{
lean_object* v___x_3549_; 
if (v_isShared_3547_ == 0)
{
v___x_3549_ = v___x_3546_;
goto v_reusejp_3548_;
}
else
{
lean_object* v_reuseFailAlloc_3550_; 
v_reuseFailAlloc_3550_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3550_, 0, v_a_3544_);
v___x_3549_ = v_reuseFailAlloc_3550_;
goto v_reusejp_3548_;
}
v_reusejp_3548_:
{
return v___x_3549_;
}
}
}
}
else
{
lean_object* v_a_3552_; lean_object* v___x_3554_; uint8_t v_isShared_3555_; uint8_t v_isSharedCheck_3559_; 
lean_dec(v_a_3519_);
lean_del_object(v___x_3509_);
lean_del_object(v___x_3502_);
lean_del_object(v___x_3496_);
lean_del_object(v___x_3316_);
lean_dec(v_snd_3300_);
lean_dec(v_mvarId_3288_);
v_a_3552_ = lean_ctor_get(v___x_3521_, 0);
v_isSharedCheck_3559_ = !lean_is_exclusive(v___x_3521_);
if (v_isSharedCheck_3559_ == 0)
{
v___x_3554_ = v___x_3521_;
v_isShared_3555_ = v_isSharedCheck_3559_;
goto v_resetjp_3553_;
}
else
{
lean_inc(v_a_3552_);
lean_dec(v___x_3521_);
v___x_3554_ = lean_box(0);
v_isShared_3555_ = v_isSharedCheck_3559_;
goto v_resetjp_3553_;
}
v_resetjp_3553_:
{
lean_object* v___x_3557_; 
if (v_isShared_3555_ == 0)
{
v___x_3557_ = v___x_3554_;
goto v_reusejp_3556_;
}
else
{
lean_object* v_reuseFailAlloc_3558_; 
v_reuseFailAlloc_3558_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3558_, 0, v_a_3552_);
v___x_3557_ = v_reuseFailAlloc_3558_;
goto v_reusejp_3556_;
}
v_reusejp_3556_:
{
return v___x_3557_;
}
}
}
}
else
{
lean_object* v_a_3560_; lean_object* v___x_3562_; uint8_t v_isShared_3563_; uint8_t v_isSharedCheck_3567_; 
lean_del_object(v___x_3509_);
lean_del_object(v___x_3502_);
lean_del_object(v___x_3496_);
lean_del_object(v___x_3316_);
lean_dec(v_val_3314_);
lean_dec(v_snd_3300_);
lean_dec(v_mvarId_3288_);
v_a_3560_ = lean_ctor_get(v___x_3518_, 0);
v_isSharedCheck_3567_ = !lean_is_exclusive(v___x_3518_);
if (v_isSharedCheck_3567_ == 0)
{
v___x_3562_ = v___x_3518_;
v_isShared_3563_ = v_isSharedCheck_3567_;
goto v_resetjp_3561_;
}
else
{
lean_inc(v_a_3560_);
lean_dec(v___x_3518_);
v___x_3562_ = lean_box(0);
v_isShared_3563_ = v_isSharedCheck_3567_;
goto v_resetjp_3561_;
}
v_resetjp_3561_:
{
lean_object* v___x_3565_; 
if (v_isShared_3563_ == 0)
{
v___x_3565_ = v___x_3562_;
goto v_reusejp_3564_;
}
else
{
lean_object* v_reuseFailAlloc_3566_; 
v_reuseFailAlloc_3566_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3566_, 0, v_a_3560_);
v___x_3565_ = v_reuseFailAlloc_3566_;
goto v_reusejp_3564_;
}
v_reusejp_3564_:
{
return v___x_3565_;
}
}
}
}
}
else
{
lean_object* v_a_3568_; lean_object* v___x_3570_; uint8_t v_isShared_3571_; uint8_t v_isSharedCheck_3575_; 
lean_del_object(v___x_3509_);
lean_del_object(v___x_3502_);
lean_del_object(v___x_3496_);
lean_dec_ref(v___x_3351_);
lean_del_object(v___x_3316_);
lean_dec(v_val_3314_);
lean_del_object(v___x_3302_);
lean_dec(v_snd_3300_);
lean_dec(v_mvarId_3288_);
lean_dec(v_searchFuel_3286_);
v_a_3568_ = lean_ctor_get(v___x_3515_, 0);
v_isSharedCheck_3575_ = !lean_is_exclusive(v___x_3515_);
if (v_isSharedCheck_3575_ == 0)
{
v___x_3570_ = v___x_3515_;
v_isShared_3571_ = v_isSharedCheck_3575_;
goto v_resetjp_3569_;
}
else
{
lean_inc(v_a_3568_);
lean_dec(v___x_3515_);
v___x_3570_ = lean_box(0);
v_isShared_3571_ = v_isSharedCheck_3575_;
goto v_resetjp_3569_;
}
v_resetjp_3569_:
{
lean_object* v___x_3573_; 
if (v_isShared_3571_ == 0)
{
v___x_3573_ = v___x_3570_;
goto v_reusejp_3572_;
}
else
{
lean_object* v_reuseFailAlloc_3574_; 
v_reuseFailAlloc_3574_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3574_, 0, v_a_3568_);
v___x_3573_ = v_reuseFailAlloc_3574_;
goto v_reusejp_3572_;
}
v_reusejp_3572_:
{
return v___x_3573_;
}
}
}
}
else
{
lean_del_object(v___x_3509_);
lean_del_object(v___x_3502_);
lean_del_object(v___x_3496_);
lean_dec(v_fst_3493_);
lean_dec(v_fst_3491_);
v___y_3439_ = v_isEq_3481_;
v_isHEq_3440_ = v___x_3298_;
v___y_3441_ = v___y_3482_;
v___y_3442_ = v___y_3483_;
v___y_3443_ = v___y_3484_;
v___y_3444_ = v___y_3485_;
goto v___jp_3438_;
}
}
}
else
{
lean_dec(v_a_3505_);
lean_del_object(v___x_3502_);
lean_dec(v_val_3500_);
lean_del_object(v___x_3496_);
lean_dec(v_fst_3493_);
lean_dec(v_fst_3491_);
v___y_3439_ = v_isEq_3481_;
v_isHEq_3440_ = v___x_3298_;
v___y_3441_ = v___y_3482_;
v___y_3442_ = v___y_3483_;
v___y_3443_ = v___y_3484_;
v___y_3444_ = v___y_3485_;
goto v___jp_3438_;
}
}
else
{
lean_object* v_a_3577_; lean_object* v___x_3579_; uint8_t v_isShared_3580_; uint8_t v_isSharedCheck_3584_; 
lean_del_object(v___x_3502_);
lean_dec(v_val_3500_);
lean_del_object(v___x_3496_);
lean_dec(v_fst_3493_);
lean_dec(v_fst_3491_);
lean_dec_ref(v___x_3351_);
lean_del_object(v___x_3316_);
lean_dec(v_val_3314_);
lean_del_object(v___x_3302_);
lean_dec(v_snd_3300_);
lean_dec(v_mvarId_3288_);
lean_dec(v_searchFuel_3286_);
v_a_3577_ = lean_ctor_get(v___x_3504_, 0);
v_isSharedCheck_3584_ = !lean_is_exclusive(v___x_3504_);
if (v_isSharedCheck_3584_ == 0)
{
v___x_3579_ = v___x_3504_;
v_isShared_3580_ = v_isSharedCheck_3584_;
goto v_resetjp_3578_;
}
else
{
lean_inc(v_a_3577_);
lean_dec(v___x_3504_);
v___x_3579_ = lean_box(0);
v_isShared_3580_ = v_isSharedCheck_3584_;
goto v_resetjp_3578_;
}
v_resetjp_3578_:
{
lean_object* v___x_3582_; 
if (v_isShared_3580_ == 0)
{
v___x_3582_ = v___x_3579_;
goto v_reusejp_3581_;
}
else
{
lean_object* v_reuseFailAlloc_3583_; 
v_reuseFailAlloc_3583_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3583_, 0, v_a_3577_);
v___x_3582_ = v_reuseFailAlloc_3583_;
goto v_reusejp_3581_;
}
v_reusejp_3581_:
{
return v___x_3582_;
}
}
}
}
}
else
{
lean_dec(v_a_3499_);
lean_del_object(v___x_3496_);
lean_dec(v_snd_3494_);
lean_dec(v_fst_3493_);
lean_dec(v_fst_3491_);
v___y_3439_ = v_isEq_3481_;
v_isHEq_3440_ = v___x_3298_;
v___y_3441_ = v___y_3482_;
v___y_3442_ = v___y_3483_;
v___y_3443_ = v___y_3484_;
v___y_3444_ = v___y_3485_;
goto v___jp_3438_;
}
}
else
{
lean_object* v_a_3586_; lean_object* v___x_3588_; uint8_t v_isShared_3589_; uint8_t v_isSharedCheck_3593_; 
lean_del_object(v___x_3496_);
lean_dec(v_snd_3494_);
lean_dec(v_fst_3493_);
lean_dec(v_fst_3491_);
lean_dec_ref(v___x_3351_);
lean_del_object(v___x_3316_);
lean_dec(v_val_3314_);
lean_del_object(v___x_3302_);
lean_dec(v_snd_3300_);
lean_dec(v_mvarId_3288_);
lean_dec(v_searchFuel_3286_);
v_a_3586_ = lean_ctor_get(v___x_3498_, 0);
v_isSharedCheck_3593_ = !lean_is_exclusive(v___x_3498_);
if (v_isSharedCheck_3593_ == 0)
{
v___x_3588_ = v___x_3498_;
v_isShared_3589_ = v_isSharedCheck_3593_;
goto v_resetjp_3587_;
}
else
{
lean_inc(v_a_3586_);
lean_dec(v___x_3498_);
v___x_3588_ = lean_box(0);
v_isShared_3589_ = v_isSharedCheck_3593_;
goto v_resetjp_3587_;
}
v_resetjp_3587_:
{
lean_object* v___x_3591_; 
if (v_isShared_3589_ == 0)
{
v___x_3591_ = v___x_3588_;
goto v_reusejp_3590_;
}
else
{
lean_object* v_reuseFailAlloc_3592_; 
v_reuseFailAlloc_3592_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3592_, 0, v_a_3586_);
v___x_3591_ = v_reuseFailAlloc_3592_;
goto v_reusejp_3590_;
}
v_reusejp_3590_:
{
return v___x_3591_;
}
}
}
}
}
else
{
lean_dec(v_a_3487_);
v___y_3439_ = v_isEq_3481_;
v_isHEq_3440_ = v___x_3320_;
v___y_3441_ = v___y_3482_;
v___y_3442_ = v___y_3483_;
v___y_3443_ = v___y_3484_;
v___y_3444_ = v___y_3485_;
goto v___jp_3438_;
}
}
else
{
lean_object* v_a_3595_; lean_object* v___x_3597_; uint8_t v_isShared_3598_; uint8_t v_isSharedCheck_3602_; 
lean_dec_ref(v___x_3351_);
lean_del_object(v___x_3316_);
lean_dec(v_val_3314_);
lean_del_object(v___x_3302_);
lean_dec(v_snd_3300_);
lean_dec(v_mvarId_3288_);
lean_dec(v_searchFuel_3286_);
v_a_3595_ = lean_ctor_get(v___x_3486_, 0);
v_isSharedCheck_3602_ = !lean_is_exclusive(v___x_3486_);
if (v_isSharedCheck_3602_ == 0)
{
v___x_3597_ = v___x_3486_;
v_isShared_3598_ = v_isSharedCheck_3602_;
goto v_resetjp_3596_;
}
else
{
lean_inc(v_a_3595_);
lean_dec(v___x_3486_);
v___x_3597_ = lean_box(0);
v_isShared_3598_ = v_isSharedCheck_3602_;
goto v_resetjp_3596_;
}
v_resetjp_3596_:
{
lean_object* v___x_3600_; 
if (v_isShared_3598_ == 0)
{
v___x_3600_ = v___x_3597_;
goto v_reusejp_3599_;
}
else
{
lean_object* v_reuseFailAlloc_3601_; 
v_reuseFailAlloc_3601_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3601_, 0, v_a_3595_);
v___x_3600_ = v_reuseFailAlloc_3601_;
goto v_reusejp_3599_;
}
v_reusejp_3599_:
{
return v___x_3600_;
}
}
}
}
v___jp_3603_:
{
lean_object* v___x_3608_; 
lean_inc_ref(v___x_3351_);
v___x_3608_ = l_Lean_Meta_matchEq_x3f(v___x_3351_, v___y_3604_, v___y_3605_, v___y_3606_, v___y_3607_);
if (lean_obj_tag(v___x_3608_) == 0)
{
lean_object* v_a_3609_; 
v_a_3609_ = lean_ctor_get(v___x_3608_, 0);
lean_inc(v_a_3609_);
lean_dec_ref_known(v___x_3608_, 1);
if (lean_obj_tag(v_a_3609_) == 1)
{
lean_object* v_val_3610_; lean_object* v_snd_3611_; lean_object* v_fst_3612_; lean_object* v_snd_3613_; lean_object* v___x_3615_; uint8_t v_isShared_3616_; uint8_t v_isSharedCheck_3692_; 
v_val_3610_ = lean_ctor_get(v_a_3609_, 0);
lean_inc(v_val_3610_);
lean_dec_ref_known(v_a_3609_, 1);
v_snd_3611_ = lean_ctor_get(v_val_3610_, 1);
lean_inc(v_snd_3611_);
lean_dec(v_val_3610_);
v_fst_3612_ = lean_ctor_get(v_snd_3611_, 0);
v_snd_3613_ = lean_ctor_get(v_snd_3611_, 1);
v_isSharedCheck_3692_ = !lean_is_exclusive(v_snd_3611_);
if (v_isSharedCheck_3692_ == 0)
{
v___x_3615_ = v_snd_3611_;
v_isShared_3616_ = v_isSharedCheck_3692_;
goto v_resetjp_3614_;
}
else
{
lean_inc(v_snd_3613_);
lean_inc(v_fst_3612_);
lean_dec(v_snd_3611_);
v___x_3615_ = lean_box(0);
v_isShared_3616_ = v_isSharedCheck_3692_;
goto v_resetjp_3614_;
}
v_resetjp_3614_:
{
lean_object* v___x_3617_; 
v___x_3617_ = l_Lean_Meta_matchConstructorApp_x3f(v_fst_3612_, v___y_3604_, v___y_3605_, v___y_3606_, v___y_3607_);
if (lean_obj_tag(v___x_3617_) == 0)
{
lean_object* v_a_3618_; 
v_a_3618_ = lean_ctor_get(v___x_3617_, 0);
lean_inc(v_a_3618_);
lean_dec_ref_known(v___x_3617_, 1);
if (lean_obj_tag(v_a_3618_) == 1)
{
lean_object* v_val_3619_; lean_object* v___x_3621_; uint8_t v_isShared_3622_; uint8_t v_isSharedCheck_3683_; 
v_val_3619_ = lean_ctor_get(v_a_3618_, 0);
v_isSharedCheck_3683_ = !lean_is_exclusive(v_a_3618_);
if (v_isSharedCheck_3683_ == 0)
{
v___x_3621_ = v_a_3618_;
v_isShared_3622_ = v_isSharedCheck_3683_;
goto v_resetjp_3620_;
}
else
{
lean_inc(v_val_3619_);
lean_dec(v_a_3618_);
v___x_3621_ = lean_box(0);
v_isShared_3622_ = v_isSharedCheck_3683_;
goto v_resetjp_3620_;
}
v_resetjp_3620_:
{
lean_object* v___x_3623_; 
v___x_3623_ = l_Lean_Meta_matchConstructorApp_x3f(v_snd_3613_, v___y_3604_, v___y_3605_, v___y_3606_, v___y_3607_);
if (lean_obj_tag(v___x_3623_) == 0)
{
lean_object* v_a_3624_; 
v_a_3624_ = lean_ctor_get(v___x_3623_, 0);
lean_inc(v_a_3624_);
lean_dec_ref_known(v___x_3623_, 1);
if (lean_obj_tag(v_a_3624_) == 1)
{
lean_object* v_toConstantVal_3625_; lean_object* v_val_3626_; lean_object* v___x_3628_; uint8_t v_isShared_3629_; uint8_t v_isSharedCheck_3674_; 
v_toConstantVal_3625_ = lean_ctor_get(v_val_3619_, 0);
lean_inc_ref(v_toConstantVal_3625_);
lean_dec(v_val_3619_);
v_val_3626_ = lean_ctor_get(v_a_3624_, 0);
v_isSharedCheck_3674_ = !lean_is_exclusive(v_a_3624_);
if (v_isSharedCheck_3674_ == 0)
{
v___x_3628_ = v_a_3624_;
v_isShared_3629_ = v_isSharedCheck_3674_;
goto v_resetjp_3627_;
}
else
{
lean_inc(v_val_3626_);
lean_dec(v_a_3624_);
v___x_3628_ = lean_box(0);
v_isShared_3629_ = v_isSharedCheck_3674_;
goto v_resetjp_3627_;
}
v_resetjp_3627_:
{
lean_object* v_toConstantVal_3630_; lean_object* v_name_3631_; lean_object* v_name_3632_; uint8_t v___x_3633_; 
v_toConstantVal_3630_ = lean_ctor_get(v_val_3626_, 0);
lean_inc_ref(v_toConstantVal_3630_);
lean_dec(v_val_3626_);
v_name_3631_ = lean_ctor_get(v_toConstantVal_3625_, 0);
lean_inc(v_name_3631_);
lean_dec_ref(v_toConstantVal_3625_);
v_name_3632_ = lean_ctor_get(v_toConstantVal_3630_, 0);
lean_inc(v_name_3632_);
lean_dec_ref(v_toConstantVal_3630_);
v___x_3633_ = lean_name_eq(v_name_3631_, v_name_3632_);
lean_dec(v_name_3632_);
lean_dec(v_name_3631_);
if (v___x_3633_ == 0)
{
lean_object* v___x_3634_; 
lean_dec_ref(v___x_3351_);
lean_del_object(v___x_3302_);
lean_dec(v_searchFuel_3286_);
lean_inc(v_mvarId_3288_);
v___x_3634_ = l_Lean_MVarId_getType(v_mvarId_3288_, v___y_3604_, v___y_3605_, v___y_3606_, v___y_3607_);
if (lean_obj_tag(v___x_3634_) == 0)
{
lean_object* v_a_3635_; lean_object* v___x_3636_; lean_object* v___x_3637_; 
v_a_3635_ = lean_ctor_get(v___x_3634_, 0);
lean_inc(v_a_3635_);
lean_dec_ref_known(v___x_3634_, 1);
v___x_3636_ = l_Lean_LocalDecl_toExpr(v_val_3314_);
v___x_3637_ = l_Lean_Meta_mkNoConfusion(v_a_3635_, v___x_3636_, v___y_3604_, v___y_3605_, v___y_3606_, v___y_3607_);
if (lean_obj_tag(v___x_3637_) == 0)
{
lean_object* v_a_3638_; lean_object* v___x_3639_; 
v_a_3638_ = lean_ctor_get(v___x_3637_, 0);
lean_inc(v_a_3638_);
lean_dec_ref_known(v___x_3637_, 1);
v___x_3639_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_3288_, v_a_3638_, v___y_3605_);
if (lean_obj_tag(v___x_3639_) == 0)
{
lean_object* v___x_3640_; lean_object* v___x_3642_; 
lean_dec_ref_known(v___x_3639_, 1);
v___x_3640_ = lean_box(v___x_3298_);
if (v_isShared_3629_ == 0)
{
lean_ctor_set(v___x_3628_, 0, v___x_3640_);
v___x_3642_ = v___x_3628_;
goto v_reusejp_3641_;
}
else
{
lean_object* v_reuseFailAlloc_3649_; 
v_reuseFailAlloc_3649_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3649_, 0, v___x_3640_);
v___x_3642_ = v_reuseFailAlloc_3649_;
goto v_reusejp_3641_;
}
v_reusejp_3641_:
{
lean_object* v___x_3644_; 
if (v_isShared_3616_ == 0)
{
lean_ctor_set(v___x_3615_, 1, v___x_3318_);
lean_ctor_set(v___x_3615_, 0, v___x_3642_);
v___x_3644_ = v___x_3615_;
goto v_reusejp_3643_;
}
else
{
lean_object* v_reuseFailAlloc_3648_; 
v_reuseFailAlloc_3648_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3648_, 0, v___x_3642_);
lean_ctor_set(v_reuseFailAlloc_3648_, 1, v___x_3318_);
v___x_3644_ = v_reuseFailAlloc_3648_;
goto v_reusejp_3643_;
}
v_reusejp_3643_:
{
lean_object* v___x_3646_; 
if (v_isShared_3622_ == 0)
{
lean_ctor_set_tag(v___x_3621_, 0);
lean_ctor_set(v___x_3621_, 0, v___x_3644_);
v___x_3646_ = v___x_3621_;
goto v_reusejp_3645_;
}
else
{
lean_object* v_reuseFailAlloc_3647_; 
v_reuseFailAlloc_3647_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3647_, 0, v___x_3644_);
v___x_3646_ = v_reuseFailAlloc_3647_;
goto v_reusejp_3645_;
}
v_reusejp_3645_:
{
v_a_3322_ = v___x_3646_;
goto v___jp_3321_;
}
}
}
}
else
{
lean_object* v_a_3650_; lean_object* v___x_3652_; uint8_t v_isShared_3653_; uint8_t v_isSharedCheck_3657_; 
lean_del_object(v___x_3628_);
lean_del_object(v___x_3621_);
lean_del_object(v___x_3615_);
lean_del_object(v___x_3316_);
lean_dec(v_snd_3300_);
v_a_3650_ = lean_ctor_get(v___x_3639_, 0);
v_isSharedCheck_3657_ = !lean_is_exclusive(v___x_3639_);
if (v_isSharedCheck_3657_ == 0)
{
v___x_3652_ = v___x_3639_;
v_isShared_3653_ = v_isSharedCheck_3657_;
goto v_resetjp_3651_;
}
else
{
lean_inc(v_a_3650_);
lean_dec(v___x_3639_);
v___x_3652_ = lean_box(0);
v_isShared_3653_ = v_isSharedCheck_3657_;
goto v_resetjp_3651_;
}
v_resetjp_3651_:
{
lean_object* v___x_3655_; 
if (v_isShared_3653_ == 0)
{
v___x_3655_ = v___x_3652_;
goto v_reusejp_3654_;
}
else
{
lean_object* v_reuseFailAlloc_3656_; 
v_reuseFailAlloc_3656_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3656_, 0, v_a_3650_);
v___x_3655_ = v_reuseFailAlloc_3656_;
goto v_reusejp_3654_;
}
v_reusejp_3654_:
{
return v___x_3655_;
}
}
}
}
else
{
lean_object* v_a_3658_; lean_object* v___x_3660_; uint8_t v_isShared_3661_; uint8_t v_isSharedCheck_3665_; 
lean_del_object(v___x_3628_);
lean_del_object(v___x_3621_);
lean_del_object(v___x_3615_);
lean_del_object(v___x_3316_);
lean_dec(v_snd_3300_);
lean_dec(v_mvarId_3288_);
v_a_3658_ = lean_ctor_get(v___x_3637_, 0);
v_isSharedCheck_3665_ = !lean_is_exclusive(v___x_3637_);
if (v_isSharedCheck_3665_ == 0)
{
v___x_3660_ = v___x_3637_;
v_isShared_3661_ = v_isSharedCheck_3665_;
goto v_resetjp_3659_;
}
else
{
lean_inc(v_a_3658_);
lean_dec(v___x_3637_);
v___x_3660_ = lean_box(0);
v_isShared_3661_ = v_isSharedCheck_3665_;
goto v_resetjp_3659_;
}
v_resetjp_3659_:
{
lean_object* v___x_3663_; 
if (v_isShared_3661_ == 0)
{
v___x_3663_ = v___x_3660_;
goto v_reusejp_3662_;
}
else
{
lean_object* v_reuseFailAlloc_3664_; 
v_reuseFailAlloc_3664_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3664_, 0, v_a_3658_);
v___x_3663_ = v_reuseFailAlloc_3664_;
goto v_reusejp_3662_;
}
v_reusejp_3662_:
{
return v___x_3663_;
}
}
}
}
else
{
lean_object* v_a_3666_; lean_object* v___x_3668_; uint8_t v_isShared_3669_; uint8_t v_isSharedCheck_3673_; 
lean_del_object(v___x_3628_);
lean_del_object(v___x_3621_);
lean_del_object(v___x_3615_);
lean_del_object(v___x_3316_);
lean_dec(v_val_3314_);
lean_dec(v_snd_3300_);
lean_dec(v_mvarId_3288_);
v_a_3666_ = lean_ctor_get(v___x_3634_, 0);
v_isSharedCheck_3673_ = !lean_is_exclusive(v___x_3634_);
if (v_isSharedCheck_3673_ == 0)
{
v___x_3668_ = v___x_3634_;
v_isShared_3669_ = v_isSharedCheck_3673_;
goto v_resetjp_3667_;
}
else
{
lean_inc(v_a_3666_);
lean_dec(v___x_3634_);
v___x_3668_ = lean_box(0);
v_isShared_3669_ = v_isSharedCheck_3673_;
goto v_resetjp_3667_;
}
v_resetjp_3667_:
{
lean_object* v___x_3671_; 
if (v_isShared_3669_ == 0)
{
v___x_3671_ = v___x_3668_;
goto v_reusejp_3670_;
}
else
{
lean_object* v_reuseFailAlloc_3672_; 
v_reuseFailAlloc_3672_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3672_, 0, v_a_3666_);
v___x_3671_ = v_reuseFailAlloc_3672_;
goto v_reusejp_3670_;
}
v_reusejp_3670_:
{
return v___x_3671_;
}
}
}
}
else
{
lean_del_object(v___x_3628_);
lean_del_object(v___x_3621_);
lean_del_object(v___x_3615_);
v_isEq_3481_ = v___x_3298_;
v___y_3482_ = v___y_3604_;
v___y_3483_ = v___y_3605_;
v___y_3484_ = v___y_3606_;
v___y_3485_ = v___y_3607_;
goto v___jp_3480_;
}
}
}
else
{
lean_dec(v_a_3624_);
lean_del_object(v___x_3621_);
lean_dec(v_val_3619_);
lean_del_object(v___x_3615_);
v_isEq_3481_ = v___x_3298_;
v___y_3482_ = v___y_3604_;
v___y_3483_ = v___y_3605_;
v___y_3484_ = v___y_3606_;
v___y_3485_ = v___y_3607_;
goto v___jp_3480_;
}
}
else
{
lean_object* v_a_3675_; lean_object* v___x_3677_; uint8_t v_isShared_3678_; uint8_t v_isSharedCheck_3682_; 
lean_del_object(v___x_3621_);
lean_dec(v_val_3619_);
lean_del_object(v___x_3615_);
lean_dec_ref(v___x_3351_);
lean_del_object(v___x_3316_);
lean_dec(v_val_3314_);
lean_del_object(v___x_3302_);
lean_dec(v_snd_3300_);
lean_dec(v_mvarId_3288_);
lean_dec(v_searchFuel_3286_);
v_a_3675_ = lean_ctor_get(v___x_3623_, 0);
v_isSharedCheck_3682_ = !lean_is_exclusive(v___x_3623_);
if (v_isSharedCheck_3682_ == 0)
{
v___x_3677_ = v___x_3623_;
v_isShared_3678_ = v_isSharedCheck_3682_;
goto v_resetjp_3676_;
}
else
{
lean_inc(v_a_3675_);
lean_dec(v___x_3623_);
v___x_3677_ = lean_box(0);
v_isShared_3678_ = v_isSharedCheck_3682_;
goto v_resetjp_3676_;
}
v_resetjp_3676_:
{
lean_object* v___x_3680_; 
if (v_isShared_3678_ == 0)
{
v___x_3680_ = v___x_3677_;
goto v_reusejp_3679_;
}
else
{
lean_object* v_reuseFailAlloc_3681_; 
v_reuseFailAlloc_3681_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3681_, 0, v_a_3675_);
v___x_3680_ = v_reuseFailAlloc_3681_;
goto v_reusejp_3679_;
}
v_reusejp_3679_:
{
return v___x_3680_;
}
}
}
}
}
else
{
lean_dec(v_a_3618_);
lean_del_object(v___x_3615_);
lean_dec(v_snd_3613_);
v_isEq_3481_ = v___x_3298_;
v___y_3482_ = v___y_3604_;
v___y_3483_ = v___y_3605_;
v___y_3484_ = v___y_3606_;
v___y_3485_ = v___y_3607_;
goto v___jp_3480_;
}
}
else
{
lean_object* v_a_3684_; lean_object* v___x_3686_; uint8_t v_isShared_3687_; uint8_t v_isSharedCheck_3691_; 
lean_del_object(v___x_3615_);
lean_dec(v_snd_3613_);
lean_dec_ref(v___x_3351_);
lean_del_object(v___x_3316_);
lean_dec(v_val_3314_);
lean_del_object(v___x_3302_);
lean_dec(v_snd_3300_);
lean_dec(v_mvarId_3288_);
lean_dec(v_searchFuel_3286_);
v_a_3684_ = lean_ctor_get(v___x_3617_, 0);
v_isSharedCheck_3691_ = !lean_is_exclusive(v___x_3617_);
if (v_isSharedCheck_3691_ == 0)
{
v___x_3686_ = v___x_3617_;
v_isShared_3687_ = v_isSharedCheck_3691_;
goto v_resetjp_3685_;
}
else
{
lean_inc(v_a_3684_);
lean_dec(v___x_3617_);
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
lean_dec(v_a_3609_);
v_isEq_3481_ = v___x_3320_;
v___y_3482_ = v___y_3604_;
v___y_3483_ = v___y_3605_;
v___y_3484_ = v___y_3606_;
v___y_3485_ = v___y_3607_;
goto v___jp_3480_;
}
}
else
{
lean_object* v_a_3693_; lean_object* v___x_3695_; uint8_t v_isShared_3696_; uint8_t v_isSharedCheck_3700_; 
lean_dec_ref(v___x_3351_);
lean_del_object(v___x_3316_);
lean_dec(v_val_3314_);
lean_del_object(v___x_3302_);
lean_dec(v_snd_3300_);
lean_dec(v_mvarId_3288_);
lean_dec(v_searchFuel_3286_);
v_a_3693_ = lean_ctor_get(v___x_3608_, 0);
v_isSharedCheck_3700_ = !lean_is_exclusive(v___x_3608_);
if (v_isSharedCheck_3700_ == 0)
{
v___x_3695_ = v___x_3608_;
v_isShared_3696_ = v_isSharedCheck_3700_;
goto v_resetjp_3694_;
}
else
{
lean_inc(v_a_3693_);
lean_dec(v___x_3608_);
v___x_3695_ = lean_box(0);
v_isShared_3696_ = v_isSharedCheck_3700_;
goto v_resetjp_3694_;
}
v_resetjp_3694_:
{
lean_object* v___x_3698_; 
if (v_isShared_3696_ == 0)
{
v___x_3698_ = v___x_3695_;
goto v_reusejp_3697_;
}
else
{
lean_object* v_reuseFailAlloc_3699_; 
v_reuseFailAlloc_3699_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3699_, 0, v_a_3693_);
v___x_3698_ = v_reuseFailAlloc_3699_;
goto v_reusejp_3697_;
}
v_reusejp_3697_:
{
return v___x_3698_;
}
}
}
}
v___jp_3701_:
{
lean_object* v___x_3706_; 
lean_inc_ref(v___x_3351_);
v___x_3706_ = l_Lean_refutableHasNotBit_x3f(v___x_3351_, v___y_3702_, v___y_3703_, v___y_3704_, v___y_3705_);
if (lean_obj_tag(v___x_3706_) == 0)
{
lean_object* v_a_3707_; 
v_a_3707_ = lean_ctor_get(v___x_3706_, 0);
lean_inc(v_a_3707_);
lean_dec_ref_known(v___x_3706_, 1);
if (lean_obj_tag(v_a_3707_) == 1)
{
lean_object* v_val_3708_; lean_object* v___x_3710_; uint8_t v_isShared_3711_; uint8_t v_isSharedCheck_3748_; 
lean_dec_ref(v___x_3351_);
lean_del_object(v___x_3302_);
lean_dec(v_searchFuel_3286_);
v_val_3708_ = lean_ctor_get(v_a_3707_, 0);
v_isSharedCheck_3748_ = !lean_is_exclusive(v_a_3707_);
if (v_isSharedCheck_3748_ == 0)
{
v___x_3710_ = v_a_3707_;
v_isShared_3711_ = v_isSharedCheck_3748_;
goto v_resetjp_3709_;
}
else
{
lean_inc(v_val_3708_);
lean_dec(v_a_3707_);
v___x_3710_ = lean_box(0);
v_isShared_3711_ = v_isSharedCheck_3748_;
goto v_resetjp_3709_;
}
v_resetjp_3709_:
{
lean_object* v___x_3712_; 
lean_inc(v_mvarId_3288_);
v___x_3712_ = l_Lean_MVarId_getType(v_mvarId_3288_, v___y_3702_, v___y_3703_, v___y_3704_, v___y_3705_);
if (lean_obj_tag(v___x_3712_) == 0)
{
lean_object* v_a_3713_; lean_object* v___x_3714_; lean_object* v___x_3715_; 
v_a_3713_ = lean_ctor_get(v___x_3712_, 0);
lean_inc(v_a_3713_);
lean_dec_ref_known(v___x_3712_, 1);
v___x_3714_ = l_Lean_LocalDecl_toExpr(v_val_3314_);
v___x_3715_ = l_Lean_Meta_mkAbsurd(v_a_3713_, v_val_3708_, v___x_3714_, v___y_3702_, v___y_3703_, v___y_3704_, v___y_3705_);
if (lean_obj_tag(v___x_3715_) == 0)
{
lean_object* v_a_3716_; lean_object* v___x_3717_; 
v_a_3716_ = lean_ctor_get(v___x_3715_, 0);
lean_inc(v_a_3716_);
lean_dec_ref_known(v___x_3715_, 1);
v___x_3717_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_3288_, v_a_3716_, v___y_3703_);
if (lean_obj_tag(v___x_3717_) == 0)
{
lean_object* v___x_3718_; lean_object* v___x_3720_; 
lean_dec_ref_known(v___x_3717_, 1);
v___x_3718_ = lean_box(v___x_3298_);
if (v_isShared_3711_ == 0)
{
lean_ctor_set(v___x_3710_, 0, v___x_3718_);
v___x_3720_ = v___x_3710_;
goto v_reusejp_3719_;
}
else
{
lean_object* v_reuseFailAlloc_3723_; 
v_reuseFailAlloc_3723_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3723_, 0, v___x_3718_);
v___x_3720_ = v_reuseFailAlloc_3723_;
goto v_reusejp_3719_;
}
v_reusejp_3719_:
{
lean_object* v___x_3721_; lean_object* v___x_3722_; 
v___x_3721_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3721_, 0, v___x_3720_);
lean_ctor_set(v___x_3721_, 1, v___x_3318_);
v___x_3722_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3722_, 0, v___x_3721_);
v_a_3322_ = v___x_3722_;
goto v___jp_3321_;
}
}
else
{
lean_object* v_a_3724_; lean_object* v___x_3726_; uint8_t v_isShared_3727_; uint8_t v_isSharedCheck_3731_; 
lean_del_object(v___x_3710_);
lean_del_object(v___x_3316_);
lean_dec(v_snd_3300_);
v_a_3724_ = lean_ctor_get(v___x_3717_, 0);
v_isSharedCheck_3731_ = !lean_is_exclusive(v___x_3717_);
if (v_isSharedCheck_3731_ == 0)
{
v___x_3726_ = v___x_3717_;
v_isShared_3727_ = v_isSharedCheck_3731_;
goto v_resetjp_3725_;
}
else
{
lean_inc(v_a_3724_);
lean_dec(v___x_3717_);
v___x_3726_ = lean_box(0);
v_isShared_3727_ = v_isSharedCheck_3731_;
goto v_resetjp_3725_;
}
v_resetjp_3725_:
{
lean_object* v___x_3729_; 
if (v_isShared_3727_ == 0)
{
v___x_3729_ = v___x_3726_;
goto v_reusejp_3728_;
}
else
{
lean_object* v_reuseFailAlloc_3730_; 
v_reuseFailAlloc_3730_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3730_, 0, v_a_3724_);
v___x_3729_ = v_reuseFailAlloc_3730_;
goto v_reusejp_3728_;
}
v_reusejp_3728_:
{
return v___x_3729_;
}
}
}
}
else
{
lean_object* v_a_3732_; lean_object* v___x_3734_; uint8_t v_isShared_3735_; uint8_t v_isSharedCheck_3739_; 
lean_del_object(v___x_3710_);
lean_del_object(v___x_3316_);
lean_dec(v_snd_3300_);
lean_dec(v_mvarId_3288_);
v_a_3732_ = lean_ctor_get(v___x_3715_, 0);
v_isSharedCheck_3739_ = !lean_is_exclusive(v___x_3715_);
if (v_isSharedCheck_3739_ == 0)
{
v___x_3734_ = v___x_3715_;
v_isShared_3735_ = v_isSharedCheck_3739_;
goto v_resetjp_3733_;
}
else
{
lean_inc(v_a_3732_);
lean_dec(v___x_3715_);
v___x_3734_ = lean_box(0);
v_isShared_3735_ = v_isSharedCheck_3739_;
goto v_resetjp_3733_;
}
v_resetjp_3733_:
{
lean_object* v___x_3737_; 
if (v_isShared_3735_ == 0)
{
v___x_3737_ = v___x_3734_;
goto v_reusejp_3736_;
}
else
{
lean_object* v_reuseFailAlloc_3738_; 
v_reuseFailAlloc_3738_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3738_, 0, v_a_3732_);
v___x_3737_ = v_reuseFailAlloc_3738_;
goto v_reusejp_3736_;
}
v_reusejp_3736_:
{
return v___x_3737_;
}
}
}
}
else
{
lean_object* v_a_3740_; lean_object* v___x_3742_; uint8_t v_isShared_3743_; uint8_t v_isSharedCheck_3747_; 
lean_del_object(v___x_3710_);
lean_dec(v_val_3708_);
lean_del_object(v___x_3316_);
lean_dec(v_val_3314_);
lean_dec(v_snd_3300_);
lean_dec(v_mvarId_3288_);
v_a_3740_ = lean_ctor_get(v___x_3712_, 0);
v_isSharedCheck_3747_ = !lean_is_exclusive(v___x_3712_);
if (v_isSharedCheck_3747_ == 0)
{
v___x_3742_ = v___x_3712_;
v_isShared_3743_ = v_isSharedCheck_3747_;
goto v_resetjp_3741_;
}
else
{
lean_inc(v_a_3740_);
lean_dec(v___x_3712_);
v___x_3742_ = lean_box(0);
v_isShared_3743_ = v_isSharedCheck_3747_;
goto v_resetjp_3741_;
}
v_resetjp_3741_:
{
lean_object* v___x_3745_; 
if (v_isShared_3743_ == 0)
{
v___x_3745_ = v___x_3742_;
goto v_reusejp_3744_;
}
else
{
lean_object* v_reuseFailAlloc_3746_; 
v_reuseFailAlloc_3746_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3746_, 0, v_a_3740_);
v___x_3745_ = v_reuseFailAlloc_3746_;
goto v_reusejp_3744_;
}
v_reusejp_3744_:
{
return v___x_3745_;
}
}
}
}
}
else
{
lean_object* v___x_3749_; 
lean_dec(v_a_3707_);
lean_inc_ref(v___x_3351_);
v___x_3749_ = l_Lean_Meta_matchNe_x3f(v___x_3351_, v___y_3702_, v___y_3703_, v___y_3704_, v___y_3705_);
if (lean_obj_tag(v___x_3749_) == 0)
{
lean_object* v_a_3750_; 
v_a_3750_ = lean_ctor_get(v___x_3749_, 0);
lean_inc(v_a_3750_);
lean_dec_ref_known(v___x_3749_, 1);
if (lean_obj_tag(v_a_3750_) == 1)
{
lean_object* v_val_3751_; lean_object* v___x_3753_; uint8_t v_isShared_3754_; uint8_t v_isSharedCheck_3821_; 
v_val_3751_ = lean_ctor_get(v_a_3750_, 0);
v_isSharedCheck_3821_ = !lean_is_exclusive(v_a_3750_);
if (v_isSharedCheck_3821_ == 0)
{
v___x_3753_ = v_a_3750_;
v_isShared_3754_ = v_isSharedCheck_3821_;
goto v_resetjp_3752_;
}
else
{
lean_inc(v_val_3751_);
lean_dec(v_a_3750_);
v___x_3753_ = lean_box(0);
v_isShared_3754_ = v_isSharedCheck_3821_;
goto v_resetjp_3752_;
}
v_resetjp_3752_:
{
lean_object* v_snd_3755_; lean_object* v_fst_3756_; lean_object* v_snd_3757_; lean_object* v___x_3759_; uint8_t v_isShared_3760_; uint8_t v_isSharedCheck_3820_; 
v_snd_3755_ = lean_ctor_get(v_val_3751_, 1);
lean_inc(v_snd_3755_);
lean_dec(v_val_3751_);
v_fst_3756_ = lean_ctor_get(v_snd_3755_, 0);
v_snd_3757_ = lean_ctor_get(v_snd_3755_, 1);
v_isSharedCheck_3820_ = !lean_is_exclusive(v_snd_3755_);
if (v_isSharedCheck_3820_ == 0)
{
v___x_3759_ = v_snd_3755_;
v_isShared_3760_ = v_isSharedCheck_3820_;
goto v_resetjp_3758_;
}
else
{
lean_inc(v_snd_3757_);
lean_inc(v_fst_3756_);
lean_dec(v_snd_3755_);
v___x_3759_ = lean_box(0);
v_isShared_3760_ = v_isSharedCheck_3820_;
goto v_resetjp_3758_;
}
v_resetjp_3758_:
{
lean_object* v___x_3761_; 
lean_inc(v_fst_3756_);
v___x_3761_ = l_Lean_Meta_isExprDefEq(v_fst_3756_, v_snd_3757_, v___y_3702_, v___y_3703_, v___y_3704_, v___y_3705_);
if (lean_obj_tag(v___x_3761_) == 0)
{
lean_object* v_a_3762_; uint8_t v___x_3763_; 
v_a_3762_ = lean_ctor_get(v___x_3761_, 0);
lean_inc(v_a_3762_);
lean_dec_ref_known(v___x_3761_, 1);
v___x_3763_ = lean_unbox(v_a_3762_);
lean_dec(v_a_3762_);
if (v___x_3763_ == 0)
{
lean_del_object(v___x_3759_);
lean_dec(v_fst_3756_);
lean_del_object(v___x_3753_);
v___y_3604_ = v___y_3702_;
v___y_3605_ = v___y_3703_;
v___y_3606_ = v___y_3704_;
v___y_3607_ = v___y_3705_;
goto v___jp_3603_;
}
else
{
lean_object* v___x_3764_; 
lean_dec_ref(v___x_3351_);
lean_del_object(v___x_3302_);
lean_dec(v_searchFuel_3286_);
lean_inc(v_mvarId_3288_);
v___x_3764_ = l_Lean_MVarId_getType(v_mvarId_3288_, v___y_3702_, v___y_3703_, v___y_3704_, v___y_3705_);
if (lean_obj_tag(v___x_3764_) == 0)
{
lean_object* v_a_3765_; lean_object* v___x_3766_; 
v_a_3765_ = lean_ctor_get(v___x_3764_, 0);
lean_inc(v_a_3765_);
lean_dec_ref_known(v___x_3764_, 1);
v___x_3766_ = l_Lean_Meta_mkEqRefl(v_fst_3756_, v___y_3702_, v___y_3703_, v___y_3704_, v___y_3705_);
if (lean_obj_tag(v___x_3766_) == 0)
{
lean_object* v_a_3767_; lean_object* v___x_3768_; lean_object* v___x_3769_; 
v_a_3767_ = lean_ctor_get(v___x_3766_, 0);
lean_inc(v_a_3767_);
lean_dec_ref_known(v___x_3766_, 1);
v___x_3768_ = l_Lean_LocalDecl_toExpr(v_val_3314_);
v___x_3769_ = l_Lean_Meta_mkAbsurd(v_a_3765_, v_a_3767_, v___x_3768_, v___y_3702_, v___y_3703_, v___y_3704_, v___y_3705_);
if (lean_obj_tag(v___x_3769_) == 0)
{
lean_object* v_a_3770_; lean_object* v___x_3771_; 
v_a_3770_ = lean_ctor_get(v___x_3769_, 0);
lean_inc(v_a_3770_);
lean_dec_ref_known(v___x_3769_, 1);
v___x_3771_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_3288_, v_a_3770_, v___y_3703_);
if (lean_obj_tag(v___x_3771_) == 0)
{
lean_object* v___x_3772_; lean_object* v___x_3774_; 
lean_dec_ref_known(v___x_3771_, 1);
v___x_3772_ = lean_box(v___x_3298_);
if (v_isShared_3754_ == 0)
{
lean_ctor_set(v___x_3753_, 0, v___x_3772_);
v___x_3774_ = v___x_3753_;
goto v_reusejp_3773_;
}
else
{
lean_object* v_reuseFailAlloc_3779_; 
v_reuseFailAlloc_3779_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3779_, 0, v___x_3772_);
v___x_3774_ = v_reuseFailAlloc_3779_;
goto v_reusejp_3773_;
}
v_reusejp_3773_:
{
lean_object* v___x_3776_; 
if (v_isShared_3760_ == 0)
{
lean_ctor_set(v___x_3759_, 1, v___x_3318_);
lean_ctor_set(v___x_3759_, 0, v___x_3774_);
v___x_3776_ = v___x_3759_;
goto v_reusejp_3775_;
}
else
{
lean_object* v_reuseFailAlloc_3778_; 
v_reuseFailAlloc_3778_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3778_, 0, v___x_3774_);
lean_ctor_set(v_reuseFailAlloc_3778_, 1, v___x_3318_);
v___x_3776_ = v_reuseFailAlloc_3778_;
goto v_reusejp_3775_;
}
v_reusejp_3775_:
{
lean_object* v___x_3777_; 
v___x_3777_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3777_, 0, v___x_3776_);
v_a_3322_ = v___x_3777_;
goto v___jp_3321_;
}
}
}
else
{
lean_object* v_a_3780_; lean_object* v___x_3782_; uint8_t v_isShared_3783_; uint8_t v_isSharedCheck_3787_; 
lean_del_object(v___x_3759_);
lean_del_object(v___x_3753_);
lean_del_object(v___x_3316_);
lean_dec(v_snd_3300_);
v_a_3780_ = lean_ctor_get(v___x_3771_, 0);
v_isSharedCheck_3787_ = !lean_is_exclusive(v___x_3771_);
if (v_isSharedCheck_3787_ == 0)
{
v___x_3782_ = v___x_3771_;
v_isShared_3783_ = v_isSharedCheck_3787_;
goto v_resetjp_3781_;
}
else
{
lean_inc(v_a_3780_);
lean_dec(v___x_3771_);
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
else
{
lean_object* v_a_3788_; lean_object* v___x_3790_; uint8_t v_isShared_3791_; uint8_t v_isSharedCheck_3795_; 
lean_del_object(v___x_3759_);
lean_del_object(v___x_3753_);
lean_del_object(v___x_3316_);
lean_dec(v_snd_3300_);
lean_dec(v_mvarId_3288_);
v_a_3788_ = lean_ctor_get(v___x_3769_, 0);
v_isSharedCheck_3795_ = !lean_is_exclusive(v___x_3769_);
if (v_isSharedCheck_3795_ == 0)
{
v___x_3790_ = v___x_3769_;
v_isShared_3791_ = v_isSharedCheck_3795_;
goto v_resetjp_3789_;
}
else
{
lean_inc(v_a_3788_);
lean_dec(v___x_3769_);
v___x_3790_ = lean_box(0);
v_isShared_3791_ = v_isSharedCheck_3795_;
goto v_resetjp_3789_;
}
v_resetjp_3789_:
{
lean_object* v___x_3793_; 
if (v_isShared_3791_ == 0)
{
v___x_3793_ = v___x_3790_;
goto v_reusejp_3792_;
}
else
{
lean_object* v_reuseFailAlloc_3794_; 
v_reuseFailAlloc_3794_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3794_, 0, v_a_3788_);
v___x_3793_ = v_reuseFailAlloc_3794_;
goto v_reusejp_3792_;
}
v_reusejp_3792_:
{
return v___x_3793_;
}
}
}
}
else
{
lean_object* v_a_3796_; lean_object* v___x_3798_; uint8_t v_isShared_3799_; uint8_t v_isSharedCheck_3803_; 
lean_dec(v_a_3765_);
lean_del_object(v___x_3759_);
lean_del_object(v___x_3753_);
lean_del_object(v___x_3316_);
lean_dec(v_val_3314_);
lean_dec(v_snd_3300_);
lean_dec(v_mvarId_3288_);
v_a_3796_ = lean_ctor_get(v___x_3766_, 0);
v_isSharedCheck_3803_ = !lean_is_exclusive(v___x_3766_);
if (v_isSharedCheck_3803_ == 0)
{
v___x_3798_ = v___x_3766_;
v_isShared_3799_ = v_isSharedCheck_3803_;
goto v_resetjp_3797_;
}
else
{
lean_inc(v_a_3796_);
lean_dec(v___x_3766_);
v___x_3798_ = lean_box(0);
v_isShared_3799_ = v_isSharedCheck_3803_;
goto v_resetjp_3797_;
}
v_resetjp_3797_:
{
lean_object* v___x_3801_; 
if (v_isShared_3799_ == 0)
{
v___x_3801_ = v___x_3798_;
goto v_reusejp_3800_;
}
else
{
lean_object* v_reuseFailAlloc_3802_; 
v_reuseFailAlloc_3802_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3802_, 0, v_a_3796_);
v___x_3801_ = v_reuseFailAlloc_3802_;
goto v_reusejp_3800_;
}
v_reusejp_3800_:
{
return v___x_3801_;
}
}
}
}
else
{
lean_object* v_a_3804_; lean_object* v___x_3806_; uint8_t v_isShared_3807_; uint8_t v_isSharedCheck_3811_; 
lean_del_object(v___x_3759_);
lean_dec(v_fst_3756_);
lean_del_object(v___x_3753_);
lean_del_object(v___x_3316_);
lean_dec(v_val_3314_);
lean_dec(v_snd_3300_);
lean_dec(v_mvarId_3288_);
v_a_3804_ = lean_ctor_get(v___x_3764_, 0);
v_isSharedCheck_3811_ = !lean_is_exclusive(v___x_3764_);
if (v_isSharedCheck_3811_ == 0)
{
v___x_3806_ = v___x_3764_;
v_isShared_3807_ = v_isSharedCheck_3811_;
goto v_resetjp_3805_;
}
else
{
lean_inc(v_a_3804_);
lean_dec(v___x_3764_);
v___x_3806_ = lean_box(0);
v_isShared_3807_ = v_isSharedCheck_3811_;
goto v_resetjp_3805_;
}
v_resetjp_3805_:
{
lean_object* v___x_3809_; 
if (v_isShared_3807_ == 0)
{
v___x_3809_ = v___x_3806_;
goto v_reusejp_3808_;
}
else
{
lean_object* v_reuseFailAlloc_3810_; 
v_reuseFailAlloc_3810_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3810_, 0, v_a_3804_);
v___x_3809_ = v_reuseFailAlloc_3810_;
goto v_reusejp_3808_;
}
v_reusejp_3808_:
{
return v___x_3809_;
}
}
}
}
}
else
{
lean_object* v_a_3812_; lean_object* v___x_3814_; uint8_t v_isShared_3815_; uint8_t v_isSharedCheck_3819_; 
lean_del_object(v___x_3759_);
lean_dec(v_fst_3756_);
lean_del_object(v___x_3753_);
lean_dec_ref(v___x_3351_);
lean_del_object(v___x_3316_);
lean_dec(v_val_3314_);
lean_del_object(v___x_3302_);
lean_dec(v_snd_3300_);
lean_dec(v_mvarId_3288_);
lean_dec(v_searchFuel_3286_);
v_a_3812_ = lean_ctor_get(v___x_3761_, 0);
v_isSharedCheck_3819_ = !lean_is_exclusive(v___x_3761_);
if (v_isSharedCheck_3819_ == 0)
{
v___x_3814_ = v___x_3761_;
v_isShared_3815_ = v_isSharedCheck_3819_;
goto v_resetjp_3813_;
}
else
{
lean_inc(v_a_3812_);
lean_dec(v___x_3761_);
v___x_3814_ = lean_box(0);
v_isShared_3815_ = v_isSharedCheck_3819_;
goto v_resetjp_3813_;
}
v_resetjp_3813_:
{
lean_object* v___x_3817_; 
if (v_isShared_3815_ == 0)
{
v___x_3817_ = v___x_3814_;
goto v_reusejp_3816_;
}
else
{
lean_object* v_reuseFailAlloc_3818_; 
v_reuseFailAlloc_3818_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3818_, 0, v_a_3812_);
v___x_3817_ = v_reuseFailAlloc_3818_;
goto v_reusejp_3816_;
}
v_reusejp_3816_:
{
return v___x_3817_;
}
}
}
}
}
}
else
{
lean_dec(v_a_3750_);
v___y_3604_ = v___y_3702_;
v___y_3605_ = v___y_3703_;
v___y_3606_ = v___y_3704_;
v___y_3607_ = v___y_3705_;
goto v___jp_3603_;
}
}
else
{
lean_object* v_a_3822_; lean_object* v___x_3824_; uint8_t v_isShared_3825_; uint8_t v_isSharedCheck_3829_; 
lean_dec_ref(v___x_3351_);
lean_del_object(v___x_3316_);
lean_dec(v_val_3314_);
lean_del_object(v___x_3302_);
lean_dec(v_snd_3300_);
lean_dec(v_mvarId_3288_);
lean_dec(v_searchFuel_3286_);
v_a_3822_ = lean_ctor_get(v___x_3749_, 0);
v_isSharedCheck_3829_ = !lean_is_exclusive(v___x_3749_);
if (v_isSharedCheck_3829_ == 0)
{
v___x_3824_ = v___x_3749_;
v_isShared_3825_ = v_isSharedCheck_3829_;
goto v_resetjp_3823_;
}
else
{
lean_inc(v_a_3822_);
lean_dec(v___x_3749_);
v___x_3824_ = lean_box(0);
v_isShared_3825_ = v_isSharedCheck_3829_;
goto v_resetjp_3823_;
}
v_resetjp_3823_:
{
lean_object* v___x_3827_; 
if (v_isShared_3825_ == 0)
{
v___x_3827_ = v___x_3824_;
goto v_reusejp_3826_;
}
else
{
lean_object* v_reuseFailAlloc_3828_; 
v_reuseFailAlloc_3828_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3828_, 0, v_a_3822_);
v___x_3827_ = v_reuseFailAlloc_3828_;
goto v_reusejp_3826_;
}
v_reusejp_3826_:
{
return v___x_3827_;
}
}
}
}
}
else
{
lean_object* v_a_3830_; lean_object* v___x_3832_; uint8_t v_isShared_3833_; uint8_t v_isSharedCheck_3837_; 
lean_dec_ref(v___x_3351_);
lean_del_object(v___x_3316_);
lean_dec(v_val_3314_);
lean_del_object(v___x_3302_);
lean_dec(v_snd_3300_);
lean_dec(v_mvarId_3288_);
lean_dec(v_searchFuel_3286_);
v_a_3830_ = lean_ctor_get(v___x_3706_, 0);
v_isSharedCheck_3837_ = !lean_is_exclusive(v___x_3706_);
if (v_isSharedCheck_3837_ == 0)
{
v___x_3832_ = v___x_3706_;
v_isShared_3833_ = v_isSharedCheck_3837_;
goto v_resetjp_3831_;
}
else
{
lean_inc(v_a_3830_);
lean_dec(v___x_3706_);
v___x_3832_ = lean_box(0);
v_isShared_3833_ = v_isSharedCheck_3837_;
goto v_resetjp_3831_;
}
v_resetjp_3831_:
{
lean_object* v___x_3835_; 
if (v_isShared_3833_ == 0)
{
v___x_3835_ = v___x_3832_;
goto v_reusejp_3834_;
}
else
{
lean_object* v_reuseFailAlloc_3836_; 
v_reuseFailAlloc_3836_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3836_, 0, v_a_3830_);
v___x_3835_ = v_reuseFailAlloc_3836_;
goto v_reusejp_3834_;
}
v_reusejp_3834_:
{
return v___x_3835_;
}
}
}
}
}
else
{
lean_del_object(v___x_3316_);
lean_dec(v_val_3314_);
lean_dec(v_snd_3300_);
v_a_3306_ = v___x_3319_;
goto v___jp_3305_;
}
}
}
v___jp_3305_:
{
lean_object* v___x_3308_; 
if (v_isShared_3303_ == 0)
{
lean_ctor_set(v___x_3302_, 1, v_a_3306_);
lean_ctor_set(v___x_3302_, 0, v___x_3304_);
v___x_3308_ = v___x_3302_;
goto v_reusejp_3307_;
}
else
{
lean_object* v_reuseFailAlloc_3312_; 
v_reuseFailAlloc_3312_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3312_, 0, v___x_3304_);
lean_ctor_set(v_reuseFailAlloc_3312_, 1, v_a_3306_);
v___x_3308_ = v_reuseFailAlloc_3312_;
goto v_reusejp_3307_;
}
v_reusejp_3307_:
{
size_t v___x_3309_; size_t v___x_3310_; 
v___x_3309_ = ((size_t)1ULL);
v___x_3310_ = lean_usize_add(v_i_3291_, v___x_3309_);
v_i_3291_ = v___x_3310_;
v_b_3292_ = v___x_3308_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0_spec__2_spec__3___flat___boxed(lean_object* v_useDecide_3911_, lean_object* v_emptyType_3912_, lean_object* v_searchFuel_3913_, lean_object* v_genDiseq_3914_, lean_object* v_mvarId_3915_, lean_object* v_as_3916_, lean_object* v_sz_3917_, lean_object* v_i_3918_, lean_object* v_b_3919_, lean_object* v___y_3920_, lean_object* v___y_3921_, lean_object* v___y_3922_, lean_object* v___y_3923_, lean_object* v___y_3924_){
_start:
{
uint8_t v_useDecide_boxed_3925_; uint8_t v_emptyType_boxed_3926_; uint8_t v_genDiseq_boxed_3927_; size_t v_sz_boxed_3928_; size_t v_i_boxed_3929_; lean_object* v_res_3930_; 
v_useDecide_boxed_3925_ = lean_unbox(v_useDecide_3911_);
v_emptyType_boxed_3926_ = lean_unbox(v_emptyType_3912_);
v_genDiseq_boxed_3927_ = lean_unbox(v_genDiseq_3914_);
v_sz_boxed_3928_ = lean_unbox_usize(v_sz_3917_);
lean_dec(v_sz_3917_);
v_i_boxed_3929_ = lean_unbox_usize(v_i_3918_);
lean_dec(v_i_3918_);
v_res_3930_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0_spec__2_spec__3___flat(v_useDecide_boxed_3925_, v_emptyType_boxed_3926_, v_searchFuel_3913_, v_genDiseq_boxed_3927_, v_mvarId_3915_, v_as_3916_, v_sz_boxed_3928_, v_i_boxed_3929_, v_b_3919_, v___y_3920_, v___y_3921_, v___y_3922_, v___y_3923_);
lean_dec(v___y_3923_);
lean_dec_ref(v___y_3922_);
lean_dec(v___y_3921_);
lean_dec_ref(v___y_3920_);
lean_dec_ref(v_as_3916_);
return v_res_3930_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0_spec__2(lean_object* v_config_3931_, lean_object* v_mvarId_3932_, lean_object* v_as_3933_, size_t v_sz_3934_, size_t v_i_3935_, lean_object* v_b_3936_, lean_object* v___y_3937_, lean_object* v___y_3938_, lean_object* v___y_3939_, lean_object* v___y_3940_){
_start:
{
uint8_t v___x_3942_; 
v___x_3942_ = lean_usize_dec_lt(v_i_3935_, v_sz_3934_);
if (v___x_3942_ == 0)
{
lean_object* v___x_3943_; 
lean_dec(v_mvarId_3932_);
lean_dec_ref(v_config_3931_);
v___x_3943_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3943_, 0, v_b_3936_);
return v___x_3943_;
}
else
{
lean_object* v_snd_3944_; lean_object* v___x_3946_; uint8_t v_isShared_3947_; uint8_t v_isSharedCheck_4561_; 
v_snd_3944_ = lean_ctor_get(v_b_3936_, 1);
v_isSharedCheck_4561_ = !lean_is_exclusive(v_b_3936_);
if (v_isSharedCheck_4561_ == 0)
{
lean_object* v_unused_4562_; 
v_unused_4562_ = lean_ctor_get(v_b_3936_, 0);
lean_dec(v_unused_4562_);
v___x_3946_ = v_b_3936_;
v_isShared_3947_ = v_isSharedCheck_4561_;
goto v_resetjp_3945_;
}
else
{
lean_inc(v_snd_3944_);
lean_dec(v_b_3936_);
v___x_3946_ = lean_box(0);
v_isShared_3947_ = v_isSharedCheck_4561_;
goto v_resetjp_3945_;
}
v_resetjp_3945_:
{
lean_object* v___x_3948_; lean_object* v_a_3950_; lean_object* v_a_3961_; 
v___x_3948_ = lean_box(0);
v_a_3961_ = lean_array_uget(v_as_3933_, v_i_3935_);
if (lean_obj_tag(v_a_3961_) == 0)
{
v_a_3950_ = v_snd_3944_;
goto v___jp_3949_;
}
else
{
lean_object* v_val_3962_; lean_object* v___x_3964_; uint8_t v_isShared_3965_; uint8_t v_isSharedCheck_4560_; 
v_val_3962_ = lean_ctor_get(v_a_3961_, 0);
v_isSharedCheck_4560_ = !lean_is_exclusive(v_a_3961_);
if (v_isSharedCheck_4560_ == 0)
{
v___x_3964_ = v_a_3961_;
v_isShared_3965_ = v_isSharedCheck_4560_;
goto v_resetjp_3963_;
}
else
{
lean_inc(v_val_3962_);
lean_dec(v_a_3961_);
v___x_3964_ = lean_box(0);
v_isShared_3965_ = v_isSharedCheck_4560_;
goto v_resetjp_3963_;
}
v_resetjp_3963_:
{
lean_object* v___x_3966_; lean_object* v___x_3967_; uint8_t v___x_3968_; 
v___x_3966_ = lean_box(0);
v___x_3967_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0_spec__2_spec__3___flat___closed__0));
v___x_3968_ = l_Lean_LocalDecl_isImplementationDetail(v_val_3962_);
if (v___x_3968_ == 0)
{
lean_object* v_a_3970_; uint8_t v___y_3977_; uint8_t v___y_3978_; lean_object* v___y_3979_; lean_object* v___y_3980_; lean_object* v___y_3981_; lean_object* v___y_3982_; lean_object* v___x_4001_; uint8_t v___y_4003_; uint8_t v___y_4004_; lean_object* v___y_4005_; lean_object* v___y_4006_; lean_object* v___y_4007_; lean_object* v___y_4008_; lean_object* v___y_4027_; lean_object* v___y_4028_; lean_object* v___y_4029_; uint8_t v___y_4030_; uint8_t v___y_4031_; lean_object* v___y_4032_; lean_object* v_a_4033_; lean_object* v___y_4039_; lean_object* v___y_4040_; lean_object* v___y_4041_; lean_object* v___y_4042_; uint8_t v___y_4043_; uint8_t v___y_4044_; lean_object* v___y_4045_; lean_object* v___y_4046_; uint8_t v___y_4090_; uint8_t v_isHEq_4091_; lean_object* v___y_4092_; lean_object* v___y_4093_; lean_object* v___y_4094_; lean_object* v___y_4095_; uint8_t v_isEq_4133_; lean_object* v___y_4134_; lean_object* v___y_4135_; lean_object* v___y_4136_; lean_object* v___y_4137_; lean_object* v___y_4256_; lean_object* v___y_4257_; lean_object* v___y_4258_; lean_object* v___y_4259_; lean_object* v___y_4354_; lean_object* v___y_4355_; lean_object* v___y_4356_; lean_object* v___y_4357_; lean_object* v___x_4490_; 
v___x_4001_ = l_Lean_LocalDecl_type(v_val_3962_);
lean_inc_ref(v___x_4001_);
v___x_4490_ = l_Lean_Meta_matchNot_x3f(v___x_4001_, v___y_3937_, v___y_3938_, v___y_3939_, v___y_3940_);
if (lean_obj_tag(v___x_4490_) == 0)
{
lean_object* v_a_4491_; 
v_a_4491_ = lean_ctor_get(v___x_4490_, 0);
lean_inc(v_a_4491_);
lean_dec_ref_known(v___x_4490_, 1);
if (lean_obj_tag(v_a_4491_) == 1)
{
lean_object* v_val_4492_; lean_object* v___x_4494_; uint8_t v_isShared_4495_; uint8_t v_isSharedCheck_4551_; 
v_val_4492_ = lean_ctor_get(v_a_4491_, 0);
v_isSharedCheck_4551_ = !lean_is_exclusive(v_a_4491_);
if (v_isSharedCheck_4551_ == 0)
{
v___x_4494_ = v_a_4491_;
v_isShared_4495_ = v_isSharedCheck_4551_;
goto v_resetjp_4493_;
}
else
{
lean_inc(v_val_4492_);
lean_dec(v_a_4491_);
v___x_4494_ = lean_box(0);
v_isShared_4495_ = v_isSharedCheck_4551_;
goto v_resetjp_4493_;
}
v_resetjp_4493_:
{
lean_object* v___x_4496_; 
v___x_4496_ = l_Lean_Meta_findLocalDeclWithType_x3f(v_val_4492_, v___y_3937_, v___y_3938_, v___y_3939_, v___y_3940_);
if (lean_obj_tag(v___x_4496_) == 0)
{
lean_object* v_a_4497_; 
v_a_4497_ = lean_ctor_get(v___x_4496_, 0);
lean_inc(v_a_4497_);
lean_dec_ref_known(v___x_4496_, 1);
if (lean_obj_tag(v_a_4497_) == 1)
{
lean_object* v_val_4498_; lean_object* v___x_4500_; uint8_t v_isShared_4501_; uint8_t v_isSharedCheck_4542_; 
lean_dec_ref(v___x_4001_);
lean_del_object(v___x_3946_);
lean_dec_ref(v_config_3931_);
v_val_4498_ = lean_ctor_get(v_a_4497_, 0);
v_isSharedCheck_4542_ = !lean_is_exclusive(v_a_4497_);
if (v_isSharedCheck_4542_ == 0)
{
v___x_4500_ = v_a_4497_;
v_isShared_4501_ = v_isSharedCheck_4542_;
goto v_resetjp_4499_;
}
else
{
lean_inc(v_val_4498_);
lean_dec(v_a_4497_);
v___x_4500_ = lean_box(0);
v_isShared_4501_ = v_isSharedCheck_4542_;
goto v_resetjp_4499_;
}
v_resetjp_4499_:
{
lean_object* v___x_4502_; 
lean_inc(v_mvarId_3932_);
v___x_4502_ = l_Lean_MVarId_getType(v_mvarId_3932_, v___y_3937_, v___y_3938_, v___y_3939_, v___y_3940_);
if (lean_obj_tag(v___x_4502_) == 0)
{
lean_object* v_a_4503_; lean_object* v___x_4504_; lean_object* v___x_4505_; lean_object* v___x_4506_; lean_object* v___x_4507_; 
v_a_4503_ = lean_ctor_get(v___x_4502_, 0);
lean_inc(v_a_4503_);
lean_dec_ref_known(v___x_4502_, 1);
v___x_4504_ = l_Lean_LocalDecl_toExpr(v_val_3962_);
v___x_4505_ = l_Lean_mkFVar(v_val_4498_);
v___x_4506_ = l_Lean_Expr_app___override(v___x_4504_, v___x_4505_);
v___x_4507_ = l_Lean_Meta_mkFalseElim(v_a_4503_, v___x_4506_, v___y_3937_, v___y_3938_, v___y_3939_, v___y_3940_);
if (lean_obj_tag(v___x_4507_) == 0)
{
lean_object* v_a_4508_; lean_object* v___x_4509_; 
v_a_4508_ = lean_ctor_get(v___x_4507_, 0);
lean_inc(v_a_4508_);
lean_dec_ref_known(v___x_4507_, 1);
v___x_4509_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_3932_, v_a_4508_, v___y_3938_);
if (lean_obj_tag(v___x_4509_) == 0)
{
lean_object* v___x_4510_; lean_object* v___x_4512_; 
lean_dec_ref_known(v___x_4509_, 1);
v___x_4510_ = lean_box(v___x_3942_);
if (v_isShared_4501_ == 0)
{
lean_ctor_set(v___x_4500_, 0, v___x_4510_);
v___x_4512_ = v___x_4500_;
goto v_reusejp_4511_;
}
else
{
lean_object* v_reuseFailAlloc_4517_; 
v_reuseFailAlloc_4517_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4517_, 0, v___x_4510_);
v___x_4512_ = v_reuseFailAlloc_4517_;
goto v_reusejp_4511_;
}
v_reusejp_4511_:
{
lean_object* v___x_4513_; lean_object* v___x_4515_; 
v___x_4513_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4513_, 0, v___x_4512_);
lean_ctor_set(v___x_4513_, 1, v___x_3966_);
if (v_isShared_4495_ == 0)
{
lean_ctor_set_tag(v___x_4494_, 0);
lean_ctor_set(v___x_4494_, 0, v___x_4513_);
v___x_4515_ = v___x_4494_;
goto v_reusejp_4514_;
}
else
{
lean_object* v_reuseFailAlloc_4516_; 
v_reuseFailAlloc_4516_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4516_, 0, v___x_4513_);
v___x_4515_ = v_reuseFailAlloc_4516_;
goto v_reusejp_4514_;
}
v_reusejp_4514_:
{
v_a_3970_ = v___x_4515_;
goto v___jp_3969_;
}
}
}
else
{
lean_object* v_a_4518_; lean_object* v___x_4520_; uint8_t v_isShared_4521_; uint8_t v_isSharedCheck_4525_; 
lean_del_object(v___x_4500_);
lean_del_object(v___x_4494_);
lean_del_object(v___x_3964_);
lean_dec(v_snd_3944_);
v_a_4518_ = lean_ctor_get(v___x_4509_, 0);
v_isSharedCheck_4525_ = !lean_is_exclusive(v___x_4509_);
if (v_isSharedCheck_4525_ == 0)
{
v___x_4520_ = v___x_4509_;
v_isShared_4521_ = v_isSharedCheck_4525_;
goto v_resetjp_4519_;
}
else
{
lean_inc(v_a_4518_);
lean_dec(v___x_4509_);
v___x_4520_ = lean_box(0);
v_isShared_4521_ = v_isSharedCheck_4525_;
goto v_resetjp_4519_;
}
v_resetjp_4519_:
{
lean_object* v___x_4523_; 
if (v_isShared_4521_ == 0)
{
v___x_4523_ = v___x_4520_;
goto v_reusejp_4522_;
}
else
{
lean_object* v_reuseFailAlloc_4524_; 
v_reuseFailAlloc_4524_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4524_, 0, v_a_4518_);
v___x_4523_ = v_reuseFailAlloc_4524_;
goto v_reusejp_4522_;
}
v_reusejp_4522_:
{
return v___x_4523_;
}
}
}
}
else
{
lean_object* v_a_4526_; lean_object* v___x_4528_; uint8_t v_isShared_4529_; uint8_t v_isSharedCheck_4533_; 
lean_del_object(v___x_4500_);
lean_del_object(v___x_4494_);
lean_del_object(v___x_3964_);
lean_dec(v_snd_3944_);
lean_dec(v_mvarId_3932_);
v_a_4526_ = lean_ctor_get(v___x_4507_, 0);
v_isSharedCheck_4533_ = !lean_is_exclusive(v___x_4507_);
if (v_isSharedCheck_4533_ == 0)
{
v___x_4528_ = v___x_4507_;
v_isShared_4529_ = v_isSharedCheck_4533_;
goto v_resetjp_4527_;
}
else
{
lean_inc(v_a_4526_);
lean_dec(v___x_4507_);
v___x_4528_ = lean_box(0);
v_isShared_4529_ = v_isSharedCheck_4533_;
goto v_resetjp_4527_;
}
v_resetjp_4527_:
{
lean_object* v___x_4531_; 
if (v_isShared_4529_ == 0)
{
v___x_4531_ = v___x_4528_;
goto v_reusejp_4530_;
}
else
{
lean_object* v_reuseFailAlloc_4532_; 
v_reuseFailAlloc_4532_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4532_, 0, v_a_4526_);
v___x_4531_ = v_reuseFailAlloc_4532_;
goto v_reusejp_4530_;
}
v_reusejp_4530_:
{
return v___x_4531_;
}
}
}
}
else
{
lean_object* v_a_4534_; lean_object* v___x_4536_; uint8_t v_isShared_4537_; uint8_t v_isSharedCheck_4541_; 
lean_del_object(v___x_4500_);
lean_dec(v_val_4498_);
lean_del_object(v___x_4494_);
lean_del_object(v___x_3964_);
lean_dec(v_val_3962_);
lean_dec(v_snd_3944_);
lean_dec(v_mvarId_3932_);
v_a_4534_ = lean_ctor_get(v___x_4502_, 0);
v_isSharedCheck_4541_ = !lean_is_exclusive(v___x_4502_);
if (v_isSharedCheck_4541_ == 0)
{
v___x_4536_ = v___x_4502_;
v_isShared_4537_ = v_isSharedCheck_4541_;
goto v_resetjp_4535_;
}
else
{
lean_inc(v_a_4534_);
lean_dec(v___x_4502_);
v___x_4536_ = lean_box(0);
v_isShared_4537_ = v_isSharedCheck_4541_;
goto v_resetjp_4535_;
}
v_resetjp_4535_:
{
lean_object* v___x_4539_; 
if (v_isShared_4537_ == 0)
{
v___x_4539_ = v___x_4536_;
goto v_reusejp_4538_;
}
else
{
lean_object* v_reuseFailAlloc_4540_; 
v_reuseFailAlloc_4540_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4540_, 0, v_a_4534_);
v___x_4539_ = v_reuseFailAlloc_4540_;
goto v_reusejp_4538_;
}
v_reusejp_4538_:
{
return v___x_4539_;
}
}
}
}
}
else
{
lean_dec(v_a_4497_);
lean_del_object(v___x_4494_);
v___y_4354_ = v___y_3937_;
v___y_4355_ = v___y_3938_;
v___y_4356_ = v___y_3939_;
v___y_4357_ = v___y_3940_;
goto v___jp_4353_;
}
}
else
{
lean_object* v_a_4543_; lean_object* v___x_4545_; uint8_t v_isShared_4546_; uint8_t v_isSharedCheck_4550_; 
lean_del_object(v___x_4494_);
lean_dec_ref(v___x_4001_);
lean_del_object(v___x_3964_);
lean_dec(v_val_3962_);
lean_del_object(v___x_3946_);
lean_dec(v_snd_3944_);
lean_dec(v_mvarId_3932_);
lean_dec_ref(v_config_3931_);
v_a_4543_ = lean_ctor_get(v___x_4496_, 0);
v_isSharedCheck_4550_ = !lean_is_exclusive(v___x_4496_);
if (v_isSharedCheck_4550_ == 0)
{
v___x_4545_ = v___x_4496_;
v_isShared_4546_ = v_isSharedCheck_4550_;
goto v_resetjp_4544_;
}
else
{
lean_inc(v_a_4543_);
lean_dec(v___x_4496_);
v___x_4545_ = lean_box(0);
v_isShared_4546_ = v_isSharedCheck_4550_;
goto v_resetjp_4544_;
}
v_resetjp_4544_:
{
lean_object* v___x_4548_; 
if (v_isShared_4546_ == 0)
{
v___x_4548_ = v___x_4545_;
goto v_reusejp_4547_;
}
else
{
lean_object* v_reuseFailAlloc_4549_; 
v_reuseFailAlloc_4549_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4549_, 0, v_a_4543_);
v___x_4548_ = v_reuseFailAlloc_4549_;
goto v_reusejp_4547_;
}
v_reusejp_4547_:
{
return v___x_4548_;
}
}
}
}
}
else
{
lean_dec(v_a_4491_);
v___y_4354_ = v___y_3937_;
v___y_4355_ = v___y_3938_;
v___y_4356_ = v___y_3939_;
v___y_4357_ = v___y_3940_;
goto v___jp_4353_;
}
}
else
{
lean_object* v_a_4552_; lean_object* v___x_4554_; uint8_t v_isShared_4555_; uint8_t v_isSharedCheck_4559_; 
lean_dec_ref(v___x_4001_);
lean_del_object(v___x_3964_);
lean_dec(v_val_3962_);
lean_del_object(v___x_3946_);
lean_dec(v_snd_3944_);
lean_dec(v_mvarId_3932_);
lean_dec_ref(v_config_3931_);
v_a_4552_ = lean_ctor_get(v___x_4490_, 0);
v_isSharedCheck_4559_ = !lean_is_exclusive(v___x_4490_);
if (v_isSharedCheck_4559_ == 0)
{
v___x_4554_ = v___x_4490_;
v_isShared_4555_ = v_isSharedCheck_4559_;
goto v_resetjp_4553_;
}
else
{
lean_inc(v_a_4552_);
lean_dec(v___x_4490_);
v___x_4554_ = lean_box(0);
v_isShared_4555_ = v_isSharedCheck_4559_;
goto v_resetjp_4553_;
}
v_resetjp_4553_:
{
lean_object* v___x_4557_; 
if (v_isShared_4555_ == 0)
{
v___x_4557_ = v___x_4554_;
goto v_reusejp_4556_;
}
else
{
lean_object* v_reuseFailAlloc_4558_; 
v_reuseFailAlloc_4558_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4558_, 0, v_a_4552_);
v___x_4557_ = v_reuseFailAlloc_4558_;
goto v_reusejp_4556_;
}
v_reusejp_4556_:
{
return v___x_4557_;
}
}
}
v___jp_3969_:
{
lean_object* v___x_3972_; 
if (v_isShared_3965_ == 0)
{
lean_ctor_set(v___x_3964_, 0, v_a_3970_);
v___x_3972_ = v___x_3964_;
goto v_reusejp_3971_;
}
else
{
lean_object* v_reuseFailAlloc_3975_; 
v_reuseFailAlloc_3975_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3975_, 0, v_a_3970_);
v___x_3972_ = v_reuseFailAlloc_3975_;
goto v_reusejp_3971_;
}
v_reusejp_3971_:
{
lean_object* v___x_3973_; lean_object* v___x_3974_; 
v___x_3973_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3973_, 0, v___x_3972_);
lean_ctor_set(v___x_3973_, 1, v_snd_3944_);
v___x_3974_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3974_, 0, v___x_3973_);
return v___x_3974_;
}
}
v___jp_3976_:
{
uint8_t v_emptyType_3983_; 
v_emptyType_3983_ = lean_ctor_get_uint8(v_config_3931_, sizeof(void*)*1 + 1);
if (v_emptyType_3983_ == 0)
{
lean_del_object(v___x_3964_);
lean_dec(v_val_3962_);
lean_dec(v_snd_3944_);
v_a_3950_ = v___x_3967_;
goto v___jp_3949_;
}
else
{
if (v___y_3978_ == 0)
{
if (v___y_3977_ == 0)
{
lean_object* v_searchFuel_3984_; lean_object* v___x_3985_; lean_object* v___x_3986_; 
v_searchFuel_3984_ = lean_ctor_get(v_config_3931_, 0);
v___x_3985_ = l_Lean_LocalDecl_fvarId(v_val_3962_);
lean_dec(v_val_3962_);
lean_inc(v_searchFuel_3984_);
lean_inc(v_mvarId_3932_);
v___x_3986_ = l_Lean_Meta_elimEmptyInductive(v_mvarId_3932_, v___x_3985_, v_searchFuel_3984_, v___y_3979_, v___y_3980_, v___y_3981_, v___y_3982_);
if (lean_obj_tag(v___x_3986_) == 0)
{
lean_object* v_a_3987_; uint8_t v___x_3988_; 
v_a_3987_ = lean_ctor_get(v___x_3986_, 0);
lean_inc(v_a_3987_);
lean_dec_ref_known(v___x_3986_, 1);
v___x_3988_ = lean_unbox(v_a_3987_);
lean_dec(v_a_3987_);
if (v___x_3988_ == 0)
{
lean_del_object(v___x_3964_);
lean_dec(v_snd_3944_);
v_a_3950_ = v___x_3967_;
goto v___jp_3949_;
}
else
{
lean_object* v___x_3989_; lean_object* v___x_3990_; lean_object* v___x_3991_; lean_object* v___x_3992_; 
lean_del_object(v___x_3946_);
lean_dec(v_mvarId_3932_);
lean_dec_ref(v_config_3931_);
v___x_3989_ = lean_box(v___x_3942_);
v___x_3990_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3990_, 0, v___x_3989_);
v___x_3991_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3991_, 0, v___x_3990_);
lean_ctor_set(v___x_3991_, 1, v___x_3966_);
v___x_3992_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3992_, 0, v___x_3991_);
v_a_3970_ = v___x_3992_;
goto v___jp_3969_;
}
}
else
{
lean_object* v_a_3993_; lean_object* v___x_3995_; uint8_t v_isShared_3996_; uint8_t v_isSharedCheck_4000_; 
lean_del_object(v___x_3964_);
lean_del_object(v___x_3946_);
lean_dec(v_snd_3944_);
lean_dec(v_mvarId_3932_);
lean_dec_ref(v_config_3931_);
v_a_3993_ = lean_ctor_get(v___x_3986_, 0);
v_isSharedCheck_4000_ = !lean_is_exclusive(v___x_3986_);
if (v_isSharedCheck_4000_ == 0)
{
v___x_3995_ = v___x_3986_;
v_isShared_3996_ = v_isSharedCheck_4000_;
goto v_resetjp_3994_;
}
else
{
lean_inc(v_a_3993_);
lean_dec(v___x_3986_);
v___x_3995_ = lean_box(0);
v_isShared_3996_ = v_isSharedCheck_4000_;
goto v_resetjp_3994_;
}
v_resetjp_3994_:
{
lean_object* v___x_3998_; 
if (v_isShared_3996_ == 0)
{
v___x_3998_ = v___x_3995_;
goto v_reusejp_3997_;
}
else
{
lean_object* v_reuseFailAlloc_3999_; 
v_reuseFailAlloc_3999_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3999_, 0, v_a_3993_);
v___x_3998_ = v_reuseFailAlloc_3999_;
goto v_reusejp_3997_;
}
v_reusejp_3997_:
{
return v___x_3998_;
}
}
}
}
else
{
lean_del_object(v___x_3964_);
lean_dec(v_val_3962_);
lean_dec(v_snd_3944_);
v_a_3950_ = v___x_3967_;
goto v___jp_3949_;
}
}
else
{
lean_del_object(v___x_3964_);
lean_dec(v_val_3962_);
lean_dec(v_snd_3944_);
v_a_3950_ = v___x_3967_;
goto v___jp_3949_;
}
}
}
v___jp_4002_:
{
uint8_t v_genDiseq_4009_; 
v_genDiseq_4009_ = lean_ctor_get_uint8(v_config_3931_, sizeof(void*)*1 + 2);
if (v_genDiseq_4009_ == 0)
{
lean_dec_ref(v___x_4001_);
v___y_3977_ = v___y_4003_;
v___y_3978_ = v___y_4004_;
v___y_3979_ = v___y_4005_;
v___y_3980_ = v___y_4006_;
v___y_3981_ = v___y_4007_;
v___y_3982_ = v___y_4008_;
goto v___jp_3976_;
}
else
{
uint8_t v___x_4010_; 
v___x_4010_ = l_Lean_Meta_Simp_isEqnThmHypothesis(v___x_4001_);
lean_dec_ref(v___x_4001_);
if (v___x_4010_ == 0)
{
v___y_3977_ = v___y_4003_;
v___y_3978_ = v___y_4004_;
v___y_3979_ = v___y_4005_;
v___y_3980_ = v___y_4006_;
v___y_3981_ = v___y_4007_;
v___y_3982_ = v___y_4008_;
goto v___jp_3976_;
}
else
{
lean_object* v___x_4011_; 
lean_inc(v_val_3962_);
lean_inc(v_mvarId_3932_);
v___x_4011_ = l_Lean_Meta_processGenDiseq(v_mvarId_3932_, v_val_3962_, v___y_4005_, v___y_4006_, v___y_4007_, v___y_4008_);
if (lean_obj_tag(v___x_4011_) == 0)
{
lean_object* v_a_4012_; uint8_t v___x_4013_; 
v_a_4012_ = lean_ctor_get(v___x_4011_, 0);
lean_inc(v_a_4012_);
lean_dec_ref_known(v___x_4011_, 1);
v___x_4013_ = lean_unbox(v_a_4012_);
lean_dec(v_a_4012_);
if (v___x_4013_ == 0)
{
v___y_3977_ = v___y_4003_;
v___y_3978_ = v___y_4004_;
v___y_3979_ = v___y_4005_;
v___y_3980_ = v___y_4006_;
v___y_3981_ = v___y_4007_;
v___y_3982_ = v___y_4008_;
goto v___jp_3976_;
}
else
{
lean_object* v___x_4014_; lean_object* v___x_4015_; lean_object* v___x_4016_; lean_object* v___x_4017_; 
lean_dec(v_val_3962_);
lean_del_object(v___x_3946_);
lean_dec(v_mvarId_3932_);
lean_dec_ref(v_config_3931_);
v___x_4014_ = lean_box(v___x_3942_);
v___x_4015_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4015_, 0, v___x_4014_);
v___x_4016_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4016_, 0, v___x_4015_);
lean_ctor_set(v___x_4016_, 1, v___x_3966_);
v___x_4017_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4017_, 0, v___x_4016_);
v_a_3970_ = v___x_4017_;
goto v___jp_3969_;
}
}
else
{
lean_object* v_a_4018_; lean_object* v___x_4020_; uint8_t v_isShared_4021_; uint8_t v_isSharedCheck_4025_; 
lean_del_object(v___x_3964_);
lean_dec(v_val_3962_);
lean_del_object(v___x_3946_);
lean_dec(v_snd_3944_);
lean_dec(v_mvarId_3932_);
lean_dec_ref(v_config_3931_);
v_a_4018_ = lean_ctor_get(v___x_4011_, 0);
v_isSharedCheck_4025_ = !lean_is_exclusive(v___x_4011_);
if (v_isSharedCheck_4025_ == 0)
{
v___x_4020_ = v___x_4011_;
v_isShared_4021_ = v_isSharedCheck_4025_;
goto v_resetjp_4019_;
}
else
{
lean_inc(v_a_4018_);
lean_dec(v___x_4011_);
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
}
v___jp_4026_:
{
uint8_t v___x_4034_; 
v___x_4034_ = l_Lean_Exception_isInterrupt(v_a_4033_);
if (v___x_4034_ == 0)
{
uint8_t v___x_4035_; 
lean_inc_ref(v_a_4033_);
v___x_4035_ = l_Lean_Exception_isRuntime(v_a_4033_);
if (v___x_4035_ == 0)
{
lean_dec_ref(v_a_4033_);
v___y_4003_ = v___y_4030_;
v___y_4004_ = v___y_4031_;
v___y_4005_ = v___y_4032_;
v___y_4006_ = v___y_4028_;
v___y_4007_ = v___y_4029_;
v___y_4008_ = v___y_4027_;
goto v___jp_4002_;
}
else
{
lean_object* v___x_4036_; 
lean_dec_ref(v___x_4001_);
lean_del_object(v___x_3964_);
lean_dec(v_val_3962_);
lean_del_object(v___x_3946_);
lean_dec(v_snd_3944_);
lean_dec(v_mvarId_3932_);
lean_dec_ref(v_config_3931_);
v___x_4036_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4036_, 0, v_a_4033_);
return v___x_4036_;
}
}
else
{
lean_object* v___x_4037_; 
lean_dec_ref(v___x_4001_);
lean_del_object(v___x_3964_);
lean_dec(v_val_3962_);
lean_del_object(v___x_3946_);
lean_dec(v_snd_3944_);
lean_dec(v_mvarId_3932_);
lean_dec_ref(v_config_3931_);
v___x_4037_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4037_, 0, v_a_4033_);
return v___x_4037_;
}
}
v___jp_4038_:
{
if (lean_obj_tag(v___y_4046_) == 0)
{
lean_object* v_a_4047_; lean_object* v___x_4048_; uint8_t v___x_4049_; 
v_a_4047_ = lean_ctor_get(v___y_4046_, 0);
lean_inc(v_a_4047_);
lean_dec_ref_known(v___y_4046_, 1);
v___x_4048_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__3));
v___x_4049_ = l_Lean_Expr_isConstOf(v_a_4047_, v___x_4048_);
lean_dec(v_a_4047_);
if (v___x_4049_ == 0)
{
lean_dec_ref(v___y_4040_);
v___y_4003_ = v___y_4043_;
v___y_4004_ = v___y_4044_;
v___y_4005_ = v___y_4045_;
v___y_4006_ = v___y_4041_;
v___y_4007_ = v___y_4042_;
v___y_4008_ = v___y_4039_;
goto v___jp_4002_;
}
else
{
lean_object* v___x_4050_; 
lean_inc_ref(v___y_4040_);
v___x_4050_ = l_Lean_Meta_mkEqRefl(v___y_4040_, v___y_4045_, v___y_4041_, v___y_4042_, v___y_4039_);
if (lean_obj_tag(v___x_4050_) == 0)
{
lean_object* v_a_4051_; lean_object* v___x_4052_; lean_object* v_dummy_4053_; lean_object* v_nargs_4054_; lean_object* v___x_4055_; lean_object* v___x_4056_; lean_object* v___x_4057_; lean_object* v___x_4058_; lean_object* v___x_4059_; lean_object* v___x_4060_; lean_object* v___x_4061_; 
v_a_4051_ = lean_ctor_get(v___x_4050_, 0);
lean_inc(v_a_4051_);
lean_dec_ref_known(v___x_4050_, 1);
v___x_4052_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__6, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__6_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__6);
v_dummy_4053_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__7, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__7_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat___closed__7);
v_nargs_4054_ = l_Lean_Expr_getAppNumArgs(v___y_4040_);
lean_inc(v_nargs_4054_);
v___x_4055_ = lean_mk_array(v_nargs_4054_, v_dummy_4053_);
v___x_4056_ = lean_unsigned_to_nat(1u);
v___x_4057_ = lean_nat_sub(v_nargs_4054_, v___x_4056_);
lean_dec(v_nargs_4054_);
v___x_4058_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(v___y_4040_, v___x_4055_, v___x_4057_);
v___x_4059_ = lean_array_push(v___x_4058_, v_a_4051_);
v___x_4060_ = l_Lean_mkAppN(v___x_4052_, v___x_4059_);
lean_dec_ref(v___x_4059_);
lean_inc(v_mvarId_3932_);
v___x_4061_ = l_Lean_MVarId_getType(v_mvarId_3932_, v___y_4045_, v___y_4041_, v___y_4042_, v___y_4039_);
if (lean_obj_tag(v___x_4061_) == 0)
{
lean_object* v_a_4062_; lean_object* v___x_4063_; lean_object* v___x_4064_; 
v_a_4062_ = lean_ctor_get(v___x_4061_, 0);
lean_inc(v_a_4062_);
lean_dec_ref_known(v___x_4061_, 1);
lean_inc(v_val_3962_);
v___x_4063_ = l_Lean_LocalDecl_toExpr(v_val_3962_);
v___x_4064_ = l_Lean_Meta_mkAbsurd(v_a_4062_, v___x_4063_, v___x_4060_, v___y_4045_, v___y_4041_, v___y_4042_, v___y_4039_);
if (lean_obj_tag(v___x_4064_) == 0)
{
lean_object* v_a_4065_; lean_object* v___x_4067_; uint8_t v_isShared_4068_; uint8_t v_isSharedCheck_4084_; 
v_a_4065_ = lean_ctor_get(v___x_4064_, 0);
v_isSharedCheck_4084_ = !lean_is_exclusive(v___x_4064_);
if (v_isSharedCheck_4084_ == 0)
{
v___x_4067_ = v___x_4064_;
v_isShared_4068_ = v_isSharedCheck_4084_;
goto v_resetjp_4066_;
}
else
{
lean_inc(v_a_4065_);
lean_dec(v___x_4064_);
v___x_4067_ = lean_box(0);
v_isShared_4068_ = v_isSharedCheck_4084_;
goto v_resetjp_4066_;
}
v_resetjp_4066_:
{
lean_object* v___x_4069_; 
lean_inc(v_mvarId_3932_);
v___x_4069_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_3932_, v_a_4065_, v___y_4041_);
if (lean_obj_tag(v___x_4069_) == 0)
{
lean_object* v___x_4071_; uint8_t v_isShared_4072_; uint8_t v_isSharedCheck_4081_; 
lean_dec_ref(v___x_4001_);
lean_dec(v_val_3962_);
lean_del_object(v___x_3946_);
lean_dec(v_mvarId_3932_);
lean_dec_ref(v_config_3931_);
v_isSharedCheck_4081_ = !lean_is_exclusive(v___x_4069_);
if (v_isSharedCheck_4081_ == 0)
{
lean_object* v_unused_4082_; 
v_unused_4082_ = lean_ctor_get(v___x_4069_, 0);
lean_dec(v_unused_4082_);
v___x_4071_ = v___x_4069_;
v_isShared_4072_ = v_isSharedCheck_4081_;
goto v_resetjp_4070_;
}
else
{
lean_dec(v___x_4069_);
v___x_4071_ = lean_box(0);
v_isShared_4072_ = v_isSharedCheck_4081_;
goto v_resetjp_4070_;
}
v_resetjp_4070_:
{
lean_object* v___x_4073_; lean_object* v___x_4075_; 
v___x_4073_ = lean_box(v___x_3942_);
if (v_isShared_4072_ == 0)
{
lean_ctor_set_tag(v___x_4071_, 1);
lean_ctor_set(v___x_4071_, 0, v___x_4073_);
v___x_4075_ = v___x_4071_;
goto v_reusejp_4074_;
}
else
{
lean_object* v_reuseFailAlloc_4080_; 
v_reuseFailAlloc_4080_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4080_, 0, v___x_4073_);
v___x_4075_ = v_reuseFailAlloc_4080_;
goto v_reusejp_4074_;
}
v_reusejp_4074_:
{
lean_object* v___x_4076_; lean_object* v___x_4078_; 
v___x_4076_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4076_, 0, v___x_4075_);
lean_ctor_set(v___x_4076_, 1, v___x_3966_);
if (v_isShared_4068_ == 0)
{
lean_ctor_set(v___x_4067_, 0, v___x_4076_);
v___x_4078_ = v___x_4067_;
goto v_reusejp_4077_;
}
else
{
lean_object* v_reuseFailAlloc_4079_; 
v_reuseFailAlloc_4079_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4079_, 0, v___x_4076_);
v___x_4078_ = v_reuseFailAlloc_4079_;
goto v_reusejp_4077_;
}
v_reusejp_4077_:
{
v_a_3970_ = v___x_4078_;
goto v___jp_3969_;
}
}
}
}
else
{
lean_object* v_a_4083_; 
lean_del_object(v___x_4067_);
v_a_4083_ = lean_ctor_get(v___x_4069_, 0);
lean_inc(v_a_4083_);
lean_dec_ref_known(v___x_4069_, 1);
v___y_4027_ = v___y_4039_;
v___y_4028_ = v___y_4041_;
v___y_4029_ = v___y_4042_;
v___y_4030_ = v___y_4043_;
v___y_4031_ = v___y_4044_;
v___y_4032_ = v___y_4045_;
v_a_4033_ = v_a_4083_;
goto v___jp_4026_;
}
}
}
else
{
lean_object* v_a_4085_; 
v_a_4085_ = lean_ctor_get(v___x_4064_, 0);
lean_inc(v_a_4085_);
lean_dec_ref_known(v___x_4064_, 1);
v___y_4027_ = v___y_4039_;
v___y_4028_ = v___y_4041_;
v___y_4029_ = v___y_4042_;
v___y_4030_ = v___y_4043_;
v___y_4031_ = v___y_4044_;
v___y_4032_ = v___y_4045_;
v_a_4033_ = v_a_4085_;
goto v___jp_4026_;
}
}
else
{
lean_object* v_a_4086_; 
lean_dec_ref(v___x_4060_);
v_a_4086_ = lean_ctor_get(v___x_4061_, 0);
lean_inc(v_a_4086_);
lean_dec_ref_known(v___x_4061_, 1);
v___y_4027_ = v___y_4039_;
v___y_4028_ = v___y_4041_;
v___y_4029_ = v___y_4042_;
v___y_4030_ = v___y_4043_;
v___y_4031_ = v___y_4044_;
v___y_4032_ = v___y_4045_;
v_a_4033_ = v_a_4086_;
goto v___jp_4026_;
}
}
else
{
lean_object* v_a_4087_; 
lean_dec_ref(v___y_4040_);
v_a_4087_ = lean_ctor_get(v___x_4050_, 0);
lean_inc(v_a_4087_);
lean_dec_ref_known(v___x_4050_, 1);
v___y_4027_ = v___y_4039_;
v___y_4028_ = v___y_4041_;
v___y_4029_ = v___y_4042_;
v___y_4030_ = v___y_4043_;
v___y_4031_ = v___y_4044_;
v___y_4032_ = v___y_4045_;
v_a_4033_ = v_a_4087_;
goto v___jp_4026_;
}
}
}
else
{
lean_object* v_a_4088_; 
lean_dec_ref(v___y_4040_);
v_a_4088_ = lean_ctor_get(v___y_4046_, 0);
lean_inc(v_a_4088_);
lean_dec_ref_known(v___y_4046_, 1);
v___y_4027_ = v___y_4039_;
v___y_4028_ = v___y_4041_;
v___y_4029_ = v___y_4042_;
v___y_4030_ = v___y_4043_;
v___y_4031_ = v___y_4044_;
v___y_4032_ = v___y_4045_;
v_a_4033_ = v_a_4088_;
goto v___jp_4026_;
}
}
v___jp_4089_:
{
uint8_t v_useDecide_4096_; 
v_useDecide_4096_ = lean_ctor_get_uint8(v_config_3931_, sizeof(void*)*1);
if (v_useDecide_4096_ == 0)
{
v___y_4003_ = v_isHEq_4091_;
v___y_4004_ = v___y_4090_;
v___y_4005_ = v___y_4092_;
v___y_4006_ = v___y_4093_;
v___y_4007_ = v___y_4094_;
v___y_4008_ = v___y_4095_;
goto v___jp_4002_;
}
else
{
uint8_t v___x_4097_; 
v___x_4097_ = l_Lean_Expr_hasFVar(v___x_4001_);
if (v___x_4097_ == 0)
{
lean_object* v___x_4098_; 
lean_inc_ref(v___x_4001_);
v___x_4098_ = l_Lean_instantiateMVars___at___00Lean_Meta_mkGenDiseqFalseProof_x3f_spec__2___redArg(v___x_4001_, v___y_4093_);
if (lean_obj_tag(v___x_4098_) == 0)
{
lean_object* v_a_4099_; uint8_t v___x_4100_; 
v_a_4099_ = lean_ctor_get(v___x_4098_, 0);
lean_inc(v_a_4099_);
lean_dec_ref_known(v___x_4098_, 1);
v___x_4100_ = l_Lean_Expr_hasMVar(v_a_4099_);
if (v___x_4100_ == 0)
{
uint8_t v___x_4101_; 
v___x_4101_ = l_Lean_Expr_hasFVar(v_a_4099_);
lean_dec(v_a_4099_);
if (v___x_4101_ == 0)
{
lean_object* v___x_4102_; 
lean_inc_ref(v___x_4001_);
v___x_4102_ = l_Lean_Meta_mkDecide(v___x_4001_, v___y_4092_, v___y_4093_, v___y_4094_, v___y_4095_);
if (lean_obj_tag(v___x_4102_) == 0)
{
lean_object* v_a_4103_; lean_object* v___x_4104_; uint8_t v_transparency_4105_; uint8_t v___x_4106_; uint8_t v___x_4107_; 
v_a_4103_ = lean_ctor_get(v___x_4102_, 0);
lean_inc(v_a_4103_);
lean_dec_ref_known(v___x_4102_, 1);
v___x_4104_ = l_Lean_Meta_Context_config(v___y_4092_);
v_transparency_4105_ = lean_ctor_get_uint8(v___x_4104_, 9);
lean_dec_ref(v___x_4104_);
v___x_4106_ = 1;
v___x_4107_ = l_Lean_Meta_instBEqTransparencyMode_beq(v_transparency_4105_, v___x_4106_);
if (v___x_4107_ == 0)
{
lean_object* v_keyedConfig_4108_; uint8_t v_trackZetaDelta_4109_; lean_object* v_zetaDeltaSet_4110_; lean_object* v_lctx_4111_; lean_object* v_localInstances_4112_; lean_object* v_defEqCtx_x3f_4113_; lean_object* v_synthPendingDepth_4114_; lean_object* v_customCanUnfoldPredicate_x3f_4115_; uint8_t v_univApprox_4116_; uint8_t v_inTypeClassResolution_4117_; uint8_t v_cacheInferType_4118_; lean_object* v___x_4119_; lean_object* v___x_4120_; lean_object* v___x_4121_; 
v_keyedConfig_4108_ = lean_ctor_get(v___y_4092_, 0);
v_trackZetaDelta_4109_ = lean_ctor_get_uint8(v___y_4092_, sizeof(void*)*7);
v_zetaDeltaSet_4110_ = lean_ctor_get(v___y_4092_, 1);
v_lctx_4111_ = lean_ctor_get(v___y_4092_, 2);
v_localInstances_4112_ = lean_ctor_get(v___y_4092_, 3);
v_defEqCtx_x3f_4113_ = lean_ctor_get(v___y_4092_, 4);
v_synthPendingDepth_4114_ = lean_ctor_get(v___y_4092_, 5);
v_customCanUnfoldPredicate_x3f_4115_ = lean_ctor_get(v___y_4092_, 6);
v_univApprox_4116_ = lean_ctor_get_uint8(v___y_4092_, sizeof(void*)*7 + 1);
v_inTypeClassResolution_4117_ = lean_ctor_get_uint8(v___y_4092_, sizeof(void*)*7 + 2);
v_cacheInferType_4118_ = lean_ctor_get_uint8(v___y_4092_, sizeof(void*)*7 + 3);
lean_inc_ref(v_keyedConfig_4108_);
v___x_4119_ = l_Lean_Meta_ConfigWithKey_setTransparency(v___x_4106_, v_keyedConfig_4108_);
lean_inc(v_customCanUnfoldPredicate_x3f_4115_);
lean_inc(v_synthPendingDepth_4114_);
lean_inc(v_defEqCtx_x3f_4113_);
lean_inc_ref(v_localInstances_4112_);
lean_inc_ref(v_lctx_4111_);
lean_inc(v_zetaDeltaSet_4110_);
v___x_4120_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v___x_4120_, 0, v___x_4119_);
lean_ctor_set(v___x_4120_, 1, v_zetaDeltaSet_4110_);
lean_ctor_set(v___x_4120_, 2, v_lctx_4111_);
lean_ctor_set(v___x_4120_, 3, v_localInstances_4112_);
lean_ctor_set(v___x_4120_, 4, v_defEqCtx_x3f_4113_);
lean_ctor_set(v___x_4120_, 5, v_synthPendingDepth_4114_);
lean_ctor_set(v___x_4120_, 6, v_customCanUnfoldPredicate_x3f_4115_);
lean_ctor_set_uint8(v___x_4120_, sizeof(void*)*7, v_trackZetaDelta_4109_);
lean_ctor_set_uint8(v___x_4120_, sizeof(void*)*7 + 1, v_univApprox_4116_);
lean_ctor_set_uint8(v___x_4120_, sizeof(void*)*7 + 2, v_inTypeClassResolution_4117_);
lean_ctor_set_uint8(v___x_4120_, sizeof(void*)*7 + 3, v_cacheInferType_4118_);
lean_inc(v___y_4095_);
lean_inc_ref(v___y_4094_);
lean_inc(v___y_4093_);
lean_inc(v_a_4103_);
v___x_4121_ = lean_whnf(v_a_4103_, v___x_4120_, v___y_4093_, v___y_4094_, v___y_4095_);
v___y_4039_ = v___y_4095_;
v___y_4040_ = v_a_4103_;
v___y_4041_ = v___y_4093_;
v___y_4042_ = v___y_4094_;
v___y_4043_ = v_isHEq_4091_;
v___y_4044_ = v___y_4090_;
v___y_4045_ = v___y_4092_;
v___y_4046_ = v___x_4121_;
goto v___jp_4038_;
}
else
{
lean_object* v___x_4122_; 
lean_inc(v___y_4095_);
lean_inc_ref(v___y_4094_);
lean_inc(v___y_4093_);
lean_inc_ref(v___y_4092_);
lean_inc(v_a_4103_);
v___x_4122_ = lean_whnf(v_a_4103_, v___y_4092_, v___y_4093_, v___y_4094_, v___y_4095_);
v___y_4039_ = v___y_4095_;
v___y_4040_ = v_a_4103_;
v___y_4041_ = v___y_4093_;
v___y_4042_ = v___y_4094_;
v___y_4043_ = v_isHEq_4091_;
v___y_4044_ = v___y_4090_;
v___y_4045_ = v___y_4092_;
v___y_4046_ = v___x_4122_;
goto v___jp_4038_;
}
}
else
{
lean_object* v_a_4123_; 
v_a_4123_ = lean_ctor_get(v___x_4102_, 0);
lean_inc(v_a_4123_);
lean_dec_ref_known(v___x_4102_, 1);
v___y_4027_ = v___y_4095_;
v___y_4028_ = v___y_4093_;
v___y_4029_ = v___y_4094_;
v___y_4030_ = v_isHEq_4091_;
v___y_4031_ = v___y_4090_;
v___y_4032_ = v___y_4092_;
v_a_4033_ = v_a_4123_;
goto v___jp_4026_;
}
}
else
{
v___y_4003_ = v_isHEq_4091_;
v___y_4004_ = v___y_4090_;
v___y_4005_ = v___y_4092_;
v___y_4006_ = v___y_4093_;
v___y_4007_ = v___y_4094_;
v___y_4008_ = v___y_4095_;
goto v___jp_4002_;
}
}
else
{
lean_dec(v_a_4099_);
v___y_4003_ = v_isHEq_4091_;
v___y_4004_ = v___y_4090_;
v___y_4005_ = v___y_4092_;
v___y_4006_ = v___y_4093_;
v___y_4007_ = v___y_4094_;
v___y_4008_ = v___y_4095_;
goto v___jp_4002_;
}
}
else
{
lean_object* v_a_4124_; lean_object* v___x_4126_; uint8_t v_isShared_4127_; uint8_t v_isSharedCheck_4131_; 
lean_dec_ref(v___x_4001_);
lean_del_object(v___x_3964_);
lean_dec(v_val_3962_);
lean_del_object(v___x_3946_);
lean_dec(v_snd_3944_);
lean_dec(v_mvarId_3932_);
lean_dec_ref(v_config_3931_);
v_a_4124_ = lean_ctor_get(v___x_4098_, 0);
v_isSharedCheck_4131_ = !lean_is_exclusive(v___x_4098_);
if (v_isSharedCheck_4131_ == 0)
{
v___x_4126_ = v___x_4098_;
v_isShared_4127_ = v_isSharedCheck_4131_;
goto v_resetjp_4125_;
}
else
{
lean_inc(v_a_4124_);
lean_dec(v___x_4098_);
v___x_4126_ = lean_box(0);
v_isShared_4127_ = v_isSharedCheck_4131_;
goto v_resetjp_4125_;
}
v_resetjp_4125_:
{
lean_object* v___x_4129_; 
if (v_isShared_4127_ == 0)
{
v___x_4129_ = v___x_4126_;
goto v_reusejp_4128_;
}
else
{
lean_object* v_reuseFailAlloc_4130_; 
v_reuseFailAlloc_4130_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4130_, 0, v_a_4124_);
v___x_4129_ = v_reuseFailAlloc_4130_;
goto v_reusejp_4128_;
}
v_reusejp_4128_:
{
return v___x_4129_;
}
}
}
}
else
{
v___y_4003_ = v_isHEq_4091_;
v___y_4004_ = v___y_4090_;
v___y_4005_ = v___y_4092_;
v___y_4006_ = v___y_4093_;
v___y_4007_ = v___y_4094_;
v___y_4008_ = v___y_4095_;
goto v___jp_4002_;
}
}
}
v___jp_4132_:
{
lean_object* v___x_4138_; 
lean_inc_ref(v___x_4001_);
v___x_4138_ = l_Lean_Meta_matchHEq_x3f(v___x_4001_, v___y_4134_, v___y_4135_, v___y_4136_, v___y_4137_);
if (lean_obj_tag(v___x_4138_) == 0)
{
lean_object* v_a_4139_; 
v_a_4139_ = lean_ctor_get(v___x_4138_, 0);
lean_inc(v_a_4139_);
lean_dec_ref_known(v___x_4138_, 1);
if (lean_obj_tag(v_a_4139_) == 1)
{
lean_object* v_val_4140_; lean_object* v_snd_4141_; lean_object* v_snd_4142_; lean_object* v_fst_4143_; lean_object* v_fst_4144_; lean_object* v_fst_4145_; lean_object* v_snd_4146_; lean_object* v___x_4148_; uint8_t v_isShared_4149_; uint8_t v_isSharedCheck_4246_; 
v_val_4140_ = lean_ctor_get(v_a_4139_, 0);
lean_inc(v_val_4140_);
lean_dec_ref_known(v_a_4139_, 1);
v_snd_4141_ = lean_ctor_get(v_val_4140_, 1);
lean_inc(v_snd_4141_);
v_snd_4142_ = lean_ctor_get(v_snd_4141_, 1);
lean_inc(v_snd_4142_);
v_fst_4143_ = lean_ctor_get(v_val_4140_, 0);
lean_inc(v_fst_4143_);
lean_dec(v_val_4140_);
v_fst_4144_ = lean_ctor_get(v_snd_4141_, 0);
lean_inc(v_fst_4144_);
lean_dec(v_snd_4141_);
v_fst_4145_ = lean_ctor_get(v_snd_4142_, 0);
v_snd_4146_ = lean_ctor_get(v_snd_4142_, 1);
v_isSharedCheck_4246_ = !lean_is_exclusive(v_snd_4142_);
if (v_isSharedCheck_4246_ == 0)
{
v___x_4148_ = v_snd_4142_;
v_isShared_4149_ = v_isSharedCheck_4246_;
goto v_resetjp_4147_;
}
else
{
lean_inc(v_snd_4146_);
lean_inc(v_fst_4145_);
lean_dec(v_snd_4142_);
v___x_4148_ = lean_box(0);
v_isShared_4149_ = v_isSharedCheck_4246_;
goto v_resetjp_4147_;
}
v_resetjp_4147_:
{
lean_object* v___x_4150_; 
v___x_4150_ = l_Lean_Meta_matchConstructorApp_x3f(v_fst_4144_, v___y_4134_, v___y_4135_, v___y_4136_, v___y_4137_);
if (lean_obj_tag(v___x_4150_) == 0)
{
lean_object* v_a_4151_; 
v_a_4151_ = lean_ctor_get(v___x_4150_, 0);
lean_inc(v_a_4151_);
lean_dec_ref_known(v___x_4150_, 1);
if (lean_obj_tag(v_a_4151_) == 1)
{
lean_object* v_val_4152_; lean_object* v___x_4154_; uint8_t v_isShared_4155_; uint8_t v_isSharedCheck_4237_; 
v_val_4152_ = lean_ctor_get(v_a_4151_, 0);
v_isSharedCheck_4237_ = !lean_is_exclusive(v_a_4151_);
if (v_isSharedCheck_4237_ == 0)
{
v___x_4154_ = v_a_4151_;
v_isShared_4155_ = v_isSharedCheck_4237_;
goto v_resetjp_4153_;
}
else
{
lean_inc(v_val_4152_);
lean_dec(v_a_4151_);
v___x_4154_ = lean_box(0);
v_isShared_4155_ = v_isSharedCheck_4237_;
goto v_resetjp_4153_;
}
v_resetjp_4153_:
{
lean_object* v___x_4156_; 
v___x_4156_ = l_Lean_Meta_matchConstructorApp_x3f(v_snd_4146_, v___y_4134_, v___y_4135_, v___y_4136_, v___y_4137_);
if (lean_obj_tag(v___x_4156_) == 0)
{
lean_object* v_a_4157_; 
v_a_4157_ = lean_ctor_get(v___x_4156_, 0);
lean_inc(v_a_4157_);
lean_dec_ref_known(v___x_4156_, 1);
if (lean_obj_tag(v_a_4157_) == 1)
{
lean_object* v_toConstantVal_4158_; lean_object* v_val_4159_; lean_object* v___x_4161_; uint8_t v_isShared_4162_; uint8_t v_isSharedCheck_4228_; 
v_toConstantVal_4158_ = lean_ctor_get(v_val_4152_, 0);
lean_inc_ref(v_toConstantVal_4158_);
lean_dec(v_val_4152_);
v_val_4159_ = lean_ctor_get(v_a_4157_, 0);
v_isSharedCheck_4228_ = !lean_is_exclusive(v_a_4157_);
if (v_isSharedCheck_4228_ == 0)
{
v___x_4161_ = v_a_4157_;
v_isShared_4162_ = v_isSharedCheck_4228_;
goto v_resetjp_4160_;
}
else
{
lean_inc(v_val_4159_);
lean_dec(v_a_4157_);
v___x_4161_ = lean_box(0);
v_isShared_4162_ = v_isSharedCheck_4228_;
goto v_resetjp_4160_;
}
v_resetjp_4160_:
{
lean_object* v_toConstantVal_4163_; lean_object* v_name_4164_; lean_object* v_name_4165_; uint8_t v___x_4166_; 
v_toConstantVal_4163_ = lean_ctor_get(v_val_4159_, 0);
lean_inc_ref(v_toConstantVal_4163_);
lean_dec(v_val_4159_);
v_name_4164_ = lean_ctor_get(v_toConstantVal_4158_, 0);
lean_inc(v_name_4164_);
lean_dec_ref(v_toConstantVal_4158_);
v_name_4165_ = lean_ctor_get(v_toConstantVal_4163_, 0);
lean_inc(v_name_4165_);
lean_dec_ref(v_toConstantVal_4163_);
v___x_4166_ = lean_name_eq(v_name_4164_, v_name_4165_);
lean_dec(v_name_4165_);
lean_dec(v_name_4164_);
if (v___x_4166_ == 0)
{
lean_object* v___x_4167_; 
v___x_4167_ = l_Lean_Meta_isExprDefEq(v_fst_4143_, v_fst_4145_, v___y_4134_, v___y_4135_, v___y_4136_, v___y_4137_);
if (lean_obj_tag(v___x_4167_) == 0)
{
lean_object* v_a_4168_; uint8_t v___x_4169_; 
v_a_4168_ = lean_ctor_get(v___x_4167_, 0);
lean_inc(v_a_4168_);
lean_dec_ref_known(v___x_4167_, 1);
v___x_4169_ = lean_unbox(v_a_4168_);
lean_dec(v_a_4168_);
if (v___x_4169_ == 0)
{
lean_del_object(v___x_4161_);
lean_del_object(v___x_4154_);
lean_del_object(v___x_4148_);
v___y_4090_ = v_isEq_4133_;
v_isHEq_4091_ = v___x_3942_;
v___y_4092_ = v___y_4134_;
v___y_4093_ = v___y_4135_;
v___y_4094_ = v___y_4136_;
v___y_4095_ = v___y_4137_;
goto v___jp_4089_;
}
else
{
lean_object* v___x_4170_; 
lean_dec_ref(v___x_4001_);
lean_del_object(v___x_3946_);
lean_dec_ref(v_config_3931_);
lean_inc(v_mvarId_3932_);
v___x_4170_ = l_Lean_MVarId_getType(v_mvarId_3932_, v___y_4134_, v___y_4135_, v___y_4136_, v___y_4137_);
if (lean_obj_tag(v___x_4170_) == 0)
{
lean_object* v_a_4171_; lean_object* v___x_4172_; lean_object* v___x_4173_; 
v_a_4171_ = lean_ctor_get(v___x_4170_, 0);
lean_inc(v_a_4171_);
lean_dec_ref_known(v___x_4170_, 1);
v___x_4172_ = l_Lean_LocalDecl_toExpr(v_val_3962_);
v___x_4173_ = l_Lean_Meta_mkEqOfHEq(v___x_4172_, v___x_3942_, v___y_4134_, v___y_4135_, v___y_4136_, v___y_4137_);
if (lean_obj_tag(v___x_4173_) == 0)
{
lean_object* v_a_4174_; lean_object* v___x_4175_; 
v_a_4174_ = lean_ctor_get(v___x_4173_, 0);
lean_inc(v_a_4174_);
lean_dec_ref_known(v___x_4173_, 1);
v___x_4175_ = l_Lean_Meta_mkNoConfusion(v_a_4171_, v_a_4174_, v___y_4134_, v___y_4135_, v___y_4136_, v___y_4137_);
if (lean_obj_tag(v___x_4175_) == 0)
{
lean_object* v_a_4176_; lean_object* v___x_4177_; 
v_a_4176_ = lean_ctor_get(v___x_4175_, 0);
lean_inc(v_a_4176_);
lean_dec_ref_known(v___x_4175_, 1);
v___x_4177_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_3932_, v_a_4176_, v___y_4135_);
if (lean_obj_tag(v___x_4177_) == 0)
{
lean_object* v___x_4178_; lean_object* v___x_4180_; 
lean_dec_ref_known(v___x_4177_, 1);
v___x_4178_ = lean_box(v___x_3942_);
if (v_isShared_4162_ == 0)
{
lean_ctor_set(v___x_4161_, 0, v___x_4178_);
v___x_4180_ = v___x_4161_;
goto v_reusejp_4179_;
}
else
{
lean_object* v_reuseFailAlloc_4187_; 
v_reuseFailAlloc_4187_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4187_, 0, v___x_4178_);
v___x_4180_ = v_reuseFailAlloc_4187_;
goto v_reusejp_4179_;
}
v_reusejp_4179_:
{
lean_object* v___x_4182_; 
if (v_isShared_4149_ == 0)
{
lean_ctor_set(v___x_4148_, 1, v___x_3966_);
lean_ctor_set(v___x_4148_, 0, v___x_4180_);
v___x_4182_ = v___x_4148_;
goto v_reusejp_4181_;
}
else
{
lean_object* v_reuseFailAlloc_4186_; 
v_reuseFailAlloc_4186_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4186_, 0, v___x_4180_);
lean_ctor_set(v_reuseFailAlloc_4186_, 1, v___x_3966_);
v___x_4182_ = v_reuseFailAlloc_4186_;
goto v_reusejp_4181_;
}
v_reusejp_4181_:
{
lean_object* v___x_4184_; 
if (v_isShared_4155_ == 0)
{
lean_ctor_set_tag(v___x_4154_, 0);
lean_ctor_set(v___x_4154_, 0, v___x_4182_);
v___x_4184_ = v___x_4154_;
goto v_reusejp_4183_;
}
else
{
lean_object* v_reuseFailAlloc_4185_; 
v_reuseFailAlloc_4185_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4185_, 0, v___x_4182_);
v___x_4184_ = v_reuseFailAlloc_4185_;
goto v_reusejp_4183_;
}
v_reusejp_4183_:
{
v_a_3970_ = v___x_4184_;
goto v___jp_3969_;
}
}
}
}
else
{
lean_object* v_a_4188_; lean_object* v___x_4190_; uint8_t v_isShared_4191_; uint8_t v_isSharedCheck_4195_; 
lean_del_object(v___x_4161_);
lean_del_object(v___x_4154_);
lean_del_object(v___x_4148_);
lean_del_object(v___x_3964_);
lean_dec(v_snd_3944_);
v_a_4188_ = lean_ctor_get(v___x_4177_, 0);
v_isSharedCheck_4195_ = !lean_is_exclusive(v___x_4177_);
if (v_isSharedCheck_4195_ == 0)
{
v___x_4190_ = v___x_4177_;
v_isShared_4191_ = v_isSharedCheck_4195_;
goto v_resetjp_4189_;
}
else
{
lean_inc(v_a_4188_);
lean_dec(v___x_4177_);
v___x_4190_ = lean_box(0);
v_isShared_4191_ = v_isSharedCheck_4195_;
goto v_resetjp_4189_;
}
v_resetjp_4189_:
{
lean_object* v___x_4193_; 
if (v_isShared_4191_ == 0)
{
v___x_4193_ = v___x_4190_;
goto v_reusejp_4192_;
}
else
{
lean_object* v_reuseFailAlloc_4194_; 
v_reuseFailAlloc_4194_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4194_, 0, v_a_4188_);
v___x_4193_ = v_reuseFailAlloc_4194_;
goto v_reusejp_4192_;
}
v_reusejp_4192_:
{
return v___x_4193_;
}
}
}
}
else
{
lean_object* v_a_4196_; lean_object* v___x_4198_; uint8_t v_isShared_4199_; uint8_t v_isSharedCheck_4203_; 
lean_del_object(v___x_4161_);
lean_del_object(v___x_4154_);
lean_del_object(v___x_4148_);
lean_del_object(v___x_3964_);
lean_dec(v_snd_3944_);
lean_dec(v_mvarId_3932_);
v_a_4196_ = lean_ctor_get(v___x_4175_, 0);
v_isSharedCheck_4203_ = !lean_is_exclusive(v___x_4175_);
if (v_isSharedCheck_4203_ == 0)
{
v___x_4198_ = v___x_4175_;
v_isShared_4199_ = v_isSharedCheck_4203_;
goto v_resetjp_4197_;
}
else
{
lean_inc(v_a_4196_);
lean_dec(v___x_4175_);
v___x_4198_ = lean_box(0);
v_isShared_4199_ = v_isSharedCheck_4203_;
goto v_resetjp_4197_;
}
v_resetjp_4197_:
{
lean_object* v___x_4201_; 
if (v_isShared_4199_ == 0)
{
v___x_4201_ = v___x_4198_;
goto v_reusejp_4200_;
}
else
{
lean_object* v_reuseFailAlloc_4202_; 
v_reuseFailAlloc_4202_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4202_, 0, v_a_4196_);
v___x_4201_ = v_reuseFailAlloc_4202_;
goto v_reusejp_4200_;
}
v_reusejp_4200_:
{
return v___x_4201_;
}
}
}
}
else
{
lean_object* v_a_4204_; lean_object* v___x_4206_; uint8_t v_isShared_4207_; uint8_t v_isSharedCheck_4211_; 
lean_dec(v_a_4171_);
lean_del_object(v___x_4161_);
lean_del_object(v___x_4154_);
lean_del_object(v___x_4148_);
lean_del_object(v___x_3964_);
lean_dec(v_snd_3944_);
lean_dec(v_mvarId_3932_);
v_a_4204_ = lean_ctor_get(v___x_4173_, 0);
v_isSharedCheck_4211_ = !lean_is_exclusive(v___x_4173_);
if (v_isSharedCheck_4211_ == 0)
{
v___x_4206_ = v___x_4173_;
v_isShared_4207_ = v_isSharedCheck_4211_;
goto v_resetjp_4205_;
}
else
{
lean_inc(v_a_4204_);
lean_dec(v___x_4173_);
v___x_4206_ = lean_box(0);
v_isShared_4207_ = v_isSharedCheck_4211_;
goto v_resetjp_4205_;
}
v_resetjp_4205_:
{
lean_object* v___x_4209_; 
if (v_isShared_4207_ == 0)
{
v___x_4209_ = v___x_4206_;
goto v_reusejp_4208_;
}
else
{
lean_object* v_reuseFailAlloc_4210_; 
v_reuseFailAlloc_4210_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4210_, 0, v_a_4204_);
v___x_4209_ = v_reuseFailAlloc_4210_;
goto v_reusejp_4208_;
}
v_reusejp_4208_:
{
return v___x_4209_;
}
}
}
}
else
{
lean_object* v_a_4212_; lean_object* v___x_4214_; uint8_t v_isShared_4215_; uint8_t v_isSharedCheck_4219_; 
lean_del_object(v___x_4161_);
lean_del_object(v___x_4154_);
lean_del_object(v___x_4148_);
lean_del_object(v___x_3964_);
lean_dec(v_val_3962_);
lean_dec(v_snd_3944_);
lean_dec(v_mvarId_3932_);
v_a_4212_ = lean_ctor_get(v___x_4170_, 0);
v_isSharedCheck_4219_ = !lean_is_exclusive(v___x_4170_);
if (v_isSharedCheck_4219_ == 0)
{
v___x_4214_ = v___x_4170_;
v_isShared_4215_ = v_isSharedCheck_4219_;
goto v_resetjp_4213_;
}
else
{
lean_inc(v_a_4212_);
lean_dec(v___x_4170_);
v___x_4214_ = lean_box(0);
v_isShared_4215_ = v_isSharedCheck_4219_;
goto v_resetjp_4213_;
}
v_resetjp_4213_:
{
lean_object* v___x_4217_; 
if (v_isShared_4215_ == 0)
{
v___x_4217_ = v___x_4214_;
goto v_reusejp_4216_;
}
else
{
lean_object* v_reuseFailAlloc_4218_; 
v_reuseFailAlloc_4218_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4218_, 0, v_a_4212_);
v___x_4217_ = v_reuseFailAlloc_4218_;
goto v_reusejp_4216_;
}
v_reusejp_4216_:
{
return v___x_4217_;
}
}
}
}
}
else
{
lean_object* v_a_4220_; lean_object* v___x_4222_; uint8_t v_isShared_4223_; uint8_t v_isSharedCheck_4227_; 
lean_del_object(v___x_4161_);
lean_del_object(v___x_4154_);
lean_del_object(v___x_4148_);
lean_dec_ref(v___x_4001_);
lean_del_object(v___x_3964_);
lean_dec(v_val_3962_);
lean_del_object(v___x_3946_);
lean_dec(v_snd_3944_);
lean_dec(v_mvarId_3932_);
lean_dec_ref(v_config_3931_);
v_a_4220_ = lean_ctor_get(v___x_4167_, 0);
v_isSharedCheck_4227_ = !lean_is_exclusive(v___x_4167_);
if (v_isSharedCheck_4227_ == 0)
{
v___x_4222_ = v___x_4167_;
v_isShared_4223_ = v_isSharedCheck_4227_;
goto v_resetjp_4221_;
}
else
{
lean_inc(v_a_4220_);
lean_dec(v___x_4167_);
v___x_4222_ = lean_box(0);
v_isShared_4223_ = v_isSharedCheck_4227_;
goto v_resetjp_4221_;
}
v_resetjp_4221_:
{
lean_object* v___x_4225_; 
if (v_isShared_4223_ == 0)
{
v___x_4225_ = v___x_4222_;
goto v_reusejp_4224_;
}
else
{
lean_object* v_reuseFailAlloc_4226_; 
v_reuseFailAlloc_4226_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4226_, 0, v_a_4220_);
v___x_4225_ = v_reuseFailAlloc_4226_;
goto v_reusejp_4224_;
}
v_reusejp_4224_:
{
return v___x_4225_;
}
}
}
}
else
{
lean_del_object(v___x_4161_);
lean_del_object(v___x_4154_);
lean_del_object(v___x_4148_);
lean_dec(v_fst_4145_);
lean_dec(v_fst_4143_);
v___y_4090_ = v_isEq_4133_;
v_isHEq_4091_ = v___x_3942_;
v___y_4092_ = v___y_4134_;
v___y_4093_ = v___y_4135_;
v___y_4094_ = v___y_4136_;
v___y_4095_ = v___y_4137_;
goto v___jp_4089_;
}
}
}
else
{
lean_dec(v_a_4157_);
lean_del_object(v___x_4154_);
lean_dec(v_val_4152_);
lean_del_object(v___x_4148_);
lean_dec(v_fst_4145_);
lean_dec(v_fst_4143_);
v___y_4090_ = v_isEq_4133_;
v_isHEq_4091_ = v___x_3942_;
v___y_4092_ = v___y_4134_;
v___y_4093_ = v___y_4135_;
v___y_4094_ = v___y_4136_;
v___y_4095_ = v___y_4137_;
goto v___jp_4089_;
}
}
else
{
lean_object* v_a_4229_; lean_object* v___x_4231_; uint8_t v_isShared_4232_; uint8_t v_isSharedCheck_4236_; 
lean_del_object(v___x_4154_);
lean_dec(v_val_4152_);
lean_del_object(v___x_4148_);
lean_dec(v_fst_4145_);
lean_dec(v_fst_4143_);
lean_dec_ref(v___x_4001_);
lean_del_object(v___x_3964_);
lean_dec(v_val_3962_);
lean_del_object(v___x_3946_);
lean_dec(v_snd_3944_);
lean_dec(v_mvarId_3932_);
lean_dec_ref(v_config_3931_);
v_a_4229_ = lean_ctor_get(v___x_4156_, 0);
v_isSharedCheck_4236_ = !lean_is_exclusive(v___x_4156_);
if (v_isSharedCheck_4236_ == 0)
{
v___x_4231_ = v___x_4156_;
v_isShared_4232_ = v_isSharedCheck_4236_;
goto v_resetjp_4230_;
}
else
{
lean_inc(v_a_4229_);
lean_dec(v___x_4156_);
v___x_4231_ = lean_box(0);
v_isShared_4232_ = v_isSharedCheck_4236_;
goto v_resetjp_4230_;
}
v_resetjp_4230_:
{
lean_object* v___x_4234_; 
if (v_isShared_4232_ == 0)
{
v___x_4234_ = v___x_4231_;
goto v_reusejp_4233_;
}
else
{
lean_object* v_reuseFailAlloc_4235_; 
v_reuseFailAlloc_4235_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4235_, 0, v_a_4229_);
v___x_4234_ = v_reuseFailAlloc_4235_;
goto v_reusejp_4233_;
}
v_reusejp_4233_:
{
return v___x_4234_;
}
}
}
}
}
else
{
lean_dec(v_a_4151_);
lean_del_object(v___x_4148_);
lean_dec(v_snd_4146_);
lean_dec(v_fst_4145_);
lean_dec(v_fst_4143_);
v___y_4090_ = v_isEq_4133_;
v_isHEq_4091_ = v___x_3942_;
v___y_4092_ = v___y_4134_;
v___y_4093_ = v___y_4135_;
v___y_4094_ = v___y_4136_;
v___y_4095_ = v___y_4137_;
goto v___jp_4089_;
}
}
else
{
lean_object* v_a_4238_; lean_object* v___x_4240_; uint8_t v_isShared_4241_; uint8_t v_isSharedCheck_4245_; 
lean_del_object(v___x_4148_);
lean_dec(v_snd_4146_);
lean_dec(v_fst_4145_);
lean_dec(v_fst_4143_);
lean_dec_ref(v___x_4001_);
lean_del_object(v___x_3964_);
lean_dec(v_val_3962_);
lean_del_object(v___x_3946_);
lean_dec(v_snd_3944_);
lean_dec(v_mvarId_3932_);
lean_dec_ref(v_config_3931_);
v_a_4238_ = lean_ctor_get(v___x_4150_, 0);
v_isSharedCheck_4245_ = !lean_is_exclusive(v___x_4150_);
if (v_isSharedCheck_4245_ == 0)
{
v___x_4240_ = v___x_4150_;
v_isShared_4241_ = v_isSharedCheck_4245_;
goto v_resetjp_4239_;
}
else
{
lean_inc(v_a_4238_);
lean_dec(v___x_4150_);
v___x_4240_ = lean_box(0);
v_isShared_4241_ = v_isSharedCheck_4245_;
goto v_resetjp_4239_;
}
v_resetjp_4239_:
{
lean_object* v___x_4243_; 
if (v_isShared_4241_ == 0)
{
v___x_4243_ = v___x_4240_;
goto v_reusejp_4242_;
}
else
{
lean_object* v_reuseFailAlloc_4244_; 
v_reuseFailAlloc_4244_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4244_, 0, v_a_4238_);
v___x_4243_ = v_reuseFailAlloc_4244_;
goto v_reusejp_4242_;
}
v_reusejp_4242_:
{
return v___x_4243_;
}
}
}
}
}
else
{
lean_dec(v_a_4139_);
v___y_4090_ = v_isEq_4133_;
v_isHEq_4091_ = v___x_3968_;
v___y_4092_ = v___y_4134_;
v___y_4093_ = v___y_4135_;
v___y_4094_ = v___y_4136_;
v___y_4095_ = v___y_4137_;
goto v___jp_4089_;
}
}
else
{
lean_object* v_a_4247_; lean_object* v___x_4249_; uint8_t v_isShared_4250_; uint8_t v_isSharedCheck_4254_; 
lean_dec_ref(v___x_4001_);
lean_del_object(v___x_3964_);
lean_dec(v_val_3962_);
lean_del_object(v___x_3946_);
lean_dec(v_snd_3944_);
lean_dec(v_mvarId_3932_);
lean_dec_ref(v_config_3931_);
v_a_4247_ = lean_ctor_get(v___x_4138_, 0);
v_isSharedCheck_4254_ = !lean_is_exclusive(v___x_4138_);
if (v_isSharedCheck_4254_ == 0)
{
v___x_4249_ = v___x_4138_;
v_isShared_4250_ = v_isSharedCheck_4254_;
goto v_resetjp_4248_;
}
else
{
lean_inc(v_a_4247_);
lean_dec(v___x_4138_);
v___x_4249_ = lean_box(0);
v_isShared_4250_ = v_isSharedCheck_4254_;
goto v_resetjp_4248_;
}
v_resetjp_4248_:
{
lean_object* v___x_4252_; 
if (v_isShared_4250_ == 0)
{
v___x_4252_ = v___x_4249_;
goto v_reusejp_4251_;
}
else
{
lean_object* v_reuseFailAlloc_4253_; 
v_reuseFailAlloc_4253_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4253_, 0, v_a_4247_);
v___x_4252_ = v_reuseFailAlloc_4253_;
goto v_reusejp_4251_;
}
v_reusejp_4251_:
{
return v___x_4252_;
}
}
}
}
v___jp_4255_:
{
lean_object* v___x_4260_; 
lean_inc_ref(v___x_4001_);
v___x_4260_ = l_Lean_Meta_matchEq_x3f(v___x_4001_, v___y_4256_, v___y_4257_, v___y_4258_, v___y_4259_);
if (lean_obj_tag(v___x_4260_) == 0)
{
lean_object* v_a_4261_; 
v_a_4261_ = lean_ctor_get(v___x_4260_, 0);
lean_inc(v_a_4261_);
lean_dec_ref_known(v___x_4260_, 1);
if (lean_obj_tag(v_a_4261_) == 1)
{
lean_object* v_val_4262_; lean_object* v_snd_4263_; lean_object* v_fst_4264_; lean_object* v_snd_4265_; lean_object* v___x_4267_; uint8_t v_isShared_4268_; uint8_t v_isSharedCheck_4344_; 
v_val_4262_ = lean_ctor_get(v_a_4261_, 0);
lean_inc(v_val_4262_);
lean_dec_ref_known(v_a_4261_, 1);
v_snd_4263_ = lean_ctor_get(v_val_4262_, 1);
lean_inc(v_snd_4263_);
lean_dec(v_val_4262_);
v_fst_4264_ = lean_ctor_get(v_snd_4263_, 0);
v_snd_4265_ = lean_ctor_get(v_snd_4263_, 1);
v_isSharedCheck_4344_ = !lean_is_exclusive(v_snd_4263_);
if (v_isSharedCheck_4344_ == 0)
{
v___x_4267_ = v_snd_4263_;
v_isShared_4268_ = v_isSharedCheck_4344_;
goto v_resetjp_4266_;
}
else
{
lean_inc(v_snd_4265_);
lean_inc(v_fst_4264_);
lean_dec(v_snd_4263_);
v___x_4267_ = lean_box(0);
v_isShared_4268_ = v_isSharedCheck_4344_;
goto v_resetjp_4266_;
}
v_resetjp_4266_:
{
lean_object* v___x_4269_; 
v___x_4269_ = l_Lean_Meta_matchConstructorApp_x3f(v_fst_4264_, v___y_4256_, v___y_4257_, v___y_4258_, v___y_4259_);
if (lean_obj_tag(v___x_4269_) == 0)
{
lean_object* v_a_4270_; 
v_a_4270_ = lean_ctor_get(v___x_4269_, 0);
lean_inc(v_a_4270_);
lean_dec_ref_known(v___x_4269_, 1);
if (lean_obj_tag(v_a_4270_) == 1)
{
lean_object* v_val_4271_; lean_object* v___x_4273_; uint8_t v_isShared_4274_; uint8_t v_isSharedCheck_4335_; 
v_val_4271_ = lean_ctor_get(v_a_4270_, 0);
v_isSharedCheck_4335_ = !lean_is_exclusive(v_a_4270_);
if (v_isSharedCheck_4335_ == 0)
{
v___x_4273_ = v_a_4270_;
v_isShared_4274_ = v_isSharedCheck_4335_;
goto v_resetjp_4272_;
}
else
{
lean_inc(v_val_4271_);
lean_dec(v_a_4270_);
v___x_4273_ = lean_box(0);
v_isShared_4274_ = v_isSharedCheck_4335_;
goto v_resetjp_4272_;
}
v_resetjp_4272_:
{
lean_object* v___x_4275_; 
v___x_4275_ = l_Lean_Meta_matchConstructorApp_x3f(v_snd_4265_, v___y_4256_, v___y_4257_, v___y_4258_, v___y_4259_);
if (lean_obj_tag(v___x_4275_) == 0)
{
lean_object* v_a_4276_; 
v_a_4276_ = lean_ctor_get(v___x_4275_, 0);
lean_inc(v_a_4276_);
lean_dec_ref_known(v___x_4275_, 1);
if (lean_obj_tag(v_a_4276_) == 1)
{
lean_object* v_toConstantVal_4277_; lean_object* v_val_4278_; lean_object* v___x_4280_; uint8_t v_isShared_4281_; uint8_t v_isSharedCheck_4326_; 
v_toConstantVal_4277_ = lean_ctor_get(v_val_4271_, 0);
lean_inc_ref(v_toConstantVal_4277_);
lean_dec(v_val_4271_);
v_val_4278_ = lean_ctor_get(v_a_4276_, 0);
v_isSharedCheck_4326_ = !lean_is_exclusive(v_a_4276_);
if (v_isSharedCheck_4326_ == 0)
{
v___x_4280_ = v_a_4276_;
v_isShared_4281_ = v_isSharedCheck_4326_;
goto v_resetjp_4279_;
}
else
{
lean_inc(v_val_4278_);
lean_dec(v_a_4276_);
v___x_4280_ = lean_box(0);
v_isShared_4281_ = v_isSharedCheck_4326_;
goto v_resetjp_4279_;
}
v_resetjp_4279_:
{
lean_object* v_toConstantVal_4282_; lean_object* v_name_4283_; lean_object* v_name_4284_; uint8_t v___x_4285_; 
v_toConstantVal_4282_ = lean_ctor_get(v_val_4278_, 0);
lean_inc_ref(v_toConstantVal_4282_);
lean_dec(v_val_4278_);
v_name_4283_ = lean_ctor_get(v_toConstantVal_4277_, 0);
lean_inc(v_name_4283_);
lean_dec_ref(v_toConstantVal_4277_);
v_name_4284_ = lean_ctor_get(v_toConstantVal_4282_, 0);
lean_inc(v_name_4284_);
lean_dec_ref(v_toConstantVal_4282_);
v___x_4285_ = lean_name_eq(v_name_4283_, v_name_4284_);
lean_dec(v_name_4284_);
lean_dec(v_name_4283_);
if (v___x_4285_ == 0)
{
lean_object* v___x_4286_; 
lean_dec_ref(v___x_4001_);
lean_del_object(v___x_3946_);
lean_dec_ref(v_config_3931_);
lean_inc(v_mvarId_3932_);
v___x_4286_ = l_Lean_MVarId_getType(v_mvarId_3932_, v___y_4256_, v___y_4257_, v___y_4258_, v___y_4259_);
if (lean_obj_tag(v___x_4286_) == 0)
{
lean_object* v_a_4287_; lean_object* v___x_4288_; lean_object* v___x_4289_; 
v_a_4287_ = lean_ctor_get(v___x_4286_, 0);
lean_inc(v_a_4287_);
lean_dec_ref_known(v___x_4286_, 1);
v___x_4288_ = l_Lean_LocalDecl_toExpr(v_val_3962_);
v___x_4289_ = l_Lean_Meta_mkNoConfusion(v_a_4287_, v___x_4288_, v___y_4256_, v___y_4257_, v___y_4258_, v___y_4259_);
if (lean_obj_tag(v___x_4289_) == 0)
{
lean_object* v_a_4290_; lean_object* v___x_4291_; 
v_a_4290_ = lean_ctor_get(v___x_4289_, 0);
lean_inc(v_a_4290_);
lean_dec_ref_known(v___x_4289_, 1);
v___x_4291_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_3932_, v_a_4290_, v___y_4257_);
if (lean_obj_tag(v___x_4291_) == 0)
{
lean_object* v___x_4292_; lean_object* v___x_4294_; 
lean_dec_ref_known(v___x_4291_, 1);
v___x_4292_ = lean_box(v___x_3942_);
if (v_isShared_4281_ == 0)
{
lean_ctor_set(v___x_4280_, 0, v___x_4292_);
v___x_4294_ = v___x_4280_;
goto v_reusejp_4293_;
}
else
{
lean_object* v_reuseFailAlloc_4301_; 
v_reuseFailAlloc_4301_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4301_, 0, v___x_4292_);
v___x_4294_ = v_reuseFailAlloc_4301_;
goto v_reusejp_4293_;
}
v_reusejp_4293_:
{
lean_object* v___x_4296_; 
if (v_isShared_4268_ == 0)
{
lean_ctor_set(v___x_4267_, 1, v___x_3966_);
lean_ctor_set(v___x_4267_, 0, v___x_4294_);
v___x_4296_ = v___x_4267_;
goto v_reusejp_4295_;
}
else
{
lean_object* v_reuseFailAlloc_4300_; 
v_reuseFailAlloc_4300_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4300_, 0, v___x_4294_);
lean_ctor_set(v_reuseFailAlloc_4300_, 1, v___x_3966_);
v___x_4296_ = v_reuseFailAlloc_4300_;
goto v_reusejp_4295_;
}
v_reusejp_4295_:
{
lean_object* v___x_4298_; 
if (v_isShared_4274_ == 0)
{
lean_ctor_set_tag(v___x_4273_, 0);
lean_ctor_set(v___x_4273_, 0, v___x_4296_);
v___x_4298_ = v___x_4273_;
goto v_reusejp_4297_;
}
else
{
lean_object* v_reuseFailAlloc_4299_; 
v_reuseFailAlloc_4299_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4299_, 0, v___x_4296_);
v___x_4298_ = v_reuseFailAlloc_4299_;
goto v_reusejp_4297_;
}
v_reusejp_4297_:
{
v_a_3970_ = v___x_4298_;
goto v___jp_3969_;
}
}
}
}
else
{
lean_object* v_a_4302_; lean_object* v___x_4304_; uint8_t v_isShared_4305_; uint8_t v_isSharedCheck_4309_; 
lean_del_object(v___x_4280_);
lean_del_object(v___x_4273_);
lean_del_object(v___x_4267_);
lean_del_object(v___x_3964_);
lean_dec(v_snd_3944_);
v_a_4302_ = lean_ctor_get(v___x_4291_, 0);
v_isSharedCheck_4309_ = !lean_is_exclusive(v___x_4291_);
if (v_isSharedCheck_4309_ == 0)
{
v___x_4304_ = v___x_4291_;
v_isShared_4305_ = v_isSharedCheck_4309_;
goto v_resetjp_4303_;
}
else
{
lean_inc(v_a_4302_);
lean_dec(v___x_4291_);
v___x_4304_ = lean_box(0);
v_isShared_4305_ = v_isSharedCheck_4309_;
goto v_resetjp_4303_;
}
v_resetjp_4303_:
{
lean_object* v___x_4307_; 
if (v_isShared_4305_ == 0)
{
v___x_4307_ = v___x_4304_;
goto v_reusejp_4306_;
}
else
{
lean_object* v_reuseFailAlloc_4308_; 
v_reuseFailAlloc_4308_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4308_, 0, v_a_4302_);
v___x_4307_ = v_reuseFailAlloc_4308_;
goto v_reusejp_4306_;
}
v_reusejp_4306_:
{
return v___x_4307_;
}
}
}
}
else
{
lean_object* v_a_4310_; lean_object* v___x_4312_; uint8_t v_isShared_4313_; uint8_t v_isSharedCheck_4317_; 
lean_del_object(v___x_4280_);
lean_del_object(v___x_4273_);
lean_del_object(v___x_4267_);
lean_del_object(v___x_3964_);
lean_dec(v_snd_3944_);
lean_dec(v_mvarId_3932_);
v_a_4310_ = lean_ctor_get(v___x_4289_, 0);
v_isSharedCheck_4317_ = !lean_is_exclusive(v___x_4289_);
if (v_isSharedCheck_4317_ == 0)
{
v___x_4312_ = v___x_4289_;
v_isShared_4313_ = v_isSharedCheck_4317_;
goto v_resetjp_4311_;
}
else
{
lean_inc(v_a_4310_);
lean_dec(v___x_4289_);
v___x_4312_ = lean_box(0);
v_isShared_4313_ = v_isSharedCheck_4317_;
goto v_resetjp_4311_;
}
v_resetjp_4311_:
{
lean_object* v___x_4315_; 
if (v_isShared_4313_ == 0)
{
v___x_4315_ = v___x_4312_;
goto v_reusejp_4314_;
}
else
{
lean_object* v_reuseFailAlloc_4316_; 
v_reuseFailAlloc_4316_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4316_, 0, v_a_4310_);
v___x_4315_ = v_reuseFailAlloc_4316_;
goto v_reusejp_4314_;
}
v_reusejp_4314_:
{
return v___x_4315_;
}
}
}
}
else
{
lean_object* v_a_4318_; lean_object* v___x_4320_; uint8_t v_isShared_4321_; uint8_t v_isSharedCheck_4325_; 
lean_del_object(v___x_4280_);
lean_del_object(v___x_4273_);
lean_del_object(v___x_4267_);
lean_del_object(v___x_3964_);
lean_dec(v_val_3962_);
lean_dec(v_snd_3944_);
lean_dec(v_mvarId_3932_);
v_a_4318_ = lean_ctor_get(v___x_4286_, 0);
v_isSharedCheck_4325_ = !lean_is_exclusive(v___x_4286_);
if (v_isSharedCheck_4325_ == 0)
{
v___x_4320_ = v___x_4286_;
v_isShared_4321_ = v_isSharedCheck_4325_;
goto v_resetjp_4319_;
}
else
{
lean_inc(v_a_4318_);
lean_dec(v___x_4286_);
v___x_4320_ = lean_box(0);
v_isShared_4321_ = v_isSharedCheck_4325_;
goto v_resetjp_4319_;
}
v_resetjp_4319_:
{
lean_object* v___x_4323_; 
if (v_isShared_4321_ == 0)
{
v___x_4323_ = v___x_4320_;
goto v_reusejp_4322_;
}
else
{
lean_object* v_reuseFailAlloc_4324_; 
v_reuseFailAlloc_4324_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4324_, 0, v_a_4318_);
v___x_4323_ = v_reuseFailAlloc_4324_;
goto v_reusejp_4322_;
}
v_reusejp_4322_:
{
return v___x_4323_;
}
}
}
}
else
{
lean_del_object(v___x_4280_);
lean_del_object(v___x_4273_);
lean_del_object(v___x_4267_);
v_isEq_4133_ = v___x_3942_;
v___y_4134_ = v___y_4256_;
v___y_4135_ = v___y_4257_;
v___y_4136_ = v___y_4258_;
v___y_4137_ = v___y_4259_;
goto v___jp_4132_;
}
}
}
else
{
lean_dec(v_a_4276_);
lean_del_object(v___x_4273_);
lean_dec(v_val_4271_);
lean_del_object(v___x_4267_);
v_isEq_4133_ = v___x_3942_;
v___y_4134_ = v___y_4256_;
v___y_4135_ = v___y_4257_;
v___y_4136_ = v___y_4258_;
v___y_4137_ = v___y_4259_;
goto v___jp_4132_;
}
}
else
{
lean_object* v_a_4327_; lean_object* v___x_4329_; uint8_t v_isShared_4330_; uint8_t v_isSharedCheck_4334_; 
lean_del_object(v___x_4273_);
lean_dec(v_val_4271_);
lean_del_object(v___x_4267_);
lean_dec_ref(v___x_4001_);
lean_del_object(v___x_3964_);
lean_dec(v_val_3962_);
lean_del_object(v___x_3946_);
lean_dec(v_snd_3944_);
lean_dec(v_mvarId_3932_);
lean_dec_ref(v_config_3931_);
v_a_4327_ = lean_ctor_get(v___x_4275_, 0);
v_isSharedCheck_4334_ = !lean_is_exclusive(v___x_4275_);
if (v_isSharedCheck_4334_ == 0)
{
v___x_4329_ = v___x_4275_;
v_isShared_4330_ = v_isSharedCheck_4334_;
goto v_resetjp_4328_;
}
else
{
lean_inc(v_a_4327_);
lean_dec(v___x_4275_);
v___x_4329_ = lean_box(0);
v_isShared_4330_ = v_isSharedCheck_4334_;
goto v_resetjp_4328_;
}
v_resetjp_4328_:
{
lean_object* v___x_4332_; 
if (v_isShared_4330_ == 0)
{
v___x_4332_ = v___x_4329_;
goto v_reusejp_4331_;
}
else
{
lean_object* v_reuseFailAlloc_4333_; 
v_reuseFailAlloc_4333_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4333_, 0, v_a_4327_);
v___x_4332_ = v_reuseFailAlloc_4333_;
goto v_reusejp_4331_;
}
v_reusejp_4331_:
{
return v___x_4332_;
}
}
}
}
}
else
{
lean_dec(v_a_4270_);
lean_del_object(v___x_4267_);
lean_dec(v_snd_4265_);
v_isEq_4133_ = v___x_3942_;
v___y_4134_ = v___y_4256_;
v___y_4135_ = v___y_4257_;
v___y_4136_ = v___y_4258_;
v___y_4137_ = v___y_4259_;
goto v___jp_4132_;
}
}
else
{
lean_object* v_a_4336_; lean_object* v___x_4338_; uint8_t v_isShared_4339_; uint8_t v_isSharedCheck_4343_; 
lean_del_object(v___x_4267_);
lean_dec(v_snd_4265_);
lean_dec_ref(v___x_4001_);
lean_del_object(v___x_3964_);
lean_dec(v_val_3962_);
lean_del_object(v___x_3946_);
lean_dec(v_snd_3944_);
lean_dec(v_mvarId_3932_);
lean_dec_ref(v_config_3931_);
v_a_4336_ = lean_ctor_get(v___x_4269_, 0);
v_isSharedCheck_4343_ = !lean_is_exclusive(v___x_4269_);
if (v_isSharedCheck_4343_ == 0)
{
v___x_4338_ = v___x_4269_;
v_isShared_4339_ = v_isSharedCheck_4343_;
goto v_resetjp_4337_;
}
else
{
lean_inc(v_a_4336_);
lean_dec(v___x_4269_);
v___x_4338_ = lean_box(0);
v_isShared_4339_ = v_isSharedCheck_4343_;
goto v_resetjp_4337_;
}
v_resetjp_4337_:
{
lean_object* v___x_4341_; 
if (v_isShared_4339_ == 0)
{
v___x_4341_ = v___x_4338_;
goto v_reusejp_4340_;
}
else
{
lean_object* v_reuseFailAlloc_4342_; 
v_reuseFailAlloc_4342_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4342_, 0, v_a_4336_);
v___x_4341_ = v_reuseFailAlloc_4342_;
goto v_reusejp_4340_;
}
v_reusejp_4340_:
{
return v___x_4341_;
}
}
}
}
}
else
{
lean_dec(v_a_4261_);
v_isEq_4133_ = v___x_3968_;
v___y_4134_ = v___y_4256_;
v___y_4135_ = v___y_4257_;
v___y_4136_ = v___y_4258_;
v___y_4137_ = v___y_4259_;
goto v___jp_4132_;
}
}
else
{
lean_object* v_a_4345_; lean_object* v___x_4347_; uint8_t v_isShared_4348_; uint8_t v_isSharedCheck_4352_; 
lean_dec_ref(v___x_4001_);
lean_del_object(v___x_3964_);
lean_dec(v_val_3962_);
lean_del_object(v___x_3946_);
lean_dec(v_snd_3944_);
lean_dec(v_mvarId_3932_);
lean_dec_ref(v_config_3931_);
v_a_4345_ = lean_ctor_get(v___x_4260_, 0);
v_isSharedCheck_4352_ = !lean_is_exclusive(v___x_4260_);
if (v_isSharedCheck_4352_ == 0)
{
v___x_4347_ = v___x_4260_;
v_isShared_4348_ = v_isSharedCheck_4352_;
goto v_resetjp_4346_;
}
else
{
lean_inc(v_a_4345_);
lean_dec(v___x_4260_);
v___x_4347_ = lean_box(0);
v_isShared_4348_ = v_isSharedCheck_4352_;
goto v_resetjp_4346_;
}
v_resetjp_4346_:
{
lean_object* v___x_4350_; 
if (v_isShared_4348_ == 0)
{
v___x_4350_ = v___x_4347_;
goto v_reusejp_4349_;
}
else
{
lean_object* v_reuseFailAlloc_4351_; 
v_reuseFailAlloc_4351_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4351_, 0, v_a_4345_);
v___x_4350_ = v_reuseFailAlloc_4351_;
goto v_reusejp_4349_;
}
v_reusejp_4349_:
{
return v___x_4350_;
}
}
}
}
v___jp_4353_:
{
lean_object* v___x_4358_; 
lean_inc_ref(v___x_4001_);
v___x_4358_ = l_Lean_refutableHasNotBit_x3f(v___x_4001_, v___y_4354_, v___y_4355_, v___y_4356_, v___y_4357_);
if (lean_obj_tag(v___x_4358_) == 0)
{
lean_object* v_a_4359_; 
v_a_4359_ = lean_ctor_get(v___x_4358_, 0);
lean_inc(v_a_4359_);
lean_dec_ref_known(v___x_4358_, 1);
if (lean_obj_tag(v_a_4359_) == 1)
{
lean_object* v_val_4360_; lean_object* v___x_4362_; uint8_t v_isShared_4363_; uint8_t v_isSharedCheck_4400_; 
lean_dec_ref(v___x_4001_);
lean_del_object(v___x_3946_);
lean_dec_ref(v_config_3931_);
v_val_4360_ = lean_ctor_get(v_a_4359_, 0);
v_isSharedCheck_4400_ = !lean_is_exclusive(v_a_4359_);
if (v_isSharedCheck_4400_ == 0)
{
v___x_4362_ = v_a_4359_;
v_isShared_4363_ = v_isSharedCheck_4400_;
goto v_resetjp_4361_;
}
else
{
lean_inc(v_val_4360_);
lean_dec(v_a_4359_);
v___x_4362_ = lean_box(0);
v_isShared_4363_ = v_isSharedCheck_4400_;
goto v_resetjp_4361_;
}
v_resetjp_4361_:
{
lean_object* v___x_4364_; 
lean_inc(v_mvarId_3932_);
v___x_4364_ = l_Lean_MVarId_getType(v_mvarId_3932_, v___y_4354_, v___y_4355_, v___y_4356_, v___y_4357_);
if (lean_obj_tag(v___x_4364_) == 0)
{
lean_object* v_a_4365_; lean_object* v___x_4366_; lean_object* v___x_4367_; 
v_a_4365_ = lean_ctor_get(v___x_4364_, 0);
lean_inc(v_a_4365_);
lean_dec_ref_known(v___x_4364_, 1);
v___x_4366_ = l_Lean_LocalDecl_toExpr(v_val_3962_);
v___x_4367_ = l_Lean_Meta_mkAbsurd(v_a_4365_, v_val_4360_, v___x_4366_, v___y_4354_, v___y_4355_, v___y_4356_, v___y_4357_);
if (lean_obj_tag(v___x_4367_) == 0)
{
lean_object* v_a_4368_; lean_object* v___x_4369_; 
v_a_4368_ = lean_ctor_get(v___x_4367_, 0);
lean_inc(v_a_4368_);
lean_dec_ref_known(v___x_4367_, 1);
v___x_4369_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_3932_, v_a_4368_, v___y_4355_);
if (lean_obj_tag(v___x_4369_) == 0)
{
lean_object* v___x_4370_; lean_object* v___x_4372_; 
lean_dec_ref_known(v___x_4369_, 1);
v___x_4370_ = lean_box(v___x_3942_);
if (v_isShared_4363_ == 0)
{
lean_ctor_set(v___x_4362_, 0, v___x_4370_);
v___x_4372_ = v___x_4362_;
goto v_reusejp_4371_;
}
else
{
lean_object* v_reuseFailAlloc_4375_; 
v_reuseFailAlloc_4375_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4375_, 0, v___x_4370_);
v___x_4372_ = v_reuseFailAlloc_4375_;
goto v_reusejp_4371_;
}
v_reusejp_4371_:
{
lean_object* v___x_4373_; lean_object* v___x_4374_; 
v___x_4373_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4373_, 0, v___x_4372_);
lean_ctor_set(v___x_4373_, 1, v___x_3966_);
v___x_4374_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4374_, 0, v___x_4373_);
v_a_3970_ = v___x_4374_;
goto v___jp_3969_;
}
}
else
{
lean_object* v_a_4376_; lean_object* v___x_4378_; uint8_t v_isShared_4379_; uint8_t v_isSharedCheck_4383_; 
lean_del_object(v___x_4362_);
lean_del_object(v___x_3964_);
lean_dec(v_snd_3944_);
v_a_4376_ = lean_ctor_get(v___x_4369_, 0);
v_isSharedCheck_4383_ = !lean_is_exclusive(v___x_4369_);
if (v_isSharedCheck_4383_ == 0)
{
v___x_4378_ = v___x_4369_;
v_isShared_4379_ = v_isSharedCheck_4383_;
goto v_resetjp_4377_;
}
else
{
lean_inc(v_a_4376_);
lean_dec(v___x_4369_);
v___x_4378_ = lean_box(0);
v_isShared_4379_ = v_isSharedCheck_4383_;
goto v_resetjp_4377_;
}
v_resetjp_4377_:
{
lean_object* v___x_4381_; 
if (v_isShared_4379_ == 0)
{
v___x_4381_ = v___x_4378_;
goto v_reusejp_4380_;
}
else
{
lean_object* v_reuseFailAlloc_4382_; 
v_reuseFailAlloc_4382_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4382_, 0, v_a_4376_);
v___x_4381_ = v_reuseFailAlloc_4382_;
goto v_reusejp_4380_;
}
v_reusejp_4380_:
{
return v___x_4381_;
}
}
}
}
else
{
lean_object* v_a_4384_; lean_object* v___x_4386_; uint8_t v_isShared_4387_; uint8_t v_isSharedCheck_4391_; 
lean_del_object(v___x_4362_);
lean_del_object(v___x_3964_);
lean_dec(v_snd_3944_);
lean_dec(v_mvarId_3932_);
v_a_4384_ = lean_ctor_get(v___x_4367_, 0);
v_isSharedCheck_4391_ = !lean_is_exclusive(v___x_4367_);
if (v_isSharedCheck_4391_ == 0)
{
v___x_4386_ = v___x_4367_;
v_isShared_4387_ = v_isSharedCheck_4391_;
goto v_resetjp_4385_;
}
else
{
lean_inc(v_a_4384_);
lean_dec(v___x_4367_);
v___x_4386_ = lean_box(0);
v_isShared_4387_ = v_isSharedCheck_4391_;
goto v_resetjp_4385_;
}
v_resetjp_4385_:
{
lean_object* v___x_4389_; 
if (v_isShared_4387_ == 0)
{
v___x_4389_ = v___x_4386_;
goto v_reusejp_4388_;
}
else
{
lean_object* v_reuseFailAlloc_4390_; 
v_reuseFailAlloc_4390_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4390_, 0, v_a_4384_);
v___x_4389_ = v_reuseFailAlloc_4390_;
goto v_reusejp_4388_;
}
v_reusejp_4388_:
{
return v___x_4389_;
}
}
}
}
else
{
lean_object* v_a_4392_; lean_object* v___x_4394_; uint8_t v_isShared_4395_; uint8_t v_isSharedCheck_4399_; 
lean_del_object(v___x_4362_);
lean_dec(v_val_4360_);
lean_del_object(v___x_3964_);
lean_dec(v_val_3962_);
lean_dec(v_snd_3944_);
lean_dec(v_mvarId_3932_);
v_a_4392_ = lean_ctor_get(v___x_4364_, 0);
v_isSharedCheck_4399_ = !lean_is_exclusive(v___x_4364_);
if (v_isSharedCheck_4399_ == 0)
{
v___x_4394_ = v___x_4364_;
v_isShared_4395_ = v_isSharedCheck_4399_;
goto v_resetjp_4393_;
}
else
{
lean_inc(v_a_4392_);
lean_dec(v___x_4364_);
v___x_4394_ = lean_box(0);
v_isShared_4395_ = v_isSharedCheck_4399_;
goto v_resetjp_4393_;
}
v_resetjp_4393_:
{
lean_object* v___x_4397_; 
if (v_isShared_4395_ == 0)
{
v___x_4397_ = v___x_4394_;
goto v_reusejp_4396_;
}
else
{
lean_object* v_reuseFailAlloc_4398_; 
v_reuseFailAlloc_4398_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4398_, 0, v_a_4392_);
v___x_4397_ = v_reuseFailAlloc_4398_;
goto v_reusejp_4396_;
}
v_reusejp_4396_:
{
return v___x_4397_;
}
}
}
}
}
else
{
lean_object* v___x_4401_; 
lean_dec(v_a_4359_);
lean_inc_ref(v___x_4001_);
v___x_4401_ = l_Lean_Meta_matchNe_x3f(v___x_4001_, v___y_4354_, v___y_4355_, v___y_4356_, v___y_4357_);
if (lean_obj_tag(v___x_4401_) == 0)
{
lean_object* v_a_4402_; 
v_a_4402_ = lean_ctor_get(v___x_4401_, 0);
lean_inc(v_a_4402_);
lean_dec_ref_known(v___x_4401_, 1);
if (lean_obj_tag(v_a_4402_) == 1)
{
lean_object* v_val_4403_; lean_object* v___x_4405_; uint8_t v_isShared_4406_; uint8_t v_isSharedCheck_4473_; 
v_val_4403_ = lean_ctor_get(v_a_4402_, 0);
v_isSharedCheck_4473_ = !lean_is_exclusive(v_a_4402_);
if (v_isSharedCheck_4473_ == 0)
{
v___x_4405_ = v_a_4402_;
v_isShared_4406_ = v_isSharedCheck_4473_;
goto v_resetjp_4404_;
}
else
{
lean_inc(v_val_4403_);
lean_dec(v_a_4402_);
v___x_4405_ = lean_box(0);
v_isShared_4406_ = v_isSharedCheck_4473_;
goto v_resetjp_4404_;
}
v_resetjp_4404_:
{
lean_object* v_snd_4407_; lean_object* v_fst_4408_; lean_object* v_snd_4409_; lean_object* v___x_4411_; uint8_t v_isShared_4412_; uint8_t v_isSharedCheck_4472_; 
v_snd_4407_ = lean_ctor_get(v_val_4403_, 1);
lean_inc(v_snd_4407_);
lean_dec(v_val_4403_);
v_fst_4408_ = lean_ctor_get(v_snd_4407_, 0);
v_snd_4409_ = lean_ctor_get(v_snd_4407_, 1);
v_isSharedCheck_4472_ = !lean_is_exclusive(v_snd_4407_);
if (v_isSharedCheck_4472_ == 0)
{
v___x_4411_ = v_snd_4407_;
v_isShared_4412_ = v_isSharedCheck_4472_;
goto v_resetjp_4410_;
}
else
{
lean_inc(v_snd_4409_);
lean_inc(v_fst_4408_);
lean_dec(v_snd_4407_);
v___x_4411_ = lean_box(0);
v_isShared_4412_ = v_isSharedCheck_4472_;
goto v_resetjp_4410_;
}
v_resetjp_4410_:
{
lean_object* v___x_4413_; 
lean_inc(v_fst_4408_);
v___x_4413_ = l_Lean_Meta_isExprDefEq(v_fst_4408_, v_snd_4409_, v___y_4354_, v___y_4355_, v___y_4356_, v___y_4357_);
if (lean_obj_tag(v___x_4413_) == 0)
{
lean_object* v_a_4414_; uint8_t v___x_4415_; 
v_a_4414_ = lean_ctor_get(v___x_4413_, 0);
lean_inc(v_a_4414_);
lean_dec_ref_known(v___x_4413_, 1);
v___x_4415_ = lean_unbox(v_a_4414_);
lean_dec(v_a_4414_);
if (v___x_4415_ == 0)
{
lean_del_object(v___x_4411_);
lean_dec(v_fst_4408_);
lean_del_object(v___x_4405_);
v___y_4256_ = v___y_4354_;
v___y_4257_ = v___y_4355_;
v___y_4258_ = v___y_4356_;
v___y_4259_ = v___y_4357_;
goto v___jp_4255_;
}
else
{
lean_object* v___x_4416_; 
lean_dec_ref(v___x_4001_);
lean_del_object(v___x_3946_);
lean_dec_ref(v_config_3931_);
lean_inc(v_mvarId_3932_);
v___x_4416_ = l_Lean_MVarId_getType(v_mvarId_3932_, v___y_4354_, v___y_4355_, v___y_4356_, v___y_4357_);
if (lean_obj_tag(v___x_4416_) == 0)
{
lean_object* v_a_4417_; lean_object* v___x_4418_; 
v_a_4417_ = lean_ctor_get(v___x_4416_, 0);
lean_inc(v_a_4417_);
lean_dec_ref_known(v___x_4416_, 1);
v___x_4418_ = l_Lean_Meta_mkEqRefl(v_fst_4408_, v___y_4354_, v___y_4355_, v___y_4356_, v___y_4357_);
if (lean_obj_tag(v___x_4418_) == 0)
{
lean_object* v_a_4419_; lean_object* v___x_4420_; lean_object* v___x_4421_; 
v_a_4419_ = lean_ctor_get(v___x_4418_, 0);
lean_inc(v_a_4419_);
lean_dec_ref_known(v___x_4418_, 1);
v___x_4420_ = l_Lean_LocalDecl_toExpr(v_val_3962_);
v___x_4421_ = l_Lean_Meta_mkAbsurd(v_a_4417_, v_a_4419_, v___x_4420_, v___y_4354_, v___y_4355_, v___y_4356_, v___y_4357_);
if (lean_obj_tag(v___x_4421_) == 0)
{
lean_object* v_a_4422_; lean_object* v___x_4423_; 
v_a_4422_ = lean_ctor_get(v___x_4421_, 0);
lean_inc(v_a_4422_);
lean_dec_ref_known(v___x_4421_, 1);
v___x_4423_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_3932_, v_a_4422_, v___y_4355_);
if (lean_obj_tag(v___x_4423_) == 0)
{
lean_object* v___x_4424_; lean_object* v___x_4426_; 
lean_dec_ref_known(v___x_4423_, 1);
v___x_4424_ = lean_box(v___x_3942_);
if (v_isShared_4406_ == 0)
{
lean_ctor_set(v___x_4405_, 0, v___x_4424_);
v___x_4426_ = v___x_4405_;
goto v_reusejp_4425_;
}
else
{
lean_object* v_reuseFailAlloc_4431_; 
v_reuseFailAlloc_4431_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4431_, 0, v___x_4424_);
v___x_4426_ = v_reuseFailAlloc_4431_;
goto v_reusejp_4425_;
}
v_reusejp_4425_:
{
lean_object* v___x_4428_; 
if (v_isShared_4412_ == 0)
{
lean_ctor_set(v___x_4411_, 1, v___x_3966_);
lean_ctor_set(v___x_4411_, 0, v___x_4426_);
v___x_4428_ = v___x_4411_;
goto v_reusejp_4427_;
}
else
{
lean_object* v_reuseFailAlloc_4430_; 
v_reuseFailAlloc_4430_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4430_, 0, v___x_4426_);
lean_ctor_set(v_reuseFailAlloc_4430_, 1, v___x_3966_);
v___x_4428_ = v_reuseFailAlloc_4430_;
goto v_reusejp_4427_;
}
v_reusejp_4427_:
{
lean_object* v___x_4429_; 
v___x_4429_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4429_, 0, v___x_4428_);
v_a_3970_ = v___x_4429_;
goto v___jp_3969_;
}
}
}
else
{
lean_object* v_a_4432_; lean_object* v___x_4434_; uint8_t v_isShared_4435_; uint8_t v_isSharedCheck_4439_; 
lean_del_object(v___x_4411_);
lean_del_object(v___x_4405_);
lean_del_object(v___x_3964_);
lean_dec(v_snd_3944_);
v_a_4432_ = lean_ctor_get(v___x_4423_, 0);
v_isSharedCheck_4439_ = !lean_is_exclusive(v___x_4423_);
if (v_isSharedCheck_4439_ == 0)
{
v___x_4434_ = v___x_4423_;
v_isShared_4435_ = v_isSharedCheck_4439_;
goto v_resetjp_4433_;
}
else
{
lean_inc(v_a_4432_);
lean_dec(v___x_4423_);
v___x_4434_ = lean_box(0);
v_isShared_4435_ = v_isSharedCheck_4439_;
goto v_resetjp_4433_;
}
v_resetjp_4433_:
{
lean_object* v___x_4437_; 
if (v_isShared_4435_ == 0)
{
v___x_4437_ = v___x_4434_;
goto v_reusejp_4436_;
}
else
{
lean_object* v_reuseFailAlloc_4438_; 
v_reuseFailAlloc_4438_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4438_, 0, v_a_4432_);
v___x_4437_ = v_reuseFailAlloc_4438_;
goto v_reusejp_4436_;
}
v_reusejp_4436_:
{
return v___x_4437_;
}
}
}
}
else
{
lean_object* v_a_4440_; lean_object* v___x_4442_; uint8_t v_isShared_4443_; uint8_t v_isSharedCheck_4447_; 
lean_del_object(v___x_4411_);
lean_del_object(v___x_4405_);
lean_del_object(v___x_3964_);
lean_dec(v_snd_3944_);
lean_dec(v_mvarId_3932_);
v_a_4440_ = lean_ctor_get(v___x_4421_, 0);
v_isSharedCheck_4447_ = !lean_is_exclusive(v___x_4421_);
if (v_isSharedCheck_4447_ == 0)
{
v___x_4442_ = v___x_4421_;
v_isShared_4443_ = v_isSharedCheck_4447_;
goto v_resetjp_4441_;
}
else
{
lean_inc(v_a_4440_);
lean_dec(v___x_4421_);
v___x_4442_ = lean_box(0);
v_isShared_4443_ = v_isSharedCheck_4447_;
goto v_resetjp_4441_;
}
v_resetjp_4441_:
{
lean_object* v___x_4445_; 
if (v_isShared_4443_ == 0)
{
v___x_4445_ = v___x_4442_;
goto v_reusejp_4444_;
}
else
{
lean_object* v_reuseFailAlloc_4446_; 
v_reuseFailAlloc_4446_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4446_, 0, v_a_4440_);
v___x_4445_ = v_reuseFailAlloc_4446_;
goto v_reusejp_4444_;
}
v_reusejp_4444_:
{
return v___x_4445_;
}
}
}
}
else
{
lean_object* v_a_4448_; lean_object* v___x_4450_; uint8_t v_isShared_4451_; uint8_t v_isSharedCheck_4455_; 
lean_dec(v_a_4417_);
lean_del_object(v___x_4411_);
lean_del_object(v___x_4405_);
lean_del_object(v___x_3964_);
lean_dec(v_val_3962_);
lean_dec(v_snd_3944_);
lean_dec(v_mvarId_3932_);
v_a_4448_ = lean_ctor_get(v___x_4418_, 0);
v_isSharedCheck_4455_ = !lean_is_exclusive(v___x_4418_);
if (v_isSharedCheck_4455_ == 0)
{
v___x_4450_ = v___x_4418_;
v_isShared_4451_ = v_isSharedCheck_4455_;
goto v_resetjp_4449_;
}
else
{
lean_inc(v_a_4448_);
lean_dec(v___x_4418_);
v___x_4450_ = lean_box(0);
v_isShared_4451_ = v_isSharedCheck_4455_;
goto v_resetjp_4449_;
}
v_resetjp_4449_:
{
lean_object* v___x_4453_; 
if (v_isShared_4451_ == 0)
{
v___x_4453_ = v___x_4450_;
goto v_reusejp_4452_;
}
else
{
lean_object* v_reuseFailAlloc_4454_; 
v_reuseFailAlloc_4454_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4454_, 0, v_a_4448_);
v___x_4453_ = v_reuseFailAlloc_4454_;
goto v_reusejp_4452_;
}
v_reusejp_4452_:
{
return v___x_4453_;
}
}
}
}
else
{
lean_object* v_a_4456_; lean_object* v___x_4458_; uint8_t v_isShared_4459_; uint8_t v_isSharedCheck_4463_; 
lean_del_object(v___x_4411_);
lean_dec(v_fst_4408_);
lean_del_object(v___x_4405_);
lean_del_object(v___x_3964_);
lean_dec(v_val_3962_);
lean_dec(v_snd_3944_);
lean_dec(v_mvarId_3932_);
v_a_4456_ = lean_ctor_get(v___x_4416_, 0);
v_isSharedCheck_4463_ = !lean_is_exclusive(v___x_4416_);
if (v_isSharedCheck_4463_ == 0)
{
v___x_4458_ = v___x_4416_;
v_isShared_4459_ = v_isSharedCheck_4463_;
goto v_resetjp_4457_;
}
else
{
lean_inc(v_a_4456_);
lean_dec(v___x_4416_);
v___x_4458_ = lean_box(0);
v_isShared_4459_ = v_isSharedCheck_4463_;
goto v_resetjp_4457_;
}
v_resetjp_4457_:
{
lean_object* v___x_4461_; 
if (v_isShared_4459_ == 0)
{
v___x_4461_ = v___x_4458_;
goto v_reusejp_4460_;
}
else
{
lean_object* v_reuseFailAlloc_4462_; 
v_reuseFailAlloc_4462_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4462_, 0, v_a_4456_);
v___x_4461_ = v_reuseFailAlloc_4462_;
goto v_reusejp_4460_;
}
v_reusejp_4460_:
{
return v___x_4461_;
}
}
}
}
}
else
{
lean_object* v_a_4464_; lean_object* v___x_4466_; uint8_t v_isShared_4467_; uint8_t v_isSharedCheck_4471_; 
lean_del_object(v___x_4411_);
lean_dec(v_fst_4408_);
lean_del_object(v___x_4405_);
lean_dec_ref(v___x_4001_);
lean_del_object(v___x_3964_);
lean_dec(v_val_3962_);
lean_del_object(v___x_3946_);
lean_dec(v_snd_3944_);
lean_dec(v_mvarId_3932_);
lean_dec_ref(v_config_3931_);
v_a_4464_ = lean_ctor_get(v___x_4413_, 0);
v_isSharedCheck_4471_ = !lean_is_exclusive(v___x_4413_);
if (v_isSharedCheck_4471_ == 0)
{
v___x_4466_ = v___x_4413_;
v_isShared_4467_ = v_isSharedCheck_4471_;
goto v_resetjp_4465_;
}
else
{
lean_inc(v_a_4464_);
lean_dec(v___x_4413_);
v___x_4466_ = lean_box(0);
v_isShared_4467_ = v_isSharedCheck_4471_;
goto v_resetjp_4465_;
}
v_resetjp_4465_:
{
lean_object* v___x_4469_; 
if (v_isShared_4467_ == 0)
{
v___x_4469_ = v___x_4466_;
goto v_reusejp_4468_;
}
else
{
lean_object* v_reuseFailAlloc_4470_; 
v_reuseFailAlloc_4470_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4470_, 0, v_a_4464_);
v___x_4469_ = v_reuseFailAlloc_4470_;
goto v_reusejp_4468_;
}
v_reusejp_4468_:
{
return v___x_4469_;
}
}
}
}
}
}
else
{
lean_dec(v_a_4402_);
v___y_4256_ = v___y_4354_;
v___y_4257_ = v___y_4355_;
v___y_4258_ = v___y_4356_;
v___y_4259_ = v___y_4357_;
goto v___jp_4255_;
}
}
else
{
lean_object* v_a_4474_; lean_object* v___x_4476_; uint8_t v_isShared_4477_; uint8_t v_isSharedCheck_4481_; 
lean_dec_ref(v___x_4001_);
lean_del_object(v___x_3964_);
lean_dec(v_val_3962_);
lean_del_object(v___x_3946_);
lean_dec(v_snd_3944_);
lean_dec(v_mvarId_3932_);
lean_dec_ref(v_config_3931_);
v_a_4474_ = lean_ctor_get(v___x_4401_, 0);
v_isSharedCheck_4481_ = !lean_is_exclusive(v___x_4401_);
if (v_isSharedCheck_4481_ == 0)
{
v___x_4476_ = v___x_4401_;
v_isShared_4477_ = v_isSharedCheck_4481_;
goto v_resetjp_4475_;
}
else
{
lean_inc(v_a_4474_);
lean_dec(v___x_4401_);
v___x_4476_ = lean_box(0);
v_isShared_4477_ = v_isSharedCheck_4481_;
goto v_resetjp_4475_;
}
v_resetjp_4475_:
{
lean_object* v___x_4479_; 
if (v_isShared_4477_ == 0)
{
v___x_4479_ = v___x_4476_;
goto v_reusejp_4478_;
}
else
{
lean_object* v_reuseFailAlloc_4480_; 
v_reuseFailAlloc_4480_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4480_, 0, v_a_4474_);
v___x_4479_ = v_reuseFailAlloc_4480_;
goto v_reusejp_4478_;
}
v_reusejp_4478_:
{
return v___x_4479_;
}
}
}
}
}
else
{
lean_object* v_a_4482_; lean_object* v___x_4484_; uint8_t v_isShared_4485_; uint8_t v_isSharedCheck_4489_; 
lean_dec_ref(v___x_4001_);
lean_del_object(v___x_3964_);
lean_dec(v_val_3962_);
lean_del_object(v___x_3946_);
lean_dec(v_snd_3944_);
lean_dec(v_mvarId_3932_);
lean_dec_ref(v_config_3931_);
v_a_4482_ = lean_ctor_get(v___x_4358_, 0);
v_isSharedCheck_4489_ = !lean_is_exclusive(v___x_4358_);
if (v_isSharedCheck_4489_ == 0)
{
v___x_4484_ = v___x_4358_;
v_isShared_4485_ = v_isSharedCheck_4489_;
goto v_resetjp_4483_;
}
else
{
lean_inc(v_a_4482_);
lean_dec(v___x_4358_);
v___x_4484_ = lean_box(0);
v_isShared_4485_ = v_isSharedCheck_4489_;
goto v_resetjp_4483_;
}
v_resetjp_4483_:
{
lean_object* v___x_4487_; 
if (v_isShared_4485_ == 0)
{
v___x_4487_ = v___x_4484_;
goto v_reusejp_4486_;
}
else
{
lean_object* v_reuseFailAlloc_4488_; 
v_reuseFailAlloc_4488_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4488_, 0, v_a_4482_);
v___x_4487_ = v_reuseFailAlloc_4488_;
goto v_reusejp_4486_;
}
v_reusejp_4486_:
{
return v___x_4487_;
}
}
}
}
}
else
{
lean_del_object(v___x_3964_);
lean_dec(v_val_3962_);
lean_dec(v_snd_3944_);
v_a_3950_ = v___x_3967_;
goto v___jp_3949_;
}
}
}
v___jp_3949_:
{
uint8_t v___f_3951_; uint8_t v___f_3952_; lean_object* v___f_3953_; uint8_t v___f_3954_; lean_object* v___x_3956_; 
v___f_3951_ = lean_ctor_get_uint8(v_config_3931_, sizeof(void*)*1);
v___f_3952_ = lean_ctor_get_uint8(v_config_3931_, sizeof(void*)*1 + 1);
v___f_3953_ = lean_ctor_get(v_config_3931_, 0);
lean_inc(v___f_3953_);
v___f_3954_ = lean_ctor_get_uint8(v_config_3931_, sizeof(void*)*1 + 2);
lean_dec_ref(v_config_3931_);
if (v_isShared_3947_ == 0)
{
lean_ctor_set(v___x_3946_, 1, v_a_3950_);
lean_ctor_set(v___x_3946_, 0, v___x_3948_);
v___x_3956_ = v___x_3946_;
goto v_reusejp_3955_;
}
else
{
lean_object* v_reuseFailAlloc_3960_; 
v_reuseFailAlloc_3960_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3960_, 0, v___x_3948_);
lean_ctor_set(v_reuseFailAlloc_3960_, 1, v_a_3950_);
v___x_3956_ = v_reuseFailAlloc_3960_;
goto v_reusejp_3955_;
}
v_reusejp_3955_:
{
size_t v___x_3957_; size_t v___x_3958_; lean_object* v___x_3959_; 
v___x_3957_ = ((size_t)1ULL);
v___x_3958_ = lean_usize_add(v_i_3935_, v___x_3957_);
v___x_3959_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0_spec__2_spec__3___flat(v___f_3951_, v___f_3952_, v___f_3953_, v___f_3954_, v_mvarId_3932_, v_as_3933_, v_sz_3934_, v___x_3958_, v___x_3956_, v___y_3937_, v___y_3938_, v___y_3939_, v___y_3940_);
return v___x_3959_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0_spec__2___boxed(lean_object* v_config_4563_, lean_object* v_mvarId_4564_, lean_object* v_as_4565_, lean_object* v_sz_4566_, lean_object* v_i_4567_, lean_object* v_b_4568_, lean_object* v___y_4569_, lean_object* v___y_4570_, lean_object* v___y_4571_, lean_object* v___y_4572_, lean_object* v___y_4573_){
_start:
{
size_t v_sz_boxed_4574_; size_t v_i_boxed_4575_; lean_object* v_res_4576_; 
v_sz_boxed_4574_ = lean_unbox_usize(v_sz_4566_);
lean_dec(v_sz_4566_);
v_i_boxed_4575_ = lean_unbox_usize(v_i_4567_);
lean_dec(v_i_4567_);
v_res_4576_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0_spec__2(v_config_4563_, v_mvarId_4564_, v_as_4565_, v_sz_boxed_4574_, v_i_boxed_4575_, v_b_4568_, v___y_4569_, v___y_4570_, v___y_4571_, v___y_4572_);
lean_dec(v___y_4572_);
lean_dec_ref(v___y_4571_);
lean_dec(v___y_4570_);
lean_dec_ref(v___y_4569_);
lean_dec_ref(v_as_4565_);
return v_res_4576_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0(lean_object* v_init_4577_, lean_object* v_config_4578_, lean_object* v_mvarId_4579_, lean_object* v_n_4580_, lean_object* v_b_4581_, lean_object* v___y_4582_, lean_object* v___y_4583_, lean_object* v___y_4584_, lean_object* v___y_4585_){
_start:
{
if (lean_obj_tag(v_n_4580_) == 0)
{
lean_object* v_cs_4587_; lean_object* v___x_4588_; lean_object* v___x_4589_; size_t v_sz_4590_; size_t v___x_4591_; lean_object* v___x_4592_; 
v_cs_4587_ = lean_ctor_get(v_n_4580_, 0);
v___x_4588_ = lean_box(0);
v___x_4589_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4589_, 0, v___x_4588_);
lean_ctor_set(v___x_4589_, 1, v_b_4581_);
v_sz_4590_ = lean_array_size(v_cs_4587_);
v___x_4591_ = ((size_t)0ULL);
v___x_4592_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0_spec__1(v_init_4577_, v_config_4578_, v_mvarId_4579_, v_cs_4587_, v_sz_4590_, v___x_4591_, v___x_4589_, v___y_4582_, v___y_4583_, v___y_4584_, v___y_4585_);
if (lean_obj_tag(v___x_4592_) == 0)
{
lean_object* v_a_4593_; lean_object* v___x_4595_; uint8_t v_isShared_4596_; uint8_t v_isSharedCheck_4607_; 
v_a_4593_ = lean_ctor_get(v___x_4592_, 0);
v_isSharedCheck_4607_ = !lean_is_exclusive(v___x_4592_);
if (v_isSharedCheck_4607_ == 0)
{
v___x_4595_ = v___x_4592_;
v_isShared_4596_ = v_isSharedCheck_4607_;
goto v_resetjp_4594_;
}
else
{
lean_inc(v_a_4593_);
lean_dec(v___x_4592_);
v___x_4595_ = lean_box(0);
v_isShared_4596_ = v_isSharedCheck_4607_;
goto v_resetjp_4594_;
}
v_resetjp_4594_:
{
lean_object* v_fst_4597_; 
v_fst_4597_ = lean_ctor_get(v_a_4593_, 0);
if (lean_obj_tag(v_fst_4597_) == 0)
{
lean_object* v_snd_4598_; lean_object* v___x_4599_; lean_object* v___x_4601_; 
v_snd_4598_ = lean_ctor_get(v_a_4593_, 1);
lean_inc(v_snd_4598_);
lean_dec(v_a_4593_);
v___x_4599_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4599_, 0, v_snd_4598_);
if (v_isShared_4596_ == 0)
{
lean_ctor_set(v___x_4595_, 0, v___x_4599_);
v___x_4601_ = v___x_4595_;
goto v_reusejp_4600_;
}
else
{
lean_object* v_reuseFailAlloc_4602_; 
v_reuseFailAlloc_4602_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4602_, 0, v___x_4599_);
v___x_4601_ = v_reuseFailAlloc_4602_;
goto v_reusejp_4600_;
}
v_reusejp_4600_:
{
return v___x_4601_;
}
}
else
{
lean_object* v_val_4603_; lean_object* v___x_4605_; 
lean_inc_ref(v_fst_4597_);
lean_dec(v_a_4593_);
v_val_4603_ = lean_ctor_get(v_fst_4597_, 0);
lean_inc(v_val_4603_);
lean_dec_ref_known(v_fst_4597_, 1);
if (v_isShared_4596_ == 0)
{
lean_ctor_set(v___x_4595_, 0, v_val_4603_);
v___x_4605_ = v___x_4595_;
goto v_reusejp_4604_;
}
else
{
lean_object* v_reuseFailAlloc_4606_; 
v_reuseFailAlloc_4606_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4606_, 0, v_val_4603_);
v___x_4605_ = v_reuseFailAlloc_4606_;
goto v_reusejp_4604_;
}
v_reusejp_4604_:
{
return v___x_4605_;
}
}
}
}
else
{
lean_object* v_a_4608_; lean_object* v___x_4610_; uint8_t v_isShared_4611_; uint8_t v_isSharedCheck_4615_; 
v_a_4608_ = lean_ctor_get(v___x_4592_, 0);
v_isSharedCheck_4615_ = !lean_is_exclusive(v___x_4592_);
if (v_isSharedCheck_4615_ == 0)
{
v___x_4610_ = v___x_4592_;
v_isShared_4611_ = v_isSharedCheck_4615_;
goto v_resetjp_4609_;
}
else
{
lean_inc(v_a_4608_);
lean_dec(v___x_4592_);
v___x_4610_ = lean_box(0);
v_isShared_4611_ = v_isSharedCheck_4615_;
goto v_resetjp_4609_;
}
v_resetjp_4609_:
{
lean_object* v___x_4613_; 
if (v_isShared_4611_ == 0)
{
v___x_4613_ = v___x_4610_;
goto v_reusejp_4612_;
}
else
{
lean_object* v_reuseFailAlloc_4614_; 
v_reuseFailAlloc_4614_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4614_, 0, v_a_4608_);
v___x_4613_ = v_reuseFailAlloc_4614_;
goto v_reusejp_4612_;
}
v_reusejp_4612_:
{
return v___x_4613_;
}
}
}
}
else
{
lean_object* v_vs_4616_; lean_object* v___x_4617_; lean_object* v___x_4618_; size_t v_sz_4619_; size_t v___x_4620_; lean_object* v___x_4621_; 
v_vs_4616_ = lean_ctor_get(v_n_4580_, 0);
v___x_4617_ = lean_box(0);
v___x_4618_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4618_, 0, v___x_4617_);
lean_ctor_set(v___x_4618_, 1, v_b_4581_);
v_sz_4619_ = lean_array_size(v_vs_4616_);
v___x_4620_ = ((size_t)0ULL);
v___x_4621_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0_spec__2(v_config_4578_, v_mvarId_4579_, v_vs_4616_, v_sz_4619_, v___x_4620_, v___x_4618_, v___y_4582_, v___y_4583_, v___y_4584_, v___y_4585_);
if (lean_obj_tag(v___x_4621_) == 0)
{
lean_object* v_a_4622_; lean_object* v___x_4624_; uint8_t v_isShared_4625_; uint8_t v_isSharedCheck_4636_; 
v_a_4622_ = lean_ctor_get(v___x_4621_, 0);
v_isSharedCheck_4636_ = !lean_is_exclusive(v___x_4621_);
if (v_isSharedCheck_4636_ == 0)
{
v___x_4624_ = v___x_4621_;
v_isShared_4625_ = v_isSharedCheck_4636_;
goto v_resetjp_4623_;
}
else
{
lean_inc(v_a_4622_);
lean_dec(v___x_4621_);
v___x_4624_ = lean_box(0);
v_isShared_4625_ = v_isSharedCheck_4636_;
goto v_resetjp_4623_;
}
v_resetjp_4623_:
{
lean_object* v_fst_4626_; 
v_fst_4626_ = lean_ctor_get(v_a_4622_, 0);
if (lean_obj_tag(v_fst_4626_) == 0)
{
lean_object* v_snd_4627_; lean_object* v___x_4628_; lean_object* v___x_4630_; 
v_snd_4627_ = lean_ctor_get(v_a_4622_, 1);
lean_inc(v_snd_4627_);
lean_dec(v_a_4622_);
v___x_4628_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4628_, 0, v_snd_4627_);
if (v_isShared_4625_ == 0)
{
lean_ctor_set(v___x_4624_, 0, v___x_4628_);
v___x_4630_ = v___x_4624_;
goto v_reusejp_4629_;
}
else
{
lean_object* v_reuseFailAlloc_4631_; 
v_reuseFailAlloc_4631_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4631_, 0, v___x_4628_);
v___x_4630_ = v_reuseFailAlloc_4631_;
goto v_reusejp_4629_;
}
v_reusejp_4629_:
{
return v___x_4630_;
}
}
else
{
lean_object* v_val_4632_; lean_object* v___x_4634_; 
lean_inc_ref(v_fst_4626_);
lean_dec(v_a_4622_);
v_val_4632_ = lean_ctor_get(v_fst_4626_, 0);
lean_inc(v_val_4632_);
lean_dec_ref_known(v_fst_4626_, 1);
if (v_isShared_4625_ == 0)
{
lean_ctor_set(v___x_4624_, 0, v_val_4632_);
v___x_4634_ = v___x_4624_;
goto v_reusejp_4633_;
}
else
{
lean_object* v_reuseFailAlloc_4635_; 
v_reuseFailAlloc_4635_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4635_, 0, v_val_4632_);
v___x_4634_ = v_reuseFailAlloc_4635_;
goto v_reusejp_4633_;
}
v_reusejp_4633_:
{
return v___x_4634_;
}
}
}
}
else
{
lean_object* v_a_4637_; lean_object* v___x_4639_; uint8_t v_isShared_4640_; uint8_t v_isSharedCheck_4644_; 
v_a_4637_ = lean_ctor_get(v___x_4621_, 0);
v_isSharedCheck_4644_ = !lean_is_exclusive(v___x_4621_);
if (v_isSharedCheck_4644_ == 0)
{
v___x_4639_ = v___x_4621_;
v_isShared_4640_ = v_isSharedCheck_4644_;
goto v_resetjp_4638_;
}
else
{
lean_inc(v_a_4637_);
lean_dec(v___x_4621_);
v___x_4639_ = lean_box(0);
v_isShared_4640_ = v_isSharedCheck_4644_;
goto v_resetjp_4638_;
}
v_resetjp_4638_:
{
lean_object* v___x_4642_; 
if (v_isShared_4640_ == 0)
{
v___x_4642_ = v___x_4639_;
goto v_reusejp_4641_;
}
else
{
lean_object* v_reuseFailAlloc_4643_; 
v_reuseFailAlloc_4643_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4643_, 0, v_a_4637_);
v___x_4642_ = v_reuseFailAlloc_4643_;
goto v_reusejp_4641_;
}
v_reusejp_4641_:
{
return v___x_4642_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0_spec__1(lean_object* v_init_4645_, lean_object* v_config_4646_, lean_object* v_mvarId_4647_, lean_object* v_as_4648_, size_t v_sz_4649_, size_t v_i_4650_, lean_object* v_b_4651_, lean_object* v___y_4652_, lean_object* v___y_4653_, lean_object* v___y_4654_, lean_object* v___y_4655_){
_start:
{
uint8_t v___x_4657_; 
v___x_4657_ = lean_usize_dec_lt(v_i_4650_, v_sz_4649_);
if (v___x_4657_ == 0)
{
lean_object* v___x_4658_; 
lean_dec(v_mvarId_4647_);
lean_dec_ref(v_config_4646_);
v___x_4658_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4658_, 0, v_b_4651_);
return v___x_4658_;
}
else
{
lean_object* v_snd_4659_; lean_object* v___x_4661_; uint8_t v_isShared_4662_; uint8_t v_isSharedCheck_4693_; 
v_snd_4659_ = lean_ctor_get(v_b_4651_, 1);
v_isSharedCheck_4693_ = !lean_is_exclusive(v_b_4651_);
if (v_isSharedCheck_4693_ == 0)
{
lean_object* v_unused_4694_; 
v_unused_4694_ = lean_ctor_get(v_b_4651_, 0);
lean_dec(v_unused_4694_);
v___x_4661_ = v_b_4651_;
v_isShared_4662_ = v_isSharedCheck_4693_;
goto v_resetjp_4660_;
}
else
{
lean_inc(v_snd_4659_);
lean_dec(v_b_4651_);
v___x_4661_ = lean_box(0);
v_isShared_4662_ = v_isSharedCheck_4693_;
goto v_resetjp_4660_;
}
v_resetjp_4660_:
{
lean_object* v___x_4663_; lean_object* v_a_4664_; lean_object* v___x_4665_; 
v___x_4663_ = lean_box(0);
v_a_4664_ = lean_array_uget_borrowed(v_as_4648_, v_i_4650_);
lean_inc(v_snd_4659_);
lean_inc(v_mvarId_4647_);
lean_inc_ref(v_config_4646_);
v___x_4665_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0(v_init_4645_, v_config_4646_, v_mvarId_4647_, v_a_4664_, v_snd_4659_, v___y_4652_, v___y_4653_, v___y_4654_, v___y_4655_);
if (lean_obj_tag(v___x_4665_) == 0)
{
lean_object* v_a_4666_; lean_object* v___x_4668_; uint8_t v_isShared_4669_; uint8_t v_isSharedCheck_4684_; 
v_a_4666_ = lean_ctor_get(v___x_4665_, 0);
v_isSharedCheck_4684_ = !lean_is_exclusive(v___x_4665_);
if (v_isSharedCheck_4684_ == 0)
{
v___x_4668_ = v___x_4665_;
v_isShared_4669_ = v_isSharedCheck_4684_;
goto v_resetjp_4667_;
}
else
{
lean_inc(v_a_4666_);
lean_dec(v___x_4665_);
v___x_4668_ = lean_box(0);
v_isShared_4669_ = v_isSharedCheck_4684_;
goto v_resetjp_4667_;
}
v_resetjp_4667_:
{
if (lean_obj_tag(v_a_4666_) == 0)
{
lean_object* v___x_4670_; lean_object* v___x_4672_; 
lean_dec(v_mvarId_4647_);
lean_dec_ref(v_config_4646_);
v___x_4670_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4670_, 0, v_a_4666_);
if (v_isShared_4662_ == 0)
{
lean_ctor_set(v___x_4661_, 0, v___x_4670_);
v___x_4672_ = v___x_4661_;
goto v_reusejp_4671_;
}
else
{
lean_object* v_reuseFailAlloc_4676_; 
v_reuseFailAlloc_4676_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4676_, 0, v___x_4670_);
lean_ctor_set(v_reuseFailAlloc_4676_, 1, v_snd_4659_);
v___x_4672_ = v_reuseFailAlloc_4676_;
goto v_reusejp_4671_;
}
v_reusejp_4671_:
{
lean_object* v___x_4674_; 
if (v_isShared_4669_ == 0)
{
lean_ctor_set(v___x_4668_, 0, v___x_4672_);
v___x_4674_ = v___x_4668_;
goto v_reusejp_4673_;
}
else
{
lean_object* v_reuseFailAlloc_4675_; 
v_reuseFailAlloc_4675_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4675_, 0, v___x_4672_);
v___x_4674_ = v_reuseFailAlloc_4675_;
goto v_reusejp_4673_;
}
v_reusejp_4673_:
{
return v___x_4674_;
}
}
}
else
{
lean_object* v_a_4677_; lean_object* v___x_4679_; 
lean_del_object(v___x_4668_);
lean_dec(v_snd_4659_);
v_a_4677_ = lean_ctor_get(v_a_4666_, 0);
lean_inc(v_a_4677_);
lean_dec_ref_known(v_a_4666_, 1);
if (v_isShared_4662_ == 0)
{
lean_ctor_set(v___x_4661_, 1, v_a_4677_);
lean_ctor_set(v___x_4661_, 0, v___x_4663_);
v___x_4679_ = v___x_4661_;
goto v_reusejp_4678_;
}
else
{
lean_object* v_reuseFailAlloc_4683_; 
v_reuseFailAlloc_4683_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4683_, 0, v___x_4663_);
lean_ctor_set(v_reuseFailAlloc_4683_, 1, v_a_4677_);
v___x_4679_ = v_reuseFailAlloc_4683_;
goto v_reusejp_4678_;
}
v_reusejp_4678_:
{
size_t v___x_4680_; size_t v___x_4681_; 
v___x_4680_ = ((size_t)1ULL);
v___x_4681_ = lean_usize_add(v_i_4650_, v___x_4680_);
v_i_4650_ = v___x_4681_;
v_b_4651_ = v___x_4679_;
goto _start;
}
}
}
}
else
{
lean_object* v_a_4685_; lean_object* v___x_4687_; uint8_t v_isShared_4688_; uint8_t v_isSharedCheck_4692_; 
lean_del_object(v___x_4661_);
lean_dec(v_snd_4659_);
lean_dec(v_mvarId_4647_);
lean_dec_ref(v_config_4646_);
v_a_4685_ = lean_ctor_get(v___x_4665_, 0);
v_isSharedCheck_4692_ = !lean_is_exclusive(v___x_4665_);
if (v_isSharedCheck_4692_ == 0)
{
v___x_4687_ = v___x_4665_;
v_isShared_4688_ = v_isSharedCheck_4692_;
goto v_resetjp_4686_;
}
else
{
lean_inc(v_a_4685_);
lean_dec(v___x_4665_);
v___x_4687_ = lean_box(0);
v_isShared_4688_ = v_isSharedCheck_4692_;
goto v_resetjp_4686_;
}
v_resetjp_4686_:
{
lean_object* v___x_4690_; 
if (v_isShared_4688_ == 0)
{
v___x_4690_ = v___x_4687_;
goto v_reusejp_4689_;
}
else
{
lean_object* v_reuseFailAlloc_4691_; 
v_reuseFailAlloc_4691_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4691_, 0, v_a_4685_);
v___x_4690_ = v_reuseFailAlloc_4691_;
goto v_reusejp_4689_;
}
v_reusejp_4689_:
{
return v___x_4690_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0_spec__1___boxed(lean_object* v_init_4695_, lean_object* v_config_4696_, lean_object* v_mvarId_4697_, lean_object* v_as_4698_, lean_object* v_sz_4699_, lean_object* v_i_4700_, lean_object* v_b_4701_, lean_object* v___y_4702_, lean_object* v___y_4703_, lean_object* v___y_4704_, lean_object* v___y_4705_, lean_object* v___y_4706_){
_start:
{
size_t v_sz_boxed_4707_; size_t v_i_boxed_4708_; lean_object* v_res_4709_; 
v_sz_boxed_4707_ = lean_unbox_usize(v_sz_4699_);
lean_dec(v_sz_4699_);
v_i_boxed_4708_ = lean_unbox_usize(v_i_4700_);
lean_dec(v_i_4700_);
v_res_4709_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0_spec__1(v_init_4695_, v_config_4696_, v_mvarId_4697_, v_as_4698_, v_sz_boxed_4707_, v_i_boxed_4708_, v_b_4701_, v___y_4702_, v___y_4703_, v___y_4704_, v___y_4705_);
lean_dec(v___y_4705_);
lean_dec_ref(v___y_4704_);
lean_dec(v___y_4703_);
lean_dec_ref(v___y_4702_);
lean_dec_ref(v_as_4698_);
lean_dec_ref(v_init_4695_);
return v_res_4709_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0___boxed(lean_object* v_init_4710_, lean_object* v_config_4711_, lean_object* v_mvarId_4712_, lean_object* v_n_4713_, lean_object* v_b_4714_, lean_object* v___y_4715_, lean_object* v___y_4716_, lean_object* v___y_4717_, lean_object* v___y_4718_, lean_object* v___y_4719_){
_start:
{
lean_object* v_res_4720_; 
v_res_4720_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0(v_init_4710_, v_config_4711_, v_mvarId_4712_, v_n_4713_, v_b_4714_, v___y_4715_, v___y_4716_, v___y_4717_, v___y_4718_);
lean_dec(v___y_4718_);
lean_dec_ref(v___y_4717_);
lean_dec(v___y_4716_);
lean_dec_ref(v___y_4715_);
lean_dec_ref(v_n_4713_);
lean_dec_ref(v_init_4710_);
return v_res_4720_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0(lean_object* v_config_4721_, lean_object* v_mvarId_4722_, lean_object* v_t_4723_, lean_object* v_init_4724_, lean_object* v___y_4725_, lean_object* v___y_4726_, lean_object* v___y_4727_, lean_object* v___y_4728_){
_start:
{
lean_object* v_root_4730_; lean_object* v_tail_4731_; lean_object* v___x_4732_; 
v_root_4730_ = lean_ctor_get(v_t_4723_, 0);
v_tail_4731_ = lean_ctor_get(v_t_4723_, 1);
lean_inc(v_mvarId_4722_);
lean_inc_ref(v_config_4721_);
lean_inc_ref(v_init_4724_);
v___x_4732_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0(v_init_4724_, v_config_4721_, v_mvarId_4722_, v_root_4730_, v_init_4724_, v___y_4725_, v___y_4726_, v___y_4727_, v___y_4728_);
lean_dec_ref(v_init_4724_);
if (lean_obj_tag(v___x_4732_) == 0)
{
lean_object* v_a_4733_; lean_object* v___x_4735_; uint8_t v_isShared_4736_; uint8_t v_isSharedCheck_4769_; 
v_a_4733_ = lean_ctor_get(v___x_4732_, 0);
v_isSharedCheck_4769_ = !lean_is_exclusive(v___x_4732_);
if (v_isSharedCheck_4769_ == 0)
{
v___x_4735_ = v___x_4732_;
v_isShared_4736_ = v_isSharedCheck_4769_;
goto v_resetjp_4734_;
}
else
{
lean_inc(v_a_4733_);
lean_dec(v___x_4732_);
v___x_4735_ = lean_box(0);
v_isShared_4736_ = v_isSharedCheck_4769_;
goto v_resetjp_4734_;
}
v_resetjp_4734_:
{
if (lean_obj_tag(v_a_4733_) == 0)
{
lean_object* v_a_4737_; lean_object* v___x_4739_; 
lean_dec(v_mvarId_4722_);
lean_dec_ref(v_config_4721_);
v_a_4737_ = lean_ctor_get(v_a_4733_, 0);
lean_inc(v_a_4737_);
lean_dec_ref_known(v_a_4733_, 1);
if (v_isShared_4736_ == 0)
{
lean_ctor_set(v___x_4735_, 0, v_a_4737_);
v___x_4739_ = v___x_4735_;
goto v_reusejp_4738_;
}
else
{
lean_object* v_reuseFailAlloc_4740_; 
v_reuseFailAlloc_4740_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4740_, 0, v_a_4737_);
v___x_4739_ = v_reuseFailAlloc_4740_;
goto v_reusejp_4738_;
}
v_reusejp_4738_:
{
return v___x_4739_;
}
}
else
{
lean_object* v_a_4741_; lean_object* v___x_4742_; lean_object* v___x_4743_; size_t v_sz_4744_; size_t v___x_4745_; lean_object* v___x_4746_; 
lean_del_object(v___x_4735_);
v_a_4741_ = lean_ctor_get(v_a_4733_, 0);
lean_inc(v_a_4741_);
lean_dec_ref_known(v_a_4733_, 1);
v___x_4742_ = lean_box(0);
v___x_4743_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4743_, 0, v___x_4742_);
lean_ctor_set(v___x_4743_, 1, v_a_4741_);
v_sz_4744_ = lean_array_size(v_tail_4731_);
v___x_4745_ = ((size_t)0ULL);
v___x_4746_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1(v_config_4721_, v_mvarId_4722_, v_tail_4731_, v_sz_4744_, v___x_4745_, v___x_4743_, v___y_4725_, v___y_4726_, v___y_4727_, v___y_4728_);
if (lean_obj_tag(v___x_4746_) == 0)
{
lean_object* v_a_4747_; lean_object* v___x_4749_; uint8_t v_isShared_4750_; uint8_t v_isSharedCheck_4760_; 
v_a_4747_ = lean_ctor_get(v___x_4746_, 0);
v_isSharedCheck_4760_ = !lean_is_exclusive(v___x_4746_);
if (v_isSharedCheck_4760_ == 0)
{
v___x_4749_ = v___x_4746_;
v_isShared_4750_ = v_isSharedCheck_4760_;
goto v_resetjp_4748_;
}
else
{
lean_inc(v_a_4747_);
lean_dec(v___x_4746_);
v___x_4749_ = lean_box(0);
v_isShared_4750_ = v_isSharedCheck_4760_;
goto v_resetjp_4748_;
}
v_resetjp_4748_:
{
lean_object* v_fst_4751_; 
v_fst_4751_ = lean_ctor_get(v_a_4747_, 0);
if (lean_obj_tag(v_fst_4751_) == 0)
{
lean_object* v_snd_4752_; lean_object* v___x_4754_; 
v_snd_4752_ = lean_ctor_get(v_a_4747_, 1);
lean_inc(v_snd_4752_);
lean_dec(v_a_4747_);
if (v_isShared_4750_ == 0)
{
lean_ctor_set(v___x_4749_, 0, v_snd_4752_);
v___x_4754_ = v___x_4749_;
goto v_reusejp_4753_;
}
else
{
lean_object* v_reuseFailAlloc_4755_; 
v_reuseFailAlloc_4755_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4755_, 0, v_snd_4752_);
v___x_4754_ = v_reuseFailAlloc_4755_;
goto v_reusejp_4753_;
}
v_reusejp_4753_:
{
return v___x_4754_;
}
}
else
{
lean_object* v_val_4756_; lean_object* v___x_4758_; 
lean_inc_ref(v_fst_4751_);
lean_dec(v_a_4747_);
v_val_4756_ = lean_ctor_get(v_fst_4751_, 0);
lean_inc(v_val_4756_);
lean_dec_ref_known(v_fst_4751_, 1);
if (v_isShared_4750_ == 0)
{
lean_ctor_set(v___x_4749_, 0, v_val_4756_);
v___x_4758_ = v___x_4749_;
goto v_reusejp_4757_;
}
else
{
lean_object* v_reuseFailAlloc_4759_; 
v_reuseFailAlloc_4759_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4759_, 0, v_val_4756_);
v___x_4758_ = v_reuseFailAlloc_4759_;
goto v_reusejp_4757_;
}
v_reusejp_4757_:
{
return v___x_4758_;
}
}
}
}
else
{
lean_object* v_a_4761_; lean_object* v___x_4763_; uint8_t v_isShared_4764_; uint8_t v_isSharedCheck_4768_; 
v_a_4761_ = lean_ctor_get(v___x_4746_, 0);
v_isSharedCheck_4768_ = !lean_is_exclusive(v___x_4746_);
if (v_isSharedCheck_4768_ == 0)
{
v___x_4763_ = v___x_4746_;
v_isShared_4764_ = v_isSharedCheck_4768_;
goto v_resetjp_4762_;
}
else
{
lean_inc(v_a_4761_);
lean_dec(v___x_4746_);
v___x_4763_ = lean_box(0);
v_isShared_4764_ = v_isSharedCheck_4768_;
goto v_resetjp_4762_;
}
v_resetjp_4762_:
{
lean_object* v___x_4766_; 
if (v_isShared_4764_ == 0)
{
v___x_4766_ = v___x_4763_;
goto v_reusejp_4765_;
}
else
{
lean_object* v_reuseFailAlloc_4767_; 
v_reuseFailAlloc_4767_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4767_, 0, v_a_4761_);
v___x_4766_ = v_reuseFailAlloc_4767_;
goto v_reusejp_4765_;
}
v_reusejp_4765_:
{
return v___x_4766_;
}
}
}
}
}
}
else
{
lean_object* v_a_4770_; lean_object* v___x_4772_; uint8_t v_isShared_4773_; uint8_t v_isSharedCheck_4777_; 
lean_dec(v_mvarId_4722_);
lean_dec_ref(v_config_4721_);
v_a_4770_ = lean_ctor_get(v___x_4732_, 0);
v_isSharedCheck_4777_ = !lean_is_exclusive(v___x_4732_);
if (v_isSharedCheck_4777_ == 0)
{
v___x_4772_ = v___x_4732_;
v_isShared_4773_ = v_isSharedCheck_4777_;
goto v_resetjp_4771_;
}
else
{
lean_inc(v_a_4770_);
lean_dec(v___x_4732_);
v___x_4772_ = lean_box(0);
v_isShared_4773_ = v_isSharedCheck_4777_;
goto v_resetjp_4771_;
}
v_resetjp_4771_:
{
lean_object* v___x_4775_; 
if (v_isShared_4773_ == 0)
{
v___x_4775_ = v___x_4772_;
goto v_reusejp_4774_;
}
else
{
lean_object* v_reuseFailAlloc_4776_; 
v_reuseFailAlloc_4776_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4776_, 0, v_a_4770_);
v___x_4775_ = v_reuseFailAlloc_4776_;
goto v_reusejp_4774_;
}
v_reusejp_4774_:
{
return v___x_4775_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0___boxed(lean_object* v_config_4778_, lean_object* v_mvarId_4779_, lean_object* v_t_4780_, lean_object* v_init_4781_, lean_object* v___y_4782_, lean_object* v___y_4783_, lean_object* v___y_4784_, lean_object* v___y_4785_, lean_object* v___y_4786_){
_start:
{
lean_object* v_res_4787_; 
v_res_4787_ = l_Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0(v_config_4778_, v_mvarId_4779_, v_t_4780_, v_init_4781_, v___y_4782_, v___y_4783_, v___y_4784_, v___y_4785_);
lean_dec(v___y_4785_);
lean_dec_ref(v___y_4784_);
lean_dec(v___y_4783_);
lean_dec_ref(v___y_4782_);
lean_dec_ref(v_t_4780_);
return v_res_4787_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_contradictionCore___lam__0(lean_object* v_mvarId_4788_, lean_object* v___x_4789_, lean_object* v_config_4790_, lean_object* v___y_4791_, lean_object* v___y_4792_, lean_object* v___y_4793_, lean_object* v___y_4794_){
_start:
{
lean_object* v___x_4796_; 
lean_inc(v_mvarId_4788_);
v___x_4796_ = l_Lean_MVarId_checkNotAssigned(v_mvarId_4788_, v___x_4789_, v___y_4791_, v___y_4792_, v___y_4793_, v___y_4794_);
if (lean_obj_tag(v___x_4796_) == 0)
{
lean_object* v___x_4797_; 
lean_dec_ref_known(v___x_4796_, 1);
lean_inc(v_mvarId_4788_);
v___x_4797_ = l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim(v_mvarId_4788_, v___y_4791_, v___y_4792_, v___y_4793_, v___y_4794_);
if (lean_obj_tag(v___x_4797_) == 0)
{
lean_object* v_a_4798_; lean_object* v___x_4800_; uint8_t v_isShared_4801_; uint8_t v_isSharedCheck_4831_; 
v_a_4798_ = lean_ctor_get(v___x_4797_, 0);
v_isSharedCheck_4831_ = !lean_is_exclusive(v___x_4797_);
if (v_isSharedCheck_4831_ == 0)
{
v___x_4800_ = v___x_4797_;
v_isShared_4801_ = v_isSharedCheck_4831_;
goto v_resetjp_4799_;
}
else
{
lean_inc(v_a_4798_);
lean_dec(v___x_4797_);
v___x_4800_ = lean_box(0);
v_isShared_4801_ = v_isSharedCheck_4831_;
goto v_resetjp_4799_;
}
v_resetjp_4799_:
{
uint8_t v___x_4802_; 
v___x_4802_ = lean_unbox(v_a_4798_);
if (v___x_4802_ == 0)
{
lean_object* v_lctx_4803_; lean_object* v_decls_4804_; lean_object* v___x_4805_; lean_object* v___x_4806_; 
lean_del_object(v___x_4800_);
v_lctx_4803_ = lean_ctor_get(v___y_4791_, 2);
v_decls_4804_ = lean_ctor_get(v_lctx_4803_, 1);
v___x_4805_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__2___closed__0));
v___x_4806_ = l_Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0(v_config_4790_, v_mvarId_4788_, v_decls_4804_, v___x_4805_, v___y_4791_, v___y_4792_, v___y_4793_, v___y_4794_);
if (lean_obj_tag(v___x_4806_) == 0)
{
lean_object* v_a_4807_; lean_object* v___x_4809_; uint8_t v_isShared_4810_; uint8_t v_isSharedCheck_4819_; 
v_a_4807_ = lean_ctor_get(v___x_4806_, 0);
v_isSharedCheck_4819_ = !lean_is_exclusive(v___x_4806_);
if (v_isSharedCheck_4819_ == 0)
{
v___x_4809_ = v___x_4806_;
v_isShared_4810_ = v_isSharedCheck_4819_;
goto v_resetjp_4808_;
}
else
{
lean_inc(v_a_4807_);
lean_dec(v___x_4806_);
v___x_4809_ = lean_box(0);
v_isShared_4810_ = v_isSharedCheck_4819_;
goto v_resetjp_4808_;
}
v_resetjp_4808_:
{
lean_object* v_fst_4811_; 
v_fst_4811_ = lean_ctor_get(v_a_4807_, 0);
lean_inc(v_fst_4811_);
lean_dec(v_a_4807_);
if (lean_obj_tag(v_fst_4811_) == 0)
{
lean_object* v___x_4813_; 
if (v_isShared_4810_ == 0)
{
lean_ctor_set(v___x_4809_, 0, v_a_4798_);
v___x_4813_ = v___x_4809_;
goto v_reusejp_4812_;
}
else
{
lean_object* v_reuseFailAlloc_4814_; 
v_reuseFailAlloc_4814_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4814_, 0, v_a_4798_);
v___x_4813_ = v_reuseFailAlloc_4814_;
goto v_reusejp_4812_;
}
v_reusejp_4812_:
{
return v___x_4813_;
}
}
else
{
lean_object* v_val_4815_; lean_object* v___x_4817_; 
lean_dec(v_a_4798_);
v_val_4815_ = lean_ctor_get(v_fst_4811_, 0);
lean_inc(v_val_4815_);
lean_dec_ref_known(v_fst_4811_, 1);
if (v_isShared_4810_ == 0)
{
lean_ctor_set(v___x_4809_, 0, v_val_4815_);
v___x_4817_ = v___x_4809_;
goto v_reusejp_4816_;
}
else
{
lean_object* v_reuseFailAlloc_4818_; 
v_reuseFailAlloc_4818_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4818_, 0, v_val_4815_);
v___x_4817_ = v_reuseFailAlloc_4818_;
goto v_reusejp_4816_;
}
v_reusejp_4816_:
{
return v___x_4817_;
}
}
}
}
else
{
lean_object* v_a_4820_; lean_object* v___x_4822_; uint8_t v_isShared_4823_; uint8_t v_isSharedCheck_4827_; 
lean_dec(v_a_4798_);
v_a_4820_ = lean_ctor_get(v___x_4806_, 0);
v_isSharedCheck_4827_ = !lean_is_exclusive(v___x_4806_);
if (v_isSharedCheck_4827_ == 0)
{
v___x_4822_ = v___x_4806_;
v_isShared_4823_ = v_isSharedCheck_4827_;
goto v_resetjp_4821_;
}
else
{
lean_inc(v_a_4820_);
lean_dec(v___x_4806_);
v___x_4822_ = lean_box(0);
v_isShared_4823_ = v_isSharedCheck_4827_;
goto v_resetjp_4821_;
}
v_resetjp_4821_:
{
lean_object* v___x_4825_; 
if (v_isShared_4823_ == 0)
{
v___x_4825_ = v___x_4822_;
goto v_reusejp_4824_;
}
else
{
lean_object* v_reuseFailAlloc_4826_; 
v_reuseFailAlloc_4826_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4826_, 0, v_a_4820_);
v___x_4825_ = v_reuseFailAlloc_4826_;
goto v_reusejp_4824_;
}
v_reusejp_4824_:
{
return v___x_4825_;
}
}
}
}
else
{
lean_object* v___x_4829_; 
lean_dec_ref(v_config_4790_);
lean_dec(v_mvarId_4788_);
if (v_isShared_4801_ == 0)
{
v___x_4829_ = v___x_4800_;
goto v_reusejp_4828_;
}
else
{
lean_object* v_reuseFailAlloc_4830_; 
v_reuseFailAlloc_4830_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4830_, 0, v_a_4798_);
v___x_4829_ = v_reuseFailAlloc_4830_;
goto v_reusejp_4828_;
}
v_reusejp_4828_:
{
return v___x_4829_;
}
}
}
}
else
{
lean_dec_ref(v_config_4790_);
lean_dec(v_mvarId_4788_);
return v___x_4797_;
}
}
else
{
lean_object* v_a_4832_; lean_object* v___x_4834_; uint8_t v_isShared_4835_; uint8_t v_isSharedCheck_4839_; 
lean_dec_ref(v_config_4790_);
lean_dec(v_mvarId_4788_);
v_a_4832_ = lean_ctor_get(v___x_4796_, 0);
v_isSharedCheck_4839_ = !lean_is_exclusive(v___x_4796_);
if (v_isSharedCheck_4839_ == 0)
{
v___x_4834_ = v___x_4796_;
v_isShared_4835_ = v_isSharedCheck_4839_;
goto v_resetjp_4833_;
}
else
{
lean_inc(v_a_4832_);
lean_dec(v___x_4796_);
v___x_4834_ = lean_box(0);
v_isShared_4835_ = v_isSharedCheck_4839_;
goto v_resetjp_4833_;
}
v_resetjp_4833_:
{
lean_object* v___x_4837_; 
if (v_isShared_4835_ == 0)
{
v___x_4837_ = v___x_4834_;
goto v_reusejp_4836_;
}
else
{
lean_object* v_reuseFailAlloc_4838_; 
v_reuseFailAlloc_4838_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4838_, 0, v_a_4832_);
v___x_4837_ = v_reuseFailAlloc_4838_;
goto v_reusejp_4836_;
}
v_reusejp_4836_:
{
return v___x_4837_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_contradictionCore___lam__0___boxed(lean_object* v_mvarId_4840_, lean_object* v___x_4841_, lean_object* v_config_4842_, lean_object* v___y_4843_, lean_object* v___y_4844_, lean_object* v___y_4845_, lean_object* v___y_4846_, lean_object* v___y_4847_){
_start:
{
lean_object* v_res_4848_; 
v_res_4848_ = l_Lean_MVarId_contradictionCore___lam__0(v_mvarId_4840_, v___x_4841_, v_config_4842_, v___y_4843_, v___y_4844_, v___y_4845_, v___y_4846_);
lean_dec(v___y_4846_);
lean_dec_ref(v___y_4845_);
lean_dec(v___y_4844_);
lean_dec_ref(v___y_4843_);
return v_res_4848_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_contradictionCore(lean_object* v_mvarId_4851_, lean_object* v_config_4852_, lean_object* v_a_4853_, lean_object* v_a_4854_, lean_object* v_a_4855_, lean_object* v_a_4856_){
_start:
{
lean_object* v___x_4858_; lean_object* v___f_4859_; lean_object* v___x_4860_; 
v___x_4858_ = ((lean_object*)(l_Lean_MVarId_contradictionCore___closed__0));
lean_inc(v_mvarId_4851_);
v___f_4859_ = lean_alloc_closure((void*)(l_Lean_MVarId_contradictionCore___lam__0___boxed), 8, 3);
lean_closure_set(v___f_4859_, 0, v_mvarId_4851_);
lean_closure_set(v___f_4859_, 1, v___x_4858_);
lean_closure_set(v___f_4859_, 2, v_config_4852_);
v___x_4860_ = l_Lean_MVarId_withContext___at___00Lean_Meta_elimEmptyInductive_spec__1___redArg(v_mvarId_4851_, v___f_4859_, v_a_4853_, v_a_4854_, v_a_4855_, v_a_4856_);
return v___x_4860_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_contradictionCore___boxed(lean_object* v_mvarId_4861_, lean_object* v_config_4862_, lean_object* v_a_4863_, lean_object* v_a_4864_, lean_object* v_a_4865_, lean_object* v_a_4866_, lean_object* v_a_4867_){
_start:
{
lean_object* v_res_4868_; 
v_res_4868_ = l_Lean_MVarId_contradictionCore(v_mvarId_4861_, v_config_4862_, v_a_4863_, v_a_4864_, v_a_4865_, v_a_4866_);
lean_dec(v_a_4866_);
lean_dec_ref(v_a_4865_);
lean_dec(v_a_4864_);
lean_dec_ref(v_a_4863_);
return v_res_4868_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4(lean_object* v_config_4869_, lean_object* v_mvarId_4870_, lean_object* v_as_4871_, size_t v_sz_4872_, size_t v_i_4873_, lean_object* v_b_4874_, lean_object* v___y_4875_, lean_object* v___y_4876_, lean_object* v___y_4877_, lean_object* v___y_4878_){
_start:
{
uint8_t v___f_4880_; uint8_t v___f_4881_; lean_object* v___f_4882_; uint8_t v___f_4883_; lean_object* v___x_4884_; 
v___f_4880_ = lean_ctor_get_uint8(v_config_4869_, sizeof(void*)*1);
v___f_4881_ = lean_ctor_get_uint8(v_config_4869_, sizeof(void*)*1 + 1);
v___f_4882_ = lean_ctor_get(v_config_4869_, 0);
lean_inc(v___f_4882_);
v___f_4883_ = lean_ctor_get_uint8(v_config_4869_, sizeof(void*)*1 + 2);
lean_dec_ref(v_config_4869_);
v___x_4884_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___flat(v___f_4880_, v___f_4881_, v___f_4882_, v___f_4883_, v_mvarId_4870_, v_as_4871_, v_sz_4872_, v_i_4873_, v_b_4874_, v___y_4875_, v___y_4876_, v___y_4877_, v___y_4878_);
return v___x_4884_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___boxed(lean_object* v_config_4885_, lean_object* v_mvarId_4886_, lean_object* v_as_4887_, lean_object* v_sz_4888_, lean_object* v_i_4889_, lean_object* v_b_4890_, lean_object* v___y_4891_, lean_object* v___y_4892_, lean_object* v___y_4893_, lean_object* v___y_4894_, lean_object* v___y_4895_){
_start:
{
size_t v_sz_boxed_4896_; size_t v_i_boxed_4897_; lean_object* v_res_4898_; 
v_sz_boxed_4896_ = lean_unbox_usize(v_sz_4888_);
lean_dec(v_sz_4888_);
v_i_boxed_4897_ = lean_unbox_usize(v_i_4889_);
lean_dec(v_i_4889_);
v_res_4898_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4(v_config_4885_, v_mvarId_4886_, v_as_4887_, v_sz_boxed_4896_, v_i_boxed_4897_, v_b_4890_, v___y_4891_, v___y_4892_, v___y_4893_, v___y_4894_);
lean_dec(v___y_4894_);
lean_dec_ref(v___y_4893_);
lean_dec(v___y_4892_);
lean_dec_ref(v___y_4891_);
lean_dec_ref(v_as_4887_);
return v_res_4898_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0_spec__2_spec__3(lean_object* v_config_4899_, lean_object* v_mvarId_4900_, lean_object* v_as_4901_, size_t v_sz_4902_, size_t v_i_4903_, lean_object* v_b_4904_, lean_object* v___y_4905_, lean_object* v___y_4906_, lean_object* v___y_4907_, lean_object* v___y_4908_){
_start:
{
uint8_t v___f_4910_; uint8_t v___f_4911_; lean_object* v___f_4912_; uint8_t v___f_4913_; lean_object* v___x_4914_; 
v___f_4910_ = lean_ctor_get_uint8(v_config_4899_, sizeof(void*)*1);
v___f_4911_ = lean_ctor_get_uint8(v_config_4899_, sizeof(void*)*1 + 1);
v___f_4912_ = lean_ctor_get(v_config_4899_, 0);
lean_inc(v___f_4912_);
v___f_4913_ = lean_ctor_get_uint8(v_config_4899_, sizeof(void*)*1 + 2);
lean_dec_ref(v_config_4899_);
v___x_4914_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0_spec__2_spec__3___flat(v___f_4910_, v___f_4911_, v___f_4912_, v___f_4913_, v_mvarId_4900_, v_as_4901_, v_sz_4902_, v_i_4903_, v_b_4904_, v___y_4905_, v___y_4906_, v___y_4907_, v___y_4908_);
return v___x_4914_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0_spec__2_spec__3___boxed(lean_object* v_config_4915_, lean_object* v_mvarId_4916_, lean_object* v_as_4917_, lean_object* v_sz_4918_, lean_object* v_i_4919_, lean_object* v_b_4920_, lean_object* v___y_4921_, lean_object* v___y_4922_, lean_object* v___y_4923_, lean_object* v___y_4924_, lean_object* v___y_4925_){
_start:
{
size_t v_sz_boxed_4926_; size_t v_i_boxed_4927_; lean_object* v_res_4928_; 
v_sz_boxed_4926_ = lean_unbox_usize(v_sz_4918_);
lean_dec(v_sz_4918_);
v_i_boxed_4927_ = lean_unbox_usize(v_i_4919_);
lean_dec(v_i_4919_);
v_res_4928_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0_spec__2_spec__3(v_config_4915_, v_mvarId_4916_, v_as_4917_, v_sz_boxed_4926_, v_i_boxed_4927_, v_b_4920_, v___y_4921_, v___y_4922_, v___y_4923_, v___y_4924_);
lean_dec(v___y_4924_);
lean_dec_ref(v___y_4923_);
lean_dec(v___y_4922_);
lean_dec_ref(v___y_4921_);
lean_dec_ref(v_as_4917_);
return v_res_4928_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_contradiction(lean_object* v_mvarId_4929_, lean_object* v_config_4930_, lean_object* v_a_4931_, lean_object* v_a_4932_, lean_object* v_a_4933_, lean_object* v_a_4934_){
_start:
{
lean_object* v___x_4936_; 
lean_inc(v_mvarId_4929_);
v___x_4936_ = l_Lean_MVarId_contradictionCore(v_mvarId_4929_, v_config_4930_, v_a_4931_, v_a_4932_, v_a_4933_, v_a_4934_);
if (lean_obj_tag(v___x_4936_) == 0)
{
lean_object* v_a_4937_; lean_object* v___x_4939_; uint8_t v_isShared_4940_; uint8_t v_isSharedCheck_4949_; 
v_a_4937_ = lean_ctor_get(v___x_4936_, 0);
v_isSharedCheck_4949_ = !lean_is_exclusive(v___x_4936_);
if (v_isSharedCheck_4949_ == 0)
{
v___x_4939_ = v___x_4936_;
v_isShared_4940_ = v_isSharedCheck_4949_;
goto v_resetjp_4938_;
}
else
{
lean_inc(v_a_4937_);
lean_dec(v___x_4936_);
v___x_4939_ = lean_box(0);
v_isShared_4940_ = v_isSharedCheck_4949_;
goto v_resetjp_4938_;
}
v_resetjp_4938_:
{
uint8_t v___x_4941_; 
v___x_4941_ = lean_unbox(v_a_4937_);
lean_dec(v_a_4937_);
if (v___x_4941_ == 0)
{
lean_object* v___x_4942_; lean_object* v___x_4943_; lean_object* v___x_4944_; 
lean_del_object(v___x_4939_);
v___x_4942_ = ((lean_object*)(l_Lean_MVarId_contradictionCore___closed__0));
v___x_4943_ = lean_box(0);
v___x_4944_ = l_Lean_Meta_throwTacticEx___redArg(v___x_4942_, v_mvarId_4929_, v___x_4943_, v_a_4931_, v_a_4932_, v_a_4933_, v_a_4934_);
return v___x_4944_;
}
else
{
lean_object* v___x_4945_; lean_object* v___x_4947_; 
lean_dec(v_mvarId_4929_);
v___x_4945_ = lean_box(0);
if (v_isShared_4940_ == 0)
{
lean_ctor_set(v___x_4939_, 0, v___x_4945_);
v___x_4947_ = v___x_4939_;
goto v_reusejp_4946_;
}
else
{
lean_object* v_reuseFailAlloc_4948_; 
v_reuseFailAlloc_4948_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4948_, 0, v___x_4945_);
v___x_4947_ = v_reuseFailAlloc_4948_;
goto v_reusejp_4946_;
}
v_reusejp_4946_:
{
return v___x_4947_;
}
}
}
}
else
{
lean_object* v_a_4950_; lean_object* v___x_4952_; uint8_t v_isShared_4953_; uint8_t v_isSharedCheck_4957_; 
lean_dec(v_mvarId_4929_);
v_a_4950_ = lean_ctor_get(v___x_4936_, 0);
v_isSharedCheck_4957_ = !lean_is_exclusive(v___x_4936_);
if (v_isSharedCheck_4957_ == 0)
{
v___x_4952_ = v___x_4936_;
v_isShared_4953_ = v_isSharedCheck_4957_;
goto v_resetjp_4951_;
}
else
{
lean_inc(v_a_4950_);
lean_dec(v___x_4936_);
v___x_4952_ = lean_box(0);
v_isShared_4953_ = v_isSharedCheck_4957_;
goto v_resetjp_4951_;
}
v_resetjp_4951_:
{
lean_object* v___x_4955_; 
if (v_isShared_4953_ == 0)
{
v___x_4955_ = v___x_4952_;
goto v_reusejp_4954_;
}
else
{
lean_object* v_reuseFailAlloc_4956_; 
v_reuseFailAlloc_4956_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4956_, 0, v_a_4950_);
v___x_4955_ = v_reuseFailAlloc_4956_;
goto v_reusejp_4954_;
}
v_reusejp_4954_:
{
return v___x_4955_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_contradiction___boxed(lean_object* v_mvarId_4958_, lean_object* v_config_4959_, lean_object* v_a_4960_, lean_object* v_a_4961_, lean_object* v_a_4962_, lean_object* v_a_4963_, lean_object* v_a_4964_){
_start:
{
lean_object* v_res_4965_; 
v_res_4965_ = l_Lean_MVarId_contradiction(v_mvarId_4958_, v_config_4959_, v_a_4960_, v_a_4961_, v_a_4962_, v_a_4963_);
lean_dec(v_a_4963_);
lean_dec_ref(v_a_4962_);
lean_dec(v_a_4961_);
lean_dec_ref(v_a_4960_);
return v_res_4965_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_5028_; uint8_t v___x_5029_; lean_object* v___x_5030_; lean_object* v___x_5031_; 
v___x_5028_ = ((lean_object*)(l_Lean_Meta_ElimEmptyInductive_elim___closed__4));
v___x_5029_ = 0;
v___x_5030_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__24_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_));
v___x_5031_ = l_Lean_registerTraceClass(v___x_5028_, v___x_5029_, v___x_5030_);
return v___x_5031_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2____boxed(lean_object* v_a_5032_){
_start:
{
lean_object* v_res_5033_; 
v_res_5033_ = l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_();
return v_res_5033_;
}
}
lean_object* runtime_initialize_Lean_Meta_Tactic_Assumption(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Cases(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Apply(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_HasNotBit(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Simp_Rewrite(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_LitValues(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Tactic_Contradiction(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Tactic_Assumption(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Cases(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Apply(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_HasNotBit(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Simp_Rewrite(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_LitValues(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Tactic_Contradiction(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Tactic_Assumption(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Cases(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Apply(uint8_t builtin);
lean_object* initialize_Lean_Meta_HasNotBit(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Simp_Rewrite(uint8_t builtin);
lean_object* initialize_Lean_Meta_LitValues(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Tactic_Contradiction(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Tactic_Assumption(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Cases(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Apply(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_HasNotBit(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Simp_Rewrite(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_LitValues(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Contradiction(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Tactic_Contradiction(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Tactic_Contradiction(builtin);
}
#ifdef __cplusplus
}
#endif
