// Lean compiler output
// Module: Lean.Meta.Tactic.Induction
// Imports: public import Lean.Meta.RecursorInfo public import Lean.Meta.SynthInstance public import Lean.Meta.Tactic.Revert public import Lean.Meta.Tactic.Intro public import Lean.Meta.Tactic.FVarSubst import Lean.Meta.WHNF import Init.Omega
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
uint64_t l_Lean_instHashableMVarId_hash(lean_object*);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
uint8_t l_Lean_instBEqMVarId_beq(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkCollisionNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_mul(size_t, size_t);
lean_object* l_Lean_Expr_fvarId_x21(lean_object*);
lean_object* lean_array_set(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_mkFVar(lean_object*);
lean_object* l_Lean_MVarId_getType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_getLevel(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_normalizeLevel(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_FVarId_getDecl___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_LocalDecl_type(lean_object*);
lean_object* l_Lean_Meta_whnfUntil(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_sort___override(lean_object*);
lean_object* l_Lean_Expr_getAppNumArgs(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* l_Lean_Meta_mkLambdaFVars(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_app___override(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* l_Lean_Meta_throwTacticEx___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_Lean_mkConst(lean_object*, lean_object*);
lean_object* lean_infer_type(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_whnfForall(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_synthInstance(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Exception_isInterrupt(lean_object*);
uint8_t l_Lean_Exception_isRuntime(lean_object*);
lean_object* l_Lean_Expr_abstractM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkLambda(lean_object*, uint8_t, lean_object*, lean_object*);
uint8_t l_Lean_Level_isZero(lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_MessageData_ofName(lean_object*);
lean_object* l_Lean_Meta_mkTacticExMsg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MessageData_tagWithErrorName(lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
lean_object* l_Lean_indentExpr(lean_object*);
uint8_t l_Lean_Expr_isHeadBetaTarget(lean_object*, uint8_t);
lean_object* l_Lean_Expr_headBeta(lean_object*);
lean_object* l_List_lengthTR___redArg(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
uint8_t l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(lean_object*, lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
double lean_float_of_nat(lean_object*);
lean_object* l_Lean_PersistentArray_push___redArg(lean_object*, lean_object*);
uint8_t l_Lean_Expr_isForall(lean_object*);
lean_object* l_Lean_Meta_RecursorInfo_firstIndexPos(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Meta_introNCore(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_FVarSubst_insert(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_mvarId_x21(lean_object*);
lean_object* l_Lean_MVarId_tryClear(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkFreshExprSyntheticOpaqueMVar(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_expr_instantiate1(lean_object*, lean_object*);
uint8_t l_Lean_BinderInfo_isInstImplicit(uint8_t);
lean_object* l_Lean_Meta_synthInstance_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MVarId_getTag(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_eraseMacroScopes(lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_instInhabitedMetaM___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withMVarContextImp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_isFVar(lean_object*);
uint8_t l_Lean_instBEqFVarId_beq(lean_object*, lean_object*);
uint8_t l_Lean_Expr_hasFVar(lean_object*);
uint8_t l_Lean_Expr_hasMVar(lean_object*);
lean_object* l___private_Lean_MetavarContext_0__Lean_DependsOn_dep_visit(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofExpr(lean_object*);
uint8_t lean_expr_eqv(lean_object*, lean_object*);
lean_object* l_Lean_MVarId_revert(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_intro1Core(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* l_Lean_MVarId_checkNotAssigned(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkRecursorInfo(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_registerTraceClass(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_getTargetArity(lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "induction"};
static const lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__0_value),LEAN_SCALAR_PTR_LITERAL(78, 130, 81, 169, 97, 77, 195, 126)}};
static const lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__1_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 49, .m_capacity = 49, .m_length = 48, .m_data = "failed to generate type class instance parameter"};
static const lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__2 = (const lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__2_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__2_value)}};
static const lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__3 = (const lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__3_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__4;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__5;
static const lean_string_object l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "ill-formed recursor"};
static const lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__6 = (const lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__6_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__6_value)}};
static const lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__7 = (const lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__7_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__8;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__9;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Meta_instInhabitedInductionSubgoal_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_instInhabitedInductionSubgoal_default___closed__0 = (const lean_object*)&l_Lean_Meta_instInhabitedInductionSubgoal_default___closed__0_value;
static const lean_ctor_object l_Lean_Meta_instInhabitedInductionSubgoal_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_instInhabitedInductionSubgoal_default___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Meta_instInhabitedInductionSubgoal_default___closed__1 = (const lean_object*)&l_Lean_Meta_instInhabitedInductionSubgoal_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_instInhabitedInductionSubgoal_default = (const lean_object*)&l_Lean_Meta_instInhabitedInductionSubgoal_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_instInhabitedInductionSubgoal = (const lean_object*)&l_Lean_Meta_instInhabitedInductionSubgoal_default___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_getTypeBody(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_getTypeBody___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Meta_instInhabitedAltVarNames_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Meta_instInhabitedAltVarNames_default___closed__0 = (const lean_object*)&l_Lean_Meta_instInhabitedAltVarNames_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_instInhabitedAltVarNames_default = (const lean_object*)&l_Lean_Meta_instInhabitedAltVarNames_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_instInhabitedAltVarNames = (const lean_object*)&l_Lean_Meta_instInhabitedAltVarNames_default___closed__0_value;
static const lean_closure_object l_panic___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instInhabitedMetaM___redArg___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__4___closed__0 = (const lean_object*)&l_panic___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__4___closed__0_value;
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__5(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2_spec__8_spec__9___redArg___usize(lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2_spec__8_spec__9___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2_spec__8_spec__9___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2_spec__8___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2_spec__9___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2_spec__9___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2_spec__9___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2_spec__9___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__3(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__1___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static double l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__1___closed__0;
static const lean_string_object l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__1___closed__1 = (const lean_object*)&l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__1___closed__1_value;
static const lean_array_object l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__1___closed__2 = (const lean_object*)&l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__1___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Meta"};
static const lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__0_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__1_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__0_value),LEAN_SCALAR_PTR_LITERAL(211, 174, 49, 251, 64, 24, 251, 1)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__2_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__1_value),LEAN_SCALAR_PTR_LITERAL(194, 95, 140, 15, 16, 100, 236, 219)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__2_value_aux_1),((lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__0_value),LEAN_SCALAR_PTR_LITERAL(27, 58, 44, 222, 146, 107, 234, 180)}};
static const lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__2 = (const lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__2_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__3 = (const lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__3_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__3_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__4 = (const lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__4_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__5;
static const lean_string_object l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "finalize loop is done, "};
static const lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__6 = (const lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__6_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__7;
static const lean_string_object l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = " subgoals"};
static const lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__8 = (const lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__8_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__9;
static const lean_string_object l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "name of major premise: "};
static const lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__10 = (const lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__10_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__11;
static const lean_string_object l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "Lean.Meta.Tactic.Induction"};
static const lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__12 = (const lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__12_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 62, .m_capacity = 62, .m_length = 61, .m_data = "_private.Lean.Meta.Tactic.Induction.0.Lean.Meta.finalize.loop"};
static const lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__13 = (const lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__13_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__14 = (const lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__14_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__15;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2_spec__8(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2_spec__9(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2_spec__8_spec__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_throwUnexpectedMajorType___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "unexpected major premise type"};
static const lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_throwUnexpectedMajorType___redArg___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_throwUnexpectedMajorType___redArg___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_throwUnexpectedMajorType___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_throwUnexpectedMajorType___redArg___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_throwUnexpectedMajorType___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_throwUnexpectedMajorType___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_throwUnexpectedMajorType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_throwUnexpectedMajorType___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_localDeclDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__1___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_localDeclDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__1___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_localDeclDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__1___redArg___lam__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_localDeclDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__1___redArg___lam__1___boxed(lean_object*);
static const lean_closure_object l_Lean_localDeclDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_localDeclDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__1___redArg___lam__1___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_localDeclDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__1___redArg___closed__0 = (const lean_object*)&l_Lean_localDeclDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__1___redArg___closed__0_value;
static lean_once_cell_t l_Lean_localDeclDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__1___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_localDeclDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__1___redArg___closed__1;
static lean_once_cell_t l_Lean_localDeclDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__1___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_localDeclDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__1___redArg___closed__2;
LEAN_EXPORT lean_object* l_Lean_localDeclDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__1___redArg(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_localDeclDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_localDeclDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__1(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_localDeclDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_exprDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_exprDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_exprDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_exprDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_elem___at___00Lean_Meta_getMajorTypeIndices_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_elem___at___00Lean_Meta_getMajorTypeIndices_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg___closed__0_value;
static lean_once_cell_t l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg___closed__1;
static const lean_string_object l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 80, .m_capacity = 80, .m_length = 79, .m_data = "' is an index in major premise, but it depends on index occurring at position #"};
static const lean_object* l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg___closed__2 = (const lean_object*)&l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg___closed__2_value;
static lean_once_cell_t l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg___closed__3;
static const lean_string_object l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 68, .m_capacity = 68, .m_length = 67, .m_data = "' is an index in major premise, but it occurs in previous arguments"};
static const lean_object* l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg___closed__4 = (const lean_object*)&l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg___closed__4_value;
static lean_once_cell_t l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg___closed__5;
static const lean_string_object l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 61, .m_capacity = 61, .m_length = 60, .m_data = "' is an index in major premise, but it occurs more than once"};
static const lean_object* l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg___closed__6 = (const lean_object*)&l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg___closed__6_value;
static lean_once_cell_t l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg___closed__7;
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg___boxed(lean_object**);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_getMajorTypeIndices_spec__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "major premise type index "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_getMajorTypeIndices_spec__4___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_getMajorTypeIndices_spec__4___closed__0_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_getMajorTypeIndices_spec__4___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_getMajorTypeIndices_spec__4___closed__1;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_getMajorTypeIndices_spec__4___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = " is not a variable"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_getMajorTypeIndices_spec__4___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_getMajorTypeIndices_spec__4___closed__2_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_getMajorTypeIndices_spec__4___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_getMajorTypeIndices_spec__4___closed__3;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_getMajorTypeIndices_spec__4___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "major premise type is ill-formed"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_getMajorTypeIndices_spec__4___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_getMajorTypeIndices_spec__4___closed__4_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_getMajorTypeIndices_spec__4___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_getMajorTypeIndices_spec__4___closed__5;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_getMajorTypeIndices_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_getMajorTypeIndices_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Meta_getMajorTypeIndices___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_getMajorTypeIndices___closed__0;
LEAN_EXPORT lean_object* l_Lean_Meta_getMajorTypeIndices(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_getMajorTypeIndices___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwNamedError___at___00Lean_Meta_mkRecursorAppPrefix_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwNamedError___at___00Lean_Meta_mkRecursorAppPrefix_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Meta_mkRecursorAppPrefix_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Meta_mkRecursorAppPrefix_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__0 = (const lean_object*)&l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__0_value;
static const lean_ctor_object l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__1 = (const lean_object*)&l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__1_value;
static const lean_string_object l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "x"};
static const lean_object* l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__2 = (const lean_object*)&l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__2_value;
static const lean_ctor_object l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__2_value),LEAN_SCALAR_PTR_LITERAL(243, 101, 181, 186, 114, 114, 131, 189)}};
static const lean_object* l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__3 = (const lean_object*)&l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__3_value;
static const lean_string_object l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lean"};
static const lean_object* l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__4 = (const lean_object*)&l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__4_value;
static const lean_string_object l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "propRecLargeElim"};
static const lean_object* l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__5 = (const lean_object*)&l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__5_value;
static const lean_ctor_object l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__4_value),LEAN_SCALAR_PTR_LITERAL(43, 31, 155, 49, 49, 182, 172, 127)}};
static const lean_ctor_object l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__6_value_aux_0),((lean_object*)&l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__5_value),LEAN_SCALAR_PTR_LITERAL(247, 150, 90, 37, 93, 225, 222, 61)}};
static const lean_object* l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__6 = (const lean_object*)&l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__6_value;
static const lean_string_object l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "recursor `"};
static const lean_object* l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__7 = (const lean_object*)&l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__7_value;
static lean_once_cell_t l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__8;
static const lean_string_object l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "` can only eliminate into `Prop`"};
static const lean_object* l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__9 = (const lean_object*)&l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__9_value;
static lean_once_cell_t l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__10;
static const lean_string_object l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "major premise is not of the form (C ...)"};
static const lean_object* l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__11 = (const lean_object*)&l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__11_value;
static const lean_ctor_object l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__11_value)}};
static const lean_object* l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__12 = (const lean_object*)&l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__12_value;
static lean_once_cell_t l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__13;
static lean_once_cell_t l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__14;
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_mkRecursorAppPrefix(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_mkRecursorAppPrefix___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwNamedError___at___00Lean_Meta_mkRecursorAppPrefix_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwNamedError___at___00Lean_Meta_mkRecursorAppPrefix_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_MVarId_induction_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_MVarId_induction_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_MVarId_induction_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_MVarId_induction_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_MVarId_induction_spec__2___flat(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_MVarId_induction_spec__2___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_MVarId_induction_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_MVarId_induction_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00Lean_MVarId_induction_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00Lean_MVarId_induction_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4_spec__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "after revert&intro\n"};
static const lean_object* l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4_spec__4___closed__0 = (const lean_object*)&l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4_spec__4___closed__0_value;
static lean_once_cell_t l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4_spec__4___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4_spec__4___closed__1;
static const lean_string_object l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4_spec__4___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "recursor '"};
static const lean_object* l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4_spec__4___closed__2 = (const lean_object*)&l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4_spec__4___closed__2_value;
static lean_once_cell_t l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4_spec__4___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4_spec__4___closed__3;
static const lean_string_object l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4_spec__4___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 82, .m_capacity = 82, .m_length = 81, .m_data = "' does not support dependent elimination, but conclusion depends on major premise"};
static const lean_object* l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4_spec__4___closed__4 = (const lean_object*)&l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4_spec__4___closed__4_value;
static lean_once_cell_t l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4_spec__4___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4_spec__4___closed__5;
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_MVarId_induction___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "initial\n"};
static const lean_object* l_Lean_MVarId_induction___lam__0___closed__0 = (const lean_object*)&l_Lean_MVarId_induction___lam__0___closed__0_value;
static lean_once_cell_t l_Lean_MVarId_induction___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MVarId_induction___lam__0___closed__1;
LEAN_EXPORT lean_object* l_Lean_MVarId_induction___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_induction___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_induction(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_induction___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_MVarId_induction_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_MVarId_induction_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__0_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "_private"};
static const lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__0_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__0_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__1_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__0_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(103, 214, 75, 80, 34, 198, 193, 153)}};
static const lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__1_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__1_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__2_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__2_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__2_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__3_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__1_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__2_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(90, 18, 126, 130, 18, 214, 172, 143)}};
static const lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__3_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__3_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__4_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__3_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__0_value),LEAN_SCALAR_PTR_LITERAL(30, 196, 118, 96, 111, 225, 34, 188)}};
static const lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__4_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__4_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__5_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__4_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__1_value),LEAN_SCALAR_PTR_LITERAL(195, 68, 87, 56, 63, 220, 109, 253)}};
static const lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__5_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__5_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__6_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "Induction"};
static const lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__6_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__6_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__7_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__5_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__6_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(200, 161, 153, 93, 172, 95, 141, 251)}};
static const lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__7_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__7_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__8_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__7_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(33, 195, 219, 148, 137, 228, 88, 235)}};
static const lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__8_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__8_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__9_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__8_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__2_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(68, 113, 129, 206, 9, 87, 13, 178)}};
static const lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__9_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__9_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__10_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__9_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__0_value),LEAN_SCALAR_PTR_LITERAL(152, 143, 189, 240, 107, 203, 213, 249)}};
static const lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__10_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__10_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__11_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "initFn"};
static const lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__11_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__11_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__12_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__10_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__11_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(85, 74, 162, 121, 91, 90, 201, 140)}};
static const lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__12_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__12_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__13_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "_@"};
static const lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__13_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__13_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__14_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__12_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__13_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(232, 112, 100, 153, 45, 77, 246, 77)}};
static const lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__14_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__14_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__15_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__14_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__2_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(65, 136, 94, 243, 100, 124, 110, 115)}};
static const lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__15_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__15_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__16_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__15_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__0_value),LEAN_SCALAR_PTR_LITERAL(129, 114, 213, 115, 63, 176, 63, 0)}};
static const lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__16_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__16_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__17_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__16_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__1_value),LEAN_SCALAR_PTR_LITERAL(136, 188, 18, 124, 108, 218, 130, 11)}};
static const lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__17_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__17_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__18_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__17_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__6_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(31, 31, 91, 195, 199, 49, 171, 123)}};
static const lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__18_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__18_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__19_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__19_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2_;
static const lean_string_object l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__20_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "_hygCtx"};
static const lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__20_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__20_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__21_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__21_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2_;
static const lean_string_object l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__22_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "_hyg"};
static const lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__22_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__22_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__23_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__23_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__24_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__24_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2_;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_getTargetArity(lean_object* v_x_1_){
_start:
{
switch(lean_obj_tag(v_x_1_))
{
case 10:
{
lean_object* v_expr_2_; 
v_expr_2_ = lean_ctor_get(v_x_1_, 1);
lean_inc_ref(v_expr_2_);
lean_dec_ref_known(v_x_1_, 2);
v_x_1_ = v_expr_2_;
goto _start;
}
case 7:
{
lean_object* v_body_4_; lean_object* v___x_5_; lean_object* v___x_6_; lean_object* v___x_7_; 
v_body_4_ = lean_ctor_get(v_x_1_, 2);
lean_inc_ref(v_body_4_);
lean_dec_ref_known(v_x_1_, 3);
v___x_5_ = l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_getTargetArity(v_body_4_);
v___x_6_ = lean_unsigned_to_nat(1u);
v___x_7_ = lean_nat_add(v___x_5_, v___x_6_);
lean_dec(v___x_5_);
return v___x_7_;
}
default: 
{
uint8_t v___x_8_; uint8_t v___x_9_; 
v___x_8_ = 0;
v___x_9_ = l_Lean_Expr_isHeadBetaTarget(v_x_1_, v___x_8_);
if (v___x_9_ == 0)
{
lean_object* v___x_10_; 
lean_dec_ref(v_x_1_);
v___x_10_ = lean_unsigned_to_nat(0u);
return v___x_10_;
}
else
{
lean_object* v___x_11_; 
v___x_11_ = l_Lean_Expr_headBeta(v_x_1_);
v_x_1_ = v___x_11_;
goto _start;
}
}
}
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__4(void){
_start:
{
lean_object* v___x_19_; lean_object* v___x_20_; 
v___x_19_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__3));
v___x_20_ = l_Lean_MessageData_ofFormat(v___x_19_);
return v___x_20_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__5(void){
_start:
{
lean_object* v___x_21_; lean_object* v___x_22_; 
v___x_21_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__4, &l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__4_once, _init_l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__4);
v___x_22_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_22_, 0, v___x_21_);
return v___x_22_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__8(void){
_start:
{
lean_object* v___x_26_; lean_object* v___x_27_; 
v___x_26_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__7));
v___x_27_ = l_Lean_MessageData_ofFormat(v___x_26_);
return v___x_27_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__9(void){
_start:
{
lean_object* v___x_28_; lean_object* v___x_29_; 
v___x_28_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__8, &l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__8_once, _init_l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__8);
v___x_29_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_29_, 0, v___x_28_);
return v___x_29_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams(lean_object* v_mvarId_30_, lean_object* v_majorTypeArgs_31_, lean_object* v_x_32_, lean_object* v_x_33_, lean_object* v_a_34_, lean_object* v_a_35_, lean_object* v_a_36_, lean_object* v_a_37_){
_start:
{
if (lean_obj_tag(v_x_32_) == 0)
{
lean_object* v___x_39_; 
lean_dec(v_mvarId_30_);
v___x_39_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_39_, 0, v_x_33_);
return v___x_39_;
}
else
{
lean_object* v_head_40_; 
v_head_40_ = lean_ctor_get(v_x_32_, 0);
lean_inc(v_head_40_);
if (lean_obj_tag(v_head_40_) == 0)
{
lean_object* v_tail_41_; lean_object* v_a_43_; lean_object* v___x_46_; 
v_tail_41_ = lean_ctor_get(v_x_32_, 1);
lean_inc(v_tail_41_);
lean_dec_ref_known(v_x_32_, 2);
lean_inc(v_a_37_);
lean_inc_ref(v_a_36_);
lean_inc(v_a_35_);
lean_inc_ref(v_a_34_);
lean_inc_ref(v_x_33_);
v___x_46_ = lean_infer_type(v_x_33_, v_a_34_, v_a_35_, v_a_36_, v_a_37_);
if (lean_obj_tag(v___x_46_) == 0)
{
lean_object* v_a_47_; lean_object* v___x_48_; 
v_a_47_ = lean_ctor_get(v___x_46_, 0);
lean_inc(v_a_47_);
lean_dec_ref_known(v___x_46_, 1);
v___x_48_ = l_Lean_Meta_whnfForall(v_a_47_, v_a_34_, v_a_35_, v_a_36_, v_a_37_);
if (lean_obj_tag(v___x_48_) == 0)
{
lean_object* v_a_49_; 
v_a_49_ = lean_ctor_get(v___x_48_, 0);
lean_inc(v_a_49_);
lean_dec_ref_known(v___x_48_, 1);
if (lean_obj_tag(v_a_49_) == 7)
{
lean_object* v_binderType_50_; lean_object* v___x_51_; 
v_binderType_50_ = lean_ctor_get(v_a_49_, 1);
lean_inc_ref(v_binderType_50_);
lean_dec_ref_known(v_a_49_, 3);
v___x_51_ = l_Lean_Meta_synthInstance(v_binderType_50_, v_head_40_, v_a_34_, v_a_35_, v_a_36_, v_a_37_);
if (lean_obj_tag(v___x_51_) == 0)
{
lean_object* v_a_52_; 
v_a_52_ = lean_ctor_get(v___x_51_, 0);
lean_inc(v_a_52_);
lean_dec_ref_known(v___x_51_, 1);
v_a_43_ = v_a_52_;
goto v___jp_42_;
}
else
{
lean_object* v_a_53_; uint8_t v___x_54_; 
v_a_53_ = lean_ctor_get(v___x_51_, 0);
v___x_54_ = l_Lean_Exception_isInterrupt(v_a_53_);
if (v___x_54_ == 0)
{
uint8_t v___x_55_; 
lean_inc(v_a_53_);
v___x_55_ = l_Lean_Exception_isRuntime(v_a_53_);
if (v___x_55_ == 0)
{
lean_object* v___x_56_; lean_object* v___x_57_; lean_object* v___x_58_; 
lean_dec_ref_known(v___x_51_, 1);
v___x_56_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__1));
v___x_57_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__5, &l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__5_once, _init_l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__5);
lean_inc(v_mvarId_30_);
v___x_58_ = l_Lean_Meta_throwTacticEx___redArg(v___x_56_, v_mvarId_30_, v___x_57_, v_a_34_, v_a_35_, v_a_36_, v_a_37_);
if (lean_obj_tag(v___x_58_) == 0)
{
lean_object* v_a_59_; 
v_a_59_ = lean_ctor_get(v___x_58_, 0);
lean_inc(v_a_59_);
lean_dec_ref_known(v___x_58_, 1);
v_a_43_ = v_a_59_;
goto v___jp_42_;
}
else
{
lean_dec(v_tail_41_);
lean_dec_ref(v_x_33_);
lean_dec(v_mvarId_30_);
return v___x_58_;
}
}
else
{
lean_dec(v_tail_41_);
lean_dec_ref(v_x_33_);
lean_dec(v_mvarId_30_);
return v___x_51_;
}
}
else
{
lean_dec(v_tail_41_);
lean_dec_ref(v_x_33_);
lean_dec(v_mvarId_30_);
return v___x_51_;
}
}
}
else
{
lean_object* v___x_60_; lean_object* v___x_61_; lean_object* v___x_62_; 
lean_dec(v_a_49_);
lean_dec(v_tail_41_);
lean_dec_ref(v_x_33_);
v___x_60_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__1));
v___x_61_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__9, &l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__9_once, _init_l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__9);
v___x_62_ = l_Lean_Meta_throwTacticEx___redArg(v___x_60_, v_mvarId_30_, v___x_61_, v_a_34_, v_a_35_, v_a_36_, v_a_37_);
return v___x_62_;
}
}
else
{
lean_dec(v_tail_41_);
lean_dec_ref(v_x_33_);
lean_dec(v_mvarId_30_);
return v___x_48_;
}
}
else
{
lean_dec(v_tail_41_);
lean_dec_ref(v_x_33_);
lean_dec(v_mvarId_30_);
return v___x_46_;
}
v___jp_42_:
{
lean_object* v___x_44_; 
v___x_44_ = l_Lean_Expr_app___override(v_x_33_, v_a_43_);
v_x_32_ = v_tail_41_;
v_x_33_ = v___x_44_;
goto _start;
}
}
else
{
lean_object* v_tail_63_; lean_object* v_val_64_; lean_object* v___x_65_; uint8_t v___x_66_; 
v_tail_63_ = lean_ctor_get(v_x_32_, 1);
lean_inc(v_tail_63_);
lean_dec_ref_known(v_x_32_, 2);
v_val_64_ = lean_ctor_get(v_head_40_, 0);
lean_inc(v_val_64_);
lean_dec_ref_known(v_head_40_, 1);
v___x_65_ = lean_array_get_size(v_majorTypeArgs_31_);
v___x_66_ = lean_nat_dec_lt(v_val_64_, v___x_65_);
if (v___x_66_ == 0)
{
lean_object* v___x_67_; lean_object* v___x_68_; lean_object* v___x_69_; 
lean_dec(v_val_64_);
lean_dec(v_tail_63_);
lean_dec_ref(v_x_33_);
v___x_67_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__1));
v___x_68_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__9, &l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__9_once, _init_l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__9);
v___x_69_ = l_Lean_Meta_throwTacticEx___redArg(v___x_67_, v_mvarId_30_, v___x_68_, v_a_34_, v_a_35_, v_a_36_, v_a_37_);
return v___x_69_;
}
else
{
lean_object* v___x_70_; lean_object* v___x_71_; 
v___x_70_ = lean_array_fget_borrowed(v_majorTypeArgs_31_, v_val_64_);
lean_dec(v_val_64_);
lean_inc(v___x_70_);
v___x_71_ = l_Lean_Expr_app___override(v_x_33_, v___x_70_);
v_x_32_ = v_tail_63_;
v_x_33_ = v___x_71_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___boxed(lean_object* v_mvarId_73_, lean_object* v_majorTypeArgs_74_, lean_object* v_x_75_, lean_object* v_x_76_, lean_object* v_a_77_, lean_object* v_a_78_, lean_object* v_a_79_, lean_object* v_a_80_, lean_object* v_a_81_){
_start:
{
lean_object* v_res_82_; 
v_res_82_ = l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams(v_mvarId_73_, v_majorTypeArgs_74_, v_x_75_, v_x_76_, v_a_77_, v_a_78_, v_a_79_, v_a_80_);
lean_dec(v_a_80_);
lean_dec_ref(v_a_79_);
lean_dec(v_a_78_);
lean_dec_ref(v_a_77_);
lean_dec_ref(v_majorTypeArgs_74_);
return v_res_82_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_getTypeBody(lean_object* v_mvarId_91_, lean_object* v_type_92_, lean_object* v_x_93_, lean_object* v_a_94_, lean_object* v_a_95_, lean_object* v_a_96_, lean_object* v_a_97_){
_start:
{
lean_object* v___x_99_; 
v___x_99_ = l_Lean_Meta_whnfForall(v_type_92_, v_a_94_, v_a_95_, v_a_96_, v_a_97_);
if (lean_obj_tag(v___x_99_) == 0)
{
lean_object* v_a_100_; lean_object* v___x_102_; uint8_t v_isShared_103_; uint8_t v_isSharedCheck_112_; 
v_a_100_ = lean_ctor_get(v___x_99_, 0);
v_isSharedCheck_112_ = !lean_is_exclusive(v___x_99_);
if (v_isSharedCheck_112_ == 0)
{
v___x_102_ = v___x_99_;
v_isShared_103_ = v_isSharedCheck_112_;
goto v_resetjp_101_;
}
else
{
lean_inc(v_a_100_);
lean_dec(v___x_99_);
v___x_102_ = lean_box(0);
v_isShared_103_ = v_isSharedCheck_112_;
goto v_resetjp_101_;
}
v_resetjp_101_:
{
if (lean_obj_tag(v_a_100_) == 7)
{
lean_object* v_body_104_; lean_object* v___x_105_; lean_object* v___x_107_; 
lean_dec(v_mvarId_91_);
v_body_104_ = lean_ctor_get(v_a_100_, 2);
lean_inc_ref(v_body_104_);
lean_dec_ref_known(v_a_100_, 3);
v___x_105_ = lean_expr_instantiate1(v_body_104_, v_x_93_);
lean_dec_ref(v_body_104_);
if (v_isShared_103_ == 0)
{
lean_ctor_set(v___x_102_, 0, v___x_105_);
v___x_107_ = v___x_102_;
goto v_reusejp_106_;
}
else
{
lean_object* v_reuseFailAlloc_108_; 
v_reuseFailAlloc_108_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_108_, 0, v___x_105_);
v___x_107_ = v_reuseFailAlloc_108_;
goto v_reusejp_106_;
}
v_reusejp_106_:
{
return v___x_107_;
}
}
else
{
lean_object* v___x_109_; lean_object* v___x_110_; lean_object* v___x_111_; 
lean_del_object(v___x_102_);
lean_dec(v_a_100_);
v___x_109_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__1));
v___x_110_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__9, &l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__9_once, _init_l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__9);
v___x_111_ = l_Lean_Meta_throwTacticEx___redArg(v___x_109_, v_mvarId_91_, v___x_110_, v_a_94_, v_a_95_, v_a_96_, v_a_97_);
return v___x_111_;
}
}
}
else
{
lean_dec(v_mvarId_91_);
return v___x_99_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_getTypeBody___boxed(lean_object* v_mvarId_113_, lean_object* v_type_114_, lean_object* v_x_115_, lean_object* v_a_116_, lean_object* v_a_117_, lean_object* v_a_118_, lean_object* v_a_119_, lean_object* v_a_120_){
_start:
{
lean_object* v_res_121_; 
v_res_121_ = l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_getTypeBody(v_mvarId_113_, v_type_114_, v_x_115_, v_a_116_, v_a_117_, v_a_118_, v_a_119_);
lean_dec(v_a_119_);
lean_dec_ref(v_a_118_);
lean_dec(v_a_117_);
lean_dec_ref(v_a_116_);
lean_dec_ref(v_x_115_);
return v_res_121_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__4(lean_object* v_msg_128_, lean_object* v___y_129_, lean_object* v___y_130_, lean_object* v___y_131_, lean_object* v___y_132_){
_start:
{
lean_object* v___f_134_; lean_object* v___x_6939__overap_135_; lean_object* v___x_136_; 
v___f_134_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__4___closed__0));
v___x_6939__overap_135_ = lean_panic_fn_borrowed(v___f_134_, v_msg_128_);
lean_inc(v___y_132_);
lean_inc_ref(v___y_131_);
lean_inc(v___y_130_);
lean_inc_ref(v___y_129_);
v___x_136_ = lean_apply_5(v___x_6939__overap_135_, v___y_129_, v___y_130_, v___y_131_, v___y_132_, lean_box(0));
return v___x_136_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__4___boxed(lean_object* v_msg_137_, lean_object* v___y_138_, lean_object* v___y_139_, lean_object* v___y_140_, lean_object* v___y_141_, lean_object* v___y_142_){
_start:
{
lean_object* v_res_143_; 
v_res_143_ = l_panic___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__4(v_msg_137_, v___y_138_, v___y_139_, v___y_140_, v___y_141_);
lean_dec(v___y_141_);
lean_dec_ref(v___y_140_);
lean_dec(v___y_139_);
lean_dec_ref(v___y_138_);
return v_res_143_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__2___redArg(lean_object* v___x_144_, lean_object* v_reverted_145_, lean_object* v_fst_146_, lean_object* v_n_147_, lean_object* v_j_148_, lean_object* v_a_149_){
_start:
{
lean_object* v_zero_150_; uint8_t v_isZero_151_; 
v_zero_150_ = lean_unsigned_to_nat(0u);
v_isZero_151_ = lean_nat_dec_eq(v_j_148_, v_zero_150_);
if (v_isZero_151_ == 1)
{
lean_dec(v_j_148_);
return v_a_149_;
}
else
{
lean_object* v___x_152_; lean_object* v_n_153_; lean_object* v___x_154_; lean_object* v___x_155_; uint8_t v___x_156_; 
v___x_152_ = lean_unsigned_to_nat(1u);
v_n_153_ = lean_nat_sub(v_j_148_, v___x_152_);
v___x_154_ = lean_nat_sub(v_n_147_, v_j_148_);
lean_dec(v_j_148_);
v___x_155_ = lean_nat_add(v___x_144_, v___x_152_);
v___x_156_ = lean_nat_dec_lt(v___x_154_, v___x_155_);
lean_dec(v___x_155_);
if (v___x_156_ == 0)
{
lean_object* v___x_157_; lean_object* v___x_158_; lean_object* v___x_159_; lean_object* v___x_160_; lean_object* v___x_161_; lean_object* v___x_162_; lean_object* v___x_163_; 
v___x_157_ = lean_box(0);
v___x_158_ = lean_array_fget_borrowed(v_reverted_145_, v___x_154_);
v___x_159_ = lean_nat_sub(v___x_154_, v___x_144_);
lean_dec(v___x_154_);
v___x_160_ = lean_nat_sub(v___x_159_, v___x_152_);
lean_dec(v___x_159_);
v___x_161_ = lean_array_get_borrowed(v___x_157_, v_fst_146_, v___x_160_);
lean_dec(v___x_160_);
lean_inc(v___x_161_);
v___x_162_ = l_Lean_mkFVar(v___x_161_);
lean_inc(v___x_158_);
v___x_163_ = l_Lean_Meta_FVarSubst_insert(v_a_149_, v___x_158_, v___x_162_);
v_j_148_ = v_n_153_;
v_a_149_ = v___x_163_;
goto _start;
}
else
{
lean_dec(v___x_154_);
v_j_148_ = v_n_153_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__2___redArg___boxed(lean_object* v___x_166_, lean_object* v_reverted_167_, lean_object* v_fst_168_, lean_object* v_n_169_, lean_object* v_j_170_, lean_object* v_a_171_){
_start:
{
lean_object* v_res_172_; 
v_res_172_ = l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__2___redArg(v___x_166_, v_reverted_167_, v_fst_168_, v_n_169_, v_j_170_, v_a_171_);
lean_dec(v_n_169_);
lean_dec_ref(v_fst_168_);
lean_dec_ref(v_reverted_167_);
lean_dec(v___x_166_);
return v_res_172_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__5(lean_object* v_mvarId_173_, lean_object* v_as_174_, size_t v_i_175_, size_t v_stop_176_, lean_object* v_b_177_, lean_object* v___y_178_, lean_object* v___y_179_, lean_object* v___y_180_, lean_object* v___y_181_){
_start:
{
uint8_t v___x_183_; 
v___x_183_ = lean_usize_dec_eq(v_i_175_, v_stop_176_);
if (v___x_183_ == 0)
{
lean_object* v_fst_184_; lean_object* v_snd_185_; lean_object* v___x_187_; uint8_t v_isShared_188_; uint8_t v_isSharedCheck_207_; 
v_fst_184_ = lean_ctor_get(v_b_177_, 0);
v_snd_185_ = lean_ctor_get(v_b_177_, 1);
v_isSharedCheck_207_ = !lean_is_exclusive(v_b_177_);
if (v_isSharedCheck_207_ == 0)
{
v___x_187_ = v_b_177_;
v_isShared_188_ = v_isSharedCheck_207_;
goto v_resetjp_186_;
}
else
{
lean_inc(v_snd_185_);
lean_inc(v_fst_184_);
lean_dec(v_b_177_);
v___x_187_ = lean_box(0);
v_isShared_188_ = v_isSharedCheck_207_;
goto v_resetjp_186_;
}
v_resetjp_186_:
{
lean_object* v___x_189_; lean_object* v___x_190_; lean_object* v___x_191_; 
v___x_189_ = lean_array_uget_borrowed(v_as_174_, v_i_175_);
lean_inc(v___x_189_);
v___x_190_ = l_Lean_Expr_app___override(v_fst_184_, v___x_189_);
lean_inc(v_mvarId_173_);
v___x_191_ = l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_getTypeBody(v_mvarId_173_, v_snd_185_, v___x_189_, v___y_178_, v___y_179_, v___y_180_, v___y_181_);
if (lean_obj_tag(v___x_191_) == 0)
{
lean_object* v_a_192_; lean_object* v___x_194_; 
v_a_192_ = lean_ctor_get(v___x_191_, 0);
lean_inc(v_a_192_);
lean_dec_ref_known(v___x_191_, 1);
if (v_isShared_188_ == 0)
{
lean_ctor_set(v___x_187_, 1, v_a_192_);
lean_ctor_set(v___x_187_, 0, v___x_190_);
v___x_194_ = v___x_187_;
goto v_reusejp_193_;
}
else
{
lean_object* v_reuseFailAlloc_198_; 
v_reuseFailAlloc_198_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_198_, 0, v___x_190_);
lean_ctor_set(v_reuseFailAlloc_198_, 1, v_a_192_);
v___x_194_ = v_reuseFailAlloc_198_;
goto v_reusejp_193_;
}
v_reusejp_193_:
{
size_t v___x_195_; size_t v___x_196_; 
v___x_195_ = ((size_t)1ULL);
v___x_196_ = lean_usize_add(v_i_175_, v___x_195_);
v_i_175_ = v___x_196_;
v_b_177_ = v___x_194_;
goto _start;
}
}
else
{
lean_object* v_a_199_; lean_object* v___x_201_; uint8_t v_isShared_202_; uint8_t v_isSharedCheck_206_; 
lean_dec_ref(v___x_190_);
lean_del_object(v___x_187_);
lean_dec(v_mvarId_173_);
v_a_199_ = lean_ctor_get(v___x_191_, 0);
v_isSharedCheck_206_ = !lean_is_exclusive(v___x_191_);
if (v_isSharedCheck_206_ == 0)
{
v___x_201_ = v___x_191_;
v_isShared_202_ = v_isSharedCheck_206_;
goto v_resetjp_200_;
}
else
{
lean_inc(v_a_199_);
lean_dec(v___x_191_);
v___x_201_ = lean_box(0);
v_isShared_202_ = v_isSharedCheck_206_;
goto v_resetjp_200_;
}
v_resetjp_200_:
{
lean_object* v___x_204_; 
if (v_isShared_202_ == 0)
{
v___x_204_ = v___x_201_;
goto v_reusejp_203_;
}
else
{
lean_object* v_reuseFailAlloc_205_; 
v_reuseFailAlloc_205_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_205_, 0, v_a_199_);
v___x_204_ = v_reuseFailAlloc_205_;
goto v_reusejp_203_;
}
v_reusejp_203_:
{
return v___x_204_;
}
}
}
}
}
else
{
lean_object* v___x_208_; 
lean_dec(v_mvarId_173_);
v___x_208_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_208_, 0, v_b_177_);
return v___x_208_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__5___boxed(lean_object* v_mvarId_209_, lean_object* v_as_210_, lean_object* v_i_211_, lean_object* v_stop_212_, lean_object* v_b_213_, lean_object* v___y_214_, lean_object* v___y_215_, lean_object* v___y_216_, lean_object* v___y_217_, lean_object* v___y_218_){
_start:
{
size_t v_i_boxed_219_; size_t v_stop_boxed_220_; lean_object* v_res_221_; 
v_i_boxed_219_ = lean_unbox_usize(v_i_211_);
lean_dec(v_i_211_);
v_stop_boxed_220_ = lean_unbox_usize(v_stop_212_);
lean_dec(v_stop_212_);
v_res_221_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__5(v_mvarId_209_, v_as_210_, v_i_boxed_219_, v_stop_boxed_220_, v_b_213_, v___y_214_, v___y_215_, v___y_216_, v___y_217_);
lean_dec(v___y_217_);
lean_dec_ref(v___y_216_);
lean_dec(v___y_215_);
lean_dec_ref(v___y_214_);
lean_dec_ref(v_as_210_);
return v_res_221_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2_spec__8_spec__9___redArg___usize(lean_object* v_x_222_, size_t v_x_223_, lean_object* v_x_224_, lean_object* v_x_225_){
_start:
{
lean_object* v_ks_226_; lean_object* v_vs_227_; lean_object* v___x_229_; uint8_t v_isShared_230_; uint8_t v_isSharedCheck_251_; 
v_ks_226_ = lean_ctor_get(v_x_222_, 0);
v_vs_227_ = lean_ctor_get(v_x_222_, 1);
v_isSharedCheck_251_ = !lean_is_exclusive(v_x_222_);
if (v_isSharedCheck_251_ == 0)
{
v___x_229_ = v_x_222_;
v_isShared_230_ = v_isSharedCheck_251_;
goto v_resetjp_228_;
}
else
{
lean_inc(v_vs_227_);
lean_inc(v_ks_226_);
lean_dec(v_x_222_);
v___x_229_ = lean_box(0);
v_isShared_230_ = v_isSharedCheck_251_;
goto v_resetjp_228_;
}
v_resetjp_228_:
{
size_t v___x_231_; uint8_t v___x_232_; 
v___x_231_ = lean_array_size(v_ks_226_);
v___x_232_ = lean_usize_dec_lt(v_x_223_, v___x_231_);
if (v___x_232_ == 0)
{
lean_object* v___x_233_; lean_object* v___x_234_; lean_object* v___x_236_; 
v___x_233_ = lean_array_push(v_ks_226_, v_x_224_);
v___x_234_ = lean_array_push(v_vs_227_, v_x_225_);
if (v_isShared_230_ == 0)
{
lean_ctor_set(v___x_229_, 1, v___x_234_);
lean_ctor_set(v___x_229_, 0, v___x_233_);
v___x_236_ = v___x_229_;
goto v_reusejp_235_;
}
else
{
lean_object* v_reuseFailAlloc_237_; 
v_reuseFailAlloc_237_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_237_, 0, v___x_233_);
lean_ctor_set(v_reuseFailAlloc_237_, 1, v___x_234_);
v___x_236_ = v_reuseFailAlloc_237_;
goto v_reusejp_235_;
}
v_reusejp_235_:
{
return v___x_236_;
}
}
else
{
lean_object* v_k_x27_238_; uint8_t v___x_239_; 
v_k_x27_238_ = lean_array_uget_borrowed(v_ks_226_, v_x_223_);
v___x_239_ = l_Lean_instBEqMVarId_beq(v_x_224_, v_k_x27_238_);
if (v___x_239_ == 0)
{
lean_object* v___x_241_; 
if (v_isShared_230_ == 0)
{
v___x_241_ = v___x_229_;
goto v_reusejp_240_;
}
else
{
lean_object* v_reuseFailAlloc_245_; 
v_reuseFailAlloc_245_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_245_, 0, v_ks_226_);
lean_ctor_set(v_reuseFailAlloc_245_, 1, v_vs_227_);
v___x_241_ = v_reuseFailAlloc_245_;
goto v_reusejp_240_;
}
v_reusejp_240_:
{
size_t v___x_242_; size_t v___x_243_; 
v___x_242_ = ((size_t)1ULL);
v___x_243_ = lean_usize_add(v_x_223_, v___x_242_);
v_x_222_ = v___x_241_;
v_x_223_ = v___x_243_;
goto _start;
}
}
else
{
lean_object* v___x_246_; lean_object* v___x_247_; lean_object* v___x_249_; 
v___x_246_ = lean_array_uset(v_ks_226_, v_x_223_, v_x_224_);
v___x_247_ = lean_array_uset(v_vs_227_, v_x_223_, v_x_225_);
if (v_isShared_230_ == 0)
{
lean_ctor_set(v___x_229_, 1, v___x_247_);
lean_ctor_set(v___x_229_, 0, v___x_246_);
v___x_249_ = v___x_229_;
goto v_reusejp_248_;
}
else
{
lean_object* v_reuseFailAlloc_250_; 
v_reuseFailAlloc_250_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_250_, 0, v___x_246_);
lean_ctor_set(v_reuseFailAlloc_250_, 1, v___x_247_);
v___x_249_ = v_reuseFailAlloc_250_;
goto v_reusejp_248_;
}
v_reusejp_248_:
{
return v___x_249_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2_spec__8_spec__9___redArg(lean_object* v_x_252_, lean_object* v_x_253_, lean_object* v_x_254_, lean_object* v_x_255_){
_start:
{
uint8_t v___x_256_; 
v___x_256_ = lean_is_scalar(v_x_253_);
if (v___x_256_ == 0)
{
lean_object* v_ks_257_; lean_object* v_vs_258_; lean_object* v___x_260_; uint8_t v_isShared_261_; uint8_t v_isSharedCheck_282_; 
v_ks_257_ = lean_ctor_get(v_x_252_, 0);
v_vs_258_ = lean_ctor_get(v_x_252_, 1);
v_isSharedCheck_282_ = !lean_is_exclusive(v_x_252_);
if (v_isSharedCheck_282_ == 0)
{
v___x_260_ = v_x_252_;
v_isShared_261_ = v_isSharedCheck_282_;
goto v_resetjp_259_;
}
else
{
lean_inc(v_vs_258_);
lean_inc(v_ks_257_);
lean_dec(v_x_252_);
v___x_260_ = lean_box(0);
v_isShared_261_ = v_isSharedCheck_282_;
goto v_resetjp_259_;
}
v_resetjp_259_:
{
lean_object* v___x_262_; uint8_t v___x_263_; 
v___x_262_ = lean_array_get_size(v_ks_257_);
v___x_263_ = lean_nat_dec_lt(v_x_253_, v___x_262_);
if (v___x_263_ == 0)
{
lean_object* v___x_264_; lean_object* v___x_265_; lean_object* v___x_267_; 
lean_dec(v_x_253_);
v___x_264_ = lean_array_push(v_ks_257_, v_x_254_);
v___x_265_ = lean_array_push(v_vs_258_, v_x_255_);
if (v_isShared_261_ == 0)
{
lean_ctor_set(v___x_260_, 1, v___x_265_);
lean_ctor_set(v___x_260_, 0, v___x_264_);
v___x_267_ = v___x_260_;
goto v_reusejp_266_;
}
else
{
lean_object* v_reuseFailAlloc_268_; 
v_reuseFailAlloc_268_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_268_, 0, v___x_264_);
lean_ctor_set(v_reuseFailAlloc_268_, 1, v___x_265_);
v___x_267_ = v_reuseFailAlloc_268_;
goto v_reusejp_266_;
}
v_reusejp_266_:
{
return v___x_267_;
}
}
else
{
lean_object* v_k_x27_269_; uint8_t v___x_270_; 
v_k_x27_269_ = lean_array_fget_borrowed(v_ks_257_, v_x_253_);
v___x_270_ = l_Lean_instBEqMVarId_beq(v_x_254_, v_k_x27_269_);
if (v___x_270_ == 0)
{
lean_object* v___x_272_; 
if (v_isShared_261_ == 0)
{
v___x_272_ = v___x_260_;
goto v_reusejp_271_;
}
else
{
lean_object* v_reuseFailAlloc_276_; 
v_reuseFailAlloc_276_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_276_, 0, v_ks_257_);
lean_ctor_set(v_reuseFailAlloc_276_, 1, v_vs_258_);
v___x_272_ = v_reuseFailAlloc_276_;
goto v_reusejp_271_;
}
v_reusejp_271_:
{
lean_object* v___x_273_; lean_object* v___x_274_; 
v___x_273_ = lean_unsigned_to_nat(1u);
v___x_274_ = lean_nat_add(v_x_253_, v___x_273_);
lean_dec(v_x_253_);
v_x_252_ = v___x_272_;
v_x_253_ = v___x_274_;
goto _start;
}
}
else
{
lean_object* v___x_277_; lean_object* v___x_278_; lean_object* v___x_280_; 
v___x_277_ = lean_array_fset(v_ks_257_, v_x_253_, v_x_254_);
v___x_278_ = lean_array_fset(v_vs_258_, v_x_253_, v_x_255_);
lean_dec(v_x_253_);
if (v_isShared_261_ == 0)
{
lean_ctor_set(v___x_260_, 1, v___x_278_);
lean_ctor_set(v___x_260_, 0, v___x_277_);
v___x_280_ = v___x_260_;
goto v_reusejp_279_;
}
else
{
lean_object* v_reuseFailAlloc_281_; 
v_reuseFailAlloc_281_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_281_, 0, v___x_277_);
lean_ctor_set(v_reuseFailAlloc_281_, 1, v___x_278_);
v___x_280_ = v_reuseFailAlloc_281_;
goto v_reusejp_279_;
}
v_reusejp_279_:
{
return v___x_280_;
}
}
}
}
}
else
{
size_t v___x_283_; lean_object* v___x_284_; 
v___x_283_ = lean_usize_of_nat(v_x_253_);
lean_dec(v_x_253_);
v___x_284_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2_spec__8_spec__9___redArg___usize(v_x_252_, v___x_283_, v_x_254_, v_x_255_);
return v___x_284_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2_spec__8_spec__9___redArg___usize___boxed(lean_object* v_x_285_, lean_object* v_x_286_, lean_object* v_x_287_, lean_object* v_x_288_){
_start:
{
size_t v_x_8226__boxed_289_; lean_object* v_res_290_; 
v_x_8226__boxed_289_ = lean_unbox_usize(v_x_286_);
lean_dec(v_x_286_);
v_res_290_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2_spec__8_spec__9___redArg___usize(v_x_285_, v_x_8226__boxed_289_, v_x_287_, v_x_288_);
return v_res_290_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2_spec__8___redArg(lean_object* v_n_291_, lean_object* v_k_292_, lean_object* v_v_293_){
_start:
{
lean_object* v___x_294_; lean_object* v___x_295_; 
v___x_294_ = lean_unsigned_to_nat(0u);
v___x_295_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2_spec__8_spec__9___redArg(v_n_291_, v___x_294_, v_k_292_, v_v_293_);
return v___x_295_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2___redArg___closed__0(void){
_start:
{
lean_object* v___x_296_; 
v___x_296_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_296_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2_spec__9___redArg(size_t v_depth_297_, lean_object* v_keys_298_, lean_object* v_vals_299_, lean_object* v_i_300_, lean_object* v_entries_301_){
_start:
{
uint8_t v___x_302_; 
v___x_302_ = lean_is_scalar(v_i_300_);
if (v___x_302_ == 0)
{
lean_object* v___x_303_; uint8_t v___x_304_; 
v___x_303_ = lean_array_get_size(v_keys_298_);
v___x_304_ = lean_nat_dec_lt(v_i_300_, v___x_303_);
if (v___x_304_ == 0)
{
lean_dec(v_i_300_);
return v_entries_301_;
}
else
{
lean_object* v_k_305_; lean_object* v_v_306_; uint64_t v___x_307_; size_t v_h_308_; size_t v___x_309_; lean_object* v___x_310_; size_t v___x_311_; size_t v___x_312_; size_t v___x_313_; size_t v_h_314_; lean_object* v___x_315_; lean_object* v___x_316_; 
v_k_305_ = lean_array_fget_borrowed(v_keys_298_, v_i_300_);
v_v_306_ = lean_array_fget_borrowed(v_vals_299_, v_i_300_);
v___x_307_ = l_Lean_instHashableMVarId_hash(v_k_305_);
v_h_308_ = lean_uint64_to_usize(v___x_307_);
v___x_309_ = ((size_t)5ULL);
v___x_310_ = lean_unsigned_to_nat(1u);
v___x_311_ = ((size_t)1ULL);
v___x_312_ = lean_usize_sub(v_depth_297_, v___x_311_);
v___x_313_ = lean_usize_mul(v___x_309_, v___x_312_);
v_h_314_ = lean_usize_shift_right(v_h_308_, v___x_313_);
v___x_315_ = lean_nat_add(v_i_300_, v___x_310_);
lean_dec(v_i_300_);
lean_inc(v_v_306_);
lean_inc(v_k_305_);
v___x_316_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2___redArg(v_entries_301_, v_h_314_, v_depth_297_, v_k_305_, v_v_306_);
v_i_300_ = v___x_315_;
v_entries_301_ = v___x_316_;
goto _start;
}
}
else
{
size_t v___x_318_; lean_object* v___x_319_; 
v___x_318_ = lean_usize_of_nat(v_i_300_);
lean_dec(v_i_300_);
v___x_319_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2_spec__9___redArg___usize(v_depth_297_, v_keys_298_, v_vals_299_, v___x_318_, v_entries_301_);
return v___x_319_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2___redArg(lean_object* v_x_320_, size_t v_x_321_, size_t v_x_322_, lean_object* v_x_323_, lean_object* v_x_324_){
_start:
{
if (lean_obj_tag(v_x_320_) == 0)
{
lean_object* v_es_325_; size_t v___x_326_; size_t v___x_327_; lean_object* v_j_328_; lean_object* v___x_329_; uint8_t v___x_330_; 
v_es_325_ = lean_ctor_get(v_x_320_, 0);
v___x_326_ = ((size_t)31ULL);
v___x_327_ = lean_usize_land(v_x_321_, v___x_326_);
v_j_328_ = lean_usize_to_nat(v___x_327_);
v___x_329_ = lean_array_get_size(v_es_325_);
v___x_330_ = lean_nat_dec_lt(v_j_328_, v___x_329_);
lean_dec(v_j_328_);
if (v___x_330_ == 0)
{
lean_dec(v_x_324_);
lean_dec(v_x_323_);
return v_x_320_;
}
else
{
lean_object* v___x_332_; uint8_t v_isShared_333_; uint8_t v_isSharedCheck_369_; 
lean_inc_ref(v_es_325_);
v_isSharedCheck_369_ = !lean_is_exclusive(v_x_320_);
if (v_isSharedCheck_369_ == 0)
{
lean_object* v_unused_370_; 
v_unused_370_ = lean_ctor_get(v_x_320_, 0);
lean_dec(v_unused_370_);
v___x_332_ = v_x_320_;
v_isShared_333_ = v_isSharedCheck_369_;
goto v_resetjp_331_;
}
else
{
lean_dec(v_x_320_);
v___x_332_ = lean_box(0);
v_isShared_333_ = v_isSharedCheck_369_;
goto v_resetjp_331_;
}
v_resetjp_331_:
{
lean_object* v_v_334_; lean_object* v___x_335_; lean_object* v_xs_x27_336_; lean_object* v___y_338_; 
v_v_334_ = lean_array_uget(v_es_325_, v___x_327_);
v___x_335_ = lean_box(0);
v_xs_x27_336_ = lean_array_uset(v_es_325_, v___x_327_, v___x_335_);
switch(lean_obj_tag(v_v_334_))
{
case 0:
{
lean_object* v_key_343_; lean_object* v_val_344_; lean_object* v___x_346_; uint8_t v_isShared_347_; uint8_t v_isSharedCheck_354_; 
v_key_343_ = lean_ctor_get(v_v_334_, 0);
v_val_344_ = lean_ctor_get(v_v_334_, 1);
v_isSharedCheck_354_ = !lean_is_exclusive(v_v_334_);
if (v_isSharedCheck_354_ == 0)
{
v___x_346_ = v_v_334_;
v_isShared_347_ = v_isSharedCheck_354_;
goto v_resetjp_345_;
}
else
{
lean_inc(v_val_344_);
lean_inc(v_key_343_);
lean_dec(v_v_334_);
v___x_346_ = lean_box(0);
v_isShared_347_ = v_isSharedCheck_354_;
goto v_resetjp_345_;
}
v_resetjp_345_:
{
uint8_t v___x_348_; 
v___x_348_ = l_Lean_instBEqMVarId_beq(v_x_323_, v_key_343_);
if (v___x_348_ == 0)
{
lean_object* v___x_349_; lean_object* v___x_350_; 
lean_del_object(v___x_346_);
v___x_349_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_343_, v_val_344_, v_x_323_, v_x_324_);
v___x_350_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_350_, 0, v___x_349_);
v___y_338_ = v___x_350_;
goto v___jp_337_;
}
else
{
lean_object* v___x_352_; 
lean_dec(v_val_344_);
lean_dec(v_key_343_);
if (v_isShared_347_ == 0)
{
lean_ctor_set(v___x_346_, 1, v_x_324_);
lean_ctor_set(v___x_346_, 0, v_x_323_);
v___x_352_ = v___x_346_;
goto v_reusejp_351_;
}
else
{
lean_object* v_reuseFailAlloc_353_; 
v_reuseFailAlloc_353_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_353_, 0, v_x_323_);
lean_ctor_set(v_reuseFailAlloc_353_, 1, v_x_324_);
v___x_352_ = v_reuseFailAlloc_353_;
goto v_reusejp_351_;
}
v_reusejp_351_:
{
v___y_338_ = v___x_352_;
goto v___jp_337_;
}
}
}
}
case 1:
{
lean_object* v_node_355_; lean_object* v___x_357_; uint8_t v_isShared_358_; uint8_t v_isSharedCheck_367_; 
v_node_355_ = lean_ctor_get(v_v_334_, 0);
v_isSharedCheck_367_ = !lean_is_exclusive(v_v_334_);
if (v_isSharedCheck_367_ == 0)
{
v___x_357_ = v_v_334_;
v_isShared_358_ = v_isSharedCheck_367_;
goto v_resetjp_356_;
}
else
{
lean_inc(v_node_355_);
lean_dec(v_v_334_);
v___x_357_ = lean_box(0);
v_isShared_358_ = v_isSharedCheck_367_;
goto v_resetjp_356_;
}
v_resetjp_356_:
{
size_t v___x_359_; size_t v___x_360_; size_t v___x_361_; size_t v___x_362_; lean_object* v___x_363_; lean_object* v___x_365_; 
v___x_359_ = ((size_t)5ULL);
v___x_360_ = lean_usize_shift_right(v_x_321_, v___x_359_);
v___x_361_ = ((size_t)1ULL);
v___x_362_ = lean_usize_add(v_x_322_, v___x_361_);
v___x_363_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2___redArg(v_node_355_, v___x_360_, v___x_362_, v_x_323_, v_x_324_);
if (v_isShared_358_ == 0)
{
lean_ctor_set(v___x_357_, 0, v___x_363_);
v___x_365_ = v___x_357_;
goto v_reusejp_364_;
}
else
{
lean_object* v_reuseFailAlloc_366_; 
v_reuseFailAlloc_366_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_366_, 0, v___x_363_);
v___x_365_ = v_reuseFailAlloc_366_;
goto v_reusejp_364_;
}
v_reusejp_364_:
{
v___y_338_ = v___x_365_;
goto v___jp_337_;
}
}
}
default: 
{
lean_object* v___x_368_; 
v___x_368_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_368_, 0, v_x_323_);
lean_ctor_set(v___x_368_, 1, v_x_324_);
v___y_338_ = v___x_368_;
goto v___jp_337_;
}
}
v___jp_337_:
{
lean_object* v___x_339_; lean_object* v___x_341_; 
v___x_339_ = lean_array_uset(v_xs_x27_336_, v___x_327_, v___y_338_);
if (v_isShared_333_ == 0)
{
lean_ctor_set(v___x_332_, 0, v___x_339_);
v___x_341_ = v___x_332_;
goto v_reusejp_340_;
}
else
{
lean_object* v_reuseFailAlloc_342_; 
v_reuseFailAlloc_342_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_342_, 0, v___x_339_);
v___x_341_ = v_reuseFailAlloc_342_;
goto v_reusejp_340_;
}
v_reusejp_340_:
{
return v___x_341_;
}
}
}
}
}
else
{
lean_object* v_ks_371_; lean_object* v_vs_372_; lean_object* v___x_374_; uint8_t v_isShared_375_; uint8_t v_isSharedCheck_390_; 
v_ks_371_ = lean_ctor_get(v_x_320_, 0);
v_vs_372_ = lean_ctor_get(v_x_320_, 1);
v_isSharedCheck_390_ = !lean_is_exclusive(v_x_320_);
if (v_isSharedCheck_390_ == 0)
{
v___x_374_ = v_x_320_;
v_isShared_375_ = v_isSharedCheck_390_;
goto v_resetjp_373_;
}
else
{
lean_inc(v_vs_372_);
lean_inc(v_ks_371_);
lean_dec(v_x_320_);
v___x_374_ = lean_box(0);
v_isShared_375_ = v_isSharedCheck_390_;
goto v_resetjp_373_;
}
v_resetjp_373_:
{
lean_object* v___x_377_; 
if (v_isShared_375_ == 0)
{
v___x_377_ = v___x_374_;
goto v_reusejp_376_;
}
else
{
lean_object* v_reuseFailAlloc_389_; 
v_reuseFailAlloc_389_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_389_, 0, v_ks_371_);
lean_ctor_set(v_reuseFailAlloc_389_, 1, v_vs_372_);
v___x_377_ = v_reuseFailAlloc_389_;
goto v_reusejp_376_;
}
v_reusejp_376_:
{
lean_object* v_newNode_378_; size_t v___x_379_; uint8_t v___x_380_; 
v_newNode_378_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2_spec__8___redArg(v___x_377_, v_x_323_, v_x_324_);
v___x_379_ = ((size_t)7ULL);
v___x_380_ = lean_usize_dec_le(v___x_379_, v_x_322_);
if (v___x_380_ == 0)
{
lean_object* v___x_381_; lean_object* v___x_382_; uint8_t v___x_383_; 
v___x_381_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_378_);
v___x_382_ = lean_unsigned_to_nat(4u);
v___x_383_ = lean_nat_dec_lt(v___x_381_, v___x_382_);
lean_dec(v___x_381_);
if (v___x_383_ == 0)
{
lean_object* v_ks_384_; lean_object* v_vs_385_; lean_object* v___x_386_; lean_object* v___x_387_; lean_object* v___x_388_; 
v_ks_384_ = lean_ctor_get(v_newNode_378_, 0);
lean_inc_ref(v_ks_384_);
v_vs_385_ = lean_ctor_get(v_newNode_378_, 1);
lean_inc_ref(v_vs_385_);
lean_dec_ref(v_newNode_378_);
v___x_386_ = lean_unsigned_to_nat(0u);
v___x_387_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2___redArg___closed__0);
v___x_388_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2_spec__9___redArg(v_x_322_, v_ks_384_, v_vs_385_, v___x_386_, v___x_387_);
lean_dec_ref(v_vs_385_);
lean_dec_ref(v_ks_384_);
return v___x_388_;
}
else
{
return v_newNode_378_;
}
}
else
{
return v_newNode_378_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2_spec__9___redArg___usize(size_t v_depth_391_, lean_object* v_keys_392_, lean_object* v_vals_393_, size_t v_i_394_, lean_object* v_entries_395_){
_start:
{
size_t v___x_396_; uint8_t v___x_397_; 
v___x_396_ = lean_array_size(v_keys_392_);
v___x_397_ = lean_usize_dec_lt(v_i_394_, v___x_396_);
if (v___x_397_ == 0)
{
return v_entries_395_;
}
else
{
lean_object* v_k_398_; lean_object* v_v_399_; uint64_t v___x_400_; size_t v_h_401_; size_t v___x_402_; size_t v___x_403_; size_t v___x_404_; size_t v___x_405_; size_t v_h_406_; lean_object* v___x_407_; size_t v___x_408_; 
v_k_398_ = lean_array_uget_borrowed(v_keys_392_, v_i_394_);
v_v_399_ = lean_array_uget_borrowed(v_vals_393_, v_i_394_);
v___x_400_ = l_Lean_instHashableMVarId_hash(v_k_398_);
v_h_401_ = lean_uint64_to_usize(v___x_400_);
v___x_402_ = ((size_t)5ULL);
v___x_403_ = ((size_t)1ULL);
v___x_404_ = lean_usize_sub(v_depth_391_, v___x_403_);
v___x_405_ = lean_usize_mul(v___x_402_, v___x_404_);
v_h_406_ = lean_usize_shift_right(v_h_401_, v___x_405_);
lean_inc(v_v_399_);
lean_inc(v_k_398_);
v___x_407_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2___redArg(v_entries_395_, v_h_406_, v_depth_391_, v_k_398_, v_v_399_);
v___x_408_ = lean_usize_add(v_i_394_, v___x_403_);
v_i_394_ = v___x_408_;
v_entries_395_ = v___x_407_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2_spec__9___redArg___usize___boxed(lean_object* v_depth_410_, lean_object* v_keys_411_, lean_object* v_vals_412_, lean_object* v_i_413_, lean_object* v_entries_414_){
_start:
{
size_t v_depth_boxed_415_; size_t v_i_boxed_416_; lean_object* v_res_417_; 
v_depth_boxed_415_ = lean_unbox_usize(v_depth_410_);
lean_dec(v_depth_410_);
v_i_boxed_416_ = lean_unbox_usize(v_i_413_);
lean_dec(v_i_413_);
v_res_417_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2_spec__9___redArg___usize(v_depth_boxed_415_, v_keys_411_, v_vals_412_, v_i_boxed_416_, v_entries_414_);
lean_dec_ref(v_vals_412_);
lean_dec_ref(v_keys_411_);
return v_res_417_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2_spec__9___redArg___boxed(lean_object* v_depth_418_, lean_object* v_keys_419_, lean_object* v_vals_420_, lean_object* v_i_421_, lean_object* v_entries_422_){
_start:
{
size_t v_depth_boxed_423_; lean_object* v_res_424_; 
v_depth_boxed_423_ = lean_unbox_usize(v_depth_418_);
lean_dec(v_depth_418_);
v_res_424_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2_spec__9___redArg(v_depth_boxed_423_, v_keys_419_, v_vals_420_, v_i_421_, v_entries_422_);
lean_dec_ref(v_vals_420_);
lean_dec_ref(v_keys_419_);
return v_res_424_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2___redArg___boxed(lean_object* v_x_425_, lean_object* v_x_426_, lean_object* v_x_427_, lean_object* v_x_428_, lean_object* v_x_429_){
_start:
{
size_t v_x_8413__boxed_430_; size_t v_x_8414__boxed_431_; lean_object* v_res_432_; 
v_x_8413__boxed_430_ = lean_unbox_usize(v_x_426_);
lean_dec(v_x_426_);
v_x_8414__boxed_431_ = lean_unbox_usize(v_x_427_);
lean_dec(v_x_427_);
v_res_432_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2___redArg(v_x_425_, v_x_8413__boxed_430_, v_x_8414__boxed_431_, v_x_428_, v_x_429_);
return v_res_432_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0___redArg(lean_object* v_x_433_, lean_object* v_x_434_, lean_object* v_x_435_){
_start:
{
uint64_t v___x_436_; size_t v___x_437_; size_t v___x_438_; lean_object* v___x_439_; 
v___x_436_ = l_Lean_instHashableMVarId_hash(v_x_434_);
v___x_437_ = lean_uint64_to_usize(v___x_436_);
v___x_438_ = ((size_t)1ULL);
v___x_439_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2___redArg(v_x_433_, v___x_437_, v___x_438_, v_x_434_, v_x_435_);
return v___x_439_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0___redArg(lean_object* v_mvarId_440_, lean_object* v_val_441_, lean_object* v___y_442_){
_start:
{
lean_object* v___x_444_; lean_object* v_mctx_445_; lean_object* v_cache_446_; lean_object* v_zetaDeltaFVarIds_447_; lean_object* v_postponed_448_; lean_object* v_diag_449_; lean_object* v___x_451_; uint8_t v_isShared_452_; uint8_t v_isSharedCheck_478_; 
v___x_444_ = lean_st_ref_take(v___y_442_);
v_mctx_445_ = lean_ctor_get(v___x_444_, 0);
v_cache_446_ = lean_ctor_get(v___x_444_, 1);
v_zetaDeltaFVarIds_447_ = lean_ctor_get(v___x_444_, 2);
v_postponed_448_ = lean_ctor_get(v___x_444_, 3);
v_diag_449_ = lean_ctor_get(v___x_444_, 4);
v_isSharedCheck_478_ = !lean_is_exclusive(v___x_444_);
if (v_isSharedCheck_478_ == 0)
{
v___x_451_ = v___x_444_;
v_isShared_452_ = v_isSharedCheck_478_;
goto v_resetjp_450_;
}
else
{
lean_inc(v_diag_449_);
lean_inc(v_postponed_448_);
lean_inc(v_zetaDeltaFVarIds_447_);
lean_inc(v_cache_446_);
lean_inc(v_mctx_445_);
lean_dec(v___x_444_);
v___x_451_ = lean_box(0);
v_isShared_452_ = v_isSharedCheck_478_;
goto v_resetjp_450_;
}
v_resetjp_450_:
{
lean_object* v_depth_453_; lean_object* v_levelAssignDepth_454_; lean_object* v_lmvarCounter_455_; lean_object* v_mvarCounter_456_; lean_object* v_lDecls_457_; lean_object* v_decls_458_; lean_object* v_userNames_459_; lean_object* v_lAssignment_460_; lean_object* v_eAssignment_461_; lean_object* v_dAssignment_462_; lean_object* v_instanceTypedMVars_463_; lean_object* v___x_465_; uint8_t v_isShared_466_; uint8_t v_isSharedCheck_477_; 
v_depth_453_ = lean_ctor_get(v_mctx_445_, 0);
v_levelAssignDepth_454_ = lean_ctor_get(v_mctx_445_, 1);
v_lmvarCounter_455_ = lean_ctor_get(v_mctx_445_, 2);
v_mvarCounter_456_ = lean_ctor_get(v_mctx_445_, 3);
v_lDecls_457_ = lean_ctor_get(v_mctx_445_, 4);
v_decls_458_ = lean_ctor_get(v_mctx_445_, 5);
v_userNames_459_ = lean_ctor_get(v_mctx_445_, 6);
v_lAssignment_460_ = lean_ctor_get(v_mctx_445_, 7);
v_eAssignment_461_ = lean_ctor_get(v_mctx_445_, 8);
v_dAssignment_462_ = lean_ctor_get(v_mctx_445_, 9);
v_instanceTypedMVars_463_ = lean_ctor_get(v_mctx_445_, 10);
v_isSharedCheck_477_ = !lean_is_exclusive(v_mctx_445_);
if (v_isSharedCheck_477_ == 0)
{
v___x_465_ = v_mctx_445_;
v_isShared_466_ = v_isSharedCheck_477_;
goto v_resetjp_464_;
}
else
{
lean_inc(v_instanceTypedMVars_463_);
lean_inc(v_dAssignment_462_);
lean_inc(v_eAssignment_461_);
lean_inc(v_lAssignment_460_);
lean_inc(v_userNames_459_);
lean_inc(v_decls_458_);
lean_inc(v_lDecls_457_);
lean_inc(v_mvarCounter_456_);
lean_inc(v_lmvarCounter_455_);
lean_inc(v_levelAssignDepth_454_);
lean_inc(v_depth_453_);
lean_dec(v_mctx_445_);
v___x_465_ = lean_box(0);
v_isShared_466_ = v_isSharedCheck_477_;
goto v_resetjp_464_;
}
v_resetjp_464_:
{
lean_object* v___x_467_; lean_object* v___x_468_; lean_object* v___x_470_; 
v___x_467_ = lean_box(0);
v___x_468_ = l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0___redArg(v_eAssignment_461_, v_mvarId_440_, v_val_441_);
if (v_isShared_466_ == 0)
{
lean_ctor_set(v___x_465_, 8, v___x_468_);
v___x_470_ = v___x_465_;
goto v_reusejp_469_;
}
else
{
lean_object* v_reuseFailAlloc_476_; 
v_reuseFailAlloc_476_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v_reuseFailAlloc_476_, 0, v_depth_453_);
lean_ctor_set(v_reuseFailAlloc_476_, 1, v_levelAssignDepth_454_);
lean_ctor_set(v_reuseFailAlloc_476_, 2, v_lmvarCounter_455_);
lean_ctor_set(v_reuseFailAlloc_476_, 3, v_mvarCounter_456_);
lean_ctor_set(v_reuseFailAlloc_476_, 4, v_lDecls_457_);
lean_ctor_set(v_reuseFailAlloc_476_, 5, v_decls_458_);
lean_ctor_set(v_reuseFailAlloc_476_, 6, v_userNames_459_);
lean_ctor_set(v_reuseFailAlloc_476_, 7, v_lAssignment_460_);
lean_ctor_set(v_reuseFailAlloc_476_, 8, v___x_468_);
lean_ctor_set(v_reuseFailAlloc_476_, 9, v_dAssignment_462_);
lean_ctor_set(v_reuseFailAlloc_476_, 10, v_instanceTypedMVars_463_);
v___x_470_ = v_reuseFailAlloc_476_;
goto v_reusejp_469_;
}
v_reusejp_469_:
{
lean_object* v___x_472_; 
if (v_isShared_452_ == 0)
{
lean_ctor_set(v___x_451_, 0, v___x_470_);
v___x_472_ = v___x_451_;
goto v_reusejp_471_;
}
else
{
lean_object* v_reuseFailAlloc_475_; 
v_reuseFailAlloc_475_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_475_, 0, v___x_470_);
lean_ctor_set(v_reuseFailAlloc_475_, 1, v_cache_446_);
lean_ctor_set(v_reuseFailAlloc_475_, 2, v_zetaDeltaFVarIds_447_);
lean_ctor_set(v_reuseFailAlloc_475_, 3, v_postponed_448_);
lean_ctor_set(v_reuseFailAlloc_475_, 4, v_diag_449_);
v___x_472_ = v_reuseFailAlloc_475_;
goto v_reusejp_471_;
}
v_reusejp_471_:
{
lean_object* v___x_473_; lean_object* v___x_474_; 
v___x_473_ = lean_st_ref_put(v___y_442_, v___x_472_);
v___x_474_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_474_, 0, v___x_467_);
return v___x_474_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0___redArg___boxed(lean_object* v_mvarId_479_, lean_object* v_val_480_, lean_object* v___y_481_, lean_object* v___y_482_){
_start:
{
lean_object* v_res_483_; 
v_res_483_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0___redArg(v_mvarId_479_, v_val_480_, v___y_481_);
lean_dec(v___y_481_);
return v_res_483_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__3(size_t v_sz_484_, size_t v_i_485_, lean_object* v_bs_486_){
_start:
{
uint8_t v___x_487_; 
v___x_487_ = lean_usize_dec_lt(v_i_485_, v_sz_484_);
if (v___x_487_ == 0)
{
return v_bs_486_;
}
else
{
lean_object* v_v_488_; lean_object* v___x_489_; lean_object* v_bs_x27_490_; lean_object* v___x_491_; size_t v___x_492_; size_t v___x_493_; lean_object* v___x_494_; 
v_v_488_ = lean_array_uget(v_bs_486_, v_i_485_);
v___x_489_ = lean_unsigned_to_nat(0u);
v_bs_x27_490_ = lean_array_uset(v_bs_486_, v_i_485_, v___x_489_);
v___x_491_ = l_Lean_mkFVar(v_v_488_);
v___x_492_ = ((size_t)1ULL);
v___x_493_ = lean_usize_add(v_i_485_, v___x_492_);
v___x_494_ = lean_array_uset(v_bs_x27_490_, v_i_485_, v___x_491_);
v_i_485_ = v___x_493_;
v_bs_486_ = v___x_494_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__3___boxed(lean_object* v_sz_496_, lean_object* v_i_497_, lean_object* v_bs_498_){
_start:
{
size_t v_sz_boxed_499_; size_t v_i_boxed_500_; lean_object* v_res_501_; 
v_sz_boxed_499_ = lean_unbox_usize(v_sz_496_);
lean_dec(v_sz_496_);
v_i_boxed_500_ = lean_unbox_usize(v_i_497_);
lean_dec(v_i_497_);
v_res_501_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__3(v_sz_boxed_499_, v_i_boxed_500_, v_bs_498_);
return v_res_501_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__1_spec__2(lean_object* v_msgData_502_, lean_object* v___y_503_, lean_object* v___y_504_, lean_object* v___y_505_, lean_object* v___y_506_){
_start:
{
lean_object* v___x_508_; lean_object* v_env_509_; uint8_t v___x_510_; lean_object* v_env_511_; lean_object* v___x_512_; lean_object* v_toCold_513_; lean_object* v_mctx_514_; lean_object* v_lctx_515_; lean_object* v_options_516_; lean_object* v___x_517_; lean_object* v___x_518_; lean_object* v___x_519_; 
v___x_508_ = lean_st_ref_get(v___y_506_);
v_env_509_ = lean_ctor_get(v___x_508_, 0);
lean_inc_ref(v_env_509_);
lean_dec(v___x_508_);
v___x_510_ = 0;
v_env_511_ = l_Lean_Environment_setRecordingDeps(v_env_509_, v___x_510_);
v___x_512_ = lean_st_ref_get(v___y_504_);
v_toCold_513_ = lean_ctor_get(v___y_505_, 0);
v_mctx_514_ = lean_ctor_get(v___x_512_, 0);
lean_inc_ref(v_mctx_514_);
lean_dec(v___x_512_);
v_lctx_515_ = lean_ctor_get(v___y_503_, 2);
v_options_516_ = lean_ctor_get(v_toCold_513_, 2);
lean_inc_ref(v_options_516_);
lean_inc_ref(v_lctx_515_);
v___x_517_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_517_, 0, v_env_511_);
lean_ctor_set(v___x_517_, 1, v_mctx_514_);
lean_ctor_set(v___x_517_, 2, v_lctx_515_);
lean_ctor_set(v___x_517_, 3, v_options_516_);
v___x_518_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_518_, 0, v___x_517_);
lean_ctor_set(v___x_518_, 1, v_msgData_502_);
v___x_519_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_519_, 0, v___x_518_);
return v___x_519_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__1_spec__2___boxed(lean_object* v_msgData_520_, lean_object* v___y_521_, lean_object* v___y_522_, lean_object* v___y_523_, lean_object* v___y_524_, lean_object* v___y_525_){
_start:
{
lean_object* v_res_526_; 
v_res_526_ = l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__1_spec__2(v_msgData_520_, v___y_521_, v___y_522_, v___y_523_, v___y_524_);
lean_dec(v___y_524_);
lean_dec_ref(v___y_523_);
lean_dec(v___y_522_);
lean_dec_ref(v___y_521_);
return v_res_526_;
}
}
static double _init_l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__1___closed__0(void){
_start:
{
lean_object* v___x_527_; double v___x_528_; 
v___x_527_ = lean_unsigned_to_nat(0u);
v___x_528_ = lean_float_of_nat(v___x_527_);
return v___x_528_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__1(lean_object* v_cls_532_, lean_object* v_msg_533_, lean_object* v___y_534_, lean_object* v___y_535_, lean_object* v___y_536_, lean_object* v___y_537_){
_start:
{
lean_object* v_ref_539_; lean_object* v___x_540_; lean_object* v_a_541_; lean_object* v___x_543_; uint8_t v_isShared_544_; uint8_t v_isSharedCheck_586_; 
v_ref_539_ = lean_ctor_get(v___y_536_, 2);
v___x_540_ = l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__1_spec__2(v_msg_533_, v___y_534_, v___y_535_, v___y_536_, v___y_537_);
v_a_541_ = lean_ctor_get(v___x_540_, 0);
v_isSharedCheck_586_ = !lean_is_exclusive(v___x_540_);
if (v_isSharedCheck_586_ == 0)
{
v___x_543_ = v___x_540_;
v_isShared_544_ = v_isSharedCheck_586_;
goto v_resetjp_542_;
}
else
{
lean_inc(v_a_541_);
lean_dec(v___x_540_);
v___x_543_ = lean_box(0);
v_isShared_544_ = v_isSharedCheck_586_;
goto v_resetjp_542_;
}
v_resetjp_542_:
{
lean_object* v___x_545_; lean_object* v_traceState_546_; lean_object* v_env_547_; lean_object* v_nextMacroScope_548_; lean_object* v_ngen_549_; lean_object* v_auxDeclNGen_550_; lean_object* v_cache_551_; lean_object* v_recordedDeps_552_; lean_object* v_messages_553_; lean_object* v_infoState_554_; lean_object* v_snapshotTasks_555_; lean_object* v___x_557_; uint8_t v_isShared_558_; uint8_t v_isSharedCheck_585_; 
v___x_545_ = lean_st_ref_take(v___y_537_);
v_traceState_546_ = lean_ctor_get(v___x_545_, 4);
v_env_547_ = lean_ctor_get(v___x_545_, 0);
v_nextMacroScope_548_ = lean_ctor_get(v___x_545_, 1);
v_ngen_549_ = lean_ctor_get(v___x_545_, 2);
v_auxDeclNGen_550_ = lean_ctor_get(v___x_545_, 3);
v_cache_551_ = lean_ctor_get(v___x_545_, 5);
v_recordedDeps_552_ = lean_ctor_get(v___x_545_, 6);
v_messages_553_ = lean_ctor_get(v___x_545_, 7);
v_infoState_554_ = lean_ctor_get(v___x_545_, 8);
v_snapshotTasks_555_ = lean_ctor_get(v___x_545_, 9);
v_isSharedCheck_585_ = !lean_is_exclusive(v___x_545_);
if (v_isSharedCheck_585_ == 0)
{
v___x_557_ = v___x_545_;
v_isShared_558_ = v_isSharedCheck_585_;
goto v_resetjp_556_;
}
else
{
lean_inc(v_snapshotTasks_555_);
lean_inc(v_infoState_554_);
lean_inc(v_messages_553_);
lean_inc(v_recordedDeps_552_);
lean_inc(v_cache_551_);
lean_inc(v_traceState_546_);
lean_inc(v_auxDeclNGen_550_);
lean_inc(v_ngen_549_);
lean_inc(v_nextMacroScope_548_);
lean_inc(v_env_547_);
lean_dec(v___x_545_);
v___x_557_ = lean_box(0);
v_isShared_558_ = v_isSharedCheck_585_;
goto v_resetjp_556_;
}
v_resetjp_556_:
{
uint64_t v_tid_559_; lean_object* v_traces_560_; lean_object* v___x_562_; uint8_t v_isShared_563_; uint8_t v_isSharedCheck_584_; 
v_tid_559_ = lean_ctor_get_uint64(v_traceState_546_, sizeof(void*)*1);
v_traces_560_ = lean_ctor_get(v_traceState_546_, 0);
v_isSharedCheck_584_ = !lean_is_exclusive(v_traceState_546_);
if (v_isSharedCheck_584_ == 0)
{
v___x_562_ = v_traceState_546_;
v_isShared_563_ = v_isSharedCheck_584_;
goto v_resetjp_561_;
}
else
{
lean_inc(v_traces_560_);
lean_dec(v_traceState_546_);
v___x_562_ = lean_box(0);
v_isShared_563_ = v_isSharedCheck_584_;
goto v_resetjp_561_;
}
v_resetjp_561_:
{
lean_object* v___x_564_; lean_object* v___x_565_; double v___x_566_; uint8_t v___x_567_; lean_object* v___x_568_; lean_object* v___x_569_; lean_object* v___x_570_; lean_object* v___x_571_; lean_object* v___x_572_; lean_object* v___x_573_; lean_object* v___x_575_; 
v___x_564_ = lean_box(0);
v___x_565_ = lean_box(0);
v___x_566_ = lean_float_once(&l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__1___closed__0, &l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__1___closed__0_once, _init_l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__1___closed__0);
v___x_567_ = 0;
v___x_568_ = ((lean_object*)(l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__1___closed__1));
v___x_569_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v___x_569_, 0, v_cls_532_);
lean_ctor_set(v___x_569_, 1, v___x_565_);
lean_ctor_set(v___x_569_, 2, v___x_568_);
lean_ctor_set_float(v___x_569_, sizeof(void*)*3, v___x_566_);
lean_ctor_set_float(v___x_569_, sizeof(void*)*3 + 8, v___x_566_);
lean_ctor_set_uint8(v___x_569_, sizeof(void*)*3 + 16, v___x_567_);
v___x_570_ = ((lean_object*)(l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__1___closed__2));
v___x_571_ = lean_alloc_ctor(9, 3, 0);
lean_ctor_set(v___x_571_, 0, v___x_569_);
lean_ctor_set(v___x_571_, 1, v_a_541_);
lean_ctor_set(v___x_571_, 2, v___x_570_);
lean_inc(v_ref_539_);
v___x_572_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_572_, 0, v_ref_539_);
lean_ctor_set(v___x_572_, 1, v___x_571_);
v___x_573_ = l_Lean_PersistentArray_push___redArg(v_traces_560_, v___x_572_);
if (v_isShared_563_ == 0)
{
lean_ctor_set(v___x_562_, 0, v___x_573_);
v___x_575_ = v___x_562_;
goto v_reusejp_574_;
}
else
{
lean_object* v_reuseFailAlloc_583_; 
v_reuseFailAlloc_583_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_583_, 0, v___x_573_);
lean_ctor_set_uint64(v_reuseFailAlloc_583_, sizeof(void*)*1, v_tid_559_);
v___x_575_ = v_reuseFailAlloc_583_;
goto v_reusejp_574_;
}
v_reusejp_574_:
{
lean_object* v___x_577_; 
if (v_isShared_558_ == 0)
{
lean_ctor_set(v___x_557_, 4, v___x_575_);
v___x_577_ = v___x_557_;
goto v_reusejp_576_;
}
else
{
lean_object* v_reuseFailAlloc_582_; 
v_reuseFailAlloc_582_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_582_, 0, v_env_547_);
lean_ctor_set(v_reuseFailAlloc_582_, 1, v_nextMacroScope_548_);
lean_ctor_set(v_reuseFailAlloc_582_, 2, v_ngen_549_);
lean_ctor_set(v_reuseFailAlloc_582_, 3, v_auxDeclNGen_550_);
lean_ctor_set(v_reuseFailAlloc_582_, 4, v___x_575_);
lean_ctor_set(v_reuseFailAlloc_582_, 5, v_cache_551_);
lean_ctor_set(v_reuseFailAlloc_582_, 6, v_recordedDeps_552_);
lean_ctor_set(v_reuseFailAlloc_582_, 7, v_messages_553_);
lean_ctor_set(v_reuseFailAlloc_582_, 8, v_infoState_554_);
lean_ctor_set(v_reuseFailAlloc_582_, 9, v_snapshotTasks_555_);
v___x_577_ = v_reuseFailAlloc_582_;
goto v_reusejp_576_;
}
v_reusejp_576_:
{
lean_object* v___x_578_; lean_object* v___x_580_; 
v___x_578_ = lean_st_ref_put(v___y_537_, v___x_577_);
if (v_isShared_544_ == 0)
{
lean_ctor_set(v___x_543_, 0, v___x_564_);
v___x_580_ = v___x_543_;
goto v_reusejp_579_;
}
else
{
lean_object* v_reuseFailAlloc_581_; 
v_reuseFailAlloc_581_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_581_, 0, v___x_564_);
v___x_580_ = v_reuseFailAlloc_581_;
goto v_reusejp_579_;
}
v_reusejp_579_:
{
return v___x_580_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__1___boxed(lean_object* v_cls_587_, lean_object* v_msg_588_, lean_object* v___y_589_, lean_object* v___y_590_, lean_object* v___y_591_, lean_object* v___y_592_, lean_object* v___y_593_){
_start:
{
lean_object* v_res_594_; 
v_res_594_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__1(v_cls_587_, v_msg_588_, v___y_589_, v___y_590_, v___y_591_, v___y_592_);
lean_dec(v___y_592_);
lean_dec_ref(v___y_591_);
lean_dec(v___y_590_);
lean_dec_ref(v___y_589_);
return v_res_594_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__5(void){
_start:
{
lean_object* v___x_604_; lean_object* v___x_605_; lean_object* v___x_606_; 
v___x_604_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__2));
v___x_605_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__4));
v___x_606_ = l_Lean_Name_append(v___x_605_, v___x_604_);
return v___x_606_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__7(void){
_start:
{
lean_object* v___x_608_; lean_object* v___x_609_; 
v___x_608_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__6));
v___x_609_ = l_Lean_stringToMessageData(v___x_608_);
return v___x_609_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__9(void){
_start:
{
lean_object* v___x_611_; lean_object* v___x_612_; 
v___x_611_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__8));
v___x_612_ = l_Lean_stringToMessageData(v___x_611_);
return v___x_612_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__11(void){
_start:
{
lean_object* v___x_614_; lean_object* v___x_615_; 
v___x_614_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__10));
v___x_615_ = l_Lean_stringToMessageData(v___x_614_);
return v___x_615_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__15(void){
_start:
{
lean_object* v___x_619_; lean_object* v___x_620_; lean_object* v___x_621_; lean_object* v___x_622_; lean_object* v___x_623_; lean_object* v___x_624_; 
v___x_619_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__14));
v___x_620_ = lean_unsigned_to_nat(15u);
v___x_621_ = lean_unsigned_to_nat(120u);
v___x_622_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__13));
v___x_623_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__12));
v___x_624_ = l_mkPanicMessageWithDecl(v___x_623_, v___x_622_, v___x_621_, v___x_620_, v___x_619_);
return v___x_624_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop(lean_object* v_mvarId_625_, lean_object* v_givenNames_626_, lean_object* v_recursorInfo_627_, lean_object* v_reverted_628_, lean_object* v_major_629_, lean_object* v_indices_630_, lean_object* v_baseSubst_631_, lean_object* v_initialArity_632_, lean_object* v_numMinors_633_, lean_object* v_pos_634_, lean_object* v_minorIdx_635_, lean_object* v_recursor_636_, lean_object* v_recursorType_637_, uint8_t v_consumedMajor_638_, lean_object* v_subgoals_639_, lean_object* v_a_640_, lean_object* v_a_641_, lean_object* v_a_642_, lean_object* v_a_643_){
_start:
{
lean_object* v___y_646_; lean_object* v___y_647_; lean_object* v___y_648_; lean_object* v___y_649_; lean_object* v___x_702_; 
v___x_702_ = l_Lean_Meta_whnfForall(v_recursorType_637_, v_a_640_, v_a_641_, v_a_642_, v_a_643_);
if (lean_obj_tag(v___x_702_) == 0)
{
lean_object* v_a_703_; uint8_t v___x_716_; 
v_a_703_ = lean_ctor_get(v___x_702_, 0);
lean_inc(v_a_703_);
lean_dec_ref_known(v___x_702_, 1);
v___x_716_ = l_Lean_Expr_isForall(v_a_703_);
if (v___x_716_ == 0)
{
lean_dec(v_a_703_);
lean_dec(v_minorIdx_635_);
lean_dec(v_pos_634_);
lean_dec(v_baseSubst_631_);
lean_dec_ref(v_major_629_);
goto v___jp_704_;
}
else
{
lean_object* v_numArgs_717_; uint8_t v___x_718_; 
v_numArgs_717_ = lean_ctor_get(v_recursorInfo_627_, 3);
v___x_718_ = lean_nat_dec_lt(v_pos_634_, v_numArgs_717_);
if (v___x_718_ == 0)
{
lean_dec(v_a_703_);
lean_dec(v_minorIdx_635_);
lean_dec(v_pos_634_);
lean_dec(v_baseSubst_631_);
lean_dec_ref(v_major_629_);
goto v___jp_704_;
}
else
{
lean_object* v___x_719_; uint8_t v___x_720_; 
v___x_719_ = l_Lean_Meta_RecursorInfo_firstIndexPos(v_recursorInfo_627_);
v___x_720_ = lean_nat_dec_eq(v_pos_634_, v___x_719_);
lean_dec(v___x_719_);
if (v___x_720_ == 0)
{
lean_object* v___y_722_; lean_object* v___y_723_; lean_object* v___y_724_; lean_object* v___y_725_; lean_object* v___y_726_; lean_object* v___y_727_; lean_object* v___y_728_; lean_object* v___y_729_; lean_object* v___y_730_; uint8_t v___y_731_; lean_object* v___y_732_; lean_object* v___y_733_; lean_object* v___y_734_; lean_object* v___y_735_; uint8_t v___y_736_; lean_object* v___y_772_; uint8_t v___y_773_; lean_object* v___y_774_; lean_object* v___y_775_; lean_object* v___y_776_; lean_object* v___y_777_; lean_object* v___y_778_; lean_object* v___y_779_; lean_object* v___y_780_; lean_object* v___y_781_; lean_object* v___y_782_; lean_object* v___y_783_; lean_object* v___y_784_; lean_object* v___y_785_; lean_object* v___y_803_; lean_object* v___y_804_; lean_object* v___y_805_; lean_object* v___y_806_; lean_object* v___y_807_; lean_object* v___y_808_; lean_object* v___y_809_; lean_object* v___y_810_; uint8_t v___y_811_; lean_object* v___y_812_; lean_object* v___y_813_; lean_object* v___y_814_; lean_object* v___y_815_; lean_object* v___y_859_; uint8_t v___y_860_; lean_object* v___y_861_; lean_object* v___y_862_; lean_object* v___y_863_; lean_object* v___y_864_; lean_object* v___y_865_; lean_object* v___y_866_; lean_object* v___y_867_; lean_object* v___y_879_; lean_object* v___y_880_; lean_object* v___y_881_; lean_object* v___y_882_; lean_object* v___y_883_; lean_object* v___y_884_; lean_object* v___y_885_; uint8_t v___y_886_; lean_object* v___y_901_; lean_object* v___y_902_; lean_object* v___y_903_; lean_object* v___y_904_; lean_object* v___y_905_; uint8_t v___y_906_; lean_object* v___y_907_; lean_object* v___y_908_; lean_object* v___x_968_; 
lean_inc(v_mvarId_625_);
v___x_968_ = l_Lean_MVarId_getTag(v_mvarId_625_, v_a_640_, v_a_641_, v_a_642_, v_a_643_);
if (lean_obj_tag(v___x_968_) == 0)
{
lean_object* v_a_969_; lean_object* v___y_971_; lean_object* v___y_972_; lean_object* v___y_973_; lean_object* v___y_974_; uint8_t v___x_985_; 
v_a_969_ = lean_ctor_get(v___x_968_, 0);
lean_inc(v_a_969_);
lean_dec_ref_known(v___x_968_, 1);
v___x_985_ = lean_nat_dec_le(v_numMinors_633_, v_minorIdx_635_);
if (v___x_985_ == 0)
{
v___y_971_ = v_a_640_;
v___y_972_ = v_a_641_;
v___y_973_ = v_a_642_;
v___y_974_ = v_a_643_;
goto v___jp_970_;
}
else
{
lean_object* v___x_986_; lean_object* v___x_987_; lean_object* v___x_988_; 
v___x_986_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__1));
v___x_987_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__9, &l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__9_once, _init_l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__9);
lean_inc(v_mvarId_625_);
v___x_988_ = l_Lean_Meta_throwTacticEx___redArg(v___x_986_, v_mvarId_625_, v___x_987_, v_a_640_, v_a_641_, v_a_642_, v_a_643_);
if (lean_obj_tag(v___x_988_) == 0)
{
lean_dec_ref_known(v___x_988_, 1);
v___y_971_ = v_a_640_;
v___y_972_ = v_a_641_;
v___y_973_ = v_a_642_;
v___y_974_ = v_a_643_;
goto v___jp_970_;
}
else
{
lean_object* v_a_989_; lean_object* v___x_991_; uint8_t v_isShared_992_; uint8_t v_isSharedCheck_996_; 
lean_dec(v_a_969_);
lean_dec(v_a_703_);
lean_dec_ref(v_subgoals_639_);
lean_dec_ref(v_recursor_636_);
lean_dec(v_minorIdx_635_);
lean_dec(v_pos_634_);
lean_dec(v_baseSubst_631_);
lean_dec_ref(v_major_629_);
lean_dec(v_mvarId_625_);
v_a_989_ = lean_ctor_get(v___x_988_, 0);
v_isSharedCheck_996_ = !lean_is_exclusive(v___x_988_);
if (v_isSharedCheck_996_ == 0)
{
v___x_991_ = v___x_988_;
v_isShared_992_ = v_isSharedCheck_996_;
goto v_resetjp_990_;
}
else
{
lean_inc(v_a_989_);
lean_dec(v___x_988_);
v___x_991_ = lean_box(0);
v_isShared_992_ = v_isSharedCheck_996_;
goto v_resetjp_990_;
}
v_resetjp_990_:
{
lean_object* v___x_994_; 
if (v_isShared_992_ == 0)
{
v___x_994_ = v___x_991_;
goto v_reusejp_993_;
}
else
{
lean_object* v_reuseFailAlloc_995_; 
v_reuseFailAlloc_995_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_995_, 0, v_a_989_);
v___x_994_ = v_reuseFailAlloc_995_;
goto v_reusejp_993_;
}
v_reusejp_993_:
{
return v___x_994_;
}
}
}
}
v___jp_970_:
{
if (lean_obj_tag(v_a_703_) == 7)
{
lean_object* v_binderName_975_; lean_object* v_binderType_976_; uint8_t v_binderInfo_977_; lean_object* v___x_978_; lean_object* v___x_979_; uint8_t v___x_980_; 
v_binderName_975_ = lean_ctor_get(v_a_703_, 0);
v_binderType_976_ = lean_ctor_get(v_a_703_, 1);
v_binderInfo_977_ = lean_ctor_get_uint8(v_a_703_, sizeof(void*)*3 + 8);
lean_inc_ref(v_binderType_976_);
v___x_978_ = l_Lean_Expr_headBeta(v_binderType_976_);
v___x_979_ = lean_unsigned_to_nat(1u);
v___x_980_ = lean_nat_dec_eq(v_numMinors_633_, v___x_979_);
if (v___x_980_ == 0)
{
lean_object* v___x_981_; lean_object* v___x_982_; 
v___x_981_ = l_Lean_Name_eraseMacroScopes(v_binderName_975_);
v___x_982_ = l_Lean_Name_append(v_a_969_, v___x_981_);
v___y_901_ = v___y_973_;
v___y_902_ = v___x_978_;
v___y_903_ = v___y_974_;
v___y_904_ = v___y_971_;
v___y_905_ = v___y_972_;
v___y_906_ = v_binderInfo_977_;
v___y_907_ = v___x_979_;
v___y_908_ = v___x_982_;
goto v___jp_900_;
}
else
{
v___y_901_ = v___y_973_;
v___y_902_ = v___x_978_;
v___y_903_ = v___y_974_;
v___y_904_ = v___y_971_;
v___y_905_ = v___y_972_;
v___y_906_ = v_binderInfo_977_;
v___y_907_ = v___x_979_;
v___y_908_ = v_a_969_;
goto v___jp_900_;
}
}
else
{
lean_object* v___x_983_; lean_object* v___x_984_; 
lean_dec(v_a_969_);
lean_dec(v_a_703_);
lean_dec_ref(v_subgoals_639_);
lean_dec_ref(v_recursor_636_);
lean_dec(v_minorIdx_635_);
lean_dec(v_pos_634_);
lean_dec(v_baseSubst_631_);
lean_dec_ref(v_major_629_);
lean_dec(v_mvarId_625_);
v___x_983_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__15, &l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__15_once, _init_l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__15);
v___x_984_ = l_panic___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__4(v___x_983_, v___y_971_, v___y_972_, v___y_973_, v___y_974_);
return v___x_984_;
}
}
}
else
{
lean_object* v_a_997_; lean_object* v___x_999_; uint8_t v_isShared_1000_; uint8_t v_isSharedCheck_1004_; 
lean_dec(v_a_703_);
lean_dec_ref(v_subgoals_639_);
lean_dec_ref(v_recursor_636_);
lean_dec(v_minorIdx_635_);
lean_dec(v_pos_634_);
lean_dec(v_baseSubst_631_);
lean_dec_ref(v_major_629_);
lean_dec(v_mvarId_625_);
v_a_997_ = lean_ctor_get(v___x_968_, 0);
v_isSharedCheck_1004_ = !lean_is_exclusive(v___x_968_);
if (v_isSharedCheck_1004_ == 0)
{
v___x_999_ = v___x_968_;
v_isShared_1000_ = v_isSharedCheck_1004_;
goto v_resetjp_998_;
}
else
{
lean_inc(v_a_997_);
lean_dec(v___x_968_);
v___x_999_ = lean_box(0);
v_isShared_1000_ = v_isSharedCheck_1004_;
goto v_resetjp_998_;
}
v_resetjp_998_:
{
lean_object* v___x_1002_; 
if (v_isShared_1000_ == 0)
{
v___x_1002_ = v___x_999_;
goto v_reusejp_1001_;
}
else
{
lean_object* v_reuseFailAlloc_1003_; 
v_reuseFailAlloc_1003_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1003_, 0, v_a_997_);
v___x_1002_ = v_reuseFailAlloc_1003_;
goto v_reusejp_1001_;
}
v_reusejp_1001_:
{
return v___x_1002_;
}
}
}
v___jp_721_:
{
lean_object* v___x_737_; 
v___x_737_ = l_Lean_Meta_introNCore(v___y_728_, v___y_730_, v___y_733_, v___y_736_, v___y_731_, v___y_735_, v___y_724_, v___y_727_, v___y_734_);
if (lean_obj_tag(v___x_737_) == 0)
{
lean_object* v_a_738_; lean_object* v_fst_739_; lean_object* v_snd_740_; lean_object* v___x_741_; lean_object* v___x_742_; 
v_a_738_ = lean_ctor_get(v___x_737_, 0);
lean_inc(v_a_738_);
lean_dec_ref_known(v___x_737_, 1);
v_fst_739_ = lean_ctor_get(v_a_738_, 0);
lean_inc(v_fst_739_);
v_snd_740_ = lean_ctor_get(v_a_738_, 1);
lean_inc(v_snd_740_);
lean_dec(v_a_738_);
v___x_741_ = lean_box(0);
v___x_742_ = l_Lean_Meta_introNCore(v_snd_740_, v___y_725_, v___x_741_, v___y_731_, v___x_718_, v___y_735_, v___y_724_, v___y_727_, v___y_734_);
if (lean_obj_tag(v___x_742_) == 0)
{
lean_object* v_a_743_; lean_object* v_fst_744_; lean_object* v_snd_745_; lean_object* v___x_746_; size_t v_sz_747_; size_t v___x_748_; lean_object* v___x_749_; lean_object* v___x_750_; lean_object* v___x_751_; lean_object* v___x_752_; lean_object* v___x_753_; 
v_a_743_ = lean_ctor_get(v___x_742_, 0);
lean_inc(v_a_743_);
lean_dec_ref_known(v___x_742_, 1);
v_fst_744_ = lean_ctor_get(v_a_743_, 0);
lean_inc(v_fst_744_);
v_snd_745_ = lean_ctor_get(v_a_743_, 1);
lean_inc(v_snd_745_);
lean_dec(v_a_743_);
lean_inc(v_baseSubst_631_);
lean_inc(v___y_722_);
v___x_746_ = l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__2___redArg(v___y_723_, v_reverted_628_, v_fst_744_, v___y_722_, v___y_722_, v_baseSubst_631_);
lean_dec(v___y_722_);
lean_dec(v_fst_744_);
lean_dec(v___y_723_);
v_sz_747_ = lean_array_size(v_fst_739_);
v___x_748_ = ((size_t)0ULL);
v___x_749_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__3(v_sz_747_, v___x_748_, v_fst_739_);
v___x_750_ = lean_nat_add(v_pos_634_, v___y_729_);
lean_dec(v_pos_634_);
v___x_751_ = lean_nat_add(v_minorIdx_635_, v___y_729_);
lean_dec(v_minorIdx_635_);
v___x_752_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_752_, 0, v_snd_745_);
lean_ctor_set(v___x_752_, 1, v___x_749_);
lean_ctor_set(v___x_752_, 2, v___x_746_);
v___x_753_ = lean_array_push(v_subgoals_639_, v___x_752_);
v_pos_634_ = v___x_750_;
v_minorIdx_635_ = v___x_751_;
v_recursor_636_ = v___y_726_;
v_recursorType_637_ = v___y_732_;
v_subgoals_639_ = v___x_753_;
v_a_640_ = v___y_735_;
v_a_641_ = v___y_724_;
v_a_642_ = v___y_727_;
v_a_643_ = v___y_734_;
goto _start;
}
else
{
lean_object* v_a_755_; lean_object* v___x_757_; uint8_t v_isShared_758_; uint8_t v_isSharedCheck_762_; 
lean_dec(v_fst_739_);
lean_dec_ref(v___y_732_);
lean_dec_ref(v___y_726_);
lean_dec(v___y_723_);
lean_dec(v___y_722_);
lean_dec_ref(v_subgoals_639_);
lean_dec(v_minorIdx_635_);
lean_dec(v_pos_634_);
lean_dec(v_baseSubst_631_);
lean_dec_ref(v_major_629_);
lean_dec(v_mvarId_625_);
v_a_755_ = lean_ctor_get(v___x_742_, 0);
v_isSharedCheck_762_ = !lean_is_exclusive(v___x_742_);
if (v_isSharedCheck_762_ == 0)
{
v___x_757_ = v___x_742_;
v_isShared_758_ = v_isSharedCheck_762_;
goto v_resetjp_756_;
}
else
{
lean_inc(v_a_755_);
lean_dec(v___x_742_);
v___x_757_ = lean_box(0);
v_isShared_758_ = v_isSharedCheck_762_;
goto v_resetjp_756_;
}
v_resetjp_756_:
{
lean_object* v___x_760_; 
if (v_isShared_758_ == 0)
{
v___x_760_ = v___x_757_;
goto v_reusejp_759_;
}
else
{
lean_object* v_reuseFailAlloc_761_; 
v_reuseFailAlloc_761_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_761_, 0, v_a_755_);
v___x_760_ = v_reuseFailAlloc_761_;
goto v_reusejp_759_;
}
v_reusejp_759_:
{
return v___x_760_;
}
}
}
}
else
{
lean_object* v_a_763_; lean_object* v___x_765_; uint8_t v_isShared_766_; uint8_t v_isSharedCheck_770_; 
lean_dec_ref(v___y_732_);
lean_dec_ref(v___y_726_);
lean_dec(v___y_725_);
lean_dec(v___y_723_);
lean_dec(v___y_722_);
lean_dec_ref(v_subgoals_639_);
lean_dec(v_minorIdx_635_);
lean_dec(v_pos_634_);
lean_dec(v_baseSubst_631_);
lean_dec_ref(v_major_629_);
lean_dec(v_mvarId_625_);
v_a_763_ = lean_ctor_get(v___x_737_, 0);
v_isSharedCheck_770_ = !lean_is_exclusive(v___x_737_);
if (v_isSharedCheck_770_ == 0)
{
v___x_765_ = v___x_737_;
v_isShared_766_ = v_isSharedCheck_770_;
goto v_resetjp_764_;
}
else
{
lean_inc(v_a_763_);
lean_dec(v___x_737_);
v___x_765_ = lean_box(0);
v_isShared_766_ = v_isSharedCheck_770_;
goto v_resetjp_764_;
}
v_resetjp_764_:
{
lean_object* v___x_768_; 
if (v_isShared_766_ == 0)
{
v___x_768_ = v___x_765_;
goto v_reusejp_767_;
}
else
{
lean_object* v_reuseFailAlloc_769_; 
v_reuseFailAlloc_769_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_769_, 0, v_a_763_);
v___x_768_ = v_reuseFailAlloc_769_;
goto v_reusejp_767_;
}
v_reusejp_767_:
{
return v___x_768_;
}
}
}
}
v___jp_771_:
{
lean_object* v___x_786_; lean_object* v___x_787_; lean_object* v___x_788_; 
v___x_786_ = l_Lean_Expr_mvarId_x21(v___y_778_);
lean_dec_ref(v___y_778_);
v___x_787_ = l_Lean_Expr_fvarId_x21(v_major_629_);
v___x_788_ = l_Lean_MVarId_tryClear(v___x_786_, v___x_787_, v___y_782_, v___y_783_, v___y_784_, v___y_785_);
if (lean_obj_tag(v___x_788_) == 0)
{
uint8_t v_explicit_789_; 
v_explicit_789_ = lean_ctor_get_uint8(v___y_781_, sizeof(void*)*1);
if (v_explicit_789_ == 0)
{
lean_object* v_a_790_; lean_object* v_varNames_791_; 
v_a_790_ = lean_ctor_get(v___x_788_, 0);
lean_inc(v_a_790_);
lean_dec_ref_known(v___x_788_, 1);
v_varNames_791_ = lean_ctor_get(v___y_781_, 0);
lean_inc(v_varNames_791_);
lean_dec_ref(v___y_781_);
v___y_722_ = v___y_772_;
v___y_723_ = v___y_775_;
v___y_724_ = v___y_783_;
v___y_725_ = v___y_777_;
v___y_726_ = v___y_779_;
v___y_727_ = v___y_784_;
v___y_728_ = v_a_790_;
v___y_729_ = v___y_780_;
v___y_730_ = v___y_774_;
v___y_731_ = v___y_773_;
v___y_732_ = v___y_776_;
v___y_733_ = v_varNames_791_;
v___y_734_ = v___y_785_;
v___y_735_ = v___y_782_;
v___y_736_ = v___x_718_;
goto v___jp_721_;
}
else
{
lean_object* v_a_792_; lean_object* v_varNames_793_; 
v_a_792_ = lean_ctor_get(v___x_788_, 0);
lean_inc(v_a_792_);
lean_dec_ref_known(v___x_788_, 1);
v_varNames_793_ = lean_ctor_get(v___y_781_, 0);
lean_inc(v_varNames_793_);
lean_dec_ref(v___y_781_);
v___y_722_ = v___y_772_;
v___y_723_ = v___y_775_;
v___y_724_ = v___y_783_;
v___y_725_ = v___y_777_;
v___y_726_ = v___y_779_;
v___y_727_ = v___y_784_;
v___y_728_ = v_a_792_;
v___y_729_ = v___y_780_;
v___y_730_ = v___y_774_;
v___y_731_ = v___y_773_;
v___y_732_ = v___y_776_;
v___y_733_ = v_varNames_793_;
v___y_734_ = v___y_785_;
v___y_735_ = v___y_782_;
v___y_736_ = v___y_773_;
goto v___jp_721_;
}
}
else
{
lean_object* v_a_794_; lean_object* v___x_796_; uint8_t v_isShared_797_; uint8_t v_isSharedCheck_801_; 
lean_dec_ref(v___y_781_);
lean_dec_ref(v___y_779_);
lean_dec(v___y_777_);
lean_dec_ref(v___y_776_);
lean_dec(v___y_775_);
lean_dec(v___y_774_);
lean_dec(v___y_772_);
lean_dec_ref(v_subgoals_639_);
lean_dec(v_minorIdx_635_);
lean_dec(v_pos_634_);
lean_dec(v_baseSubst_631_);
lean_dec_ref(v_major_629_);
lean_dec(v_mvarId_625_);
v_a_794_ = lean_ctor_get(v___x_788_, 0);
v_isSharedCheck_801_ = !lean_is_exclusive(v___x_788_);
if (v_isSharedCheck_801_ == 0)
{
v___x_796_ = v___x_788_;
v_isShared_797_ = v_isSharedCheck_801_;
goto v_resetjp_795_;
}
else
{
lean_inc(v_a_794_);
lean_dec(v___x_788_);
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
v___jp_802_:
{
lean_object* v___x_816_; 
v___x_816_ = l_Lean_Meta_mkFreshExprSyntheticOpaqueMVar(v___y_805_, v___y_814_, v___y_808_, v___y_813_, v___y_809_, v___y_806_);
if (lean_obj_tag(v___x_816_) == 0)
{
lean_object* v_a_817_; lean_object* v___x_818_; lean_object* v___x_819_; 
v_a_817_ = lean_ctor_get(v___x_816_, 0);
lean_inc_n(v_a_817_, 2);
lean_dec_ref_known(v___x_816_, 1);
v___x_818_ = l_Lean_Expr_app___override(v_recursor_636_, v_a_817_);
lean_inc(v_mvarId_625_);
v___x_819_ = l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_getTypeBody(v_mvarId_625_, v_a_703_, v_a_817_, v___y_808_, v___y_813_, v___y_809_, v___y_806_);
if (lean_obj_tag(v___x_819_) == 0)
{
lean_object* v_toCold_820_; lean_object* v_options_821_; uint8_t v_hasTrace_822_; 
v_toCold_820_ = lean_ctor_get(v___y_809_, 0);
v_options_821_ = lean_ctor_get(v_toCold_820_, 2);
v_hasTrace_822_ = lean_ctor_get_uint8(v_options_821_, sizeof(void*)*1);
if (v_hasTrace_822_ == 0)
{
lean_object* v_a_823_; 
v_a_823_ = lean_ctor_get(v___x_819_, 0);
lean_inc(v_a_823_);
lean_dec_ref_known(v___x_819_, 1);
v___y_772_ = v___y_803_;
v___y_773_ = v___y_811_;
v___y_774_ = v___y_812_;
v___y_775_ = v___y_804_;
v___y_776_ = v_a_823_;
v___y_777_ = v___y_807_;
v___y_778_ = v_a_817_;
v___y_779_ = v___x_818_;
v___y_780_ = v___y_810_;
v___y_781_ = v___y_815_;
v___y_782_ = v___y_808_;
v___y_783_ = v___y_813_;
v___y_784_ = v___y_809_;
v___y_785_ = v___y_806_;
goto v___jp_771_;
}
else
{
lean_object* v_a_824_; lean_object* v_inheritedTraceOptions_825_; lean_object* v___x_826_; lean_object* v___x_827_; uint8_t v___x_828_; 
v_a_824_ = lean_ctor_get(v___x_819_, 0);
lean_inc(v_a_824_);
lean_dec_ref_known(v___x_819_, 1);
v_inheritedTraceOptions_825_ = lean_ctor_get(v_toCold_820_, 11);
v___x_826_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__2));
v___x_827_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__5, &l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__5_once, _init_l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__5);
v___x_828_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_825_, v_options_821_, v___x_827_);
if (v___x_828_ == 0)
{
v___y_772_ = v___y_803_;
v___y_773_ = v___y_811_;
v___y_774_ = v___y_812_;
v___y_775_ = v___y_804_;
v___y_776_ = v_a_824_;
v___y_777_ = v___y_807_;
v___y_778_ = v_a_817_;
v___y_779_ = v___x_818_;
v___y_780_ = v___y_810_;
v___y_781_ = v___y_815_;
v___y_782_ = v___y_808_;
v___y_783_ = v___y_813_;
v___y_784_ = v___y_809_;
v___y_785_ = v___y_806_;
goto v___jp_771_;
}
else
{
lean_object* v___x_829_; lean_object* v___x_830_; lean_object* v___x_831_; lean_object* v___x_832_; lean_object* v___x_833_; 
v___x_829_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__11, &l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__11_once, _init_l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__11);
v___x_830_ = l_Lean_Expr_fvarId_x21(v_major_629_);
v___x_831_ = l_Lean_MessageData_ofName(v___x_830_);
v___x_832_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_832_, 0, v___x_829_);
lean_ctor_set(v___x_832_, 1, v___x_831_);
v___x_833_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__1(v___x_826_, v___x_832_, v___y_808_, v___y_813_, v___y_809_, v___y_806_);
if (lean_obj_tag(v___x_833_) == 0)
{
lean_dec_ref_known(v___x_833_, 1);
v___y_772_ = v___y_803_;
v___y_773_ = v___y_811_;
v___y_774_ = v___y_812_;
v___y_775_ = v___y_804_;
v___y_776_ = v_a_824_;
v___y_777_ = v___y_807_;
v___y_778_ = v_a_817_;
v___y_779_ = v___x_818_;
v___y_780_ = v___y_810_;
v___y_781_ = v___y_815_;
v___y_782_ = v___y_808_;
v___y_783_ = v___y_813_;
v___y_784_ = v___y_809_;
v___y_785_ = v___y_806_;
goto v___jp_771_;
}
else
{
lean_object* v_a_834_; lean_object* v___x_836_; uint8_t v_isShared_837_; uint8_t v_isSharedCheck_841_; 
lean_dec(v_a_824_);
lean_dec_ref(v___x_818_);
lean_dec(v_a_817_);
lean_dec_ref(v___y_815_);
lean_dec(v___y_812_);
lean_dec(v___y_807_);
lean_dec(v___y_804_);
lean_dec(v___y_803_);
lean_dec_ref(v_subgoals_639_);
lean_dec(v_minorIdx_635_);
lean_dec(v_pos_634_);
lean_dec(v_baseSubst_631_);
lean_dec_ref(v_major_629_);
lean_dec(v_mvarId_625_);
v_a_834_ = lean_ctor_get(v___x_833_, 0);
v_isSharedCheck_841_ = !lean_is_exclusive(v___x_833_);
if (v_isSharedCheck_841_ == 0)
{
v___x_836_ = v___x_833_;
v_isShared_837_ = v_isSharedCheck_841_;
goto v_resetjp_835_;
}
else
{
lean_inc(v_a_834_);
lean_dec(v___x_833_);
v___x_836_ = lean_box(0);
v_isShared_837_ = v_isSharedCheck_841_;
goto v_resetjp_835_;
}
v_resetjp_835_:
{
lean_object* v___x_839_; 
if (v_isShared_837_ == 0)
{
v___x_839_ = v___x_836_;
goto v_reusejp_838_;
}
else
{
lean_object* v_reuseFailAlloc_840_; 
v_reuseFailAlloc_840_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_840_, 0, v_a_834_);
v___x_839_ = v_reuseFailAlloc_840_;
goto v_reusejp_838_;
}
v_reusejp_838_:
{
return v___x_839_;
}
}
}
}
}
}
else
{
lean_object* v_a_842_; lean_object* v___x_844_; uint8_t v_isShared_845_; uint8_t v_isSharedCheck_849_; 
lean_dec_ref(v___x_818_);
lean_dec(v_a_817_);
lean_dec_ref(v___y_815_);
lean_dec(v___y_812_);
lean_dec(v___y_807_);
lean_dec(v___y_804_);
lean_dec(v___y_803_);
lean_dec_ref(v_subgoals_639_);
lean_dec(v_minorIdx_635_);
lean_dec(v_pos_634_);
lean_dec(v_baseSubst_631_);
lean_dec_ref(v_major_629_);
lean_dec(v_mvarId_625_);
v_a_842_ = lean_ctor_get(v___x_819_, 0);
v_isSharedCheck_849_ = !lean_is_exclusive(v___x_819_);
if (v_isSharedCheck_849_ == 0)
{
v___x_844_ = v___x_819_;
v_isShared_845_ = v_isSharedCheck_849_;
goto v_resetjp_843_;
}
else
{
lean_inc(v_a_842_);
lean_dec(v___x_819_);
v___x_844_ = lean_box(0);
v_isShared_845_ = v_isSharedCheck_849_;
goto v_resetjp_843_;
}
v_resetjp_843_:
{
lean_object* v___x_847_; 
if (v_isShared_845_ == 0)
{
v___x_847_ = v___x_844_;
goto v_reusejp_846_;
}
else
{
lean_object* v_reuseFailAlloc_848_; 
v_reuseFailAlloc_848_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_848_, 0, v_a_842_);
v___x_847_ = v_reuseFailAlloc_848_;
goto v_reusejp_846_;
}
v_reusejp_846_:
{
return v___x_847_;
}
}
}
}
else
{
lean_object* v_a_850_; lean_object* v___x_852_; uint8_t v_isShared_853_; uint8_t v_isSharedCheck_857_; 
lean_dec_ref(v___y_815_);
lean_dec(v___y_812_);
lean_dec(v___y_807_);
lean_dec(v___y_804_);
lean_dec(v___y_803_);
lean_dec(v_a_703_);
lean_dec_ref(v_subgoals_639_);
lean_dec_ref(v_recursor_636_);
lean_dec(v_minorIdx_635_);
lean_dec(v_pos_634_);
lean_dec(v_baseSubst_631_);
lean_dec_ref(v_major_629_);
lean_dec(v_mvarId_625_);
v_a_850_ = lean_ctor_get(v___x_816_, 0);
v_isSharedCheck_857_ = !lean_is_exclusive(v___x_816_);
if (v_isSharedCheck_857_ == 0)
{
v___x_852_ = v___x_816_;
v_isShared_853_ = v_isSharedCheck_857_;
goto v_resetjp_851_;
}
else
{
lean_inc(v_a_850_);
lean_dec(v___x_816_);
v___x_852_ = lean_box(0);
v_isShared_853_ = v_isSharedCheck_857_;
goto v_resetjp_851_;
}
v_resetjp_851_:
{
lean_object* v___x_855_; 
if (v_isShared_853_ == 0)
{
v___x_855_ = v___x_852_;
goto v_reusejp_854_;
}
else
{
lean_object* v_reuseFailAlloc_856_; 
v_reuseFailAlloc_856_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_856_, 0, v_a_850_);
v___x_855_ = v_reuseFailAlloc_856_;
goto v_reusejp_854_;
}
v_reusejp_854_:
{
return v___x_855_;
}
}
}
}
v___jp_858_:
{
lean_object* v___x_868_; lean_object* v___x_869_; lean_object* v___x_870_; lean_object* v___x_871_; lean_object* v___x_872_; lean_object* v___x_873_; uint8_t v___x_874_; 
v___x_868_ = lean_nat_sub(v___y_859_, v_initialArity_632_);
lean_dec(v___y_859_);
v___x_869_ = lean_array_get_size(v_reverted_628_);
v___x_870_ = lean_array_get_size(v_indices_630_);
v___x_871_ = lean_nat_sub(v___x_869_, v___x_870_);
v___x_872_ = lean_nat_sub(v___x_871_, v___y_862_);
lean_dec(v___x_871_);
v___x_873_ = lean_array_get_size(v_givenNames_626_);
v___x_874_ = lean_nat_dec_lt(v_minorIdx_635_, v___x_873_);
if (v___x_874_ == 0)
{
lean_object* v___x_875_; lean_object* v___x_876_; 
v___x_875_ = lean_box(0);
v___x_876_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_876_, 0, v___x_875_);
lean_ctor_set_uint8(v___x_876_, sizeof(void*)*1, v___x_874_);
v___y_803_ = v___x_869_;
v___y_804_ = v___x_870_;
v___y_805_ = v___y_861_;
v___y_806_ = v___y_867_;
v___y_807_ = v___x_872_;
v___y_808_ = v___y_864_;
v___y_809_ = v___y_866_;
v___y_810_ = v___y_862_;
v___y_811_ = v___y_860_;
v___y_812_ = v___x_868_;
v___y_813_ = v___y_865_;
v___y_814_ = v___y_863_;
v___y_815_ = v___x_876_;
goto v___jp_802_;
}
else
{
lean_object* v___x_877_; 
v___x_877_ = lean_array_fget_borrowed(v_givenNames_626_, v_minorIdx_635_);
lean_inc(v___x_877_);
v___y_803_ = v___x_869_;
v___y_804_ = v___x_870_;
v___y_805_ = v___y_861_;
v___y_806_ = v___y_867_;
v___y_807_ = v___x_872_;
v___y_808_ = v___y_864_;
v___y_809_ = v___y_866_;
v___y_810_ = v___y_862_;
v___y_811_ = v___y_860_;
v___y_812_ = v___x_868_;
v___y_813_ = v___y_865_;
v___y_814_ = v___y_863_;
v___y_815_ = v___x_877_;
goto v___jp_802_;
}
}
v___jp_878_:
{
lean_object* v___x_887_; uint8_t v___x_888_; 
lean_inc_ref(v___y_881_);
v___x_887_ = l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_getTargetArity(v___y_881_);
v___x_888_ = lean_nat_dec_lt(v___x_887_, v_initialArity_632_);
if (v___x_888_ == 0)
{
v___y_859_ = v___x_887_;
v___y_860_ = v___y_886_;
v___y_861_ = v___y_881_;
v___y_862_ = v___y_884_;
v___y_863_ = v___y_885_;
v___y_864_ = v___y_882_;
v___y_865_ = v___y_883_;
v___y_866_ = v___y_879_;
v___y_867_ = v___y_880_;
goto v___jp_858_;
}
else
{
lean_object* v___x_889_; lean_object* v___x_890_; lean_object* v___x_891_; 
v___x_889_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__1));
v___x_890_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__9, &l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__9_once, _init_l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__9);
lean_inc(v_mvarId_625_);
v___x_891_ = l_Lean_Meta_throwTacticEx___redArg(v___x_889_, v_mvarId_625_, v___x_890_, v___y_882_, v___y_883_, v___y_879_, v___y_880_);
if (lean_obj_tag(v___x_891_) == 0)
{
lean_dec_ref_known(v___x_891_, 1);
v___y_859_ = v___x_887_;
v___y_860_ = v___y_886_;
v___y_861_ = v___y_881_;
v___y_862_ = v___y_884_;
v___y_863_ = v___y_885_;
v___y_864_ = v___y_882_;
v___y_865_ = v___y_883_;
v___y_866_ = v___y_879_;
v___y_867_ = v___y_880_;
goto v___jp_858_;
}
else
{
lean_object* v_a_892_; lean_object* v___x_894_; uint8_t v_isShared_895_; uint8_t v_isSharedCheck_899_; 
lean_dec(v___x_887_);
lean_dec(v___y_885_);
lean_dec_ref(v___y_881_);
lean_dec(v_a_703_);
lean_dec_ref(v_subgoals_639_);
lean_dec_ref(v_recursor_636_);
lean_dec(v_minorIdx_635_);
lean_dec(v_pos_634_);
lean_dec(v_baseSubst_631_);
lean_dec_ref(v_major_629_);
lean_dec(v_mvarId_625_);
v_a_892_ = lean_ctor_get(v___x_891_, 0);
v_isSharedCheck_899_ = !lean_is_exclusive(v___x_891_);
if (v_isSharedCheck_899_ == 0)
{
v___x_894_ = v___x_891_;
v_isShared_895_ = v_isSharedCheck_899_;
goto v_resetjp_893_;
}
else
{
lean_inc(v_a_892_);
lean_dec(v___x_891_);
v___x_894_ = lean_box(0);
v_isShared_895_ = v_isSharedCheck_899_;
goto v_resetjp_893_;
}
v_resetjp_893_:
{
lean_object* v___x_897_; 
if (v_isShared_895_ == 0)
{
v___x_897_ = v___x_894_;
goto v_reusejp_896_;
}
else
{
lean_object* v_reuseFailAlloc_898_; 
v_reuseFailAlloc_898_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_898_, 0, v_a_892_);
v___x_897_ = v_reuseFailAlloc_898_;
goto v_reusejp_896_;
}
v_reusejp_896_:
{
return v___x_897_;
}
}
}
}
}
v___jp_900_:
{
uint8_t v___x_909_; 
v___x_909_ = l_Lean_BinderInfo_isInstImplicit(v___y_906_);
if (v___x_909_ == 0)
{
v___y_879_ = v___y_901_;
v___y_880_ = v___y_903_;
v___y_881_ = v___y_902_;
v___y_882_ = v___y_904_;
v___y_883_ = v___y_905_;
v___y_884_ = v___y_907_;
v___y_885_ = v___y_908_;
v___y_886_ = v___x_909_;
goto v___jp_878_;
}
else
{
lean_object* v___x_910_; lean_object* v___x_911_; uint8_t v___x_912_; 
v___x_910_ = lean_array_get_size(v_givenNames_626_);
v___x_911_ = lean_unsigned_to_nat(0u);
v___x_912_ = lean_nat_dec_eq(v___x_910_, v___x_911_);
if (v___x_912_ == 0)
{
v___y_879_ = v___y_901_;
v___y_880_ = v___y_903_;
v___y_881_ = v___y_902_;
v___y_882_ = v___y_904_;
v___y_883_ = v___y_905_;
v___y_884_ = v___y_907_;
v___y_885_ = v___y_908_;
v___y_886_ = v___x_912_;
goto v___jp_878_;
}
else
{
lean_object* v___x_913_; lean_object* v___x_914_; 
v___x_913_ = lean_box(0);
lean_inc_ref(v___y_902_);
v___x_914_ = l_Lean_Meta_synthInstance_x3f(v___y_902_, v___x_913_, v___y_904_, v___y_905_, v___y_901_, v___y_903_);
if (lean_obj_tag(v___x_914_) == 0)
{
lean_object* v_a_915_; 
v_a_915_ = lean_ctor_get(v___x_914_, 0);
lean_inc(v_a_915_);
lean_dec_ref_known(v___x_914_, 1);
if (lean_obj_tag(v_a_915_) == 0)
{
lean_object* v___x_916_; 
v___x_916_ = l_Lean_Meta_mkFreshExprSyntheticOpaqueMVar(v___y_902_, v___y_908_, v___y_904_, v___y_905_, v___y_901_, v___y_903_);
if (lean_obj_tag(v___x_916_) == 0)
{
lean_object* v_a_917_; lean_object* v___x_918_; lean_object* v___x_919_; 
v_a_917_ = lean_ctor_get(v___x_916_, 0);
lean_inc_n(v_a_917_, 2);
lean_dec_ref_known(v___x_916_, 1);
v___x_918_ = l_Lean_Expr_app___override(v_recursor_636_, v_a_917_);
lean_inc(v_mvarId_625_);
v___x_919_ = l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_getTypeBody(v_mvarId_625_, v_a_703_, v_a_917_, v___y_904_, v___y_905_, v___y_901_, v___y_903_);
if (lean_obj_tag(v___x_919_) == 0)
{
lean_object* v_a_920_; lean_object* v___x_921_; lean_object* v___x_922_; lean_object* v___x_923_; lean_object* v___x_924_; lean_object* v___x_925_; lean_object* v___x_926_; lean_object* v___x_927_; 
v_a_920_ = lean_ctor_get(v___x_919_, 0);
lean_inc(v_a_920_);
lean_dec_ref_known(v___x_919_, 1);
v___x_921_ = lean_nat_add(v_pos_634_, v___y_907_);
lean_dec(v_pos_634_);
v___x_922_ = lean_nat_add(v_minorIdx_635_, v___y_907_);
lean_dec(v_minorIdx_635_);
v___x_923_ = l_Lean_Expr_mvarId_x21(v_a_917_);
lean_dec(v_a_917_);
v___x_924_ = ((lean_object*)(l_Lean_Meta_instInhabitedInductionSubgoal_default___closed__0));
v___x_925_ = lean_box(0);
v___x_926_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_926_, 0, v___x_923_);
lean_ctor_set(v___x_926_, 1, v___x_924_);
lean_ctor_set(v___x_926_, 2, v___x_925_);
v___x_927_ = lean_array_push(v_subgoals_639_, v___x_926_);
v_pos_634_ = v___x_921_;
v_minorIdx_635_ = v___x_922_;
v_recursor_636_ = v___x_918_;
v_recursorType_637_ = v_a_920_;
v_subgoals_639_ = v___x_927_;
v_a_640_ = v___y_904_;
v_a_641_ = v___y_905_;
v_a_642_ = v___y_901_;
v_a_643_ = v___y_903_;
goto _start;
}
else
{
lean_object* v_a_929_; lean_object* v___x_931_; uint8_t v_isShared_932_; uint8_t v_isSharedCheck_936_; 
lean_dec_ref(v___x_918_);
lean_dec(v_a_917_);
lean_dec_ref(v_subgoals_639_);
lean_dec(v_minorIdx_635_);
lean_dec(v_pos_634_);
lean_dec(v_baseSubst_631_);
lean_dec_ref(v_major_629_);
lean_dec(v_mvarId_625_);
v_a_929_ = lean_ctor_get(v___x_919_, 0);
v_isSharedCheck_936_ = !lean_is_exclusive(v___x_919_);
if (v_isSharedCheck_936_ == 0)
{
v___x_931_ = v___x_919_;
v_isShared_932_ = v_isSharedCheck_936_;
goto v_resetjp_930_;
}
else
{
lean_inc(v_a_929_);
lean_dec(v___x_919_);
v___x_931_ = lean_box(0);
v_isShared_932_ = v_isSharedCheck_936_;
goto v_resetjp_930_;
}
v_resetjp_930_:
{
lean_object* v___x_934_; 
if (v_isShared_932_ == 0)
{
v___x_934_ = v___x_931_;
goto v_reusejp_933_;
}
else
{
lean_object* v_reuseFailAlloc_935_; 
v_reuseFailAlloc_935_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_935_, 0, v_a_929_);
v___x_934_ = v_reuseFailAlloc_935_;
goto v_reusejp_933_;
}
v_reusejp_933_:
{
return v___x_934_;
}
}
}
}
else
{
lean_object* v_a_937_; lean_object* v___x_939_; uint8_t v_isShared_940_; uint8_t v_isSharedCheck_944_; 
lean_dec(v_a_703_);
lean_dec_ref(v_subgoals_639_);
lean_dec_ref(v_recursor_636_);
lean_dec(v_minorIdx_635_);
lean_dec(v_pos_634_);
lean_dec(v_baseSubst_631_);
lean_dec_ref(v_major_629_);
lean_dec(v_mvarId_625_);
v_a_937_ = lean_ctor_get(v___x_916_, 0);
v_isSharedCheck_944_ = !lean_is_exclusive(v___x_916_);
if (v_isSharedCheck_944_ == 0)
{
v___x_939_ = v___x_916_;
v_isShared_940_ = v_isSharedCheck_944_;
goto v_resetjp_938_;
}
else
{
lean_inc(v_a_937_);
lean_dec(v___x_916_);
v___x_939_ = lean_box(0);
v_isShared_940_ = v_isSharedCheck_944_;
goto v_resetjp_938_;
}
v_resetjp_938_:
{
lean_object* v___x_942_; 
if (v_isShared_940_ == 0)
{
v___x_942_ = v___x_939_;
goto v_reusejp_941_;
}
else
{
lean_object* v_reuseFailAlloc_943_; 
v_reuseFailAlloc_943_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_943_, 0, v_a_937_);
v___x_942_ = v_reuseFailAlloc_943_;
goto v_reusejp_941_;
}
v_reusejp_941_:
{
return v___x_942_;
}
}
}
}
else
{
lean_object* v_val_945_; lean_object* v___x_946_; lean_object* v___x_947_; 
lean_dec(v___y_908_);
lean_dec_ref(v___y_902_);
v_val_945_ = lean_ctor_get(v_a_915_, 0);
lean_inc_n(v_val_945_, 2);
lean_dec_ref_known(v_a_915_, 1);
v___x_946_ = l_Lean_Expr_app___override(v_recursor_636_, v_val_945_);
lean_inc(v_mvarId_625_);
v___x_947_ = l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_getTypeBody(v_mvarId_625_, v_a_703_, v_val_945_, v___y_904_, v___y_905_, v___y_901_, v___y_903_);
lean_dec(v_val_945_);
if (lean_obj_tag(v___x_947_) == 0)
{
lean_object* v_a_948_; lean_object* v___x_949_; lean_object* v___x_950_; 
v_a_948_ = lean_ctor_get(v___x_947_, 0);
lean_inc(v_a_948_);
lean_dec_ref_known(v___x_947_, 1);
v___x_949_ = lean_nat_add(v_pos_634_, v___y_907_);
lean_dec(v_pos_634_);
v___x_950_ = lean_nat_add(v_minorIdx_635_, v___y_907_);
lean_dec(v_minorIdx_635_);
v_pos_634_ = v___x_949_;
v_minorIdx_635_ = v___x_950_;
v_recursor_636_ = v___x_946_;
v_recursorType_637_ = v_a_948_;
v_a_640_ = v___y_904_;
v_a_641_ = v___y_905_;
v_a_642_ = v___y_901_;
v_a_643_ = v___y_903_;
goto _start;
}
else
{
lean_object* v_a_952_; lean_object* v___x_954_; uint8_t v_isShared_955_; uint8_t v_isSharedCheck_959_; 
lean_dec_ref(v___x_946_);
lean_dec_ref(v_subgoals_639_);
lean_dec(v_minorIdx_635_);
lean_dec(v_pos_634_);
lean_dec(v_baseSubst_631_);
lean_dec_ref(v_major_629_);
lean_dec(v_mvarId_625_);
v_a_952_ = lean_ctor_get(v___x_947_, 0);
v_isSharedCheck_959_ = !lean_is_exclusive(v___x_947_);
if (v_isSharedCheck_959_ == 0)
{
v___x_954_ = v___x_947_;
v_isShared_955_ = v_isSharedCheck_959_;
goto v_resetjp_953_;
}
else
{
lean_inc(v_a_952_);
lean_dec(v___x_947_);
v___x_954_ = lean_box(0);
v_isShared_955_ = v_isSharedCheck_959_;
goto v_resetjp_953_;
}
v_resetjp_953_:
{
lean_object* v___x_957_; 
if (v_isShared_955_ == 0)
{
v___x_957_ = v___x_954_;
goto v_reusejp_956_;
}
else
{
lean_object* v_reuseFailAlloc_958_; 
v_reuseFailAlloc_958_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_958_, 0, v_a_952_);
v___x_957_ = v_reuseFailAlloc_958_;
goto v_reusejp_956_;
}
v_reusejp_956_:
{
return v___x_957_;
}
}
}
}
}
else
{
lean_object* v_a_960_; lean_object* v___x_962_; uint8_t v_isShared_963_; uint8_t v_isSharedCheck_967_; 
lean_dec(v___y_908_);
lean_dec_ref(v___y_902_);
lean_dec(v_a_703_);
lean_dec_ref(v_subgoals_639_);
lean_dec_ref(v_recursor_636_);
lean_dec(v_minorIdx_635_);
lean_dec(v_pos_634_);
lean_dec(v_baseSubst_631_);
lean_dec_ref(v_major_629_);
lean_dec(v_mvarId_625_);
v_a_960_ = lean_ctor_get(v___x_914_, 0);
v_isSharedCheck_967_ = !lean_is_exclusive(v___x_914_);
if (v_isSharedCheck_967_ == 0)
{
v___x_962_ = v___x_914_;
v_isShared_963_ = v_isSharedCheck_967_;
goto v_resetjp_961_;
}
else
{
lean_inc(v_a_960_);
lean_dec(v___x_914_);
v___x_962_ = lean_box(0);
v_isShared_963_ = v_isSharedCheck_967_;
goto v_resetjp_961_;
}
v_resetjp_961_:
{
lean_object* v___x_965_; 
if (v_isShared_963_ == 0)
{
v___x_965_ = v___x_962_;
goto v_reusejp_964_;
}
else
{
lean_object* v_reuseFailAlloc_966_; 
v_reuseFailAlloc_966_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_966_, 0, v_a_960_);
v___x_965_ = v_reuseFailAlloc_966_;
goto v_reusejp_964_;
}
v_reusejp_964_:
{
return v___x_965_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_1005_; lean_object* v___x_1006_; lean_object* v_fst_1008_; lean_object* v_snd_1009_; uint8_t v___x_1025_; 
v___x_1005_ = lean_unsigned_to_nat(0u);
v___x_1006_ = lean_array_get_size(v_indices_630_);
v___x_1025_ = lean_nat_dec_lt(v___x_1005_, v___x_1006_);
if (v___x_1025_ == 0)
{
v_fst_1008_ = v_recursor_636_;
v_snd_1009_ = v_a_703_;
goto v___jp_1007_;
}
else
{
lean_object* v___x_1026_; size_t v___x_1027_; size_t v___x_1028_; lean_object* v___x_1029_; 
v___x_1026_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1026_, 0, v_recursor_636_);
lean_ctor_set(v___x_1026_, 1, v_a_703_);
v___x_1027_ = ((size_t)0ULL);
v___x_1028_ = lean_usize_of_nat(v___x_1006_);
lean_inc(v_mvarId_625_);
v___x_1029_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__5(v_mvarId_625_, v_indices_630_, v___x_1027_, v___x_1028_, v___x_1026_, v_a_640_, v_a_641_, v_a_642_, v_a_643_);
if (lean_obj_tag(v___x_1029_) == 0)
{
lean_object* v_a_1030_; lean_object* v_fst_1031_; lean_object* v_snd_1032_; 
v_a_1030_ = lean_ctor_get(v___x_1029_, 0);
lean_inc(v_a_1030_);
lean_dec_ref_known(v___x_1029_, 1);
v_fst_1031_ = lean_ctor_get(v_a_1030_, 0);
lean_inc(v_fst_1031_);
v_snd_1032_ = lean_ctor_get(v_a_1030_, 1);
lean_inc(v_snd_1032_);
lean_dec(v_a_1030_);
v_fst_1008_ = v_fst_1031_;
v_snd_1009_ = v_snd_1032_;
goto v___jp_1007_;
}
else
{
lean_object* v_a_1033_; lean_object* v___x_1035_; uint8_t v_isShared_1036_; uint8_t v_isSharedCheck_1040_; 
lean_dec_ref(v_subgoals_639_);
lean_dec(v_minorIdx_635_);
lean_dec(v_pos_634_);
lean_dec(v_baseSubst_631_);
lean_dec_ref(v_major_629_);
lean_dec(v_mvarId_625_);
v_a_1033_ = lean_ctor_get(v___x_1029_, 0);
v_isSharedCheck_1040_ = !lean_is_exclusive(v___x_1029_);
if (v_isSharedCheck_1040_ == 0)
{
v___x_1035_ = v___x_1029_;
v_isShared_1036_ = v_isSharedCheck_1040_;
goto v_resetjp_1034_;
}
else
{
lean_inc(v_a_1033_);
lean_dec(v___x_1029_);
v___x_1035_ = lean_box(0);
v_isShared_1036_ = v_isSharedCheck_1040_;
goto v_resetjp_1034_;
}
v_resetjp_1034_:
{
lean_object* v___x_1038_; 
if (v_isShared_1036_ == 0)
{
v___x_1038_ = v___x_1035_;
goto v_reusejp_1037_;
}
else
{
lean_object* v_reuseFailAlloc_1039_; 
v_reuseFailAlloc_1039_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1039_, 0, v_a_1033_);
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
v___jp_1007_:
{
lean_object* v___x_1010_; lean_object* v___x_1011_; 
lean_inc_ref(v_major_629_);
v___x_1010_ = l_Lean_Expr_app___override(v_fst_1008_, v_major_629_);
lean_inc(v_mvarId_625_);
v___x_1011_ = l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_getTypeBody(v_mvarId_625_, v_snd_1009_, v_major_629_, v_a_640_, v_a_641_, v_a_642_, v_a_643_);
if (lean_obj_tag(v___x_1011_) == 0)
{
lean_object* v_a_1012_; lean_object* v___x_1013_; lean_object* v___x_1014_; lean_object* v___x_1015_; 
v_a_1012_ = lean_ctor_get(v___x_1011_, 0);
lean_inc(v_a_1012_);
lean_dec_ref_known(v___x_1011_, 1);
v___x_1013_ = lean_unsigned_to_nat(1u);
v___x_1014_ = lean_nat_add(v_pos_634_, v___x_1013_);
lean_dec(v_pos_634_);
v___x_1015_ = lean_nat_add(v___x_1014_, v___x_1006_);
lean_dec(v___x_1014_);
v_pos_634_ = v___x_1015_;
v_recursor_636_ = v___x_1010_;
v_recursorType_637_ = v_a_1012_;
v_consumedMajor_638_ = v___x_716_;
goto _start;
}
else
{
lean_object* v_a_1017_; lean_object* v___x_1019_; uint8_t v_isShared_1020_; uint8_t v_isSharedCheck_1024_; 
lean_dec_ref(v___x_1010_);
lean_dec_ref(v_subgoals_639_);
lean_dec(v_minorIdx_635_);
lean_dec(v_pos_634_);
lean_dec(v_baseSubst_631_);
lean_dec_ref(v_major_629_);
lean_dec(v_mvarId_625_);
v_a_1017_ = lean_ctor_get(v___x_1011_, 0);
v_isSharedCheck_1024_ = !lean_is_exclusive(v___x_1011_);
if (v_isSharedCheck_1024_ == 0)
{
v___x_1019_ = v___x_1011_;
v_isShared_1020_ = v_isSharedCheck_1024_;
goto v_resetjp_1018_;
}
else
{
lean_inc(v_a_1017_);
lean_dec(v___x_1011_);
v___x_1019_ = lean_box(0);
v_isShared_1020_ = v_isSharedCheck_1024_;
goto v_resetjp_1018_;
}
v_resetjp_1018_:
{
lean_object* v___x_1022_; 
if (v_isShared_1020_ == 0)
{
v___x_1022_ = v___x_1019_;
goto v_reusejp_1021_;
}
else
{
lean_object* v_reuseFailAlloc_1023_; 
v_reuseFailAlloc_1023_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1023_, 0, v_a_1017_);
v___x_1022_ = v_reuseFailAlloc_1023_;
goto v_reusejp_1021_;
}
v_reusejp_1021_:
{
return v___x_1022_;
}
}
}
}
}
}
}
v___jp_704_:
{
if (v_consumedMajor_638_ == 0)
{
lean_object* v___x_705_; lean_object* v___x_706_; lean_object* v___x_707_; 
v___x_705_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__1));
v___x_706_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__9, &l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__9_once, _init_l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__9);
lean_inc(v_mvarId_625_);
v___x_707_ = l_Lean_Meta_throwTacticEx___redArg(v___x_705_, v_mvarId_625_, v___x_706_, v_a_640_, v_a_641_, v_a_642_, v_a_643_);
if (lean_obj_tag(v___x_707_) == 0)
{
lean_dec_ref_known(v___x_707_, 1);
v___y_646_ = v_a_640_;
v___y_647_ = v_a_641_;
v___y_648_ = v_a_642_;
v___y_649_ = v_a_643_;
goto v___jp_645_;
}
else
{
lean_object* v_a_708_; lean_object* v___x_710_; uint8_t v_isShared_711_; uint8_t v_isSharedCheck_715_; 
lean_dec_ref(v_subgoals_639_);
lean_dec_ref(v_recursor_636_);
lean_dec(v_mvarId_625_);
v_a_708_ = lean_ctor_get(v___x_707_, 0);
v_isSharedCheck_715_ = !lean_is_exclusive(v___x_707_);
if (v_isSharedCheck_715_ == 0)
{
v___x_710_ = v___x_707_;
v_isShared_711_ = v_isSharedCheck_715_;
goto v_resetjp_709_;
}
else
{
lean_inc(v_a_708_);
lean_dec(v___x_707_);
v___x_710_ = lean_box(0);
v_isShared_711_ = v_isSharedCheck_715_;
goto v_resetjp_709_;
}
v_resetjp_709_:
{
lean_object* v___x_713_; 
if (v_isShared_711_ == 0)
{
v___x_713_ = v___x_710_;
goto v_reusejp_712_;
}
else
{
lean_object* v_reuseFailAlloc_714_; 
v_reuseFailAlloc_714_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_714_, 0, v_a_708_);
v___x_713_ = v_reuseFailAlloc_714_;
goto v_reusejp_712_;
}
v_reusejp_712_:
{
return v___x_713_;
}
}
}
}
else
{
v___y_646_ = v_a_640_;
v___y_647_ = v_a_641_;
v___y_648_ = v_a_642_;
v___y_649_ = v_a_643_;
goto v___jp_645_;
}
}
}
else
{
lean_object* v_a_1041_; lean_object* v___x_1043_; uint8_t v_isShared_1044_; uint8_t v_isSharedCheck_1048_; 
lean_dec_ref(v_subgoals_639_);
lean_dec_ref(v_recursor_636_);
lean_dec(v_minorIdx_635_);
lean_dec(v_pos_634_);
lean_dec(v_baseSubst_631_);
lean_dec_ref(v_major_629_);
lean_dec(v_mvarId_625_);
v_a_1041_ = lean_ctor_get(v___x_702_, 0);
v_isSharedCheck_1048_ = !lean_is_exclusive(v___x_702_);
if (v_isSharedCheck_1048_ == 0)
{
v___x_1043_ = v___x_702_;
v_isShared_1044_ = v_isSharedCheck_1048_;
goto v_resetjp_1042_;
}
else
{
lean_inc(v_a_1041_);
lean_dec(v___x_702_);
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
v___jp_645_:
{
lean_object* v___x_650_; 
v___x_650_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0___redArg(v_mvarId_625_, v_recursor_636_, v___y_647_);
if (lean_obj_tag(v___x_650_) == 0)
{
lean_object* v___x_652_; uint8_t v_isShared_653_; uint8_t v_isSharedCheck_692_; 
v_isSharedCheck_692_ = !lean_is_exclusive(v___x_650_);
if (v_isSharedCheck_692_ == 0)
{
lean_object* v_unused_693_; 
v_unused_693_ = lean_ctor_get(v___x_650_, 0);
lean_dec(v_unused_693_);
v___x_652_ = v___x_650_;
v_isShared_653_ = v_isSharedCheck_692_;
goto v_resetjp_651_;
}
else
{
lean_dec(v___x_650_);
v___x_652_ = lean_box(0);
v_isShared_653_ = v_isSharedCheck_692_;
goto v_resetjp_651_;
}
v_resetjp_651_:
{
lean_object* v_toCold_654_; lean_object* v_options_655_; uint8_t v_hasTrace_656_; 
v_toCold_654_ = lean_ctor_get(v___y_648_, 0);
v_options_655_ = lean_ctor_get(v_toCold_654_, 2);
v_hasTrace_656_ = lean_ctor_get_uint8(v_options_655_, sizeof(void*)*1);
if (v_hasTrace_656_ == 0)
{
lean_object* v___x_658_; 
if (v_isShared_653_ == 0)
{
lean_ctor_set(v___x_652_, 0, v_subgoals_639_);
v___x_658_ = v___x_652_;
goto v_reusejp_657_;
}
else
{
lean_object* v_reuseFailAlloc_659_; 
v_reuseFailAlloc_659_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_659_, 0, v_subgoals_639_);
v___x_658_ = v_reuseFailAlloc_659_;
goto v_reusejp_657_;
}
v_reusejp_657_:
{
return v___x_658_;
}
}
else
{
lean_object* v_inheritedTraceOptions_660_; lean_object* v___x_661_; lean_object* v___x_662_; uint8_t v___x_663_; 
v_inheritedTraceOptions_660_ = lean_ctor_get(v_toCold_654_, 11);
v___x_661_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__2));
v___x_662_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__5, &l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__5_once, _init_l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__5);
v___x_663_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_660_, v_options_655_, v___x_662_);
if (v___x_663_ == 0)
{
lean_object* v___x_665_; 
if (v_isShared_653_ == 0)
{
lean_ctor_set(v___x_652_, 0, v_subgoals_639_);
v___x_665_ = v___x_652_;
goto v_reusejp_664_;
}
else
{
lean_object* v_reuseFailAlloc_666_; 
v_reuseFailAlloc_666_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_666_, 0, v_subgoals_639_);
v___x_665_ = v_reuseFailAlloc_666_;
goto v_reusejp_664_;
}
v_reusejp_664_:
{
return v___x_665_;
}
}
else
{
lean_object* v___x_667_; lean_object* v___x_668_; lean_object* v___x_669_; lean_object* v___x_670_; lean_object* v___x_671_; lean_object* v___x_672_; lean_object* v___x_673_; lean_object* v___x_674_; lean_object* v___x_675_; 
lean_del_object(v___x_652_);
v___x_667_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__7, &l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__7_once, _init_l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__7);
v___x_668_ = lean_array_get_size(v_subgoals_639_);
v___x_669_ = l_Nat_reprFast(v___x_668_);
v___x_670_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_670_, 0, v___x_669_);
v___x_671_ = l_Lean_MessageData_ofFormat(v___x_670_);
v___x_672_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_672_, 0, v___x_667_);
lean_ctor_set(v___x_672_, 1, v___x_671_);
v___x_673_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__9, &l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__9_once, _init_l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__9);
v___x_674_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_674_, 0, v___x_672_);
lean_ctor_set(v___x_674_, 1, v___x_673_);
v___x_675_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__1(v___x_661_, v___x_674_, v___y_646_, v___y_647_, v___y_648_, v___y_649_);
if (lean_obj_tag(v___x_675_) == 0)
{
lean_object* v___x_677_; uint8_t v_isShared_678_; uint8_t v_isSharedCheck_682_; 
v_isSharedCheck_682_ = !lean_is_exclusive(v___x_675_);
if (v_isSharedCheck_682_ == 0)
{
lean_object* v_unused_683_; 
v_unused_683_ = lean_ctor_get(v___x_675_, 0);
lean_dec(v_unused_683_);
v___x_677_ = v___x_675_;
v_isShared_678_ = v_isSharedCheck_682_;
goto v_resetjp_676_;
}
else
{
lean_dec(v___x_675_);
v___x_677_ = lean_box(0);
v_isShared_678_ = v_isSharedCheck_682_;
goto v_resetjp_676_;
}
v_resetjp_676_:
{
lean_object* v___x_680_; 
if (v_isShared_678_ == 0)
{
lean_ctor_set(v___x_677_, 0, v_subgoals_639_);
v___x_680_ = v___x_677_;
goto v_reusejp_679_;
}
else
{
lean_object* v_reuseFailAlloc_681_; 
v_reuseFailAlloc_681_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_681_, 0, v_subgoals_639_);
v___x_680_ = v_reuseFailAlloc_681_;
goto v_reusejp_679_;
}
v_reusejp_679_:
{
return v___x_680_;
}
}
}
else
{
lean_object* v_a_684_; lean_object* v___x_686_; uint8_t v_isShared_687_; uint8_t v_isSharedCheck_691_; 
lean_dec_ref(v_subgoals_639_);
v_a_684_ = lean_ctor_get(v___x_675_, 0);
v_isSharedCheck_691_ = !lean_is_exclusive(v___x_675_);
if (v_isSharedCheck_691_ == 0)
{
v___x_686_ = v___x_675_;
v_isShared_687_ = v_isSharedCheck_691_;
goto v_resetjp_685_;
}
else
{
lean_inc(v_a_684_);
lean_dec(v___x_675_);
v___x_686_ = lean_box(0);
v_isShared_687_ = v_isSharedCheck_691_;
goto v_resetjp_685_;
}
v_resetjp_685_:
{
lean_object* v___x_689_; 
if (v_isShared_687_ == 0)
{
v___x_689_ = v___x_686_;
goto v_reusejp_688_;
}
else
{
lean_object* v_reuseFailAlloc_690_; 
v_reuseFailAlloc_690_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_690_, 0, v_a_684_);
v___x_689_ = v_reuseFailAlloc_690_;
goto v_reusejp_688_;
}
v_reusejp_688_:
{
return v___x_689_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_694_; lean_object* v___x_696_; uint8_t v_isShared_697_; uint8_t v_isSharedCheck_701_; 
lean_dec_ref(v_subgoals_639_);
v_a_694_ = lean_ctor_get(v___x_650_, 0);
v_isSharedCheck_701_ = !lean_is_exclusive(v___x_650_);
if (v_isSharedCheck_701_ == 0)
{
v___x_696_ = v___x_650_;
v_isShared_697_ = v_isSharedCheck_701_;
goto v_resetjp_695_;
}
else
{
lean_inc(v_a_694_);
lean_dec(v___x_650_);
v___x_696_ = lean_box(0);
v_isShared_697_ = v_isSharedCheck_701_;
goto v_resetjp_695_;
}
v_resetjp_695_:
{
lean_object* v___x_699_; 
if (v_isShared_697_ == 0)
{
v___x_699_ = v___x_696_;
goto v_reusejp_698_;
}
else
{
lean_object* v_reuseFailAlloc_700_; 
v_reuseFailAlloc_700_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_700_, 0, v_a_694_);
v___x_699_ = v_reuseFailAlloc_700_;
goto v_reusejp_698_;
}
v_reusejp_698_:
{
return v___x_699_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___boxed(lean_object** _args){
lean_object* v_mvarId_1049_ = _args[0];
lean_object* v_givenNames_1050_ = _args[1];
lean_object* v_recursorInfo_1051_ = _args[2];
lean_object* v_reverted_1052_ = _args[3];
lean_object* v_major_1053_ = _args[4];
lean_object* v_indices_1054_ = _args[5];
lean_object* v_baseSubst_1055_ = _args[6];
lean_object* v_initialArity_1056_ = _args[7];
lean_object* v_numMinors_1057_ = _args[8];
lean_object* v_pos_1058_ = _args[9];
lean_object* v_minorIdx_1059_ = _args[10];
lean_object* v_recursor_1060_ = _args[11];
lean_object* v_recursorType_1061_ = _args[12];
lean_object* v_consumedMajor_1062_ = _args[13];
lean_object* v_subgoals_1063_ = _args[14];
lean_object* v_a_1064_ = _args[15];
lean_object* v_a_1065_ = _args[16];
lean_object* v_a_1066_ = _args[17];
lean_object* v_a_1067_ = _args[18];
lean_object* v_a_1068_ = _args[19];
_start:
{
uint8_t v_consumedMajor_boxed_1069_; lean_object* v_res_1070_; 
v_consumedMajor_boxed_1069_ = lean_unbox(v_consumedMajor_1062_);
v_res_1070_ = l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop(v_mvarId_1049_, v_givenNames_1050_, v_recursorInfo_1051_, v_reverted_1052_, v_major_1053_, v_indices_1054_, v_baseSubst_1055_, v_initialArity_1056_, v_numMinors_1057_, v_pos_1058_, v_minorIdx_1059_, v_recursor_1060_, v_recursorType_1061_, v_consumedMajor_boxed_1069_, v_subgoals_1063_, v_a_1064_, v_a_1065_, v_a_1066_, v_a_1067_);
lean_dec(v_a_1067_);
lean_dec_ref(v_a_1066_);
lean_dec(v_a_1065_);
lean_dec_ref(v_a_1064_);
lean_dec(v_numMinors_1057_);
lean_dec(v_initialArity_1056_);
lean_dec_ref(v_indices_1054_);
lean_dec_ref(v_reverted_1052_);
lean_dec_ref(v_recursorInfo_1051_);
lean_dec_ref(v_givenNames_1050_);
return v_res_1070_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0(lean_object* v_mvarId_1071_, lean_object* v_val_1072_, lean_object* v___y_1073_, lean_object* v___y_1074_, lean_object* v___y_1075_, lean_object* v___y_1076_){
_start:
{
lean_object* v___x_1078_; 
v___x_1078_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0___redArg(v_mvarId_1071_, v_val_1072_, v___y_1074_);
return v___x_1078_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0___boxed(lean_object* v_mvarId_1079_, lean_object* v_val_1080_, lean_object* v___y_1081_, lean_object* v___y_1082_, lean_object* v___y_1083_, lean_object* v___y_1084_, lean_object* v___y_1085_){
_start:
{
lean_object* v_res_1086_; 
v_res_1086_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0(v_mvarId_1079_, v_val_1080_, v___y_1081_, v___y_1082_, v___y_1083_, v___y_1084_);
lean_dec(v___y_1084_);
lean_dec_ref(v___y_1083_);
lean_dec(v___y_1082_);
lean_dec_ref(v___y_1081_);
return v_res_1086_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__2(lean_object* v___x_1087_, lean_object* v_reverted_1088_, lean_object* v_fst_1089_, lean_object* v_n_1090_, lean_object* v_j_1091_, lean_object* v_a_1092_, lean_object* v_a_1093_){
_start:
{
lean_object* v___x_1094_; 
v___x_1094_ = l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__2___redArg(v___x_1087_, v_reverted_1088_, v_fst_1089_, v_n_1090_, v_j_1091_, v_a_1093_);
return v___x_1094_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__2___boxed(lean_object* v___x_1095_, lean_object* v_reverted_1096_, lean_object* v_fst_1097_, lean_object* v_n_1098_, lean_object* v_j_1099_, lean_object* v_a_1100_, lean_object* v_a_1101_){
_start:
{
lean_object* v_res_1102_; 
v_res_1102_ = l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__2(v___x_1095_, v_reverted_1096_, v_fst_1097_, v_n_1098_, v_j_1099_, v_a_1100_, v_a_1101_);
lean_dec(v_n_1098_);
lean_dec_ref(v_fst_1097_);
lean_dec_ref(v_reverted_1096_);
lean_dec(v___x_1095_);
return v_res_1102_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0(lean_object* v_00_u03b2_1103_, lean_object* v_x_1104_, lean_object* v_x_1105_, lean_object* v_x_1106_){
_start:
{
lean_object* v___x_1107_; 
v___x_1107_ = l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0___redArg(v_x_1104_, v_x_1105_, v_x_1106_);
return v___x_1107_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2(lean_object* v_00_u03b2_1108_, lean_object* v_x_1109_, size_t v_x_1110_, size_t v_x_1111_, lean_object* v_x_1112_, lean_object* v_x_1113_){
_start:
{
lean_object* v___x_1114_; 
v___x_1114_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2___redArg(v_x_1109_, v_x_1110_, v_x_1111_, v_x_1112_, v_x_1113_);
return v___x_1114_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2___boxed(lean_object* v_00_u03b2_1115_, lean_object* v_x_1116_, lean_object* v_x_1117_, lean_object* v_x_1118_, lean_object* v_x_1119_, lean_object* v_x_1120_){
_start:
{
size_t v_x_9744__boxed_1121_; size_t v_x_9745__boxed_1122_; lean_object* v_res_1123_; 
v_x_9744__boxed_1121_ = lean_unbox_usize(v_x_1117_);
lean_dec(v_x_1117_);
v_x_9745__boxed_1122_ = lean_unbox_usize(v_x_1118_);
lean_dec(v_x_1118_);
v_res_1123_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2(v_00_u03b2_1115_, v_x_1116_, v_x_9744__boxed_1121_, v_x_9745__boxed_1122_, v_x_1119_, v_x_1120_);
return v_res_1123_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2_spec__8(lean_object* v_00_u03b2_1124_, lean_object* v_n_1125_, lean_object* v_k_1126_, lean_object* v_v_1127_){
_start:
{
lean_object* v___x_1128_; 
v___x_1128_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2_spec__8___redArg(v_n_1125_, v_k_1126_, v_v_1127_);
return v___x_1128_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2_spec__9(lean_object* v_00_u03b2_1129_, size_t v_depth_1130_, lean_object* v_keys_1131_, lean_object* v_vals_1132_, lean_object* v_heq_1133_, lean_object* v_i_1134_, lean_object* v_entries_1135_){
_start:
{
lean_object* v___x_1136_; 
v___x_1136_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2_spec__9___redArg(v_depth_1130_, v_keys_1131_, v_vals_1132_, v_i_1134_, v_entries_1135_);
return v___x_1136_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2_spec__9___boxed(lean_object* v_00_u03b2_1137_, lean_object* v_depth_1138_, lean_object* v_keys_1139_, lean_object* v_vals_1140_, lean_object* v_heq_1141_, lean_object* v_i_1142_, lean_object* v_entries_1143_){
_start:
{
size_t v_depth_boxed_1144_; lean_object* v_res_1145_; 
v_depth_boxed_1144_ = lean_unbox_usize(v_depth_1138_);
lean_dec(v_depth_1138_);
v_res_1145_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2_spec__9(v_00_u03b2_1137_, v_depth_boxed_1144_, v_keys_1139_, v_vals_1140_, v_heq_1141_, v_i_1142_, v_entries_1143_);
lean_dec_ref(v_vals_1140_);
lean_dec_ref(v_keys_1139_);
return v_res_1145_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2_spec__8_spec__9(lean_object* v_00_u03b2_1146_, lean_object* v_x_1147_, lean_object* v_x_1148_, lean_object* v_x_1149_, lean_object* v_x_1150_){
_start:
{
lean_object* v___x_1151_; 
v___x_1151_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__0_spec__0_spec__2_spec__8_spec__9___redArg(v_x_1147_, v_x_1148_, v_x_1149_, v_x_1150_);
return v___x_1151_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize(lean_object* v_mvarId_1154_, lean_object* v_givenNames_1155_, lean_object* v_recursorInfo_1156_, lean_object* v_reverted_1157_, lean_object* v_major_1158_, lean_object* v_indices_1159_, lean_object* v_baseSubst_1160_, lean_object* v_recursor_1161_, lean_object* v_a_1162_, lean_object* v_a_1163_, lean_object* v_a_1164_, lean_object* v_a_1165_){
_start:
{
lean_object* v___x_1167_; 
lean_inc(v_mvarId_1154_);
v___x_1167_ = l_Lean_MVarId_getType(v_mvarId_1154_, v_a_1162_, v_a_1163_, v_a_1164_, v_a_1165_);
if (lean_obj_tag(v___x_1167_) == 0)
{
lean_object* v_a_1168_; lean_object* v___x_1169_; lean_object* v___x_1170_; 
v_a_1168_ = lean_ctor_get(v___x_1167_, 0);
lean_inc(v_a_1168_);
lean_dec_ref_known(v___x_1167_, 1);
v___x_1169_ = l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_getTargetArity(v_a_1168_);
lean_inc(v_a_1165_);
lean_inc_ref(v_a_1164_);
lean_inc(v_a_1163_);
lean_inc_ref(v_a_1162_);
lean_inc_ref(v_recursor_1161_);
v___x_1170_ = lean_infer_type(v_recursor_1161_, v_a_1162_, v_a_1163_, v_a_1164_, v_a_1165_);
if (lean_obj_tag(v___x_1170_) == 0)
{
lean_object* v_a_1171_; lean_object* v_paramsPos_1172_; lean_object* v_produceMotive_1173_; lean_object* v___x_1174_; lean_object* v___x_1175_; lean_object* v___x_1176_; lean_object* v___x_1177_; lean_object* v___x_1178_; uint8_t v___x_1179_; lean_object* v___x_1180_; lean_object* v___x_1181_; 
v_a_1171_ = lean_ctor_get(v___x_1170_, 0);
lean_inc(v_a_1171_);
lean_dec_ref_known(v___x_1170_, 1);
v_paramsPos_1172_ = lean_ctor_get(v_recursorInfo_1156_, 5);
v_produceMotive_1173_ = lean_ctor_get(v_recursorInfo_1156_, 7);
v___x_1174_ = l_List_lengthTR___redArg(v_produceMotive_1173_);
v___x_1175_ = l_List_lengthTR___redArg(v_paramsPos_1172_);
v___x_1176_ = lean_unsigned_to_nat(1u);
v___x_1177_ = lean_nat_add(v___x_1175_, v___x_1176_);
lean_dec(v___x_1175_);
v___x_1178_ = lean_unsigned_to_nat(0u);
v___x_1179_ = 0;
v___x_1180_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize___closed__0));
v___x_1181_ = l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop(v_mvarId_1154_, v_givenNames_1155_, v_recursorInfo_1156_, v_reverted_1157_, v_major_1158_, v_indices_1159_, v_baseSubst_1160_, v___x_1169_, v___x_1174_, v___x_1177_, v___x_1178_, v_recursor_1161_, v_a_1171_, v___x_1179_, v___x_1180_, v_a_1162_, v_a_1163_, v_a_1164_, v_a_1165_);
lean_dec(v___x_1174_);
lean_dec(v___x_1169_);
return v___x_1181_;
}
else
{
lean_object* v_a_1182_; lean_object* v___x_1184_; uint8_t v_isShared_1185_; uint8_t v_isSharedCheck_1189_; 
lean_dec(v___x_1169_);
lean_dec_ref(v_recursor_1161_);
lean_dec(v_baseSubst_1160_);
lean_dec_ref(v_major_1158_);
lean_dec(v_mvarId_1154_);
v_a_1182_ = lean_ctor_get(v___x_1170_, 0);
v_isSharedCheck_1189_ = !lean_is_exclusive(v___x_1170_);
if (v_isSharedCheck_1189_ == 0)
{
v___x_1184_ = v___x_1170_;
v_isShared_1185_ = v_isSharedCheck_1189_;
goto v_resetjp_1183_;
}
else
{
lean_inc(v_a_1182_);
lean_dec(v___x_1170_);
v___x_1184_ = lean_box(0);
v_isShared_1185_ = v_isSharedCheck_1189_;
goto v_resetjp_1183_;
}
v_resetjp_1183_:
{
lean_object* v___x_1187_; 
if (v_isShared_1185_ == 0)
{
v___x_1187_ = v___x_1184_;
goto v_reusejp_1186_;
}
else
{
lean_object* v_reuseFailAlloc_1188_; 
v_reuseFailAlloc_1188_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1188_, 0, v_a_1182_);
v___x_1187_ = v_reuseFailAlloc_1188_;
goto v_reusejp_1186_;
}
v_reusejp_1186_:
{
return v___x_1187_;
}
}
}
}
else
{
lean_object* v_a_1190_; lean_object* v___x_1192_; uint8_t v_isShared_1193_; uint8_t v_isSharedCheck_1197_; 
lean_dec_ref(v_recursor_1161_);
lean_dec(v_baseSubst_1160_);
lean_dec_ref(v_major_1158_);
lean_dec(v_mvarId_1154_);
v_a_1190_ = lean_ctor_get(v___x_1167_, 0);
v_isSharedCheck_1197_ = !lean_is_exclusive(v___x_1167_);
if (v_isSharedCheck_1197_ == 0)
{
v___x_1192_ = v___x_1167_;
v_isShared_1193_ = v_isSharedCheck_1197_;
goto v_resetjp_1191_;
}
else
{
lean_inc(v_a_1190_);
lean_dec(v___x_1167_);
v___x_1192_ = lean_box(0);
v_isShared_1193_ = v_isSharedCheck_1197_;
goto v_resetjp_1191_;
}
v_resetjp_1191_:
{
lean_object* v___x_1195_; 
if (v_isShared_1193_ == 0)
{
v___x_1195_ = v___x_1192_;
goto v_reusejp_1194_;
}
else
{
lean_object* v_reuseFailAlloc_1196_; 
v_reuseFailAlloc_1196_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1196_, 0, v_a_1190_);
v___x_1195_ = v_reuseFailAlloc_1196_;
goto v_reusejp_1194_;
}
v_reusejp_1194_:
{
return v___x_1195_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize___boxed(lean_object* v_mvarId_1198_, lean_object* v_givenNames_1199_, lean_object* v_recursorInfo_1200_, lean_object* v_reverted_1201_, lean_object* v_major_1202_, lean_object* v_indices_1203_, lean_object* v_baseSubst_1204_, lean_object* v_recursor_1205_, lean_object* v_a_1206_, lean_object* v_a_1207_, lean_object* v_a_1208_, lean_object* v_a_1209_, lean_object* v_a_1210_){
_start:
{
lean_object* v_res_1211_; 
v_res_1211_ = l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize(v_mvarId_1198_, v_givenNames_1199_, v_recursorInfo_1200_, v_reverted_1201_, v_major_1202_, v_indices_1203_, v_baseSubst_1204_, v_recursor_1205_, v_a_1206_, v_a_1207_, v_a_1208_, v_a_1209_);
lean_dec(v_a_1209_);
lean_dec_ref(v_a_1208_);
lean_dec(v_a_1207_);
lean_dec_ref(v_a_1206_);
lean_dec_ref(v_indices_1203_);
lean_dec_ref(v_reverted_1201_);
lean_dec_ref(v_recursorInfo_1200_);
lean_dec_ref(v_givenNames_1199_);
return v_res_1211_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_throwUnexpectedMajorType___redArg___closed__1(void){
_start:
{
lean_object* v___x_1213_; lean_object* v___x_1214_; 
v___x_1213_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_throwUnexpectedMajorType___redArg___closed__0));
v___x_1214_ = l_Lean_stringToMessageData(v___x_1213_);
return v___x_1214_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_throwUnexpectedMajorType___redArg(lean_object* v_tacticName_1215_, lean_object* v_mvarId_1216_, lean_object* v_majorType_1217_, lean_object* v_a_1218_, lean_object* v_a_1219_, lean_object* v_a_1220_, lean_object* v_a_1221_){
_start:
{
lean_object* v___x_1223_; lean_object* v___x_1224_; lean_object* v___x_1225_; lean_object* v___x_1226_; lean_object* v___x_1227_; 
v___x_1223_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_throwUnexpectedMajorType___redArg___closed__1, &l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_throwUnexpectedMajorType___redArg___closed__1_once, _init_l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_throwUnexpectedMajorType___redArg___closed__1);
v___x_1224_ = l_Lean_indentExpr(v_majorType_1217_);
v___x_1225_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1225_, 0, v___x_1223_);
lean_ctor_set(v___x_1225_, 1, v___x_1224_);
v___x_1226_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1226_, 0, v___x_1225_);
v___x_1227_ = l_Lean_Meta_throwTacticEx___redArg(v_tacticName_1215_, v_mvarId_1216_, v___x_1226_, v_a_1218_, v_a_1219_, v_a_1220_, v_a_1221_);
return v___x_1227_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_throwUnexpectedMajorType___redArg___boxed(lean_object* v_tacticName_1228_, lean_object* v_mvarId_1229_, lean_object* v_majorType_1230_, lean_object* v_a_1231_, lean_object* v_a_1232_, lean_object* v_a_1233_, lean_object* v_a_1234_, lean_object* v_a_1235_){
_start:
{
lean_object* v_res_1236_; 
v_res_1236_ = l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_throwUnexpectedMajorType___redArg(v_tacticName_1228_, v_mvarId_1229_, v_majorType_1230_, v_a_1231_, v_a_1232_, v_a_1233_, v_a_1234_);
lean_dec(v_a_1234_);
lean_dec_ref(v_a_1233_);
lean_dec(v_a_1232_);
lean_dec_ref(v_a_1231_);
return v_res_1236_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_throwUnexpectedMajorType(lean_object* v_00_u03b1_1237_, lean_object* v_tacticName_1238_, lean_object* v_mvarId_1239_, lean_object* v_majorType_1240_, lean_object* v_a_1241_, lean_object* v_a_1242_, lean_object* v_a_1243_, lean_object* v_a_1244_){
_start:
{
lean_object* v___x_1246_; 
v___x_1246_ = l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_throwUnexpectedMajorType___redArg(v_tacticName_1238_, v_mvarId_1239_, v_majorType_1240_, v_a_1241_, v_a_1242_, v_a_1243_, v_a_1244_);
return v___x_1246_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_throwUnexpectedMajorType___boxed(lean_object* v_00_u03b1_1247_, lean_object* v_tacticName_1248_, lean_object* v_mvarId_1249_, lean_object* v_majorType_1250_, lean_object* v_a_1251_, lean_object* v_a_1252_, lean_object* v_a_1253_, lean_object* v_a_1254_, lean_object* v_a_1255_){
_start:
{
lean_object* v_res_1256_; 
v_res_1256_ = l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_throwUnexpectedMajorType(v_00_u03b1_1247_, v_tacticName_1248_, v_mvarId_1249_, v_majorType_1250_, v_a_1251_, v_a_1252_, v_a_1253_, v_a_1254_);
lean_dec(v_a_1254_);
lean_dec_ref(v_a_1253_);
lean_dec(v_a_1252_);
lean_dec_ref(v_a_1251_);
return v_res_1256_;
}
}
LEAN_EXPORT uint8_t l_Lean_localDeclDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__1___redArg___lam__0(lean_object* v_fvarId_1257_, lean_object* v_x_1258_){
_start:
{
uint8_t v___x_1259_; 
v___x_1259_ = l_Lean_instBEqFVarId_beq(v_fvarId_1257_, v_x_1258_);
return v___x_1259_;
}
}
LEAN_EXPORT lean_object* l_Lean_localDeclDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__1___redArg___lam__0___boxed(lean_object* v_fvarId_1260_, lean_object* v_x_1261_){
_start:
{
uint8_t v_res_1262_; lean_object* v_r_1263_; 
v_res_1262_ = l_Lean_localDeclDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__1___redArg___lam__0(v_fvarId_1260_, v_x_1261_);
lean_dec(v_x_1261_);
lean_dec(v_fvarId_1260_);
v_r_1263_ = lean_box(v_res_1262_);
return v_r_1263_;
}
}
LEAN_EXPORT uint8_t l_Lean_localDeclDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__1___redArg___lam__1(lean_object* v_x_1264_){
_start:
{
uint8_t v___x_1265_; 
v___x_1265_ = 0;
return v___x_1265_;
}
}
LEAN_EXPORT lean_object* l_Lean_localDeclDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__1___redArg___lam__1___boxed(lean_object* v_x_1266_){
_start:
{
uint8_t v_res_1267_; lean_object* v_r_1268_; 
v_res_1267_ = l_Lean_localDeclDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__1___redArg___lam__1(v_x_1266_);
lean_dec(v_x_1266_);
v_r_1268_ = lean_box(v_res_1267_);
return v_r_1268_;
}
}
static lean_object* _init_l_Lean_localDeclDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__1___redArg___closed__1(void){
_start:
{
lean_object* v___x_1270_; lean_object* v___x_1271_; lean_object* v___x_1272_; 
v___x_1270_ = lean_box(0);
v___x_1271_ = lean_unsigned_to_nat(16u);
v___x_1272_ = lean_mk_array(v___x_1271_, v___x_1270_);
return v___x_1272_;
}
}
static lean_object* _init_l_Lean_localDeclDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__1___redArg___closed__2(void){
_start:
{
lean_object* v___x_1273_; lean_object* v___x_1274_; lean_object* v___x_1275_; 
v___x_1273_ = lean_obj_once(&l_Lean_localDeclDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__1___redArg___closed__1, &l_Lean_localDeclDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__1___redArg___closed__1_once, _init_l_Lean_localDeclDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__1___redArg___closed__1);
v___x_1274_ = lean_unsigned_to_nat(0u);
v___x_1275_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1275_, 0, v___x_1274_);
lean_ctor_set(v___x_1275_, 1, v___x_1273_);
return v___x_1275_;
}
}
LEAN_EXPORT lean_object* l_Lean_localDeclDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__1___redArg(lean_object* v_localDecl_1276_, lean_object* v_fvarId_1277_, uint8_t v_generalizeNondepLet_1278_, lean_object* v___y_1279_){
_start:
{
lean_object* v___f_1281_; lean_object* v___f_1282_; 
v___f_1281_ = lean_alloc_closure((void*)(l_Lean_localDeclDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__1___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1281_, 0, v_fvarId_1277_);
v___f_1282_ = ((lean_object*)(l_Lean_localDeclDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__1___redArg___closed__0));
if (lean_obj_tag(v_localDecl_1276_) == 0)
{
lean_object* v_type_1283_; lean_object* v___x_1284_; lean_object* v_mctx_1285_; uint8_t v_fst_1287_; lean_object* v_mctx_1288_; lean_object* v___y_1306_; lean_object* v___x_1311_; lean_object* v___x_1312_; uint8_t v___x_1313_; 
v_type_1283_ = lean_ctor_get(v_localDecl_1276_, 3);
lean_inc_ref(v_type_1283_);
lean_dec_ref_known(v_localDecl_1276_, 4);
v___x_1284_ = lean_st_ref_get(v___y_1279_);
v_mctx_1285_ = lean_ctor_get(v___x_1284_, 0);
lean_inc_ref_n(v_mctx_1285_, 2);
lean_dec(v___x_1284_);
v___x_1311_ = lean_obj_once(&l_Lean_localDeclDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__1___redArg___closed__2, &l_Lean_localDeclDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__1___redArg___closed__2_once, _init_l_Lean_localDeclDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__1___redArg___closed__2);
v___x_1312_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1312_, 0, v___x_1311_);
lean_ctor_set(v___x_1312_, 1, v_mctx_1285_);
v___x_1313_ = l_Lean_Expr_hasFVar(v_type_1283_);
if (v___x_1313_ == 0)
{
uint8_t v___x_1314_; 
v___x_1314_ = l_Lean_Expr_hasMVar(v_type_1283_);
if (v___x_1314_ == 0)
{
lean_dec_ref_known(v___x_1312_, 2);
lean_dec_ref(v_type_1283_);
lean_dec_ref(v___f_1281_);
v_fst_1287_ = v___x_1314_;
v_mctx_1288_ = v_mctx_1285_;
goto v___jp_1286_;
}
else
{
lean_object* v___x_1315_; 
lean_dec_ref(v_mctx_1285_);
v___x_1315_ = l___private_Lean_MetavarContext_0__Lean_DependsOn_dep_visit(v___f_1281_, v___f_1282_, v_type_1283_, v___x_1312_);
v___y_1306_ = v___x_1315_;
goto v___jp_1305_;
}
}
else
{
lean_object* v___x_1316_; 
lean_dec_ref(v_mctx_1285_);
v___x_1316_ = l___private_Lean_MetavarContext_0__Lean_DependsOn_dep_visit(v___f_1281_, v___f_1282_, v_type_1283_, v___x_1312_);
v___y_1306_ = v___x_1316_;
goto v___jp_1305_;
}
v___jp_1286_:
{
lean_object* v___x_1289_; lean_object* v_cache_1290_; lean_object* v_zetaDeltaFVarIds_1291_; lean_object* v_postponed_1292_; lean_object* v_diag_1293_; lean_object* v___x_1295_; uint8_t v_isShared_1296_; uint8_t v_isSharedCheck_1303_; 
v___x_1289_ = lean_st_ref_take(v___y_1279_);
v_cache_1290_ = lean_ctor_get(v___x_1289_, 1);
v_zetaDeltaFVarIds_1291_ = lean_ctor_get(v___x_1289_, 2);
v_postponed_1292_ = lean_ctor_get(v___x_1289_, 3);
v_diag_1293_ = lean_ctor_get(v___x_1289_, 4);
v_isSharedCheck_1303_ = !lean_is_exclusive(v___x_1289_);
if (v_isSharedCheck_1303_ == 0)
{
lean_object* v_unused_1304_; 
v_unused_1304_ = lean_ctor_get(v___x_1289_, 0);
lean_dec(v_unused_1304_);
v___x_1295_ = v___x_1289_;
v_isShared_1296_ = v_isSharedCheck_1303_;
goto v_resetjp_1294_;
}
else
{
lean_inc(v_diag_1293_);
lean_inc(v_postponed_1292_);
lean_inc(v_zetaDeltaFVarIds_1291_);
lean_inc(v_cache_1290_);
lean_dec(v___x_1289_);
v___x_1295_ = lean_box(0);
v_isShared_1296_ = v_isSharedCheck_1303_;
goto v_resetjp_1294_;
}
v_resetjp_1294_:
{
lean_object* v___x_1298_; 
if (v_isShared_1296_ == 0)
{
lean_ctor_set(v___x_1295_, 0, v_mctx_1288_);
v___x_1298_ = v___x_1295_;
goto v_reusejp_1297_;
}
else
{
lean_object* v_reuseFailAlloc_1302_; 
v_reuseFailAlloc_1302_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1302_, 0, v_mctx_1288_);
lean_ctor_set(v_reuseFailAlloc_1302_, 1, v_cache_1290_);
lean_ctor_set(v_reuseFailAlloc_1302_, 2, v_zetaDeltaFVarIds_1291_);
lean_ctor_set(v_reuseFailAlloc_1302_, 3, v_postponed_1292_);
lean_ctor_set(v_reuseFailAlloc_1302_, 4, v_diag_1293_);
v___x_1298_ = v_reuseFailAlloc_1302_;
goto v_reusejp_1297_;
}
v_reusejp_1297_:
{
lean_object* v___x_1299_; lean_object* v___x_1300_; lean_object* v___x_1301_; 
v___x_1299_ = lean_st_ref_put(v___y_1279_, v___x_1298_);
v___x_1300_ = lean_box(v_fst_1287_);
v___x_1301_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1301_, 0, v___x_1300_);
return v___x_1301_;
}
}
}
v___jp_1305_:
{
lean_object* v_snd_1307_; lean_object* v_fst_1308_; lean_object* v_mctx_1309_; uint8_t v___x_1310_; 
v_snd_1307_ = lean_ctor_get(v___y_1306_, 1);
lean_inc(v_snd_1307_);
v_fst_1308_ = lean_ctor_get(v___y_1306_, 0);
lean_inc(v_fst_1308_);
lean_dec_ref(v___y_1306_);
v_mctx_1309_ = lean_ctor_get(v_snd_1307_, 1);
lean_inc_ref(v_mctx_1309_);
lean_dec(v_snd_1307_);
v___x_1310_ = lean_unbox(v_fst_1308_);
lean_dec(v_fst_1308_);
v_fst_1287_ = v___x_1310_;
v_mctx_1288_ = v_mctx_1309_;
goto v___jp_1286_;
}
}
else
{
lean_object* v_type_1317_; lean_object* v_value_1318_; uint8_t v_nondep_1319_; uint8_t v_fst_1321_; lean_object* v_snd_1322_; lean_object* v___y_1341_; lean_object* v_snd_1346_; lean_object* v___y_1352_; 
v_type_1317_ = lean_ctor_get(v_localDecl_1276_, 3);
lean_inc_ref(v_type_1317_);
v_value_1318_ = lean_ctor_get(v_localDecl_1276_, 4);
lean_inc_ref(v_value_1318_);
v_nondep_1319_ = lean_ctor_get_uint8(v_localDecl_1276_, sizeof(void*)*5);
lean_dec_ref_known(v_localDecl_1276_, 5);
if (v_generalizeNondepLet_1278_ == 0)
{
goto v___jp_1358_;
}
else
{
if (v_nondep_1319_ == 0)
{
goto v___jp_1358_;
}
else
{
lean_object* v___x_1367_; lean_object* v_mctx_1368_; uint8_t v_fst_1370_; lean_object* v_mctx_1371_; lean_object* v___y_1389_; lean_object* v___x_1394_; lean_object* v___x_1395_; uint8_t v___x_1396_; 
lean_dec_ref(v_value_1318_);
v___x_1367_ = lean_st_ref_get(v___y_1279_);
v_mctx_1368_ = lean_ctor_get(v___x_1367_, 0);
lean_inc_ref_n(v_mctx_1368_, 2);
lean_dec(v___x_1367_);
v___x_1394_ = lean_obj_once(&l_Lean_localDeclDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__1___redArg___closed__2, &l_Lean_localDeclDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__1___redArg___closed__2_once, _init_l_Lean_localDeclDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__1___redArg___closed__2);
v___x_1395_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1395_, 0, v___x_1394_);
lean_ctor_set(v___x_1395_, 1, v_mctx_1368_);
v___x_1396_ = l_Lean_Expr_hasFVar(v_type_1317_);
if (v___x_1396_ == 0)
{
uint8_t v___x_1397_; 
v___x_1397_ = l_Lean_Expr_hasMVar(v_type_1317_);
if (v___x_1397_ == 0)
{
lean_dec_ref_known(v___x_1395_, 2);
lean_dec_ref(v_type_1317_);
lean_dec_ref(v___f_1281_);
v_fst_1370_ = v___x_1397_;
v_mctx_1371_ = v_mctx_1368_;
goto v___jp_1369_;
}
else
{
lean_object* v___x_1398_; 
lean_dec_ref(v_mctx_1368_);
v___x_1398_ = l___private_Lean_MetavarContext_0__Lean_DependsOn_dep_visit(v___f_1281_, v___f_1282_, v_type_1317_, v___x_1395_);
v___y_1389_ = v___x_1398_;
goto v___jp_1388_;
}
}
else
{
lean_object* v___x_1399_; 
lean_dec_ref(v_mctx_1368_);
v___x_1399_ = l___private_Lean_MetavarContext_0__Lean_DependsOn_dep_visit(v___f_1281_, v___f_1282_, v_type_1317_, v___x_1395_);
v___y_1389_ = v___x_1399_;
goto v___jp_1388_;
}
v___jp_1369_:
{
lean_object* v___x_1372_; lean_object* v_cache_1373_; lean_object* v_zetaDeltaFVarIds_1374_; lean_object* v_postponed_1375_; lean_object* v_diag_1376_; lean_object* v___x_1378_; uint8_t v_isShared_1379_; uint8_t v_isSharedCheck_1386_; 
v___x_1372_ = lean_st_ref_take(v___y_1279_);
v_cache_1373_ = lean_ctor_get(v___x_1372_, 1);
v_zetaDeltaFVarIds_1374_ = lean_ctor_get(v___x_1372_, 2);
v_postponed_1375_ = lean_ctor_get(v___x_1372_, 3);
v_diag_1376_ = lean_ctor_get(v___x_1372_, 4);
v_isSharedCheck_1386_ = !lean_is_exclusive(v___x_1372_);
if (v_isSharedCheck_1386_ == 0)
{
lean_object* v_unused_1387_; 
v_unused_1387_ = lean_ctor_get(v___x_1372_, 0);
lean_dec(v_unused_1387_);
v___x_1378_ = v___x_1372_;
v_isShared_1379_ = v_isSharedCheck_1386_;
goto v_resetjp_1377_;
}
else
{
lean_inc(v_diag_1376_);
lean_inc(v_postponed_1375_);
lean_inc(v_zetaDeltaFVarIds_1374_);
lean_inc(v_cache_1373_);
lean_dec(v___x_1372_);
v___x_1378_ = lean_box(0);
v_isShared_1379_ = v_isSharedCheck_1386_;
goto v_resetjp_1377_;
}
v_resetjp_1377_:
{
lean_object* v___x_1381_; 
if (v_isShared_1379_ == 0)
{
lean_ctor_set(v___x_1378_, 0, v_mctx_1371_);
v___x_1381_ = v___x_1378_;
goto v_reusejp_1380_;
}
else
{
lean_object* v_reuseFailAlloc_1385_; 
v_reuseFailAlloc_1385_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1385_, 0, v_mctx_1371_);
lean_ctor_set(v_reuseFailAlloc_1385_, 1, v_cache_1373_);
lean_ctor_set(v_reuseFailAlloc_1385_, 2, v_zetaDeltaFVarIds_1374_);
lean_ctor_set(v_reuseFailAlloc_1385_, 3, v_postponed_1375_);
lean_ctor_set(v_reuseFailAlloc_1385_, 4, v_diag_1376_);
v___x_1381_ = v_reuseFailAlloc_1385_;
goto v_reusejp_1380_;
}
v_reusejp_1380_:
{
lean_object* v___x_1382_; lean_object* v___x_1383_; lean_object* v___x_1384_; 
v___x_1382_ = lean_st_ref_put(v___y_1279_, v___x_1381_);
v___x_1383_ = lean_box(v_fst_1370_);
v___x_1384_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1384_, 0, v___x_1383_);
return v___x_1384_;
}
}
}
v___jp_1388_:
{
lean_object* v_snd_1390_; lean_object* v_fst_1391_; lean_object* v_mctx_1392_; uint8_t v___x_1393_; 
v_snd_1390_ = lean_ctor_get(v___y_1389_, 1);
lean_inc(v_snd_1390_);
v_fst_1391_ = lean_ctor_get(v___y_1389_, 0);
lean_inc(v_fst_1391_);
lean_dec_ref(v___y_1389_);
v_mctx_1392_ = lean_ctor_get(v_snd_1390_, 1);
lean_inc_ref(v_mctx_1392_);
lean_dec(v_snd_1390_);
v___x_1393_ = lean_unbox(v_fst_1391_);
lean_dec(v_fst_1391_);
v_fst_1370_ = v___x_1393_;
v_mctx_1371_ = v_mctx_1392_;
goto v___jp_1369_;
}
}
}
v___jp_1320_:
{
lean_object* v_mctx_1323_; lean_object* v___x_1324_; lean_object* v_cache_1325_; lean_object* v_zetaDeltaFVarIds_1326_; lean_object* v_postponed_1327_; lean_object* v_diag_1328_; lean_object* v___x_1330_; uint8_t v_isShared_1331_; uint8_t v_isSharedCheck_1338_; 
v_mctx_1323_ = lean_ctor_get(v_snd_1322_, 1);
lean_inc_ref(v_mctx_1323_);
lean_dec_ref(v_snd_1322_);
v___x_1324_ = lean_st_ref_take(v___y_1279_);
v_cache_1325_ = lean_ctor_get(v___x_1324_, 1);
v_zetaDeltaFVarIds_1326_ = lean_ctor_get(v___x_1324_, 2);
v_postponed_1327_ = lean_ctor_get(v___x_1324_, 3);
v_diag_1328_ = lean_ctor_get(v___x_1324_, 4);
v_isSharedCheck_1338_ = !lean_is_exclusive(v___x_1324_);
if (v_isSharedCheck_1338_ == 0)
{
lean_object* v_unused_1339_; 
v_unused_1339_ = lean_ctor_get(v___x_1324_, 0);
lean_dec(v_unused_1339_);
v___x_1330_ = v___x_1324_;
v_isShared_1331_ = v_isSharedCheck_1338_;
goto v_resetjp_1329_;
}
else
{
lean_inc(v_diag_1328_);
lean_inc(v_postponed_1327_);
lean_inc(v_zetaDeltaFVarIds_1326_);
lean_inc(v_cache_1325_);
lean_dec(v___x_1324_);
v___x_1330_ = lean_box(0);
v_isShared_1331_ = v_isSharedCheck_1338_;
goto v_resetjp_1329_;
}
v_resetjp_1329_:
{
lean_object* v___x_1333_; 
if (v_isShared_1331_ == 0)
{
lean_ctor_set(v___x_1330_, 0, v_mctx_1323_);
v___x_1333_ = v___x_1330_;
goto v_reusejp_1332_;
}
else
{
lean_object* v_reuseFailAlloc_1337_; 
v_reuseFailAlloc_1337_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1337_, 0, v_mctx_1323_);
lean_ctor_set(v_reuseFailAlloc_1337_, 1, v_cache_1325_);
lean_ctor_set(v_reuseFailAlloc_1337_, 2, v_zetaDeltaFVarIds_1326_);
lean_ctor_set(v_reuseFailAlloc_1337_, 3, v_postponed_1327_);
lean_ctor_set(v_reuseFailAlloc_1337_, 4, v_diag_1328_);
v___x_1333_ = v_reuseFailAlloc_1337_;
goto v_reusejp_1332_;
}
v_reusejp_1332_:
{
lean_object* v___x_1334_; lean_object* v___x_1335_; lean_object* v___x_1336_; 
v___x_1334_ = lean_st_ref_put(v___y_1279_, v___x_1333_);
v___x_1335_ = lean_box(v_fst_1321_);
v___x_1336_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1336_, 0, v___x_1335_);
return v___x_1336_;
}
}
}
v___jp_1340_:
{
lean_object* v_fst_1342_; lean_object* v_snd_1343_; uint8_t v___x_1344_; 
v_fst_1342_ = lean_ctor_get(v___y_1341_, 0);
lean_inc(v_fst_1342_);
v_snd_1343_ = lean_ctor_get(v___y_1341_, 1);
lean_inc(v_snd_1343_);
lean_dec_ref(v___y_1341_);
v___x_1344_ = lean_unbox(v_fst_1342_);
lean_dec(v_fst_1342_);
v_fst_1321_ = v___x_1344_;
v_snd_1322_ = v_snd_1343_;
goto v___jp_1320_;
}
v___jp_1345_:
{
uint8_t v___x_1347_; 
v___x_1347_ = l_Lean_Expr_hasFVar(v_value_1318_);
if (v___x_1347_ == 0)
{
uint8_t v___x_1348_; 
v___x_1348_ = l_Lean_Expr_hasMVar(v_value_1318_);
if (v___x_1348_ == 0)
{
lean_dec_ref(v_value_1318_);
lean_dec_ref(v___f_1281_);
v_fst_1321_ = v___x_1348_;
v_snd_1322_ = v_snd_1346_;
goto v___jp_1320_;
}
else
{
lean_object* v___x_1349_; 
v___x_1349_ = l___private_Lean_MetavarContext_0__Lean_DependsOn_dep_visit(v___f_1281_, v___f_1282_, v_value_1318_, v_snd_1346_);
v___y_1341_ = v___x_1349_;
goto v___jp_1340_;
}
}
else
{
lean_object* v___x_1350_; 
v___x_1350_ = l___private_Lean_MetavarContext_0__Lean_DependsOn_dep_visit(v___f_1281_, v___f_1282_, v_value_1318_, v_snd_1346_);
v___y_1341_ = v___x_1350_;
goto v___jp_1340_;
}
}
v___jp_1351_:
{
lean_object* v_fst_1353_; uint8_t v___x_1354_; 
v_fst_1353_ = lean_ctor_get(v___y_1352_, 0);
v___x_1354_ = lean_unbox(v_fst_1353_);
if (v___x_1354_ == 0)
{
lean_object* v_snd_1355_; 
v_snd_1355_ = lean_ctor_get(v___y_1352_, 1);
lean_inc(v_snd_1355_);
lean_dec_ref(v___y_1352_);
v_snd_1346_ = v_snd_1355_;
goto v___jp_1345_;
}
else
{
lean_object* v_snd_1356_; uint8_t v___x_1357_; 
lean_inc(v_fst_1353_);
lean_dec_ref(v_value_1318_);
lean_dec_ref(v___f_1281_);
v_snd_1356_ = lean_ctor_get(v___y_1352_, 1);
lean_inc(v_snd_1356_);
lean_dec_ref(v___y_1352_);
v___x_1357_ = lean_unbox(v_fst_1353_);
lean_dec(v_fst_1353_);
v_fst_1321_ = v___x_1357_;
v_snd_1322_ = v_snd_1356_;
goto v___jp_1320_;
}
}
v___jp_1358_:
{
lean_object* v___x_1359_; lean_object* v_mctx_1360_; lean_object* v___x_1361_; lean_object* v___x_1362_; uint8_t v___x_1363_; 
v___x_1359_ = lean_st_ref_get(v___y_1279_);
v_mctx_1360_ = lean_ctor_get(v___x_1359_, 0);
lean_inc_ref(v_mctx_1360_);
lean_dec(v___x_1359_);
v___x_1361_ = lean_obj_once(&l_Lean_localDeclDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__1___redArg___closed__2, &l_Lean_localDeclDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__1___redArg___closed__2_once, _init_l_Lean_localDeclDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__1___redArg___closed__2);
v___x_1362_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1362_, 0, v___x_1361_);
lean_ctor_set(v___x_1362_, 1, v_mctx_1360_);
v___x_1363_ = l_Lean_Expr_hasFVar(v_type_1317_);
if (v___x_1363_ == 0)
{
uint8_t v___x_1364_; 
v___x_1364_ = l_Lean_Expr_hasMVar(v_type_1317_);
if (v___x_1364_ == 0)
{
lean_dec_ref(v_type_1317_);
v_snd_1346_ = v___x_1362_;
goto v___jp_1345_;
}
else
{
lean_object* v___x_1365_; 
lean_inc_ref(v___f_1281_);
v___x_1365_ = l___private_Lean_MetavarContext_0__Lean_DependsOn_dep_visit(v___f_1281_, v___f_1282_, v_type_1317_, v___x_1362_);
v___y_1352_ = v___x_1365_;
goto v___jp_1351_;
}
}
else
{
lean_object* v___x_1366_; 
lean_inc_ref(v___f_1281_);
v___x_1366_ = l___private_Lean_MetavarContext_0__Lean_DependsOn_dep_visit(v___f_1281_, v___f_1282_, v_type_1317_, v___x_1362_);
v___y_1352_ = v___x_1366_;
goto v___jp_1351_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_localDeclDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__1___redArg___boxed(lean_object* v_localDecl_1400_, lean_object* v_fvarId_1401_, lean_object* v_generalizeNondepLet_1402_, lean_object* v___y_1403_, lean_object* v___y_1404_){
_start:
{
uint8_t v_generalizeNondepLet_boxed_1405_; lean_object* v_res_1406_; 
v_generalizeNondepLet_boxed_1405_ = lean_unbox(v_generalizeNondepLet_1402_);
v_res_1406_ = l_Lean_localDeclDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__1___redArg(v_localDecl_1400_, v_fvarId_1401_, v_generalizeNondepLet_boxed_1405_, v___y_1403_);
lean_dec(v___y_1403_);
return v_res_1406_;
}
}
LEAN_EXPORT lean_object* l_Lean_localDeclDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__1(lean_object* v_localDecl_1407_, lean_object* v_fvarId_1408_, uint8_t v_generalizeNondepLet_1409_, lean_object* v___y_1410_, lean_object* v___y_1411_, lean_object* v___y_1412_, lean_object* v___y_1413_){
_start:
{
lean_object* v___x_1415_; 
v___x_1415_ = l_Lean_localDeclDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__1___redArg(v_localDecl_1407_, v_fvarId_1408_, v_generalizeNondepLet_1409_, v___y_1411_);
return v___x_1415_;
}
}
LEAN_EXPORT lean_object* l_Lean_localDeclDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__1___boxed(lean_object* v_localDecl_1416_, lean_object* v_fvarId_1417_, lean_object* v_generalizeNondepLet_1418_, lean_object* v___y_1419_, lean_object* v___y_1420_, lean_object* v___y_1421_, lean_object* v___y_1422_, lean_object* v___y_1423_){
_start:
{
uint8_t v_generalizeNondepLet_boxed_1424_; lean_object* v_res_1425_; 
v_generalizeNondepLet_boxed_1424_ = lean_unbox(v_generalizeNondepLet_1418_);
v_res_1425_ = l_Lean_localDeclDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__1(v_localDecl_1416_, v_fvarId_1417_, v_generalizeNondepLet_boxed_1424_, v___y_1419_, v___y_1420_, v___y_1421_, v___y_1422_);
lean_dec(v___y_1422_);
lean_dec_ref(v___y_1421_);
lean_dec(v___y_1420_);
lean_dec_ref(v___y_1419_);
return v_res_1425_;
}
}
LEAN_EXPORT lean_object* l_Lean_exprDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__2___redArg(lean_object* v_e_1426_, lean_object* v_fvarId_1427_, lean_object* v___y_1428_){
_start:
{
lean_object* v___f_1430_; lean_object* v___f_1431_; lean_object* v___x_1432_; lean_object* v_mctx_1433_; uint8_t v_fst_1435_; lean_object* v_mctx_1436_; lean_object* v___y_1454_; lean_object* v___x_1459_; lean_object* v___x_1460_; uint8_t v___x_1461_; 
v___f_1430_ = ((lean_object*)(l_Lean_localDeclDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__1___redArg___closed__0));
v___f_1431_ = lean_alloc_closure((void*)(l_Lean_localDeclDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__1___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1431_, 0, v_fvarId_1427_);
v___x_1432_ = lean_st_ref_get(v___y_1428_);
v_mctx_1433_ = lean_ctor_get(v___x_1432_, 0);
lean_inc_ref_n(v_mctx_1433_, 2);
lean_dec(v___x_1432_);
v___x_1459_ = lean_obj_once(&l_Lean_localDeclDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__1___redArg___closed__2, &l_Lean_localDeclDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__1___redArg___closed__2_once, _init_l_Lean_localDeclDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__1___redArg___closed__2);
v___x_1460_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1460_, 0, v___x_1459_);
lean_ctor_set(v___x_1460_, 1, v_mctx_1433_);
v___x_1461_ = l_Lean_Expr_hasFVar(v_e_1426_);
if (v___x_1461_ == 0)
{
uint8_t v___x_1462_; 
v___x_1462_ = l_Lean_Expr_hasMVar(v_e_1426_);
if (v___x_1462_ == 0)
{
lean_dec_ref_known(v___x_1460_, 2);
lean_dec_ref(v___f_1431_);
lean_dec_ref(v_e_1426_);
v_fst_1435_ = v___x_1462_;
v_mctx_1436_ = v_mctx_1433_;
goto v___jp_1434_;
}
else
{
lean_object* v___x_1463_; 
lean_dec_ref(v_mctx_1433_);
v___x_1463_ = l___private_Lean_MetavarContext_0__Lean_DependsOn_dep_visit(v___f_1431_, v___f_1430_, v_e_1426_, v___x_1460_);
v___y_1454_ = v___x_1463_;
goto v___jp_1453_;
}
}
else
{
lean_object* v___x_1464_; 
lean_dec_ref(v_mctx_1433_);
v___x_1464_ = l___private_Lean_MetavarContext_0__Lean_DependsOn_dep_visit(v___f_1431_, v___f_1430_, v_e_1426_, v___x_1460_);
v___y_1454_ = v___x_1464_;
goto v___jp_1453_;
}
v___jp_1434_:
{
lean_object* v___x_1437_; lean_object* v_cache_1438_; lean_object* v_zetaDeltaFVarIds_1439_; lean_object* v_postponed_1440_; lean_object* v_diag_1441_; lean_object* v___x_1443_; uint8_t v_isShared_1444_; uint8_t v_isSharedCheck_1451_; 
v___x_1437_ = lean_st_ref_take(v___y_1428_);
v_cache_1438_ = lean_ctor_get(v___x_1437_, 1);
v_zetaDeltaFVarIds_1439_ = lean_ctor_get(v___x_1437_, 2);
v_postponed_1440_ = lean_ctor_get(v___x_1437_, 3);
v_diag_1441_ = lean_ctor_get(v___x_1437_, 4);
v_isSharedCheck_1451_ = !lean_is_exclusive(v___x_1437_);
if (v_isSharedCheck_1451_ == 0)
{
lean_object* v_unused_1452_; 
v_unused_1452_ = lean_ctor_get(v___x_1437_, 0);
lean_dec(v_unused_1452_);
v___x_1443_ = v___x_1437_;
v_isShared_1444_ = v_isSharedCheck_1451_;
goto v_resetjp_1442_;
}
else
{
lean_inc(v_diag_1441_);
lean_inc(v_postponed_1440_);
lean_inc(v_zetaDeltaFVarIds_1439_);
lean_inc(v_cache_1438_);
lean_dec(v___x_1437_);
v___x_1443_ = lean_box(0);
v_isShared_1444_ = v_isSharedCheck_1451_;
goto v_resetjp_1442_;
}
v_resetjp_1442_:
{
lean_object* v___x_1446_; 
if (v_isShared_1444_ == 0)
{
lean_ctor_set(v___x_1443_, 0, v_mctx_1436_);
v___x_1446_ = v___x_1443_;
goto v_reusejp_1445_;
}
else
{
lean_object* v_reuseFailAlloc_1450_; 
v_reuseFailAlloc_1450_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1450_, 0, v_mctx_1436_);
lean_ctor_set(v_reuseFailAlloc_1450_, 1, v_cache_1438_);
lean_ctor_set(v_reuseFailAlloc_1450_, 2, v_zetaDeltaFVarIds_1439_);
lean_ctor_set(v_reuseFailAlloc_1450_, 3, v_postponed_1440_);
lean_ctor_set(v_reuseFailAlloc_1450_, 4, v_diag_1441_);
v___x_1446_ = v_reuseFailAlloc_1450_;
goto v_reusejp_1445_;
}
v_reusejp_1445_:
{
lean_object* v___x_1447_; lean_object* v___x_1448_; lean_object* v___x_1449_; 
v___x_1447_ = lean_st_ref_put(v___y_1428_, v___x_1446_);
v___x_1448_ = lean_box(v_fst_1435_);
v___x_1449_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1449_, 0, v___x_1448_);
return v___x_1449_;
}
}
}
v___jp_1453_:
{
lean_object* v_snd_1455_; lean_object* v_fst_1456_; lean_object* v_mctx_1457_; uint8_t v___x_1458_; 
v_snd_1455_ = lean_ctor_get(v___y_1454_, 1);
lean_inc(v_snd_1455_);
v_fst_1456_ = lean_ctor_get(v___y_1454_, 0);
lean_inc(v_fst_1456_);
lean_dec_ref(v___y_1454_);
v_mctx_1457_ = lean_ctor_get(v_snd_1455_, 1);
lean_inc_ref(v_mctx_1457_);
lean_dec(v_snd_1455_);
v___x_1458_ = lean_unbox(v_fst_1456_);
lean_dec(v_fst_1456_);
v_fst_1435_ = v___x_1458_;
v_mctx_1436_ = v_mctx_1457_;
goto v___jp_1434_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_exprDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__2___redArg___boxed(lean_object* v_e_1465_, lean_object* v_fvarId_1466_, lean_object* v___y_1467_, lean_object* v___y_1468_){
_start:
{
lean_object* v_res_1469_; 
v_res_1469_ = l_Lean_exprDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__2___redArg(v_e_1465_, v_fvarId_1466_, v___y_1467_);
lean_dec(v___y_1467_);
return v_res_1469_;
}
}
LEAN_EXPORT lean_object* l_Lean_exprDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__2(lean_object* v_e_1470_, lean_object* v_fvarId_1471_, lean_object* v___y_1472_, lean_object* v___y_1473_, lean_object* v___y_1474_, lean_object* v___y_1475_){
_start:
{
lean_object* v___x_1477_; 
v___x_1477_ = l_Lean_exprDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__2___redArg(v_e_1470_, v_fvarId_1471_, v___y_1473_);
return v___x_1477_;
}
}
LEAN_EXPORT lean_object* l_Lean_exprDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__2___boxed(lean_object* v_e_1478_, lean_object* v_fvarId_1479_, lean_object* v___y_1480_, lean_object* v___y_1481_, lean_object* v___y_1482_, lean_object* v___y_1483_, lean_object* v___y_1484_){
_start:
{
lean_object* v_res_1485_; 
v_res_1485_ = l_Lean_exprDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__2(v_e_1478_, v_fvarId_1479_, v___y_1480_, v___y_1481_, v___y_1482_, v___y_1483_);
lean_dec(v___y_1483_);
lean_dec_ref(v___y_1482_);
lean_dec(v___y_1481_);
lean_dec_ref(v___y_1480_);
return v_res_1485_;
}
}
LEAN_EXPORT uint8_t l_List_elem___at___00Lean_Meta_getMajorTypeIndices_spec__0(lean_object* v_a_1486_, lean_object* v_x_1487_){
_start:
{
if (lean_obj_tag(v_x_1487_) == 0)
{
uint8_t v___x_1488_; 
v___x_1488_ = 0;
return v___x_1488_;
}
else
{
lean_object* v_head_1489_; lean_object* v_tail_1490_; uint8_t v___x_1491_; 
v_head_1489_ = lean_ctor_get(v_x_1487_, 0);
v_tail_1490_ = lean_ctor_get(v_x_1487_, 1);
v___x_1491_ = lean_nat_dec_eq(v_a_1486_, v_head_1489_);
if (v___x_1491_ == 0)
{
v_x_1487_ = v_tail_1490_;
goto _start;
}
else
{
return v___x_1491_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_elem___at___00Lean_Meta_getMajorTypeIndices_spec__0___boxed(lean_object* v_a_1493_, lean_object* v_x_1494_){
_start:
{
uint8_t v_res_1495_; lean_object* v_r_1496_; 
v_res_1495_ = l_List_elem___at___00Lean_Meta_getMajorTypeIndices_spec__0(v_a_1493_, v_x_1494_);
lean_dec(v_x_1494_);
lean_dec(v_a_1493_);
v_r_1496_ = lean_box(v_res_1495_);
return v_r_1496_;
}
}
static lean_object* _init_l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg___closed__1(void){
_start:
{
lean_object* v___x_1498_; lean_object* v___x_1499_; 
v___x_1498_ = ((lean_object*)(l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg___closed__0));
v___x_1499_ = l_Lean_stringToMessageData(v___x_1498_);
return v___x_1499_;
}
}
static lean_object* _init_l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg___closed__3(void){
_start:
{
lean_object* v___x_1501_; lean_object* v___x_1502_; 
v___x_1501_ = ((lean_object*)(l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg___closed__2));
v___x_1502_ = l_Lean_stringToMessageData(v___x_1501_);
return v___x_1502_;
}
}
static lean_object* _init_l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg___closed__5(void){
_start:
{
lean_object* v___x_1504_; lean_object* v___x_1505_; 
v___x_1504_ = ((lean_object*)(l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg___closed__4));
v___x_1505_ = l_Lean_stringToMessageData(v___x_1504_);
return v___x_1505_;
}
}
static lean_object* _init_l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg___closed__7(void){
_start:
{
lean_object* v___x_1507_; lean_object* v___x_1508_; 
v___x_1507_ = ((lean_object*)(l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg___closed__6));
v___x_1508_ = l_Lean_stringToMessageData(v___x_1507_);
return v___x_1508_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg(lean_object* v_majorTypeArgs_1509_, lean_object* v_idxPos_1510_, lean_object* v_recursorName_1511_, lean_object* v_typeName_1512_, lean_object* v_univLevelPos_1513_, uint8_t v_depElim_1514_, uint8_t v_recursive_1515_, lean_object* v_numArgs_1516_, lean_object* v_majorPos_1517_, lean_object* v_paramsPos_1518_, lean_object* v_indicesPos_1519_, lean_object* v_produceMotive_1520_, lean_object* v_idx_1521_, lean_object* v_tacticName_1522_, lean_object* v_mvarId_1523_, lean_object* v_majorType_1524_, lean_object* v_n_1525_, lean_object* v_i_1526_, lean_object* v___y_1527_, lean_object* v___y_1528_, lean_object* v___y_1529_, lean_object* v___y_1530_){
_start:
{
lean_object* v_zero_1532_; uint8_t v_isZero_1533_; 
v_zero_1532_ = lean_unsigned_to_nat(0u);
v_isZero_1533_ = lean_nat_dec_eq(v_i_1526_, v_zero_1532_);
if (v_isZero_1533_ == 1)
{
lean_object* v___x_1534_; lean_object* v___x_1535_; 
lean_dec(v_i_1526_);
lean_dec_ref(v_majorType_1524_);
lean_dec(v_mvarId_1523_);
lean_dec(v_tacticName_1522_);
lean_dec_ref(v_idx_1521_);
v___x_1534_ = lean_box(0);
v___x_1535_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1535_, 0, v___x_1534_);
return v___x_1535_;
}
else
{
lean_object* v_one_1536_; lean_object* v_n_1537_; lean_object* v___x_1538_; lean_object* v___x_1539_; lean_object* v_arg_1540_; lean_object* v___y_1542_; lean_object* v___y_1543_; lean_object* v___y_1544_; lean_object* v___y_1545_; lean_object* v___y_1588_; lean_object* v___y_1589_; lean_object* v___y_1590_; lean_object* v___y_1591_; uint8_t v___x_1612_; 
v_one_1536_ = lean_unsigned_to_nat(1u);
v_n_1537_ = lean_nat_sub(v_i_1526_, v_one_1536_);
lean_dec(v_i_1526_);
v___x_1538_ = lean_nat_sub(v_n_1525_, v_n_1537_);
v___x_1539_ = lean_nat_sub(v___x_1538_, v_one_1536_);
lean_dec(v___x_1538_);
v_arg_1540_ = lean_array_fget_borrowed(v_majorTypeArgs_1509_, v___x_1539_);
v___x_1612_ = lean_nat_dec_eq(v___x_1539_, v_idxPos_1510_);
if (v___x_1612_ == 0)
{
uint8_t v___x_1613_; 
v___x_1613_ = lean_expr_eqv(v_arg_1540_, v_idx_1521_);
if (v___x_1613_ == 0)
{
v___y_1588_ = v___y_1527_;
v___y_1589_ = v___y_1528_;
v___y_1590_ = v___y_1529_;
v___y_1591_ = v___y_1530_;
goto v___jp_1587_;
}
else
{
lean_object* v___x_1614_; lean_object* v___x_1615_; lean_object* v___x_1616_; lean_object* v___x_1617_; lean_object* v___x_1618_; lean_object* v___x_1619_; lean_object* v___x_1620_; lean_object* v___x_1621_; lean_object* v___x_1622_; 
v___x_1614_ = lean_obj_once(&l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg___closed__1, &l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg___closed__1_once, _init_l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg___closed__1);
lean_inc_ref(v_idx_1521_);
v___x_1615_ = l_Lean_MessageData_ofExpr(v_idx_1521_);
v___x_1616_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1616_, 0, v___x_1614_);
lean_ctor_set(v___x_1616_, 1, v___x_1615_);
v___x_1617_ = lean_obj_once(&l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg___closed__7, &l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg___closed__7_once, _init_l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg___closed__7);
v___x_1618_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1618_, 0, v___x_1616_);
lean_ctor_set(v___x_1618_, 1, v___x_1617_);
lean_inc_ref(v_majorType_1524_);
v___x_1619_ = l_Lean_indentExpr(v_majorType_1524_);
v___x_1620_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1620_, 0, v___x_1618_);
lean_ctor_set(v___x_1620_, 1, v___x_1619_);
v___x_1621_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1621_, 0, v___x_1620_);
lean_inc(v_mvarId_1523_);
lean_inc(v_tacticName_1522_);
v___x_1622_ = l_Lean_Meta_throwTacticEx___redArg(v_tacticName_1522_, v_mvarId_1523_, v___x_1621_, v___y_1527_, v___y_1528_, v___y_1529_, v___y_1530_);
if (lean_obj_tag(v___x_1622_) == 0)
{
lean_dec_ref_known(v___x_1622_, 1);
v___y_1588_ = v___y_1527_;
v___y_1589_ = v___y_1528_;
v___y_1590_ = v___y_1529_;
v___y_1591_ = v___y_1530_;
goto v___jp_1587_;
}
else
{
lean_dec(v___x_1539_);
lean_dec(v_n_1537_);
lean_dec_ref(v_majorType_1524_);
lean_dec(v_mvarId_1523_);
lean_dec(v_tacticName_1522_);
lean_dec_ref(v_idx_1521_);
return v___x_1622_;
}
}
}
else
{
v___y_1588_ = v___y_1527_;
v___y_1589_ = v___y_1528_;
v___y_1590_ = v___y_1529_;
v___y_1591_ = v___y_1530_;
goto v___jp_1587_;
}
v___jp_1541_:
{
uint8_t v___x_1546_; 
v___x_1546_ = lean_nat_dec_lt(v_idxPos_1510_, v___x_1539_);
if (v___x_1546_ == 0)
{
lean_dec(v___x_1539_);
v_i_1526_ = v_n_1537_;
goto _start;
}
else
{
uint8_t v___x_1548_; 
v___x_1548_ = l_List_elem___at___00Lean_Meta_getMajorTypeIndices_spec__0(v___x_1539_, v_indicesPos_1519_);
if (v___x_1548_ == 0)
{
lean_dec(v___x_1539_);
v_i_1526_ = v_n_1537_;
goto _start;
}
else
{
uint8_t v___x_1550_; 
v___x_1550_ = l_Lean_Expr_isFVar(v_arg_1540_);
if (v___x_1550_ == 0)
{
lean_dec(v___x_1539_);
v_i_1526_ = v_n_1537_;
goto _start;
}
else
{
lean_object* v___x_1552_; lean_object* v___x_1553_; 
v___x_1552_ = l_Lean_Expr_fvarId_x21(v_idx_1521_);
v___x_1553_ = l_Lean_FVarId_getDecl___redArg(v___x_1552_, v___y_1542_, v___y_1544_, v___y_1545_);
if (lean_obj_tag(v___x_1553_) == 0)
{
lean_object* v_a_1554_; lean_object* v___x_1555_; lean_object* v___x_1556_; lean_object* v_a_1557_; lean_object* v___x_1559_; uint8_t v_isShared_1560_; uint8_t v_isSharedCheck_1578_; 
v_a_1554_ = lean_ctor_get(v___x_1553_, 0);
lean_inc(v_a_1554_);
lean_dec_ref_known(v___x_1553_, 1);
v___x_1555_ = l_Lean_Expr_fvarId_x21(v_arg_1540_);
v___x_1556_ = l_Lean_localDeclDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__1___redArg(v_a_1554_, v___x_1555_, v___x_1548_, v___y_1543_);
v_a_1557_ = lean_ctor_get(v___x_1556_, 0);
v_isSharedCheck_1578_ = !lean_is_exclusive(v___x_1556_);
if (v_isSharedCheck_1578_ == 0)
{
v___x_1559_ = v___x_1556_;
v_isShared_1560_ = v_isSharedCheck_1578_;
goto v_resetjp_1558_;
}
else
{
lean_inc(v_a_1557_);
lean_dec(v___x_1556_);
v___x_1559_ = lean_box(0);
v_isShared_1560_ = v_isSharedCheck_1578_;
goto v_resetjp_1558_;
}
v_resetjp_1558_:
{
uint8_t v___x_1561_; 
v___x_1561_ = lean_unbox(v_a_1557_);
lean_dec(v_a_1557_);
if (v___x_1561_ == 0)
{
lean_del_object(v___x_1559_);
lean_dec(v___x_1539_);
v_i_1526_ = v_n_1537_;
goto _start;
}
else
{
lean_object* v___x_1563_; lean_object* v___x_1564_; lean_object* v___x_1565_; lean_object* v___x_1566_; lean_object* v___x_1567_; lean_object* v___x_1568_; lean_object* v___x_1569_; lean_object* v___x_1571_; 
v___x_1563_ = lean_obj_once(&l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg___closed__1, &l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg___closed__1_once, _init_l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg___closed__1);
lean_inc_ref(v_idx_1521_);
v___x_1564_ = l_Lean_MessageData_ofExpr(v_idx_1521_);
v___x_1565_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1565_, 0, v___x_1563_);
lean_ctor_set(v___x_1565_, 1, v___x_1564_);
v___x_1566_ = lean_obj_once(&l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg___closed__3, &l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg___closed__3_once, _init_l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg___closed__3);
v___x_1567_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1567_, 0, v___x_1565_);
lean_ctor_set(v___x_1567_, 1, v___x_1566_);
v___x_1568_ = lean_nat_add(v___x_1539_, v_one_1536_);
lean_dec(v___x_1539_);
v___x_1569_ = l_Nat_reprFast(v___x_1568_);
if (v_isShared_1560_ == 0)
{
lean_ctor_set_tag(v___x_1559_, 3);
lean_ctor_set(v___x_1559_, 0, v___x_1569_);
v___x_1571_ = v___x_1559_;
goto v_reusejp_1570_;
}
else
{
lean_object* v_reuseFailAlloc_1577_; 
v_reuseFailAlloc_1577_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1577_, 0, v___x_1569_);
v___x_1571_ = v_reuseFailAlloc_1577_;
goto v_reusejp_1570_;
}
v_reusejp_1570_:
{
lean_object* v___x_1572_; lean_object* v___x_1573_; lean_object* v___x_1574_; lean_object* v___x_1575_; 
v___x_1572_ = l_Lean_MessageData_ofFormat(v___x_1571_);
v___x_1573_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1573_, 0, v___x_1567_);
lean_ctor_set(v___x_1573_, 1, v___x_1572_);
v___x_1574_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1574_, 0, v___x_1573_);
lean_inc(v_mvarId_1523_);
lean_inc(v_tacticName_1522_);
v___x_1575_ = l_Lean_Meta_throwTacticEx___redArg(v_tacticName_1522_, v_mvarId_1523_, v___x_1574_, v___y_1542_, v___y_1543_, v___y_1544_, v___y_1545_);
if (lean_obj_tag(v___x_1575_) == 0)
{
lean_dec_ref_known(v___x_1575_, 1);
v_i_1526_ = v_n_1537_;
goto _start;
}
else
{
lean_dec(v_n_1537_);
lean_dec_ref(v_majorType_1524_);
lean_dec(v_mvarId_1523_);
lean_dec(v_tacticName_1522_);
lean_dec_ref(v_idx_1521_);
return v___x_1575_;
}
}
}
}
}
else
{
lean_object* v_a_1579_; lean_object* v___x_1581_; uint8_t v_isShared_1582_; uint8_t v_isSharedCheck_1586_; 
lean_dec(v___x_1539_);
lean_dec(v_n_1537_);
lean_dec_ref(v_majorType_1524_);
lean_dec(v_mvarId_1523_);
lean_dec(v_tacticName_1522_);
lean_dec_ref(v_idx_1521_);
v_a_1579_ = lean_ctor_get(v___x_1553_, 0);
v_isSharedCheck_1586_ = !lean_is_exclusive(v___x_1553_);
if (v_isSharedCheck_1586_ == 0)
{
v___x_1581_ = v___x_1553_;
v_isShared_1582_ = v_isSharedCheck_1586_;
goto v_resetjp_1580_;
}
else
{
lean_inc(v_a_1579_);
lean_dec(v___x_1553_);
v___x_1581_ = lean_box(0);
v_isShared_1582_ = v_isSharedCheck_1586_;
goto v_resetjp_1580_;
}
v_resetjp_1580_:
{
lean_object* v___x_1584_; 
if (v_isShared_1582_ == 0)
{
v___x_1584_ = v___x_1581_;
goto v_reusejp_1583_;
}
else
{
lean_object* v_reuseFailAlloc_1585_; 
v_reuseFailAlloc_1585_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1585_, 0, v_a_1579_);
v___x_1584_ = v_reuseFailAlloc_1585_;
goto v_reusejp_1583_;
}
v_reusejp_1583_:
{
return v___x_1584_;
}
}
}
}
}
}
}
v___jp_1587_:
{
uint8_t v___x_1592_; 
v___x_1592_ = lean_nat_dec_lt(v___x_1539_, v_idxPos_1510_);
if (v___x_1592_ == 0)
{
v___y_1542_ = v___y_1588_;
v___y_1543_ = v___y_1589_;
v___y_1544_ = v___y_1590_;
v___y_1545_ = v___y_1591_;
goto v___jp_1541_;
}
else
{
lean_object* v___x_1593_; lean_object* v___x_1594_; lean_object* v_a_1595_; lean_object* v___x_1597_; uint8_t v_isShared_1598_; uint8_t v_isSharedCheck_1611_; 
v___x_1593_ = l_Lean_Expr_fvarId_x21(v_idx_1521_);
lean_inc(v_arg_1540_);
v___x_1594_ = l_Lean_exprDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__2___redArg(v_arg_1540_, v___x_1593_, v___y_1589_);
v_a_1595_ = lean_ctor_get(v___x_1594_, 0);
v_isSharedCheck_1611_ = !lean_is_exclusive(v___x_1594_);
if (v_isSharedCheck_1611_ == 0)
{
v___x_1597_ = v___x_1594_;
v_isShared_1598_ = v_isSharedCheck_1611_;
goto v_resetjp_1596_;
}
else
{
lean_inc(v_a_1595_);
lean_dec(v___x_1594_);
v___x_1597_ = lean_box(0);
v_isShared_1598_ = v_isSharedCheck_1611_;
goto v_resetjp_1596_;
}
v_resetjp_1596_:
{
uint8_t v___x_1599_; 
v___x_1599_ = lean_unbox(v_a_1595_);
lean_dec(v_a_1595_);
if (v___x_1599_ == 0)
{
lean_del_object(v___x_1597_);
v___y_1542_ = v___y_1588_;
v___y_1543_ = v___y_1589_;
v___y_1544_ = v___y_1590_;
v___y_1545_ = v___y_1591_;
goto v___jp_1541_;
}
else
{
lean_object* v___x_1600_; lean_object* v___x_1601_; lean_object* v___x_1602_; lean_object* v___x_1603_; lean_object* v___x_1604_; lean_object* v___x_1605_; lean_object* v___x_1606_; lean_object* v___x_1608_; 
v___x_1600_ = lean_obj_once(&l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg___closed__1, &l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg___closed__1_once, _init_l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg___closed__1);
lean_inc_ref(v_idx_1521_);
v___x_1601_ = l_Lean_MessageData_ofExpr(v_idx_1521_);
v___x_1602_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1602_, 0, v___x_1600_);
lean_ctor_set(v___x_1602_, 1, v___x_1601_);
v___x_1603_ = lean_obj_once(&l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg___closed__5, &l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg___closed__5_once, _init_l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg___closed__5);
v___x_1604_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1604_, 0, v___x_1602_);
lean_ctor_set(v___x_1604_, 1, v___x_1603_);
lean_inc_ref(v_majorType_1524_);
v___x_1605_ = l_Lean_indentExpr(v_majorType_1524_);
v___x_1606_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1606_, 0, v___x_1604_);
lean_ctor_set(v___x_1606_, 1, v___x_1605_);
if (v_isShared_1598_ == 0)
{
lean_ctor_set_tag(v___x_1597_, 1);
lean_ctor_set(v___x_1597_, 0, v___x_1606_);
v___x_1608_ = v___x_1597_;
goto v_reusejp_1607_;
}
else
{
lean_object* v_reuseFailAlloc_1610_; 
v_reuseFailAlloc_1610_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1610_, 0, v___x_1606_);
v___x_1608_ = v_reuseFailAlloc_1610_;
goto v_reusejp_1607_;
}
v_reusejp_1607_:
{
lean_object* v___x_1609_; 
lean_inc(v_mvarId_1523_);
lean_inc(v_tacticName_1522_);
v___x_1609_ = l_Lean_Meta_throwTacticEx___redArg(v_tacticName_1522_, v_mvarId_1523_, v___x_1608_, v___y_1588_, v___y_1589_, v___y_1590_, v___y_1591_);
if (lean_obj_tag(v___x_1609_) == 0)
{
lean_dec_ref_known(v___x_1609_, 1);
v___y_1542_ = v___y_1588_;
v___y_1543_ = v___y_1589_;
v___y_1544_ = v___y_1590_;
v___y_1545_ = v___y_1591_;
goto v___jp_1541_;
}
else
{
lean_dec(v___x_1539_);
lean_dec(v_n_1537_);
lean_dec_ref(v_majorType_1524_);
lean_dec(v_mvarId_1523_);
lean_dec(v_tacticName_1522_);
lean_dec_ref(v_idx_1521_);
return v___x_1609_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg___boxed(lean_object** _args){
lean_object* v_majorTypeArgs_1623_ = _args[0];
lean_object* v_idxPos_1624_ = _args[1];
lean_object* v_recursorName_1625_ = _args[2];
lean_object* v_typeName_1626_ = _args[3];
lean_object* v_univLevelPos_1627_ = _args[4];
lean_object* v_depElim_1628_ = _args[5];
lean_object* v_recursive_1629_ = _args[6];
lean_object* v_numArgs_1630_ = _args[7];
lean_object* v_majorPos_1631_ = _args[8];
lean_object* v_paramsPos_1632_ = _args[9];
lean_object* v_indicesPos_1633_ = _args[10];
lean_object* v_produceMotive_1634_ = _args[11];
lean_object* v_idx_1635_ = _args[12];
lean_object* v_tacticName_1636_ = _args[13];
lean_object* v_mvarId_1637_ = _args[14];
lean_object* v_majorType_1638_ = _args[15];
lean_object* v_n_1639_ = _args[16];
lean_object* v_i_1640_ = _args[17];
lean_object* v___y_1641_ = _args[18];
lean_object* v___y_1642_ = _args[19];
lean_object* v___y_1643_ = _args[20];
lean_object* v___y_1644_ = _args[21];
lean_object* v___y_1645_ = _args[22];
_start:
{
uint8_t v_depElim_boxed_1646_; uint8_t v_recursive_boxed_1647_; lean_object* v_res_1648_; 
v_depElim_boxed_1646_ = lean_unbox(v_depElim_1628_);
v_recursive_boxed_1647_ = lean_unbox(v_recursive_1629_);
v_res_1648_ = l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg(v_majorTypeArgs_1623_, v_idxPos_1624_, v_recursorName_1625_, v_typeName_1626_, v_univLevelPos_1627_, v_depElim_boxed_1646_, v_recursive_boxed_1647_, v_numArgs_1630_, v_majorPos_1631_, v_paramsPos_1632_, v_indicesPos_1633_, v_produceMotive_1634_, v_idx_1635_, v_tacticName_1636_, v_mvarId_1637_, v_majorType_1638_, v_n_1639_, v_i_1640_, v___y_1641_, v___y_1642_, v___y_1643_, v___y_1644_);
lean_dec(v___y_1644_);
lean_dec_ref(v___y_1643_);
lean_dec(v___y_1642_);
lean_dec_ref(v___y_1641_);
lean_dec(v_n_1639_);
lean_dec(v_produceMotive_1634_);
lean_dec(v_indicesPos_1633_);
lean_dec(v_paramsPos_1632_);
lean_dec(v_majorPos_1631_);
lean_dec(v_numArgs_1630_);
lean_dec(v_univLevelPos_1627_);
lean_dec(v_typeName_1626_);
lean_dec(v_recursorName_1625_);
lean_dec(v_idxPos_1624_);
lean_dec_ref(v_majorTypeArgs_1623_);
return v_res_1648_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_getMajorTypeIndices_spec__4___closed__1(void){
_start:
{
lean_object* v___x_1650_; lean_object* v___x_1651_; 
v___x_1650_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_getMajorTypeIndices_spec__4___closed__0));
v___x_1651_ = l_Lean_stringToMessageData(v___x_1650_);
return v___x_1651_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_getMajorTypeIndices_spec__4___closed__3(void){
_start:
{
lean_object* v___x_1653_; lean_object* v___x_1654_; 
v___x_1653_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_getMajorTypeIndices_spec__4___closed__2));
v___x_1654_ = l_Lean_stringToMessageData(v___x_1653_);
return v___x_1654_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_getMajorTypeIndices_spec__4___closed__5(void){
_start:
{
lean_object* v___x_1656_; lean_object* v___x_1657_; 
v___x_1656_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_getMajorTypeIndices_spec__4___closed__4));
v___x_1657_ = l_Lean_stringToMessageData(v___x_1656_);
return v___x_1657_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_getMajorTypeIndices_spec__4(lean_object* v_majorTypeArgs_1658_, lean_object* v_recursorInfo_1659_, lean_object* v_tacticName_1660_, lean_object* v_mvarId_1661_, lean_object* v_majorType_1662_, size_t v_sz_1663_, size_t v_i_1664_, lean_object* v_bs_1665_, lean_object* v___y_1666_, lean_object* v___y_1667_, lean_object* v___y_1668_, lean_object* v___y_1669_){
_start:
{
uint8_t v___x_1671_; 
v___x_1671_ = lean_usize_dec_lt(v_i_1664_, v_sz_1663_);
if (v___x_1671_ == 0)
{
lean_object* v___x_1672_; 
lean_dec_ref(v_majorType_1662_);
lean_dec(v_mvarId_1661_);
lean_dec(v_tacticName_1660_);
v___x_1672_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1672_, 0, v_bs_1665_);
return v___x_1672_;
}
else
{
lean_object* v_v_1673_; lean_object* v___x_1674_; lean_object* v_bs_x27_1675_; lean_object* v_a_1677_; lean_object* v___x_1682_; uint8_t v___x_1683_; 
v_v_1673_ = lean_array_uget(v_bs_1665_, v_i_1664_);
v___x_1674_ = lean_unsigned_to_nat(0u);
v_bs_x27_1675_ = lean_array_uset(v_bs_1665_, v_i_1664_, v___x_1674_);
v___x_1682_ = lean_array_get_size(v_majorTypeArgs_1658_);
v___x_1683_ = lean_nat_dec_le(v___x_1682_, v_v_1673_);
if (v___x_1683_ == 0)
{
lean_object* v_idx_1684_; lean_object* v___y_1686_; lean_object* v___y_1687_; lean_object* v___y_1688_; lean_object* v___y_1689_; uint8_t v___x_1709_; 
v_idx_1684_ = lean_array_fget_borrowed(v_majorTypeArgs_1658_, v_v_1673_);
v___x_1709_ = l_Lean_Expr_isFVar(v_idx_1684_);
if (v___x_1709_ == 0)
{
lean_object* v___x_1710_; lean_object* v___x_1711_; lean_object* v___x_1712_; lean_object* v___x_1713_; lean_object* v___x_1714_; lean_object* v___x_1715_; lean_object* v___x_1716_; lean_object* v___x_1717_; lean_object* v___x_1718_; 
v___x_1710_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_getMajorTypeIndices_spec__4___closed__1, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_getMajorTypeIndices_spec__4___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_getMajorTypeIndices_spec__4___closed__1);
lean_inc(v_idx_1684_);
v___x_1711_ = l_Lean_MessageData_ofExpr(v_idx_1684_);
v___x_1712_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1712_, 0, v___x_1710_);
lean_ctor_set(v___x_1712_, 1, v___x_1711_);
v___x_1713_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_getMajorTypeIndices_spec__4___closed__3, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_getMajorTypeIndices_spec__4___closed__3_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_getMajorTypeIndices_spec__4___closed__3);
v___x_1714_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1714_, 0, v___x_1712_);
lean_ctor_set(v___x_1714_, 1, v___x_1713_);
lean_inc_ref(v_majorType_1662_);
v___x_1715_ = l_Lean_indentExpr(v_majorType_1662_);
v___x_1716_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1716_, 0, v___x_1714_);
lean_ctor_set(v___x_1716_, 1, v___x_1715_);
v___x_1717_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1717_, 0, v___x_1716_);
lean_inc(v_mvarId_1661_);
lean_inc(v_tacticName_1660_);
v___x_1718_ = l_Lean_Meta_throwTacticEx___redArg(v_tacticName_1660_, v_mvarId_1661_, v___x_1717_, v___y_1666_, v___y_1667_, v___y_1668_, v___y_1669_);
if (lean_obj_tag(v___x_1718_) == 0)
{
lean_dec_ref_known(v___x_1718_, 1);
v___y_1686_ = v___y_1666_;
v___y_1687_ = v___y_1667_;
v___y_1688_ = v___y_1668_;
v___y_1689_ = v___y_1669_;
goto v___jp_1685_;
}
else
{
lean_object* v_a_1719_; lean_object* v___x_1721_; uint8_t v_isShared_1722_; uint8_t v_isSharedCheck_1726_; 
lean_dec_ref(v_bs_x27_1675_);
lean_dec(v_v_1673_);
lean_dec_ref(v_majorType_1662_);
lean_dec(v_mvarId_1661_);
lean_dec(v_tacticName_1660_);
v_a_1719_ = lean_ctor_get(v___x_1718_, 0);
v_isSharedCheck_1726_ = !lean_is_exclusive(v___x_1718_);
if (v_isSharedCheck_1726_ == 0)
{
v___x_1721_ = v___x_1718_;
v_isShared_1722_ = v_isSharedCheck_1726_;
goto v_resetjp_1720_;
}
else
{
lean_inc(v_a_1719_);
lean_dec(v___x_1718_);
v___x_1721_ = lean_box(0);
v_isShared_1722_ = v_isSharedCheck_1726_;
goto v_resetjp_1720_;
}
v_resetjp_1720_:
{
lean_object* v___x_1724_; 
if (v_isShared_1722_ == 0)
{
v___x_1724_ = v___x_1721_;
goto v_reusejp_1723_;
}
else
{
lean_object* v_reuseFailAlloc_1725_; 
v_reuseFailAlloc_1725_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1725_, 0, v_a_1719_);
v___x_1724_ = v_reuseFailAlloc_1725_;
goto v_reusejp_1723_;
}
v_reusejp_1723_:
{
return v___x_1724_;
}
}
}
}
else
{
v___y_1686_ = v___y_1666_;
v___y_1687_ = v___y_1667_;
v___y_1688_ = v___y_1668_;
v___y_1689_ = v___y_1669_;
goto v___jp_1685_;
}
v___jp_1685_:
{
lean_object* v___f_1690_; lean_object* v___f_1691_; lean_object* v___f_1692_; uint8_t v___f_1693_; uint8_t v___f_1694_; lean_object* v___f_1695_; lean_object* v___f_1696_; lean_object* v___f_1697_; lean_object* v___f_1698_; lean_object* v___f_1699_; lean_object* v___x_1700_; 
v___f_1690_ = lean_ctor_get(v_recursorInfo_1659_, 0);
v___f_1691_ = lean_ctor_get(v_recursorInfo_1659_, 1);
v___f_1692_ = lean_ctor_get(v_recursorInfo_1659_, 2);
v___f_1693_ = lean_ctor_get_uint8(v_recursorInfo_1659_, sizeof(void*)*8);
v___f_1694_ = lean_ctor_get_uint8(v_recursorInfo_1659_, sizeof(void*)*8 + 1);
v___f_1695_ = lean_ctor_get(v_recursorInfo_1659_, 3);
v___f_1696_ = lean_ctor_get(v_recursorInfo_1659_, 4);
v___f_1697_ = lean_ctor_get(v_recursorInfo_1659_, 5);
v___f_1698_ = lean_ctor_get(v_recursorInfo_1659_, 6);
v___f_1699_ = lean_ctor_get(v_recursorInfo_1659_, 7);
lean_inc_ref(v_majorType_1662_);
lean_inc(v_mvarId_1661_);
lean_inc(v_tacticName_1660_);
lean_inc(v_idx_1684_);
v___x_1700_ = l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg(v_majorTypeArgs_1658_, v_v_1673_, v___f_1690_, v___f_1691_, v___f_1692_, v___f_1693_, v___f_1694_, v___f_1695_, v___f_1696_, v___f_1697_, v___f_1698_, v___f_1699_, v_idx_1684_, v_tacticName_1660_, v_mvarId_1661_, v_majorType_1662_, v___x_1682_, v___x_1682_, v___y_1686_, v___y_1687_, v___y_1688_, v___y_1689_);
lean_dec(v_v_1673_);
if (lean_obj_tag(v___x_1700_) == 0)
{
lean_dec_ref_known(v___x_1700_, 1);
lean_inc(v_idx_1684_);
v_a_1677_ = v_idx_1684_;
goto v___jp_1676_;
}
else
{
lean_object* v_a_1701_; lean_object* v___x_1703_; uint8_t v_isShared_1704_; uint8_t v_isSharedCheck_1708_; 
lean_dec_ref(v_bs_x27_1675_);
lean_dec_ref(v_majorType_1662_);
lean_dec(v_mvarId_1661_);
lean_dec(v_tacticName_1660_);
v_a_1701_ = lean_ctor_get(v___x_1700_, 0);
v_isSharedCheck_1708_ = !lean_is_exclusive(v___x_1700_);
if (v_isSharedCheck_1708_ == 0)
{
v___x_1703_ = v___x_1700_;
v_isShared_1704_ = v_isSharedCheck_1708_;
goto v_resetjp_1702_;
}
else
{
lean_inc(v_a_1701_);
lean_dec(v___x_1700_);
v___x_1703_ = lean_box(0);
v_isShared_1704_ = v_isSharedCheck_1708_;
goto v_resetjp_1702_;
}
v_resetjp_1702_:
{
lean_object* v___x_1706_; 
if (v_isShared_1704_ == 0)
{
v___x_1706_ = v___x_1703_;
goto v_reusejp_1705_;
}
else
{
lean_object* v_reuseFailAlloc_1707_; 
v_reuseFailAlloc_1707_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1707_, 0, v_a_1701_);
v___x_1706_ = v_reuseFailAlloc_1707_;
goto v_reusejp_1705_;
}
v_reusejp_1705_:
{
return v___x_1706_;
}
}
}
}
}
else
{
lean_object* v___x_1727_; lean_object* v___x_1728_; lean_object* v___x_1729_; lean_object* v___x_1730_; lean_object* v___x_1731_; 
lean_dec(v_v_1673_);
v___x_1727_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_getMajorTypeIndices_spec__4___closed__5, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_getMajorTypeIndices_spec__4___closed__5_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_getMajorTypeIndices_spec__4___closed__5);
lean_inc_ref(v_majorType_1662_);
v___x_1728_ = l_Lean_indentExpr(v_majorType_1662_);
v___x_1729_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1729_, 0, v___x_1727_);
lean_ctor_set(v___x_1729_, 1, v___x_1728_);
v___x_1730_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1730_, 0, v___x_1729_);
lean_inc(v_mvarId_1661_);
lean_inc(v_tacticName_1660_);
v___x_1731_ = l_Lean_Meta_throwTacticEx___redArg(v_tacticName_1660_, v_mvarId_1661_, v___x_1730_, v___y_1666_, v___y_1667_, v___y_1668_, v___y_1669_);
if (lean_obj_tag(v___x_1731_) == 0)
{
lean_object* v_a_1732_; 
v_a_1732_ = lean_ctor_get(v___x_1731_, 0);
lean_inc(v_a_1732_);
lean_dec_ref_known(v___x_1731_, 1);
v_a_1677_ = v_a_1732_;
goto v___jp_1676_;
}
else
{
lean_object* v_a_1733_; lean_object* v___x_1735_; uint8_t v_isShared_1736_; uint8_t v_isSharedCheck_1740_; 
lean_dec_ref(v_bs_x27_1675_);
lean_dec_ref(v_majorType_1662_);
lean_dec(v_mvarId_1661_);
lean_dec(v_tacticName_1660_);
v_a_1733_ = lean_ctor_get(v___x_1731_, 0);
v_isSharedCheck_1740_ = !lean_is_exclusive(v___x_1731_);
if (v_isSharedCheck_1740_ == 0)
{
v___x_1735_ = v___x_1731_;
v_isShared_1736_ = v_isSharedCheck_1740_;
goto v_resetjp_1734_;
}
else
{
lean_inc(v_a_1733_);
lean_dec(v___x_1731_);
v___x_1735_ = lean_box(0);
v_isShared_1736_ = v_isSharedCheck_1740_;
goto v_resetjp_1734_;
}
v_resetjp_1734_:
{
lean_object* v___x_1738_; 
if (v_isShared_1736_ == 0)
{
v___x_1738_ = v___x_1735_;
goto v_reusejp_1737_;
}
else
{
lean_object* v_reuseFailAlloc_1739_; 
v_reuseFailAlloc_1739_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1739_, 0, v_a_1733_);
v___x_1738_ = v_reuseFailAlloc_1739_;
goto v_reusejp_1737_;
}
v_reusejp_1737_:
{
return v___x_1738_;
}
}
}
}
v___jp_1676_:
{
size_t v___x_1678_; size_t v___x_1679_; lean_object* v___x_1680_; 
v___x_1678_ = ((size_t)1ULL);
v___x_1679_ = lean_usize_add(v_i_1664_, v___x_1678_);
v___x_1680_ = lean_array_uset(v_bs_x27_1675_, v_i_1664_, v_a_1677_);
v_i_1664_ = v___x_1679_;
v_bs_1665_ = v___x_1680_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_getMajorTypeIndices_spec__4___boxed(lean_object* v_majorTypeArgs_1741_, lean_object* v_recursorInfo_1742_, lean_object* v_tacticName_1743_, lean_object* v_mvarId_1744_, lean_object* v_majorType_1745_, lean_object* v_sz_1746_, lean_object* v_i_1747_, lean_object* v_bs_1748_, lean_object* v___y_1749_, lean_object* v___y_1750_, lean_object* v___y_1751_, lean_object* v___y_1752_, lean_object* v___y_1753_){
_start:
{
size_t v_sz_boxed_1754_; size_t v_i_boxed_1755_; lean_object* v_res_1756_; 
v_sz_boxed_1754_ = lean_unbox_usize(v_sz_1746_);
lean_dec(v_sz_1746_);
v_i_boxed_1755_ = lean_unbox_usize(v_i_1747_);
lean_dec(v_i_1747_);
v_res_1756_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_getMajorTypeIndices_spec__4(v_majorTypeArgs_1741_, v_recursorInfo_1742_, v_tacticName_1743_, v_mvarId_1744_, v_majorType_1745_, v_sz_boxed_1754_, v_i_boxed_1755_, v_bs_1748_, v___y_1749_, v___y_1750_, v___y_1751_, v___y_1752_);
lean_dec(v___y_1752_);
lean_dec_ref(v___y_1751_);
lean_dec(v___y_1750_);
lean_dec_ref(v___y_1749_);
lean_dec_ref(v_recursorInfo_1742_);
lean_dec_ref(v_majorTypeArgs_1741_);
return v_res_1756_;
}
}
static lean_object* _init_l_Lean_Meta_getMajorTypeIndices___closed__0(void){
_start:
{
lean_object* v___x_1757_; lean_object* v_dummy_1758_; 
v___x_1757_ = lean_box(0);
v_dummy_1758_ = l_Lean_Expr_sort___override(v___x_1757_);
return v_dummy_1758_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_getMajorTypeIndices(lean_object* v_mvarId_1759_, lean_object* v_tacticName_1760_, lean_object* v_recursorInfo_1761_, lean_object* v_majorType_1762_, lean_object* v_a_1763_, lean_object* v_a_1764_, lean_object* v_a_1765_, lean_object* v_a_1766_){
_start:
{
lean_object* v_indicesPos_1768_; lean_object* v_nargs_1769_; lean_object* v_dummy_1770_; lean_object* v___x_1771_; lean_object* v___x_1772_; lean_object* v___x_1773_; lean_object* v_majorTypeArgs_1774_; lean_object* v___x_1775_; size_t v_sz_1776_; size_t v___x_1777_; lean_object* v___x_1778_; 
v_indicesPos_1768_ = lean_ctor_get(v_recursorInfo_1761_, 6);
v_nargs_1769_ = l_Lean_Expr_getAppNumArgs(v_majorType_1762_);
v_dummy_1770_ = lean_obj_once(&l_Lean_Meta_getMajorTypeIndices___closed__0, &l_Lean_Meta_getMajorTypeIndices___closed__0_once, _init_l_Lean_Meta_getMajorTypeIndices___closed__0);
lean_inc(v_nargs_1769_);
v___x_1771_ = lean_mk_array(v_nargs_1769_, v_dummy_1770_);
v___x_1772_ = lean_unsigned_to_nat(1u);
v___x_1773_ = lean_nat_sub(v_nargs_1769_, v___x_1772_);
lean_dec(v_nargs_1769_);
lean_inc_ref(v_majorType_1762_);
v_majorTypeArgs_1774_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(v_majorType_1762_, v___x_1771_, v___x_1773_);
lean_inc(v_indicesPos_1768_);
v___x_1775_ = lean_array_mk(v_indicesPos_1768_);
v_sz_1776_ = lean_array_size(v___x_1775_);
v___x_1777_ = ((size_t)0ULL);
v___x_1778_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_getMajorTypeIndices_spec__4(v_majorTypeArgs_1774_, v_recursorInfo_1761_, v_tacticName_1760_, v_mvarId_1759_, v_majorType_1762_, v_sz_1776_, v___x_1777_, v___x_1775_, v_a_1763_, v_a_1764_, v_a_1765_, v_a_1766_);
lean_dec_ref(v_recursorInfo_1761_);
lean_dec_ref(v_majorTypeArgs_1774_);
return v___x_1778_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_getMajorTypeIndices___boxed(lean_object* v_mvarId_1779_, lean_object* v_tacticName_1780_, lean_object* v_recursorInfo_1781_, lean_object* v_majorType_1782_, lean_object* v_a_1783_, lean_object* v_a_1784_, lean_object* v_a_1785_, lean_object* v_a_1786_, lean_object* v_a_1787_){
_start:
{
lean_object* v_res_1788_; 
v_res_1788_ = l_Lean_Meta_getMajorTypeIndices(v_mvarId_1779_, v_tacticName_1780_, v_recursorInfo_1781_, v_majorType_1782_, v_a_1783_, v_a_1784_, v_a_1785_, v_a_1786_);
lean_dec(v_a_1786_);
lean_dec_ref(v_a_1785_);
lean_dec(v_a_1784_);
lean_dec_ref(v_a_1783_);
return v_res_1788_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat(lean_object* v_majorTypeArgs_1789_, lean_object* v_idxPos_1790_, lean_object* v_recursorName_1791_, lean_object* v_typeName_1792_, lean_object* v_univLevelPos_1793_, uint8_t v_depElim_1794_, uint8_t v_recursive_1795_, lean_object* v_numArgs_1796_, lean_object* v_majorPos_1797_, lean_object* v_paramsPos_1798_, lean_object* v_indicesPos_1799_, lean_object* v_produceMotive_1800_, lean_object* v_idx_1801_, lean_object* v_tacticName_1802_, lean_object* v_mvarId_1803_, lean_object* v_majorType_1804_, lean_object* v_n_1805_, lean_object* v_i_1806_, lean_object* v_a_1807_, lean_object* v___y_1808_, lean_object* v___y_1809_, lean_object* v___y_1810_, lean_object* v___y_1811_){
_start:
{
lean_object* v___x_1813_; 
v___x_1813_ = l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg(v_majorTypeArgs_1789_, v_idxPos_1790_, v_recursorName_1791_, v_typeName_1792_, v_univLevelPos_1793_, v_depElim_1794_, v_recursive_1795_, v_numArgs_1796_, v_majorPos_1797_, v_paramsPos_1798_, v_indicesPos_1799_, v_produceMotive_1800_, v_idx_1801_, v_tacticName_1802_, v_mvarId_1803_, v_majorType_1804_, v_n_1805_, v_i_1806_, v___y_1808_, v___y_1809_, v___y_1810_, v___y_1811_);
return v___x_1813_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___boxed(lean_object** _args){
lean_object* v_majorTypeArgs_1814_ = _args[0];
lean_object* v_idxPos_1815_ = _args[1];
lean_object* v_recursorName_1816_ = _args[2];
lean_object* v_typeName_1817_ = _args[3];
lean_object* v_univLevelPos_1818_ = _args[4];
lean_object* v_depElim_1819_ = _args[5];
lean_object* v_recursive_1820_ = _args[6];
lean_object* v_numArgs_1821_ = _args[7];
lean_object* v_majorPos_1822_ = _args[8];
lean_object* v_paramsPos_1823_ = _args[9];
lean_object* v_indicesPos_1824_ = _args[10];
lean_object* v_produceMotive_1825_ = _args[11];
lean_object* v_idx_1826_ = _args[12];
lean_object* v_tacticName_1827_ = _args[13];
lean_object* v_mvarId_1828_ = _args[14];
lean_object* v_majorType_1829_ = _args[15];
lean_object* v_n_1830_ = _args[16];
lean_object* v_i_1831_ = _args[17];
lean_object* v_a_1832_ = _args[18];
lean_object* v___y_1833_ = _args[19];
lean_object* v___y_1834_ = _args[20];
lean_object* v___y_1835_ = _args[21];
lean_object* v___y_1836_ = _args[22];
lean_object* v___y_1837_ = _args[23];
_start:
{
uint8_t v_depElim_boxed_1838_; uint8_t v_recursive_boxed_1839_; lean_object* v_res_1840_; 
v_depElim_boxed_1838_ = lean_unbox(v_depElim_1819_);
v_recursive_boxed_1839_ = lean_unbox(v_recursive_1820_);
v_res_1840_ = l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat(v_majorTypeArgs_1814_, v_idxPos_1815_, v_recursorName_1816_, v_typeName_1817_, v_univLevelPos_1818_, v_depElim_boxed_1838_, v_recursive_boxed_1839_, v_numArgs_1821_, v_majorPos_1822_, v_paramsPos_1823_, v_indicesPos_1824_, v_produceMotive_1825_, v_idx_1826_, v_tacticName_1827_, v_mvarId_1828_, v_majorType_1829_, v_n_1830_, v_i_1831_, v_a_1832_, v___y_1833_, v___y_1834_, v___y_1835_, v___y_1836_);
lean_dec(v___y_1836_);
lean_dec_ref(v___y_1835_);
lean_dec(v___y_1834_);
lean_dec_ref(v___y_1833_);
lean_dec(v_n_1830_);
lean_dec(v_produceMotive_1825_);
lean_dec(v_indicesPos_1824_);
lean_dec(v_paramsPos_1823_);
lean_dec(v_majorPos_1822_);
lean_dec(v_numArgs_1821_);
lean_dec(v_univLevelPos_1818_);
lean_dec(v_typeName_1817_);
lean_dec(v_recursorName_1816_);
lean_dec(v_idxPos_1815_);
lean_dec_ref(v_majorTypeArgs_1814_);
return v_res_1840_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3(lean_object* v_majorTypeArgs_1841_, lean_object* v_idxPos_1842_, lean_object* v_recursorInfo_1843_, lean_object* v_idx_1844_, lean_object* v_tacticName_1845_, lean_object* v_mvarId_1846_, lean_object* v_majorType_1847_, lean_object* v_n_1848_, lean_object* v_i_1849_, lean_object* v_a_1850_, lean_object* v___y_1851_, lean_object* v___y_1852_, lean_object* v___y_1853_, lean_object* v___y_1854_){
_start:
{
lean_object* v___f_1856_; lean_object* v___f_1857_; lean_object* v___f_1858_; uint8_t v___f_1859_; uint8_t v___f_1860_; lean_object* v___f_1861_; lean_object* v___f_1862_; lean_object* v___f_1863_; lean_object* v___f_1864_; lean_object* v___f_1865_; lean_object* v___x_1866_; 
v___f_1856_ = lean_ctor_get(v_recursorInfo_1843_, 0);
v___f_1857_ = lean_ctor_get(v_recursorInfo_1843_, 1);
v___f_1858_ = lean_ctor_get(v_recursorInfo_1843_, 2);
v___f_1859_ = lean_ctor_get_uint8(v_recursorInfo_1843_, sizeof(void*)*8);
v___f_1860_ = lean_ctor_get_uint8(v_recursorInfo_1843_, sizeof(void*)*8 + 1);
v___f_1861_ = lean_ctor_get(v_recursorInfo_1843_, 3);
v___f_1862_ = lean_ctor_get(v_recursorInfo_1843_, 4);
v___f_1863_ = lean_ctor_get(v_recursorInfo_1843_, 5);
v___f_1864_ = lean_ctor_get(v_recursorInfo_1843_, 6);
v___f_1865_ = lean_ctor_get(v_recursorInfo_1843_, 7);
v___x_1866_ = l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___flat___redArg(v_majorTypeArgs_1841_, v_idxPos_1842_, v___f_1856_, v___f_1857_, v___f_1858_, v___f_1859_, v___f_1860_, v___f_1861_, v___f_1862_, v___f_1863_, v___f_1864_, v___f_1865_, v_idx_1844_, v_tacticName_1845_, v_mvarId_1846_, v_majorType_1847_, v_n_1848_, v_i_1849_, v___y_1851_, v___y_1852_, v___y_1853_, v___y_1854_);
return v___x_1866_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3___boxed(lean_object* v_majorTypeArgs_1867_, lean_object* v_idxPos_1868_, lean_object* v_recursorInfo_1869_, lean_object* v_idx_1870_, lean_object* v_tacticName_1871_, lean_object* v_mvarId_1872_, lean_object* v_majorType_1873_, lean_object* v_n_1874_, lean_object* v_i_1875_, lean_object* v_a_1876_, lean_object* v___y_1877_, lean_object* v___y_1878_, lean_object* v___y_1879_, lean_object* v___y_1880_, lean_object* v___y_1881_){
_start:
{
lean_object* v_res_1882_; 
v_res_1882_ = l___private_Init_Data_Nat_Control_0__Nat_forM_loop___at___00Lean_Meta_getMajorTypeIndices_spec__3(v_majorTypeArgs_1867_, v_idxPos_1868_, v_recursorInfo_1869_, v_idx_1870_, v_tacticName_1871_, v_mvarId_1872_, v_majorType_1873_, v_n_1874_, v_i_1875_, v_a_1876_, v___y_1877_, v___y_1878_, v___y_1879_, v___y_1880_);
lean_dec(v___y_1880_);
lean_dec_ref(v___y_1879_);
lean_dec(v___y_1878_);
lean_dec_ref(v___y_1877_);
lean_dec(v_n_1874_);
lean_dec_ref(v_recursorInfo_1869_);
lean_dec(v_idxPos_1868_);
lean_dec_ref(v_majorTypeArgs_1867_);
return v_res_1882_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwNamedError___at___00Lean_Meta_mkRecursorAppPrefix_spec__1___redArg(lean_object* v_name_1883_, lean_object* v_msg_1884_, lean_object* v___y_1885_, lean_object* v___y_1886_, lean_object* v___y_1887_, lean_object* v___y_1888_){
_start:
{
lean_object* v_ref_1890_; lean_object* v_msg_1891_; lean_object* v___x_1892_; lean_object* v_a_1893_; lean_object* v___x_1895_; uint8_t v_isShared_1896_; uint8_t v_isSharedCheck_1901_; 
v_ref_1890_ = lean_ctor_get(v___y_1887_, 2);
v_msg_1891_ = l_Lean_MessageData_tagWithErrorName(v_msg_1884_, v_name_1883_);
v___x_1892_ = l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__1_spec__2(v_msg_1891_, v___y_1885_, v___y_1886_, v___y_1887_, v___y_1888_);
v_a_1893_ = lean_ctor_get(v___x_1892_, 0);
v_isSharedCheck_1901_ = !lean_is_exclusive(v___x_1892_);
if (v_isSharedCheck_1901_ == 0)
{
v___x_1895_ = v___x_1892_;
v_isShared_1896_ = v_isSharedCheck_1901_;
goto v_resetjp_1894_;
}
else
{
lean_inc(v_a_1893_);
lean_dec(v___x_1892_);
v___x_1895_ = lean_box(0);
v_isShared_1896_ = v_isSharedCheck_1901_;
goto v_resetjp_1894_;
}
v_resetjp_1894_:
{
lean_object* v___x_1897_; lean_object* v___x_1899_; 
lean_inc(v_ref_1890_);
v___x_1897_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1897_, 0, v_ref_1890_);
lean_ctor_set(v___x_1897_, 1, v_a_1893_);
if (v_isShared_1896_ == 0)
{
lean_ctor_set_tag(v___x_1895_, 1);
lean_ctor_set(v___x_1895_, 0, v___x_1897_);
v___x_1899_ = v___x_1895_;
goto v_reusejp_1898_;
}
else
{
lean_object* v_reuseFailAlloc_1900_; 
v_reuseFailAlloc_1900_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1900_, 0, v___x_1897_);
v___x_1899_ = v_reuseFailAlloc_1900_;
goto v_reusejp_1898_;
}
v_reusejp_1898_:
{
return v___x_1899_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwNamedError___at___00Lean_Meta_mkRecursorAppPrefix_spec__1___redArg___boxed(lean_object* v_name_1902_, lean_object* v_msg_1903_, lean_object* v___y_1904_, lean_object* v___y_1905_, lean_object* v___y_1906_, lean_object* v___y_1907_, lean_object* v___y_1908_){
_start:
{
lean_object* v_res_1909_; 
v_res_1909_ = l_Lean_throwNamedError___at___00Lean_Meta_mkRecursorAppPrefix_spec__1___redArg(v_name_1902_, v_msg_1903_, v___y_1904_, v___y_1905_, v___y_1906_, v___y_1907_);
lean_dec(v___y_1907_);
lean_dec_ref(v___y_1906_);
lean_dec(v___y_1905_);
lean_dec_ref(v___y_1904_);
return v_res_1909_;
}
}
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Meta_mkRecursorAppPrefix_spec__0(lean_object* v_a_1910_, lean_object* v___x_1911_, lean_object* v_tacticName_1912_, lean_object* v_mvarId_1913_, lean_object* v_x_1914_, lean_object* v_x_1915_, lean_object* v___y_1916_, lean_object* v___y_1917_, lean_object* v___y_1918_, lean_object* v___y_1919_){
_start:
{
if (lean_obj_tag(v_x_1915_) == 0)
{
lean_object* v___x_1921_; 
lean_dec(v_mvarId_1913_);
lean_dec(v_tacticName_1912_);
lean_dec(v_a_1910_);
v___x_1921_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1921_, 0, v_x_1914_);
return v___x_1921_;
}
else
{
lean_object* v_head_1922_; 
v_head_1922_ = lean_ctor_get(v_x_1915_, 0);
if (lean_obj_tag(v_head_1922_) == 0)
{
lean_object* v_tail_1923_; lean_object* v_fst_1924_; lean_object* v___x_1926_; uint8_t v_isShared_1927_; uint8_t v_isSharedCheck_1935_; 
v_tail_1923_ = lean_ctor_get(v_x_1915_, 1);
v_fst_1924_ = lean_ctor_get(v_x_1914_, 0);
v_isSharedCheck_1935_ = !lean_is_exclusive(v_x_1914_);
if (v_isSharedCheck_1935_ == 0)
{
lean_object* v_unused_1936_; 
v_unused_1936_ = lean_ctor_get(v_x_1914_, 1);
lean_dec(v_unused_1936_);
v___x_1926_ = v_x_1914_;
v_isShared_1927_ = v_isSharedCheck_1935_;
goto v_resetjp_1925_;
}
else
{
lean_inc(v_fst_1924_);
lean_dec(v_x_1914_);
v___x_1926_ = lean_box(0);
v_isShared_1927_ = v_isSharedCheck_1935_;
goto v_resetjp_1925_;
}
v_resetjp_1925_:
{
lean_object* v___x_1928_; uint8_t v___x_1929_; lean_object* v___x_1930_; lean_object* v___x_1932_; 
lean_inc(v_a_1910_);
v___x_1928_ = lean_array_push(v_fst_1924_, v_a_1910_);
v___x_1929_ = 1;
v___x_1930_ = lean_box(v___x_1929_);
if (v_isShared_1927_ == 0)
{
lean_ctor_set(v___x_1926_, 1, v___x_1930_);
lean_ctor_set(v___x_1926_, 0, v___x_1928_);
v___x_1932_ = v___x_1926_;
goto v_reusejp_1931_;
}
else
{
lean_object* v_reuseFailAlloc_1934_; 
v_reuseFailAlloc_1934_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1934_, 0, v___x_1928_);
lean_ctor_set(v_reuseFailAlloc_1934_, 1, v___x_1930_);
v___x_1932_ = v_reuseFailAlloc_1934_;
goto v_reusejp_1931_;
}
v_reusejp_1931_:
{
v_x_1914_ = v___x_1932_;
v_x_1915_ = v_tail_1923_;
goto _start;
}
}
}
else
{
lean_object* v_tail_1937_; lean_object* v_fst_1938_; lean_object* v_snd_1939_; lean_object* v___x_1941_; uint8_t v_isShared_1942_; uint8_t v_isSharedCheck_1956_; 
v_tail_1937_ = lean_ctor_get(v_x_1915_, 1);
v_fst_1938_ = lean_ctor_get(v_x_1914_, 0);
v_snd_1939_ = lean_ctor_get(v_x_1914_, 1);
v_isSharedCheck_1956_ = !lean_is_exclusive(v_x_1914_);
if (v_isSharedCheck_1956_ == 0)
{
v___x_1941_ = v_x_1914_;
v_isShared_1942_ = v_isSharedCheck_1956_;
goto v_resetjp_1940_;
}
else
{
lean_inc(v_snd_1939_);
lean_inc(v_fst_1938_);
lean_dec(v_x_1914_);
v___x_1941_ = lean_box(0);
v_isShared_1942_ = v_isSharedCheck_1956_;
goto v_resetjp_1940_;
}
v_resetjp_1940_:
{
lean_object* v_idx_1943_; lean_object* v___x_1944_; uint8_t v___x_1945_; 
v_idx_1943_ = lean_ctor_get(v_head_1922_, 0);
v___x_1944_ = lean_array_get_size(v___x_1911_);
v___x_1945_ = lean_nat_dec_le(v___x_1944_, v_idx_1943_);
if (v___x_1945_ == 0)
{
lean_object* v___x_1946_; lean_object* v___x_1947_; lean_object* v___x_1949_; 
v___x_1946_ = lean_array_fget_borrowed(v___x_1911_, v_idx_1943_);
lean_inc(v___x_1946_);
v___x_1947_ = lean_array_push(v_fst_1938_, v___x_1946_);
if (v_isShared_1942_ == 0)
{
lean_ctor_set(v___x_1941_, 0, v___x_1947_);
v___x_1949_ = v___x_1941_;
goto v_reusejp_1948_;
}
else
{
lean_object* v_reuseFailAlloc_1951_; 
v_reuseFailAlloc_1951_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1951_, 0, v___x_1947_);
lean_ctor_set(v_reuseFailAlloc_1951_, 1, v_snd_1939_);
v___x_1949_ = v_reuseFailAlloc_1951_;
goto v_reusejp_1948_;
}
v_reusejp_1948_:
{
v_x_1914_ = v___x_1949_;
v_x_1915_ = v_tail_1937_;
goto _start;
}
}
else
{
lean_object* v___x_1952_; lean_object* v___x_1953_; 
lean_del_object(v___x_1941_);
lean_dec(v_snd_1939_);
lean_dec(v_fst_1938_);
v___x_1952_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__9, &l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__9_once, _init_l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__9);
lean_inc(v_mvarId_1913_);
lean_inc(v_tacticName_1912_);
v___x_1953_ = l_Lean_Meta_throwTacticEx___redArg(v_tacticName_1912_, v_mvarId_1913_, v___x_1952_, v___y_1916_, v___y_1917_, v___y_1918_, v___y_1919_);
if (lean_obj_tag(v___x_1953_) == 0)
{
lean_object* v_a_1954_; 
v_a_1954_ = lean_ctor_get(v___x_1953_, 0);
lean_inc(v_a_1954_);
lean_dec_ref_known(v___x_1953_, 1);
v_x_1914_ = v_a_1954_;
v_x_1915_ = v_tail_1937_;
goto _start;
}
else
{
lean_dec(v_mvarId_1913_);
lean_dec(v_tacticName_1912_);
lean_dec(v_a_1910_);
return v___x_1953_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Meta_mkRecursorAppPrefix_spec__0___boxed(lean_object* v_a_1957_, lean_object* v___x_1958_, lean_object* v_tacticName_1959_, lean_object* v_mvarId_1960_, lean_object* v_x_1961_, lean_object* v_x_1962_, lean_object* v___y_1963_, lean_object* v___y_1964_, lean_object* v___y_1965_, lean_object* v___y_1966_, lean_object* v___y_1967_){
_start:
{
lean_object* v_res_1968_; 
v_res_1968_ = l_List_foldlM___at___00Lean_Meta_mkRecursorAppPrefix_spec__0(v_a_1957_, v___x_1958_, v_tacticName_1959_, v_mvarId_1960_, v_x_1961_, v_x_1962_, v___y_1963_, v___y_1964_, v___y_1965_, v___y_1966_);
lean_dec(v___y_1966_);
lean_dec_ref(v___y_1965_);
lean_dec(v___y_1964_);
lean_dec_ref(v___y_1963_);
lean_dec(v_x_1962_);
lean_dec_ref(v___x_1958_);
return v_res_1968_;
}
}
static lean_object* _init_l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__8(void){
_start:
{
lean_object* v___x_1984_; lean_object* v___x_1985_; 
v___x_1984_ = ((lean_object*)(l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__7));
v___x_1985_ = l_Lean_stringToMessageData(v___x_1984_);
return v___x_1985_;
}
}
static lean_object* _init_l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__10(void){
_start:
{
lean_object* v___x_1987_; lean_object* v___x_1988_; 
v___x_1987_ = ((lean_object*)(l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__9));
v___x_1988_ = l_Lean_stringToMessageData(v___x_1987_);
return v___x_1988_;
}
}
static lean_object* _init_l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__13(void){
_start:
{
lean_object* v___x_1992_; lean_object* v___x_1993_; 
v___x_1992_ = ((lean_object*)(l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__12));
v___x_1993_ = l_Lean_MessageData_ofFormat(v___x_1992_);
return v___x_1993_;
}
}
static lean_object* _init_l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__14(void){
_start:
{
lean_object* v___x_1994_; lean_object* v___x_1995_; 
v___x_1994_ = lean_obj_once(&l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__13, &l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__13_once, _init_l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__13);
v___x_1995_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1995_, 0, v___x_1994_);
return v___x_1995_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat(lean_object* v_recursorName_1996_, lean_object* v_typeName_1997_, lean_object* v_univLevelPos_1998_, uint8_t v_depElim_1999_, uint8_t v_recursive_2000_, lean_object* v_numArgs_2001_, lean_object* v_majorPos_2002_, lean_object* v_paramsPos_2003_, lean_object* v_indicesPos_2004_, lean_object* v_produceMotive_2005_, lean_object* v_a_2006_, lean_object* v_tacticName_2007_, lean_object* v_mvarId_2008_, lean_object* v_indices_2009_, lean_object* v_a_2010_, lean_object* v_major_2011_, lean_object* v_x_2012_, lean_object* v_x_2013_, lean_object* v_x_2014_, lean_object* v___y_2015_, lean_object* v___y_2016_, lean_object* v___y_2017_, lean_object* v___y_2018_){
_start:
{
if (lean_obj_tag(v_x_2012_) == 5)
{
lean_object* v_fn_2020_; lean_object* v_arg_2021_; lean_object* v___x_2022_; lean_object* v___x_2023_; lean_object* v___x_2024_; 
v_fn_2020_ = lean_ctor_get(v_x_2012_, 0);
lean_inc_ref(v_fn_2020_);
v_arg_2021_ = lean_ctor_get(v_x_2012_, 1);
lean_inc_ref(v_arg_2021_);
lean_dec_ref_known(v_x_2012_, 2);
v___x_2022_ = lean_array_set(v_x_2013_, v_x_2014_, v_arg_2021_);
v___x_2023_ = lean_unsigned_to_nat(1u);
v___x_2024_ = lean_nat_sub(v_x_2014_, v___x_2023_);
lean_dec(v_x_2014_);
v_x_2012_ = v_fn_2020_;
v_x_2013_ = v___x_2022_;
v_x_2014_ = v___x_2024_;
goto _start;
}
else
{
lean_dec(v_x_2014_);
if (lean_obj_tag(v_x_2012_) == 4)
{
lean_object* v_us_2026_; lean_object* v___x_2027_; uint8_t v___x_2028_; lean_object* v___y_2030_; lean_object* v_motive_2031_; lean_object* v___y_2032_; lean_object* v___y_2033_; lean_object* v___y_2034_; lean_object* v___y_2035_; lean_object* v___x_2048_; lean_object* v___x_2049_; 
v_us_2026_ = lean_ctor_get(v_x_2012_, 1);
lean_inc(v_us_2026_);
lean_dec_ref_known(v_x_2012_, 2);
v___x_2027_ = lean_array_mk(v_us_2026_);
v___x_2028_ = 0;
v___x_2048_ = ((lean_object*)(l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__1));
lean_inc(v_mvarId_2008_);
lean_inc(v_tacticName_2007_);
lean_inc(v_a_2006_);
v___x_2049_ = l_List_foldlM___at___00Lean_Meta_mkRecursorAppPrefix_spec__0(v_a_2006_, v___x_2027_, v_tacticName_2007_, v_mvarId_2008_, v___x_2048_, v_univLevelPos_1998_, v___y_2015_, v___y_2016_, v___y_2017_, v___y_2018_);
lean_dec_ref(v___x_2027_);
if (lean_obj_tag(v___x_2049_) == 0)
{
lean_object* v_a_2050_; lean_object* v_fst_2051_; lean_object* v_snd_2052_; lean_object* v___x_2054_; uint8_t v_isShared_2055_; uint8_t v_isSharedCheck_2096_; 
v_a_2050_ = lean_ctor_get(v___x_2049_, 0);
lean_inc(v_a_2050_);
lean_dec_ref_known(v___x_2049_, 1);
v_fst_2051_ = lean_ctor_get(v_a_2050_, 0);
v_snd_2052_ = lean_ctor_get(v_a_2050_, 1);
v_isSharedCheck_2096_ = !lean_is_exclusive(v_a_2050_);
if (v_isSharedCheck_2096_ == 0)
{
v___x_2054_ = v_a_2050_;
v_isShared_2055_ = v_isSharedCheck_2096_;
goto v_resetjp_2053_;
}
else
{
lean_inc(v_snd_2052_);
lean_inc(v_fst_2051_);
lean_dec(v_a_2050_);
v___x_2054_ = lean_box(0);
v_isShared_2055_ = v_isSharedCheck_2096_;
goto v_resetjp_2053_;
}
v_resetjp_2053_:
{
lean_object* v___y_2057_; lean_object* v___y_2058_; lean_object* v___y_2059_; lean_object* v___y_2060_; uint8_t v___x_2076_; 
v___x_2076_ = lean_unbox(v_snd_2052_);
lean_dec(v_snd_2052_);
if (v___x_2076_ == 0)
{
uint8_t v___x_2077_; 
v___x_2077_ = l_Lean_Level_isZero(v_a_2006_);
lean_dec(v_a_2006_);
if (v___x_2077_ == 0)
{
lean_object* v___x_2078_; lean_object* v___x_2079_; lean_object* v___x_2080_; lean_object* v___x_2082_; 
lean_dec(v_fst_2051_);
lean_dec_ref(v_x_2013_);
lean_dec_ref(v_major_2011_);
lean_dec_ref(v_a_2010_);
lean_dec(v_paramsPos_2003_);
v___x_2078_ = ((lean_object*)(l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__6));
v___x_2079_ = lean_obj_once(&l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__8, &l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__8_once, _init_l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__8);
v___x_2080_ = l_Lean_MessageData_ofName(v_recursorName_1996_);
if (v_isShared_2055_ == 0)
{
lean_ctor_set_tag(v___x_2054_, 7);
lean_ctor_set(v___x_2054_, 1, v___x_2080_);
lean_ctor_set(v___x_2054_, 0, v___x_2079_);
v___x_2082_ = v___x_2054_;
goto v_reusejp_2081_;
}
else
{
lean_object* v_reuseFailAlloc_2095_; 
v_reuseFailAlloc_2095_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2095_, 0, v___x_2079_);
lean_ctor_set(v_reuseFailAlloc_2095_, 1, v___x_2080_);
v___x_2082_ = v_reuseFailAlloc_2095_;
goto v_reusejp_2081_;
}
v_reusejp_2081_:
{
lean_object* v___x_2083_; lean_object* v___x_2084_; lean_object* v___x_2085_; lean_object* v___x_2086_; lean_object* v_a_2087_; lean_object* v___x_2089_; uint8_t v_isShared_2090_; uint8_t v_isSharedCheck_2094_; 
v___x_2083_ = lean_obj_once(&l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__10, &l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__10_once, _init_l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__10);
v___x_2084_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2084_, 0, v___x_2082_);
lean_ctor_set(v___x_2084_, 1, v___x_2083_);
v___x_2085_ = l_Lean_Meta_mkTacticExMsg(v_tacticName_2007_, v_mvarId_2008_, v___x_2084_);
v___x_2086_ = l_Lean_throwNamedError___at___00Lean_Meta_mkRecursorAppPrefix_spec__1___redArg(v___x_2078_, v___x_2085_, v___y_2015_, v___y_2016_, v___y_2017_, v___y_2018_);
v_a_2087_ = lean_ctor_get(v___x_2086_, 0);
v_isSharedCheck_2094_ = !lean_is_exclusive(v___x_2086_);
if (v_isSharedCheck_2094_ == 0)
{
v___x_2089_ = v___x_2086_;
v_isShared_2090_ = v_isSharedCheck_2094_;
goto v_resetjp_2088_;
}
else
{
lean_inc(v_a_2087_);
lean_dec(v___x_2086_);
v___x_2089_ = lean_box(0);
v_isShared_2090_ = v_isSharedCheck_2094_;
goto v_resetjp_2088_;
}
v_resetjp_2088_:
{
lean_object* v___x_2092_; 
if (v_isShared_2090_ == 0)
{
v___x_2092_ = v___x_2089_;
goto v_reusejp_2091_;
}
else
{
lean_object* v_reuseFailAlloc_2093_; 
v_reuseFailAlloc_2093_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2093_, 0, v_a_2087_);
v___x_2092_ = v_reuseFailAlloc_2093_;
goto v_reusejp_2091_;
}
v_reusejp_2091_:
{
return v___x_2092_;
}
}
}
}
else
{
lean_del_object(v___x_2054_);
lean_dec(v_tacticName_2007_);
v___y_2057_ = v___y_2015_;
v___y_2058_ = v___y_2016_;
v___y_2059_ = v___y_2017_;
v___y_2060_ = v___y_2018_;
goto v___jp_2056_;
}
}
else
{
lean_del_object(v___x_2054_);
lean_dec(v_tacticName_2007_);
lean_dec(v_a_2006_);
v___y_2057_ = v___y_2015_;
v___y_2058_ = v___y_2016_;
v___y_2059_ = v___y_2017_;
v___y_2060_ = v___y_2018_;
goto v___jp_2056_;
}
v___jp_2056_:
{
lean_object* v___x_2061_; lean_object* v___x_2062_; lean_object* v___x_2063_; 
v___x_2061_ = lean_array_to_list(v_fst_2051_);
v___x_2062_ = l_Lean_mkConst(v_recursorName_1996_, v___x_2061_);
v___x_2063_ = l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams(v_mvarId_2008_, v_x_2013_, v_paramsPos_2003_, v___x_2062_, v___y_2057_, v___y_2058_, v___y_2059_, v___y_2060_);
lean_dec_ref(v_x_2013_);
if (lean_obj_tag(v___x_2063_) == 0)
{
if (v_depElim_1999_ == 0)
{
lean_object* v_a_2064_; 
lean_dec_ref(v_major_2011_);
v_a_2064_ = lean_ctor_get(v___x_2063_, 0);
lean_inc(v_a_2064_);
lean_dec_ref_known(v___x_2063_, 1);
v___y_2030_ = v_a_2064_;
v_motive_2031_ = v_a_2010_;
v___y_2032_ = v___y_2057_;
v___y_2033_ = v___y_2058_;
v___y_2034_ = v___y_2059_;
v___y_2035_ = v___y_2060_;
goto v___jp_2029_;
}
else
{
lean_object* v_a_2065_; lean_object* v___x_2066_; 
v_a_2065_ = lean_ctor_get(v___x_2063_, 0);
lean_inc(v_a_2065_);
lean_dec_ref_known(v___x_2063_, 1);
lean_inc(v___y_2060_);
lean_inc_ref(v___y_2059_);
lean_inc(v___y_2058_);
lean_inc_ref(v___y_2057_);
lean_inc_ref(v_major_2011_);
v___x_2066_ = lean_infer_type(v_major_2011_, v___y_2057_, v___y_2058_, v___y_2059_, v___y_2060_);
if (lean_obj_tag(v___x_2066_) == 0)
{
lean_object* v_a_2067_; lean_object* v___x_2068_; lean_object* v___x_2069_; lean_object* v___x_2070_; lean_object* v___x_2071_; 
v_a_2067_ = lean_ctor_get(v___x_2066_, 0);
lean_inc(v_a_2067_);
lean_dec_ref_known(v___x_2066_, 1);
v___x_2068_ = lean_unsigned_to_nat(1u);
v___x_2069_ = lean_mk_empty_array_with_capacity(v___x_2068_);
v___x_2070_ = lean_array_push(v___x_2069_, v_major_2011_);
v___x_2071_ = l_Lean_Expr_abstractM(v_a_2010_, v___x_2070_, v___y_2057_, v___y_2058_, v___y_2059_, v___y_2060_);
lean_dec_ref(v___x_2070_);
if (lean_obj_tag(v___x_2071_) == 0)
{
lean_object* v_a_2072_; lean_object* v___x_2073_; uint8_t v___x_2074_; lean_object* v___x_2075_; 
v_a_2072_ = lean_ctor_get(v___x_2071_, 0);
lean_inc(v_a_2072_);
lean_dec_ref_known(v___x_2071_, 1);
v___x_2073_ = ((lean_object*)(l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__3));
v___x_2074_ = 0;
v___x_2075_ = l_Lean_mkLambda(v___x_2073_, v___x_2074_, v_a_2067_, v_a_2072_);
v___y_2030_ = v_a_2065_;
v_motive_2031_ = v___x_2075_;
v___y_2032_ = v___y_2057_;
v___y_2033_ = v___y_2058_;
v___y_2034_ = v___y_2059_;
v___y_2035_ = v___y_2060_;
goto v___jp_2029_;
}
else
{
lean_dec(v_a_2067_);
lean_dec(v_a_2065_);
return v___x_2071_;
}
}
else
{
lean_dec(v_a_2065_);
lean_dec_ref(v_major_2011_);
lean_dec_ref(v_a_2010_);
return v___x_2066_;
}
}
}
else
{
lean_dec_ref(v_major_2011_);
lean_dec_ref(v_a_2010_);
return v___x_2063_;
}
}
}
}
else
{
lean_object* v_a_2097_; lean_object* v___x_2099_; uint8_t v_isShared_2100_; uint8_t v_isSharedCheck_2104_; 
lean_dec_ref(v_x_2013_);
lean_dec_ref(v_major_2011_);
lean_dec_ref(v_a_2010_);
lean_dec(v_mvarId_2008_);
lean_dec(v_tacticName_2007_);
lean_dec(v_a_2006_);
lean_dec(v_paramsPos_2003_);
lean_dec(v_recursorName_1996_);
v_a_2097_ = lean_ctor_get(v___x_2049_, 0);
v_isSharedCheck_2104_ = !lean_is_exclusive(v___x_2049_);
if (v_isSharedCheck_2104_ == 0)
{
v___x_2099_ = v___x_2049_;
v_isShared_2100_ = v_isSharedCheck_2104_;
goto v_resetjp_2098_;
}
else
{
lean_inc(v_a_2097_);
lean_dec(v___x_2049_);
v___x_2099_ = lean_box(0);
v_isShared_2100_ = v_isSharedCheck_2104_;
goto v_resetjp_2098_;
}
v_resetjp_2098_:
{
lean_object* v___x_2102_; 
if (v_isShared_2100_ == 0)
{
v___x_2102_ = v___x_2099_;
goto v_reusejp_2101_;
}
else
{
lean_object* v_reuseFailAlloc_2103_; 
v_reuseFailAlloc_2103_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2103_, 0, v_a_2097_);
v___x_2102_ = v_reuseFailAlloc_2103_;
goto v_reusejp_2101_;
}
v_reusejp_2101_:
{
return v___x_2102_;
}
}
}
v___jp_2029_:
{
uint8_t v___x_2036_; uint8_t v___x_2037_; lean_object* v___x_2038_; 
v___x_2036_ = 1;
v___x_2037_ = 1;
v___x_2038_ = l_Lean_Meta_mkLambdaFVars(v_indices_2009_, v_motive_2031_, v___x_2028_, v___x_2036_, v___x_2028_, v___x_2036_, v___x_2037_, v___y_2032_, v___y_2033_, v___y_2034_, v___y_2035_);
if (lean_obj_tag(v___x_2038_) == 0)
{
lean_object* v_a_2039_; lean_object* v___x_2041_; uint8_t v_isShared_2042_; uint8_t v_isSharedCheck_2047_; 
v_a_2039_ = lean_ctor_get(v___x_2038_, 0);
v_isSharedCheck_2047_ = !lean_is_exclusive(v___x_2038_);
if (v_isSharedCheck_2047_ == 0)
{
v___x_2041_ = v___x_2038_;
v_isShared_2042_ = v_isSharedCheck_2047_;
goto v_resetjp_2040_;
}
else
{
lean_inc(v_a_2039_);
lean_dec(v___x_2038_);
v___x_2041_ = lean_box(0);
v_isShared_2042_ = v_isSharedCheck_2047_;
goto v_resetjp_2040_;
}
v_resetjp_2040_:
{
lean_object* v___x_2043_; lean_object* v___x_2045_; 
v___x_2043_ = l_Lean_Expr_app___override(v___y_2030_, v_a_2039_);
if (v_isShared_2042_ == 0)
{
lean_ctor_set(v___x_2041_, 0, v___x_2043_);
v___x_2045_ = v___x_2041_;
goto v_reusejp_2044_;
}
else
{
lean_object* v_reuseFailAlloc_2046_; 
v_reuseFailAlloc_2046_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2046_, 0, v___x_2043_);
v___x_2045_ = v_reuseFailAlloc_2046_;
goto v_reusejp_2044_;
}
v_reusejp_2044_:
{
return v___x_2045_;
}
}
}
else
{
lean_dec_ref(v___y_2030_);
return v___x_2038_;
}
}
}
else
{
lean_object* v___x_2105_; lean_object* v___x_2106_; 
lean_dec_ref(v_x_2013_);
lean_dec_ref(v_x_2012_);
lean_dec_ref(v_major_2011_);
lean_dec_ref(v_a_2010_);
lean_dec(v_a_2006_);
lean_dec(v_paramsPos_2003_);
lean_dec(v_recursorName_1996_);
v___x_2105_ = lean_obj_once(&l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__14, &l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__14_once, _init_l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__14);
v___x_2106_ = l_Lean_Meta_throwTacticEx___redArg(v_tacticName_2007_, v_mvarId_2008_, v___x_2105_, v___y_2015_, v___y_2016_, v___y_2017_, v___y_2018_);
return v___x_2106_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___boxed(lean_object** _args){
lean_object* v_recursorName_2107_ = _args[0];
lean_object* v_typeName_2108_ = _args[1];
lean_object* v_univLevelPos_2109_ = _args[2];
lean_object* v_depElim_2110_ = _args[3];
lean_object* v_recursive_2111_ = _args[4];
lean_object* v_numArgs_2112_ = _args[5];
lean_object* v_majorPos_2113_ = _args[6];
lean_object* v_paramsPos_2114_ = _args[7];
lean_object* v_indicesPos_2115_ = _args[8];
lean_object* v_produceMotive_2116_ = _args[9];
lean_object* v_a_2117_ = _args[10];
lean_object* v_tacticName_2118_ = _args[11];
lean_object* v_mvarId_2119_ = _args[12];
lean_object* v_indices_2120_ = _args[13];
lean_object* v_a_2121_ = _args[14];
lean_object* v_major_2122_ = _args[15];
lean_object* v_x_2123_ = _args[16];
lean_object* v_x_2124_ = _args[17];
lean_object* v_x_2125_ = _args[18];
lean_object* v___y_2126_ = _args[19];
lean_object* v___y_2127_ = _args[20];
lean_object* v___y_2128_ = _args[21];
lean_object* v___y_2129_ = _args[22];
lean_object* v___y_2130_ = _args[23];
_start:
{
uint8_t v_depElim_boxed_2131_; uint8_t v_recursive_boxed_2132_; lean_object* v_res_2133_; 
v_depElim_boxed_2131_ = lean_unbox(v_depElim_2110_);
v_recursive_boxed_2132_ = lean_unbox(v_recursive_2111_);
v_res_2133_ = l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat(v_recursorName_2107_, v_typeName_2108_, v_univLevelPos_2109_, v_depElim_boxed_2131_, v_recursive_boxed_2132_, v_numArgs_2112_, v_majorPos_2113_, v_paramsPos_2114_, v_indicesPos_2115_, v_produceMotive_2116_, v_a_2117_, v_tacticName_2118_, v_mvarId_2119_, v_indices_2120_, v_a_2121_, v_major_2122_, v_x_2123_, v_x_2124_, v_x_2125_, v___y_2126_, v___y_2127_, v___y_2128_, v___y_2129_);
lean_dec(v___y_2129_);
lean_dec_ref(v___y_2128_);
lean_dec(v___y_2127_);
lean_dec_ref(v___y_2126_);
lean_dec_ref(v_indices_2120_);
lean_dec(v_produceMotive_2116_);
lean_dec(v_indicesPos_2115_);
lean_dec(v_majorPos_2113_);
lean_dec(v_numArgs_2112_);
lean_dec(v_univLevelPos_2109_);
lean_dec(v_typeName_2108_);
return v_res_2133_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2(lean_object* v_a_2134_, lean_object* v_tacticName_2135_, lean_object* v_mvarId_2136_, lean_object* v_recursorInfo_2137_, lean_object* v_indices_2138_, lean_object* v_a_2139_, lean_object* v_major_2140_, lean_object* v_x_2141_, lean_object* v_x_2142_, lean_object* v_x_2143_, lean_object* v___y_2144_, lean_object* v___y_2145_, lean_object* v___y_2146_, lean_object* v___y_2147_){
_start:
{
if (lean_obj_tag(v_x_2141_) == 5)
{
lean_object* v_fn_2149_; lean_object* v_arg_2150_; lean_object* v___f_2151_; lean_object* v___f_2152_; lean_object* v___f_2153_; uint8_t v___f_2154_; uint8_t v___f_2155_; lean_object* v___f_2156_; lean_object* v___f_2157_; lean_object* v___f_2158_; lean_object* v___f_2159_; lean_object* v___f_2160_; lean_object* v___x_2161_; lean_object* v___x_2162_; lean_object* v___x_2163_; lean_object* v___x_2164_; 
v_fn_2149_ = lean_ctor_get(v_x_2141_, 0);
lean_inc_ref(v_fn_2149_);
v_arg_2150_ = lean_ctor_get(v_x_2141_, 1);
lean_inc_ref(v_arg_2150_);
lean_dec_ref_known(v_x_2141_, 2);
v___f_2151_ = lean_ctor_get(v_recursorInfo_2137_, 0);
lean_inc(v___f_2151_);
v___f_2152_ = lean_ctor_get(v_recursorInfo_2137_, 1);
lean_inc(v___f_2152_);
v___f_2153_ = lean_ctor_get(v_recursorInfo_2137_, 2);
lean_inc(v___f_2153_);
v___f_2154_ = lean_ctor_get_uint8(v_recursorInfo_2137_, sizeof(void*)*8);
v___f_2155_ = lean_ctor_get_uint8(v_recursorInfo_2137_, sizeof(void*)*8 + 1);
v___f_2156_ = lean_ctor_get(v_recursorInfo_2137_, 3);
lean_inc(v___f_2156_);
v___f_2157_ = lean_ctor_get(v_recursorInfo_2137_, 4);
lean_inc(v___f_2157_);
v___f_2158_ = lean_ctor_get(v_recursorInfo_2137_, 5);
lean_inc(v___f_2158_);
v___f_2159_ = lean_ctor_get(v_recursorInfo_2137_, 6);
lean_inc(v___f_2159_);
v___f_2160_ = lean_ctor_get(v_recursorInfo_2137_, 7);
lean_inc(v___f_2160_);
lean_dec_ref(v_recursorInfo_2137_);
v___x_2161_ = lean_array_set(v_x_2142_, v_x_2143_, v_arg_2150_);
v___x_2162_ = lean_unsigned_to_nat(1u);
v___x_2163_ = lean_nat_sub(v_x_2143_, v___x_2162_);
v___x_2164_ = l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat(v___f_2151_, v___f_2152_, v___f_2153_, v___f_2154_, v___f_2155_, v___f_2156_, v___f_2157_, v___f_2158_, v___f_2159_, v___f_2160_, v_a_2134_, v_tacticName_2135_, v_mvarId_2136_, v_indices_2138_, v_a_2139_, v_major_2140_, v_fn_2149_, v___x_2161_, v___x_2163_, v___y_2144_, v___y_2145_, v___y_2146_, v___y_2147_);
lean_dec(v___f_2160_);
lean_dec(v___f_2159_);
lean_dec(v___f_2157_);
lean_dec(v___f_2156_);
lean_dec(v___f_2153_);
lean_dec(v___f_2152_);
return v___x_2164_;
}
else
{
if (lean_obj_tag(v_x_2141_) == 4)
{
lean_object* v_us_2165_; lean_object* v_recursorName_2166_; lean_object* v_univLevelPos_2167_; uint8_t v_depElim_2168_; lean_object* v_paramsPos_2169_; lean_object* v___x_2170_; uint8_t v___x_2171_; lean_object* v___y_2173_; lean_object* v_motive_2174_; lean_object* v___y_2175_; lean_object* v___y_2176_; lean_object* v___y_2177_; lean_object* v___y_2178_; lean_object* v___x_2191_; lean_object* v___x_2192_; 
v_us_2165_ = lean_ctor_get(v_x_2141_, 1);
lean_inc(v_us_2165_);
lean_dec_ref_known(v_x_2141_, 2);
v_recursorName_2166_ = lean_ctor_get(v_recursorInfo_2137_, 0);
lean_inc(v_recursorName_2166_);
v_univLevelPos_2167_ = lean_ctor_get(v_recursorInfo_2137_, 2);
lean_inc(v_univLevelPos_2167_);
v_depElim_2168_ = lean_ctor_get_uint8(v_recursorInfo_2137_, sizeof(void*)*8);
v_paramsPos_2169_ = lean_ctor_get(v_recursorInfo_2137_, 5);
lean_inc(v_paramsPos_2169_);
lean_dec_ref(v_recursorInfo_2137_);
v___x_2170_ = lean_array_mk(v_us_2165_);
v___x_2171_ = 0;
v___x_2191_ = ((lean_object*)(l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__1));
lean_inc(v_mvarId_2136_);
lean_inc(v_tacticName_2135_);
lean_inc(v_a_2134_);
v___x_2192_ = l_List_foldlM___at___00Lean_Meta_mkRecursorAppPrefix_spec__0(v_a_2134_, v___x_2170_, v_tacticName_2135_, v_mvarId_2136_, v___x_2191_, v_univLevelPos_2167_, v___y_2144_, v___y_2145_, v___y_2146_, v___y_2147_);
lean_dec(v_univLevelPos_2167_);
lean_dec_ref(v___x_2170_);
if (lean_obj_tag(v___x_2192_) == 0)
{
lean_object* v_a_2193_; lean_object* v_fst_2194_; lean_object* v_snd_2195_; lean_object* v___x_2197_; uint8_t v_isShared_2198_; uint8_t v_isSharedCheck_2239_; 
v_a_2193_ = lean_ctor_get(v___x_2192_, 0);
lean_inc(v_a_2193_);
lean_dec_ref_known(v___x_2192_, 1);
v_fst_2194_ = lean_ctor_get(v_a_2193_, 0);
v_snd_2195_ = lean_ctor_get(v_a_2193_, 1);
v_isSharedCheck_2239_ = !lean_is_exclusive(v_a_2193_);
if (v_isSharedCheck_2239_ == 0)
{
v___x_2197_ = v_a_2193_;
v_isShared_2198_ = v_isSharedCheck_2239_;
goto v_resetjp_2196_;
}
else
{
lean_inc(v_snd_2195_);
lean_inc(v_fst_2194_);
lean_dec(v_a_2193_);
v___x_2197_ = lean_box(0);
v_isShared_2198_ = v_isSharedCheck_2239_;
goto v_resetjp_2196_;
}
v_resetjp_2196_:
{
lean_object* v___y_2200_; lean_object* v___y_2201_; lean_object* v___y_2202_; lean_object* v___y_2203_; uint8_t v___x_2219_; 
v___x_2219_ = lean_unbox(v_snd_2195_);
lean_dec(v_snd_2195_);
if (v___x_2219_ == 0)
{
uint8_t v___x_2220_; 
v___x_2220_ = l_Lean_Level_isZero(v_a_2134_);
lean_dec(v_a_2134_);
if (v___x_2220_ == 0)
{
lean_object* v___x_2221_; lean_object* v___x_2222_; lean_object* v___x_2223_; lean_object* v___x_2225_; 
lean_dec(v_fst_2194_);
lean_dec(v_paramsPos_2169_);
lean_dec_ref(v_x_2142_);
lean_dec_ref(v_major_2140_);
lean_dec_ref(v_a_2139_);
v___x_2221_ = ((lean_object*)(l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__6));
v___x_2222_ = lean_obj_once(&l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__8, &l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__8_once, _init_l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__8);
v___x_2223_ = l_Lean_MessageData_ofName(v_recursorName_2166_);
if (v_isShared_2198_ == 0)
{
lean_ctor_set_tag(v___x_2197_, 7);
lean_ctor_set(v___x_2197_, 1, v___x_2223_);
lean_ctor_set(v___x_2197_, 0, v___x_2222_);
v___x_2225_ = v___x_2197_;
goto v_reusejp_2224_;
}
else
{
lean_object* v_reuseFailAlloc_2238_; 
v_reuseFailAlloc_2238_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2238_, 0, v___x_2222_);
lean_ctor_set(v_reuseFailAlloc_2238_, 1, v___x_2223_);
v___x_2225_ = v_reuseFailAlloc_2238_;
goto v_reusejp_2224_;
}
v_reusejp_2224_:
{
lean_object* v___x_2226_; lean_object* v___x_2227_; lean_object* v___x_2228_; lean_object* v___x_2229_; lean_object* v_a_2230_; lean_object* v___x_2232_; uint8_t v_isShared_2233_; uint8_t v_isSharedCheck_2237_; 
v___x_2226_ = lean_obj_once(&l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__10, &l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__10_once, _init_l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__10);
v___x_2227_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2227_, 0, v___x_2225_);
lean_ctor_set(v___x_2227_, 1, v___x_2226_);
v___x_2228_ = l_Lean_Meta_mkTacticExMsg(v_tacticName_2135_, v_mvarId_2136_, v___x_2227_);
v___x_2229_ = l_Lean_throwNamedError___at___00Lean_Meta_mkRecursorAppPrefix_spec__1___redArg(v___x_2221_, v___x_2228_, v___y_2144_, v___y_2145_, v___y_2146_, v___y_2147_);
v_a_2230_ = lean_ctor_get(v___x_2229_, 0);
v_isSharedCheck_2237_ = !lean_is_exclusive(v___x_2229_);
if (v_isSharedCheck_2237_ == 0)
{
v___x_2232_ = v___x_2229_;
v_isShared_2233_ = v_isSharedCheck_2237_;
goto v_resetjp_2231_;
}
else
{
lean_inc(v_a_2230_);
lean_dec(v___x_2229_);
v___x_2232_ = lean_box(0);
v_isShared_2233_ = v_isSharedCheck_2237_;
goto v_resetjp_2231_;
}
v_resetjp_2231_:
{
lean_object* v___x_2235_; 
if (v_isShared_2233_ == 0)
{
v___x_2235_ = v___x_2232_;
goto v_reusejp_2234_;
}
else
{
lean_object* v_reuseFailAlloc_2236_; 
v_reuseFailAlloc_2236_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2236_, 0, v_a_2230_);
v___x_2235_ = v_reuseFailAlloc_2236_;
goto v_reusejp_2234_;
}
v_reusejp_2234_:
{
return v___x_2235_;
}
}
}
}
else
{
lean_del_object(v___x_2197_);
lean_dec(v_tacticName_2135_);
v___y_2200_ = v___y_2144_;
v___y_2201_ = v___y_2145_;
v___y_2202_ = v___y_2146_;
v___y_2203_ = v___y_2147_;
goto v___jp_2199_;
}
}
else
{
lean_del_object(v___x_2197_);
lean_dec(v_tacticName_2135_);
lean_dec(v_a_2134_);
v___y_2200_ = v___y_2144_;
v___y_2201_ = v___y_2145_;
v___y_2202_ = v___y_2146_;
v___y_2203_ = v___y_2147_;
goto v___jp_2199_;
}
v___jp_2199_:
{
lean_object* v___x_2204_; lean_object* v___x_2205_; lean_object* v___x_2206_; 
v___x_2204_ = lean_array_to_list(v_fst_2194_);
v___x_2205_ = l_Lean_mkConst(v_recursorName_2166_, v___x_2204_);
v___x_2206_ = l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams(v_mvarId_2136_, v_x_2142_, v_paramsPos_2169_, v___x_2205_, v___y_2200_, v___y_2201_, v___y_2202_, v___y_2203_);
lean_dec_ref(v_x_2142_);
if (lean_obj_tag(v___x_2206_) == 0)
{
if (v_depElim_2168_ == 0)
{
lean_object* v_a_2207_; 
lean_dec_ref(v_major_2140_);
v_a_2207_ = lean_ctor_get(v___x_2206_, 0);
lean_inc(v_a_2207_);
lean_dec_ref_known(v___x_2206_, 1);
v___y_2173_ = v_a_2207_;
v_motive_2174_ = v_a_2139_;
v___y_2175_ = v___y_2200_;
v___y_2176_ = v___y_2201_;
v___y_2177_ = v___y_2202_;
v___y_2178_ = v___y_2203_;
goto v___jp_2172_;
}
else
{
lean_object* v_a_2208_; lean_object* v___x_2209_; 
v_a_2208_ = lean_ctor_get(v___x_2206_, 0);
lean_inc(v_a_2208_);
lean_dec_ref_known(v___x_2206_, 1);
lean_inc(v___y_2203_);
lean_inc_ref(v___y_2202_);
lean_inc(v___y_2201_);
lean_inc_ref(v___y_2200_);
lean_inc_ref(v_major_2140_);
v___x_2209_ = lean_infer_type(v_major_2140_, v___y_2200_, v___y_2201_, v___y_2202_, v___y_2203_);
if (lean_obj_tag(v___x_2209_) == 0)
{
lean_object* v_a_2210_; lean_object* v___x_2211_; lean_object* v___x_2212_; lean_object* v___x_2213_; lean_object* v___x_2214_; 
v_a_2210_ = lean_ctor_get(v___x_2209_, 0);
lean_inc(v_a_2210_);
lean_dec_ref_known(v___x_2209_, 1);
v___x_2211_ = lean_unsigned_to_nat(1u);
v___x_2212_ = lean_mk_empty_array_with_capacity(v___x_2211_);
v___x_2213_ = lean_array_push(v___x_2212_, v_major_2140_);
v___x_2214_ = l_Lean_Expr_abstractM(v_a_2139_, v___x_2213_, v___y_2200_, v___y_2201_, v___y_2202_, v___y_2203_);
lean_dec_ref(v___x_2213_);
if (lean_obj_tag(v___x_2214_) == 0)
{
lean_object* v_a_2215_; lean_object* v___x_2216_; uint8_t v___x_2217_; lean_object* v___x_2218_; 
v_a_2215_ = lean_ctor_get(v___x_2214_, 0);
lean_inc(v_a_2215_);
lean_dec_ref_known(v___x_2214_, 1);
v___x_2216_ = ((lean_object*)(l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__3));
v___x_2217_ = 0;
v___x_2218_ = l_Lean_mkLambda(v___x_2216_, v___x_2217_, v_a_2210_, v_a_2215_);
v___y_2173_ = v_a_2208_;
v_motive_2174_ = v___x_2218_;
v___y_2175_ = v___y_2200_;
v___y_2176_ = v___y_2201_;
v___y_2177_ = v___y_2202_;
v___y_2178_ = v___y_2203_;
goto v___jp_2172_;
}
else
{
lean_dec(v_a_2210_);
lean_dec(v_a_2208_);
return v___x_2214_;
}
}
else
{
lean_dec(v_a_2208_);
lean_dec_ref(v_major_2140_);
lean_dec_ref(v_a_2139_);
return v___x_2209_;
}
}
}
else
{
lean_dec_ref(v_major_2140_);
lean_dec_ref(v_a_2139_);
return v___x_2206_;
}
}
}
}
else
{
lean_object* v_a_2240_; lean_object* v___x_2242_; uint8_t v_isShared_2243_; uint8_t v_isSharedCheck_2247_; 
lean_dec(v_paramsPos_2169_);
lean_dec(v_recursorName_2166_);
lean_dec_ref(v_x_2142_);
lean_dec_ref(v_major_2140_);
lean_dec_ref(v_a_2139_);
lean_dec(v_mvarId_2136_);
lean_dec(v_tacticName_2135_);
lean_dec(v_a_2134_);
v_a_2240_ = lean_ctor_get(v___x_2192_, 0);
v_isSharedCheck_2247_ = !lean_is_exclusive(v___x_2192_);
if (v_isSharedCheck_2247_ == 0)
{
v___x_2242_ = v___x_2192_;
v_isShared_2243_ = v_isSharedCheck_2247_;
goto v_resetjp_2241_;
}
else
{
lean_inc(v_a_2240_);
lean_dec(v___x_2192_);
v___x_2242_ = lean_box(0);
v_isShared_2243_ = v_isSharedCheck_2247_;
goto v_resetjp_2241_;
}
v_resetjp_2241_:
{
lean_object* v___x_2245_; 
if (v_isShared_2243_ == 0)
{
v___x_2245_ = v___x_2242_;
goto v_reusejp_2244_;
}
else
{
lean_object* v_reuseFailAlloc_2246_; 
v_reuseFailAlloc_2246_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2246_, 0, v_a_2240_);
v___x_2245_ = v_reuseFailAlloc_2246_;
goto v_reusejp_2244_;
}
v_reusejp_2244_:
{
return v___x_2245_;
}
}
}
v___jp_2172_:
{
uint8_t v___x_2179_; uint8_t v___x_2180_; lean_object* v___x_2181_; 
v___x_2179_ = 1;
v___x_2180_ = 1;
v___x_2181_ = l_Lean_Meta_mkLambdaFVars(v_indices_2138_, v_motive_2174_, v___x_2171_, v___x_2179_, v___x_2171_, v___x_2179_, v___x_2180_, v___y_2175_, v___y_2176_, v___y_2177_, v___y_2178_);
if (lean_obj_tag(v___x_2181_) == 0)
{
lean_object* v_a_2182_; lean_object* v___x_2184_; uint8_t v_isShared_2185_; uint8_t v_isSharedCheck_2190_; 
v_a_2182_ = lean_ctor_get(v___x_2181_, 0);
v_isSharedCheck_2190_ = !lean_is_exclusive(v___x_2181_);
if (v_isSharedCheck_2190_ == 0)
{
v___x_2184_ = v___x_2181_;
v_isShared_2185_ = v_isSharedCheck_2190_;
goto v_resetjp_2183_;
}
else
{
lean_inc(v_a_2182_);
lean_dec(v___x_2181_);
v___x_2184_ = lean_box(0);
v_isShared_2185_ = v_isSharedCheck_2190_;
goto v_resetjp_2183_;
}
v_resetjp_2183_:
{
lean_object* v___x_2186_; lean_object* v___x_2188_; 
v___x_2186_ = l_Lean_Expr_app___override(v___y_2173_, v_a_2182_);
if (v_isShared_2185_ == 0)
{
lean_ctor_set(v___x_2184_, 0, v___x_2186_);
v___x_2188_ = v___x_2184_;
goto v_reusejp_2187_;
}
else
{
lean_object* v_reuseFailAlloc_2189_; 
v_reuseFailAlloc_2189_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2189_, 0, v___x_2186_);
v___x_2188_ = v_reuseFailAlloc_2189_;
goto v_reusejp_2187_;
}
v_reusejp_2187_:
{
return v___x_2188_;
}
}
}
else
{
lean_dec_ref(v___y_2173_);
return v___x_2181_;
}
}
}
else
{
lean_object* v___x_2248_; lean_object* v___x_2249_; 
lean_dec_ref(v_x_2142_);
lean_dec_ref(v_x_2141_);
lean_dec_ref(v_major_2140_);
lean_dec_ref(v_a_2139_);
lean_dec_ref(v_recursorInfo_2137_);
lean_dec(v_a_2134_);
v___x_2248_ = lean_obj_once(&l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__14, &l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__14_once, _init_l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat___closed__14);
v___x_2249_ = l_Lean_Meta_throwTacticEx___redArg(v_tacticName_2135_, v_mvarId_2136_, v___x_2248_, v___y_2144_, v___y_2145_, v___y_2146_, v___y_2147_);
return v___x_2249_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2___boxed(lean_object* v_a_2250_, lean_object* v_tacticName_2251_, lean_object* v_mvarId_2252_, lean_object* v_recursorInfo_2253_, lean_object* v_indices_2254_, lean_object* v_a_2255_, lean_object* v_major_2256_, lean_object* v_x_2257_, lean_object* v_x_2258_, lean_object* v_x_2259_, lean_object* v___y_2260_, lean_object* v___y_2261_, lean_object* v___y_2262_, lean_object* v___y_2263_, lean_object* v___y_2264_){
_start:
{
lean_object* v_res_2265_; 
v_res_2265_ = l_Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2(v_a_2250_, v_tacticName_2251_, v_mvarId_2252_, v_recursorInfo_2253_, v_indices_2254_, v_a_2255_, v_major_2256_, v_x_2257_, v_x_2258_, v_x_2259_, v___y_2260_, v___y_2261_, v___y_2262_, v___y_2263_);
lean_dec(v___y_2263_);
lean_dec_ref(v___y_2262_);
lean_dec(v___y_2261_);
lean_dec_ref(v___y_2260_);
lean_dec(v_x_2259_);
lean_dec_ref(v_indices_2254_);
return v_res_2265_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_mkRecursorAppPrefix(lean_object* v_mvarId_2266_, lean_object* v_tacticName_2267_, lean_object* v_majorFVarId_2268_, lean_object* v_recursorInfo_2269_, lean_object* v_indices_2270_, lean_object* v_a_2271_, lean_object* v_a_2272_, lean_object* v_a_2273_, lean_object* v_a_2274_){
_start:
{
lean_object* v_major_2276_; lean_object* v___x_2277_; 
lean_inc(v_majorFVarId_2268_);
v_major_2276_ = l_Lean_mkFVar(v_majorFVarId_2268_);
lean_inc(v_mvarId_2266_);
v___x_2277_ = l_Lean_MVarId_getType(v_mvarId_2266_, v_a_2271_, v_a_2272_, v_a_2273_, v_a_2274_);
if (lean_obj_tag(v___x_2277_) == 0)
{
lean_object* v_a_2278_; lean_object* v___x_2279_; 
v_a_2278_ = lean_ctor_get(v___x_2277_, 0);
lean_inc_n(v_a_2278_, 2);
lean_dec_ref_known(v___x_2277_, 1);
v___x_2279_ = l_Lean_Meta_getLevel(v_a_2278_, v_a_2271_, v_a_2272_, v_a_2273_, v_a_2274_);
if (lean_obj_tag(v___x_2279_) == 0)
{
lean_object* v_a_2280_; lean_object* v___x_2281_; 
v_a_2280_ = lean_ctor_get(v___x_2279_, 0);
lean_inc(v_a_2280_);
lean_dec_ref_known(v___x_2279_, 1);
v___x_2281_ = l_Lean_Meta_normalizeLevel(v_a_2280_, v_a_2271_, v_a_2272_, v_a_2273_, v_a_2274_);
if (lean_obj_tag(v___x_2281_) == 0)
{
lean_object* v_a_2282_; lean_object* v___x_2283_; 
v_a_2282_ = lean_ctor_get(v___x_2281_, 0);
lean_inc(v_a_2282_);
lean_dec_ref_known(v___x_2281_, 1);
v___x_2283_ = l_Lean_FVarId_getDecl___redArg(v_majorFVarId_2268_, v_a_2271_, v_a_2273_, v_a_2274_);
if (lean_obj_tag(v___x_2283_) == 0)
{
lean_object* v_a_2284_; lean_object* v_typeName_2285_; lean_object* v___x_2286_; lean_object* v___x_2287_; 
v_a_2284_ = lean_ctor_get(v___x_2283_, 0);
lean_inc(v_a_2284_);
lean_dec_ref_known(v___x_2283_, 1);
v_typeName_2285_ = lean_ctor_get(v_recursorInfo_2269_, 1);
v___x_2286_ = l_Lean_LocalDecl_type(v_a_2284_);
lean_dec(v_a_2284_);
lean_inc_ref(v___x_2286_);
v___x_2287_ = l_Lean_Meta_whnfUntil(v___x_2286_, v_typeName_2285_, v_a_2271_, v_a_2272_, v_a_2273_, v_a_2274_);
if (lean_obj_tag(v___x_2287_) == 0)
{
lean_object* v_a_2288_; 
v_a_2288_ = lean_ctor_get(v___x_2287_, 0);
lean_inc(v_a_2288_);
lean_dec_ref_known(v___x_2287_, 1);
if (lean_obj_tag(v_a_2288_) == 1)
{
lean_object* v_val_2289_; lean_object* v_dummy_2290_; lean_object* v_nargs_2291_; lean_object* v___x_2292_; lean_object* v___x_2293_; lean_object* v___x_2294_; lean_object* v___x_2295_; 
lean_dec_ref(v___x_2286_);
v_val_2289_ = lean_ctor_get(v_a_2288_, 0);
lean_inc(v_val_2289_);
lean_dec_ref_known(v_a_2288_, 1);
v_dummy_2290_ = lean_obj_once(&l_Lean_Meta_getMajorTypeIndices___closed__0, &l_Lean_Meta_getMajorTypeIndices___closed__0_once, _init_l_Lean_Meta_getMajorTypeIndices___closed__0);
v_nargs_2291_ = l_Lean_Expr_getAppNumArgs(v_val_2289_);
lean_inc(v_nargs_2291_);
v___x_2292_ = lean_mk_array(v_nargs_2291_, v_dummy_2290_);
v___x_2293_ = lean_unsigned_to_nat(1u);
v___x_2294_ = lean_nat_sub(v_nargs_2291_, v___x_2293_);
lean_dec(v_nargs_2291_);
v___x_2295_ = l_Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2(v_a_2282_, v_tacticName_2267_, v_mvarId_2266_, v_recursorInfo_2269_, v_indices_2270_, v_a_2278_, v_major_2276_, v_val_2289_, v___x_2292_, v___x_2294_, v_a_2271_, v_a_2272_, v_a_2273_, v_a_2274_);
lean_dec(v___x_2294_);
return v___x_2295_;
}
else
{
lean_object* v___x_2296_; 
lean_dec(v_a_2288_);
lean_dec(v_a_2282_);
lean_dec(v_a_2278_);
lean_dec_ref(v_major_2276_);
lean_dec_ref(v_recursorInfo_2269_);
v___x_2296_ = l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_throwUnexpectedMajorType___redArg(v_tacticName_2267_, v_mvarId_2266_, v___x_2286_, v_a_2271_, v_a_2272_, v_a_2273_, v_a_2274_);
return v___x_2296_;
}
}
else
{
lean_object* v_a_2297_; lean_object* v___x_2299_; uint8_t v_isShared_2300_; uint8_t v_isSharedCheck_2304_; 
lean_dec_ref(v___x_2286_);
lean_dec(v_a_2282_);
lean_dec(v_a_2278_);
lean_dec_ref(v_major_2276_);
lean_dec_ref(v_recursorInfo_2269_);
lean_dec(v_tacticName_2267_);
lean_dec(v_mvarId_2266_);
v_a_2297_ = lean_ctor_get(v___x_2287_, 0);
v_isSharedCheck_2304_ = !lean_is_exclusive(v___x_2287_);
if (v_isSharedCheck_2304_ == 0)
{
v___x_2299_ = v___x_2287_;
v_isShared_2300_ = v_isSharedCheck_2304_;
goto v_resetjp_2298_;
}
else
{
lean_inc(v_a_2297_);
lean_dec(v___x_2287_);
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
lean_dec(v_a_2282_);
lean_dec(v_a_2278_);
lean_dec_ref(v_major_2276_);
lean_dec_ref(v_recursorInfo_2269_);
lean_dec(v_tacticName_2267_);
lean_dec(v_mvarId_2266_);
v_a_2305_ = lean_ctor_get(v___x_2283_, 0);
v_isSharedCheck_2312_ = !lean_is_exclusive(v___x_2283_);
if (v_isSharedCheck_2312_ == 0)
{
v___x_2307_ = v___x_2283_;
v_isShared_2308_ = v_isSharedCheck_2312_;
goto v_resetjp_2306_;
}
else
{
lean_inc(v_a_2305_);
lean_dec(v___x_2283_);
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
lean_dec(v_a_2278_);
lean_dec_ref(v_major_2276_);
lean_dec_ref(v_recursorInfo_2269_);
lean_dec(v_majorFVarId_2268_);
lean_dec(v_tacticName_2267_);
lean_dec(v_mvarId_2266_);
v_a_2313_ = lean_ctor_get(v___x_2281_, 0);
v_isSharedCheck_2320_ = !lean_is_exclusive(v___x_2281_);
if (v_isSharedCheck_2320_ == 0)
{
v___x_2315_ = v___x_2281_;
v_isShared_2316_ = v_isSharedCheck_2320_;
goto v_resetjp_2314_;
}
else
{
lean_inc(v_a_2313_);
lean_dec(v___x_2281_);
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
else
{
lean_object* v_a_2321_; lean_object* v___x_2323_; uint8_t v_isShared_2324_; uint8_t v_isSharedCheck_2328_; 
lean_dec(v_a_2278_);
lean_dec_ref(v_major_2276_);
lean_dec_ref(v_recursorInfo_2269_);
lean_dec(v_majorFVarId_2268_);
lean_dec(v_tacticName_2267_);
lean_dec(v_mvarId_2266_);
v_a_2321_ = lean_ctor_get(v___x_2279_, 0);
v_isSharedCheck_2328_ = !lean_is_exclusive(v___x_2279_);
if (v_isSharedCheck_2328_ == 0)
{
v___x_2323_ = v___x_2279_;
v_isShared_2324_ = v_isSharedCheck_2328_;
goto v_resetjp_2322_;
}
else
{
lean_inc(v_a_2321_);
lean_dec(v___x_2279_);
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
lean_dec_ref(v_major_2276_);
lean_dec_ref(v_recursorInfo_2269_);
lean_dec(v_majorFVarId_2268_);
lean_dec(v_tacticName_2267_);
lean_dec(v_mvarId_2266_);
return v___x_2277_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_mkRecursorAppPrefix___boxed(lean_object* v_mvarId_2329_, lean_object* v_tacticName_2330_, lean_object* v_majorFVarId_2331_, lean_object* v_recursorInfo_2332_, lean_object* v_indices_2333_, lean_object* v_a_2334_, lean_object* v_a_2335_, lean_object* v_a_2336_, lean_object* v_a_2337_, lean_object* v_a_2338_){
_start:
{
lean_object* v_res_2339_; 
v_res_2339_ = l_Lean_Meta_mkRecursorAppPrefix(v_mvarId_2329_, v_tacticName_2330_, v_majorFVarId_2331_, v_recursorInfo_2332_, v_indices_2333_, v_a_2334_, v_a_2335_, v_a_2336_, v_a_2337_);
lean_dec(v_a_2337_);
lean_dec_ref(v_a_2336_);
lean_dec(v_a_2335_);
lean_dec_ref(v_a_2334_);
lean_dec_ref(v_indices_2333_);
return v_res_2339_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwNamedError___at___00Lean_Meta_mkRecursorAppPrefix_spec__1(lean_object* v_00_u03b1_2340_, lean_object* v_name_2341_, lean_object* v_msg_2342_, lean_object* v___y_2343_, lean_object* v___y_2344_, lean_object* v___y_2345_, lean_object* v___y_2346_){
_start:
{
lean_object* v___x_2348_; 
v___x_2348_ = l_Lean_throwNamedError___at___00Lean_Meta_mkRecursorAppPrefix_spec__1___redArg(v_name_2341_, v_msg_2342_, v___y_2343_, v___y_2344_, v___y_2345_, v___y_2346_);
return v___x_2348_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwNamedError___at___00Lean_Meta_mkRecursorAppPrefix_spec__1___boxed(lean_object* v_00_u03b1_2349_, lean_object* v_name_2350_, lean_object* v_msg_2351_, lean_object* v___y_2352_, lean_object* v___y_2353_, lean_object* v___y_2354_, lean_object* v___y_2355_, lean_object* v___y_2356_){
_start:
{
lean_object* v_res_2357_; 
v_res_2357_ = l_Lean_throwNamedError___at___00Lean_Meta_mkRecursorAppPrefix_spec__1(v_00_u03b1_2349_, v_name_2350_, v_msg_2351_, v___y_2352_, v___y_2353_, v___y_2354_, v___y_2355_);
lean_dec(v___y_2355_);
lean_dec_ref(v___y_2354_);
lean_dec(v___y_2353_);
lean_dec_ref(v___y_2352_);
return v_res_2357_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2(lean_object* v_recursorInfo_2358_, lean_object* v_a_2359_, lean_object* v_tacticName_2360_, lean_object* v_mvarId_2361_, lean_object* v_indices_2362_, lean_object* v_a_2363_, lean_object* v_major_2364_, lean_object* v_x_2365_, lean_object* v_x_2366_, lean_object* v_x_2367_, lean_object* v___y_2368_, lean_object* v___y_2369_, lean_object* v___y_2370_, lean_object* v___y_2371_){
_start:
{
lean_object* v___f_2373_; lean_object* v___f_2374_; lean_object* v___f_2375_; uint8_t v___f_2376_; uint8_t v___f_2377_; lean_object* v___f_2378_; lean_object* v___f_2379_; lean_object* v___f_2380_; lean_object* v___f_2381_; lean_object* v___f_2382_; lean_object* v___x_2383_; 
v___f_2373_ = lean_ctor_get(v_recursorInfo_2358_, 0);
lean_inc(v___f_2373_);
v___f_2374_ = lean_ctor_get(v_recursorInfo_2358_, 1);
lean_inc(v___f_2374_);
v___f_2375_ = lean_ctor_get(v_recursorInfo_2358_, 2);
lean_inc(v___f_2375_);
v___f_2376_ = lean_ctor_get_uint8(v_recursorInfo_2358_, sizeof(void*)*8);
v___f_2377_ = lean_ctor_get_uint8(v_recursorInfo_2358_, sizeof(void*)*8 + 1);
v___f_2378_ = lean_ctor_get(v_recursorInfo_2358_, 3);
lean_inc(v___f_2378_);
v___f_2379_ = lean_ctor_get(v_recursorInfo_2358_, 4);
lean_inc(v___f_2379_);
v___f_2380_ = lean_ctor_get(v_recursorInfo_2358_, 5);
lean_inc(v___f_2380_);
v___f_2381_ = lean_ctor_get(v_recursorInfo_2358_, 6);
lean_inc(v___f_2381_);
v___f_2382_ = lean_ctor_get(v_recursorInfo_2358_, 7);
lean_inc(v___f_2382_);
lean_dec_ref(v_recursorInfo_2358_);
v___x_2383_ = l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___flat(v___f_2373_, v___f_2374_, v___f_2375_, v___f_2376_, v___f_2377_, v___f_2378_, v___f_2379_, v___f_2380_, v___f_2381_, v___f_2382_, v_a_2359_, v_tacticName_2360_, v_mvarId_2361_, v_indices_2362_, v_a_2363_, v_major_2364_, v_x_2365_, v_x_2366_, v_x_2367_, v___y_2368_, v___y_2369_, v___y_2370_, v___y_2371_);
lean_dec(v___f_2382_);
lean_dec(v___f_2381_);
lean_dec(v___f_2379_);
lean_dec(v___f_2378_);
lean_dec(v___f_2375_);
lean_dec(v___f_2374_);
return v___x_2383_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2___boxed(lean_object* v_recursorInfo_2384_, lean_object* v_a_2385_, lean_object* v_tacticName_2386_, lean_object* v_mvarId_2387_, lean_object* v_indices_2388_, lean_object* v_a_2389_, lean_object* v_major_2390_, lean_object* v_x_2391_, lean_object* v_x_2392_, lean_object* v_x_2393_, lean_object* v___y_2394_, lean_object* v___y_2395_, lean_object* v___y_2396_, lean_object* v___y_2397_, lean_object* v___y_2398_){
_start:
{
lean_object* v_res_2399_; 
v_res_2399_ = l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_Meta_mkRecursorAppPrefix_spec__2_spec__2(v_recursorInfo_2384_, v_a_2385_, v_tacticName_2386_, v_mvarId_2387_, v_indices_2388_, v_a_2389_, v_major_2390_, v_x_2391_, v_x_2392_, v_x_2393_, v___y_2394_, v___y_2395_, v___y_2396_, v___y_2397_);
lean_dec(v___y_2397_);
lean_dec_ref(v___y_2396_);
lean_dec(v___y_2395_);
lean_dec_ref(v___y_2394_);
lean_dec_ref(v_indices_2388_);
return v_res_2399_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_MVarId_induction_spec__3___redArg(lean_object* v_mvarId_2400_, lean_object* v_x_2401_, lean_object* v___y_2402_, lean_object* v___y_2403_, lean_object* v___y_2404_, lean_object* v___y_2405_){
_start:
{
lean_object* v___x_2407_; 
v___x_2407_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withMVarContextImp(lean_box(0), v_mvarId_2400_, v_x_2401_, v___y_2402_, v___y_2403_, v___y_2404_, v___y_2405_);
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
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_MVarId_induction_spec__3___redArg___boxed(lean_object* v_mvarId_2424_, lean_object* v_x_2425_, lean_object* v___y_2426_, lean_object* v___y_2427_, lean_object* v___y_2428_, lean_object* v___y_2429_, lean_object* v___y_2430_){
_start:
{
lean_object* v_res_2431_; 
v_res_2431_ = l_Lean_MVarId_withContext___at___00Lean_MVarId_induction_spec__3___redArg(v_mvarId_2424_, v_x_2425_, v___y_2426_, v___y_2427_, v___y_2428_, v___y_2429_);
lean_dec(v___y_2429_);
lean_dec_ref(v___y_2428_);
lean_dec(v___y_2427_);
lean_dec_ref(v___y_2426_);
return v_res_2431_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_MVarId_induction_spec__3(lean_object* v_00_u03b1_2432_, lean_object* v_mvarId_2433_, lean_object* v_x_2434_, lean_object* v___y_2435_, lean_object* v___y_2436_, lean_object* v___y_2437_, lean_object* v___y_2438_){
_start:
{
lean_object* v___x_2440_; 
v___x_2440_ = l_Lean_MVarId_withContext___at___00Lean_MVarId_induction_spec__3___redArg(v_mvarId_2433_, v_x_2434_, v___y_2435_, v___y_2436_, v___y_2437_, v___y_2438_);
return v___x_2440_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_MVarId_induction_spec__3___boxed(lean_object* v_00_u03b1_2441_, lean_object* v_mvarId_2442_, lean_object* v_x_2443_, lean_object* v___y_2444_, lean_object* v___y_2445_, lean_object* v___y_2446_, lean_object* v___y_2447_, lean_object* v___y_2448_){
_start:
{
lean_object* v_res_2449_; 
v_res_2449_ = l_Lean_MVarId_withContext___at___00Lean_MVarId_induction_spec__3(v_00_u03b1_2441_, v_mvarId_2442_, v_x_2443_, v___y_2444_, v___y_2445_, v___y_2446_, v___y_2447_);
lean_dec(v___y_2447_);
lean_dec_ref(v___y_2446_);
lean_dec(v___y_2445_);
lean_dec_ref(v___y_2444_);
return v_res_2449_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4___lam__0(lean_object* v_snd_2450_, lean_object* v___x_2451_, lean_object* v_fst_2452_, lean_object* v_a_2453_, lean_object* v___x_2454_, lean_object* v_givenNames_2455_, lean_object* v_fst_2456_, lean_object* v___x_2457_, lean_object* v_fst_2458_, lean_object* v___y_2459_, lean_object* v___y_2460_, lean_object* v___y_2461_, lean_object* v___y_2462_){
_start:
{
lean_object* v___x_2464_; 
lean_inc_ref(v_a_2453_);
lean_inc(v_snd_2450_);
v___x_2464_ = l_Lean_Meta_mkRecursorAppPrefix(v_snd_2450_, v___x_2451_, v_fst_2452_, v_a_2453_, v___x_2454_, v___y_2459_, v___y_2460_, v___y_2461_, v___y_2462_);
if (lean_obj_tag(v___x_2464_) == 0)
{
lean_object* v_a_2465_; lean_object* v___x_2466_; 
v_a_2465_ = lean_ctor_get(v___x_2464_, 0);
lean_inc(v_a_2465_);
lean_dec_ref_known(v___x_2464_, 1);
v___x_2466_ = l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize(v_snd_2450_, v_givenNames_2455_, v_a_2453_, v_fst_2456_, v___x_2457_, v___x_2454_, v_fst_2458_, v_a_2465_, v___y_2459_, v___y_2460_, v___y_2461_, v___y_2462_);
lean_dec_ref(v_a_2453_);
return v___x_2466_;
}
else
{
lean_object* v_a_2467_; lean_object* v___x_2469_; uint8_t v_isShared_2470_; uint8_t v_isSharedCheck_2474_; 
lean_dec(v_fst_2458_);
lean_dec_ref(v___x_2457_);
lean_dec_ref(v_a_2453_);
lean_dec(v_snd_2450_);
v_a_2467_ = lean_ctor_get(v___x_2464_, 0);
v_isSharedCheck_2474_ = !lean_is_exclusive(v___x_2464_);
if (v_isSharedCheck_2474_ == 0)
{
v___x_2469_ = v___x_2464_;
v_isShared_2470_ = v_isSharedCheck_2474_;
goto v_resetjp_2468_;
}
else
{
lean_inc(v_a_2467_);
lean_dec(v___x_2464_);
v___x_2469_ = lean_box(0);
v_isShared_2470_ = v_isSharedCheck_2474_;
goto v_resetjp_2468_;
}
v_resetjp_2468_:
{
lean_object* v___x_2472_; 
if (v_isShared_2470_ == 0)
{
v___x_2472_ = v___x_2469_;
goto v_reusejp_2471_;
}
else
{
lean_object* v_reuseFailAlloc_2473_; 
v_reuseFailAlloc_2473_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2473_, 0, v_a_2467_);
v___x_2472_ = v_reuseFailAlloc_2473_;
goto v_reusejp_2471_;
}
v_reusejp_2471_:
{
return v___x_2472_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4___lam__0___boxed(lean_object* v_snd_2475_, lean_object* v___x_2476_, lean_object* v_fst_2477_, lean_object* v_a_2478_, lean_object* v___x_2479_, lean_object* v_givenNames_2480_, lean_object* v_fst_2481_, lean_object* v___x_2482_, lean_object* v_fst_2483_, lean_object* v___y_2484_, lean_object* v___y_2485_, lean_object* v___y_2486_, lean_object* v___y_2487_, lean_object* v___y_2488_){
_start:
{
lean_object* v_res_2489_; 
v_res_2489_ = l_Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4___lam__0(v_snd_2475_, v___x_2476_, v_fst_2477_, v_a_2478_, v___x_2479_, v_givenNames_2480_, v_fst_2481_, v___x_2482_, v_fst_2483_, v___y_2484_, v___y_2485_, v___y_2486_, v___y_2487_);
lean_dec(v___y_2487_);
lean_dec_ref(v___y_2486_);
lean_dec(v___y_2485_);
lean_dec_ref(v___y_2484_);
lean_dec_ref(v_fst_2481_);
lean_dec_ref(v_givenNames_2480_);
lean_dec_ref(v___x_2479_);
return v_res_2489_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_MVarId_induction_spec__2___flat(lean_object* v_fst_2490_, lean_object* v_as_2491_, size_t v_sz_2492_, size_t v_i_2493_, lean_object* v_fst_2494_, lean_object* v_snd_2495_){
_start:
{
uint8_t v___x_2496_; 
v___x_2496_ = lean_usize_dec_lt(v_i_2493_, v_sz_2492_);
if (v___x_2496_ == 0)
{
lean_object* v___s_2497_; 
v___s_2497_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_2497_, 0, v_fst_2494_);
lean_ctor_set(v___s_2497_, 1, v_snd_2495_);
return v___s_2497_;
}
else
{
lean_object* v___x_2498_; lean_object* v_a_2499_; lean_object* v___x_2500_; lean_object* v___x_2501_; lean_object* v___x_2502_; lean_object* v___x_2503_; lean_object* v___x_2504_; lean_object* v___x_2505_; size_t v___x_2506_; size_t v___x_2507_; 
v___x_2498_ = lean_box(0);
v_a_2499_ = lean_array_uget_borrowed(v_as_2491_, v_i_2493_);
v___x_2500_ = l_Lean_Expr_fvarId_x21(v_a_2499_);
v___x_2501_ = lean_array_get_borrowed(v___x_2498_, v_fst_2490_, v_snd_2495_);
lean_inc(v___x_2501_);
v___x_2502_ = l_Lean_mkFVar(v___x_2501_);
v___x_2503_ = l_Lean_Meta_FVarSubst_insert(v_fst_2494_, v___x_2500_, v___x_2502_);
v___x_2504_ = lean_unsigned_to_nat(1u);
v___x_2505_ = lean_nat_add(v_snd_2495_, v___x_2504_);
lean_dec(v_snd_2495_);
v___x_2506_ = ((size_t)1ULL);
v___x_2507_ = lean_usize_add(v_i_2493_, v___x_2506_);
v_i_2493_ = v___x_2507_;
v_fst_2494_ = v___x_2503_;
v_snd_2495_ = v___x_2505_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_MVarId_induction_spec__2___flat___boxed(lean_object* v_fst_2509_, lean_object* v_as_2510_, lean_object* v_sz_2511_, lean_object* v_i_2512_, lean_object* v_fst_2513_, lean_object* v_snd_2514_){
_start:
{
size_t v_sz_boxed_2515_; size_t v_i_boxed_2516_; lean_object* v_res_2517_; 
v_sz_boxed_2515_ = lean_unbox_usize(v_sz_2511_);
lean_dec(v_sz_2511_);
v_i_boxed_2516_ = lean_unbox_usize(v_i_2512_);
lean_dec(v_i_2512_);
v_res_2517_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_MVarId_induction_spec__2___flat(v_fst_2509_, v_as_2510_, v_sz_boxed_2515_, v_i_boxed_2516_, v_fst_2513_, v_snd_2514_);
lean_dec_ref(v_as_2510_);
lean_dec_ref(v_fst_2509_);
return v_res_2517_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_MVarId_induction_spec__1(size_t v_sz_2518_, size_t v_i_2519_, lean_object* v_bs_2520_){
_start:
{
uint8_t v___x_2521_; 
v___x_2521_ = lean_usize_dec_lt(v_i_2519_, v_sz_2518_);
if (v___x_2521_ == 0)
{
return v_bs_2520_;
}
else
{
lean_object* v_v_2522_; lean_object* v___x_2523_; lean_object* v_bs_x27_2524_; lean_object* v___x_2525_; size_t v___x_2526_; size_t v___x_2527_; lean_object* v___x_2528_; 
v_v_2522_ = lean_array_uget(v_bs_2520_, v_i_2519_);
v___x_2523_ = lean_unsigned_to_nat(0u);
v_bs_x27_2524_ = lean_array_uset(v_bs_2520_, v_i_2519_, v___x_2523_);
v___x_2525_ = l_Lean_Expr_fvarId_x21(v_v_2522_);
lean_dec(v_v_2522_);
v___x_2526_ = ((size_t)1ULL);
v___x_2527_ = lean_usize_add(v_i_2519_, v___x_2526_);
v___x_2528_ = lean_array_uset(v_bs_x27_2524_, v_i_2519_, v___x_2525_);
v_i_2519_ = v___x_2527_;
v_bs_2520_ = v___x_2528_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_MVarId_induction_spec__1___boxed(lean_object* v_sz_2530_, lean_object* v_i_2531_, lean_object* v_bs_2532_){
_start:
{
size_t v_sz_boxed_2533_; size_t v_i_boxed_2534_; lean_object* v_res_2535_; 
v_sz_boxed_2533_ = lean_unbox_usize(v_sz_2530_);
lean_dec(v_sz_2530_);
v_i_boxed_2534_ = lean_unbox_usize(v_i_2531_);
lean_dec(v_i_2531_);
v_res_2535_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_MVarId_induction_spec__1(v_sz_boxed_2533_, v_i_boxed_2534_, v_bs_2532_);
return v_res_2535_;
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00Lean_MVarId_induction_spec__0(lean_object* v_majorTypeArgs_2536_, lean_object* v_val_2537_, lean_object* v_mvarId_2538_, lean_object* v_as_2539_, lean_object* v___y_2540_, lean_object* v___y_2541_, lean_object* v___y_2542_, lean_object* v___y_2543_){
_start:
{
if (lean_obj_tag(v_as_2539_) == 0)
{
lean_object* v___x_2545_; lean_object* v___x_2546_; 
lean_dec(v_mvarId_2538_);
lean_dec_ref(v_val_2537_);
v___x_2545_ = lean_box(0);
v___x_2546_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2546_, 0, v___x_2545_);
return v___x_2546_;
}
else
{
lean_object* v_head_2547_; 
v_head_2547_ = lean_ctor_get(v_as_2539_, 0);
lean_inc(v_head_2547_);
if (lean_obj_tag(v_head_2547_) == 0)
{
lean_object* v_tail_2548_; 
v_tail_2548_ = lean_ctor_get(v_as_2539_, 1);
lean_inc(v_tail_2548_);
lean_dec_ref_known(v_as_2539_, 2);
v_as_2539_ = v_tail_2548_;
goto _start;
}
else
{
lean_object* v_tail_2550_; lean_object* v___x_2552_; uint8_t v_isShared_2553_; uint8_t v_isSharedCheck_2573_; 
v_tail_2550_ = lean_ctor_get(v_as_2539_, 1);
v_isSharedCheck_2573_ = !lean_is_exclusive(v_as_2539_);
if (v_isSharedCheck_2573_ == 0)
{
lean_object* v_unused_2574_; 
v_unused_2574_ = lean_ctor_get(v_as_2539_, 0);
lean_dec(v_unused_2574_);
v___x_2552_ = v_as_2539_;
v_isShared_2553_ = v_isSharedCheck_2573_;
goto v_resetjp_2551_;
}
else
{
lean_inc(v_tail_2550_);
lean_dec(v_as_2539_);
v___x_2552_ = lean_box(0);
v_isShared_2553_ = v_isSharedCheck_2573_;
goto v_resetjp_2551_;
}
v_resetjp_2551_:
{
lean_object* v_val_2554_; lean_object* v___x_2556_; uint8_t v_isShared_2557_; uint8_t v_isSharedCheck_2572_; 
v_val_2554_ = lean_ctor_get(v_head_2547_, 0);
v_isSharedCheck_2572_ = !lean_is_exclusive(v_head_2547_);
if (v_isSharedCheck_2572_ == 0)
{
v___x_2556_ = v_head_2547_;
v_isShared_2557_ = v_isSharedCheck_2572_;
goto v_resetjp_2555_;
}
else
{
lean_inc(v_val_2554_);
lean_dec(v_head_2547_);
v___x_2556_ = lean_box(0);
v_isShared_2557_ = v_isSharedCheck_2572_;
goto v_resetjp_2555_;
}
v_resetjp_2555_:
{
lean_object* v___x_2558_; uint8_t v___x_2559_; 
v___x_2558_ = lean_array_get_size(v_majorTypeArgs_2536_);
v___x_2559_ = lean_nat_dec_le(v___x_2558_, v_val_2554_);
lean_dec(v_val_2554_);
if (v___x_2559_ == 0)
{
lean_del_object(v___x_2556_);
lean_del_object(v___x_2552_);
v_as_2539_ = v_tail_2550_;
goto _start;
}
else
{
lean_object* v___x_2561_; lean_object* v___x_2562_; lean_object* v___x_2563_; lean_object* v___x_2565_; 
v___x_2561_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__1));
v___x_2562_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_getMajorTypeIndices_spec__4___closed__5, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_getMajorTypeIndices_spec__4___closed__5_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_getMajorTypeIndices_spec__4___closed__5);
lean_inc_ref(v_val_2537_);
v___x_2563_ = l_Lean_indentExpr(v_val_2537_);
if (v_isShared_2553_ == 0)
{
lean_ctor_set_tag(v___x_2552_, 7);
lean_ctor_set(v___x_2552_, 1, v___x_2563_);
lean_ctor_set(v___x_2552_, 0, v___x_2562_);
v___x_2565_ = v___x_2552_;
goto v_reusejp_2564_;
}
else
{
lean_object* v_reuseFailAlloc_2571_; 
v_reuseFailAlloc_2571_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2571_, 0, v___x_2562_);
lean_ctor_set(v_reuseFailAlloc_2571_, 1, v___x_2563_);
v___x_2565_ = v_reuseFailAlloc_2571_;
goto v_reusejp_2564_;
}
v_reusejp_2564_:
{
lean_object* v___x_2567_; 
if (v_isShared_2557_ == 0)
{
lean_ctor_set(v___x_2556_, 0, v___x_2565_);
v___x_2567_ = v___x_2556_;
goto v_reusejp_2566_;
}
else
{
lean_object* v_reuseFailAlloc_2570_; 
v_reuseFailAlloc_2570_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2570_, 0, v___x_2565_);
v___x_2567_ = v_reuseFailAlloc_2570_;
goto v_reusejp_2566_;
}
v_reusejp_2566_:
{
lean_object* v___x_2568_; 
lean_inc(v_mvarId_2538_);
v___x_2568_ = l_Lean_Meta_throwTacticEx___redArg(v___x_2561_, v_mvarId_2538_, v___x_2567_, v___y_2540_, v___y_2541_, v___y_2542_, v___y_2543_);
if (lean_obj_tag(v___x_2568_) == 0)
{
lean_dec_ref_known(v___x_2568_, 1);
v_as_2539_ = v_tail_2550_;
goto _start;
}
else
{
lean_dec(v_tail_2550_);
lean_dec(v_mvarId_2538_);
lean_dec_ref(v_val_2537_);
return v___x_2568_;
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
LEAN_EXPORT lean_object* l_List_forM___at___00Lean_MVarId_induction_spec__0___boxed(lean_object* v_majorTypeArgs_2575_, lean_object* v_val_2576_, lean_object* v_mvarId_2577_, lean_object* v_as_2578_, lean_object* v___y_2579_, lean_object* v___y_2580_, lean_object* v___y_2581_, lean_object* v___y_2582_, lean_object* v___y_2583_){
_start:
{
lean_object* v_res_2584_; 
v_res_2584_ = l_List_forM___at___00Lean_MVarId_induction_spec__0(v_majorTypeArgs_2575_, v_val_2576_, v_mvarId_2577_, v_as_2578_, v___y_2579_, v___y_2580_, v___y_2581_, v___y_2582_);
lean_dec(v___y_2582_);
lean_dec_ref(v___y_2581_);
lean_dec(v___y_2580_);
lean_dec_ref(v___y_2579_);
lean_dec_ref(v_majorTypeArgs_2575_);
return v_res_2584_;
}
}
static lean_object* _init_l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4_spec__4___closed__1(void){
_start:
{
lean_object* v___x_2586_; lean_object* v___x_2587_; 
v___x_2586_ = ((lean_object*)(l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4_spec__4___closed__0));
v___x_2587_ = l_Lean_stringToMessageData(v___x_2586_);
return v___x_2587_;
}
}
static lean_object* _init_l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4_spec__4___closed__3(void){
_start:
{
lean_object* v___x_2589_; lean_object* v___x_2590_; 
v___x_2589_ = ((lean_object*)(l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4_spec__4___closed__2));
v___x_2590_ = l_Lean_stringToMessageData(v___x_2589_);
return v___x_2590_;
}
}
static lean_object* _init_l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4_spec__4___closed__5(void){
_start:
{
lean_object* v___x_2592_; lean_object* v___x_2593_; 
v___x_2592_ = ((lean_object*)(l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4_spec__4___closed__4));
v___x_2593_ = l_Lean_stringToMessageData(v___x_2592_);
return v___x_2593_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4_spec__4(lean_object* v_a_2594_, lean_object* v_val_2595_, lean_object* v_mvarId_2596_, lean_object* v_majorFVarId_2597_, lean_object* v_givenNames_2598_, lean_object* v_recursorName_2599_, lean_object* v_x_2600_, lean_object* v_x_2601_, lean_object* v_x_2602_, lean_object* v___y_2603_, lean_object* v___y_2604_, lean_object* v___y_2605_, lean_object* v___y_2606_){
_start:
{
if (lean_obj_tag(v_x_2600_) == 5)
{
lean_object* v_fn_2608_; lean_object* v_arg_2609_; lean_object* v___x_2610_; lean_object* v___x_2611_; lean_object* v___x_2612_; 
v_fn_2608_ = lean_ctor_get(v_x_2600_, 0);
lean_inc_ref(v_fn_2608_);
v_arg_2609_ = lean_ctor_get(v_x_2600_, 1);
lean_inc_ref(v_arg_2609_);
lean_dec_ref_known(v_x_2600_, 2);
v___x_2610_ = lean_array_set(v_x_2601_, v_x_2602_, v_arg_2609_);
v___x_2611_ = lean_unsigned_to_nat(1u);
v___x_2612_ = lean_nat_sub(v_x_2602_, v___x_2611_);
lean_dec(v_x_2602_);
v_x_2600_ = v_fn_2608_;
v_x_2601_ = v___x_2610_;
v_x_2602_ = v___x_2612_;
goto _start;
}
else
{
uint8_t v_depElim_2614_; lean_object* v_paramsPos_2615_; lean_object* v___x_2616_; lean_object* v___y_2618_; lean_object* v___y_2619_; lean_object* v___y_2620_; lean_object* v___y_2621_; lean_object* v___y_2622_; lean_object* v___y_2623_; lean_object* v___y_2624_; size_t v___y_2625_; lean_object* v___y_2626_; lean_object* v___y_2627_; lean_object* v___y_2628_; lean_object* v___y_2629_; lean_object* v_cls_2634_; lean_object* v___x_2635_; 
lean_dec(v_x_2602_);
lean_dec_ref(v_x_2600_);
v_depElim_2614_ = lean_ctor_get_uint8(v_a_2594_, sizeof(void*)*8);
v_paramsPos_2615_ = lean_ctor_get(v_a_2594_, 5);
v___x_2616_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__1));
v_cls_2634_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__2));
lean_inc(v_paramsPos_2615_);
lean_inc(v_mvarId_2596_);
lean_inc_ref(v_val_2595_);
v___x_2635_ = l_List_forM___at___00Lean_MVarId_induction_spec__0(v_x_2601_, v_val_2595_, v_mvarId_2596_, v_paramsPos_2615_, v___y_2603_, v___y_2604_, v___y_2605_, v___y_2606_);
lean_dec_ref(v_x_2601_);
if (lean_obj_tag(v___x_2635_) == 0)
{
lean_object* v___x_2636_; 
lean_dec_ref_known(v___x_2635_, 1);
lean_inc_ref(v_a_2594_);
lean_inc(v_mvarId_2596_);
v___x_2636_ = l_Lean_Meta_getMajorTypeIndices(v_mvarId_2596_, v___x_2616_, v_a_2594_, v_val_2595_, v___y_2603_, v___y_2604_, v___y_2605_, v___y_2606_);
if (lean_obj_tag(v___x_2636_) == 0)
{
lean_object* v_a_2637_; lean_object* v___y_2639_; lean_object* v___y_2640_; lean_object* v___y_2641_; lean_object* v___y_2642_; lean_object* v___x_2719_; 
v_a_2637_ = lean_ctor_get(v___x_2636_, 0);
lean_inc(v_a_2637_);
lean_dec_ref_known(v___x_2636_, 1);
lean_inc(v_mvarId_2596_);
v___x_2719_ = l_Lean_MVarId_getType(v_mvarId_2596_, v___y_2603_, v___y_2604_, v___y_2605_, v___y_2606_);
if (lean_obj_tag(v___x_2719_) == 0)
{
if (v_depElim_2614_ == 0)
{
lean_object* v_a_2720_; lean_object* v___x_2721_; lean_object* v_a_2722_; lean_object* v___x_2724_; uint8_t v_isShared_2725_; uint8_t v_isSharedCheck_2744_; 
v_a_2720_ = lean_ctor_get(v___x_2719_, 0);
lean_inc(v_a_2720_);
lean_dec_ref_known(v___x_2719_, 1);
lean_inc(v_majorFVarId_2597_);
v___x_2721_ = l_Lean_exprDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__2___redArg(v_a_2720_, v_majorFVarId_2597_, v___y_2604_);
v_a_2722_ = lean_ctor_get(v___x_2721_, 0);
v_isSharedCheck_2744_ = !lean_is_exclusive(v___x_2721_);
if (v_isSharedCheck_2744_ == 0)
{
v___x_2724_ = v___x_2721_;
v_isShared_2725_ = v_isSharedCheck_2744_;
goto v_resetjp_2723_;
}
else
{
lean_inc(v_a_2722_);
lean_dec(v___x_2721_);
v___x_2724_ = lean_box(0);
v_isShared_2725_ = v_isSharedCheck_2744_;
goto v_resetjp_2723_;
}
v_resetjp_2723_:
{
uint8_t v___x_2726_; 
v___x_2726_ = lean_unbox(v_a_2722_);
lean_dec(v_a_2722_);
if (v___x_2726_ == 0)
{
lean_del_object(v___x_2724_);
lean_dec(v_recursorName_2599_);
v___y_2639_ = v___y_2603_;
v___y_2640_ = v___y_2604_;
v___y_2641_ = v___y_2605_;
v___y_2642_ = v___y_2606_;
goto v___jp_2638_;
}
else
{
lean_object* v___x_2727_; lean_object* v___x_2728_; lean_object* v___x_2729_; lean_object* v___x_2730_; lean_object* v___x_2731_; lean_object* v___x_2733_; 
v___x_2727_ = lean_obj_once(&l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4_spec__4___closed__3, &l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4_spec__4___closed__3_once, _init_l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4_spec__4___closed__3);
v___x_2728_ = l_Lean_MessageData_ofName(v_recursorName_2599_);
v___x_2729_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2729_, 0, v___x_2727_);
lean_ctor_set(v___x_2729_, 1, v___x_2728_);
v___x_2730_ = lean_obj_once(&l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4_spec__4___closed__5, &l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4_spec__4___closed__5_once, _init_l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4_spec__4___closed__5);
v___x_2731_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2731_, 0, v___x_2729_);
lean_ctor_set(v___x_2731_, 1, v___x_2730_);
if (v_isShared_2725_ == 0)
{
lean_ctor_set_tag(v___x_2724_, 1);
lean_ctor_set(v___x_2724_, 0, v___x_2731_);
v___x_2733_ = v___x_2724_;
goto v_reusejp_2732_;
}
else
{
lean_object* v_reuseFailAlloc_2743_; 
v_reuseFailAlloc_2743_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2743_, 0, v___x_2731_);
v___x_2733_ = v_reuseFailAlloc_2743_;
goto v_reusejp_2732_;
}
v_reusejp_2732_:
{
lean_object* v___x_2734_; 
lean_inc(v_mvarId_2596_);
v___x_2734_ = l_Lean_Meta_throwTacticEx___redArg(v___x_2616_, v_mvarId_2596_, v___x_2733_, v___y_2603_, v___y_2604_, v___y_2605_, v___y_2606_);
if (lean_obj_tag(v___x_2734_) == 0)
{
lean_dec_ref_known(v___x_2734_, 1);
v___y_2639_ = v___y_2603_;
v___y_2640_ = v___y_2604_;
v___y_2641_ = v___y_2605_;
v___y_2642_ = v___y_2606_;
goto v___jp_2638_;
}
else
{
lean_object* v_a_2735_; lean_object* v___x_2737_; uint8_t v_isShared_2738_; uint8_t v_isSharedCheck_2742_; 
lean_dec(v_a_2637_);
lean_dec_ref(v_givenNames_2598_);
lean_dec(v_majorFVarId_2597_);
lean_dec(v_mvarId_2596_);
lean_dec_ref(v_a_2594_);
v_a_2735_ = lean_ctor_get(v___x_2734_, 0);
v_isSharedCheck_2742_ = !lean_is_exclusive(v___x_2734_);
if (v_isSharedCheck_2742_ == 0)
{
v___x_2737_ = v___x_2734_;
v_isShared_2738_ = v_isSharedCheck_2742_;
goto v_resetjp_2736_;
}
else
{
lean_inc(v_a_2735_);
lean_dec(v___x_2734_);
v___x_2737_ = lean_box(0);
v_isShared_2738_ = v_isSharedCheck_2742_;
goto v_resetjp_2736_;
}
v_resetjp_2736_:
{
lean_object* v___x_2740_; 
if (v_isShared_2738_ == 0)
{
v___x_2740_ = v___x_2737_;
goto v_reusejp_2739_;
}
else
{
lean_object* v_reuseFailAlloc_2741_; 
v_reuseFailAlloc_2741_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2741_, 0, v_a_2735_);
v___x_2740_ = v_reuseFailAlloc_2741_;
goto v_reusejp_2739_;
}
v_reusejp_2739_:
{
return v___x_2740_;
}
}
}
}
}
}
}
else
{
lean_dec_ref_known(v___x_2719_, 1);
lean_dec(v_recursorName_2599_);
v___y_2639_ = v___y_2603_;
v___y_2640_ = v___y_2604_;
v___y_2641_ = v___y_2605_;
v___y_2642_ = v___y_2606_;
goto v___jp_2638_;
}
}
else
{
lean_object* v_a_2745_; lean_object* v___x_2747_; uint8_t v_isShared_2748_; uint8_t v_isSharedCheck_2752_; 
lean_dec(v_a_2637_);
lean_dec(v_recursorName_2599_);
lean_dec_ref(v_givenNames_2598_);
lean_dec(v_majorFVarId_2597_);
lean_dec(v_mvarId_2596_);
lean_dec_ref(v_a_2594_);
v_a_2745_ = lean_ctor_get(v___x_2719_, 0);
v_isSharedCheck_2752_ = !lean_is_exclusive(v___x_2719_);
if (v_isSharedCheck_2752_ == 0)
{
v___x_2747_ = v___x_2719_;
v_isShared_2748_ = v_isSharedCheck_2752_;
goto v_resetjp_2746_;
}
else
{
lean_inc(v_a_2745_);
lean_dec(v___x_2719_);
v___x_2747_ = lean_box(0);
v_isShared_2748_ = v_isSharedCheck_2752_;
goto v_resetjp_2746_;
}
v_resetjp_2746_:
{
lean_object* v___x_2750_; 
if (v_isShared_2748_ == 0)
{
v___x_2750_ = v___x_2747_;
goto v_reusejp_2749_;
}
else
{
lean_object* v_reuseFailAlloc_2751_; 
v_reuseFailAlloc_2751_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2751_, 0, v_a_2745_);
v___x_2750_ = v_reuseFailAlloc_2751_;
goto v_reusejp_2749_;
}
v_reusejp_2749_:
{
return v___x_2750_;
}
}
}
v___jp_2638_:
{
size_t v_sz_2643_; size_t v___x_2644_; lean_object* v___x_2645_; lean_object* v___x_2646_; uint8_t v___x_2647_; uint8_t v___x_2648_; lean_object* v___x_2649_; 
v_sz_2643_ = lean_array_size(v_a_2637_);
v___x_2644_ = ((size_t)0ULL);
lean_inc(v_a_2637_);
v___x_2645_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_MVarId_induction_spec__1(v_sz_2643_, v___x_2644_, v_a_2637_);
lean_inc(v_majorFVarId_2597_);
v___x_2646_ = lean_array_push(v___x_2645_, v_majorFVarId_2597_);
v___x_2647_ = 1;
v___x_2648_ = 0;
v___x_2649_ = l_Lean_MVarId_revert(v_mvarId_2596_, v___x_2646_, v___x_2647_, v___x_2648_, v___y_2639_, v___y_2640_, v___y_2641_, v___y_2642_);
if (lean_obj_tag(v___x_2649_) == 0)
{
lean_object* v_a_2650_; lean_object* v_fst_2651_; lean_object* v_snd_2652_; lean_object* v___x_2653_; lean_object* v___x_2654_; lean_object* v___x_2655_; 
v_a_2650_ = lean_ctor_get(v___x_2649_, 0);
lean_inc(v_a_2650_);
lean_dec_ref_known(v___x_2649_, 1);
v_fst_2651_ = lean_ctor_get(v_a_2650_, 0);
lean_inc(v_fst_2651_);
v_snd_2652_ = lean_ctor_get(v_a_2650_, 1);
lean_inc(v_snd_2652_);
lean_dec(v_a_2650_);
v___x_2653_ = lean_array_get_size(v_a_2637_);
v___x_2654_ = lean_box(0);
v___x_2655_ = l_Lean_Meta_introNCore(v_snd_2652_, v___x_2653_, v___x_2654_, v___x_2648_, v___x_2647_, v___y_2639_, v___y_2640_, v___y_2641_, v___y_2642_);
if (lean_obj_tag(v___x_2655_) == 0)
{
lean_object* v_a_2656_; lean_object* v_fst_2657_; lean_object* v_snd_2658_; lean_object* v___x_2659_; 
v_a_2656_ = lean_ctor_get(v___x_2655_, 0);
lean_inc(v_a_2656_);
lean_dec_ref_known(v___x_2655_, 1);
v_fst_2657_ = lean_ctor_get(v_a_2656_, 0);
lean_inc(v_fst_2657_);
v_snd_2658_ = lean_ctor_get(v_a_2656_, 1);
lean_inc(v_snd_2658_);
lean_dec(v_a_2656_);
v___x_2659_ = l_Lean_Meta_intro1Core(v_snd_2658_, v___x_2647_, v___y_2639_, v___y_2640_, v___y_2641_, v___y_2642_);
if (lean_obj_tag(v___x_2659_) == 0)
{
lean_object* v_a_2660_; lean_object* v_fst_2661_; lean_object* v_snd_2662_; lean_object* v___x_2663_; lean_object* v___x_2664_; lean_object* v___x_2665_; lean_object* v___x_2666_; lean_object* v___x_2667_; lean_object* v_toCold_2668_; lean_object* v_options_2669_; uint8_t v_hasTrace_2670_; 
v_a_2660_ = lean_ctor_get(v___x_2659_, 0);
lean_inc(v_a_2660_);
lean_dec_ref_known(v___x_2659_, 1);
v_fst_2661_ = lean_ctor_get(v_a_2660_, 0);
lean_inc_n(v_fst_2661_, 2);
v_snd_2662_ = lean_ctor_get(v_a_2660_, 1);
lean_inc(v_snd_2662_);
lean_dec(v_a_2660_);
v___x_2663_ = lean_box(0);
v___x_2664_ = l_Lean_mkFVar(v_fst_2661_);
lean_inc_ref(v___x_2664_);
v___x_2665_ = l_Lean_Meta_FVarSubst_insert(v___x_2663_, v_majorFVarId_2597_, v___x_2664_);
v___x_2666_ = lean_unsigned_to_nat(0u);
v___x_2667_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_MVarId_induction_spec__2___flat(v_fst_2657_, v_a_2637_, v_sz_2643_, v___x_2644_, v___x_2665_, v___x_2666_);
lean_dec(v_a_2637_);
v_toCold_2668_ = lean_ctor_get(v___y_2641_, 0);
v_options_2669_ = lean_ctor_get(v_toCold_2668_, 2);
v_hasTrace_2670_ = lean_ctor_get_uint8(v_options_2669_, sizeof(void*)*1);
if (v_hasTrace_2670_ == 0)
{
lean_object* v_fst_2671_; 
v_fst_2671_ = lean_ctor_get(v___x_2667_, 0);
lean_inc(v_fst_2671_);
lean_dec_ref(v___x_2667_);
lean_inc(v_snd_2662_);
v___y_2618_ = v_snd_2662_;
v___y_2619_ = v_fst_2651_;
v___y_2620_ = v_fst_2671_;
v___y_2621_ = v___x_2664_;
v___y_2622_ = v_fst_2661_;
v___y_2623_ = v_fst_2657_;
v___y_2624_ = v_snd_2662_;
v___y_2625_ = v___x_2644_;
v___y_2626_ = v___y_2639_;
v___y_2627_ = v___y_2640_;
v___y_2628_ = v___y_2641_;
v___y_2629_ = v___y_2642_;
goto v___jp_2617_;
}
else
{
lean_object* v_fst_2672_; lean_object* v___x_2674_; uint8_t v_isShared_2675_; uint8_t v_isSharedCheck_2693_; 
v_fst_2672_ = lean_ctor_get(v___x_2667_, 0);
v_isSharedCheck_2693_ = !lean_is_exclusive(v___x_2667_);
if (v_isSharedCheck_2693_ == 0)
{
lean_object* v_unused_2694_; 
v_unused_2694_ = lean_ctor_get(v___x_2667_, 1);
lean_dec(v_unused_2694_);
v___x_2674_ = v___x_2667_;
v_isShared_2675_ = v_isSharedCheck_2693_;
goto v_resetjp_2673_;
}
else
{
lean_inc(v_fst_2672_);
lean_dec(v___x_2667_);
v___x_2674_ = lean_box(0);
v_isShared_2675_ = v_isSharedCheck_2693_;
goto v_resetjp_2673_;
}
v_resetjp_2673_:
{
lean_object* v_inheritedTraceOptions_2676_; lean_object* v___x_2677_; uint8_t v___x_2678_; 
v_inheritedTraceOptions_2676_ = lean_ctor_get(v_toCold_2668_, 11);
v___x_2677_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__5, &l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__5_once, _init_l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__5);
v___x_2678_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_2676_, v_options_2669_, v___x_2677_);
if (v___x_2678_ == 0)
{
lean_del_object(v___x_2674_);
lean_inc(v_snd_2662_);
v___y_2618_ = v_snd_2662_;
v___y_2619_ = v_fst_2651_;
v___y_2620_ = v_fst_2672_;
v___y_2621_ = v___x_2664_;
v___y_2622_ = v_fst_2661_;
v___y_2623_ = v_fst_2657_;
v___y_2624_ = v_snd_2662_;
v___y_2625_ = v___x_2644_;
v___y_2626_ = v___y_2639_;
v___y_2627_ = v___y_2640_;
v___y_2628_ = v___y_2641_;
v___y_2629_ = v___y_2642_;
goto v___jp_2617_;
}
else
{
lean_object* v___x_2679_; lean_object* v___x_2680_; lean_object* v___x_2682_; 
v___x_2679_ = lean_obj_once(&l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4_spec__4___closed__1, &l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4_spec__4___closed__1_once, _init_l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4_spec__4___closed__1);
lean_inc(v_snd_2662_);
v___x_2680_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2680_, 0, v_snd_2662_);
if (v_isShared_2675_ == 0)
{
lean_ctor_set_tag(v___x_2674_, 7);
lean_ctor_set(v___x_2674_, 1, v___x_2680_);
lean_ctor_set(v___x_2674_, 0, v___x_2679_);
v___x_2682_ = v___x_2674_;
goto v_reusejp_2681_;
}
else
{
lean_object* v_reuseFailAlloc_2692_; 
v_reuseFailAlloc_2692_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2692_, 0, v___x_2679_);
lean_ctor_set(v_reuseFailAlloc_2692_, 1, v___x_2680_);
v___x_2682_ = v_reuseFailAlloc_2692_;
goto v_reusejp_2681_;
}
v_reusejp_2681_:
{
lean_object* v___x_2683_; 
v___x_2683_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__1(v_cls_2634_, v___x_2682_, v___y_2639_, v___y_2640_, v___y_2641_, v___y_2642_);
if (lean_obj_tag(v___x_2683_) == 0)
{
lean_dec_ref_known(v___x_2683_, 1);
lean_inc(v_snd_2662_);
v___y_2618_ = v_snd_2662_;
v___y_2619_ = v_fst_2651_;
v___y_2620_ = v_fst_2672_;
v___y_2621_ = v___x_2664_;
v___y_2622_ = v_fst_2661_;
v___y_2623_ = v_fst_2657_;
v___y_2624_ = v_snd_2662_;
v___y_2625_ = v___x_2644_;
v___y_2626_ = v___y_2639_;
v___y_2627_ = v___y_2640_;
v___y_2628_ = v___y_2641_;
v___y_2629_ = v___y_2642_;
goto v___jp_2617_;
}
else
{
lean_object* v_a_2684_; lean_object* v___x_2686_; uint8_t v_isShared_2687_; uint8_t v_isSharedCheck_2691_; 
lean_dec(v_fst_2672_);
lean_dec_ref(v___x_2664_);
lean_dec(v_snd_2662_);
lean_dec(v_fst_2661_);
lean_dec(v_fst_2657_);
lean_dec(v_fst_2651_);
lean_dec_ref(v_givenNames_2598_);
lean_dec_ref(v_a_2594_);
v_a_2684_ = lean_ctor_get(v___x_2683_, 0);
v_isSharedCheck_2691_ = !lean_is_exclusive(v___x_2683_);
if (v_isSharedCheck_2691_ == 0)
{
v___x_2686_ = v___x_2683_;
v_isShared_2687_ = v_isSharedCheck_2691_;
goto v_resetjp_2685_;
}
else
{
lean_inc(v_a_2684_);
lean_dec(v___x_2683_);
v___x_2686_ = lean_box(0);
v_isShared_2687_ = v_isSharedCheck_2691_;
goto v_resetjp_2685_;
}
v_resetjp_2685_:
{
lean_object* v___x_2689_; 
if (v_isShared_2687_ == 0)
{
v___x_2689_ = v___x_2686_;
goto v_reusejp_2688_;
}
else
{
lean_object* v_reuseFailAlloc_2690_; 
v_reuseFailAlloc_2690_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2690_, 0, v_a_2684_);
v___x_2689_ = v_reuseFailAlloc_2690_;
goto v_reusejp_2688_;
}
v_reusejp_2688_:
{
return v___x_2689_;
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
lean_object* v_a_2695_; lean_object* v___x_2697_; uint8_t v_isShared_2698_; uint8_t v_isSharedCheck_2702_; 
lean_dec(v_fst_2657_);
lean_dec(v_fst_2651_);
lean_dec(v_a_2637_);
lean_dec_ref(v_givenNames_2598_);
lean_dec(v_majorFVarId_2597_);
lean_dec_ref(v_a_2594_);
v_a_2695_ = lean_ctor_get(v___x_2659_, 0);
v_isSharedCheck_2702_ = !lean_is_exclusive(v___x_2659_);
if (v_isSharedCheck_2702_ == 0)
{
v___x_2697_ = v___x_2659_;
v_isShared_2698_ = v_isSharedCheck_2702_;
goto v_resetjp_2696_;
}
else
{
lean_inc(v_a_2695_);
lean_dec(v___x_2659_);
v___x_2697_ = lean_box(0);
v_isShared_2698_ = v_isSharedCheck_2702_;
goto v_resetjp_2696_;
}
v_resetjp_2696_:
{
lean_object* v___x_2700_; 
if (v_isShared_2698_ == 0)
{
v___x_2700_ = v___x_2697_;
goto v_reusejp_2699_;
}
else
{
lean_object* v_reuseFailAlloc_2701_; 
v_reuseFailAlloc_2701_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2701_, 0, v_a_2695_);
v___x_2700_ = v_reuseFailAlloc_2701_;
goto v_reusejp_2699_;
}
v_reusejp_2699_:
{
return v___x_2700_;
}
}
}
}
else
{
lean_object* v_a_2703_; lean_object* v___x_2705_; uint8_t v_isShared_2706_; uint8_t v_isSharedCheck_2710_; 
lean_dec(v_fst_2651_);
lean_dec(v_a_2637_);
lean_dec_ref(v_givenNames_2598_);
lean_dec(v_majorFVarId_2597_);
lean_dec_ref(v_a_2594_);
v_a_2703_ = lean_ctor_get(v___x_2655_, 0);
v_isSharedCheck_2710_ = !lean_is_exclusive(v___x_2655_);
if (v_isSharedCheck_2710_ == 0)
{
v___x_2705_ = v___x_2655_;
v_isShared_2706_ = v_isSharedCheck_2710_;
goto v_resetjp_2704_;
}
else
{
lean_inc(v_a_2703_);
lean_dec(v___x_2655_);
v___x_2705_ = lean_box(0);
v_isShared_2706_ = v_isSharedCheck_2710_;
goto v_resetjp_2704_;
}
v_resetjp_2704_:
{
lean_object* v___x_2708_; 
if (v_isShared_2706_ == 0)
{
v___x_2708_ = v___x_2705_;
goto v_reusejp_2707_;
}
else
{
lean_object* v_reuseFailAlloc_2709_; 
v_reuseFailAlloc_2709_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2709_, 0, v_a_2703_);
v___x_2708_ = v_reuseFailAlloc_2709_;
goto v_reusejp_2707_;
}
v_reusejp_2707_:
{
return v___x_2708_;
}
}
}
}
else
{
lean_object* v_a_2711_; lean_object* v___x_2713_; uint8_t v_isShared_2714_; uint8_t v_isSharedCheck_2718_; 
lean_dec(v_a_2637_);
lean_dec_ref(v_givenNames_2598_);
lean_dec(v_majorFVarId_2597_);
lean_dec_ref(v_a_2594_);
v_a_2711_ = lean_ctor_get(v___x_2649_, 0);
v_isSharedCheck_2718_ = !lean_is_exclusive(v___x_2649_);
if (v_isSharedCheck_2718_ == 0)
{
v___x_2713_ = v___x_2649_;
v_isShared_2714_ = v_isSharedCheck_2718_;
goto v_resetjp_2712_;
}
else
{
lean_inc(v_a_2711_);
lean_dec(v___x_2649_);
v___x_2713_ = lean_box(0);
v_isShared_2714_ = v_isSharedCheck_2718_;
goto v_resetjp_2712_;
}
v_resetjp_2712_:
{
lean_object* v___x_2716_; 
if (v_isShared_2714_ == 0)
{
v___x_2716_ = v___x_2713_;
goto v_reusejp_2715_;
}
else
{
lean_object* v_reuseFailAlloc_2717_; 
v_reuseFailAlloc_2717_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2717_, 0, v_a_2711_);
v___x_2716_ = v_reuseFailAlloc_2717_;
goto v_reusejp_2715_;
}
v_reusejp_2715_:
{
return v___x_2716_;
}
}
}
}
}
else
{
lean_object* v_a_2753_; lean_object* v___x_2755_; uint8_t v_isShared_2756_; uint8_t v_isSharedCheck_2760_; 
lean_dec(v_recursorName_2599_);
lean_dec_ref(v_givenNames_2598_);
lean_dec(v_majorFVarId_2597_);
lean_dec(v_mvarId_2596_);
lean_dec_ref(v_a_2594_);
v_a_2753_ = lean_ctor_get(v___x_2636_, 0);
v_isSharedCheck_2760_ = !lean_is_exclusive(v___x_2636_);
if (v_isSharedCheck_2760_ == 0)
{
v___x_2755_ = v___x_2636_;
v_isShared_2756_ = v_isSharedCheck_2760_;
goto v_resetjp_2754_;
}
else
{
lean_inc(v_a_2753_);
lean_dec(v___x_2636_);
v___x_2755_ = lean_box(0);
v_isShared_2756_ = v_isSharedCheck_2760_;
goto v_resetjp_2754_;
}
v_resetjp_2754_:
{
lean_object* v___x_2758_; 
if (v_isShared_2756_ == 0)
{
v___x_2758_ = v___x_2755_;
goto v_reusejp_2757_;
}
else
{
lean_object* v_reuseFailAlloc_2759_; 
v_reuseFailAlloc_2759_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2759_, 0, v_a_2753_);
v___x_2758_ = v_reuseFailAlloc_2759_;
goto v_reusejp_2757_;
}
v_reusejp_2757_:
{
return v___x_2758_;
}
}
}
}
else
{
lean_object* v_a_2761_; lean_object* v___x_2763_; uint8_t v_isShared_2764_; uint8_t v_isSharedCheck_2768_; 
lean_dec(v_recursorName_2599_);
lean_dec_ref(v_givenNames_2598_);
lean_dec(v_majorFVarId_2597_);
lean_dec(v_mvarId_2596_);
lean_dec_ref(v_val_2595_);
lean_dec_ref(v_a_2594_);
v_a_2761_ = lean_ctor_get(v___x_2635_, 0);
v_isSharedCheck_2768_ = !lean_is_exclusive(v___x_2635_);
if (v_isSharedCheck_2768_ == 0)
{
v___x_2763_ = v___x_2635_;
v_isShared_2764_ = v_isSharedCheck_2768_;
goto v_resetjp_2762_;
}
else
{
lean_inc(v_a_2761_);
lean_dec(v___x_2635_);
v___x_2763_ = lean_box(0);
v_isShared_2764_ = v_isSharedCheck_2768_;
goto v_resetjp_2762_;
}
v_resetjp_2762_:
{
lean_object* v___x_2766_; 
if (v_isShared_2764_ == 0)
{
v___x_2766_ = v___x_2763_;
goto v_reusejp_2765_;
}
else
{
lean_object* v_reuseFailAlloc_2767_; 
v_reuseFailAlloc_2767_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2767_, 0, v_a_2761_);
v___x_2766_ = v_reuseFailAlloc_2767_;
goto v_reusejp_2765_;
}
v_reusejp_2765_:
{
return v___x_2766_;
}
}
}
v___jp_2617_:
{
size_t v_sz_2630_; lean_object* v___x_2631_; lean_object* v___f_2632_; lean_object* v___x_2633_; 
v_sz_2630_ = lean_array_size(v___y_2623_);
v___x_2631_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__3(v_sz_2630_, v___y_2625_, v___y_2623_);
v___f_2632_ = lean_alloc_closure((void*)(l_Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4___lam__0___boxed), 14, 9);
lean_closure_set(v___f_2632_, 0, v___y_2618_);
lean_closure_set(v___f_2632_, 1, v___x_2616_);
lean_closure_set(v___f_2632_, 2, v___y_2622_);
lean_closure_set(v___f_2632_, 3, v_a_2594_);
lean_closure_set(v___f_2632_, 4, v___x_2631_);
lean_closure_set(v___f_2632_, 5, v_givenNames_2598_);
lean_closure_set(v___f_2632_, 6, v___y_2619_);
lean_closure_set(v___f_2632_, 7, v___y_2621_);
lean_closure_set(v___f_2632_, 8, v___y_2620_);
v___x_2633_ = l_Lean_MVarId_withContext___at___00Lean_MVarId_induction_spec__3___redArg(v___y_2624_, v___f_2632_, v___y_2626_, v___y_2627_, v___y_2628_, v___y_2629_);
return v___x_2633_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4_spec__4___boxed(lean_object* v_a_2769_, lean_object* v_val_2770_, lean_object* v_mvarId_2771_, lean_object* v_majorFVarId_2772_, lean_object* v_givenNames_2773_, lean_object* v_recursorName_2774_, lean_object* v_x_2775_, lean_object* v_x_2776_, lean_object* v_x_2777_, lean_object* v___y_2778_, lean_object* v___y_2779_, lean_object* v___y_2780_, lean_object* v___y_2781_, lean_object* v___y_2782_){
_start:
{
lean_object* v_res_2783_; 
v_res_2783_ = l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4_spec__4(v_a_2769_, v_val_2770_, v_mvarId_2771_, v_majorFVarId_2772_, v_givenNames_2773_, v_recursorName_2774_, v_x_2775_, v_x_2776_, v_x_2777_, v___y_2778_, v___y_2779_, v___y_2780_, v___y_2781_);
lean_dec(v___y_2781_);
lean_dec_ref(v___y_2780_);
lean_dec(v___y_2779_);
lean_dec_ref(v___y_2778_);
return v_res_2783_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4(lean_object* v_val_2784_, lean_object* v_mvarId_2785_, lean_object* v_a_2786_, lean_object* v_majorFVarId_2787_, lean_object* v_givenNames_2788_, lean_object* v_recursorName_2789_, lean_object* v_x_2790_, lean_object* v_x_2791_, lean_object* v_x_2792_, lean_object* v___y_2793_, lean_object* v___y_2794_, lean_object* v___y_2795_, lean_object* v___y_2796_){
_start:
{
if (lean_obj_tag(v_x_2790_) == 5)
{
lean_object* v_fn_2798_; lean_object* v_arg_2799_; lean_object* v___x_2800_; lean_object* v___x_2801_; lean_object* v___x_2802_; lean_object* v___x_2803_; 
v_fn_2798_ = lean_ctor_get(v_x_2790_, 0);
lean_inc_ref(v_fn_2798_);
v_arg_2799_ = lean_ctor_get(v_x_2790_, 1);
lean_inc_ref(v_arg_2799_);
lean_dec_ref_known(v_x_2790_, 2);
v___x_2800_ = lean_array_set(v_x_2791_, v_x_2792_, v_arg_2799_);
v___x_2801_ = lean_unsigned_to_nat(1u);
v___x_2802_ = lean_nat_sub(v_x_2792_, v___x_2801_);
v___x_2803_ = l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4_spec__4(v_a_2786_, v_val_2784_, v_mvarId_2785_, v_majorFVarId_2787_, v_givenNames_2788_, v_recursorName_2789_, v_fn_2798_, v___x_2800_, v___x_2802_, v___y_2793_, v___y_2794_, v___y_2795_, v___y_2796_);
return v___x_2803_;
}
else
{
uint8_t v_depElim_2804_; lean_object* v_paramsPos_2805_; lean_object* v___x_2806_; lean_object* v___y_2808_; lean_object* v___y_2809_; lean_object* v___y_2810_; lean_object* v___y_2811_; lean_object* v___y_2812_; lean_object* v___y_2813_; lean_object* v___y_2814_; size_t v___y_2815_; lean_object* v___y_2816_; lean_object* v___y_2817_; lean_object* v___y_2818_; lean_object* v___y_2819_; lean_object* v_cls_2824_; lean_object* v___x_2825_; 
lean_dec_ref(v_x_2790_);
v_depElim_2804_ = lean_ctor_get_uint8(v_a_2786_, sizeof(void*)*8);
v_paramsPos_2805_ = lean_ctor_get(v_a_2786_, 5);
v___x_2806_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__1));
v_cls_2824_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__2));
lean_inc(v_paramsPos_2805_);
lean_inc(v_mvarId_2785_);
lean_inc_ref(v_val_2784_);
v___x_2825_ = l_List_forM___at___00Lean_MVarId_induction_spec__0(v_x_2791_, v_val_2784_, v_mvarId_2785_, v_paramsPos_2805_, v___y_2793_, v___y_2794_, v___y_2795_, v___y_2796_);
lean_dec_ref(v_x_2791_);
if (lean_obj_tag(v___x_2825_) == 0)
{
lean_object* v___x_2826_; 
lean_dec_ref_known(v___x_2825_, 1);
lean_inc_ref(v_a_2786_);
lean_inc(v_mvarId_2785_);
v___x_2826_ = l_Lean_Meta_getMajorTypeIndices(v_mvarId_2785_, v___x_2806_, v_a_2786_, v_val_2784_, v___y_2793_, v___y_2794_, v___y_2795_, v___y_2796_);
if (lean_obj_tag(v___x_2826_) == 0)
{
lean_object* v_a_2827_; lean_object* v___y_2829_; lean_object* v___y_2830_; lean_object* v___y_2831_; lean_object* v___y_2832_; lean_object* v___x_2909_; 
v_a_2827_ = lean_ctor_get(v___x_2826_, 0);
lean_inc(v_a_2827_);
lean_dec_ref_known(v___x_2826_, 1);
lean_inc(v_mvarId_2785_);
v___x_2909_ = l_Lean_MVarId_getType(v_mvarId_2785_, v___y_2793_, v___y_2794_, v___y_2795_, v___y_2796_);
if (lean_obj_tag(v___x_2909_) == 0)
{
if (v_depElim_2804_ == 0)
{
lean_object* v_a_2910_; lean_object* v___x_2911_; lean_object* v_a_2912_; lean_object* v___x_2914_; uint8_t v_isShared_2915_; uint8_t v_isSharedCheck_2934_; 
v_a_2910_ = lean_ctor_get(v___x_2909_, 0);
lean_inc(v_a_2910_);
lean_dec_ref_known(v___x_2909_, 1);
lean_inc(v_majorFVarId_2787_);
v___x_2911_ = l_Lean_exprDependsOn___at___00Lean_Meta_getMajorTypeIndices_spec__2___redArg(v_a_2910_, v_majorFVarId_2787_, v___y_2794_);
v_a_2912_ = lean_ctor_get(v___x_2911_, 0);
v_isSharedCheck_2934_ = !lean_is_exclusive(v___x_2911_);
if (v_isSharedCheck_2934_ == 0)
{
v___x_2914_ = v___x_2911_;
v_isShared_2915_ = v_isSharedCheck_2934_;
goto v_resetjp_2913_;
}
else
{
lean_inc(v_a_2912_);
lean_dec(v___x_2911_);
v___x_2914_ = lean_box(0);
v_isShared_2915_ = v_isSharedCheck_2934_;
goto v_resetjp_2913_;
}
v_resetjp_2913_:
{
uint8_t v___x_2916_; 
v___x_2916_ = lean_unbox(v_a_2912_);
lean_dec(v_a_2912_);
if (v___x_2916_ == 0)
{
lean_del_object(v___x_2914_);
lean_dec(v_recursorName_2789_);
v___y_2829_ = v___y_2793_;
v___y_2830_ = v___y_2794_;
v___y_2831_ = v___y_2795_;
v___y_2832_ = v___y_2796_;
goto v___jp_2828_;
}
else
{
lean_object* v___x_2917_; lean_object* v___x_2918_; lean_object* v___x_2919_; lean_object* v___x_2920_; lean_object* v___x_2921_; lean_object* v___x_2923_; 
v___x_2917_ = lean_obj_once(&l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4_spec__4___closed__3, &l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4_spec__4___closed__3_once, _init_l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4_spec__4___closed__3);
v___x_2918_ = l_Lean_MessageData_ofName(v_recursorName_2789_);
v___x_2919_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2919_, 0, v___x_2917_);
lean_ctor_set(v___x_2919_, 1, v___x_2918_);
v___x_2920_ = lean_obj_once(&l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4_spec__4___closed__5, &l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4_spec__4___closed__5_once, _init_l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4_spec__4___closed__5);
v___x_2921_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2921_, 0, v___x_2919_);
lean_ctor_set(v___x_2921_, 1, v___x_2920_);
if (v_isShared_2915_ == 0)
{
lean_ctor_set_tag(v___x_2914_, 1);
lean_ctor_set(v___x_2914_, 0, v___x_2921_);
v___x_2923_ = v___x_2914_;
goto v_reusejp_2922_;
}
else
{
lean_object* v_reuseFailAlloc_2933_; 
v_reuseFailAlloc_2933_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2933_, 0, v___x_2921_);
v___x_2923_ = v_reuseFailAlloc_2933_;
goto v_reusejp_2922_;
}
v_reusejp_2922_:
{
lean_object* v___x_2924_; 
lean_inc(v_mvarId_2785_);
v___x_2924_ = l_Lean_Meta_throwTacticEx___redArg(v___x_2806_, v_mvarId_2785_, v___x_2923_, v___y_2793_, v___y_2794_, v___y_2795_, v___y_2796_);
if (lean_obj_tag(v___x_2924_) == 0)
{
lean_dec_ref_known(v___x_2924_, 1);
v___y_2829_ = v___y_2793_;
v___y_2830_ = v___y_2794_;
v___y_2831_ = v___y_2795_;
v___y_2832_ = v___y_2796_;
goto v___jp_2828_;
}
else
{
lean_object* v_a_2925_; lean_object* v___x_2927_; uint8_t v_isShared_2928_; uint8_t v_isSharedCheck_2932_; 
lean_dec(v_a_2827_);
lean_dec_ref(v_givenNames_2788_);
lean_dec(v_majorFVarId_2787_);
lean_dec_ref(v_a_2786_);
lean_dec(v_mvarId_2785_);
v_a_2925_ = lean_ctor_get(v___x_2924_, 0);
v_isSharedCheck_2932_ = !lean_is_exclusive(v___x_2924_);
if (v_isSharedCheck_2932_ == 0)
{
v___x_2927_ = v___x_2924_;
v_isShared_2928_ = v_isSharedCheck_2932_;
goto v_resetjp_2926_;
}
else
{
lean_inc(v_a_2925_);
lean_dec(v___x_2924_);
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
}
}
}
else
{
lean_dec_ref_known(v___x_2909_, 1);
lean_dec(v_recursorName_2789_);
v___y_2829_ = v___y_2793_;
v___y_2830_ = v___y_2794_;
v___y_2831_ = v___y_2795_;
v___y_2832_ = v___y_2796_;
goto v___jp_2828_;
}
}
else
{
lean_object* v_a_2935_; lean_object* v___x_2937_; uint8_t v_isShared_2938_; uint8_t v_isSharedCheck_2942_; 
lean_dec(v_a_2827_);
lean_dec(v_recursorName_2789_);
lean_dec_ref(v_givenNames_2788_);
lean_dec(v_majorFVarId_2787_);
lean_dec_ref(v_a_2786_);
lean_dec(v_mvarId_2785_);
v_a_2935_ = lean_ctor_get(v___x_2909_, 0);
v_isSharedCheck_2942_ = !lean_is_exclusive(v___x_2909_);
if (v_isSharedCheck_2942_ == 0)
{
v___x_2937_ = v___x_2909_;
v_isShared_2938_ = v_isSharedCheck_2942_;
goto v_resetjp_2936_;
}
else
{
lean_inc(v_a_2935_);
lean_dec(v___x_2909_);
v___x_2937_ = lean_box(0);
v_isShared_2938_ = v_isSharedCheck_2942_;
goto v_resetjp_2936_;
}
v_resetjp_2936_:
{
lean_object* v___x_2940_; 
if (v_isShared_2938_ == 0)
{
v___x_2940_ = v___x_2937_;
goto v_reusejp_2939_;
}
else
{
lean_object* v_reuseFailAlloc_2941_; 
v_reuseFailAlloc_2941_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2941_, 0, v_a_2935_);
v___x_2940_ = v_reuseFailAlloc_2941_;
goto v_reusejp_2939_;
}
v_reusejp_2939_:
{
return v___x_2940_;
}
}
}
v___jp_2828_:
{
size_t v_sz_2833_; size_t v___x_2834_; lean_object* v___x_2835_; lean_object* v___x_2836_; uint8_t v___x_2837_; uint8_t v___x_2838_; lean_object* v___x_2839_; 
v_sz_2833_ = lean_array_size(v_a_2827_);
v___x_2834_ = ((size_t)0ULL);
lean_inc(v_a_2827_);
v___x_2835_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_MVarId_induction_spec__1(v_sz_2833_, v___x_2834_, v_a_2827_);
lean_inc(v_majorFVarId_2787_);
v___x_2836_ = lean_array_push(v___x_2835_, v_majorFVarId_2787_);
v___x_2837_ = 1;
v___x_2838_ = 0;
v___x_2839_ = l_Lean_MVarId_revert(v_mvarId_2785_, v___x_2836_, v___x_2837_, v___x_2838_, v___y_2829_, v___y_2830_, v___y_2831_, v___y_2832_);
if (lean_obj_tag(v___x_2839_) == 0)
{
lean_object* v_a_2840_; lean_object* v_fst_2841_; lean_object* v_snd_2842_; lean_object* v___x_2843_; lean_object* v___x_2844_; lean_object* v___x_2845_; 
v_a_2840_ = lean_ctor_get(v___x_2839_, 0);
lean_inc(v_a_2840_);
lean_dec_ref_known(v___x_2839_, 1);
v_fst_2841_ = lean_ctor_get(v_a_2840_, 0);
lean_inc(v_fst_2841_);
v_snd_2842_ = lean_ctor_get(v_a_2840_, 1);
lean_inc(v_snd_2842_);
lean_dec(v_a_2840_);
v___x_2843_ = lean_array_get_size(v_a_2827_);
v___x_2844_ = lean_box(0);
v___x_2845_ = l_Lean_Meta_introNCore(v_snd_2842_, v___x_2843_, v___x_2844_, v___x_2838_, v___x_2837_, v___y_2829_, v___y_2830_, v___y_2831_, v___y_2832_);
if (lean_obj_tag(v___x_2845_) == 0)
{
lean_object* v_a_2846_; lean_object* v_fst_2847_; lean_object* v_snd_2848_; lean_object* v___x_2849_; 
v_a_2846_ = lean_ctor_get(v___x_2845_, 0);
lean_inc(v_a_2846_);
lean_dec_ref_known(v___x_2845_, 1);
v_fst_2847_ = lean_ctor_get(v_a_2846_, 0);
lean_inc(v_fst_2847_);
v_snd_2848_ = lean_ctor_get(v_a_2846_, 1);
lean_inc(v_snd_2848_);
lean_dec(v_a_2846_);
v___x_2849_ = l_Lean_Meta_intro1Core(v_snd_2848_, v___x_2837_, v___y_2829_, v___y_2830_, v___y_2831_, v___y_2832_);
if (lean_obj_tag(v___x_2849_) == 0)
{
lean_object* v_a_2850_; lean_object* v_fst_2851_; lean_object* v_snd_2852_; lean_object* v___x_2853_; lean_object* v___x_2854_; lean_object* v___x_2855_; lean_object* v___x_2856_; lean_object* v___x_2857_; lean_object* v_toCold_2858_; lean_object* v_options_2859_; uint8_t v_hasTrace_2860_; 
v_a_2850_ = lean_ctor_get(v___x_2849_, 0);
lean_inc(v_a_2850_);
lean_dec_ref_known(v___x_2849_, 1);
v_fst_2851_ = lean_ctor_get(v_a_2850_, 0);
lean_inc_n(v_fst_2851_, 2);
v_snd_2852_ = lean_ctor_get(v_a_2850_, 1);
lean_inc(v_snd_2852_);
lean_dec(v_a_2850_);
v___x_2853_ = lean_box(0);
v___x_2854_ = l_Lean_mkFVar(v_fst_2851_);
lean_inc_ref(v___x_2854_);
v___x_2855_ = l_Lean_Meta_FVarSubst_insert(v___x_2853_, v_majorFVarId_2787_, v___x_2854_);
v___x_2856_ = lean_unsigned_to_nat(0u);
v___x_2857_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_MVarId_induction_spec__2___flat(v_fst_2847_, v_a_2827_, v_sz_2833_, v___x_2834_, v___x_2855_, v___x_2856_);
lean_dec(v_a_2827_);
v_toCold_2858_ = lean_ctor_get(v___y_2831_, 0);
v_options_2859_ = lean_ctor_get(v_toCold_2858_, 2);
v_hasTrace_2860_ = lean_ctor_get_uint8(v_options_2859_, sizeof(void*)*1);
if (v_hasTrace_2860_ == 0)
{
lean_object* v_fst_2861_; 
v_fst_2861_ = lean_ctor_get(v___x_2857_, 0);
lean_inc(v_fst_2861_);
lean_dec_ref(v___x_2857_);
lean_inc(v_snd_2852_);
v___y_2808_ = v_fst_2851_;
v___y_2809_ = v___x_2854_;
v___y_2810_ = v_snd_2852_;
v___y_2811_ = v_fst_2841_;
v___y_2812_ = v_fst_2861_;
v___y_2813_ = v_fst_2847_;
v___y_2814_ = v_snd_2852_;
v___y_2815_ = v___x_2834_;
v___y_2816_ = v___y_2829_;
v___y_2817_ = v___y_2830_;
v___y_2818_ = v___y_2831_;
v___y_2819_ = v___y_2832_;
goto v___jp_2807_;
}
else
{
lean_object* v_fst_2862_; lean_object* v___x_2864_; uint8_t v_isShared_2865_; uint8_t v_isSharedCheck_2883_; 
v_fst_2862_ = lean_ctor_get(v___x_2857_, 0);
v_isSharedCheck_2883_ = !lean_is_exclusive(v___x_2857_);
if (v_isSharedCheck_2883_ == 0)
{
lean_object* v_unused_2884_; 
v_unused_2884_ = lean_ctor_get(v___x_2857_, 1);
lean_dec(v_unused_2884_);
v___x_2864_ = v___x_2857_;
v_isShared_2865_ = v_isSharedCheck_2883_;
goto v_resetjp_2863_;
}
else
{
lean_inc(v_fst_2862_);
lean_dec(v___x_2857_);
v___x_2864_ = lean_box(0);
v_isShared_2865_ = v_isSharedCheck_2883_;
goto v_resetjp_2863_;
}
v_resetjp_2863_:
{
lean_object* v_inheritedTraceOptions_2866_; lean_object* v___x_2867_; uint8_t v___x_2868_; 
v_inheritedTraceOptions_2866_ = lean_ctor_get(v_toCold_2858_, 11);
v___x_2867_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__5, &l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__5_once, _init_l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__5);
v___x_2868_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_2866_, v_options_2859_, v___x_2867_);
if (v___x_2868_ == 0)
{
lean_del_object(v___x_2864_);
lean_inc(v_snd_2852_);
v___y_2808_ = v_fst_2851_;
v___y_2809_ = v___x_2854_;
v___y_2810_ = v_snd_2852_;
v___y_2811_ = v_fst_2841_;
v___y_2812_ = v_fst_2862_;
v___y_2813_ = v_fst_2847_;
v___y_2814_ = v_snd_2852_;
v___y_2815_ = v___x_2834_;
v___y_2816_ = v___y_2829_;
v___y_2817_ = v___y_2830_;
v___y_2818_ = v___y_2831_;
v___y_2819_ = v___y_2832_;
goto v___jp_2807_;
}
else
{
lean_object* v___x_2869_; lean_object* v___x_2870_; lean_object* v___x_2872_; 
v___x_2869_ = lean_obj_once(&l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4_spec__4___closed__1, &l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4_spec__4___closed__1_once, _init_l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4_spec__4___closed__1);
lean_inc(v_snd_2852_);
v___x_2870_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2870_, 0, v_snd_2852_);
if (v_isShared_2865_ == 0)
{
lean_ctor_set_tag(v___x_2864_, 7);
lean_ctor_set(v___x_2864_, 1, v___x_2870_);
lean_ctor_set(v___x_2864_, 0, v___x_2869_);
v___x_2872_ = v___x_2864_;
goto v_reusejp_2871_;
}
else
{
lean_object* v_reuseFailAlloc_2882_; 
v_reuseFailAlloc_2882_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2882_, 0, v___x_2869_);
lean_ctor_set(v_reuseFailAlloc_2882_, 1, v___x_2870_);
v___x_2872_ = v_reuseFailAlloc_2882_;
goto v_reusejp_2871_;
}
v_reusejp_2871_:
{
lean_object* v___x_2873_; 
v___x_2873_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__1(v_cls_2824_, v___x_2872_, v___y_2829_, v___y_2830_, v___y_2831_, v___y_2832_);
if (lean_obj_tag(v___x_2873_) == 0)
{
lean_dec_ref_known(v___x_2873_, 1);
lean_inc(v_snd_2852_);
v___y_2808_ = v_fst_2851_;
v___y_2809_ = v___x_2854_;
v___y_2810_ = v_snd_2852_;
v___y_2811_ = v_fst_2841_;
v___y_2812_ = v_fst_2862_;
v___y_2813_ = v_fst_2847_;
v___y_2814_ = v_snd_2852_;
v___y_2815_ = v___x_2834_;
v___y_2816_ = v___y_2829_;
v___y_2817_ = v___y_2830_;
v___y_2818_ = v___y_2831_;
v___y_2819_ = v___y_2832_;
goto v___jp_2807_;
}
else
{
lean_object* v_a_2874_; lean_object* v___x_2876_; uint8_t v_isShared_2877_; uint8_t v_isSharedCheck_2881_; 
lean_dec(v_fst_2862_);
lean_dec_ref(v___x_2854_);
lean_dec(v_snd_2852_);
lean_dec(v_fst_2851_);
lean_dec(v_fst_2847_);
lean_dec(v_fst_2841_);
lean_dec_ref(v_givenNames_2788_);
lean_dec_ref(v_a_2786_);
v_a_2874_ = lean_ctor_get(v___x_2873_, 0);
v_isSharedCheck_2881_ = !lean_is_exclusive(v___x_2873_);
if (v_isSharedCheck_2881_ == 0)
{
v___x_2876_ = v___x_2873_;
v_isShared_2877_ = v_isSharedCheck_2881_;
goto v_resetjp_2875_;
}
else
{
lean_inc(v_a_2874_);
lean_dec(v___x_2873_);
v___x_2876_ = lean_box(0);
v_isShared_2877_ = v_isSharedCheck_2881_;
goto v_resetjp_2875_;
}
v_resetjp_2875_:
{
lean_object* v___x_2879_; 
if (v_isShared_2877_ == 0)
{
v___x_2879_ = v___x_2876_;
goto v_reusejp_2878_;
}
else
{
lean_object* v_reuseFailAlloc_2880_; 
v_reuseFailAlloc_2880_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2880_, 0, v_a_2874_);
v___x_2879_ = v_reuseFailAlloc_2880_;
goto v_reusejp_2878_;
}
v_reusejp_2878_:
{
return v___x_2879_;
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
lean_object* v_a_2885_; lean_object* v___x_2887_; uint8_t v_isShared_2888_; uint8_t v_isSharedCheck_2892_; 
lean_dec(v_fst_2847_);
lean_dec(v_fst_2841_);
lean_dec(v_a_2827_);
lean_dec_ref(v_givenNames_2788_);
lean_dec(v_majorFVarId_2787_);
lean_dec_ref(v_a_2786_);
v_a_2885_ = lean_ctor_get(v___x_2849_, 0);
v_isSharedCheck_2892_ = !lean_is_exclusive(v___x_2849_);
if (v_isSharedCheck_2892_ == 0)
{
v___x_2887_ = v___x_2849_;
v_isShared_2888_ = v_isSharedCheck_2892_;
goto v_resetjp_2886_;
}
else
{
lean_inc(v_a_2885_);
lean_dec(v___x_2849_);
v___x_2887_ = lean_box(0);
v_isShared_2888_ = v_isSharedCheck_2892_;
goto v_resetjp_2886_;
}
v_resetjp_2886_:
{
lean_object* v___x_2890_; 
if (v_isShared_2888_ == 0)
{
v___x_2890_ = v___x_2887_;
goto v_reusejp_2889_;
}
else
{
lean_object* v_reuseFailAlloc_2891_; 
v_reuseFailAlloc_2891_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2891_, 0, v_a_2885_);
v___x_2890_ = v_reuseFailAlloc_2891_;
goto v_reusejp_2889_;
}
v_reusejp_2889_:
{
return v___x_2890_;
}
}
}
}
else
{
lean_object* v_a_2893_; lean_object* v___x_2895_; uint8_t v_isShared_2896_; uint8_t v_isSharedCheck_2900_; 
lean_dec(v_fst_2841_);
lean_dec(v_a_2827_);
lean_dec_ref(v_givenNames_2788_);
lean_dec(v_majorFVarId_2787_);
lean_dec_ref(v_a_2786_);
v_a_2893_ = lean_ctor_get(v___x_2845_, 0);
v_isSharedCheck_2900_ = !lean_is_exclusive(v___x_2845_);
if (v_isSharedCheck_2900_ == 0)
{
v___x_2895_ = v___x_2845_;
v_isShared_2896_ = v_isSharedCheck_2900_;
goto v_resetjp_2894_;
}
else
{
lean_inc(v_a_2893_);
lean_dec(v___x_2845_);
v___x_2895_ = lean_box(0);
v_isShared_2896_ = v_isSharedCheck_2900_;
goto v_resetjp_2894_;
}
v_resetjp_2894_:
{
lean_object* v___x_2898_; 
if (v_isShared_2896_ == 0)
{
v___x_2898_ = v___x_2895_;
goto v_reusejp_2897_;
}
else
{
lean_object* v_reuseFailAlloc_2899_; 
v_reuseFailAlloc_2899_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2899_, 0, v_a_2893_);
v___x_2898_ = v_reuseFailAlloc_2899_;
goto v_reusejp_2897_;
}
v_reusejp_2897_:
{
return v___x_2898_;
}
}
}
}
else
{
lean_object* v_a_2901_; lean_object* v___x_2903_; uint8_t v_isShared_2904_; uint8_t v_isSharedCheck_2908_; 
lean_dec(v_a_2827_);
lean_dec_ref(v_givenNames_2788_);
lean_dec(v_majorFVarId_2787_);
lean_dec_ref(v_a_2786_);
v_a_2901_ = lean_ctor_get(v___x_2839_, 0);
v_isSharedCheck_2908_ = !lean_is_exclusive(v___x_2839_);
if (v_isSharedCheck_2908_ == 0)
{
v___x_2903_ = v___x_2839_;
v_isShared_2904_ = v_isSharedCheck_2908_;
goto v_resetjp_2902_;
}
else
{
lean_inc(v_a_2901_);
lean_dec(v___x_2839_);
v___x_2903_ = lean_box(0);
v_isShared_2904_ = v_isSharedCheck_2908_;
goto v_resetjp_2902_;
}
v_resetjp_2902_:
{
lean_object* v___x_2906_; 
if (v_isShared_2904_ == 0)
{
v___x_2906_ = v___x_2903_;
goto v_reusejp_2905_;
}
else
{
lean_object* v_reuseFailAlloc_2907_; 
v_reuseFailAlloc_2907_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2907_, 0, v_a_2901_);
v___x_2906_ = v_reuseFailAlloc_2907_;
goto v_reusejp_2905_;
}
v_reusejp_2905_:
{
return v___x_2906_;
}
}
}
}
}
else
{
lean_object* v_a_2943_; lean_object* v___x_2945_; uint8_t v_isShared_2946_; uint8_t v_isSharedCheck_2950_; 
lean_dec(v_recursorName_2789_);
lean_dec_ref(v_givenNames_2788_);
lean_dec(v_majorFVarId_2787_);
lean_dec_ref(v_a_2786_);
lean_dec(v_mvarId_2785_);
v_a_2943_ = lean_ctor_get(v___x_2826_, 0);
v_isSharedCheck_2950_ = !lean_is_exclusive(v___x_2826_);
if (v_isSharedCheck_2950_ == 0)
{
v___x_2945_ = v___x_2826_;
v_isShared_2946_ = v_isSharedCheck_2950_;
goto v_resetjp_2944_;
}
else
{
lean_inc(v_a_2943_);
lean_dec(v___x_2826_);
v___x_2945_ = lean_box(0);
v_isShared_2946_ = v_isSharedCheck_2950_;
goto v_resetjp_2944_;
}
v_resetjp_2944_:
{
lean_object* v___x_2948_; 
if (v_isShared_2946_ == 0)
{
v___x_2948_ = v___x_2945_;
goto v_reusejp_2947_;
}
else
{
lean_object* v_reuseFailAlloc_2949_; 
v_reuseFailAlloc_2949_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2949_, 0, v_a_2943_);
v___x_2948_ = v_reuseFailAlloc_2949_;
goto v_reusejp_2947_;
}
v_reusejp_2947_:
{
return v___x_2948_;
}
}
}
}
else
{
lean_object* v_a_2951_; lean_object* v___x_2953_; uint8_t v_isShared_2954_; uint8_t v_isSharedCheck_2958_; 
lean_dec(v_recursorName_2789_);
lean_dec_ref(v_givenNames_2788_);
lean_dec(v_majorFVarId_2787_);
lean_dec_ref(v_a_2786_);
lean_dec(v_mvarId_2785_);
lean_dec_ref(v_val_2784_);
v_a_2951_ = lean_ctor_get(v___x_2825_, 0);
v_isSharedCheck_2958_ = !lean_is_exclusive(v___x_2825_);
if (v_isSharedCheck_2958_ == 0)
{
v___x_2953_ = v___x_2825_;
v_isShared_2954_ = v_isSharedCheck_2958_;
goto v_resetjp_2952_;
}
else
{
lean_inc(v_a_2951_);
lean_dec(v___x_2825_);
v___x_2953_ = lean_box(0);
v_isShared_2954_ = v_isSharedCheck_2958_;
goto v_resetjp_2952_;
}
v_resetjp_2952_:
{
lean_object* v___x_2956_; 
if (v_isShared_2954_ == 0)
{
v___x_2956_ = v___x_2953_;
goto v_reusejp_2955_;
}
else
{
lean_object* v_reuseFailAlloc_2957_; 
v_reuseFailAlloc_2957_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2957_, 0, v_a_2951_);
v___x_2956_ = v_reuseFailAlloc_2957_;
goto v_reusejp_2955_;
}
v_reusejp_2955_:
{
return v___x_2956_;
}
}
}
v___jp_2807_:
{
size_t v_sz_2820_; lean_object* v___x_2821_; lean_object* v___f_2822_; lean_object* v___x_2823_; 
v_sz_2820_ = lean_array_size(v___y_2813_);
v___x_2821_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__3(v_sz_2820_, v___y_2815_, v___y_2813_);
v___f_2822_ = lean_alloc_closure((void*)(l_Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4___lam__0___boxed), 14, 9);
lean_closure_set(v___f_2822_, 0, v___y_2810_);
lean_closure_set(v___f_2822_, 1, v___x_2806_);
lean_closure_set(v___f_2822_, 2, v___y_2808_);
lean_closure_set(v___f_2822_, 3, v_a_2786_);
lean_closure_set(v___f_2822_, 4, v___x_2821_);
lean_closure_set(v___f_2822_, 5, v_givenNames_2788_);
lean_closure_set(v___f_2822_, 6, v___y_2811_);
lean_closure_set(v___f_2822_, 7, v___y_2809_);
lean_closure_set(v___f_2822_, 8, v___y_2812_);
v___x_2823_ = l_Lean_MVarId_withContext___at___00Lean_MVarId_induction_spec__3___redArg(v___y_2814_, v___f_2822_, v___y_2816_, v___y_2817_, v___y_2818_, v___y_2819_);
return v___x_2823_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4___boxed(lean_object* v_val_2959_, lean_object* v_mvarId_2960_, lean_object* v_a_2961_, lean_object* v_majorFVarId_2962_, lean_object* v_givenNames_2963_, lean_object* v_recursorName_2964_, lean_object* v_x_2965_, lean_object* v_x_2966_, lean_object* v_x_2967_, lean_object* v___y_2968_, lean_object* v___y_2969_, lean_object* v___y_2970_, lean_object* v___y_2971_, lean_object* v___y_2972_){
_start:
{
lean_object* v_res_2973_; 
v_res_2973_ = l_Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4(v_val_2959_, v_mvarId_2960_, v_a_2961_, v_majorFVarId_2962_, v_givenNames_2963_, v_recursorName_2964_, v_x_2965_, v_x_2966_, v_x_2967_, v___y_2968_, v___y_2969_, v___y_2970_, v___y_2971_);
lean_dec(v___y_2971_);
lean_dec_ref(v___y_2970_);
lean_dec(v___y_2969_);
lean_dec_ref(v___y_2968_);
lean_dec(v_x_2967_);
return v_res_2973_;
}
}
static lean_object* _init_l_Lean_MVarId_induction___lam__0___closed__1(void){
_start:
{
lean_object* v___x_2975_; lean_object* v___x_2976_; 
v___x_2975_ = ((lean_object*)(l_Lean_MVarId_induction___lam__0___closed__0));
v___x_2976_ = l_Lean_stringToMessageData(v___x_2975_);
return v___x_2976_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_induction___lam__0(lean_object* v___x_2977_, lean_object* v_mvarId_2978_, lean_object* v_majorFVarId_2979_, lean_object* v_recursorName_2980_, lean_object* v_givenNames_2981_, lean_object* v_cls_2982_, lean_object* v___y_2983_, lean_object* v___y_2984_, lean_object* v___y_2985_, lean_object* v___y_2986_){
_start:
{
lean_object* v_toCold_2988_; lean_object* v_options_2989_; lean_object* v_inheritedTraceOptions_2990_; uint8_t v_hasTrace_2991_; lean_object* v___y_2993_; lean_object* v___y_2994_; lean_object* v___y_2995_; lean_object* v___y_2996_; 
v_toCold_2988_ = lean_ctor_get(v___y_2985_, 0);
v_options_2989_ = lean_ctor_get(v_toCold_2988_, 2);
v_inheritedTraceOptions_2990_ = lean_ctor_get(v_toCold_2988_, 11);
v_hasTrace_2991_ = lean_ctor_get_uint8(v_options_2989_, sizeof(void*)*1);
if (v_hasTrace_2991_ == 0)
{
lean_dec(v_cls_2982_);
v___y_2993_ = v___y_2983_;
v___y_2994_ = v___y_2984_;
v___y_2995_ = v___y_2985_;
v___y_2996_ = v___y_2986_;
goto v___jp_2992_;
}
else
{
lean_object* v___x_3048_; lean_object* v___x_3049_; uint8_t v___x_3050_; 
v___x_3048_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__4));
lean_inc(v_cls_2982_);
v___x_3049_ = l_Lean_Name_append(v___x_3048_, v_cls_2982_);
v___x_3050_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_2990_, v_options_2989_, v___x_3049_);
lean_dec(v___x_3049_);
if (v___x_3050_ == 0)
{
lean_dec(v_cls_2982_);
v___y_2993_ = v___y_2983_;
v___y_2994_ = v___y_2984_;
v___y_2995_ = v___y_2985_;
v___y_2996_ = v___y_2986_;
goto v___jp_2992_;
}
else
{
lean_object* v___x_3051_; lean_object* v___x_3052_; lean_object* v___x_3053_; lean_object* v___x_3054_; 
v___x_3051_ = lean_obj_once(&l_Lean_MVarId_induction___lam__0___closed__1, &l_Lean_MVarId_induction___lam__0___closed__1_once, _init_l_Lean_MVarId_induction___lam__0___closed__1);
lean_inc(v_mvarId_2978_);
v___x_3052_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3052_, 0, v_mvarId_2978_);
v___x_3053_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3053_, 0, v___x_3051_);
lean_ctor_set(v___x_3053_, 1, v___x_3052_);
v___x_3054_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop_spec__1(v_cls_2982_, v___x_3053_, v___y_2983_, v___y_2984_, v___y_2985_, v___y_2986_);
if (lean_obj_tag(v___x_3054_) == 0)
{
lean_dec_ref_known(v___x_3054_, 1);
v___y_2993_ = v___y_2983_;
v___y_2994_ = v___y_2984_;
v___y_2995_ = v___y_2985_;
v___y_2996_ = v___y_2986_;
goto v___jp_2992_;
}
else
{
lean_object* v_a_3055_; lean_object* v___x_3057_; uint8_t v_isShared_3058_; uint8_t v_isSharedCheck_3062_; 
lean_dec_ref(v_givenNames_2981_);
lean_dec(v_recursorName_2980_);
lean_dec(v_majorFVarId_2979_);
lean_dec(v_mvarId_2978_);
lean_dec_ref(v___x_2977_);
v_a_3055_ = lean_ctor_get(v___x_3054_, 0);
v_isSharedCheck_3062_ = !lean_is_exclusive(v___x_3054_);
if (v_isSharedCheck_3062_ == 0)
{
v___x_3057_ = v___x_3054_;
v_isShared_3058_ = v_isSharedCheck_3062_;
goto v_resetjp_3056_;
}
else
{
lean_inc(v_a_3055_);
lean_dec(v___x_3054_);
v___x_3057_ = lean_box(0);
v_isShared_3058_ = v_isSharedCheck_3062_;
goto v_resetjp_3056_;
}
v_resetjp_3056_:
{
lean_object* v___x_3060_; 
if (v_isShared_3058_ == 0)
{
v___x_3060_ = v___x_3057_;
goto v_reusejp_3059_;
}
else
{
lean_object* v_reuseFailAlloc_3061_; 
v_reuseFailAlloc_3061_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3061_, 0, v_a_3055_);
v___x_3060_ = v_reuseFailAlloc_3061_;
goto v_reusejp_3059_;
}
v_reusejp_3059_:
{
return v___x_3060_;
}
}
}
}
}
v___jp_2992_:
{
lean_object* v___x_2997_; lean_object* v___x_2998_; 
v___x_2997_ = l_Lean_Name_mkStr1(v___x_2977_);
lean_inc(v___x_2997_);
lean_inc(v_mvarId_2978_);
v___x_2998_ = l_Lean_MVarId_checkNotAssigned(v_mvarId_2978_, v___x_2997_, v___y_2993_, v___y_2994_, v___y_2995_, v___y_2996_);
if (lean_obj_tag(v___x_2998_) == 0)
{
lean_object* v___x_2999_; 
lean_dec_ref_known(v___x_2998_, 1);
lean_inc(v_majorFVarId_2979_);
v___x_2999_ = l_Lean_FVarId_getDecl___redArg(v_majorFVarId_2979_, v___y_2993_, v___y_2995_, v___y_2996_);
if (lean_obj_tag(v___x_2999_) == 0)
{
lean_object* v_a_3000_; lean_object* v___x_3001_; lean_object* v___x_3002_; 
v_a_3000_ = lean_ctor_get(v___x_2999_, 0);
lean_inc(v_a_3000_);
lean_dec_ref_known(v___x_2999_, 1);
v___x_3001_ = lean_box(0);
lean_inc(v_recursorName_2980_);
v___x_3002_ = l_Lean_Meta_mkRecursorInfo(v_recursorName_2980_, v___x_3001_, v___y_2993_, v___y_2994_, v___y_2995_, v___y_2996_);
if (lean_obj_tag(v___x_3002_) == 0)
{
lean_object* v_a_3003_; lean_object* v_typeName_3004_; lean_object* v___x_3005_; lean_object* v___x_3006_; 
v_a_3003_ = lean_ctor_get(v___x_3002_, 0);
lean_inc(v_a_3003_);
lean_dec_ref_known(v___x_3002_, 1);
v_typeName_3004_ = lean_ctor_get(v_a_3003_, 1);
v___x_3005_ = l_Lean_LocalDecl_type(v_a_3000_);
lean_dec(v_a_3000_);
lean_inc_ref(v___x_3005_);
v___x_3006_ = l_Lean_Meta_whnfUntil(v___x_3005_, v_typeName_3004_, v___y_2993_, v___y_2994_, v___y_2995_, v___y_2996_);
if (lean_obj_tag(v___x_3006_) == 0)
{
lean_object* v_a_3007_; 
v_a_3007_ = lean_ctor_get(v___x_3006_, 0);
lean_inc(v_a_3007_);
lean_dec_ref_known(v___x_3006_, 1);
if (lean_obj_tag(v_a_3007_) == 1)
{
lean_object* v_val_3008_; lean_object* v_dummy_3009_; lean_object* v_nargs_3010_; lean_object* v___x_3011_; lean_object* v___x_3012_; lean_object* v___x_3013_; lean_object* v___x_3014_; 
lean_dec_ref(v___x_3005_);
lean_dec(v___x_2997_);
v_val_3008_ = lean_ctor_get(v_a_3007_, 0);
lean_inc_n(v_val_3008_, 2);
lean_dec_ref_known(v_a_3007_, 1);
v_dummy_3009_ = lean_obj_once(&l_Lean_Meta_getMajorTypeIndices___closed__0, &l_Lean_Meta_getMajorTypeIndices___closed__0_once, _init_l_Lean_Meta_getMajorTypeIndices___closed__0);
v_nargs_3010_ = l_Lean_Expr_getAppNumArgs(v_val_3008_);
lean_inc(v_nargs_3010_);
v___x_3011_ = lean_mk_array(v_nargs_3010_, v_dummy_3009_);
v___x_3012_ = lean_unsigned_to_nat(1u);
v___x_3013_ = lean_nat_sub(v_nargs_3010_, v___x_3012_);
lean_dec(v_nargs_3010_);
v___x_3014_ = l_Lean_Expr_withAppAux___at___00Lean_MVarId_induction_spec__4(v_val_3008_, v_mvarId_2978_, v_a_3003_, v_majorFVarId_2979_, v_givenNames_2981_, v_recursorName_2980_, v_val_3008_, v___x_3011_, v___x_3013_, v___y_2993_, v___y_2994_, v___y_2995_, v___y_2996_);
lean_dec(v___x_3013_);
return v___x_3014_;
}
else
{
lean_object* v___x_3015_; 
lean_dec(v_a_3007_);
lean_dec(v_a_3003_);
lean_dec_ref(v_givenNames_2981_);
lean_dec(v_recursorName_2980_);
lean_dec(v_majorFVarId_2979_);
v___x_3015_ = l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_throwUnexpectedMajorType___redArg(v___x_2997_, v_mvarId_2978_, v___x_3005_, v___y_2993_, v___y_2994_, v___y_2995_, v___y_2996_);
return v___x_3015_;
}
}
else
{
lean_object* v_a_3016_; lean_object* v___x_3018_; uint8_t v_isShared_3019_; uint8_t v_isSharedCheck_3023_; 
lean_dec_ref(v___x_3005_);
lean_dec(v_a_3003_);
lean_dec(v___x_2997_);
lean_dec_ref(v_givenNames_2981_);
lean_dec(v_recursorName_2980_);
lean_dec(v_majorFVarId_2979_);
lean_dec(v_mvarId_2978_);
v_a_3016_ = lean_ctor_get(v___x_3006_, 0);
v_isSharedCheck_3023_ = !lean_is_exclusive(v___x_3006_);
if (v_isSharedCheck_3023_ == 0)
{
v___x_3018_ = v___x_3006_;
v_isShared_3019_ = v_isSharedCheck_3023_;
goto v_resetjp_3017_;
}
else
{
lean_inc(v_a_3016_);
lean_dec(v___x_3006_);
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
lean_dec(v_a_3000_);
lean_dec(v___x_2997_);
lean_dec_ref(v_givenNames_2981_);
lean_dec(v_recursorName_2980_);
lean_dec(v_majorFVarId_2979_);
lean_dec(v_mvarId_2978_);
v_a_3024_ = lean_ctor_get(v___x_3002_, 0);
v_isSharedCheck_3031_ = !lean_is_exclusive(v___x_3002_);
if (v_isSharedCheck_3031_ == 0)
{
v___x_3026_ = v___x_3002_;
v_isShared_3027_ = v_isSharedCheck_3031_;
goto v_resetjp_3025_;
}
else
{
lean_inc(v_a_3024_);
lean_dec(v___x_3002_);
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
lean_dec(v___x_2997_);
lean_dec_ref(v_givenNames_2981_);
lean_dec(v_recursorName_2980_);
lean_dec(v_majorFVarId_2979_);
lean_dec(v_mvarId_2978_);
v_a_3032_ = lean_ctor_get(v___x_2999_, 0);
v_isSharedCheck_3039_ = !lean_is_exclusive(v___x_2999_);
if (v_isSharedCheck_3039_ == 0)
{
v___x_3034_ = v___x_2999_;
v_isShared_3035_ = v_isSharedCheck_3039_;
goto v_resetjp_3033_;
}
else
{
lean_inc(v_a_3032_);
lean_dec(v___x_2999_);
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
lean_object* v_a_3040_; lean_object* v___x_3042_; uint8_t v_isShared_3043_; uint8_t v_isSharedCheck_3047_; 
lean_dec(v___x_2997_);
lean_dec_ref(v_givenNames_2981_);
lean_dec(v_recursorName_2980_);
lean_dec(v_majorFVarId_2979_);
lean_dec(v_mvarId_2978_);
v_a_3040_ = lean_ctor_get(v___x_2998_, 0);
v_isSharedCheck_3047_ = !lean_is_exclusive(v___x_2998_);
if (v_isSharedCheck_3047_ == 0)
{
v___x_3042_ = v___x_2998_;
v_isShared_3043_ = v_isSharedCheck_3047_;
goto v_resetjp_3041_;
}
else
{
lean_inc(v_a_3040_);
lean_dec(v___x_2998_);
v___x_3042_ = lean_box(0);
v_isShared_3043_ = v_isSharedCheck_3047_;
goto v_resetjp_3041_;
}
v_resetjp_3041_:
{
lean_object* v___x_3045_; 
if (v_isShared_3043_ == 0)
{
v___x_3045_ = v___x_3042_;
goto v_reusejp_3044_;
}
else
{
lean_object* v_reuseFailAlloc_3046_; 
v_reuseFailAlloc_3046_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3046_, 0, v_a_3040_);
v___x_3045_ = v_reuseFailAlloc_3046_;
goto v_reusejp_3044_;
}
v_reusejp_3044_:
{
return v___x_3045_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_induction___lam__0___boxed(lean_object* v___x_3063_, lean_object* v_mvarId_3064_, lean_object* v_majorFVarId_3065_, lean_object* v_recursorName_3066_, lean_object* v_givenNames_3067_, lean_object* v_cls_3068_, lean_object* v___y_3069_, lean_object* v___y_3070_, lean_object* v___y_3071_, lean_object* v___y_3072_, lean_object* v___y_3073_){
_start:
{
lean_object* v_res_3074_; 
v_res_3074_ = l_Lean_MVarId_induction___lam__0(v___x_3063_, v_mvarId_3064_, v_majorFVarId_3065_, v_recursorName_3066_, v_givenNames_3067_, v_cls_3068_, v___y_3069_, v___y_3070_, v___y_3071_, v___y_3072_);
lean_dec(v___y_3072_);
lean_dec_ref(v___y_3071_);
lean_dec(v___y_3070_);
lean_dec_ref(v___y_3069_);
return v_res_3074_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_induction(lean_object* v_mvarId_3075_, lean_object* v_majorFVarId_3076_, lean_object* v_recursorName_3077_, lean_object* v_givenNames_3078_, lean_object* v_a_3079_, lean_object* v_a_3080_, lean_object* v_a_3081_, lean_object* v_a_3082_){
_start:
{
lean_object* v___x_3084_; lean_object* v_cls_3085_; lean_object* v___f_3086_; lean_object* v___x_3087_; 
v___x_3084_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_addRecParams___closed__0));
v_cls_3085_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__2));
lean_inc(v_mvarId_3075_);
v___f_3086_ = lean_alloc_closure((void*)(l_Lean_MVarId_induction___lam__0___boxed), 11, 6);
lean_closure_set(v___f_3086_, 0, v___x_3084_);
lean_closure_set(v___f_3086_, 1, v_mvarId_3075_);
lean_closure_set(v___f_3086_, 2, v_majorFVarId_3076_);
lean_closure_set(v___f_3086_, 3, v_recursorName_3077_);
lean_closure_set(v___f_3086_, 4, v_givenNames_3078_);
lean_closure_set(v___f_3086_, 5, v_cls_3085_);
v___x_3087_ = l_Lean_MVarId_withContext___at___00Lean_MVarId_induction_spec__3___redArg(v_mvarId_3075_, v___f_3086_, v_a_3079_, v_a_3080_, v_a_3081_, v_a_3082_);
return v___x_3087_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_induction___boxed(lean_object* v_mvarId_3088_, lean_object* v_majorFVarId_3089_, lean_object* v_recursorName_3090_, lean_object* v_givenNames_3091_, lean_object* v_a_3092_, lean_object* v_a_3093_, lean_object* v_a_3094_, lean_object* v_a_3095_, lean_object* v_a_3096_){
_start:
{
lean_object* v_res_3097_; 
v_res_3097_ = l_Lean_MVarId_induction(v_mvarId_3088_, v_majorFVarId_3089_, v_recursorName_3090_, v_givenNames_3091_, v_a_3092_, v_a_3093_, v_a_3094_, v_a_3095_);
lean_dec(v_a_3095_);
lean_dec_ref(v_a_3094_);
lean_dec(v_a_3093_);
lean_dec_ref(v_a_3092_);
return v_res_3097_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_MVarId_induction_spec__2(lean_object* v_fst_3098_, lean_object* v_as_3099_, size_t v_sz_3100_, size_t v_i_3101_, lean_object* v_b_3102_){
_start:
{
lean_object* v___f_3103_; lean_object* v___f_3104_; lean_object* v___x_3105_; 
v___f_3103_ = lean_ctor_get(v_b_3102_, 0);
lean_inc(v___f_3103_);
v___f_3104_ = lean_ctor_get(v_b_3102_, 1);
lean_inc(v___f_3104_);
lean_dec_ref(v_b_3102_);
v___x_3105_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_MVarId_induction_spec__2___flat(v_fst_3098_, v_as_3099_, v_sz_3100_, v_i_3101_, v___f_3103_, v___f_3104_);
return v___x_3105_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_MVarId_induction_spec__2___boxed(lean_object* v_fst_3106_, lean_object* v_as_3107_, lean_object* v_sz_3108_, lean_object* v_i_3109_, lean_object* v_b_3110_){
_start:
{
size_t v_sz_boxed_3111_; size_t v_i_boxed_3112_; lean_object* v_res_3113_; 
v_sz_boxed_3111_ = lean_unbox_usize(v_sz_3108_);
lean_dec(v_sz_3108_);
v_i_boxed_3112_ = lean_unbox_usize(v_i_3109_);
lean_dec(v_i_3109_);
v_res_3113_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_MVarId_induction_spec__2(v_fst_3106_, v_as_3107_, v_sz_boxed_3111_, v_i_boxed_3112_, v_b_3110_);
lean_dec_ref(v_as_3107_);
lean_dec_ref(v_fst_3106_);
return v_res_3113_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__19_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_3161_; lean_object* v___x_3162_; lean_object* v___x_3163_; 
v___x_3161_ = lean_unsigned_to_nat(2221195325u);
v___x_3162_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__18_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2_));
v___x_3163_ = l_Lean_Name_num___override(v___x_3162_, v___x_3161_);
return v___x_3163_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__21_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_3165_; lean_object* v___x_3166_; lean_object* v___x_3167_; 
v___x_3165_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__20_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2_));
v___x_3166_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__19_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2_, &l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__19_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__once, _init_l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__19_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2_);
v___x_3167_ = l_Lean_Name_str___override(v___x_3166_, v___x_3165_);
return v___x_3167_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__23_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_3169_; lean_object* v___x_3170_; lean_object* v___x_3171_; 
v___x_3169_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__22_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2_));
v___x_3170_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__21_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2_, &l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__21_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__once, _init_l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__21_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2_);
v___x_3171_ = l_Lean_Name_str___override(v___x_3170_, v___x_3169_);
return v___x_3171_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__24_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_3172_; lean_object* v___x_3173_; lean_object* v___x_3174_; 
v___x_3172_ = lean_unsigned_to_nat(2u);
v___x_3173_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__23_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2_, &l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__23_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__once, _init_l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__23_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2_);
v___x_3174_ = l_Lean_Name_num___override(v___x_3173_, v___x_3172_);
return v___x_3174_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_3176_; uint8_t v___x_3177_; lean_object* v___x_3178_; lean_object* v___x_3179_; 
v___x_3176_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_finalize_loop___closed__2));
v___x_3177_ = 0;
v___x_3178_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__24_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2_, &l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__24_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2__once, _init_l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn___closed__24_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2_);
v___x_3179_ = l_Lean_registerTraceClass(v___x_3176_, v___x_3177_, v___x_3178_);
return v___x_3179_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2____boxed(lean_object* v_a_3180_){
_start:
{
lean_object* v_res_3181_; 
v_res_3181_ = l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2_();
return v_res_3181_;
}
}
lean_object* runtime_initialize_Lean_Meta_RecursorInfo(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_SynthInstance(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Revert(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Intro(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_FVarSubst(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_WHNF(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Tactic_Induction(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_RecursorInfo(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_SynthInstance(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Revert(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Intro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_FVarSubst(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_WHNF(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Meta_Tactic_Induction_0__Lean_Meta_initFn_00___x40_Lean_Meta_Tactic_Induction_2221195325____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Tactic_Induction(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_RecursorInfo(uint8_t builtin);
lean_object* initialize_Lean_Meta_SynthInstance(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Revert(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Intro(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_FVarSubst(uint8_t builtin);
lean_object* initialize_Lean_Meta_WHNF(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Tactic_Induction(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_RecursorInfo(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_SynthInstance(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Revert(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Intro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_FVarSubst(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_WHNF(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Induction(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Tactic_Induction(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Tactic_Induction(builtin);
}
#ifdef __cplusplus
}
#endif
