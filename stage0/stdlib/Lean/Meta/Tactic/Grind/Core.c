// Lean compiler output
// Module: Lean.Meta.Tactic.Grind.Core
// Imports: public import Lean.Meta.Tactic.Grind.Types import Lean.Meta.Tactic.Grind.Inv import Lean.Meta.Tactic.Grind.Util import Lean.Meta.Tactic.Grind.PP import Lean.Meta.Tactic.Grind.Ctor import Lean.Meta.Tactic.Grind.Beta import Lean.Meta.Tactic.Grind.Simp import Lean.Meta.Tactic.Grind.Internalize import Init.Omega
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
lean_object* l_Lean_Meta_Grind_getParents___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_ParentSet_elems(lean_object*);
lean_object* l_Lean_Meta_Grind_Goal_getENode(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_setENode___redArg(lean_object*, lean_object*, lean_object*);
uint64_t l_Lean_instHashableMVarId_hash(lean_object*);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_instBEqMVarId_beq(lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_Meta_Grind_propagateDown(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_isInconsistent___redArg(lean_object*);
lean_object* l_Lean_Core_checkSystem(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_array_pop(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
size_t lean_ptr_addr(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Lean_Meta_Grind_checkInvariants(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
uint8_t l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_updateLastTag(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Goal_ppState(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
double lean_float_of_nat(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_PersistentArray_push___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_grind_mk_eq_proof(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkDecide(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkConst(lean_object*, lean_object*);
lean_object* l_Lean_Expr_appArg_x21(lean_object*);
extern lean_object* l_Lean_eagerReflBoolFalse;
lean_object* l_Lean_mkApp3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_getFalseExpr___redArg(lean_object*);
lean_object* l_Lean_mkApp4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_closeGoal(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_propagateCtor(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_getTrueExpr___redArg(lean_object*);
lean_object* l_Lean_Meta_Grind_mkEqFalseProof(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_propagateUp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Meta_getLevel(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_app___override(lean_object*, lean_object*);
lean_object* l_Lean_Meta_synthInstance_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkAppB(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_preprocessLight___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_expr_instantiate1(lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkCongrFun(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkExpectedPropHint(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_pushNewFact(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_hasLooseBVars(lean_object*);
lean_object* l_Lean_Meta_Grind_PendingSolverPropagations_propagate(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_isTrue(lean_object*);
uint8_t l_Lean_PersistentHashMap_Node_isEmpty___redArg(lean_object*);
uint64_t lean_usize_to_uint64(size_t);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_set(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_isUnaryNode___redArg(lean_object*);
lean_object* l_Array_eraseIdx___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_DelayedTheoremInstance_check(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_instInhabitedExpr;
lean_object* l_Lean_Meta_Grind_Goal_getRoot(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_getGeneration___redArg(lean_object*, lean_object*);
lean_object* lean_grind_internalize(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_isEqv___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Array_reverse___redArg(lean_object*);
lean_object* l_Lean_Meta_Grind_propagateBetaEqs(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofExpr(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_Lean_MessageData_ofList(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_Lean_Meta_Grind_Solvers_mergeTerms___redArg(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_resetParentsOf___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_copyParentsTo(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_isApp(lean_object*);
uint8_t l_Lean_Expr_isArrow(lean_object*);
uint8_t l_Lean_Meta_Grind_isMatchCond(lean_object*);
lean_object* l_Lean_Meta_Grind_addCongrTable(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_isCongrRoot___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Goal_getEqc(lean_object*, lean_object*, uint8_t);
uint64_t l___private_Lean_Meta_Tactic_Grind_Types_0__Lean_Meta_Grind_congrHash(lean_object*, lean_object*);
uint8_t l___private_Lean_Meta_Tactic_Grind_Types_0__Lean_Meta_Grind_isCongruent(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_isFalseExpr___redArg(lean_object*, lean_object*);
uint8_t l_Lean_Expr_isAppOfArity(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Meta_Grind_ENode_isCongrRoot(lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkCollisionNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_mul(size_t, size_t);
lean_object* l_Lean_Meta_Grind_ppENodeRef___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_getFnRoots(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_getEqcLambdas(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_markAsInconsistent___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_hasSameType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkHEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_instantiateMVarsIfMVarApp___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Expr_cleanupAnnotations(lean_object*);
lean_object* l_Lean_Meta_mkEqTrue(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_grind_process_to_do(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkEqFalse(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_appFnCleanup___redArg(lean_object*);
uint8_t l_Lean_Expr_isConstOf(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Solvers_internalize(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_isProp(lean_object*);
lean_object* l_Lean_Meta_Grind_Solvers_newEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Solvers_newDiseq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_FVarId_getType___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkFVar(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_invertTrans_go___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_invertTrans_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_invertTrans_go(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_invertTrans_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_invertTrans___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_invertTrans___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_invertTrans(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_invertTrans___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_isCongrRelevant(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_isCongrRelevant___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__1___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static double l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__1___redArg___closed__0;
static const lean_string_object l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__1___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__1___redArg___closed__1 = (const lean_object*)&l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__1___redArg___closed__1_value;
static const lean_array_object l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__1___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__1___redArg___closed__2 = (const lean_object*)&l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__1___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__0_spec__0_spec__1_spec__5___usize(lean_object*, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__0_spec__0_spec__1_spec__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__0_spec__0_spec__1_spec__5___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__0_spec__0_spec__1_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__0_spec__0___redArg(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "grind"};
static const lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__0_value;
static const lean_string_object l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "debug"};
static const lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__1 = (const lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__1_value;
static const lean_string_object l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "parent"};
static const lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__2 = (const lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__2_value;
static const lean_ctor_object l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(223, 115, 241, 203, 181, 236, 81, 221)}};
static const lean_ctor_object l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__3_value_aux_0),((lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__1_value),LEAN_SCALAR_PTR_LITERAL(92, 174, 15, 22, 76, 124, 59, 78)}};
static const lean_ctor_object l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__3_value_aux_1),((lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(5, 81, 119, 21, 241, 124, 41, 97)}};
static const lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__3 = (const lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__3_value;
static const lean_string_object l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__4 = (const lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__4_value;
static const lean_ctor_object l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__4_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__5 = (const lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__5_value;
static lean_once_cell_t l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__6;
static const lean_string_object l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "remove: "};
static const lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__7 = (const lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__7_value;
static lean_once_cell_t l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__8;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__0_spec__0(lean_object*, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_reinsertParents_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "reinsert: "};
static const lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_reinsertParents_spec__0___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_reinsertParents_spec__0___redArg___closed__0_value;
static lean_once_cell_t l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_reinsertParents_spec__0___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_reinsertParents_spec__0___redArg___closed__1;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_reinsertParents_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_reinsertParents_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_reinsertParents(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_reinsertParents___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_reinsertParents_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_reinsertParents_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0_spec__0_spec__1_spec__2___redArg___usize(lean_object*, size_t, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0_spec__0_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0_spec__0_spec__1___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "Eq"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse___closed__0_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "mp"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse___closed__1_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse___closed__0_value),LEAN_SCALAR_PTR_LITERAL(143, 37, 101, 248, 9, 246, 191, 223)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse___closed__2_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse___closed__1_value),LEAN_SCALAR_PTR_LITERAL(183, 66, 254, 161, 210, 133, 94, 78)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse___closed__2 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse___closed__2_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse___closed__3 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse___closed__3_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse___closed__4;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "True"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse___closed__5 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse___closed__5_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "intro"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse___closed__6 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse___closed__6_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse___closed__5_value),LEAN_SCALAR_PTR_LITERAL(78, 21, 103, 131, 118, 13, 187, 164)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse___closed__7_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse___closed__6_value),LEAN_SCALAR_PTR_LITERAL(177, 152, 123, 219, 220, 182, 189, 250)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse___closed__7 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse___closed__7_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse___closed__8;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0_spec__0_spec__1(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0_spec__0_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithValuesEq___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "eq_false_of_decide"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithValuesEq___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithValuesEq___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithValuesEq___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithValuesEq___closed__0_value),LEAN_SCALAR_PTR_LITERAL(171, 157, 112, 124, 91, 52, 64, 56)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithValuesEq___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithValuesEq___closed__1_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithValuesEq___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithValuesEq___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithValuesEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithValuesEq___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_updateMT_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_updateMT(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_updateMT___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_updateMT_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_updateMT_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_updateMT_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Meta_Grind_propagateBeta_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___lam__0___boxed(lean_object**);
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "beta"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___closed__0 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___closed__0_value;
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(223, 115, 241, 203, 181, 236, 81, 221)}};
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___closed__1_value_aux_0),((lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__1_value),LEAN_SCALAR_PTR_LITERAL(92, 174, 15, 22, 76, 124, 59, 78)}};
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___closed__1_value_aux_1),((lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(75, 64, 101, 181, 200, 140, 42, 219)}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___closed__1 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___closed__1_value;
static lean_once_cell_t l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___closed__2;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "curr: "};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___closed__3 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___closed__3_value;
static lean_once_cell_t l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___closed__4;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_Meta_Grind_propagateBeta_spec__1_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_Meta_Grind_propagateBeta_spec__1_spec__1___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_Meta_Grind_propagateBeta_spec__1_spec__1___redArg___closed__0_value;
static const lean_string_object l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_Meta_Grind_propagateBeta_spec__1_spec__1___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "parent: "};
static const lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_Meta_Grind_propagateBeta_spec__1_spec__1___redArg___closed__1 = (const lean_object*)&l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_Meta_Grind_propagateBeta_spec__1_spec__1___redArg___closed__1_value;
static lean_once_cell_t l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_Meta_Grind_propagateBeta_spec__1_spec__1___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_Meta_Grind_propagateBeta_spec__1_spec__1___redArg___closed__2;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_Meta_Grind_propagateBeta_spec__1_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_Meta_Grind_propagateBeta_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_propagateBeta_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_propagateBeta_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_propagateBeta_spec__3_spec__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "fn: "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_propagateBeta_spec__3_spec__4___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_propagateBeta_spec__3_spec__4___closed__0_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_propagateBeta_spec__3_spec__4___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_propagateBeta_spec__3_spec__4___closed__1;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_propagateBeta_spec__3_spec__4___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = ", parents: "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_propagateBeta_spec__3_spec__4___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_propagateBeta_spec__3_spec__4___closed__2_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_propagateBeta_spec__3_spec__4___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_propagateBeta_spec__3_spec__4___closed__3;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_propagateBeta_spec__3_spec__4(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_propagateBeta_spec__3_spec__4___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_propagateBeta_spec__3(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_propagateBeta_spec__3___boxed(lean_object**);
static const lean_string_object l_Lean_Meta_Grind_propagateBeta___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "fns: "};
static const lean_object* l_Lean_Meta_Grind_propagateBeta___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_propagateBeta___closed__0_value;
static lean_once_cell_t l_Lean_Meta_Grind_propagateBeta___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_propagateBeta___closed__1;
static const lean_string_object l_Lean_Meta_Grind_propagateBeta___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = ", lams: "};
static const lean_object* l_Lean_Meta_Grind_propagateBeta___closed__2 = (const lean_object*)&l_Lean_Meta_Grind_propagateBeta___closed__2_value;
static lean_once_cell_t l_Lean_Meta_Grind_propagateBeta___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_propagateBeta___closed__3;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_propagateBeta(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_propagateBeta___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_propagateBeta_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_propagateBeta_spec__1___boxed(lean_object**);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_Meta_Grind_propagateBeta_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_Meta_Grind_propagateBeta_spec__1_spec__1___boxed(lean_object**);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_getFunWithGivenDomain_x3f_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_getFunWithGivenDomain_x3f_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_getFunWithGivenDomain_x3f_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_getFunWithGivenDomain_x3f_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_getFunWithGivenDomain_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_getFunWithGivenDomain_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_getFunWithGivenDomain_x3f___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_propagateUnitConstFuns_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "Inhabited"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_propagateUnitConstFuns_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_propagateUnitConstFuns_spec__0___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_propagateUnitConstFuns_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_propagateUnitConstFuns_spec__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(164, 88, 86, 106, 191, 136, 33, 185)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_propagateUnitConstFuns_spec__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_propagateUnitConstFuns_spec__0___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_propagateUnitConstFuns_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "default"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_propagateUnitConstFuns_spec__0___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_propagateUnitConstFuns_spec__0___closed__2_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_propagateUnitConstFuns_spec__0___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_propagateUnitConstFuns_spec__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(164, 88, 86, 106, 191, 136, 33, 185)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_propagateUnitConstFuns_spec__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_propagateUnitConstFuns_spec__0___closed__3_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_propagateUnitConstFuns_spec__0___closed__2_value),LEAN_SCALAR_PTR_LITERAL(174, 152, 115, 107, 166, 56, 116, 8)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_propagateUnitConstFuns_spec__0___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_propagateUnitConstFuns_spec__0___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_propagateUnitConstFuns_spec__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "Subsingleton"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_propagateUnitConstFuns_spec__0___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_propagateUnitConstFuns_spec__0___closed__4_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_propagateUnitConstFuns_spec__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_propagateUnitConstFuns_spec__0___closed__4_value),LEAN_SCALAR_PTR_LITERAL(23, 130, 42, 228, 248, 162, 23, 186)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_propagateUnitConstFuns_spec__0___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_propagateUnitConstFuns_spec__0___closed__5_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_propagateUnitConstFuns_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_propagateUnitConstFuns_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_propagateUnitConstFuns(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_propagateUnitConstFuns___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_isEmpty___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_isEmpty___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__0___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_isEmpty___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_isEmpty___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__2_spec__3_spec__5_spec__8___usize(lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__2_spec__3_spec__5_spec__8(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__2_spec__3_spec__5_spec__8___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__2_spec__3_spec__5_spec__8___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__2_spec__3_spec__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__2_spec__3_spec__5___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__2_spec__3___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__2_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__1_spec__1_spec__2___redArg___usize(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__1_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__1_spec__1_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__1_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__1_spec__1___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__1_spec__1(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__2_spec__3(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__1_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__1_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__0_spec__0_spec__1___redArg___usize(lean_object*, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__0_spec__0_spec__1___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__0_spec__0___redArg(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2_spec__4_spec__6___redArg___usize(lean_object*, lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2_spec__4_spec__6___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2_spec__4_spec__6___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2_spec__4_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2_spec__5___redArg(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2_spec__5___redArg___usize(lean_object*, size_t, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2_spec__5___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__2___flat___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__2___flat___redArg___closed__0 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__2___flat___redArg___closed__0_value;
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__2___flat___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse___closed__0_value),LEAN_SCALAR_PTR_LITERAL(143, 37, 101, 248, 9, 246, 191, 223)}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__2___flat___redArg___closed__1 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__2___flat___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__2___flat___redArg(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__2___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__2___flat(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__2___flat___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__2(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__0_spec__0(lean_object*, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2_spec__5(lean_object*, lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2_spec__4_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2_spec__4_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__0_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(223, 115, 241, 203, 181, 236, 81, 221)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__0_value_aux_0),((lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__1_value),LEAN_SCALAR_PTR_LITERAL(92, 174, 15, 22, 76, 124, 59, 78)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__1;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = " new root "};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__2 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__2_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__3;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ", "};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__4 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__4_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__5;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "adding "};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__6 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__6_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__7;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 3, .m_data = " ↦ "};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__8 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__8_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__9;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___boxed(lean_object**);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "after addEqStep, "};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep___closed__1;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "eqc"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep___closed__2 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep___closed__2_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(223, 115, 241, 203, 181, 236, 81, 221)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep___closed__3_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep___closed__2_value),LEAN_SCALAR_PTR_LITERAL(49, 235, 244, 178, 10, 61, 92, 220)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep___closed__3 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep___closed__3_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep___closed__4;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = " and "};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep___closed__5 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep___closed__5_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep___closed__6;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = " are already in the same equivalence class"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep___closed__7 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep___closed__7_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep___closed__8;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_resetToProcess___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_resetToProcess___redArg___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_resetToProcess___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_resetToProcess___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_resetToProcess___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_resetToProcess(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_resetToProcess___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_popToProcess_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_popToProcess_x3f___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_popToProcess_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_popToProcess_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqCore(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEq___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addHEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addHEq___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_storeFact___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_storeFact___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_storeFact(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_storeFact___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_addNewEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_addNewEq___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep_goFact(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep_goFact___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep_goEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep_goEq___boxed(lean_object**);
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep_go___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "HEq"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep_go___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep_go___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep_go___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep_go___closed__0_value),LEAN_SCALAR_PTR_LITERAL(67, 180, 169, 191, 74, 196, 152, 188)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep_go___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep_go___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep_go(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Not"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep___closed__0_value),LEAN_SCALAR_PTR_LITERAL(185, 11, 203, 55, 27, 192, 137, 230)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep___closed__1_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "assert"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep___closed__2 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep___closed__2_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(223, 115, 241, 203, 181, 236, 81, 221)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep___closed__3_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep___closed__2_value),LEAN_SCALAR_PTR_LITERAL(157, 181, 250, 47, 64, 71, 92, 131)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep___closed__3 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep___closed__3_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep___closed__4;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_processToDoImpl_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__2___flat___redArg___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_processToDoImpl_spec__0___redArg___closed__0 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_processToDoImpl_spec__0___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_processToDoImpl_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_processToDoImpl_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_grind_process_to_do(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_processToDoImpl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_processToDoImpl_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_processToDoImpl_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_add(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_add___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_addHypothesis(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_addHypothesis___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_invertTrans_go___redArg(lean_object* v_e_1_, uint8_t v_flippedNew_2_, lean_object* v_targetNew_x3f_3_, lean_object* v_proofNew_x3f_4_, lean_object* v_a_5_, lean_object* v_a_6_, lean_object* v_a_7_, lean_object* v_a_8_, lean_object* v_a_9_){
_start:
{
lean_object* v___x_11_; lean_object* v___x_12_; 
v___x_11_ = lean_st_ref_get(v_a_5_);
lean_inc_ref(v_e_1_);
v___x_12_ = l_Lean_Meta_Grind_Goal_getENode(v___x_11_, v_e_1_, v_a_6_, v_a_7_, v_a_8_, v_a_9_);
lean_dec(v___x_11_);
if (lean_obj_tag(v___x_12_) == 0)
{
lean_object* v_a_13_; lean_object* v_self_14_; lean_object* v_next_15_; lean_object* v_root_16_; lean_object* v_congr_17_; lean_object* v_target_x3f_18_; lean_object* v_proof_x3f_19_; uint8_t v_flipped_20_; lean_object* v_size_21_; uint8_t v_interpreted_22_; uint8_t v_ctor_23_; uint8_t v_hasLambdas_24_; uint8_t v_heqProofs_25_; lean_object* v_idx_26_; lean_object* v_generation_27_; lean_object* v_mt_28_; lean_object* v_sTerms_29_; uint8_t v_funCC_30_; lean_object* v_ematchDiagSource_31_; lean_object* v___x_33_; uint8_t v_isShared_34_; uint8_t v_isSharedCheck_54_; 
v_a_13_ = lean_ctor_get(v___x_12_, 0);
lean_inc(v_a_13_);
lean_dec_ref_known(v___x_12_, 1);
v_self_14_ = lean_ctor_get(v_a_13_, 0);
v_next_15_ = lean_ctor_get(v_a_13_, 1);
v_root_16_ = lean_ctor_get(v_a_13_, 2);
v_congr_17_ = lean_ctor_get(v_a_13_, 3);
v_target_x3f_18_ = lean_ctor_get(v_a_13_, 4);
v_proof_x3f_19_ = lean_ctor_get(v_a_13_, 5);
v_flipped_20_ = lean_ctor_get_uint8(v_a_13_, sizeof(void*)*12);
v_size_21_ = lean_ctor_get(v_a_13_, 6);
v_interpreted_22_ = lean_ctor_get_uint8(v_a_13_, sizeof(void*)*12 + 1);
v_ctor_23_ = lean_ctor_get_uint8(v_a_13_, sizeof(void*)*12 + 2);
v_hasLambdas_24_ = lean_ctor_get_uint8(v_a_13_, sizeof(void*)*12 + 3);
v_heqProofs_25_ = lean_ctor_get_uint8(v_a_13_, sizeof(void*)*12 + 4);
v_idx_26_ = lean_ctor_get(v_a_13_, 7);
v_generation_27_ = lean_ctor_get(v_a_13_, 8);
v_mt_28_ = lean_ctor_get(v_a_13_, 9);
v_sTerms_29_ = lean_ctor_get(v_a_13_, 10);
v_funCC_30_ = lean_ctor_get_uint8(v_a_13_, sizeof(void*)*12 + 5);
v_ematchDiagSource_31_ = lean_ctor_get(v_a_13_, 11);
v_isSharedCheck_54_ = !lean_is_exclusive(v_a_13_);
if (v_isSharedCheck_54_ == 0)
{
v___x_33_ = v_a_13_;
v_isShared_34_ = v_isSharedCheck_54_;
goto v_resetjp_32_;
}
else
{
lean_inc(v_ematchDiagSource_31_);
lean_inc(v_sTerms_29_);
lean_inc(v_mt_28_);
lean_inc(v_generation_27_);
lean_inc(v_idx_26_);
lean_inc(v_size_21_);
lean_inc(v_proof_x3f_19_);
lean_inc(v_target_x3f_18_);
lean_inc(v_congr_17_);
lean_inc(v_root_16_);
lean_inc(v_next_15_);
lean_inc(v_self_14_);
lean_dec(v_a_13_);
v___x_33_ = lean_box(0);
v_isShared_34_ = v_isSharedCheck_54_;
goto v_resetjp_32_;
}
v_resetjp_32_:
{
lean_object* v___y_36_; 
if (lean_obj_tag(v_target_x3f_18_) == 1)
{
lean_object* v_val_41_; lean_object* v___x_43_; uint8_t v_isShared_44_; uint8_t v_isSharedCheck_53_; 
v_val_41_ = lean_ctor_get(v_target_x3f_18_, 0);
v_isSharedCheck_53_ = !lean_is_exclusive(v_target_x3f_18_);
if (v_isSharedCheck_53_ == 0)
{
v___x_43_ = v_target_x3f_18_;
v_isShared_44_ = v_isSharedCheck_53_;
goto v_resetjp_42_;
}
else
{
lean_inc(v_val_41_);
lean_dec(v_target_x3f_18_);
v___x_43_ = lean_box(0);
v_isShared_44_ = v_isSharedCheck_53_;
goto v_resetjp_42_;
}
v_resetjp_42_:
{
uint8_t v___y_46_; 
if (v_flipped_20_ == 0)
{
uint8_t v___x_51_; 
v___x_51_ = 1;
v___y_46_ = v___x_51_;
goto v___jp_45_;
}
else
{
uint8_t v___x_52_; 
v___x_52_ = 0;
v___y_46_ = v___x_52_;
goto v___jp_45_;
}
v___jp_45_:
{
lean_object* v___x_48_; 
lean_inc_ref(v_e_1_);
if (v_isShared_44_ == 0)
{
lean_ctor_set(v___x_43_, 0, v_e_1_);
v___x_48_ = v___x_43_;
goto v_reusejp_47_;
}
else
{
lean_object* v_reuseFailAlloc_50_; 
v_reuseFailAlloc_50_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_50_, 0, v_e_1_);
v___x_48_ = v_reuseFailAlloc_50_;
goto v_reusejp_47_;
}
v_reusejp_47_:
{
lean_object* v___x_49_; 
v___x_49_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_invertTrans_go___redArg(v_val_41_, v___y_46_, v___x_48_, v_proof_x3f_19_, v_a_5_, v_a_6_, v_a_7_, v_a_8_, v_a_9_);
if (lean_obj_tag(v___x_49_) == 0)
{
lean_dec_ref_known(v___x_49_, 1);
v___y_36_ = v_a_5_;
goto v___jp_35_;
}
else
{
lean_del_object(v___x_33_);
lean_dec(v_ematchDiagSource_31_);
lean_dec(v_sTerms_29_);
lean_dec(v_mt_28_);
lean_dec(v_generation_27_);
lean_dec(v_idx_26_);
lean_dec(v_size_21_);
lean_dec_ref(v_congr_17_);
lean_dec_ref(v_root_16_);
lean_dec_ref(v_next_15_);
lean_dec_ref(v_self_14_);
lean_dec(v_proofNew_x3f_4_);
lean_dec(v_targetNew_x3f_3_);
lean_dec_ref(v_e_1_);
return v___x_49_;
}
}
}
}
}
else
{
lean_dec(v_proof_x3f_19_);
lean_dec(v_target_x3f_18_);
v___y_36_ = v_a_5_;
goto v___jp_35_;
}
v___jp_35_:
{
lean_object* v___x_38_; 
if (v_isShared_34_ == 0)
{
lean_ctor_set(v___x_33_, 5, v_proofNew_x3f_4_);
lean_ctor_set(v___x_33_, 4, v_targetNew_x3f_3_);
v___x_38_ = v___x_33_;
goto v_reusejp_37_;
}
else
{
lean_object* v_reuseFailAlloc_40_; 
v_reuseFailAlloc_40_ = lean_alloc_ctor(0, 12, 6);
lean_ctor_set(v_reuseFailAlloc_40_, 0, v_self_14_);
lean_ctor_set(v_reuseFailAlloc_40_, 1, v_next_15_);
lean_ctor_set(v_reuseFailAlloc_40_, 2, v_root_16_);
lean_ctor_set(v_reuseFailAlloc_40_, 3, v_congr_17_);
lean_ctor_set(v_reuseFailAlloc_40_, 4, v_targetNew_x3f_3_);
lean_ctor_set(v_reuseFailAlloc_40_, 5, v_proofNew_x3f_4_);
lean_ctor_set(v_reuseFailAlloc_40_, 6, v_size_21_);
lean_ctor_set(v_reuseFailAlloc_40_, 7, v_idx_26_);
lean_ctor_set(v_reuseFailAlloc_40_, 8, v_generation_27_);
lean_ctor_set(v_reuseFailAlloc_40_, 9, v_mt_28_);
lean_ctor_set(v_reuseFailAlloc_40_, 10, v_sTerms_29_);
lean_ctor_set(v_reuseFailAlloc_40_, 11, v_ematchDiagSource_31_);
lean_ctor_set_uint8(v_reuseFailAlloc_40_, sizeof(void*)*12 + 1, v_interpreted_22_);
lean_ctor_set_uint8(v_reuseFailAlloc_40_, sizeof(void*)*12 + 2, v_ctor_23_);
lean_ctor_set_uint8(v_reuseFailAlloc_40_, sizeof(void*)*12 + 3, v_hasLambdas_24_);
lean_ctor_set_uint8(v_reuseFailAlloc_40_, sizeof(void*)*12 + 4, v_heqProofs_25_);
lean_ctor_set_uint8(v_reuseFailAlloc_40_, sizeof(void*)*12 + 5, v_funCC_30_);
v___x_38_ = v_reuseFailAlloc_40_;
goto v_reusejp_37_;
}
v_reusejp_37_:
{
lean_object* v___x_39_; 
lean_ctor_set_uint8(v___x_38_, sizeof(void*)*12, v_flippedNew_2_);
v___x_39_ = l_Lean_Meta_Grind_setENode___redArg(v_e_1_, v___x_38_, v___y_36_);
return v___x_39_;
}
}
}
}
else
{
lean_object* v_a_55_; lean_object* v___x_57_; uint8_t v_isShared_58_; uint8_t v_isSharedCheck_62_; 
lean_dec(v_proofNew_x3f_4_);
lean_dec(v_targetNew_x3f_3_);
lean_dec_ref(v_e_1_);
v_a_55_ = lean_ctor_get(v___x_12_, 0);
v_isSharedCheck_62_ = !lean_is_exclusive(v___x_12_);
if (v_isSharedCheck_62_ == 0)
{
v___x_57_ = v___x_12_;
v_isShared_58_ = v_isSharedCheck_62_;
goto v_resetjp_56_;
}
else
{
lean_inc(v_a_55_);
lean_dec(v___x_12_);
v___x_57_ = lean_box(0);
v_isShared_58_ = v_isSharedCheck_62_;
goto v_resetjp_56_;
}
v_resetjp_56_:
{
lean_object* v___x_60_; 
if (v_isShared_58_ == 0)
{
v___x_60_ = v___x_57_;
goto v_reusejp_59_;
}
else
{
lean_object* v_reuseFailAlloc_61_; 
v_reuseFailAlloc_61_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_61_, 0, v_a_55_);
v___x_60_ = v_reuseFailAlloc_61_;
goto v_reusejp_59_;
}
v_reusejp_59_:
{
return v___x_60_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_invertTrans_go___redArg___boxed(lean_object* v_e_63_, lean_object* v_flippedNew_64_, lean_object* v_targetNew_x3f_65_, lean_object* v_proofNew_x3f_66_, lean_object* v_a_67_, lean_object* v_a_68_, lean_object* v_a_69_, lean_object* v_a_70_, lean_object* v_a_71_, lean_object* v_a_72_){
_start:
{
uint8_t v_flippedNew_boxed_73_; lean_object* v_res_74_; 
v_flippedNew_boxed_73_ = lean_unbox(v_flippedNew_64_);
v_res_74_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_invertTrans_go___redArg(v_e_63_, v_flippedNew_boxed_73_, v_targetNew_x3f_65_, v_proofNew_x3f_66_, v_a_67_, v_a_68_, v_a_69_, v_a_70_, v_a_71_);
lean_dec(v_a_71_);
lean_dec_ref(v_a_70_);
lean_dec(v_a_69_);
lean_dec_ref(v_a_68_);
lean_dec(v_a_67_);
return v_res_74_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_invertTrans_go(lean_object* v_e_75_, uint8_t v_flippedNew_76_, lean_object* v_targetNew_x3f_77_, lean_object* v_proofNew_x3f_78_, lean_object* v_a_79_, lean_object* v_a_80_, lean_object* v_a_81_, lean_object* v_a_82_, lean_object* v_a_83_, lean_object* v_a_84_, lean_object* v_a_85_, lean_object* v_a_86_, lean_object* v_a_87_, lean_object* v_a_88_){
_start:
{
lean_object* v___x_90_; 
v___x_90_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_invertTrans_go___redArg(v_e_75_, v_flippedNew_76_, v_targetNew_x3f_77_, v_proofNew_x3f_78_, v_a_79_, v_a_85_, v_a_86_, v_a_87_, v_a_88_);
return v___x_90_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_invertTrans_go___boxed(lean_object* v_e_91_, lean_object* v_flippedNew_92_, lean_object* v_targetNew_x3f_93_, lean_object* v_proofNew_x3f_94_, lean_object* v_a_95_, lean_object* v_a_96_, lean_object* v_a_97_, lean_object* v_a_98_, lean_object* v_a_99_, lean_object* v_a_100_, lean_object* v_a_101_, lean_object* v_a_102_, lean_object* v_a_103_, lean_object* v_a_104_, lean_object* v_a_105_){
_start:
{
uint8_t v_flippedNew_boxed_106_; lean_object* v_res_107_; 
v_flippedNew_boxed_106_ = lean_unbox(v_flippedNew_92_);
v_res_107_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_invertTrans_go(v_e_91_, v_flippedNew_boxed_106_, v_targetNew_x3f_93_, v_proofNew_x3f_94_, v_a_95_, v_a_96_, v_a_97_, v_a_98_, v_a_99_, v_a_100_, v_a_101_, v_a_102_, v_a_103_, v_a_104_);
lean_dec(v_a_104_);
lean_dec_ref(v_a_103_);
lean_dec(v_a_102_);
lean_dec_ref(v_a_101_);
lean_dec(v_a_100_);
lean_dec_ref(v_a_99_);
lean_dec(v_a_98_);
lean_dec_ref(v_a_97_);
lean_dec(v_a_96_);
lean_dec(v_a_95_);
return v_res_107_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_invertTrans___redArg(lean_object* v_e_108_, lean_object* v_a_109_, lean_object* v_a_110_, lean_object* v_a_111_, lean_object* v_a_112_, lean_object* v_a_113_){
_start:
{
uint8_t v___x_115_; lean_object* v___x_116_; lean_object* v___x_117_; 
v___x_115_ = 0;
v___x_116_ = lean_box(0);
v___x_117_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_invertTrans_go___redArg(v_e_108_, v___x_115_, v___x_116_, v___x_116_, v_a_109_, v_a_110_, v_a_111_, v_a_112_, v_a_113_);
return v___x_117_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_invertTrans___redArg___boxed(lean_object* v_e_118_, lean_object* v_a_119_, lean_object* v_a_120_, lean_object* v_a_121_, lean_object* v_a_122_, lean_object* v_a_123_, lean_object* v_a_124_){
_start:
{
lean_object* v_res_125_; 
v_res_125_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_invertTrans___redArg(v_e_118_, v_a_119_, v_a_120_, v_a_121_, v_a_122_, v_a_123_);
lean_dec(v_a_123_);
lean_dec_ref(v_a_122_);
lean_dec(v_a_121_);
lean_dec_ref(v_a_120_);
lean_dec(v_a_119_);
return v_res_125_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_invertTrans(lean_object* v_e_126_, lean_object* v_a_127_, lean_object* v_a_128_, lean_object* v_a_129_, lean_object* v_a_130_, lean_object* v_a_131_, lean_object* v_a_132_, lean_object* v_a_133_, lean_object* v_a_134_, lean_object* v_a_135_, lean_object* v_a_136_){
_start:
{
lean_object* v___x_138_; 
v___x_138_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_invertTrans___redArg(v_e_126_, v_a_127_, v_a_133_, v_a_134_, v_a_135_, v_a_136_);
return v___x_138_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_invertTrans___boxed(lean_object* v_e_139_, lean_object* v_a_140_, lean_object* v_a_141_, lean_object* v_a_142_, lean_object* v_a_143_, lean_object* v_a_144_, lean_object* v_a_145_, lean_object* v_a_146_, lean_object* v_a_147_, lean_object* v_a_148_, lean_object* v_a_149_, lean_object* v_a_150_){
_start:
{
lean_object* v_res_151_; 
v_res_151_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_invertTrans(v_e_139_, v_a_140_, v_a_141_, v_a_142_, v_a_143_, v_a_144_, v_a_145_, v_a_146_, v_a_147_, v_a_148_, v_a_149_);
lean_dec(v_a_149_);
lean_dec_ref(v_a_148_);
lean_dec(v_a_147_);
lean_dec_ref(v_a_146_);
lean_dec(v_a_145_);
lean_dec_ref(v_a_144_);
lean_dec(v_a_143_);
lean_dec_ref(v_a_142_);
lean_dec(v_a_141_);
lean_dec(v_a_140_);
return v_res_151_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_isCongrRelevant(lean_object* v_parent_152_){
_start:
{
uint8_t v___x_153_; 
v___x_153_ = l_Lean_Expr_isApp(v_parent_152_);
if (v___x_153_ == 0)
{
uint8_t v___x_154_; 
v___x_154_ = l_Lean_Expr_isArrow(v_parent_152_);
return v___x_154_;
}
else
{
uint8_t v___x_155_; 
v___x_155_ = l_Lean_Meta_Grind_isMatchCond(v_parent_152_);
if (v___x_155_ == 0)
{
return v___x_153_;
}
else
{
uint8_t v___x_156_; 
v___x_156_ = l_Lean_Expr_isArrow(v_parent_152_);
return v___x_156_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_isCongrRelevant___boxed(lean_object* v_parent_157_){
_start:
{
uint8_t v_res_158_; lean_object* v_r_159_; 
v_res_158_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_isCongrRelevant(v_parent_157_);
lean_dec_ref(v_parent_157_);
v_r_159_ = lean_box(v_res_158_);
return v_r_159_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__1_spec__2(lean_object* v_msgData_160_, lean_object* v___y_161_, lean_object* v___y_162_, lean_object* v___y_163_, lean_object* v___y_164_){
_start:
{
lean_object* v___x_166_; lean_object* v_env_167_; uint8_t v___x_168_; lean_object* v_env_169_; lean_object* v___x_170_; lean_object* v_toCold_171_; lean_object* v_mctx_172_; lean_object* v_lctx_173_; lean_object* v_options_174_; lean_object* v___x_175_; lean_object* v___x_176_; lean_object* v___x_177_; 
v___x_166_ = lean_st_ref_get(v___y_164_);
v_env_167_ = lean_ctor_get(v___x_166_, 0);
lean_inc_ref(v_env_167_);
lean_dec(v___x_166_);
v___x_168_ = 0;
v_env_169_ = l_Lean_Environment_setRecordingDeps(v_env_167_, v___x_168_);
v___x_170_ = lean_st_ref_get(v___y_162_);
v_toCold_171_ = lean_ctor_get(v___y_163_, 0);
v_mctx_172_ = lean_ctor_get(v___x_170_, 0);
lean_inc_ref(v_mctx_172_);
lean_dec(v___x_170_);
v_lctx_173_ = lean_ctor_get(v___y_161_, 2);
v_options_174_ = lean_ctor_get(v_toCold_171_, 2);
lean_inc_ref(v_options_174_);
lean_inc_ref(v_lctx_173_);
v___x_175_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_175_, 0, v_env_169_);
lean_ctor_set(v___x_175_, 1, v_mctx_172_);
lean_ctor_set(v___x_175_, 2, v_lctx_173_);
lean_ctor_set(v___x_175_, 3, v_options_174_);
v___x_176_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_176_, 0, v___x_175_);
lean_ctor_set(v___x_176_, 1, v_msgData_160_);
v___x_177_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_177_, 0, v___x_176_);
return v___x_177_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__1_spec__2___boxed(lean_object* v_msgData_178_, lean_object* v___y_179_, lean_object* v___y_180_, lean_object* v___y_181_, lean_object* v___y_182_, lean_object* v___y_183_){
_start:
{
lean_object* v_res_184_; 
v_res_184_ = l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__1_spec__2(v_msgData_178_, v___y_179_, v___y_180_, v___y_181_, v___y_182_);
lean_dec(v___y_182_);
lean_dec_ref(v___y_181_);
lean_dec(v___y_180_);
lean_dec_ref(v___y_179_);
return v_res_184_;
}
}
static double _init_l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__1___redArg___closed__0(void){
_start:
{
lean_object* v___x_185_; double v___x_186_; 
v___x_185_ = lean_unsigned_to_nat(0u);
v___x_186_ = lean_float_of_nat(v___x_185_);
return v___x_186_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__1___redArg(lean_object* v_cls_190_, lean_object* v_msg_191_, lean_object* v___y_192_, lean_object* v___y_193_, lean_object* v___y_194_, lean_object* v___y_195_){
_start:
{
lean_object* v_ref_197_; lean_object* v___x_198_; lean_object* v_a_199_; lean_object* v___x_201_; uint8_t v_isShared_202_; uint8_t v_isSharedCheck_244_; 
v_ref_197_ = lean_ctor_get(v___y_194_, 2);
v___x_198_ = l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__1_spec__2(v_msg_191_, v___y_192_, v___y_193_, v___y_194_, v___y_195_);
v_a_199_ = lean_ctor_get(v___x_198_, 0);
v_isSharedCheck_244_ = !lean_is_exclusive(v___x_198_);
if (v_isSharedCheck_244_ == 0)
{
v___x_201_ = v___x_198_;
v_isShared_202_ = v_isSharedCheck_244_;
goto v_resetjp_200_;
}
else
{
lean_inc(v_a_199_);
lean_dec(v___x_198_);
v___x_201_ = lean_box(0);
v_isShared_202_ = v_isSharedCheck_244_;
goto v_resetjp_200_;
}
v_resetjp_200_:
{
lean_object* v___x_203_; lean_object* v_traceState_204_; lean_object* v_env_205_; lean_object* v_nextMacroScope_206_; lean_object* v_ngen_207_; lean_object* v_auxDeclNGen_208_; lean_object* v_cache_209_; lean_object* v_recordedDeps_210_; lean_object* v_messages_211_; lean_object* v_infoState_212_; lean_object* v_snapshotTasks_213_; lean_object* v___x_215_; uint8_t v_isShared_216_; uint8_t v_isSharedCheck_243_; 
v___x_203_ = lean_st_ref_take(v___y_195_);
v_traceState_204_ = lean_ctor_get(v___x_203_, 4);
v_env_205_ = lean_ctor_get(v___x_203_, 0);
v_nextMacroScope_206_ = lean_ctor_get(v___x_203_, 1);
v_ngen_207_ = lean_ctor_get(v___x_203_, 2);
v_auxDeclNGen_208_ = lean_ctor_get(v___x_203_, 3);
v_cache_209_ = lean_ctor_get(v___x_203_, 5);
v_recordedDeps_210_ = lean_ctor_get(v___x_203_, 6);
v_messages_211_ = lean_ctor_get(v___x_203_, 7);
v_infoState_212_ = lean_ctor_get(v___x_203_, 8);
v_snapshotTasks_213_ = lean_ctor_get(v___x_203_, 9);
v_isSharedCheck_243_ = !lean_is_exclusive(v___x_203_);
if (v_isSharedCheck_243_ == 0)
{
v___x_215_ = v___x_203_;
v_isShared_216_ = v_isSharedCheck_243_;
goto v_resetjp_214_;
}
else
{
lean_inc(v_snapshotTasks_213_);
lean_inc(v_infoState_212_);
lean_inc(v_messages_211_);
lean_inc(v_recordedDeps_210_);
lean_inc(v_cache_209_);
lean_inc(v_traceState_204_);
lean_inc(v_auxDeclNGen_208_);
lean_inc(v_ngen_207_);
lean_inc(v_nextMacroScope_206_);
lean_inc(v_env_205_);
lean_dec(v___x_203_);
v___x_215_ = lean_box(0);
v_isShared_216_ = v_isSharedCheck_243_;
goto v_resetjp_214_;
}
v_resetjp_214_:
{
uint64_t v_tid_217_; lean_object* v_traces_218_; lean_object* v___x_220_; uint8_t v_isShared_221_; uint8_t v_isSharedCheck_242_; 
v_tid_217_ = lean_ctor_get_uint64(v_traceState_204_, sizeof(void*)*1);
v_traces_218_ = lean_ctor_get(v_traceState_204_, 0);
v_isSharedCheck_242_ = !lean_is_exclusive(v_traceState_204_);
if (v_isSharedCheck_242_ == 0)
{
v___x_220_ = v_traceState_204_;
v_isShared_221_ = v_isSharedCheck_242_;
goto v_resetjp_219_;
}
else
{
lean_inc(v_traces_218_);
lean_dec(v_traceState_204_);
v___x_220_ = lean_box(0);
v_isShared_221_ = v_isSharedCheck_242_;
goto v_resetjp_219_;
}
v_resetjp_219_:
{
lean_object* v___x_222_; lean_object* v___x_223_; double v___x_224_; uint8_t v___x_225_; lean_object* v___x_226_; lean_object* v___x_227_; lean_object* v___x_228_; lean_object* v___x_229_; lean_object* v___x_230_; lean_object* v___x_231_; lean_object* v___x_233_; 
v___x_222_ = lean_box(0);
v___x_223_ = lean_box(0);
v___x_224_ = lean_float_once(&l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__1___redArg___closed__0, &l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__1___redArg___closed__0_once, _init_l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__1___redArg___closed__0);
v___x_225_ = 0;
v___x_226_ = ((lean_object*)(l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__1___redArg___closed__1));
v___x_227_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v___x_227_, 0, v_cls_190_);
lean_ctor_set(v___x_227_, 1, v___x_223_);
lean_ctor_set(v___x_227_, 2, v___x_226_);
lean_ctor_set_float(v___x_227_, sizeof(void*)*3, v___x_224_);
lean_ctor_set_float(v___x_227_, sizeof(void*)*3 + 8, v___x_224_);
lean_ctor_set_uint8(v___x_227_, sizeof(void*)*3 + 16, v___x_225_);
v___x_228_ = ((lean_object*)(l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__1___redArg___closed__2));
v___x_229_ = lean_alloc_ctor(9, 3, 0);
lean_ctor_set(v___x_229_, 0, v___x_227_);
lean_ctor_set(v___x_229_, 1, v_a_199_);
lean_ctor_set(v___x_229_, 2, v___x_228_);
lean_inc(v_ref_197_);
v___x_230_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_230_, 0, v_ref_197_);
lean_ctor_set(v___x_230_, 1, v___x_229_);
v___x_231_ = l_Lean_PersistentArray_push___redArg(v_traces_218_, v___x_230_);
if (v_isShared_221_ == 0)
{
lean_ctor_set(v___x_220_, 0, v___x_231_);
v___x_233_ = v___x_220_;
goto v_reusejp_232_;
}
else
{
lean_object* v_reuseFailAlloc_241_; 
v_reuseFailAlloc_241_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_241_, 0, v___x_231_);
lean_ctor_set_uint64(v_reuseFailAlloc_241_, sizeof(void*)*1, v_tid_217_);
v___x_233_ = v_reuseFailAlloc_241_;
goto v_reusejp_232_;
}
v_reusejp_232_:
{
lean_object* v___x_235_; 
if (v_isShared_216_ == 0)
{
lean_ctor_set(v___x_215_, 4, v___x_233_);
v___x_235_ = v___x_215_;
goto v_reusejp_234_;
}
else
{
lean_object* v_reuseFailAlloc_240_; 
v_reuseFailAlloc_240_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_240_, 0, v_env_205_);
lean_ctor_set(v_reuseFailAlloc_240_, 1, v_nextMacroScope_206_);
lean_ctor_set(v_reuseFailAlloc_240_, 2, v_ngen_207_);
lean_ctor_set(v_reuseFailAlloc_240_, 3, v_auxDeclNGen_208_);
lean_ctor_set(v_reuseFailAlloc_240_, 4, v___x_233_);
lean_ctor_set(v_reuseFailAlloc_240_, 5, v_cache_209_);
lean_ctor_set(v_reuseFailAlloc_240_, 6, v_recordedDeps_210_);
lean_ctor_set(v_reuseFailAlloc_240_, 7, v_messages_211_);
lean_ctor_set(v_reuseFailAlloc_240_, 8, v_infoState_212_);
lean_ctor_set(v_reuseFailAlloc_240_, 9, v_snapshotTasks_213_);
v___x_235_ = v_reuseFailAlloc_240_;
goto v_reusejp_234_;
}
v_reusejp_234_:
{
lean_object* v___x_236_; lean_object* v___x_238_; 
v___x_236_ = lean_st_ref_put(v___y_195_, v___x_235_);
if (v_isShared_202_ == 0)
{
lean_ctor_set(v___x_201_, 0, v___x_222_);
v___x_238_ = v___x_201_;
goto v_reusejp_237_;
}
else
{
lean_object* v_reuseFailAlloc_239_; 
v_reuseFailAlloc_239_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_239_, 0, v___x_222_);
v___x_238_ = v_reuseFailAlloc_239_;
goto v_reusejp_237_;
}
v_reusejp_237_:
{
return v___x_238_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__1___redArg___boxed(lean_object* v_cls_245_, lean_object* v_msg_246_, lean_object* v___y_247_, lean_object* v___y_248_, lean_object* v___y_249_, lean_object* v___y_250_, lean_object* v___y_251_){
_start:
{
lean_object* v_res_252_; 
v_res_252_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__1___redArg(v_cls_245_, v_msg_246_, v___y_247_, v___y_248_, v___y_249_, v___y_250_);
lean_dec(v___y_250_);
lean_dec_ref(v___y_249_);
lean_dec(v___y_248_);
lean_dec_ref(v___y_247_);
return v_res_252_;
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__0_spec__0_spec__1_spec__5___usize(lean_object* v___x_253_, lean_object* v_xs_254_, lean_object* v_v_255_, size_t v_i_256_){
_start:
{
lean_object* v_i_257_; size_t v___x_258_; uint8_t v___x_259_; 
v_i_257_ = lean_usize_to_nat(v_i_256_);
v___x_258_ = lean_array_size(v_xs_254_);
v___x_259_ = lean_usize_dec_lt(v_i_256_, v___x_258_);
if (v___x_259_ == 0)
{
lean_object* v___x_260_; 
lean_dec(v_i_257_);
lean_dec_ref(v_v_255_);
v___x_260_ = lean_box(0);
return v___x_260_;
}
else
{
lean_object* v___x_261_; uint8_t v___x_262_; 
v___x_261_ = lean_array_uget_borrowed(v_xs_254_, v_i_256_);
lean_inc_ref(v_v_255_);
lean_inc(v___x_261_);
v___x_262_ = l___private_Lean_Meta_Tactic_Grind_Types_0__Lean_Meta_Grind_isCongruent(v___x_253_, v___x_261_, v_v_255_);
if (v___x_262_ == 0)
{
size_t v___x_263_; size_t v___x_264_; 
lean_dec(v_i_257_);
v___x_263_ = ((size_t)1ULL);
v___x_264_ = lean_usize_add(v_i_256_, v___x_263_);
v_i_256_ = v___x_264_;
goto _start;
}
else
{
lean_object* v___x_266_; 
lean_dec_ref(v_v_255_);
v___x_266_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_266_, 0, v_i_257_);
return v___x_266_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__0_spec__0_spec__1_spec__5(lean_object* v___x_267_, lean_object* v_xs_268_, lean_object* v_v_269_, lean_object* v_i_270_){
_start:
{
uint8_t v___x_271_; 
v___x_271_ = lean_is_scalar(v_i_270_);
if (v___x_271_ == 0)
{
lean_object* v___x_272_; uint8_t v___x_273_; 
v___x_272_ = lean_array_get_size(v_xs_268_);
v___x_273_ = lean_nat_dec_lt(v_i_270_, v___x_272_);
if (v___x_273_ == 0)
{
lean_object* v___x_274_; 
lean_dec(v_i_270_);
lean_dec_ref(v_v_269_);
v___x_274_ = lean_box(0);
return v___x_274_;
}
else
{
lean_object* v___x_275_; uint8_t v___x_276_; 
v___x_275_ = lean_array_fget_borrowed(v_xs_268_, v_i_270_);
lean_inc_ref(v_v_269_);
lean_inc(v___x_275_);
v___x_276_ = l___private_Lean_Meta_Tactic_Grind_Types_0__Lean_Meta_Grind_isCongruent(v___x_267_, v___x_275_, v_v_269_);
if (v___x_276_ == 0)
{
lean_object* v___x_277_; lean_object* v___x_278_; 
v___x_277_ = lean_unsigned_to_nat(1u);
v___x_278_ = lean_nat_add(v_i_270_, v___x_277_);
lean_dec(v_i_270_);
v_i_270_ = v___x_278_;
goto _start;
}
else
{
lean_object* v___x_280_; 
lean_dec_ref(v_v_269_);
v___x_280_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_280_, 0, v_i_270_);
return v___x_280_;
}
}
}
else
{
size_t v___x_281_; lean_object* v___x_282_; 
v___x_281_ = lean_usize_of_nat(v_i_270_);
lean_dec(v_i_270_);
v___x_282_ = l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__0_spec__0_spec__1_spec__5___usize(v___x_267_, v_xs_268_, v_v_269_, v___x_281_);
return v___x_282_;
}
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__0_spec__0_spec__1_spec__5___usize___boxed(lean_object* v___x_283_, lean_object* v_xs_284_, lean_object* v_v_285_, lean_object* v_i_286_){
_start:
{
size_t v_i_boxed_287_; lean_object* v_res_288_; 
v_i_boxed_287_ = lean_unbox_usize(v_i_286_);
lean_dec(v_i_286_);
v_res_288_ = l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__0_spec__0_spec__1_spec__5___usize(v___x_283_, v_xs_284_, v_v_285_, v_i_boxed_287_);
lean_dec_ref(v_xs_284_);
lean_dec_ref(v___x_283_);
return v_res_288_;
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__0_spec__0_spec__1_spec__5___boxed(lean_object* v___x_289_, lean_object* v_xs_290_, lean_object* v_v_291_, lean_object* v_i_292_){
_start:
{
lean_object* v_res_293_; 
v_res_293_ = l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__0_spec__0_spec__1_spec__5(v___x_289_, v_xs_290_, v_v_291_, v_i_292_);
lean_dec_ref(v_xs_290_);
lean_dec_ref(v___x_289_);
return v_res_293_;
}
}
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__0_spec__0_spec__1(lean_object* v___x_294_, lean_object* v_xs_295_, lean_object* v_v_296_){
_start:
{
lean_object* v___x_297_; lean_object* v___x_298_; 
v___x_297_ = lean_unsigned_to_nat(0u);
v___x_298_ = l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__0_spec__0_spec__1_spec__5(v___x_294_, v_xs_295_, v_v_296_, v___x_297_);
return v___x_298_;
}
}
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__0_spec__0_spec__1___boxed(lean_object* v___x_299_, lean_object* v_xs_300_, lean_object* v_v_301_){
_start:
{
lean_object* v_res_302_; 
v_res_302_ = l_Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__0_spec__0_spec__1(v___x_299_, v_xs_300_, v_v_301_);
lean_dec_ref(v_xs_300_);
lean_dec_ref(v___x_299_);
return v_res_302_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__0_spec__0___redArg(lean_object* v___x_303_, lean_object* v_x_304_, size_t v_x_305_, lean_object* v_x_306_){
_start:
{
if (lean_obj_tag(v_x_304_) == 0)
{
lean_object* v_es_307_; lean_object* v___x_308_; size_t v___x_309_; size_t v___x_310_; lean_object* v_j_311_; lean_object* v_entry_312_; 
v_es_307_ = lean_ctor_get(v_x_304_, 0);
v___x_308_ = lean_box(2);
v___x_309_ = ((size_t)31ULL);
v___x_310_ = lean_usize_land(v_x_305_, v___x_309_);
v_j_311_ = lean_usize_to_nat(v___x_310_);
v_entry_312_ = lean_array_get(v___x_308_, v_es_307_, v_j_311_);
switch(lean_obj_tag(v_entry_312_))
{
case 0:
{
lean_object* v_key_313_; uint8_t v___x_314_; 
v_key_313_ = lean_ctor_get(v_entry_312_, 0);
lean_inc(v_key_313_);
lean_dec_ref_known(v_entry_312_, 2);
v___x_314_ = l___private_Lean_Meta_Tactic_Grind_Types_0__Lean_Meta_Grind_isCongruent(v___x_303_, v_x_306_, v_key_313_);
if (v___x_314_ == 0)
{
lean_dec(v_j_311_);
return v_x_304_;
}
else
{
lean_object* v___x_316_; uint8_t v_isShared_317_; uint8_t v_isSharedCheck_322_; 
lean_inc_ref(v_es_307_);
v_isSharedCheck_322_ = !lean_is_exclusive(v_x_304_);
if (v_isSharedCheck_322_ == 0)
{
lean_object* v_unused_323_; 
v_unused_323_ = lean_ctor_get(v_x_304_, 0);
lean_dec(v_unused_323_);
v___x_316_ = v_x_304_;
v_isShared_317_ = v_isSharedCheck_322_;
goto v_resetjp_315_;
}
else
{
lean_dec(v_x_304_);
v___x_316_ = lean_box(0);
v_isShared_317_ = v_isSharedCheck_322_;
goto v_resetjp_315_;
}
v_resetjp_315_:
{
lean_object* v___x_318_; lean_object* v___x_320_; 
v___x_318_ = lean_array_set(v_es_307_, v_j_311_, v___x_308_);
lean_dec(v_j_311_);
if (v_isShared_317_ == 0)
{
lean_ctor_set(v___x_316_, 0, v___x_318_);
v___x_320_ = v___x_316_;
goto v_reusejp_319_;
}
else
{
lean_object* v_reuseFailAlloc_321_; 
v_reuseFailAlloc_321_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_321_, 0, v___x_318_);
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
case 1:
{
lean_object* v___x_325_; uint8_t v_isShared_326_; uint8_t v_isSharedCheck_358_; 
lean_inc_ref(v_es_307_);
v_isSharedCheck_358_ = !lean_is_exclusive(v_x_304_);
if (v_isSharedCheck_358_ == 0)
{
lean_object* v_unused_359_; 
v_unused_359_ = lean_ctor_get(v_x_304_, 0);
lean_dec(v_unused_359_);
v___x_325_ = v_x_304_;
v_isShared_326_ = v_isSharedCheck_358_;
goto v_resetjp_324_;
}
else
{
lean_dec(v_x_304_);
v___x_325_ = lean_box(0);
v_isShared_326_ = v_isSharedCheck_358_;
goto v_resetjp_324_;
}
v_resetjp_324_:
{
lean_object* v_node_327_; lean_object* v___x_329_; uint8_t v_isShared_330_; uint8_t v_isSharedCheck_357_; 
v_node_327_ = lean_ctor_get(v_entry_312_, 0);
v_isSharedCheck_357_ = !lean_is_exclusive(v_entry_312_);
if (v_isSharedCheck_357_ == 0)
{
v___x_329_ = v_entry_312_;
v_isShared_330_ = v_isSharedCheck_357_;
goto v_resetjp_328_;
}
else
{
lean_inc(v_node_327_);
lean_dec(v_entry_312_);
v___x_329_ = lean_box(0);
v_isShared_330_ = v_isSharedCheck_357_;
goto v_resetjp_328_;
}
v_resetjp_328_:
{
size_t v___x_331_; lean_object* v_entries_332_; size_t v___x_333_; lean_object* v_newNode_334_; lean_object* v___x_335_; 
v___x_331_ = ((size_t)5ULL);
v_entries_332_ = lean_array_set(v_es_307_, v_j_311_, v___x_308_);
v___x_333_ = lean_usize_shift_right(v_x_305_, v___x_331_);
v_newNode_334_ = l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__0_spec__0___redArg(v___x_303_, v_node_327_, v___x_333_, v_x_306_);
lean_inc_ref(v_newNode_334_);
v___x_335_ = l_Lean_PersistentHashMap_isUnaryNode___redArg(v_newNode_334_);
if (lean_obj_tag(v___x_335_) == 0)
{
lean_object* v___x_337_; 
if (v_isShared_330_ == 0)
{
lean_ctor_set(v___x_329_, 0, v_newNode_334_);
v___x_337_ = v___x_329_;
goto v_reusejp_336_;
}
else
{
lean_object* v_reuseFailAlloc_342_; 
v_reuseFailAlloc_342_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_342_, 0, v_newNode_334_);
v___x_337_ = v_reuseFailAlloc_342_;
goto v_reusejp_336_;
}
v_reusejp_336_:
{
lean_object* v___x_338_; lean_object* v___x_340_; 
v___x_338_ = lean_array_set(v_entries_332_, v_j_311_, v___x_337_);
lean_dec(v_j_311_);
if (v_isShared_326_ == 0)
{
lean_ctor_set(v___x_325_, 0, v___x_338_);
v___x_340_ = v___x_325_;
goto v_reusejp_339_;
}
else
{
lean_object* v_reuseFailAlloc_341_; 
v_reuseFailAlloc_341_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_341_, 0, v___x_338_);
v___x_340_ = v_reuseFailAlloc_341_;
goto v_reusejp_339_;
}
v_reusejp_339_:
{
return v___x_340_;
}
}
}
else
{
lean_object* v_val_343_; lean_object* v_fst_344_; lean_object* v_snd_345_; lean_object* v___x_347_; uint8_t v_isShared_348_; uint8_t v_isSharedCheck_356_; 
lean_dec_ref(v_newNode_334_);
lean_del_object(v___x_329_);
v_val_343_ = lean_ctor_get(v___x_335_, 0);
lean_inc(v_val_343_);
lean_dec_ref_known(v___x_335_, 1);
v_fst_344_ = lean_ctor_get(v_val_343_, 0);
v_snd_345_ = lean_ctor_get(v_val_343_, 1);
v_isSharedCheck_356_ = !lean_is_exclusive(v_val_343_);
if (v_isSharedCheck_356_ == 0)
{
v___x_347_ = v_val_343_;
v_isShared_348_ = v_isSharedCheck_356_;
goto v_resetjp_346_;
}
else
{
lean_inc(v_snd_345_);
lean_inc(v_fst_344_);
lean_dec(v_val_343_);
v___x_347_ = lean_box(0);
v_isShared_348_ = v_isSharedCheck_356_;
goto v_resetjp_346_;
}
v_resetjp_346_:
{
lean_object* v___x_350_; 
if (v_isShared_348_ == 0)
{
v___x_350_ = v___x_347_;
goto v_reusejp_349_;
}
else
{
lean_object* v_reuseFailAlloc_355_; 
v_reuseFailAlloc_355_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_355_, 0, v_fst_344_);
lean_ctor_set(v_reuseFailAlloc_355_, 1, v_snd_345_);
v___x_350_ = v_reuseFailAlloc_355_;
goto v_reusejp_349_;
}
v_reusejp_349_:
{
lean_object* v___x_351_; lean_object* v___x_353_; 
v___x_351_ = lean_array_set(v_entries_332_, v_j_311_, v___x_350_);
lean_dec(v_j_311_);
if (v_isShared_326_ == 0)
{
lean_ctor_set(v___x_325_, 0, v___x_351_);
v___x_353_ = v___x_325_;
goto v_reusejp_352_;
}
else
{
lean_object* v_reuseFailAlloc_354_; 
v_reuseFailAlloc_354_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_354_, 0, v___x_351_);
v___x_353_ = v_reuseFailAlloc_354_;
goto v_reusejp_352_;
}
v_reusejp_352_:
{
return v___x_353_;
}
}
}
}
}
}
}
default: 
{
lean_dec(v_j_311_);
lean_dec_ref(v_x_306_);
return v_x_304_;
}
}
}
else
{
lean_object* v_ks_360_; lean_object* v_vs_361_; lean_object* v___x_363_; uint8_t v_isShared_364_; uint8_t v_isSharedCheck_375_; 
v_ks_360_ = lean_ctor_get(v_x_304_, 0);
v_vs_361_ = lean_ctor_get(v_x_304_, 1);
v_isSharedCheck_375_ = !lean_is_exclusive(v_x_304_);
if (v_isSharedCheck_375_ == 0)
{
v___x_363_ = v_x_304_;
v_isShared_364_ = v_isSharedCheck_375_;
goto v_resetjp_362_;
}
else
{
lean_inc(v_vs_361_);
lean_inc(v_ks_360_);
lean_dec(v_x_304_);
v___x_363_ = lean_box(0);
v_isShared_364_ = v_isSharedCheck_375_;
goto v_resetjp_362_;
}
v_resetjp_362_:
{
lean_object* v___x_365_; 
v___x_365_ = l_Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__0_spec__0_spec__1(v___x_303_, v_ks_360_, v_x_306_);
if (lean_obj_tag(v___x_365_) == 0)
{
lean_object* v___x_367_; 
if (v_isShared_364_ == 0)
{
v___x_367_ = v___x_363_;
goto v_reusejp_366_;
}
else
{
lean_object* v_reuseFailAlloc_368_; 
v_reuseFailAlloc_368_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_368_, 0, v_ks_360_);
lean_ctor_set(v_reuseFailAlloc_368_, 1, v_vs_361_);
v___x_367_ = v_reuseFailAlloc_368_;
goto v_reusejp_366_;
}
v_reusejp_366_:
{
return v___x_367_;
}
}
else
{
lean_object* v_val_369_; lean_object* v_keys_x27_370_; lean_object* v_vals_x27_371_; lean_object* v___x_373_; 
v_val_369_ = lean_ctor_get(v___x_365_, 0);
lean_inc_n(v_val_369_, 2);
lean_dec_ref_known(v___x_365_, 1);
v_keys_x27_370_ = l_Array_eraseIdx___redArg(v_ks_360_, v_val_369_);
v_vals_x27_371_ = l_Array_eraseIdx___redArg(v_vs_361_, v_val_369_);
if (v_isShared_364_ == 0)
{
lean_ctor_set(v___x_363_, 1, v_vals_x27_371_);
lean_ctor_set(v___x_363_, 0, v_keys_x27_370_);
v___x_373_ = v___x_363_;
goto v_reusejp_372_;
}
else
{
lean_object* v_reuseFailAlloc_374_; 
v_reuseFailAlloc_374_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_374_, 0, v_keys_x27_370_);
lean_ctor_set(v_reuseFailAlloc_374_, 1, v_vals_x27_371_);
v___x_373_ = v_reuseFailAlloc_374_;
goto v_reusejp_372_;
}
v_reusejp_372_:
{
return v___x_373_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__0_spec__0___redArg___boxed(lean_object* v___x_376_, lean_object* v_x_377_, lean_object* v_x_378_, lean_object* v_x_379_){
_start:
{
size_t v_x_23235__boxed_380_; lean_object* v_res_381_; 
v_x_23235__boxed_380_ = lean_unbox_usize(v_x_378_);
lean_dec(v_x_378_);
v_res_381_ = l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__0_spec__0___redArg(v___x_376_, v_x_377_, v_x_23235__boxed_380_, v_x_379_);
lean_dec_ref(v___x_376_);
return v_res_381_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__0___redArg(lean_object* v___x_382_, lean_object* v_x_383_, lean_object* v_x_384_){
_start:
{
uint64_t v___x_385_; size_t v_h_386_; lean_object* v___x_387_; 
v___x_385_ = l___private_Lean_Meta_Tactic_Grind_Types_0__Lean_Meta_Grind_congrHash(v___x_382_, v_x_384_);
v_h_386_ = lean_uint64_to_usize(v___x_385_);
v___x_387_ = l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__0_spec__0___redArg(v___x_382_, v_x_383_, v_h_386_, v_x_384_);
return v___x_387_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__0___redArg___boxed(lean_object* v___x_388_, lean_object* v_x_389_, lean_object* v_x_390_){
_start:
{
lean_object* v_res_391_; 
v_res_391_ = l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__0___redArg(v___x_388_, v_x_389_, v_x_390_);
lean_dec_ref(v___x_388_);
return v_res_391_;
}
}
static lean_object* _init_l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__6(void){
_start:
{
lean_object* v___x_402_; lean_object* v___x_403_; lean_object* v___x_404_; 
v___x_402_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__3));
v___x_403_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__5));
v___x_404_ = l_Lean_Name_append(v___x_403_, v___x_402_);
return v___x_404_;
}
}
static lean_object* _init_l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__8(void){
_start:
{
lean_object* v___x_406_; lean_object* v___x_407_; 
v___x_406_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__7));
v___x_407_ = l_Lean_stringToMessageData(v___x_406_);
return v___x_407_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg(lean_object* v_as_x27_408_, lean_object* v_b_409_, lean_object* v___y_410_, lean_object* v___y_411_, lean_object* v___y_412_, lean_object* v___y_413_, lean_object* v___y_414_, lean_object* v___y_415_, lean_object* v___y_416_, lean_object* v___y_417_, lean_object* v___y_418_, lean_object* v___y_419_){
_start:
{
if (lean_obj_tag(v_as_x27_408_) == 0)
{
lean_object* v___x_421_; 
v___x_421_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_421_, 0, v_b_409_);
return v___x_421_;
}
else
{
lean_object* v_head_422_; lean_object* v_tail_423_; lean_object* v___x_424_; uint8_t v___x_425_; 
v_head_422_ = lean_ctor_get(v_as_x27_408_, 0);
v_tail_423_ = lean_ctor_get(v_as_x27_408_, 1);
v___x_424_ = lean_box(0);
v___x_425_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_isCongrRelevant(v_head_422_);
if (v___x_425_ == 0)
{
v_as_x27_408_ = v_tail_423_;
v_b_409_ = v___x_424_;
goto _start;
}
else
{
lean_object* v___y_428_; lean_object* v___x_472_; 
lean_inc(v_head_422_);
v___x_472_ = l_Lean_Meta_Grind_isCongrRoot___redArg(v_head_422_, v___y_410_, v___y_416_, v___y_417_, v___y_418_, v___y_419_);
if (lean_obj_tag(v___x_472_) == 0)
{
lean_object* v_a_473_; uint8_t v___x_474_; 
v_a_473_ = lean_ctor_get(v___x_472_, 0);
lean_inc(v_a_473_);
lean_dec_ref_known(v___x_472_, 1);
v___x_474_ = lean_unbox(v_a_473_);
lean_dec(v_a_473_);
if (v___x_474_ == 0)
{
v_as_x27_408_ = v_tail_423_;
v_b_409_ = v___x_424_;
goto _start;
}
else
{
lean_object* v_toCold_476_; lean_object* v_options_477_; uint8_t v_hasTrace_478_; 
v_toCold_476_ = lean_ctor_get(v___y_418_, 0);
v_options_477_ = lean_ctor_get(v_toCold_476_, 2);
v_hasTrace_478_ = lean_ctor_get_uint8(v_options_477_, sizeof(void*)*1);
if (v_hasTrace_478_ == 0)
{
v___y_428_ = v___y_410_;
goto v___jp_427_;
}
else
{
lean_object* v_inheritedTraceOptions_479_; lean_object* v___x_480_; lean_object* v___x_481_; uint8_t v___x_482_; 
v_inheritedTraceOptions_479_ = lean_ctor_get(v_toCold_476_, 11);
v___x_480_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__3));
v___x_481_ = lean_obj_once(&l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__6, &l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__6_once, _init_l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__6);
v___x_482_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_479_, v_options_477_, v___x_481_);
if (v___x_482_ == 0)
{
v___y_428_ = v___y_410_;
goto v___jp_427_;
}
else
{
lean_object* v___x_483_; 
v___x_483_ = l_Lean_Meta_Grind_updateLastTag(v___y_410_, v___y_411_, v___y_412_, v___y_413_, v___y_414_, v___y_415_, v___y_416_, v___y_417_, v___y_418_, v___y_419_);
if (lean_obj_tag(v___x_483_) == 0)
{
lean_object* v___x_484_; lean_object* v___x_485_; lean_object* v___x_486_; lean_object* v___x_487_; 
lean_dec_ref_known(v___x_483_, 1);
v___x_484_ = lean_obj_once(&l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__8, &l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__8_once, _init_l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__8);
lean_inc(v_head_422_);
v___x_485_ = l_Lean_MessageData_ofExpr(v_head_422_);
v___x_486_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_486_, 0, v___x_484_);
lean_ctor_set(v___x_486_, 1, v___x_485_);
v___x_487_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__1___redArg(v___x_480_, v___x_486_, v___y_416_, v___y_417_, v___y_418_, v___y_419_);
if (lean_obj_tag(v___x_487_) == 0)
{
lean_dec_ref_known(v___x_487_, 1);
v___y_428_ = v___y_410_;
goto v___jp_427_;
}
else
{
return v___x_487_;
}
}
else
{
return v___x_483_;
}
}
}
}
}
else
{
lean_object* v_a_488_; lean_object* v___x_490_; uint8_t v_isShared_491_; uint8_t v_isSharedCheck_495_; 
v_a_488_ = lean_ctor_get(v___x_472_, 0);
v_isSharedCheck_495_ = !lean_is_exclusive(v___x_472_);
if (v_isSharedCheck_495_ == 0)
{
v___x_490_ = v___x_472_;
v_isShared_491_ = v_isSharedCheck_495_;
goto v_resetjp_489_;
}
else
{
lean_inc(v_a_488_);
lean_dec(v___x_472_);
v___x_490_ = lean_box(0);
v_isShared_491_ = v_isSharedCheck_495_;
goto v_resetjp_489_;
}
v_resetjp_489_:
{
lean_object* v___x_493_; 
if (v_isShared_491_ == 0)
{
v___x_493_ = v___x_490_;
goto v_reusejp_492_;
}
else
{
lean_object* v_reuseFailAlloc_494_; 
v_reuseFailAlloc_494_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_494_, 0, v_a_488_);
v___x_493_ = v_reuseFailAlloc_494_;
goto v_reusejp_492_;
}
v_reusejp_492_:
{
return v___x_493_;
}
}
}
v___jp_427_:
{
lean_object* v___x_429_; lean_object* v_toGoalState_430_; lean_object* v_mvarId_431_; lean_object* v___x_433_; uint8_t v_isShared_434_; uint8_t v_isSharedCheck_471_; 
v___x_429_ = lean_st_ref_take(v___y_428_);
v_toGoalState_430_ = lean_ctor_get(v___x_429_, 0);
v_mvarId_431_ = lean_ctor_get(v___x_429_, 1);
v_isSharedCheck_471_ = !lean_is_exclusive(v___x_429_);
if (v_isSharedCheck_471_ == 0)
{
v___x_433_ = v___x_429_;
v_isShared_434_ = v_isSharedCheck_471_;
goto v_resetjp_432_;
}
else
{
lean_inc(v_mvarId_431_);
lean_inc(v_toGoalState_430_);
lean_dec(v___x_429_);
v___x_433_ = lean_box(0);
v_isShared_434_ = v_isSharedCheck_471_;
goto v_resetjp_432_;
}
v_resetjp_432_:
{
lean_object* v_nextDeclIdx_435_; lean_object* v_enodeMap_436_; lean_object* v_exprs_437_; lean_object* v_parents_438_; lean_object* v_congrTable_439_; lean_object* v_appMap_440_; lean_object* v_indicesFound_441_; lean_object* v_toProcess_442_; lean_object* v_internalizing_443_; uint8_t v_inconsistent_444_; lean_object* v_nextIdx_445_; lean_object* v_newRawFacts_446_; lean_object* v_facts_447_; lean_object* v_extThms_448_; lean_object* v_ematch_449_; lean_object* v_inj_450_; lean_object* v_split_451_; lean_object* v_clean_452_; lean_object* v_sstates_453_; lean_object* v_goalStack_454_; uint64_t v_introBase_455_; lean_object* v_numIntros_456_; lean_object* v_relevance_457_; lean_object* v___x_459_; uint8_t v_isShared_460_; uint8_t v_isSharedCheck_470_; 
v_nextDeclIdx_435_ = lean_ctor_get(v_toGoalState_430_, 0);
v_enodeMap_436_ = lean_ctor_get(v_toGoalState_430_, 1);
v_exprs_437_ = lean_ctor_get(v_toGoalState_430_, 2);
v_parents_438_ = lean_ctor_get(v_toGoalState_430_, 3);
v_congrTable_439_ = lean_ctor_get(v_toGoalState_430_, 4);
v_appMap_440_ = lean_ctor_get(v_toGoalState_430_, 5);
v_indicesFound_441_ = lean_ctor_get(v_toGoalState_430_, 6);
v_toProcess_442_ = lean_ctor_get(v_toGoalState_430_, 7);
v_internalizing_443_ = lean_ctor_get(v_toGoalState_430_, 8);
v_inconsistent_444_ = lean_ctor_get_uint8(v_toGoalState_430_, sizeof(void*)*21 + 8);
v_nextIdx_445_ = lean_ctor_get(v_toGoalState_430_, 9);
v_newRawFacts_446_ = lean_ctor_get(v_toGoalState_430_, 10);
v_facts_447_ = lean_ctor_get(v_toGoalState_430_, 11);
v_extThms_448_ = lean_ctor_get(v_toGoalState_430_, 12);
v_ematch_449_ = lean_ctor_get(v_toGoalState_430_, 13);
v_inj_450_ = lean_ctor_get(v_toGoalState_430_, 14);
v_split_451_ = lean_ctor_get(v_toGoalState_430_, 15);
v_clean_452_ = lean_ctor_get(v_toGoalState_430_, 16);
v_sstates_453_ = lean_ctor_get(v_toGoalState_430_, 17);
v_goalStack_454_ = lean_ctor_get(v_toGoalState_430_, 18);
v_introBase_455_ = lean_ctor_get_uint64(v_toGoalState_430_, sizeof(void*)*21);
v_numIntros_456_ = lean_ctor_get(v_toGoalState_430_, 19);
v_relevance_457_ = lean_ctor_get(v_toGoalState_430_, 20);
v_isSharedCheck_470_ = !lean_is_exclusive(v_toGoalState_430_);
if (v_isSharedCheck_470_ == 0)
{
v___x_459_ = v_toGoalState_430_;
v_isShared_460_ = v_isSharedCheck_470_;
goto v_resetjp_458_;
}
else
{
lean_inc(v_relevance_457_);
lean_inc(v_numIntros_456_);
lean_inc(v_goalStack_454_);
lean_inc(v_sstates_453_);
lean_inc(v_clean_452_);
lean_inc(v_split_451_);
lean_inc(v_inj_450_);
lean_inc(v_ematch_449_);
lean_inc(v_extThms_448_);
lean_inc(v_facts_447_);
lean_inc(v_newRawFacts_446_);
lean_inc(v_nextIdx_445_);
lean_inc(v_internalizing_443_);
lean_inc(v_toProcess_442_);
lean_inc(v_indicesFound_441_);
lean_inc(v_appMap_440_);
lean_inc(v_congrTable_439_);
lean_inc(v_parents_438_);
lean_inc(v_exprs_437_);
lean_inc(v_enodeMap_436_);
lean_inc(v_nextDeclIdx_435_);
lean_dec(v_toGoalState_430_);
v___x_459_ = lean_box(0);
v_isShared_460_ = v_isSharedCheck_470_;
goto v_resetjp_458_;
}
v_resetjp_458_:
{
lean_object* v___x_461_; lean_object* v___x_463_; 
lean_inc(v_head_422_);
v___x_461_ = l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__0___redArg(v_enodeMap_436_, v_congrTable_439_, v_head_422_);
if (v_isShared_460_ == 0)
{
lean_ctor_set(v___x_459_, 4, v___x_461_);
v___x_463_ = v___x_459_;
goto v_reusejp_462_;
}
else
{
lean_object* v_reuseFailAlloc_469_; 
v_reuseFailAlloc_469_ = lean_alloc_ctor(0, 21, 9);
lean_ctor_set(v_reuseFailAlloc_469_, 0, v_nextDeclIdx_435_);
lean_ctor_set(v_reuseFailAlloc_469_, 1, v_enodeMap_436_);
lean_ctor_set(v_reuseFailAlloc_469_, 2, v_exprs_437_);
lean_ctor_set(v_reuseFailAlloc_469_, 3, v_parents_438_);
lean_ctor_set(v_reuseFailAlloc_469_, 4, v___x_461_);
lean_ctor_set(v_reuseFailAlloc_469_, 5, v_appMap_440_);
lean_ctor_set(v_reuseFailAlloc_469_, 6, v_indicesFound_441_);
lean_ctor_set(v_reuseFailAlloc_469_, 7, v_toProcess_442_);
lean_ctor_set(v_reuseFailAlloc_469_, 8, v_internalizing_443_);
lean_ctor_set(v_reuseFailAlloc_469_, 9, v_nextIdx_445_);
lean_ctor_set(v_reuseFailAlloc_469_, 10, v_newRawFacts_446_);
lean_ctor_set(v_reuseFailAlloc_469_, 11, v_facts_447_);
lean_ctor_set(v_reuseFailAlloc_469_, 12, v_extThms_448_);
lean_ctor_set(v_reuseFailAlloc_469_, 13, v_ematch_449_);
lean_ctor_set(v_reuseFailAlloc_469_, 14, v_inj_450_);
lean_ctor_set(v_reuseFailAlloc_469_, 15, v_split_451_);
lean_ctor_set(v_reuseFailAlloc_469_, 16, v_clean_452_);
lean_ctor_set(v_reuseFailAlloc_469_, 17, v_sstates_453_);
lean_ctor_set(v_reuseFailAlloc_469_, 18, v_goalStack_454_);
lean_ctor_set(v_reuseFailAlloc_469_, 19, v_numIntros_456_);
lean_ctor_set(v_reuseFailAlloc_469_, 20, v_relevance_457_);
lean_ctor_set_uint8(v_reuseFailAlloc_469_, sizeof(void*)*21 + 8, v_inconsistent_444_);
lean_ctor_set_uint64(v_reuseFailAlloc_469_, sizeof(void*)*21, v_introBase_455_);
v___x_463_ = v_reuseFailAlloc_469_;
goto v_reusejp_462_;
}
v_reusejp_462_:
{
lean_object* v___x_465_; 
if (v_isShared_434_ == 0)
{
lean_ctor_set(v___x_433_, 0, v___x_463_);
v___x_465_ = v___x_433_;
goto v_reusejp_464_;
}
else
{
lean_object* v_reuseFailAlloc_468_; 
v_reuseFailAlloc_468_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_468_, 0, v___x_463_);
lean_ctor_set(v_reuseFailAlloc_468_, 1, v_mvarId_431_);
v___x_465_ = v_reuseFailAlloc_468_;
goto v_reusejp_464_;
}
v_reusejp_464_:
{
lean_object* v___x_466_; 
v___x_466_ = lean_st_ref_put(v___y_428_, v___x_465_);
v_as_x27_408_ = v_tail_423_;
v_b_409_ = v___x_424_;
goto _start;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___boxed(lean_object* v_as_x27_496_, lean_object* v_b_497_, lean_object* v___y_498_, lean_object* v___y_499_, lean_object* v___y_500_, lean_object* v___y_501_, lean_object* v___y_502_, lean_object* v___y_503_, lean_object* v___y_504_, lean_object* v___y_505_, lean_object* v___y_506_, lean_object* v___y_507_, lean_object* v___y_508_){
_start:
{
lean_object* v_res_509_; 
v_res_509_ = l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg(v_as_x27_496_, v_b_497_, v___y_498_, v___y_499_, v___y_500_, v___y_501_, v___y_502_, v___y_503_, v___y_504_, v___y_505_, v___y_506_, v___y_507_);
lean_dec(v___y_507_);
lean_dec_ref(v___y_506_);
lean_dec(v___y_505_);
lean_dec_ref(v___y_504_);
lean_dec(v___y_503_);
lean_dec_ref(v___y_502_);
lean_dec(v___y_501_);
lean_dec_ref(v___y_500_);
lean_dec(v___y_499_);
lean_dec(v___y_498_);
lean_dec(v_as_x27_496_);
return v_res_509_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents(lean_object* v_root_510_, lean_object* v_a_511_, lean_object* v_a_512_, lean_object* v_a_513_, lean_object* v_a_514_, lean_object* v_a_515_, lean_object* v_a_516_, lean_object* v_a_517_, lean_object* v_a_518_, lean_object* v_a_519_, lean_object* v_a_520_){
_start:
{
lean_object* v___x_522_; 
v___x_522_ = l_Lean_Meta_Grind_getParents___redArg(v_root_510_, v_a_511_);
if (lean_obj_tag(v___x_522_) == 0)
{
lean_object* v_a_523_; lean_object* v___x_524_; lean_object* v___x_525_; lean_object* v___x_526_; 
v_a_523_ = lean_ctor_get(v___x_522_, 0);
lean_inc(v_a_523_);
lean_dec_ref_known(v___x_522_, 1);
v___x_524_ = l_Lean_Meta_Grind_ParentSet_elems(v_a_523_);
v___x_525_ = lean_box(0);
v___x_526_ = l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg(v___x_524_, v___x_525_, v_a_511_, v_a_512_, v_a_513_, v_a_514_, v_a_515_, v_a_516_, v_a_517_, v_a_518_, v_a_519_, v_a_520_);
lean_dec(v___x_524_);
if (lean_obj_tag(v___x_526_) == 0)
{
lean_object* v___x_528_; uint8_t v_isShared_529_; uint8_t v_isSharedCheck_533_; 
v_isSharedCheck_533_ = !lean_is_exclusive(v___x_526_);
if (v_isSharedCheck_533_ == 0)
{
lean_object* v_unused_534_; 
v_unused_534_ = lean_ctor_get(v___x_526_, 0);
lean_dec(v_unused_534_);
v___x_528_ = v___x_526_;
v_isShared_529_ = v_isSharedCheck_533_;
goto v_resetjp_527_;
}
else
{
lean_dec(v___x_526_);
v___x_528_ = lean_box(0);
v_isShared_529_ = v_isSharedCheck_533_;
goto v_resetjp_527_;
}
v_resetjp_527_:
{
lean_object* v___x_531_; 
if (v_isShared_529_ == 0)
{
lean_ctor_set(v___x_528_, 0, v_a_523_);
v___x_531_ = v___x_528_;
goto v_reusejp_530_;
}
else
{
lean_object* v_reuseFailAlloc_532_; 
v_reuseFailAlloc_532_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_532_, 0, v_a_523_);
v___x_531_ = v_reuseFailAlloc_532_;
goto v_reusejp_530_;
}
v_reusejp_530_:
{
return v___x_531_;
}
}
}
else
{
lean_object* v_a_535_; lean_object* v___x_537_; uint8_t v_isShared_538_; uint8_t v_isSharedCheck_542_; 
lean_dec(v_a_523_);
v_a_535_ = lean_ctor_get(v___x_526_, 0);
v_isSharedCheck_542_ = !lean_is_exclusive(v___x_526_);
if (v_isSharedCheck_542_ == 0)
{
v___x_537_ = v___x_526_;
v_isShared_538_ = v_isSharedCheck_542_;
goto v_resetjp_536_;
}
else
{
lean_inc(v_a_535_);
lean_dec(v___x_526_);
v___x_537_ = lean_box(0);
v_isShared_538_ = v_isSharedCheck_542_;
goto v_resetjp_536_;
}
v_resetjp_536_:
{
lean_object* v___x_540_; 
if (v_isShared_538_ == 0)
{
v___x_540_ = v___x_537_;
goto v_reusejp_539_;
}
else
{
lean_object* v_reuseFailAlloc_541_; 
v_reuseFailAlloc_541_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_541_, 0, v_a_535_);
v___x_540_ = v_reuseFailAlloc_541_;
goto v_reusejp_539_;
}
v_reusejp_539_:
{
return v___x_540_;
}
}
}
}
else
{
return v___x_522_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents___boxed(lean_object* v_root_543_, lean_object* v_a_544_, lean_object* v_a_545_, lean_object* v_a_546_, lean_object* v_a_547_, lean_object* v_a_548_, lean_object* v_a_549_, lean_object* v_a_550_, lean_object* v_a_551_, lean_object* v_a_552_, lean_object* v_a_553_, lean_object* v_a_554_){
_start:
{
lean_object* v_res_555_; 
v_res_555_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents(v_root_543_, v_a_544_, v_a_545_, v_a_546_, v_a_547_, v_a_548_, v_a_549_, v_a_550_, v_a_551_, v_a_552_, v_a_553_);
lean_dec(v_a_553_);
lean_dec_ref(v_a_552_);
lean_dec(v_a_551_);
lean_dec_ref(v_a_550_);
lean_dec(v_a_549_);
lean_dec_ref(v_a_548_);
lean_dec(v_a_547_);
lean_dec_ref(v_a_546_);
lean_dec(v_a_545_);
lean_dec(v_a_544_);
lean_dec_ref(v_root_543_);
return v_res_555_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__0(lean_object* v___x_556_, lean_object* v_00_u03b2_557_, lean_object* v_x_558_, lean_object* v_x_559_){
_start:
{
lean_object* v___x_560_; 
v___x_560_ = l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__0___redArg(v___x_556_, v_x_558_, v_x_559_);
return v___x_560_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__0___boxed(lean_object* v___x_561_, lean_object* v_00_u03b2_562_, lean_object* v_x_563_, lean_object* v_x_564_){
_start:
{
lean_object* v_res_565_; 
v_res_565_ = l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__0(v___x_561_, v_00_u03b2_562_, v_x_563_, v_x_564_);
lean_dec_ref(v___x_561_);
return v_res_565_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__1(lean_object* v_cls_566_, lean_object* v_msg_567_, lean_object* v___y_568_, lean_object* v___y_569_, lean_object* v___y_570_, lean_object* v___y_571_, lean_object* v___y_572_, lean_object* v___y_573_, lean_object* v___y_574_, lean_object* v___y_575_, lean_object* v___y_576_, lean_object* v___y_577_){
_start:
{
lean_object* v___x_579_; 
v___x_579_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__1___redArg(v_cls_566_, v_msg_567_, v___y_574_, v___y_575_, v___y_576_, v___y_577_);
return v___x_579_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__1___boxed(lean_object* v_cls_580_, lean_object* v_msg_581_, lean_object* v___y_582_, lean_object* v___y_583_, lean_object* v___y_584_, lean_object* v___y_585_, lean_object* v___y_586_, lean_object* v___y_587_, lean_object* v___y_588_, lean_object* v___y_589_, lean_object* v___y_590_, lean_object* v___y_591_, lean_object* v___y_592_){
_start:
{
lean_object* v_res_593_; 
v_res_593_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__1(v_cls_580_, v_msg_581_, v___y_582_, v___y_583_, v___y_584_, v___y_585_, v___y_586_, v___y_587_, v___y_588_, v___y_589_, v___y_590_, v___y_591_);
lean_dec(v___y_591_);
lean_dec_ref(v___y_590_);
lean_dec(v___y_589_);
lean_dec_ref(v___y_588_);
lean_dec(v___y_587_);
lean_dec_ref(v___y_586_);
lean_dec(v___y_585_);
lean_dec_ref(v___y_584_);
lean_dec(v___y_583_);
lean_dec(v___y_582_);
return v_res_593_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2(lean_object* v_as_594_, lean_object* v_as_x27_595_, lean_object* v_b_596_, lean_object* v_a_597_, lean_object* v___y_598_, lean_object* v___y_599_, lean_object* v___y_600_, lean_object* v___y_601_, lean_object* v___y_602_, lean_object* v___y_603_, lean_object* v___y_604_, lean_object* v___y_605_, lean_object* v___y_606_, lean_object* v___y_607_){
_start:
{
lean_object* v___x_609_; 
v___x_609_ = l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg(v_as_x27_595_, v_b_596_, v___y_598_, v___y_599_, v___y_600_, v___y_601_, v___y_602_, v___y_603_, v___y_604_, v___y_605_, v___y_606_, v___y_607_);
return v___x_609_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___boxed(lean_object* v_as_610_, lean_object* v_as_x27_611_, lean_object* v_b_612_, lean_object* v_a_613_, lean_object* v___y_614_, lean_object* v___y_615_, lean_object* v___y_616_, lean_object* v___y_617_, lean_object* v___y_618_, lean_object* v___y_619_, lean_object* v___y_620_, lean_object* v___y_621_, lean_object* v___y_622_, lean_object* v___y_623_, lean_object* v___y_624_){
_start:
{
lean_object* v_res_625_; 
v_res_625_ = l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2(v_as_610_, v_as_x27_611_, v_b_612_, v_a_613_, v___y_614_, v___y_615_, v___y_616_, v___y_617_, v___y_618_, v___y_619_, v___y_620_, v___y_621_, v___y_622_, v___y_623_);
lean_dec(v___y_623_);
lean_dec_ref(v___y_622_);
lean_dec(v___y_621_);
lean_dec_ref(v___y_620_);
lean_dec(v___y_619_);
lean_dec_ref(v___y_618_);
lean_dec(v___y_617_);
lean_dec_ref(v___y_616_);
lean_dec(v___y_615_);
lean_dec(v___y_614_);
lean_dec(v_as_x27_611_);
lean_dec(v_as_610_);
return v_res_625_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__0_spec__0(lean_object* v___x_626_, lean_object* v_00_u03b2_627_, lean_object* v_x_628_, size_t v_x_629_, lean_object* v_x_630_){
_start:
{
lean_object* v___x_631_; 
v___x_631_ = l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__0_spec__0___redArg(v___x_626_, v_x_628_, v_x_629_, v_x_630_);
return v___x_631_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__0_spec__0___boxed(lean_object* v___x_632_, lean_object* v_00_u03b2_633_, lean_object* v_x_634_, lean_object* v_x_635_, lean_object* v_x_636_){
_start:
{
size_t v_x_23695__boxed_637_; lean_object* v_res_638_; 
v_x_23695__boxed_637_ = lean_unbox_usize(v_x_635_);
lean_dec(v_x_635_);
v_res_638_ = l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__0_spec__0(v___x_632_, v_00_u03b2_633_, v_x_634_, v_x_23695__boxed_637_, v_x_636_);
lean_dec_ref(v___x_632_);
return v_res_638_;
}
}
static lean_object* _init_l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_reinsertParents_spec__0___redArg___closed__1(void){
_start:
{
lean_object* v___x_640_; lean_object* v___x_641_; 
v___x_640_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_reinsertParents_spec__0___redArg___closed__0));
v___x_641_ = l_Lean_stringToMessageData(v___x_640_);
return v___x_641_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_reinsertParents_spec__0___redArg(lean_object* v_as_x27_642_, lean_object* v_b_643_, lean_object* v___y_644_, lean_object* v___y_645_, lean_object* v___y_646_, lean_object* v___y_647_, lean_object* v___y_648_, lean_object* v___y_649_, lean_object* v___y_650_, lean_object* v___y_651_, lean_object* v___y_652_, lean_object* v___y_653_){
_start:
{
if (lean_obj_tag(v_as_x27_642_) == 0)
{
lean_object* v___x_655_; 
v___x_655_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_655_, 0, v_b_643_);
return v___x_655_;
}
else
{
lean_object* v_head_656_; lean_object* v_tail_657_; lean_object* v___x_658_; uint8_t v___x_659_; 
v_head_656_ = lean_ctor_get(v_as_x27_642_, 0);
v_tail_657_ = lean_ctor_get(v_as_x27_642_, 1);
v___x_658_ = lean_box(0);
v___x_659_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_isCongrRelevant(v_head_656_);
if (v___x_659_ == 0)
{
v_as_x27_642_ = v_tail_657_;
v_b_643_ = v___x_658_;
goto _start;
}
else
{
lean_object* v___y_662_; lean_object* v___y_663_; lean_object* v___y_664_; lean_object* v___y_665_; lean_object* v___y_666_; lean_object* v___y_667_; lean_object* v___y_668_; lean_object* v___y_669_; lean_object* v___y_670_; lean_object* v___y_671_; lean_object* v___x_674_; 
lean_inc(v_head_656_);
v___x_674_ = l_Lean_Meta_Grind_isCongrRoot___redArg(v_head_656_, v___y_644_, v___y_650_, v___y_651_, v___y_652_, v___y_653_);
if (lean_obj_tag(v___x_674_) == 0)
{
lean_object* v_a_675_; uint8_t v___x_676_; 
v_a_675_ = lean_ctor_get(v___x_674_, 0);
lean_inc(v_a_675_);
lean_dec_ref_known(v___x_674_, 1);
v___x_676_ = lean_unbox(v_a_675_);
lean_dec(v_a_675_);
if (v___x_676_ == 0)
{
v_as_x27_642_ = v_tail_657_;
v_b_643_ = v___x_658_;
goto _start;
}
else
{
lean_object* v_toCold_678_; lean_object* v_options_679_; uint8_t v_hasTrace_680_; 
v_toCold_678_ = lean_ctor_get(v___y_652_, 0);
v_options_679_ = lean_ctor_get(v_toCold_678_, 2);
v_hasTrace_680_ = lean_ctor_get_uint8(v_options_679_, sizeof(void*)*1);
if (v_hasTrace_680_ == 0)
{
v___y_662_ = v___y_644_;
v___y_663_ = v___y_645_;
v___y_664_ = v___y_646_;
v___y_665_ = v___y_647_;
v___y_666_ = v___y_648_;
v___y_667_ = v___y_649_;
v___y_668_ = v___y_650_;
v___y_669_ = v___y_651_;
v___y_670_ = v___y_652_;
v___y_671_ = v___y_653_;
goto v___jp_661_;
}
else
{
lean_object* v_inheritedTraceOptions_681_; lean_object* v___x_682_; lean_object* v___x_683_; uint8_t v___x_684_; 
v_inheritedTraceOptions_681_ = lean_ctor_get(v_toCold_678_, 11);
v___x_682_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__3));
v___x_683_ = lean_obj_once(&l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__6, &l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__6_once, _init_l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__6);
v___x_684_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_681_, v_options_679_, v___x_683_);
if (v___x_684_ == 0)
{
v___y_662_ = v___y_644_;
v___y_663_ = v___y_645_;
v___y_664_ = v___y_646_;
v___y_665_ = v___y_647_;
v___y_666_ = v___y_648_;
v___y_667_ = v___y_649_;
v___y_668_ = v___y_650_;
v___y_669_ = v___y_651_;
v___y_670_ = v___y_652_;
v___y_671_ = v___y_653_;
goto v___jp_661_;
}
else
{
lean_object* v___x_685_; 
v___x_685_ = l_Lean_Meta_Grind_updateLastTag(v___y_644_, v___y_645_, v___y_646_, v___y_647_, v___y_648_, v___y_649_, v___y_650_, v___y_651_, v___y_652_, v___y_653_);
if (lean_obj_tag(v___x_685_) == 0)
{
lean_object* v___x_686_; lean_object* v___x_687_; lean_object* v___x_688_; lean_object* v___x_689_; 
lean_dec_ref_known(v___x_685_, 1);
v___x_686_ = lean_obj_once(&l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_reinsertParents_spec__0___redArg___closed__1, &l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_reinsertParents_spec__0___redArg___closed__1_once, _init_l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_reinsertParents_spec__0___redArg___closed__1);
lean_inc(v_head_656_);
v___x_687_ = l_Lean_MessageData_ofExpr(v_head_656_);
v___x_688_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_688_, 0, v___x_686_);
lean_ctor_set(v___x_688_, 1, v___x_687_);
v___x_689_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__1___redArg(v___x_682_, v___x_688_, v___y_650_, v___y_651_, v___y_652_, v___y_653_);
if (lean_obj_tag(v___x_689_) == 0)
{
lean_dec_ref_known(v___x_689_, 1);
v___y_662_ = v___y_644_;
v___y_663_ = v___y_645_;
v___y_664_ = v___y_646_;
v___y_665_ = v___y_647_;
v___y_666_ = v___y_648_;
v___y_667_ = v___y_649_;
v___y_668_ = v___y_650_;
v___y_669_ = v___y_651_;
v___y_670_ = v___y_652_;
v___y_671_ = v___y_653_;
goto v___jp_661_;
}
else
{
return v___x_689_;
}
}
else
{
return v___x_685_;
}
}
}
}
}
else
{
lean_object* v_a_690_; lean_object* v___x_692_; uint8_t v_isShared_693_; uint8_t v_isSharedCheck_697_; 
v_a_690_ = lean_ctor_get(v___x_674_, 0);
v_isSharedCheck_697_ = !lean_is_exclusive(v___x_674_);
if (v_isSharedCheck_697_ == 0)
{
v___x_692_ = v___x_674_;
v_isShared_693_ = v_isSharedCheck_697_;
goto v_resetjp_691_;
}
else
{
lean_inc(v_a_690_);
lean_dec(v___x_674_);
v___x_692_ = lean_box(0);
v_isShared_693_ = v_isSharedCheck_697_;
goto v_resetjp_691_;
}
v_resetjp_691_:
{
lean_object* v___x_695_; 
if (v_isShared_693_ == 0)
{
v___x_695_ = v___x_692_;
goto v_reusejp_694_;
}
else
{
lean_object* v_reuseFailAlloc_696_; 
v_reuseFailAlloc_696_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_696_, 0, v_a_690_);
v___x_695_ = v_reuseFailAlloc_696_;
goto v_reusejp_694_;
}
v_reusejp_694_:
{
return v___x_695_;
}
}
}
v___jp_661_:
{
lean_object* v___x_672_; 
lean_inc(v_head_656_);
v___x_672_ = l_Lean_Meta_Grind_addCongrTable(v_head_656_, v___y_662_, v___y_663_, v___y_664_, v___y_665_, v___y_666_, v___y_667_, v___y_668_, v___y_669_, v___y_670_, v___y_671_);
if (lean_obj_tag(v___x_672_) == 0)
{
lean_dec_ref_known(v___x_672_, 1);
v_as_x27_642_ = v_tail_657_;
v_b_643_ = v___x_658_;
goto _start;
}
else
{
return v___x_672_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_reinsertParents_spec__0___redArg___boxed(lean_object* v_as_x27_698_, lean_object* v_b_699_, lean_object* v___y_700_, lean_object* v___y_701_, lean_object* v___y_702_, lean_object* v___y_703_, lean_object* v___y_704_, lean_object* v___y_705_, lean_object* v___y_706_, lean_object* v___y_707_, lean_object* v___y_708_, lean_object* v___y_709_, lean_object* v___y_710_){
_start:
{
lean_object* v_res_711_; 
v_res_711_ = l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_reinsertParents_spec__0___redArg(v_as_x27_698_, v_b_699_, v___y_700_, v___y_701_, v___y_702_, v___y_703_, v___y_704_, v___y_705_, v___y_706_, v___y_707_, v___y_708_, v___y_709_);
lean_dec(v___y_709_);
lean_dec_ref(v___y_708_);
lean_dec(v___y_707_);
lean_dec_ref(v___y_706_);
lean_dec(v___y_705_);
lean_dec_ref(v___y_704_);
lean_dec(v___y_703_);
lean_dec_ref(v___y_702_);
lean_dec(v___y_701_);
lean_dec(v___y_700_);
lean_dec(v_as_x27_698_);
return v_res_711_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_reinsertParents(lean_object* v_parents_712_, lean_object* v_a_713_, lean_object* v_a_714_, lean_object* v_a_715_, lean_object* v_a_716_, lean_object* v_a_717_, lean_object* v_a_718_, lean_object* v_a_719_, lean_object* v_a_720_, lean_object* v_a_721_, lean_object* v_a_722_){
_start:
{
lean_object* v___x_724_; lean_object* v___x_725_; lean_object* v___x_726_; 
v___x_724_ = l_Lean_Meta_Grind_ParentSet_elems(v_parents_712_);
v___x_725_ = lean_box(0);
v___x_726_ = l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_reinsertParents_spec__0___redArg(v___x_724_, v___x_725_, v_a_713_, v_a_714_, v_a_715_, v_a_716_, v_a_717_, v_a_718_, v_a_719_, v_a_720_, v_a_721_, v_a_722_);
lean_dec(v___x_724_);
if (lean_obj_tag(v___x_726_) == 0)
{
lean_object* v___x_728_; uint8_t v_isShared_729_; uint8_t v_isSharedCheck_733_; 
v_isSharedCheck_733_ = !lean_is_exclusive(v___x_726_);
if (v_isSharedCheck_733_ == 0)
{
lean_object* v_unused_734_; 
v_unused_734_ = lean_ctor_get(v___x_726_, 0);
lean_dec(v_unused_734_);
v___x_728_ = v___x_726_;
v_isShared_729_ = v_isSharedCheck_733_;
goto v_resetjp_727_;
}
else
{
lean_dec(v___x_726_);
v___x_728_ = lean_box(0);
v_isShared_729_ = v_isSharedCheck_733_;
goto v_resetjp_727_;
}
v_resetjp_727_:
{
lean_object* v___x_731_; 
if (v_isShared_729_ == 0)
{
lean_ctor_set(v___x_728_, 0, v___x_725_);
v___x_731_ = v___x_728_;
goto v_reusejp_730_;
}
else
{
lean_object* v_reuseFailAlloc_732_; 
v_reuseFailAlloc_732_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_732_, 0, v___x_725_);
v___x_731_ = v_reuseFailAlloc_732_;
goto v_reusejp_730_;
}
v_reusejp_730_:
{
return v___x_731_;
}
}
}
else
{
return v___x_726_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_reinsertParents___boxed(lean_object* v_parents_735_, lean_object* v_a_736_, lean_object* v_a_737_, lean_object* v_a_738_, lean_object* v_a_739_, lean_object* v_a_740_, lean_object* v_a_741_, lean_object* v_a_742_, lean_object* v_a_743_, lean_object* v_a_744_, lean_object* v_a_745_, lean_object* v_a_746_){
_start:
{
lean_object* v_res_747_; 
v_res_747_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_reinsertParents(v_parents_735_, v_a_736_, v_a_737_, v_a_738_, v_a_739_, v_a_740_, v_a_741_, v_a_742_, v_a_743_, v_a_744_, v_a_745_);
lean_dec(v_a_745_);
lean_dec_ref(v_a_744_);
lean_dec(v_a_743_);
lean_dec_ref(v_a_742_);
lean_dec(v_a_741_);
lean_dec_ref(v_a_740_);
lean_dec(v_a_739_);
lean_dec_ref(v_a_738_);
lean_dec(v_a_737_);
lean_dec(v_a_736_);
lean_dec(v_parents_735_);
return v_res_747_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_reinsertParents_spec__0(lean_object* v_as_748_, lean_object* v_as_x27_749_, lean_object* v_b_750_, lean_object* v_a_751_, lean_object* v___y_752_, lean_object* v___y_753_, lean_object* v___y_754_, lean_object* v___y_755_, lean_object* v___y_756_, lean_object* v___y_757_, lean_object* v___y_758_, lean_object* v___y_759_, lean_object* v___y_760_, lean_object* v___y_761_){
_start:
{
lean_object* v___x_763_; 
v___x_763_ = l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_reinsertParents_spec__0___redArg(v_as_x27_749_, v_b_750_, v___y_752_, v___y_753_, v___y_754_, v___y_755_, v___y_756_, v___y_757_, v___y_758_, v___y_759_, v___y_760_, v___y_761_);
return v___x_763_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_reinsertParents_spec__0___boxed(lean_object* v_as_764_, lean_object* v_as_x27_765_, lean_object* v_b_766_, lean_object* v_a_767_, lean_object* v___y_768_, lean_object* v___y_769_, lean_object* v___y_770_, lean_object* v___y_771_, lean_object* v___y_772_, lean_object* v___y_773_, lean_object* v___y_774_, lean_object* v___y_775_, lean_object* v___y_776_, lean_object* v___y_777_, lean_object* v___y_778_){
_start:
{
lean_object* v_res_779_; 
v_res_779_ = l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_reinsertParents_spec__0(v_as_764_, v_as_x27_765_, v_b_766_, v_a_767_, v___y_768_, v___y_769_, v___y_770_, v___y_771_, v___y_772_, v___y_773_, v___y_774_, v___y_775_, v___y_776_, v___y_777_);
lean_dec(v___y_777_);
lean_dec_ref(v___y_776_);
lean_dec(v___y_775_);
lean_dec_ref(v___y_774_);
lean_dec(v___y_773_);
lean_dec_ref(v___y_772_);
lean_dec(v___y_771_);
lean_dec_ref(v___y_770_);
lean_dec(v___y_769_);
lean_dec(v___y_768_);
lean_dec(v_as_x27_765_);
lean_dec(v_as_764_);
return v_res_779_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0_spec__0_spec__1_spec__2___redArg___usize(lean_object* v_keys_780_, size_t v_i_781_, lean_object* v_k_782_){
_start:
{
size_t v___x_783_; uint8_t v___x_784_; 
v___x_783_ = lean_array_size(v_keys_780_);
v___x_784_ = lean_usize_dec_lt(v_i_781_, v___x_783_);
if (v___x_784_ == 0)
{
return v___x_784_;
}
else
{
lean_object* v_k_x27_785_; uint8_t v___x_786_; 
v_k_x27_785_ = lean_array_uget_borrowed(v_keys_780_, v_i_781_);
v___x_786_ = l_Lean_instBEqMVarId_beq(v_k_782_, v_k_x27_785_);
if (v___x_786_ == 0)
{
size_t v___x_787_; size_t v___x_788_; 
v___x_787_ = ((size_t)1ULL);
v___x_788_ = lean_usize_add(v_i_781_, v___x_787_);
v_i_781_ = v___x_788_;
goto _start;
}
else
{
return v___x_784_;
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0_spec__0_spec__1_spec__2___redArg(lean_object* v_keys_790_, lean_object* v_i_791_, lean_object* v_k_792_){
_start:
{
uint8_t v___x_793_; 
v___x_793_ = lean_is_scalar(v_i_791_);
if (v___x_793_ == 0)
{
lean_object* v___x_794_; uint8_t v___x_795_; 
v___x_794_ = lean_array_get_size(v_keys_790_);
v___x_795_ = lean_nat_dec_lt(v_i_791_, v___x_794_);
if (v___x_795_ == 0)
{
lean_dec(v_i_791_);
return v___x_795_;
}
else
{
lean_object* v_k_x27_796_; uint8_t v___x_797_; 
v_k_x27_796_ = lean_array_fget_borrowed(v_keys_790_, v_i_791_);
v___x_797_ = l_Lean_instBEqMVarId_beq(v_k_792_, v_k_x27_796_);
if (v___x_797_ == 0)
{
lean_object* v___x_798_; lean_object* v___x_799_; 
v___x_798_ = lean_unsigned_to_nat(1u);
v___x_799_ = lean_nat_add(v_i_791_, v___x_798_);
lean_dec(v_i_791_);
v_i_791_ = v___x_799_;
goto _start;
}
else
{
lean_dec(v_i_791_);
return v___x_795_;
}
}
}
else
{
size_t v___x_801_; uint8_t v___x_802_; 
v___x_801_ = lean_usize_of_nat(v_i_791_);
lean_dec(v_i_791_);
v___x_802_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0_spec__0_spec__1_spec__2___redArg___usize(v_keys_790_, v___x_801_, v_k_792_);
return v___x_802_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object* v_keys_803_, lean_object* v_i_804_, lean_object* v_k_805_){
_start:
{
size_t v_i_boxed_806_; uint8_t v_res_807_; lean_object* v_r_808_; 
v_i_boxed_806_ = lean_unbox_usize(v_i_804_);
lean_dec(v_i_804_);
v_res_807_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0_spec__0_spec__1_spec__2___redArg___usize(v_keys_803_, v_i_boxed_806_, v_k_805_);
lean_dec(v_k_805_);
lean_dec_ref(v_keys_803_);
v_r_808_ = lean_box(v_res_807_);
return v_r_808_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0_spec__0_spec__1_spec__2___redArg___boxed(lean_object* v_keys_809_, lean_object* v_i_810_, lean_object* v_k_811_){
_start:
{
uint8_t v_res_812_; lean_object* v_r_813_; 
v_res_812_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0_spec__0_spec__1_spec__2___redArg(v_keys_809_, v_i_810_, v_k_811_);
lean_dec(v_k_811_);
lean_dec_ref(v_keys_809_);
v_r_813_ = lean_box(v_res_812_);
return v_r_813_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0_spec__0_spec__1___redArg(lean_object* v_x_814_, size_t v_x_815_, lean_object* v_x_816_){
_start:
{
if (lean_obj_tag(v_x_814_) == 0)
{
lean_object* v_es_817_; lean_object* v___x_818_; size_t v___x_819_; size_t v___x_820_; lean_object* v_j_821_; lean_object* v___x_822_; 
v_es_817_ = lean_ctor_get(v_x_814_, 0);
v___x_818_ = lean_box(2);
v___x_819_ = ((size_t)31ULL);
v___x_820_ = lean_usize_land(v_x_815_, v___x_819_);
v_j_821_ = lean_usize_to_nat(v___x_820_);
v___x_822_ = lean_array_get_borrowed(v___x_818_, v_es_817_, v_j_821_);
lean_dec(v_j_821_);
switch(lean_obj_tag(v___x_822_))
{
case 0:
{
lean_object* v_key_823_; uint8_t v___x_824_; 
v_key_823_ = lean_ctor_get(v___x_822_, 0);
v___x_824_ = l_Lean_instBEqMVarId_beq(v_x_816_, v_key_823_);
return v___x_824_;
}
case 1:
{
lean_object* v_node_825_; size_t v___x_826_; size_t v___x_827_; 
v_node_825_ = lean_ctor_get(v___x_822_, 0);
v___x_826_ = ((size_t)5ULL);
v___x_827_ = lean_usize_shift_right(v_x_815_, v___x_826_);
v_x_814_ = v_node_825_;
v_x_815_ = v___x_827_;
goto _start;
}
default: 
{
uint8_t v___x_829_; 
v___x_829_ = 0;
return v___x_829_;
}
}
}
else
{
lean_object* v_ks_830_; lean_object* v___x_831_; uint8_t v___x_832_; 
v_ks_830_ = lean_ctor_get(v_x_814_, 0);
v___x_831_ = lean_unsigned_to_nat(0u);
v___x_832_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0_spec__0_spec__1_spec__2___redArg(v_ks_830_, v___x_831_, v_x_816_);
return v___x_832_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_x_833_, lean_object* v_x_834_, lean_object* v_x_835_){
_start:
{
size_t v_x_9718__boxed_836_; uint8_t v_res_837_; lean_object* v_r_838_; 
v_x_9718__boxed_836_ = lean_unbox_usize(v_x_834_);
lean_dec(v_x_834_);
v_res_837_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0_spec__0_spec__1___redArg(v_x_833_, v_x_9718__boxed_836_, v_x_835_);
lean_dec(v_x_835_);
lean_dec_ref(v_x_833_);
v_r_838_ = lean_box(v_res_837_);
return v_r_838_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0_spec__0___redArg(lean_object* v_x_839_, lean_object* v_x_840_){
_start:
{
uint64_t v___x_841_; size_t v___x_842_; uint8_t v___x_843_; 
v___x_841_ = l_Lean_instHashableMVarId_hash(v_x_840_);
v___x_842_ = lean_uint64_to_usize(v___x_841_);
v___x_843_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0_spec__0_spec__1___redArg(v_x_839_, v___x_842_, v_x_840_);
return v___x_843_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0_spec__0___redArg___boxed(lean_object* v_x_844_, lean_object* v_x_845_){
_start:
{
uint8_t v_res_846_; lean_object* v_r_847_; 
v_res_846_ = l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0_spec__0___redArg(v_x_844_, v_x_845_);
lean_dec(v_x_845_);
lean_dec_ref(v_x_844_);
v_r_847_ = lean_box(v_res_846_);
return v_r_847_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0___redArg(lean_object* v_mvarId_848_, lean_object* v___y_849_){
_start:
{
lean_object* v___x_851_; lean_object* v_mctx_852_; lean_object* v_eAssignment_853_; uint8_t v___x_854_; lean_object* v___x_855_; lean_object* v___x_856_; 
v___x_851_ = lean_st_ref_get(v___y_849_);
v_mctx_852_ = lean_ctor_get(v___x_851_, 0);
lean_inc_ref(v_mctx_852_);
lean_dec(v___x_851_);
v_eAssignment_853_ = lean_ctor_get(v_mctx_852_, 8);
lean_inc_ref(v_eAssignment_853_);
lean_dec_ref(v_mctx_852_);
v___x_854_ = l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0_spec__0___redArg(v_eAssignment_853_, v_mvarId_848_);
lean_dec_ref(v_eAssignment_853_);
v___x_855_ = lean_box(v___x_854_);
v___x_856_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_856_, 0, v___x_855_);
return v___x_856_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0___redArg___boxed(lean_object* v_mvarId_857_, lean_object* v___y_858_, lean_object* v___y_859_){
_start:
{
lean_object* v_res_860_; 
v_res_860_ = l_Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0___redArg(v_mvarId_857_, v___y_858_);
lean_dec(v___y_858_);
lean_dec(v_mvarId_857_);
return v_res_860_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse___closed__4(void){
_start:
{
lean_object* v___x_869_; lean_object* v___x_870_; lean_object* v___x_871_; 
v___x_869_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse___closed__3));
v___x_870_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse___closed__2));
v___x_871_ = l_Lean_mkConst(v___x_870_, v___x_869_);
return v___x_871_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse___closed__8(void){
_start:
{
lean_object* v___x_877_; lean_object* v___x_878_; lean_object* v___x_879_; 
v___x_877_ = lean_box(0);
v___x_878_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse___closed__7));
v___x_879_ = l_Lean_mkConst(v___x_878_, v___x_877_);
return v___x_879_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse(lean_object* v_a_880_, lean_object* v_a_881_, lean_object* v_a_882_, lean_object* v_a_883_, lean_object* v_a_884_, lean_object* v_a_885_, lean_object* v_a_886_, lean_object* v_a_887_, lean_object* v_a_888_, lean_object* v_a_889_){
_start:
{
lean_object* v___x_891_; lean_object* v_mvarId_892_; lean_object* v___x_893_; lean_object* v_a_894_; lean_object* v___x_896_; uint8_t v_isShared_897_; uint8_t v_isSharedCheck_947_; 
v___x_891_ = lean_st_ref_get(v_a_880_);
v_mvarId_892_ = lean_ctor_get(v___x_891_, 1);
lean_inc(v_mvarId_892_);
lean_dec(v___x_891_);
v___x_893_ = l_Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0___redArg(v_mvarId_892_, v_a_887_);
lean_dec(v_mvarId_892_);
v_a_894_ = lean_ctor_get(v___x_893_, 0);
v_isSharedCheck_947_ = !lean_is_exclusive(v___x_893_);
if (v_isSharedCheck_947_ == 0)
{
v___x_896_ = v___x_893_;
v_isShared_897_ = v_isSharedCheck_947_;
goto v_resetjp_895_;
}
else
{
lean_inc(v_a_894_);
lean_dec(v___x_893_);
v___x_896_ = lean_box(0);
v_isShared_897_ = v_isSharedCheck_947_;
goto v_resetjp_895_;
}
v_resetjp_895_:
{
uint8_t v___x_898_; 
v___x_898_ = lean_unbox(v_a_894_);
lean_dec(v_a_894_);
if (v___x_898_ == 0)
{
lean_object* v___x_899_; 
lean_del_object(v___x_896_);
v___x_899_ = l_Lean_Meta_Sym_getTrueExpr___redArg(v_a_884_);
if (lean_obj_tag(v___x_899_) == 0)
{
lean_object* v_a_900_; lean_object* v___x_901_; 
v_a_900_ = lean_ctor_get(v___x_899_, 0);
lean_inc(v_a_900_);
lean_dec_ref_known(v___x_899_, 1);
v___x_901_ = l_Lean_Meta_Grind_mkEqFalseProof(v_a_900_, v_a_880_, v_a_881_, v_a_882_, v_a_883_, v_a_884_, v_a_885_, v_a_886_, v_a_887_, v_a_888_, v_a_889_);
if (lean_obj_tag(v___x_901_) == 0)
{
lean_object* v_a_902_; lean_object* v___x_903_; 
v_a_902_ = lean_ctor_get(v___x_901_, 0);
lean_inc(v_a_902_);
lean_dec_ref_known(v___x_901_, 1);
v___x_903_ = l_Lean_Meta_Sym_getTrueExpr___redArg(v_a_884_);
if (lean_obj_tag(v___x_903_) == 0)
{
lean_object* v_a_904_; lean_object* v___x_905_; 
v_a_904_ = lean_ctor_get(v___x_903_, 0);
lean_inc(v_a_904_);
lean_dec_ref_known(v___x_903_, 1);
v___x_905_ = l_Lean_Meta_Sym_getFalseExpr___redArg(v_a_884_);
if (lean_obj_tag(v___x_905_) == 0)
{
lean_object* v_a_906_; lean_object* v___x_907_; lean_object* v___x_908_; lean_object* v___x_909_; lean_object* v___x_910_; 
v_a_906_ = lean_ctor_get(v___x_905_, 0);
lean_inc(v_a_906_);
lean_dec_ref_known(v___x_905_, 1);
v___x_907_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse___closed__4, &l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse___closed__4_once, _init_l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse___closed__4);
v___x_908_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse___closed__8, &l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse___closed__8_once, _init_l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse___closed__8);
v___x_909_ = l_Lean_mkApp4(v___x_907_, v_a_904_, v_a_906_, v_a_902_, v___x_908_);
v___x_910_ = l_Lean_Meta_Grind_closeGoal(v___x_909_, v_a_880_, v_a_881_, v_a_882_, v_a_883_, v_a_884_, v_a_885_, v_a_886_, v_a_887_, v_a_888_, v_a_889_);
return v___x_910_;
}
else
{
lean_object* v_a_911_; lean_object* v___x_913_; uint8_t v_isShared_914_; uint8_t v_isSharedCheck_918_; 
lean_dec(v_a_904_);
lean_dec(v_a_902_);
v_a_911_ = lean_ctor_get(v___x_905_, 0);
v_isSharedCheck_918_ = !lean_is_exclusive(v___x_905_);
if (v_isSharedCheck_918_ == 0)
{
v___x_913_ = v___x_905_;
v_isShared_914_ = v_isSharedCheck_918_;
goto v_resetjp_912_;
}
else
{
lean_inc(v_a_911_);
lean_dec(v___x_905_);
v___x_913_ = lean_box(0);
v_isShared_914_ = v_isSharedCheck_918_;
goto v_resetjp_912_;
}
v_resetjp_912_:
{
lean_object* v___x_916_; 
if (v_isShared_914_ == 0)
{
v___x_916_ = v___x_913_;
goto v_reusejp_915_;
}
else
{
lean_object* v_reuseFailAlloc_917_; 
v_reuseFailAlloc_917_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_917_, 0, v_a_911_);
v___x_916_ = v_reuseFailAlloc_917_;
goto v_reusejp_915_;
}
v_reusejp_915_:
{
return v___x_916_;
}
}
}
}
else
{
lean_object* v_a_919_; lean_object* v___x_921_; uint8_t v_isShared_922_; uint8_t v_isSharedCheck_926_; 
lean_dec(v_a_902_);
v_a_919_ = lean_ctor_get(v___x_903_, 0);
v_isSharedCheck_926_ = !lean_is_exclusive(v___x_903_);
if (v_isSharedCheck_926_ == 0)
{
v___x_921_ = v___x_903_;
v_isShared_922_ = v_isSharedCheck_926_;
goto v_resetjp_920_;
}
else
{
lean_inc(v_a_919_);
lean_dec(v___x_903_);
v___x_921_ = lean_box(0);
v_isShared_922_ = v_isSharedCheck_926_;
goto v_resetjp_920_;
}
v_resetjp_920_:
{
lean_object* v___x_924_; 
if (v_isShared_922_ == 0)
{
v___x_924_ = v___x_921_;
goto v_reusejp_923_;
}
else
{
lean_object* v_reuseFailAlloc_925_; 
v_reuseFailAlloc_925_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_925_, 0, v_a_919_);
v___x_924_ = v_reuseFailAlloc_925_;
goto v_reusejp_923_;
}
v_reusejp_923_:
{
return v___x_924_;
}
}
}
}
else
{
lean_object* v_a_927_; lean_object* v___x_929_; uint8_t v_isShared_930_; uint8_t v_isSharedCheck_934_; 
v_a_927_ = lean_ctor_get(v___x_901_, 0);
v_isSharedCheck_934_ = !lean_is_exclusive(v___x_901_);
if (v_isSharedCheck_934_ == 0)
{
v___x_929_ = v___x_901_;
v_isShared_930_ = v_isSharedCheck_934_;
goto v_resetjp_928_;
}
else
{
lean_inc(v_a_927_);
lean_dec(v___x_901_);
v___x_929_ = lean_box(0);
v_isShared_930_ = v_isSharedCheck_934_;
goto v_resetjp_928_;
}
v_resetjp_928_:
{
lean_object* v___x_932_; 
if (v_isShared_930_ == 0)
{
v___x_932_ = v___x_929_;
goto v_reusejp_931_;
}
else
{
lean_object* v_reuseFailAlloc_933_; 
v_reuseFailAlloc_933_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_933_, 0, v_a_927_);
v___x_932_ = v_reuseFailAlloc_933_;
goto v_reusejp_931_;
}
v_reusejp_931_:
{
return v___x_932_;
}
}
}
}
else
{
lean_object* v_a_935_; lean_object* v___x_937_; uint8_t v_isShared_938_; uint8_t v_isSharedCheck_942_; 
v_a_935_ = lean_ctor_get(v___x_899_, 0);
v_isSharedCheck_942_ = !lean_is_exclusive(v___x_899_);
if (v_isSharedCheck_942_ == 0)
{
v___x_937_ = v___x_899_;
v_isShared_938_ = v_isSharedCheck_942_;
goto v_resetjp_936_;
}
else
{
lean_inc(v_a_935_);
lean_dec(v___x_899_);
v___x_937_ = lean_box(0);
v_isShared_938_ = v_isSharedCheck_942_;
goto v_resetjp_936_;
}
v_resetjp_936_:
{
lean_object* v___x_940_; 
if (v_isShared_938_ == 0)
{
v___x_940_ = v___x_937_;
goto v_reusejp_939_;
}
else
{
lean_object* v_reuseFailAlloc_941_; 
v_reuseFailAlloc_941_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_941_, 0, v_a_935_);
v___x_940_ = v_reuseFailAlloc_941_;
goto v_reusejp_939_;
}
v_reusejp_939_:
{
return v___x_940_;
}
}
}
}
else
{
lean_object* v___x_943_; lean_object* v___x_945_; 
v___x_943_ = lean_box(0);
if (v_isShared_897_ == 0)
{
lean_ctor_set(v___x_896_, 0, v___x_943_);
v___x_945_ = v___x_896_;
goto v_reusejp_944_;
}
else
{
lean_object* v_reuseFailAlloc_946_; 
v_reuseFailAlloc_946_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_946_, 0, v___x_943_);
v___x_945_ = v_reuseFailAlloc_946_;
goto v_reusejp_944_;
}
v_reusejp_944_:
{
return v___x_945_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse___boxed(lean_object* v_a_948_, lean_object* v_a_949_, lean_object* v_a_950_, lean_object* v_a_951_, lean_object* v_a_952_, lean_object* v_a_953_, lean_object* v_a_954_, lean_object* v_a_955_, lean_object* v_a_956_, lean_object* v_a_957_, lean_object* v_a_958_){
_start:
{
lean_object* v_res_959_; 
v_res_959_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse(v_a_948_, v_a_949_, v_a_950_, v_a_951_, v_a_952_, v_a_953_, v_a_954_, v_a_955_, v_a_956_, v_a_957_);
lean_dec(v_a_957_);
lean_dec_ref(v_a_956_);
lean_dec(v_a_955_);
lean_dec_ref(v_a_954_);
lean_dec(v_a_953_);
lean_dec_ref(v_a_952_);
lean_dec(v_a_951_);
lean_dec_ref(v_a_950_);
lean_dec(v_a_949_);
lean_dec(v_a_948_);
return v_res_959_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0(lean_object* v_mvarId_960_, lean_object* v___y_961_, lean_object* v___y_962_, lean_object* v___y_963_, lean_object* v___y_964_, lean_object* v___y_965_, lean_object* v___y_966_, lean_object* v___y_967_, lean_object* v___y_968_, lean_object* v___y_969_, lean_object* v___y_970_){
_start:
{
lean_object* v___x_972_; 
v___x_972_ = l_Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0___redArg(v_mvarId_960_, v___y_968_);
return v___x_972_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0___boxed(lean_object* v_mvarId_973_, lean_object* v___y_974_, lean_object* v___y_975_, lean_object* v___y_976_, lean_object* v___y_977_, lean_object* v___y_978_, lean_object* v___y_979_, lean_object* v___y_980_, lean_object* v___y_981_, lean_object* v___y_982_, lean_object* v___y_983_, lean_object* v___y_984_){
_start:
{
lean_object* v_res_985_; 
v_res_985_ = l_Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0(v_mvarId_973_, v___y_974_, v___y_975_, v___y_976_, v___y_977_, v___y_978_, v___y_979_, v___y_980_, v___y_981_, v___y_982_, v___y_983_);
lean_dec(v___y_983_);
lean_dec_ref(v___y_982_);
lean_dec(v___y_981_);
lean_dec_ref(v___y_980_);
lean_dec(v___y_979_);
lean_dec_ref(v___y_978_);
lean_dec(v___y_977_);
lean_dec_ref(v___y_976_);
lean_dec(v___y_975_);
lean_dec(v___y_974_);
lean_dec(v_mvarId_973_);
return v_res_985_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0_spec__0(lean_object* v_00_u03b2_986_, lean_object* v_x_987_, lean_object* v_x_988_){
_start:
{
uint8_t v___x_989_; 
v___x_989_ = l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0_spec__0___redArg(v_x_987_, v_x_988_);
return v___x_989_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0_spec__0___boxed(lean_object* v_00_u03b2_990_, lean_object* v_x_991_, lean_object* v_x_992_){
_start:
{
uint8_t v_res_993_; lean_object* v_r_994_; 
v_res_993_ = l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0_spec__0(v_00_u03b2_990_, v_x_991_, v_x_992_);
lean_dec(v_x_992_);
lean_dec_ref(v_x_991_);
v_r_994_ = lean_box(v_res_993_);
return v_r_994_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_995_, lean_object* v_x_996_, size_t v_x_997_, lean_object* v_x_998_){
_start:
{
uint8_t v___x_999_; 
v___x_999_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0_spec__0_spec__1___redArg(v_x_996_, v_x_997_, v_x_998_);
return v___x_999_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b2_1000_, lean_object* v_x_1001_, lean_object* v_x_1002_, lean_object* v_x_1003_){
_start:
{
size_t v_x_10001__boxed_1004_; uint8_t v_res_1005_; lean_object* v_r_1006_; 
v_x_10001__boxed_1004_ = lean_unbox_usize(v_x_1002_);
lean_dec(v_x_1002_);
v_res_1005_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0_spec__0_spec__1(v_00_u03b2_1000_, v_x_1001_, v_x_10001__boxed_1004_, v_x_1003_);
lean_dec(v_x_1003_);
lean_dec_ref(v_x_1001_);
v_r_1006_ = lean_box(v_res_1005_);
return v_r_1006_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_1007_, lean_object* v_keys_1008_, lean_object* v_vals_1009_, lean_object* v_heq_1010_, lean_object* v_i_1011_, lean_object* v_k_1012_){
_start:
{
uint8_t v___x_1013_; 
v___x_1013_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0_spec__0_spec__1_spec__2___redArg(v_keys_1008_, v_i_1011_, v_k_1012_);
return v___x_1013_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0_spec__0_spec__1_spec__2___boxed(lean_object* v_00_u03b2_1014_, lean_object* v_keys_1015_, lean_object* v_vals_1016_, lean_object* v_heq_1017_, lean_object* v_i_1018_, lean_object* v_k_1019_){
_start:
{
uint8_t v_res_1020_; lean_object* v_r_1021_; 
v_res_1020_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse_spec__0_spec__0_spec__1_spec__2(v_00_u03b2_1014_, v_keys_1015_, v_vals_1016_, v_heq_1017_, v_i_1018_, v_k_1019_);
lean_dec(v_k_1019_);
lean_dec_ref(v_vals_1016_);
lean_dec_ref(v_keys_1015_);
v_r_1021_ = lean_box(v_res_1020_);
return v_r_1021_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithValuesEq___closed__2(void){
_start:
{
lean_object* v___x_1025_; lean_object* v___x_1026_; lean_object* v___x_1027_; 
v___x_1025_ = lean_box(0);
v___x_1026_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithValuesEq___closed__1));
v___x_1027_ = l_Lean_mkConst(v___x_1026_, v___x_1025_);
return v___x_1027_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithValuesEq(lean_object* v_lhs_1028_, lean_object* v_rhs_1029_, lean_object* v_a_1030_, lean_object* v_a_1031_, lean_object* v_a_1032_, lean_object* v_a_1033_, lean_object* v_a_1034_, lean_object* v_a_1035_, lean_object* v_a_1036_, lean_object* v_a_1037_, lean_object* v_a_1038_, lean_object* v_a_1039_){
_start:
{
lean_object* v___x_1041_; 
lean_inc_ref(v_rhs_1029_);
lean_inc_ref(v_lhs_1028_);
v___x_1041_ = l_Lean_Meta_mkEq(v_lhs_1028_, v_rhs_1029_, v_a_1036_, v_a_1037_, v_a_1038_, v_a_1039_);
if (lean_obj_tag(v___x_1041_) == 0)
{
lean_object* v_a_1042_; lean_object* v___x_1043_; 
v_a_1042_ = lean_ctor_get(v___x_1041_, 0);
lean_inc(v_a_1042_);
lean_dec_ref_known(v___x_1041_, 1);
lean_inc(v_a_1039_);
lean_inc_ref(v_a_1038_);
lean_inc(v_a_1037_);
lean_inc_ref(v_a_1036_);
lean_inc(v_a_1035_);
lean_inc_ref(v_a_1034_);
lean_inc(v_a_1033_);
lean_inc_ref(v_a_1032_);
lean_inc(v_a_1031_);
lean_inc(v_a_1030_);
v___x_1043_ = lean_grind_mk_eq_proof(v_lhs_1028_, v_rhs_1029_, v_a_1030_, v_a_1031_, v_a_1032_, v_a_1033_, v_a_1034_, v_a_1035_, v_a_1036_, v_a_1037_, v_a_1038_, v_a_1039_);
if (lean_obj_tag(v___x_1043_) == 0)
{
lean_object* v_a_1044_; lean_object* v___x_1045_; 
v_a_1044_ = lean_ctor_get(v___x_1043_, 0);
lean_inc(v_a_1044_);
lean_dec_ref_known(v___x_1043_, 1);
lean_inc(v_a_1042_);
v___x_1045_ = l_Lean_Meta_mkDecide(v_a_1042_, v_a_1036_, v_a_1037_, v_a_1038_, v_a_1039_);
if (lean_obj_tag(v___x_1045_) == 0)
{
lean_object* v_a_1046_; lean_object* v___x_1047_; lean_object* v___x_1048_; lean_object* v___x_1049_; lean_object* v___x_1050_; lean_object* v___x_1051_; 
v_a_1046_ = lean_ctor_get(v___x_1045_, 0);
lean_inc(v_a_1046_);
lean_dec_ref_known(v___x_1045_, 1);
v___x_1047_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithValuesEq___closed__2, &l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithValuesEq___closed__2_once, _init_l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithValuesEq___closed__2);
v___x_1048_ = l_Lean_Expr_appArg_x21(v_a_1046_);
lean_dec(v_a_1046_);
v___x_1049_ = l_Lean_eagerReflBoolFalse;
lean_inc(v_a_1042_);
v___x_1050_ = l_Lean_mkApp3(v___x_1047_, v_a_1042_, v___x_1048_, v___x_1049_);
v___x_1051_ = l_Lean_Meta_Sym_getFalseExpr___redArg(v_a_1034_);
if (lean_obj_tag(v___x_1051_) == 0)
{
lean_object* v_a_1052_; lean_object* v___x_1053_; lean_object* v___x_1054_; lean_object* v___x_1055_; 
v_a_1052_ = lean_ctor_get(v___x_1051_, 0);
lean_inc(v_a_1052_);
lean_dec_ref_known(v___x_1051_, 1);
v___x_1053_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse___closed__4, &l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse___closed__4_once, _init_l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse___closed__4);
v___x_1054_ = l_Lean_mkApp4(v___x_1053_, v_a_1042_, v_a_1052_, v___x_1050_, v_a_1044_);
v___x_1055_ = l_Lean_Meta_Grind_closeGoal(v___x_1054_, v_a_1030_, v_a_1031_, v_a_1032_, v_a_1033_, v_a_1034_, v_a_1035_, v_a_1036_, v_a_1037_, v_a_1038_, v_a_1039_);
return v___x_1055_;
}
else
{
lean_object* v_a_1056_; lean_object* v___x_1058_; uint8_t v_isShared_1059_; uint8_t v_isSharedCheck_1063_; 
lean_dec_ref(v___x_1050_);
lean_dec(v_a_1044_);
lean_dec(v_a_1042_);
v_a_1056_ = lean_ctor_get(v___x_1051_, 0);
v_isSharedCheck_1063_ = !lean_is_exclusive(v___x_1051_);
if (v_isSharedCheck_1063_ == 0)
{
v___x_1058_ = v___x_1051_;
v_isShared_1059_ = v_isSharedCheck_1063_;
goto v_resetjp_1057_;
}
else
{
lean_inc(v_a_1056_);
lean_dec(v___x_1051_);
v___x_1058_ = lean_box(0);
v_isShared_1059_ = v_isSharedCheck_1063_;
goto v_resetjp_1057_;
}
v_resetjp_1057_:
{
lean_object* v___x_1061_; 
if (v_isShared_1059_ == 0)
{
v___x_1061_ = v___x_1058_;
goto v_reusejp_1060_;
}
else
{
lean_object* v_reuseFailAlloc_1062_; 
v_reuseFailAlloc_1062_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1062_, 0, v_a_1056_);
v___x_1061_ = v_reuseFailAlloc_1062_;
goto v_reusejp_1060_;
}
v_reusejp_1060_:
{
return v___x_1061_;
}
}
}
}
else
{
lean_object* v_a_1064_; lean_object* v___x_1066_; uint8_t v_isShared_1067_; uint8_t v_isSharedCheck_1071_; 
lean_dec(v_a_1044_);
lean_dec(v_a_1042_);
v_a_1064_ = lean_ctor_get(v___x_1045_, 0);
v_isSharedCheck_1071_ = !lean_is_exclusive(v___x_1045_);
if (v_isSharedCheck_1071_ == 0)
{
v___x_1066_ = v___x_1045_;
v_isShared_1067_ = v_isSharedCheck_1071_;
goto v_resetjp_1065_;
}
else
{
lean_inc(v_a_1064_);
lean_dec(v___x_1045_);
v___x_1066_ = lean_box(0);
v_isShared_1067_ = v_isSharedCheck_1071_;
goto v_resetjp_1065_;
}
v_resetjp_1065_:
{
lean_object* v___x_1069_; 
if (v_isShared_1067_ == 0)
{
v___x_1069_ = v___x_1066_;
goto v_reusejp_1068_;
}
else
{
lean_object* v_reuseFailAlloc_1070_; 
v_reuseFailAlloc_1070_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1070_, 0, v_a_1064_);
v___x_1069_ = v_reuseFailAlloc_1070_;
goto v_reusejp_1068_;
}
v_reusejp_1068_:
{
return v___x_1069_;
}
}
}
}
else
{
lean_object* v_a_1072_; lean_object* v___x_1074_; uint8_t v_isShared_1075_; uint8_t v_isSharedCheck_1079_; 
lean_dec(v_a_1042_);
v_a_1072_ = lean_ctor_get(v___x_1043_, 0);
v_isSharedCheck_1079_ = !lean_is_exclusive(v___x_1043_);
if (v_isSharedCheck_1079_ == 0)
{
v___x_1074_ = v___x_1043_;
v_isShared_1075_ = v_isSharedCheck_1079_;
goto v_resetjp_1073_;
}
else
{
lean_inc(v_a_1072_);
lean_dec(v___x_1043_);
v___x_1074_ = lean_box(0);
v_isShared_1075_ = v_isSharedCheck_1079_;
goto v_resetjp_1073_;
}
v_resetjp_1073_:
{
lean_object* v___x_1077_; 
if (v_isShared_1075_ == 0)
{
v___x_1077_ = v___x_1074_;
goto v_reusejp_1076_;
}
else
{
lean_object* v_reuseFailAlloc_1078_; 
v_reuseFailAlloc_1078_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1078_, 0, v_a_1072_);
v___x_1077_ = v_reuseFailAlloc_1078_;
goto v_reusejp_1076_;
}
v_reusejp_1076_:
{
return v___x_1077_;
}
}
}
}
else
{
lean_object* v_a_1080_; lean_object* v___x_1082_; uint8_t v_isShared_1083_; uint8_t v_isSharedCheck_1087_; 
lean_dec_ref(v_rhs_1029_);
lean_dec_ref(v_lhs_1028_);
v_a_1080_ = lean_ctor_get(v___x_1041_, 0);
v_isSharedCheck_1087_ = !lean_is_exclusive(v___x_1041_);
if (v_isSharedCheck_1087_ == 0)
{
v___x_1082_ = v___x_1041_;
v_isShared_1083_ = v_isSharedCheck_1087_;
goto v_resetjp_1081_;
}
else
{
lean_inc(v_a_1080_);
lean_dec(v___x_1041_);
v___x_1082_ = lean_box(0);
v_isShared_1083_ = v_isSharedCheck_1087_;
goto v_resetjp_1081_;
}
v_resetjp_1081_:
{
lean_object* v___x_1085_; 
if (v_isShared_1083_ == 0)
{
v___x_1085_ = v___x_1082_;
goto v_reusejp_1084_;
}
else
{
lean_object* v_reuseFailAlloc_1086_; 
v_reuseFailAlloc_1086_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1086_, 0, v_a_1080_);
v___x_1085_ = v_reuseFailAlloc_1086_;
goto v_reusejp_1084_;
}
v_reusejp_1084_:
{
return v___x_1085_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithValuesEq___boxed(lean_object* v_lhs_1088_, lean_object* v_rhs_1089_, lean_object* v_a_1090_, lean_object* v_a_1091_, lean_object* v_a_1092_, lean_object* v_a_1093_, lean_object* v_a_1094_, lean_object* v_a_1095_, lean_object* v_a_1096_, lean_object* v_a_1097_, lean_object* v_a_1098_, lean_object* v_a_1099_, lean_object* v_a_1100_){
_start:
{
lean_object* v_res_1101_; 
v_res_1101_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithValuesEq(v_lhs_1088_, v_rhs_1089_, v_a_1090_, v_a_1091_, v_a_1092_, v_a_1093_, v_a_1094_, v_a_1095_, v_a_1096_, v_a_1097_, v_a_1098_, v_a_1099_);
lean_dec(v_a_1099_);
lean_dec_ref(v_a_1098_);
lean_dec(v_a_1097_);
lean_dec_ref(v_a_1096_);
lean_dec(v_a_1095_);
lean_dec_ref(v_a_1094_);
lean_dec(v_a_1093_);
lean_dec_ref(v_a_1092_);
lean_dec(v_a_1091_);
lean_dec(v_a_1090_);
return v_res_1101_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_updateMT_spec__0___redArg(lean_object* v___x_1102_, lean_object* v_as_x27_1103_, lean_object* v_b_1104_, lean_object* v___y_1105_, lean_object* v___y_1106_, lean_object* v___y_1107_, lean_object* v___y_1108_, lean_object* v___y_1109_, lean_object* v___y_1110_, lean_object* v___y_1111_, lean_object* v___y_1112_, lean_object* v___y_1113_, lean_object* v___y_1114_){
_start:
{
if (lean_obj_tag(v_as_x27_1103_) == 0)
{
lean_object* v___x_1116_; 
lean_dec(v___x_1102_);
v___x_1116_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1116_, 0, v_b_1104_);
return v___x_1116_;
}
else
{
lean_object* v_head_1117_; lean_object* v_tail_1118_; lean_object* v___x_1119_; lean_object* v___x_1120_; lean_object* v___x_1121_; 
v_head_1117_ = lean_ctor_get(v_as_x27_1103_, 0);
v_tail_1118_ = lean_ctor_get(v_as_x27_1103_, 1);
v___x_1119_ = lean_box(0);
v___x_1120_ = lean_st_ref_get(v___y_1105_);
lean_inc(v_head_1117_);
v___x_1121_ = l_Lean_Meta_Grind_Goal_getENode(v___x_1120_, v_head_1117_, v___y_1111_, v___y_1112_, v___y_1113_, v___y_1114_);
lean_dec(v___x_1120_);
if (lean_obj_tag(v___x_1121_) == 0)
{
lean_object* v_a_1122_; lean_object* v_self_1123_; lean_object* v_next_1124_; lean_object* v_root_1125_; lean_object* v_congr_1126_; lean_object* v_target_x3f_1127_; lean_object* v_proof_x3f_1128_; uint8_t v_flipped_1129_; lean_object* v_size_1130_; uint8_t v_interpreted_1131_; uint8_t v_ctor_1132_; uint8_t v_hasLambdas_1133_; uint8_t v_heqProofs_1134_; lean_object* v_idx_1135_; lean_object* v_generation_1136_; lean_object* v_mt_1137_; lean_object* v_sTerms_1138_; uint8_t v_funCC_1139_; lean_object* v_ematchDiagSource_1140_; lean_object* v___x_1142_; uint8_t v_isShared_1143_; uint8_t v_isSharedCheck_1152_; 
v_a_1122_ = lean_ctor_get(v___x_1121_, 0);
lean_inc(v_a_1122_);
lean_dec_ref_known(v___x_1121_, 1);
v_self_1123_ = lean_ctor_get(v_a_1122_, 0);
v_next_1124_ = lean_ctor_get(v_a_1122_, 1);
v_root_1125_ = lean_ctor_get(v_a_1122_, 2);
v_congr_1126_ = lean_ctor_get(v_a_1122_, 3);
v_target_x3f_1127_ = lean_ctor_get(v_a_1122_, 4);
v_proof_x3f_1128_ = lean_ctor_get(v_a_1122_, 5);
v_flipped_1129_ = lean_ctor_get_uint8(v_a_1122_, sizeof(void*)*12);
v_size_1130_ = lean_ctor_get(v_a_1122_, 6);
v_interpreted_1131_ = lean_ctor_get_uint8(v_a_1122_, sizeof(void*)*12 + 1);
v_ctor_1132_ = lean_ctor_get_uint8(v_a_1122_, sizeof(void*)*12 + 2);
v_hasLambdas_1133_ = lean_ctor_get_uint8(v_a_1122_, sizeof(void*)*12 + 3);
v_heqProofs_1134_ = lean_ctor_get_uint8(v_a_1122_, sizeof(void*)*12 + 4);
v_idx_1135_ = lean_ctor_get(v_a_1122_, 7);
v_generation_1136_ = lean_ctor_get(v_a_1122_, 8);
v_mt_1137_ = lean_ctor_get(v_a_1122_, 9);
v_sTerms_1138_ = lean_ctor_get(v_a_1122_, 10);
v_funCC_1139_ = lean_ctor_get_uint8(v_a_1122_, sizeof(void*)*12 + 5);
v_ematchDiagSource_1140_ = lean_ctor_get(v_a_1122_, 11);
v_isSharedCheck_1152_ = !lean_is_exclusive(v_a_1122_);
if (v_isSharedCheck_1152_ == 0)
{
v___x_1142_ = v_a_1122_;
v_isShared_1143_ = v_isSharedCheck_1152_;
goto v_resetjp_1141_;
}
else
{
lean_inc(v_ematchDiagSource_1140_);
lean_inc(v_sTerms_1138_);
lean_inc(v_mt_1137_);
lean_inc(v_generation_1136_);
lean_inc(v_idx_1135_);
lean_inc(v_size_1130_);
lean_inc(v_proof_x3f_1128_);
lean_inc(v_target_x3f_1127_);
lean_inc(v_congr_1126_);
lean_inc(v_root_1125_);
lean_inc(v_next_1124_);
lean_inc(v_self_1123_);
lean_dec(v_a_1122_);
v___x_1142_ = lean_box(0);
v_isShared_1143_ = v_isSharedCheck_1152_;
goto v_resetjp_1141_;
}
v_resetjp_1141_:
{
uint8_t v___x_1144_; 
v___x_1144_ = lean_nat_dec_lt(v_mt_1137_, v___x_1102_);
lean_dec(v_mt_1137_);
if (v___x_1144_ == 0)
{
lean_del_object(v___x_1142_);
lean_dec(v_ematchDiagSource_1140_);
lean_dec(v_sTerms_1138_);
lean_dec(v_generation_1136_);
lean_dec(v_idx_1135_);
lean_dec(v_size_1130_);
lean_dec(v_proof_x3f_1128_);
lean_dec(v_target_x3f_1127_);
lean_dec_ref(v_congr_1126_);
lean_dec_ref(v_root_1125_);
lean_dec_ref(v_next_1124_);
lean_dec_ref(v_self_1123_);
v_as_x27_1103_ = v_tail_1118_;
v_b_1104_ = v___x_1119_;
goto _start;
}
else
{
lean_object* v___x_1147_; 
lean_inc(v___x_1102_);
if (v_isShared_1143_ == 0)
{
lean_ctor_set(v___x_1142_, 9, v___x_1102_);
v___x_1147_ = v___x_1142_;
goto v_reusejp_1146_;
}
else
{
lean_object* v_reuseFailAlloc_1151_; 
v_reuseFailAlloc_1151_ = lean_alloc_ctor(0, 12, 6);
lean_ctor_set(v_reuseFailAlloc_1151_, 0, v_self_1123_);
lean_ctor_set(v_reuseFailAlloc_1151_, 1, v_next_1124_);
lean_ctor_set(v_reuseFailAlloc_1151_, 2, v_root_1125_);
lean_ctor_set(v_reuseFailAlloc_1151_, 3, v_congr_1126_);
lean_ctor_set(v_reuseFailAlloc_1151_, 4, v_target_x3f_1127_);
lean_ctor_set(v_reuseFailAlloc_1151_, 5, v_proof_x3f_1128_);
lean_ctor_set(v_reuseFailAlloc_1151_, 6, v_size_1130_);
lean_ctor_set(v_reuseFailAlloc_1151_, 7, v_idx_1135_);
lean_ctor_set(v_reuseFailAlloc_1151_, 8, v_generation_1136_);
lean_ctor_set(v_reuseFailAlloc_1151_, 9, v___x_1102_);
lean_ctor_set(v_reuseFailAlloc_1151_, 10, v_sTerms_1138_);
lean_ctor_set(v_reuseFailAlloc_1151_, 11, v_ematchDiagSource_1140_);
lean_ctor_set_uint8(v_reuseFailAlloc_1151_, sizeof(void*)*12, v_flipped_1129_);
lean_ctor_set_uint8(v_reuseFailAlloc_1151_, sizeof(void*)*12 + 1, v_interpreted_1131_);
lean_ctor_set_uint8(v_reuseFailAlloc_1151_, sizeof(void*)*12 + 2, v_ctor_1132_);
lean_ctor_set_uint8(v_reuseFailAlloc_1151_, sizeof(void*)*12 + 3, v_hasLambdas_1133_);
lean_ctor_set_uint8(v_reuseFailAlloc_1151_, sizeof(void*)*12 + 4, v_heqProofs_1134_);
lean_ctor_set_uint8(v_reuseFailAlloc_1151_, sizeof(void*)*12 + 5, v_funCC_1139_);
v___x_1147_ = v_reuseFailAlloc_1151_;
goto v_reusejp_1146_;
}
v_reusejp_1146_:
{
lean_object* v___x_1148_; 
lean_inc(v_head_1117_);
v___x_1148_ = l_Lean_Meta_Grind_setENode___redArg(v_head_1117_, v___x_1147_, v___y_1105_);
if (lean_obj_tag(v___x_1148_) == 0)
{
lean_object* v___x_1149_; 
lean_dec_ref_known(v___x_1148_, 1);
v___x_1149_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_updateMT(v_head_1117_, v___y_1105_, v___y_1106_, v___y_1107_, v___y_1108_, v___y_1109_, v___y_1110_, v___y_1111_, v___y_1112_, v___y_1113_, v___y_1114_);
if (lean_obj_tag(v___x_1149_) == 0)
{
lean_dec_ref_known(v___x_1149_, 1);
v_as_x27_1103_ = v_tail_1118_;
v_b_1104_ = v___x_1119_;
goto _start;
}
else
{
lean_dec(v___x_1102_);
return v___x_1149_;
}
}
else
{
lean_dec(v___x_1102_);
return v___x_1148_;
}
}
}
}
}
else
{
lean_object* v_a_1153_; lean_object* v___x_1155_; uint8_t v_isShared_1156_; uint8_t v_isSharedCheck_1160_; 
lean_dec(v___x_1102_);
v_a_1153_ = lean_ctor_get(v___x_1121_, 0);
v_isSharedCheck_1160_ = !lean_is_exclusive(v___x_1121_);
if (v_isSharedCheck_1160_ == 0)
{
v___x_1155_ = v___x_1121_;
v_isShared_1156_ = v_isSharedCheck_1160_;
goto v_resetjp_1154_;
}
else
{
lean_inc(v_a_1153_);
lean_dec(v___x_1121_);
v___x_1155_ = lean_box(0);
v_isShared_1156_ = v_isSharedCheck_1160_;
goto v_resetjp_1154_;
}
v_resetjp_1154_:
{
lean_object* v___x_1158_; 
if (v_isShared_1156_ == 0)
{
v___x_1158_ = v___x_1155_;
goto v_reusejp_1157_;
}
else
{
lean_object* v_reuseFailAlloc_1159_; 
v_reuseFailAlloc_1159_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1159_, 0, v_a_1153_);
v___x_1158_ = v_reuseFailAlloc_1159_;
goto v_reusejp_1157_;
}
v_reusejp_1157_:
{
return v___x_1158_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_updateMT(lean_object* v_root_1161_, lean_object* v_a_1162_, lean_object* v_a_1163_, lean_object* v_a_1164_, lean_object* v_a_1165_, lean_object* v_a_1166_, lean_object* v_a_1167_, lean_object* v_a_1168_, lean_object* v_a_1169_, lean_object* v_a_1170_, lean_object* v_a_1171_){
_start:
{
lean_object* v___x_1173_; lean_object* v_toGoalState_1174_; lean_object* v_ematch_1175_; lean_object* v_gmt_1176_; lean_object* v___x_1177_; 
v___x_1173_ = lean_st_ref_get(v_a_1162_);
v_toGoalState_1174_ = lean_ctor_get(v___x_1173_, 0);
lean_inc_ref(v_toGoalState_1174_);
lean_dec(v___x_1173_);
v_ematch_1175_ = lean_ctor_get(v_toGoalState_1174_, 13);
lean_inc_ref(v_ematch_1175_);
lean_dec_ref(v_toGoalState_1174_);
v_gmt_1176_ = lean_ctor_get(v_ematch_1175_, 1);
lean_inc(v_gmt_1176_);
lean_dec_ref(v_ematch_1175_);
v___x_1177_ = l_Lean_Meta_Grind_getParents___redArg(v_root_1161_, v_a_1162_);
if (lean_obj_tag(v___x_1177_) == 0)
{
lean_object* v_a_1178_; lean_object* v___x_1179_; lean_object* v___x_1180_; lean_object* v___x_1181_; 
v_a_1178_ = lean_ctor_get(v___x_1177_, 0);
lean_inc(v_a_1178_);
lean_dec_ref_known(v___x_1177_, 1);
v___x_1179_ = l_Lean_Meta_Grind_ParentSet_elems(v_a_1178_);
lean_dec(v_a_1178_);
v___x_1180_ = lean_box(0);
v___x_1181_ = l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_updateMT_spec__0___redArg(v_gmt_1176_, v___x_1179_, v___x_1180_, v_a_1162_, v_a_1163_, v_a_1164_, v_a_1165_, v_a_1166_, v_a_1167_, v_a_1168_, v_a_1169_, v_a_1170_, v_a_1171_);
lean_dec(v___x_1179_);
if (lean_obj_tag(v___x_1181_) == 0)
{
lean_object* v___x_1183_; uint8_t v_isShared_1184_; uint8_t v_isSharedCheck_1188_; 
v_isSharedCheck_1188_ = !lean_is_exclusive(v___x_1181_);
if (v_isSharedCheck_1188_ == 0)
{
lean_object* v_unused_1189_; 
v_unused_1189_ = lean_ctor_get(v___x_1181_, 0);
lean_dec(v_unused_1189_);
v___x_1183_ = v___x_1181_;
v_isShared_1184_ = v_isSharedCheck_1188_;
goto v_resetjp_1182_;
}
else
{
lean_dec(v___x_1181_);
v___x_1183_ = lean_box(0);
v_isShared_1184_ = v_isSharedCheck_1188_;
goto v_resetjp_1182_;
}
v_resetjp_1182_:
{
lean_object* v___x_1186_; 
if (v_isShared_1184_ == 0)
{
lean_ctor_set(v___x_1183_, 0, v___x_1180_);
v___x_1186_ = v___x_1183_;
goto v_reusejp_1185_;
}
else
{
lean_object* v_reuseFailAlloc_1187_; 
v_reuseFailAlloc_1187_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1187_, 0, v___x_1180_);
v___x_1186_ = v_reuseFailAlloc_1187_;
goto v_reusejp_1185_;
}
v_reusejp_1185_:
{
return v___x_1186_;
}
}
}
else
{
return v___x_1181_;
}
}
else
{
lean_object* v_a_1190_; lean_object* v___x_1192_; uint8_t v_isShared_1193_; uint8_t v_isSharedCheck_1197_; 
lean_dec(v_gmt_1176_);
v_a_1190_ = lean_ctor_get(v___x_1177_, 0);
v_isSharedCheck_1197_ = !lean_is_exclusive(v___x_1177_);
if (v_isSharedCheck_1197_ == 0)
{
v___x_1192_ = v___x_1177_;
v_isShared_1193_ = v_isSharedCheck_1197_;
goto v_resetjp_1191_;
}
else
{
lean_inc(v_a_1190_);
lean_dec(v___x_1177_);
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
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_updateMT___boxed(lean_object* v_root_1198_, lean_object* v_a_1199_, lean_object* v_a_1200_, lean_object* v_a_1201_, lean_object* v_a_1202_, lean_object* v_a_1203_, lean_object* v_a_1204_, lean_object* v_a_1205_, lean_object* v_a_1206_, lean_object* v_a_1207_, lean_object* v_a_1208_, lean_object* v_a_1209_){
_start:
{
lean_object* v_res_1210_; 
v_res_1210_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_updateMT(v_root_1198_, v_a_1199_, v_a_1200_, v_a_1201_, v_a_1202_, v_a_1203_, v_a_1204_, v_a_1205_, v_a_1206_, v_a_1207_, v_a_1208_);
lean_dec(v_a_1208_);
lean_dec_ref(v_a_1207_);
lean_dec(v_a_1206_);
lean_dec_ref(v_a_1205_);
lean_dec(v_a_1204_);
lean_dec_ref(v_a_1203_);
lean_dec(v_a_1202_);
lean_dec_ref(v_a_1201_);
lean_dec(v_a_1200_);
lean_dec(v_a_1199_);
lean_dec_ref(v_root_1198_);
return v_res_1210_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_updateMT_spec__0___redArg___boxed(lean_object* v___x_1211_, lean_object* v_as_x27_1212_, lean_object* v_b_1213_, lean_object* v___y_1214_, lean_object* v___y_1215_, lean_object* v___y_1216_, lean_object* v___y_1217_, lean_object* v___y_1218_, lean_object* v___y_1219_, lean_object* v___y_1220_, lean_object* v___y_1221_, lean_object* v___y_1222_, lean_object* v___y_1223_, lean_object* v___y_1224_){
_start:
{
lean_object* v_res_1225_; 
v_res_1225_ = l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_updateMT_spec__0___redArg(v___x_1211_, v_as_x27_1212_, v_b_1213_, v___y_1214_, v___y_1215_, v___y_1216_, v___y_1217_, v___y_1218_, v___y_1219_, v___y_1220_, v___y_1221_, v___y_1222_, v___y_1223_);
lean_dec(v___y_1223_);
lean_dec_ref(v___y_1222_);
lean_dec(v___y_1221_);
lean_dec_ref(v___y_1220_);
lean_dec(v___y_1219_);
lean_dec_ref(v___y_1218_);
lean_dec(v___y_1217_);
lean_dec_ref(v___y_1216_);
lean_dec(v___y_1215_);
lean_dec(v___y_1214_);
lean_dec(v_as_x27_1212_);
return v_res_1225_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_updateMT_spec__0(lean_object* v___x_1226_, lean_object* v_as_1227_, lean_object* v_as_x27_1228_, lean_object* v_b_1229_, lean_object* v_a_1230_, lean_object* v___y_1231_, lean_object* v___y_1232_, lean_object* v___y_1233_, lean_object* v___y_1234_, lean_object* v___y_1235_, lean_object* v___y_1236_, lean_object* v___y_1237_, lean_object* v___y_1238_, lean_object* v___y_1239_, lean_object* v___y_1240_){
_start:
{
lean_object* v___x_1242_; 
v___x_1242_ = l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_updateMT_spec__0___redArg(v___x_1226_, v_as_x27_1228_, v_b_1229_, v___y_1231_, v___y_1232_, v___y_1233_, v___y_1234_, v___y_1235_, v___y_1236_, v___y_1237_, v___y_1238_, v___y_1239_, v___y_1240_);
return v___x_1242_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_updateMT_spec__0___boxed(lean_object* v___x_1243_, lean_object* v_as_1244_, lean_object* v_as_x27_1245_, lean_object* v_b_1246_, lean_object* v_a_1247_, lean_object* v___y_1248_, lean_object* v___y_1249_, lean_object* v___y_1250_, lean_object* v___y_1251_, lean_object* v___y_1252_, lean_object* v___y_1253_, lean_object* v___y_1254_, lean_object* v___y_1255_, lean_object* v___y_1256_, lean_object* v___y_1257_, lean_object* v___y_1258_){
_start:
{
lean_object* v_res_1259_; 
v_res_1259_ = l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_updateMT_spec__0(v___x_1243_, v_as_1244_, v_as_x27_1245_, v_b_1246_, v_a_1247_, v___y_1248_, v___y_1249_, v___y_1250_, v___y_1251_, v___y_1252_, v___y_1253_, v___y_1254_, v___y_1255_, v___y_1256_, v___y_1257_);
lean_dec(v___y_1257_);
lean_dec_ref(v___y_1256_);
lean_dec(v___y_1255_);
lean_dec_ref(v___y_1254_);
lean_dec(v___y_1253_);
lean_dec_ref(v___y_1252_);
lean_dec(v___y_1251_);
lean_dec_ref(v___y_1250_);
lean_dec(v___y_1249_);
lean_dec(v___y_1248_);
lean_dec(v_as_x27_1245_);
lean_dec(v_as_1244_);
return v_res_1259_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Meta_Grind_propagateBeta_spec__2(lean_object* v_a_1260_, lean_object* v_a_1261_){
_start:
{
if (lean_obj_tag(v_a_1260_) == 0)
{
lean_object* v___x_1262_; 
v___x_1262_ = l_List_reverse___redArg(v_a_1261_);
return v___x_1262_;
}
else
{
lean_object* v_head_1263_; lean_object* v_tail_1264_; lean_object* v___x_1266_; uint8_t v_isShared_1267_; uint8_t v_isSharedCheck_1273_; 
v_head_1263_ = lean_ctor_get(v_a_1260_, 0);
v_tail_1264_ = lean_ctor_get(v_a_1260_, 1);
v_isSharedCheck_1273_ = !lean_is_exclusive(v_a_1260_);
if (v_isSharedCheck_1273_ == 0)
{
v___x_1266_ = v_a_1260_;
v_isShared_1267_ = v_isSharedCheck_1273_;
goto v_resetjp_1265_;
}
else
{
lean_inc(v_tail_1264_);
lean_inc(v_head_1263_);
lean_dec(v_a_1260_);
v___x_1266_ = lean_box(0);
v_isShared_1267_ = v_isSharedCheck_1273_;
goto v_resetjp_1265_;
}
v_resetjp_1265_:
{
lean_object* v___x_1268_; lean_object* v___x_1270_; 
v___x_1268_ = l_Lean_MessageData_ofExpr(v_head_1263_);
if (v_isShared_1267_ == 0)
{
lean_ctor_set(v___x_1266_, 1, v_a_1261_);
lean_ctor_set(v___x_1266_, 0, v___x_1268_);
v___x_1270_ = v___x_1266_;
goto v_reusejp_1269_;
}
else
{
lean_object* v_reuseFailAlloc_1272_; 
v_reuseFailAlloc_1272_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1272_, 0, v___x_1268_);
lean_ctor_set(v_reuseFailAlloc_1272_, 1, v_a_1261_);
v___x_1270_ = v_reuseFailAlloc_1272_;
goto v_reusejp_1269_;
}
v_reusejp_1269_:
{
v_a_1260_ = v_tail_1264_;
v_a_1261_ = v___x_1270_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___lam__0(lean_object* v_snd_1274_, lean_object* v_a_1275_, lean_object* v_fst_1276_, lean_object* v_a_1277_, lean_object* v_lams_1278_, lean_object* v_____r_1279_, lean_object* v___y_1280_, lean_object* v___y_1281_, lean_object* v___y_1282_, lean_object* v___y_1283_, lean_object* v___y_1284_, lean_object* v___y_1285_, lean_object* v___y_1286_, lean_object* v___y_1287_, lean_object* v___y_1288_, lean_object* v___y_1289_){
_start:
{
lean_object* v___x_1328_; 
v___x_1328_ = l_Lean_Meta_Grind_isEqv___redArg(v_snd_1274_, v_a_1277_, v___y_1280_);
if (lean_obj_tag(v___x_1328_) == 0)
{
lean_object* v_a_1329_; uint8_t v___x_1330_; 
v_a_1329_ = lean_ctor_get(v___x_1328_, 0);
lean_inc(v_a_1329_);
lean_dec_ref_known(v___x_1328_, 1);
v___x_1330_ = lean_unbox(v_a_1329_);
lean_dec(v_a_1329_);
if (v___x_1330_ == 0)
{
goto v___jp_1291_;
}
else
{
lean_object* v___x_1331_; lean_object* v___x_1332_; 
lean_inc_ref(v_fst_1276_);
v___x_1331_ = l_Array_reverse___redArg(v_fst_1276_);
lean_inc_ref(v_snd_1274_);
v___x_1332_ = l_Lean_Meta_Grind_propagateBetaEqs(v_lams_1278_, v_snd_1274_, v___x_1331_, v___y_1280_, v___y_1281_, v___y_1282_, v___y_1283_, v___y_1284_, v___y_1285_, v___y_1286_, v___y_1287_, v___y_1288_, v___y_1289_);
if (lean_obj_tag(v___x_1332_) == 0)
{
lean_dec_ref_known(v___x_1332_, 1);
goto v___jp_1291_;
}
else
{
lean_object* v_a_1333_; lean_object* v___x_1335_; uint8_t v_isShared_1336_; uint8_t v_isSharedCheck_1340_; 
lean_dec_ref(v_fst_1276_);
lean_dec_ref(v_snd_1274_);
v_a_1333_ = lean_ctor_get(v___x_1332_, 0);
v_isSharedCheck_1340_ = !lean_is_exclusive(v___x_1332_);
if (v_isSharedCheck_1340_ == 0)
{
v___x_1335_ = v___x_1332_;
v_isShared_1336_ = v_isSharedCheck_1340_;
goto v_resetjp_1334_;
}
else
{
lean_inc(v_a_1333_);
lean_dec(v___x_1332_);
v___x_1335_ = lean_box(0);
v_isShared_1336_ = v_isSharedCheck_1340_;
goto v_resetjp_1334_;
}
v_resetjp_1334_:
{
lean_object* v___x_1338_; 
if (v_isShared_1336_ == 0)
{
v___x_1338_ = v___x_1335_;
goto v_reusejp_1337_;
}
else
{
lean_object* v_reuseFailAlloc_1339_; 
v_reuseFailAlloc_1339_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1339_, 0, v_a_1333_);
v___x_1338_ = v_reuseFailAlloc_1339_;
goto v_reusejp_1337_;
}
v_reusejp_1337_:
{
return v___x_1338_;
}
}
}
}
}
else
{
lean_object* v_a_1341_; lean_object* v___x_1343_; uint8_t v_isShared_1344_; uint8_t v_isSharedCheck_1348_; 
lean_dec_ref(v_fst_1276_);
lean_dec_ref(v_snd_1274_);
v_a_1341_ = lean_ctor_get(v___x_1328_, 0);
v_isSharedCheck_1348_ = !lean_is_exclusive(v___x_1328_);
if (v_isSharedCheck_1348_ == 0)
{
v___x_1343_ = v___x_1328_;
v_isShared_1344_ = v_isSharedCheck_1348_;
goto v_resetjp_1342_;
}
else
{
lean_inc(v_a_1341_);
lean_dec(v___x_1328_);
v___x_1343_ = lean_box(0);
v_isShared_1344_ = v_isSharedCheck_1348_;
goto v_resetjp_1342_;
}
v_resetjp_1342_:
{
lean_object* v___x_1346_; 
if (v_isShared_1344_ == 0)
{
v___x_1346_ = v___x_1343_;
goto v_reusejp_1345_;
}
else
{
lean_object* v_reuseFailAlloc_1347_; 
v_reuseFailAlloc_1347_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1347_, 0, v_a_1341_);
v___x_1346_ = v_reuseFailAlloc_1347_;
goto v_reusejp_1345_;
}
v_reusejp_1345_:
{
return v___x_1346_;
}
}
}
v___jp_1291_:
{
if (lean_obj_tag(v_snd_1274_) == 5)
{
lean_object* v_fn_1292_; lean_object* v_arg_1293_; lean_object* v___x_1294_; 
v_fn_1292_ = lean_ctor_get(v_snd_1274_, 0);
lean_inc_ref(v_fn_1292_);
v_arg_1293_ = lean_ctor_get(v_snd_1274_, 1);
lean_inc_ref(v_arg_1293_);
v___x_1294_ = l_Lean_Meta_Grind_getGeneration___redArg(v_a_1275_, v___y_1280_);
if (lean_obj_tag(v___x_1294_) == 0)
{
lean_object* v_a_1295_; lean_object* v___x_1296_; lean_object* v___x_1297_; 
v_a_1295_ = lean_ctor_get(v___x_1294_, 0);
lean_inc(v_a_1295_);
lean_dec_ref_known(v___x_1294_, 1);
v___x_1296_ = lean_box(0);
lean_inc(v___y_1289_);
lean_inc_ref(v___y_1288_);
lean_inc(v___y_1287_);
lean_inc_ref(v___y_1286_);
lean_inc(v___y_1285_);
lean_inc_ref(v___y_1284_);
lean_inc(v___y_1283_);
lean_inc_ref(v___y_1282_);
lean_inc(v___y_1281_);
lean_inc(v___y_1280_);
v___x_1297_ = lean_grind_internalize(v_snd_1274_, v_a_1295_, v___x_1296_, v___y_1280_, v___y_1281_, v___y_1282_, v___y_1283_, v___y_1284_, v___y_1285_, v___y_1286_, v___y_1287_, v___y_1288_, v___y_1289_);
if (lean_obj_tag(v___x_1297_) == 0)
{
lean_object* v___x_1299_; uint8_t v_isShared_1300_; uint8_t v_isSharedCheck_1307_; 
v_isSharedCheck_1307_ = !lean_is_exclusive(v___x_1297_);
if (v_isSharedCheck_1307_ == 0)
{
lean_object* v_unused_1308_; 
v_unused_1308_ = lean_ctor_get(v___x_1297_, 0);
lean_dec(v_unused_1308_);
v___x_1299_ = v___x_1297_;
v_isShared_1300_ = v_isSharedCheck_1307_;
goto v_resetjp_1298_;
}
else
{
lean_dec(v___x_1297_);
v___x_1299_ = lean_box(0);
v_isShared_1300_ = v_isSharedCheck_1307_;
goto v_resetjp_1298_;
}
v_resetjp_1298_:
{
lean_object* v___x_1301_; lean_object* v___x_1302_; lean_object* v___x_1303_; lean_object* v___x_1305_; 
v___x_1301_ = lean_array_push(v_fst_1276_, v_arg_1293_);
v___x_1302_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1302_, 0, v___x_1301_);
lean_ctor_set(v___x_1302_, 1, v_fn_1292_);
v___x_1303_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1303_, 0, v___x_1302_);
if (v_isShared_1300_ == 0)
{
lean_ctor_set(v___x_1299_, 0, v___x_1303_);
v___x_1305_ = v___x_1299_;
goto v_reusejp_1304_;
}
else
{
lean_object* v_reuseFailAlloc_1306_; 
v_reuseFailAlloc_1306_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1306_, 0, v___x_1303_);
v___x_1305_ = v_reuseFailAlloc_1306_;
goto v_reusejp_1304_;
}
v_reusejp_1304_:
{
return v___x_1305_;
}
}
}
else
{
lean_object* v_a_1309_; lean_object* v___x_1311_; uint8_t v_isShared_1312_; uint8_t v_isSharedCheck_1316_; 
lean_dec_ref(v_arg_1293_);
lean_dec_ref(v_fn_1292_);
lean_dec_ref(v_fst_1276_);
v_a_1309_ = lean_ctor_get(v___x_1297_, 0);
v_isSharedCheck_1316_ = !lean_is_exclusive(v___x_1297_);
if (v_isSharedCheck_1316_ == 0)
{
v___x_1311_ = v___x_1297_;
v_isShared_1312_ = v_isSharedCheck_1316_;
goto v_resetjp_1310_;
}
else
{
lean_inc(v_a_1309_);
lean_dec(v___x_1297_);
v___x_1311_ = lean_box(0);
v_isShared_1312_ = v_isSharedCheck_1316_;
goto v_resetjp_1310_;
}
v_resetjp_1310_:
{
lean_object* v___x_1314_; 
if (v_isShared_1312_ == 0)
{
v___x_1314_ = v___x_1311_;
goto v_reusejp_1313_;
}
else
{
lean_object* v_reuseFailAlloc_1315_; 
v_reuseFailAlloc_1315_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1315_, 0, v_a_1309_);
v___x_1314_ = v_reuseFailAlloc_1315_;
goto v_reusejp_1313_;
}
v_reusejp_1313_:
{
return v___x_1314_;
}
}
}
}
else
{
lean_object* v_a_1317_; lean_object* v___x_1319_; uint8_t v_isShared_1320_; uint8_t v_isSharedCheck_1324_; 
lean_dec_ref(v_arg_1293_);
lean_dec_ref(v_fn_1292_);
lean_dec_ref_known(v_snd_1274_, 2);
lean_dec_ref(v_fst_1276_);
v_a_1317_ = lean_ctor_get(v___x_1294_, 0);
v_isSharedCheck_1324_ = !lean_is_exclusive(v___x_1294_);
if (v_isSharedCheck_1324_ == 0)
{
v___x_1319_ = v___x_1294_;
v_isShared_1320_ = v_isSharedCheck_1324_;
goto v_resetjp_1318_;
}
else
{
lean_inc(v_a_1317_);
lean_dec(v___x_1294_);
v___x_1319_ = lean_box(0);
v_isShared_1320_ = v_isSharedCheck_1324_;
goto v_resetjp_1318_;
}
v_resetjp_1318_:
{
lean_object* v___x_1322_; 
if (v_isShared_1320_ == 0)
{
v___x_1322_ = v___x_1319_;
goto v_reusejp_1321_;
}
else
{
lean_object* v_reuseFailAlloc_1323_; 
v_reuseFailAlloc_1323_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1323_, 0, v_a_1317_);
v___x_1322_ = v_reuseFailAlloc_1323_;
goto v_reusejp_1321_;
}
v_reusejp_1321_:
{
return v___x_1322_;
}
}
}
}
else
{
lean_object* v___x_1325_; lean_object* v___x_1326_; lean_object* v___x_1327_; 
v___x_1325_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1325_, 0, v_fst_1276_);
lean_ctor_set(v___x_1325_, 1, v_snd_1274_);
v___x_1326_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1326_, 0, v___x_1325_);
v___x_1327_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1327_, 0, v___x_1326_);
return v___x_1327_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___lam__0___boxed(lean_object** _args){
lean_object* v_snd_1349_ = _args[0];
lean_object* v_a_1350_ = _args[1];
lean_object* v_fst_1351_ = _args[2];
lean_object* v_a_1352_ = _args[3];
lean_object* v_lams_1353_ = _args[4];
lean_object* v_____r_1354_ = _args[5];
lean_object* v___y_1355_ = _args[6];
lean_object* v___y_1356_ = _args[7];
lean_object* v___y_1357_ = _args[8];
lean_object* v___y_1358_ = _args[9];
lean_object* v___y_1359_ = _args[10];
lean_object* v___y_1360_ = _args[11];
lean_object* v___y_1361_ = _args[12];
lean_object* v___y_1362_ = _args[13];
lean_object* v___y_1363_ = _args[14];
lean_object* v___y_1364_ = _args[15];
lean_object* v___y_1365_ = _args[16];
_start:
{
lean_object* v_res_1366_; 
v_res_1366_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___lam__0(v_snd_1349_, v_a_1350_, v_fst_1351_, v_a_1352_, v_lams_1353_, v_____r_1354_, v___y_1355_, v___y_1356_, v___y_1357_, v___y_1358_, v___y_1359_, v___y_1360_, v___y_1361_, v___y_1362_, v___y_1363_, v___y_1364_);
lean_dec(v___y_1364_);
lean_dec_ref(v___y_1363_);
lean_dec(v___y_1362_);
lean_dec_ref(v___y_1361_);
lean_dec(v___y_1360_);
lean_dec_ref(v___y_1359_);
lean_dec(v___y_1358_);
lean_dec_ref(v___y_1357_);
lean_dec(v___y_1356_);
lean_dec(v___y_1355_);
lean_dec_ref(v_lams_1353_);
lean_dec_ref(v_a_1352_);
lean_dec_ref(v_a_1350_);
return v_res_1366_;
}
}
static lean_object* _init_l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___closed__2(void){
_start:
{
lean_object* v___x_1372_; lean_object* v___x_1373_; lean_object* v___x_1374_; 
v___x_1372_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___closed__1));
v___x_1373_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__5));
v___x_1374_ = l_Lean_Name_append(v___x_1373_, v___x_1372_);
return v___x_1374_;
}
}
static lean_object* _init_l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___closed__4(void){
_start:
{
lean_object* v___x_1376_; lean_object* v___x_1377_; 
v___x_1376_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___closed__3));
v___x_1377_ = l_Lean_stringToMessageData(v___x_1376_);
return v___x_1377_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg(lean_object* v_a_1378_, lean_object* v_a_1379_, lean_object* v_lams_1380_, lean_object* v_fst_1381_, lean_object* v_snd_1382_, lean_object* v___y_1383_, lean_object* v___y_1384_, lean_object* v___y_1385_, lean_object* v___y_1386_, lean_object* v___y_1387_, lean_object* v___y_1388_, lean_object* v___y_1389_, lean_object* v___y_1390_, lean_object* v___y_1391_, lean_object* v___y_1392_){
_start:
{
lean_object* v_toCold_1394_; lean_object* v_options_1395_; lean_object* v_inheritedTraceOptions_1396_; uint8_t v_hasTrace_1397_; lean_object* v___y_1399_; 
v_toCold_1394_ = lean_ctor_get(v___y_1391_, 0);
v_options_1395_ = lean_ctor_get(v_toCold_1394_, 2);
v_inheritedTraceOptions_1396_ = lean_ctor_get(v_toCold_1394_, 11);
v_hasTrace_1397_ = lean_ctor_get_uint8(v_options_1395_, sizeof(void*)*1);
if (v_hasTrace_1397_ == 0)
{
goto v___jp_1421_;
}
else
{
lean_object* v___x_1424_; lean_object* v___x_1425_; uint8_t v___x_1426_; 
v___x_1424_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___closed__1));
v___x_1425_ = lean_obj_once(&l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___closed__2, &l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___closed__2_once, _init_l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___closed__2);
v___x_1426_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_1396_, v_options_1395_, v___x_1425_);
if (v___x_1426_ == 0)
{
goto v___jp_1421_;
}
else
{
lean_object* v___x_1427_; 
v___x_1427_ = l_Lean_Meta_Grind_updateLastTag(v___y_1383_, v___y_1384_, v___y_1385_, v___y_1386_, v___y_1387_, v___y_1388_, v___y_1389_, v___y_1390_, v___y_1391_, v___y_1392_);
if (lean_obj_tag(v___x_1427_) == 0)
{
lean_object* v___x_1428_; lean_object* v___x_1429_; lean_object* v___x_1430_; lean_object* v___x_1431_; 
lean_dec_ref_known(v___x_1427_, 1);
v___x_1428_ = lean_obj_once(&l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___closed__4, &l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___closed__4_once, _init_l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___closed__4);
lean_inc_ref(v_snd_1382_);
v___x_1429_ = l_Lean_MessageData_ofExpr(v_snd_1382_);
v___x_1430_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1430_, 0, v___x_1428_);
lean_ctor_set(v___x_1430_, 1, v___x_1429_);
v___x_1431_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__1___redArg(v___x_1424_, v___x_1430_, v___y_1389_, v___y_1390_, v___y_1391_, v___y_1392_);
if (lean_obj_tag(v___x_1431_) == 0)
{
lean_object* v_a_1432_; lean_object* v___x_1433_; 
v_a_1432_ = lean_ctor_get(v___x_1431_, 0);
lean_inc(v_a_1432_);
lean_dec_ref_known(v___x_1431_, 1);
v___x_1433_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___lam__0(v_snd_1382_, v_a_1378_, v_fst_1381_, v_a_1379_, v_lams_1380_, v_a_1432_, v___y_1383_, v___y_1384_, v___y_1385_, v___y_1386_, v___y_1387_, v___y_1388_, v___y_1389_, v___y_1390_, v___y_1391_, v___y_1392_);
v___y_1399_ = v___x_1433_;
goto v___jp_1398_;
}
else
{
lean_object* v_a_1434_; lean_object* v___x_1436_; uint8_t v_isShared_1437_; uint8_t v_isSharedCheck_1441_; 
lean_dec_ref(v_snd_1382_);
lean_dec_ref(v_fst_1381_);
v_a_1434_ = lean_ctor_get(v___x_1431_, 0);
v_isSharedCheck_1441_ = !lean_is_exclusive(v___x_1431_);
if (v_isSharedCheck_1441_ == 0)
{
v___x_1436_ = v___x_1431_;
v_isShared_1437_ = v_isSharedCheck_1441_;
goto v_resetjp_1435_;
}
else
{
lean_inc(v_a_1434_);
lean_dec(v___x_1431_);
v___x_1436_ = lean_box(0);
v_isShared_1437_ = v_isSharedCheck_1441_;
goto v_resetjp_1435_;
}
v_resetjp_1435_:
{
lean_object* v___x_1439_; 
if (v_isShared_1437_ == 0)
{
v___x_1439_ = v___x_1436_;
goto v_reusejp_1438_;
}
else
{
lean_object* v_reuseFailAlloc_1440_; 
v_reuseFailAlloc_1440_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1440_, 0, v_a_1434_);
v___x_1439_ = v_reuseFailAlloc_1440_;
goto v_reusejp_1438_;
}
v_reusejp_1438_:
{
return v___x_1439_;
}
}
}
}
else
{
lean_object* v_a_1442_; lean_object* v___x_1444_; uint8_t v_isShared_1445_; uint8_t v_isSharedCheck_1449_; 
lean_dec_ref(v_snd_1382_);
lean_dec_ref(v_fst_1381_);
v_a_1442_ = lean_ctor_get(v___x_1427_, 0);
v_isSharedCheck_1449_ = !lean_is_exclusive(v___x_1427_);
if (v_isSharedCheck_1449_ == 0)
{
v___x_1444_ = v___x_1427_;
v_isShared_1445_ = v_isSharedCheck_1449_;
goto v_resetjp_1443_;
}
else
{
lean_inc(v_a_1442_);
lean_dec(v___x_1427_);
v___x_1444_ = lean_box(0);
v_isShared_1445_ = v_isSharedCheck_1449_;
goto v_resetjp_1443_;
}
v_resetjp_1443_:
{
lean_object* v___x_1447_; 
if (v_isShared_1445_ == 0)
{
v___x_1447_ = v___x_1444_;
goto v_reusejp_1446_;
}
else
{
lean_object* v_reuseFailAlloc_1448_; 
v_reuseFailAlloc_1448_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1448_, 0, v_a_1442_);
v___x_1447_ = v_reuseFailAlloc_1448_;
goto v_reusejp_1446_;
}
v_reusejp_1446_:
{
return v___x_1447_;
}
}
}
}
}
v___jp_1398_:
{
if (lean_obj_tag(v___y_1399_) == 0)
{
lean_object* v_a_1400_; lean_object* v___x_1402_; uint8_t v_isShared_1403_; uint8_t v_isSharedCheck_1412_; 
v_a_1400_ = lean_ctor_get(v___y_1399_, 0);
v_isSharedCheck_1412_ = !lean_is_exclusive(v___y_1399_);
if (v_isSharedCheck_1412_ == 0)
{
v___x_1402_ = v___y_1399_;
v_isShared_1403_ = v_isSharedCheck_1412_;
goto v_resetjp_1401_;
}
else
{
lean_inc(v_a_1400_);
lean_dec(v___y_1399_);
v___x_1402_ = lean_box(0);
v_isShared_1403_ = v_isSharedCheck_1412_;
goto v_resetjp_1401_;
}
v_resetjp_1401_:
{
if (lean_obj_tag(v_a_1400_) == 0)
{
lean_object* v_a_1404_; lean_object* v___x_1406_; 
v_a_1404_ = lean_ctor_get(v_a_1400_, 0);
lean_inc(v_a_1404_);
lean_dec_ref_known(v_a_1400_, 1);
if (v_isShared_1403_ == 0)
{
lean_ctor_set(v___x_1402_, 0, v_a_1404_);
v___x_1406_ = v___x_1402_;
goto v_reusejp_1405_;
}
else
{
lean_object* v_reuseFailAlloc_1407_; 
v_reuseFailAlloc_1407_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1407_, 0, v_a_1404_);
v___x_1406_ = v_reuseFailAlloc_1407_;
goto v_reusejp_1405_;
}
v_reusejp_1405_:
{
return v___x_1406_;
}
}
else
{
lean_object* v_a_1408_; lean_object* v___f_1409_; lean_object* v___f_1410_; 
lean_del_object(v___x_1402_);
v_a_1408_ = lean_ctor_get(v_a_1400_, 0);
lean_inc(v_a_1408_);
lean_dec_ref_known(v_a_1400_, 1);
v___f_1409_ = lean_ctor_get(v_a_1408_, 0);
lean_inc(v___f_1409_);
v___f_1410_ = lean_ctor_get(v_a_1408_, 1);
lean_inc(v___f_1410_);
lean_dec(v_a_1408_);
v_fst_1381_ = v___f_1409_;
v_snd_1382_ = v___f_1410_;
goto _start;
}
}
}
else
{
lean_object* v_a_1413_; lean_object* v___x_1415_; uint8_t v_isShared_1416_; uint8_t v_isSharedCheck_1420_; 
v_a_1413_ = lean_ctor_get(v___y_1399_, 0);
v_isSharedCheck_1420_ = !lean_is_exclusive(v___y_1399_);
if (v_isSharedCheck_1420_ == 0)
{
v___x_1415_ = v___y_1399_;
v_isShared_1416_ = v_isSharedCheck_1420_;
goto v_resetjp_1414_;
}
else
{
lean_inc(v_a_1413_);
lean_dec(v___y_1399_);
v___x_1415_ = lean_box(0);
v_isShared_1416_ = v_isSharedCheck_1420_;
goto v_resetjp_1414_;
}
v_resetjp_1414_:
{
lean_object* v___x_1418_; 
if (v_isShared_1416_ == 0)
{
v___x_1418_ = v___x_1415_;
goto v_reusejp_1417_;
}
else
{
lean_object* v_reuseFailAlloc_1419_; 
v_reuseFailAlloc_1419_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1419_, 0, v_a_1413_);
v___x_1418_ = v_reuseFailAlloc_1419_;
goto v_reusejp_1417_;
}
v_reusejp_1417_:
{
return v___x_1418_;
}
}
}
}
v___jp_1421_:
{
lean_object* v___x_1422_; lean_object* v___x_1423_; 
v___x_1422_ = lean_box(0);
v___x_1423_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___lam__0(v_snd_1382_, v_a_1378_, v_fst_1381_, v_a_1379_, v_lams_1380_, v___x_1422_, v___y_1383_, v___y_1384_, v___y_1385_, v___y_1386_, v___y_1387_, v___y_1388_, v___y_1389_, v___y_1390_, v___y_1391_, v___y_1392_);
v___y_1399_ = v___x_1423_;
goto v___jp_1398_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___boxed(lean_object* v_a_1450_, lean_object* v_a_1451_, lean_object* v_lams_1452_, lean_object* v_fst_1453_, lean_object* v_snd_1454_, lean_object* v___y_1455_, lean_object* v___y_1456_, lean_object* v___y_1457_, lean_object* v___y_1458_, lean_object* v___y_1459_, lean_object* v___y_1460_, lean_object* v___y_1461_, lean_object* v___y_1462_, lean_object* v___y_1463_, lean_object* v___y_1464_, lean_object* v___y_1465_){
_start:
{
lean_object* v_res_1466_; 
v_res_1466_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg(v_a_1450_, v_a_1451_, v_lams_1452_, v_fst_1453_, v_snd_1454_, v___y_1455_, v___y_1456_, v___y_1457_, v___y_1458_, v___y_1459_, v___y_1460_, v___y_1461_, v___y_1462_, v___y_1463_, v___y_1464_);
lean_dec(v___y_1464_);
lean_dec_ref(v___y_1463_);
lean_dec(v___y_1462_);
lean_dec_ref(v___y_1461_);
lean_dec(v___y_1460_);
lean_dec_ref(v___y_1459_);
lean_dec(v___y_1458_);
lean_dec_ref(v___y_1457_);
lean_dec(v___y_1456_);
lean_dec(v___y_1455_);
lean_dec_ref(v_lams_1452_);
lean_dec_ref(v_a_1451_);
lean_dec_ref(v_a_1450_);
return v_res_1466_;
}
}
static lean_object* _init_l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_Meta_Grind_propagateBeta_spec__1_spec__1___redArg___closed__2(void){
_start:
{
lean_object* v___x_1470_; lean_object* v___x_1471_; 
v___x_1470_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_Meta_Grind_propagateBeta_spec__1_spec__1___redArg___closed__1));
v___x_1471_ = l_Lean_stringToMessageData(v___x_1470_);
return v___x_1471_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_Meta_Grind_propagateBeta_spec__1_spec__1___redArg(lean_object* v_a_1472_, lean_object* v_lams_1473_, lean_object* v_as_x27_1474_, lean_object* v_b_1475_, lean_object* v___y_1476_, lean_object* v___y_1477_, lean_object* v___y_1478_, lean_object* v___y_1479_, lean_object* v___y_1480_, lean_object* v___y_1481_, lean_object* v___y_1482_, lean_object* v___y_1483_, lean_object* v___y_1484_, lean_object* v___y_1485_){
_start:
{
if (lean_obj_tag(v_as_x27_1474_) == 0)
{
lean_object* v___x_1487_; 
v___x_1487_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1487_, 0, v_b_1475_);
return v___x_1487_;
}
else
{
lean_object* v_toCold_1488_; lean_object* v_options_1489_; lean_object* v_head_1490_; lean_object* v_tail_1491_; lean_object* v_inheritedTraceOptions_1492_; uint8_t v_hasTrace_1493_; lean_object* v___x_1494_; lean_object* v___x_1495_; lean_object* v___y_1497_; lean_object* v___y_1498_; lean_object* v___y_1499_; lean_object* v___y_1500_; lean_object* v___y_1501_; lean_object* v___y_1502_; lean_object* v___y_1503_; lean_object* v___y_1504_; lean_object* v___y_1505_; lean_object* v___y_1506_; 
v_toCold_1488_ = lean_ctor_get(v___y_1484_, 0);
v_options_1489_ = lean_ctor_get(v_toCold_1488_, 2);
v_head_1490_ = lean_ctor_get(v_as_x27_1474_, 0);
v_tail_1491_ = lean_ctor_get(v_as_x27_1474_, 1);
v_inheritedTraceOptions_1492_ = lean_ctor_get(v_toCold_1488_, 11);
v_hasTrace_1493_ = lean_ctor_get_uint8(v_options_1489_, sizeof(void*)*1);
v___x_1494_ = lean_box(0);
v___x_1495_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_Meta_Grind_propagateBeta_spec__1_spec__1___redArg___closed__0));
if (v_hasTrace_1493_ == 0)
{
v___y_1497_ = v___y_1476_;
v___y_1498_ = v___y_1477_;
v___y_1499_ = v___y_1478_;
v___y_1500_ = v___y_1479_;
v___y_1501_ = v___y_1480_;
v___y_1502_ = v___y_1481_;
v___y_1503_ = v___y_1482_;
v___y_1504_ = v___y_1483_;
v___y_1505_ = v___y_1484_;
v___y_1506_ = v___y_1485_;
goto v___jp_1496_;
}
else
{
lean_object* v___x_1517_; lean_object* v___x_1518_; uint8_t v___x_1519_; 
v___x_1517_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___closed__1));
v___x_1518_ = lean_obj_once(&l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___closed__2, &l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___closed__2_once, _init_l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___closed__2);
v___x_1519_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_1492_, v_options_1489_, v___x_1518_);
if (v___x_1519_ == 0)
{
v___y_1497_ = v___y_1476_;
v___y_1498_ = v___y_1477_;
v___y_1499_ = v___y_1478_;
v___y_1500_ = v___y_1479_;
v___y_1501_ = v___y_1480_;
v___y_1502_ = v___y_1481_;
v___y_1503_ = v___y_1482_;
v___y_1504_ = v___y_1483_;
v___y_1505_ = v___y_1484_;
v___y_1506_ = v___y_1485_;
goto v___jp_1496_;
}
else
{
lean_object* v___x_1520_; 
v___x_1520_ = l_Lean_Meta_Grind_updateLastTag(v___y_1476_, v___y_1477_, v___y_1478_, v___y_1479_, v___y_1480_, v___y_1481_, v___y_1482_, v___y_1483_, v___y_1484_, v___y_1485_);
if (lean_obj_tag(v___x_1520_) == 0)
{
lean_object* v___x_1521_; lean_object* v___x_1522_; lean_object* v___x_1523_; lean_object* v___x_1524_; 
lean_dec_ref_known(v___x_1520_, 1);
v___x_1521_ = lean_obj_once(&l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_Meta_Grind_propagateBeta_spec__1_spec__1___redArg___closed__2, &l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_Meta_Grind_propagateBeta_spec__1_spec__1___redArg___closed__2_once, _init_l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_Meta_Grind_propagateBeta_spec__1_spec__1___redArg___closed__2);
lean_inc(v_head_1490_);
v___x_1522_ = l_Lean_MessageData_ofExpr(v_head_1490_);
v___x_1523_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1523_, 0, v___x_1521_);
lean_ctor_set(v___x_1523_, 1, v___x_1522_);
v___x_1524_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__1___redArg(v___x_1517_, v___x_1523_, v___y_1482_, v___y_1483_, v___y_1484_, v___y_1485_);
if (lean_obj_tag(v___x_1524_) == 0)
{
lean_dec_ref_known(v___x_1524_, 1);
v___y_1497_ = v___y_1476_;
v___y_1498_ = v___y_1477_;
v___y_1499_ = v___y_1478_;
v___y_1500_ = v___y_1479_;
v___y_1501_ = v___y_1480_;
v___y_1502_ = v___y_1481_;
v___y_1503_ = v___y_1482_;
v___y_1504_ = v___y_1483_;
v___y_1505_ = v___y_1484_;
v___y_1506_ = v___y_1485_;
goto v___jp_1496_;
}
else
{
return v___x_1524_;
}
}
else
{
return v___x_1520_;
}
}
}
v___jp_1496_:
{
lean_object* v___x_1507_; 
lean_inc(v_head_1490_);
v___x_1507_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg(v_head_1490_, v_a_1472_, v_lams_1473_, v___x_1495_, v_head_1490_, v___y_1497_, v___y_1498_, v___y_1499_, v___y_1500_, v___y_1501_, v___y_1502_, v___y_1503_, v___y_1504_, v___y_1505_, v___y_1506_);
if (lean_obj_tag(v___x_1507_) == 0)
{
lean_dec_ref_known(v___x_1507_, 1);
v_as_x27_1474_ = v_tail_1491_;
v_b_1475_ = v___x_1494_;
goto _start;
}
else
{
lean_object* v_a_1509_; lean_object* v___x_1511_; uint8_t v_isShared_1512_; uint8_t v_isSharedCheck_1516_; 
v_a_1509_ = lean_ctor_get(v___x_1507_, 0);
v_isSharedCheck_1516_ = !lean_is_exclusive(v___x_1507_);
if (v_isSharedCheck_1516_ == 0)
{
v___x_1511_ = v___x_1507_;
v_isShared_1512_ = v_isSharedCheck_1516_;
goto v_resetjp_1510_;
}
else
{
lean_inc(v_a_1509_);
lean_dec(v___x_1507_);
v___x_1511_ = lean_box(0);
v_isShared_1512_ = v_isSharedCheck_1516_;
goto v_resetjp_1510_;
}
v_resetjp_1510_:
{
lean_object* v___x_1514_; 
if (v_isShared_1512_ == 0)
{
v___x_1514_ = v___x_1511_;
goto v_reusejp_1513_;
}
else
{
lean_object* v_reuseFailAlloc_1515_; 
v_reuseFailAlloc_1515_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1515_, 0, v_a_1509_);
v___x_1514_ = v_reuseFailAlloc_1515_;
goto v_reusejp_1513_;
}
v_reusejp_1513_:
{
return v___x_1514_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_Meta_Grind_propagateBeta_spec__1_spec__1___redArg___boxed(lean_object* v_a_1525_, lean_object* v_lams_1526_, lean_object* v_as_x27_1527_, lean_object* v_b_1528_, lean_object* v___y_1529_, lean_object* v___y_1530_, lean_object* v___y_1531_, lean_object* v___y_1532_, lean_object* v___y_1533_, lean_object* v___y_1534_, lean_object* v___y_1535_, lean_object* v___y_1536_, lean_object* v___y_1537_, lean_object* v___y_1538_, lean_object* v___y_1539_){
_start:
{
lean_object* v_res_1540_; 
v_res_1540_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_Meta_Grind_propagateBeta_spec__1_spec__1___redArg(v_a_1525_, v_lams_1526_, v_as_x27_1527_, v_b_1528_, v___y_1529_, v___y_1530_, v___y_1531_, v___y_1532_, v___y_1533_, v___y_1534_, v___y_1535_, v___y_1536_, v___y_1537_, v___y_1538_);
lean_dec(v___y_1538_);
lean_dec_ref(v___y_1537_);
lean_dec(v___y_1536_);
lean_dec_ref(v___y_1535_);
lean_dec(v___y_1534_);
lean_dec_ref(v___y_1533_);
lean_dec(v___y_1532_);
lean_dec_ref(v___y_1531_);
lean_dec(v___y_1530_);
lean_dec(v___y_1529_);
lean_dec(v_as_x27_1527_);
lean_dec_ref(v_lams_1526_);
lean_dec_ref(v_a_1525_);
return v_res_1540_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_propagateBeta_spec__1___redArg(lean_object* v_a_1541_, lean_object* v_lams_1542_, lean_object* v_as_1543_, lean_object* v_as_x27_1544_, lean_object* v_b_1545_, lean_object* v___y_1546_, lean_object* v___y_1547_, lean_object* v___y_1548_, lean_object* v___y_1549_, lean_object* v___y_1550_, lean_object* v___y_1551_, lean_object* v___y_1552_, lean_object* v___y_1553_, lean_object* v___y_1554_, lean_object* v___y_1555_){
_start:
{
if (lean_obj_tag(v_as_x27_1544_) == 0)
{
lean_object* v___x_1557_; 
v___x_1557_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1557_, 0, v_b_1545_);
return v___x_1557_;
}
else
{
lean_object* v_toCold_1558_; lean_object* v_options_1559_; lean_object* v_head_1560_; lean_object* v_tail_1561_; lean_object* v_inheritedTraceOptions_1562_; uint8_t v_hasTrace_1563_; lean_object* v___x_1564_; lean_object* v___x_1565_; lean_object* v___y_1567_; lean_object* v___y_1568_; lean_object* v___y_1569_; lean_object* v___y_1570_; lean_object* v___y_1571_; lean_object* v___y_1572_; lean_object* v___y_1573_; lean_object* v___y_1574_; lean_object* v___y_1575_; lean_object* v___y_1576_; 
v_toCold_1558_ = lean_ctor_get(v___y_1554_, 0);
v_options_1559_ = lean_ctor_get(v_toCold_1558_, 2);
v_head_1560_ = lean_ctor_get(v_as_x27_1544_, 0);
v_tail_1561_ = lean_ctor_get(v_as_x27_1544_, 1);
v_inheritedTraceOptions_1562_ = lean_ctor_get(v_toCold_1558_, 11);
v_hasTrace_1563_ = lean_ctor_get_uint8(v_options_1559_, sizeof(void*)*1);
v___x_1564_ = lean_box(0);
v___x_1565_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_Meta_Grind_propagateBeta_spec__1_spec__1___redArg___closed__0));
if (v_hasTrace_1563_ == 0)
{
v___y_1567_ = v___y_1546_;
v___y_1568_ = v___y_1547_;
v___y_1569_ = v___y_1548_;
v___y_1570_ = v___y_1549_;
v___y_1571_ = v___y_1550_;
v___y_1572_ = v___y_1551_;
v___y_1573_ = v___y_1552_;
v___y_1574_ = v___y_1553_;
v___y_1575_ = v___y_1554_;
v___y_1576_ = v___y_1555_;
goto v___jp_1566_;
}
else
{
lean_object* v___x_1587_; lean_object* v___x_1588_; uint8_t v___x_1589_; 
v___x_1587_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___closed__1));
v___x_1588_ = lean_obj_once(&l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___closed__2, &l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___closed__2_once, _init_l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___closed__2);
v___x_1589_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_1562_, v_options_1559_, v___x_1588_);
if (v___x_1589_ == 0)
{
v___y_1567_ = v___y_1546_;
v___y_1568_ = v___y_1547_;
v___y_1569_ = v___y_1548_;
v___y_1570_ = v___y_1549_;
v___y_1571_ = v___y_1550_;
v___y_1572_ = v___y_1551_;
v___y_1573_ = v___y_1552_;
v___y_1574_ = v___y_1553_;
v___y_1575_ = v___y_1554_;
v___y_1576_ = v___y_1555_;
goto v___jp_1566_;
}
else
{
lean_object* v___x_1590_; 
v___x_1590_ = l_Lean_Meta_Grind_updateLastTag(v___y_1546_, v___y_1547_, v___y_1548_, v___y_1549_, v___y_1550_, v___y_1551_, v___y_1552_, v___y_1553_, v___y_1554_, v___y_1555_);
if (lean_obj_tag(v___x_1590_) == 0)
{
lean_object* v___x_1591_; lean_object* v___x_1592_; lean_object* v___x_1593_; lean_object* v___x_1594_; 
lean_dec_ref_known(v___x_1590_, 1);
v___x_1591_ = lean_obj_once(&l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_Meta_Grind_propagateBeta_spec__1_spec__1___redArg___closed__2, &l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_Meta_Grind_propagateBeta_spec__1_spec__1___redArg___closed__2_once, _init_l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_Meta_Grind_propagateBeta_spec__1_spec__1___redArg___closed__2);
lean_inc(v_head_1560_);
v___x_1592_ = l_Lean_MessageData_ofExpr(v_head_1560_);
v___x_1593_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1593_, 0, v___x_1591_);
lean_ctor_set(v___x_1593_, 1, v___x_1592_);
v___x_1594_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__1___redArg(v___x_1587_, v___x_1593_, v___y_1552_, v___y_1553_, v___y_1554_, v___y_1555_);
if (lean_obj_tag(v___x_1594_) == 0)
{
lean_dec_ref_known(v___x_1594_, 1);
v___y_1567_ = v___y_1546_;
v___y_1568_ = v___y_1547_;
v___y_1569_ = v___y_1548_;
v___y_1570_ = v___y_1549_;
v___y_1571_ = v___y_1550_;
v___y_1572_ = v___y_1551_;
v___y_1573_ = v___y_1552_;
v___y_1574_ = v___y_1553_;
v___y_1575_ = v___y_1554_;
v___y_1576_ = v___y_1555_;
goto v___jp_1566_;
}
else
{
return v___x_1594_;
}
}
else
{
return v___x_1590_;
}
}
}
v___jp_1566_:
{
lean_object* v___x_1577_; 
lean_inc(v_head_1560_);
v___x_1577_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg(v_head_1560_, v_a_1541_, v_lams_1542_, v___x_1565_, v_head_1560_, v___y_1567_, v___y_1568_, v___y_1569_, v___y_1570_, v___y_1571_, v___y_1572_, v___y_1573_, v___y_1574_, v___y_1575_, v___y_1576_);
if (lean_obj_tag(v___x_1577_) == 0)
{
lean_object* v___x_1578_; 
lean_dec_ref_known(v___x_1577_, 1);
v___x_1578_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_Meta_Grind_propagateBeta_spec__1_spec__1___redArg(v_a_1541_, v_lams_1542_, v_tail_1561_, v___x_1564_, v___y_1546_, v___y_1547_, v___y_1548_, v___y_1549_, v___y_1550_, v___y_1551_, v___y_1552_, v___y_1553_, v___y_1554_, v___y_1555_);
return v___x_1578_;
}
else
{
lean_object* v_a_1579_; lean_object* v___x_1581_; uint8_t v_isShared_1582_; uint8_t v_isSharedCheck_1586_; 
v_a_1579_ = lean_ctor_get(v___x_1577_, 0);
v_isSharedCheck_1586_ = !lean_is_exclusive(v___x_1577_);
if (v_isSharedCheck_1586_ == 0)
{
v___x_1581_ = v___x_1577_;
v_isShared_1582_ = v_isSharedCheck_1586_;
goto v_resetjp_1580_;
}
else
{
lean_inc(v_a_1579_);
lean_dec(v___x_1577_);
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
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_propagateBeta_spec__1___redArg___boxed(lean_object* v_a_1595_, lean_object* v_lams_1596_, lean_object* v_as_1597_, lean_object* v_as_x27_1598_, lean_object* v_b_1599_, lean_object* v___y_1600_, lean_object* v___y_1601_, lean_object* v___y_1602_, lean_object* v___y_1603_, lean_object* v___y_1604_, lean_object* v___y_1605_, lean_object* v___y_1606_, lean_object* v___y_1607_, lean_object* v___y_1608_, lean_object* v___y_1609_, lean_object* v___y_1610_){
_start:
{
lean_object* v_res_1611_; 
v_res_1611_ = l_List_forIn_x27_loop___at___00Lean_Meta_Grind_propagateBeta_spec__1___redArg(v_a_1595_, v_lams_1596_, v_as_1597_, v_as_x27_1598_, v_b_1599_, v___y_1600_, v___y_1601_, v___y_1602_, v___y_1603_, v___y_1604_, v___y_1605_, v___y_1606_, v___y_1607_, v___y_1608_, v___y_1609_);
lean_dec(v___y_1609_);
lean_dec_ref(v___y_1608_);
lean_dec(v___y_1607_);
lean_dec_ref(v___y_1606_);
lean_dec(v___y_1605_);
lean_dec_ref(v___y_1604_);
lean_dec(v___y_1603_);
lean_dec_ref(v___y_1602_);
lean_dec(v___y_1601_);
lean_dec(v___y_1600_);
lean_dec(v_as_x27_1598_);
lean_dec(v_as_1597_);
lean_dec_ref(v_lams_1596_);
lean_dec_ref(v_a_1595_);
return v_res_1611_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_propagateBeta_spec__3_spec__4___closed__1(void){
_start:
{
lean_object* v___x_1613_; lean_object* v___x_1614_; 
v___x_1613_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_propagateBeta_spec__3_spec__4___closed__0));
v___x_1614_ = l_Lean_stringToMessageData(v___x_1613_);
return v___x_1614_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_propagateBeta_spec__3_spec__4___closed__3(void){
_start:
{
lean_object* v___x_1616_; lean_object* v___x_1617_; 
v___x_1616_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_propagateBeta_spec__3_spec__4___closed__2));
v___x_1617_ = l_Lean_stringToMessageData(v___x_1616_);
return v___x_1617_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_propagateBeta_spec__3_spec__4(lean_object* v_a_1618_, lean_object* v_lams_1619_, lean_object* v_as_1620_, size_t v_sz_1621_, size_t v_i_1622_, lean_object* v_b_1623_, lean_object* v___y_1624_, lean_object* v___y_1625_, lean_object* v___y_1626_, lean_object* v___y_1627_, lean_object* v___y_1628_, lean_object* v___y_1629_, lean_object* v___y_1630_, lean_object* v___y_1631_, lean_object* v___y_1632_, lean_object* v___y_1633_){
_start:
{
uint8_t v___x_1635_; 
v___x_1635_ = lean_usize_dec_lt(v_i_1622_, v_sz_1621_);
if (v___x_1635_ == 0)
{
lean_object* v___x_1636_; 
v___x_1636_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1636_, 0, v_b_1623_);
return v___x_1636_;
}
else
{
lean_object* v_toCold_1637_; lean_object* v_options_1638_; lean_object* v_inheritedTraceOptions_1639_; uint8_t v_hasTrace_1640_; lean_object* v___x_1641_; lean_object* v_a_1642_; lean_object* v___y_1644_; lean_object* v___y_1645_; lean_object* v___y_1646_; lean_object* v___y_1647_; lean_object* v___y_1648_; lean_object* v___y_1649_; lean_object* v___y_1650_; lean_object* v___y_1651_; lean_object* v___y_1652_; lean_object* v___y_1653_; 
v_toCold_1637_ = lean_ctor_get(v___y_1632_, 0);
v_options_1638_ = lean_ctor_get(v_toCold_1637_, 2);
v_inheritedTraceOptions_1639_ = lean_ctor_get(v_toCold_1637_, 11);
v_hasTrace_1640_ = lean_ctor_get_uint8(v_options_1638_, sizeof(void*)*1);
v___x_1641_ = lean_box(0);
v_a_1642_ = lean_array_uget_borrowed(v_as_1620_, v_i_1622_);
if (v_hasTrace_1640_ == 0)
{
v___y_1644_ = v___y_1624_;
v___y_1645_ = v___y_1625_;
v___y_1646_ = v___y_1626_;
v___y_1647_ = v___y_1627_;
v___y_1648_ = v___y_1628_;
v___y_1649_ = v___y_1629_;
v___y_1650_ = v___y_1630_;
v___y_1651_ = v___y_1631_;
v___y_1652_ = v___y_1632_;
v___y_1653_ = v___y_1633_;
goto v___jp_1643_;
}
else
{
lean_object* v___x_1669_; lean_object* v___x_1670_; uint8_t v___x_1671_; 
v___x_1669_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___closed__1));
v___x_1670_ = lean_obj_once(&l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___closed__2, &l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___closed__2_once, _init_l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___closed__2);
v___x_1671_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_1639_, v_options_1638_, v___x_1670_);
if (v___x_1671_ == 0)
{
v___y_1644_ = v___y_1624_;
v___y_1645_ = v___y_1625_;
v___y_1646_ = v___y_1626_;
v___y_1647_ = v___y_1627_;
v___y_1648_ = v___y_1628_;
v___y_1649_ = v___y_1629_;
v___y_1650_ = v___y_1630_;
v___y_1651_ = v___y_1631_;
v___y_1652_ = v___y_1632_;
v___y_1653_ = v___y_1633_;
goto v___jp_1643_;
}
else
{
lean_object* v___x_1672_; 
v___x_1672_ = l_Lean_Meta_Grind_updateLastTag(v___y_1624_, v___y_1625_, v___y_1626_, v___y_1627_, v___y_1628_, v___y_1629_, v___y_1630_, v___y_1631_, v___y_1632_, v___y_1633_);
if (lean_obj_tag(v___x_1672_) == 0)
{
lean_object* v___x_1673_; 
lean_dec_ref_known(v___x_1672_, 1);
v___x_1673_ = l_Lean_Meta_Grind_getParents___redArg(v_a_1642_, v___y_1624_);
if (lean_obj_tag(v___x_1673_) == 0)
{
lean_object* v_a_1674_; lean_object* v___x_1675_; lean_object* v___x_1676_; lean_object* v___x_1677_; lean_object* v___x_1678_; lean_object* v___x_1679_; lean_object* v___x_1680_; lean_object* v___x_1681_; lean_object* v___x_1682_; lean_object* v___x_1683_; lean_object* v___x_1684_; lean_object* v___x_1685_; 
v_a_1674_ = lean_ctor_get(v___x_1673_, 0);
lean_inc(v_a_1674_);
lean_dec_ref_known(v___x_1673_, 1);
v___x_1675_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_propagateBeta_spec__3_spec__4___closed__1, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_propagateBeta_spec__3_spec__4___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_propagateBeta_spec__3_spec__4___closed__1);
lean_inc(v_a_1642_);
v___x_1676_ = l_Lean_MessageData_ofExpr(v_a_1642_);
v___x_1677_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1677_, 0, v___x_1675_);
lean_ctor_set(v___x_1677_, 1, v___x_1676_);
v___x_1678_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_propagateBeta_spec__3_spec__4___closed__3, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_propagateBeta_spec__3_spec__4___closed__3_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_propagateBeta_spec__3_spec__4___closed__3);
v___x_1679_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1679_, 0, v___x_1677_);
lean_ctor_set(v___x_1679_, 1, v___x_1678_);
v___x_1680_ = l_Lean_Meta_Grind_ParentSet_elems(v_a_1674_);
lean_dec(v_a_1674_);
v___x_1681_ = lean_box(0);
v___x_1682_ = l_List_mapTR_loop___at___00Lean_Meta_Grind_propagateBeta_spec__2(v___x_1680_, v___x_1681_);
v___x_1683_ = l_Lean_MessageData_ofList(v___x_1682_);
v___x_1684_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1684_, 0, v___x_1679_);
lean_ctor_set(v___x_1684_, 1, v___x_1683_);
v___x_1685_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__1___redArg(v___x_1669_, v___x_1684_, v___y_1630_, v___y_1631_, v___y_1632_, v___y_1633_);
if (lean_obj_tag(v___x_1685_) == 0)
{
lean_dec_ref_known(v___x_1685_, 1);
v___y_1644_ = v___y_1624_;
v___y_1645_ = v___y_1625_;
v___y_1646_ = v___y_1626_;
v___y_1647_ = v___y_1627_;
v___y_1648_ = v___y_1628_;
v___y_1649_ = v___y_1629_;
v___y_1650_ = v___y_1630_;
v___y_1651_ = v___y_1631_;
v___y_1652_ = v___y_1632_;
v___y_1653_ = v___y_1633_;
goto v___jp_1643_;
}
else
{
return v___x_1685_;
}
}
else
{
lean_object* v_a_1686_; lean_object* v___x_1688_; uint8_t v_isShared_1689_; uint8_t v_isSharedCheck_1693_; 
v_a_1686_ = lean_ctor_get(v___x_1673_, 0);
v_isSharedCheck_1693_ = !lean_is_exclusive(v___x_1673_);
if (v_isSharedCheck_1693_ == 0)
{
v___x_1688_ = v___x_1673_;
v_isShared_1689_ = v_isSharedCheck_1693_;
goto v_resetjp_1687_;
}
else
{
lean_inc(v_a_1686_);
lean_dec(v___x_1673_);
v___x_1688_ = lean_box(0);
v_isShared_1689_ = v_isSharedCheck_1693_;
goto v_resetjp_1687_;
}
v_resetjp_1687_:
{
lean_object* v___x_1691_; 
if (v_isShared_1689_ == 0)
{
v___x_1691_ = v___x_1688_;
goto v_reusejp_1690_;
}
else
{
lean_object* v_reuseFailAlloc_1692_; 
v_reuseFailAlloc_1692_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1692_, 0, v_a_1686_);
v___x_1691_ = v_reuseFailAlloc_1692_;
goto v_reusejp_1690_;
}
v_reusejp_1690_:
{
return v___x_1691_;
}
}
}
}
else
{
return v___x_1672_;
}
}
}
v___jp_1643_:
{
lean_object* v___x_1654_; 
v___x_1654_ = l_Lean_Meta_Grind_getParents___redArg(v_a_1642_, v___y_1644_);
if (lean_obj_tag(v___x_1654_) == 0)
{
lean_object* v_a_1655_; lean_object* v___x_1656_; lean_object* v___x_1657_; 
v_a_1655_ = lean_ctor_get(v___x_1654_, 0);
lean_inc(v_a_1655_);
lean_dec_ref_known(v___x_1654_, 1);
v___x_1656_ = l_Lean_Meta_Grind_ParentSet_elems(v_a_1655_);
lean_dec(v_a_1655_);
v___x_1657_ = l_List_forIn_x27_loop___at___00Lean_Meta_Grind_propagateBeta_spec__1___redArg(v_a_1618_, v_lams_1619_, v___x_1656_, v___x_1656_, v___x_1641_, v___y_1644_, v___y_1645_, v___y_1646_, v___y_1647_, v___y_1648_, v___y_1649_, v___y_1650_, v___y_1651_, v___y_1652_, v___y_1653_);
lean_dec(v___x_1656_);
if (lean_obj_tag(v___x_1657_) == 0)
{
size_t v___x_1658_; size_t v___x_1659_; 
lean_dec_ref_known(v___x_1657_, 1);
v___x_1658_ = ((size_t)1ULL);
v___x_1659_ = lean_usize_add(v_i_1622_, v___x_1658_);
v_i_1622_ = v___x_1659_;
v_b_1623_ = v___x_1641_;
goto _start;
}
else
{
return v___x_1657_;
}
}
else
{
lean_object* v_a_1661_; lean_object* v___x_1663_; uint8_t v_isShared_1664_; uint8_t v_isSharedCheck_1668_; 
v_a_1661_ = lean_ctor_get(v___x_1654_, 0);
v_isSharedCheck_1668_ = !lean_is_exclusive(v___x_1654_);
if (v_isSharedCheck_1668_ == 0)
{
v___x_1663_ = v___x_1654_;
v_isShared_1664_ = v_isSharedCheck_1668_;
goto v_resetjp_1662_;
}
else
{
lean_inc(v_a_1661_);
lean_dec(v___x_1654_);
v___x_1663_ = lean_box(0);
v_isShared_1664_ = v_isSharedCheck_1668_;
goto v_resetjp_1662_;
}
v_resetjp_1662_:
{
lean_object* v___x_1666_; 
if (v_isShared_1664_ == 0)
{
v___x_1666_ = v___x_1663_;
goto v_reusejp_1665_;
}
else
{
lean_object* v_reuseFailAlloc_1667_; 
v_reuseFailAlloc_1667_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1667_, 0, v_a_1661_);
v___x_1666_ = v_reuseFailAlloc_1667_;
goto v_reusejp_1665_;
}
v_reusejp_1665_:
{
return v___x_1666_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_propagateBeta_spec__3_spec__4___boxed(lean_object** _args){
lean_object* v_a_1694_ = _args[0];
lean_object* v_lams_1695_ = _args[1];
lean_object* v_as_1696_ = _args[2];
lean_object* v_sz_1697_ = _args[3];
lean_object* v_i_1698_ = _args[4];
lean_object* v_b_1699_ = _args[5];
lean_object* v___y_1700_ = _args[6];
lean_object* v___y_1701_ = _args[7];
lean_object* v___y_1702_ = _args[8];
lean_object* v___y_1703_ = _args[9];
lean_object* v___y_1704_ = _args[10];
lean_object* v___y_1705_ = _args[11];
lean_object* v___y_1706_ = _args[12];
lean_object* v___y_1707_ = _args[13];
lean_object* v___y_1708_ = _args[14];
lean_object* v___y_1709_ = _args[15];
lean_object* v___y_1710_ = _args[16];
_start:
{
size_t v_sz_boxed_1711_; size_t v_i_boxed_1712_; lean_object* v_res_1713_; 
v_sz_boxed_1711_ = lean_unbox_usize(v_sz_1697_);
lean_dec(v_sz_1697_);
v_i_boxed_1712_ = lean_unbox_usize(v_i_1698_);
lean_dec(v_i_1698_);
v_res_1713_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_propagateBeta_spec__3_spec__4(v_a_1694_, v_lams_1695_, v_as_1696_, v_sz_boxed_1711_, v_i_boxed_1712_, v_b_1699_, v___y_1700_, v___y_1701_, v___y_1702_, v___y_1703_, v___y_1704_, v___y_1705_, v___y_1706_, v___y_1707_, v___y_1708_, v___y_1709_);
lean_dec(v___y_1709_);
lean_dec_ref(v___y_1708_);
lean_dec(v___y_1707_);
lean_dec_ref(v___y_1706_);
lean_dec(v___y_1705_);
lean_dec_ref(v___y_1704_);
lean_dec(v___y_1703_);
lean_dec_ref(v___y_1702_);
lean_dec(v___y_1701_);
lean_dec(v___y_1700_);
lean_dec_ref(v_as_1696_);
lean_dec_ref(v_lams_1695_);
lean_dec_ref(v_a_1694_);
return v_res_1713_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_propagateBeta_spec__3(lean_object* v_a_1714_, lean_object* v_lams_1715_, lean_object* v_as_1716_, size_t v_sz_1717_, size_t v_i_1718_, lean_object* v_b_1719_, lean_object* v___y_1720_, lean_object* v___y_1721_, lean_object* v___y_1722_, lean_object* v___y_1723_, lean_object* v___y_1724_, lean_object* v___y_1725_, lean_object* v___y_1726_, lean_object* v___y_1727_, lean_object* v___y_1728_, lean_object* v___y_1729_){
_start:
{
uint8_t v___x_1731_; 
v___x_1731_ = lean_usize_dec_lt(v_i_1718_, v_sz_1717_);
if (v___x_1731_ == 0)
{
lean_object* v___x_1732_; 
v___x_1732_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1732_, 0, v_b_1719_);
return v___x_1732_;
}
else
{
lean_object* v_toCold_1733_; lean_object* v_options_1734_; lean_object* v_inheritedTraceOptions_1735_; uint8_t v_hasTrace_1736_; lean_object* v___x_1737_; lean_object* v_a_1738_; lean_object* v___y_1740_; lean_object* v___y_1741_; lean_object* v___y_1742_; lean_object* v___y_1743_; lean_object* v___y_1744_; lean_object* v___y_1745_; lean_object* v___y_1746_; lean_object* v___y_1747_; lean_object* v___y_1748_; lean_object* v___y_1749_; 
v_toCold_1733_ = lean_ctor_get(v___y_1728_, 0);
v_options_1734_ = lean_ctor_get(v_toCold_1733_, 2);
v_inheritedTraceOptions_1735_ = lean_ctor_get(v_toCold_1733_, 11);
v_hasTrace_1736_ = lean_ctor_get_uint8(v_options_1734_, sizeof(void*)*1);
v___x_1737_ = lean_box(0);
v_a_1738_ = lean_array_uget_borrowed(v_as_1716_, v_i_1718_);
if (v_hasTrace_1736_ == 0)
{
v___y_1740_ = v___y_1720_;
v___y_1741_ = v___y_1721_;
v___y_1742_ = v___y_1722_;
v___y_1743_ = v___y_1723_;
v___y_1744_ = v___y_1724_;
v___y_1745_ = v___y_1725_;
v___y_1746_ = v___y_1726_;
v___y_1747_ = v___y_1727_;
v___y_1748_ = v___y_1728_;
v___y_1749_ = v___y_1729_;
goto v___jp_1739_;
}
else
{
lean_object* v___x_1765_; lean_object* v___x_1766_; uint8_t v___x_1767_; 
v___x_1765_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___closed__1));
v___x_1766_ = lean_obj_once(&l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___closed__2, &l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___closed__2_once, _init_l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___closed__2);
v___x_1767_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_1735_, v_options_1734_, v___x_1766_);
if (v___x_1767_ == 0)
{
v___y_1740_ = v___y_1720_;
v___y_1741_ = v___y_1721_;
v___y_1742_ = v___y_1722_;
v___y_1743_ = v___y_1723_;
v___y_1744_ = v___y_1724_;
v___y_1745_ = v___y_1725_;
v___y_1746_ = v___y_1726_;
v___y_1747_ = v___y_1727_;
v___y_1748_ = v___y_1728_;
v___y_1749_ = v___y_1729_;
goto v___jp_1739_;
}
else
{
lean_object* v___x_1768_; 
v___x_1768_ = l_Lean_Meta_Grind_updateLastTag(v___y_1720_, v___y_1721_, v___y_1722_, v___y_1723_, v___y_1724_, v___y_1725_, v___y_1726_, v___y_1727_, v___y_1728_, v___y_1729_);
if (lean_obj_tag(v___x_1768_) == 0)
{
lean_object* v___x_1769_; 
lean_dec_ref_known(v___x_1768_, 1);
v___x_1769_ = l_Lean_Meta_Grind_getParents___redArg(v_a_1738_, v___y_1720_);
if (lean_obj_tag(v___x_1769_) == 0)
{
lean_object* v_a_1770_; lean_object* v___x_1771_; lean_object* v___x_1772_; lean_object* v___x_1773_; lean_object* v___x_1774_; lean_object* v___x_1775_; lean_object* v___x_1776_; lean_object* v___x_1777_; lean_object* v___x_1778_; lean_object* v___x_1779_; lean_object* v___x_1780_; lean_object* v___x_1781_; 
v_a_1770_ = lean_ctor_get(v___x_1769_, 0);
lean_inc(v_a_1770_);
lean_dec_ref_known(v___x_1769_, 1);
v___x_1771_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_propagateBeta_spec__3_spec__4___closed__1, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_propagateBeta_spec__3_spec__4___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_propagateBeta_spec__3_spec__4___closed__1);
lean_inc(v_a_1738_);
v___x_1772_ = l_Lean_MessageData_ofExpr(v_a_1738_);
v___x_1773_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1773_, 0, v___x_1771_);
lean_ctor_set(v___x_1773_, 1, v___x_1772_);
v___x_1774_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_propagateBeta_spec__3_spec__4___closed__3, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_propagateBeta_spec__3_spec__4___closed__3_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_propagateBeta_spec__3_spec__4___closed__3);
v___x_1775_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1775_, 0, v___x_1773_);
lean_ctor_set(v___x_1775_, 1, v___x_1774_);
v___x_1776_ = l_Lean_Meta_Grind_ParentSet_elems(v_a_1770_);
lean_dec(v_a_1770_);
v___x_1777_ = lean_box(0);
v___x_1778_ = l_List_mapTR_loop___at___00Lean_Meta_Grind_propagateBeta_spec__2(v___x_1776_, v___x_1777_);
v___x_1779_ = l_Lean_MessageData_ofList(v___x_1778_);
v___x_1780_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1780_, 0, v___x_1775_);
lean_ctor_set(v___x_1780_, 1, v___x_1779_);
v___x_1781_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__1___redArg(v___x_1765_, v___x_1780_, v___y_1726_, v___y_1727_, v___y_1728_, v___y_1729_);
if (lean_obj_tag(v___x_1781_) == 0)
{
lean_dec_ref_known(v___x_1781_, 1);
v___y_1740_ = v___y_1720_;
v___y_1741_ = v___y_1721_;
v___y_1742_ = v___y_1722_;
v___y_1743_ = v___y_1723_;
v___y_1744_ = v___y_1724_;
v___y_1745_ = v___y_1725_;
v___y_1746_ = v___y_1726_;
v___y_1747_ = v___y_1727_;
v___y_1748_ = v___y_1728_;
v___y_1749_ = v___y_1729_;
goto v___jp_1739_;
}
else
{
return v___x_1781_;
}
}
else
{
lean_object* v_a_1782_; lean_object* v___x_1784_; uint8_t v_isShared_1785_; uint8_t v_isSharedCheck_1789_; 
v_a_1782_ = lean_ctor_get(v___x_1769_, 0);
v_isSharedCheck_1789_ = !lean_is_exclusive(v___x_1769_);
if (v_isSharedCheck_1789_ == 0)
{
v___x_1784_ = v___x_1769_;
v_isShared_1785_ = v_isSharedCheck_1789_;
goto v_resetjp_1783_;
}
else
{
lean_inc(v_a_1782_);
lean_dec(v___x_1769_);
v___x_1784_ = lean_box(0);
v_isShared_1785_ = v_isSharedCheck_1789_;
goto v_resetjp_1783_;
}
v_resetjp_1783_:
{
lean_object* v___x_1787_; 
if (v_isShared_1785_ == 0)
{
v___x_1787_ = v___x_1784_;
goto v_reusejp_1786_;
}
else
{
lean_object* v_reuseFailAlloc_1788_; 
v_reuseFailAlloc_1788_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1788_, 0, v_a_1782_);
v___x_1787_ = v_reuseFailAlloc_1788_;
goto v_reusejp_1786_;
}
v_reusejp_1786_:
{
return v___x_1787_;
}
}
}
}
else
{
return v___x_1768_;
}
}
}
v___jp_1739_:
{
lean_object* v___x_1750_; 
v___x_1750_ = l_Lean_Meta_Grind_getParents___redArg(v_a_1738_, v___y_1740_);
if (lean_obj_tag(v___x_1750_) == 0)
{
lean_object* v_a_1751_; lean_object* v___x_1752_; lean_object* v___x_1753_; 
v_a_1751_ = lean_ctor_get(v___x_1750_, 0);
lean_inc(v_a_1751_);
lean_dec_ref_known(v___x_1750_, 1);
v___x_1752_ = l_Lean_Meta_Grind_ParentSet_elems(v_a_1751_);
lean_dec(v_a_1751_);
v___x_1753_ = l_List_forIn_x27_loop___at___00Lean_Meta_Grind_propagateBeta_spec__1___redArg(v_a_1714_, v_lams_1715_, v___x_1752_, v___x_1752_, v___x_1737_, v___y_1740_, v___y_1741_, v___y_1742_, v___y_1743_, v___y_1744_, v___y_1745_, v___y_1746_, v___y_1747_, v___y_1748_, v___y_1749_);
lean_dec(v___x_1752_);
if (lean_obj_tag(v___x_1753_) == 0)
{
size_t v___x_1754_; size_t v___x_1755_; lean_object* v___x_1756_; 
lean_dec_ref_known(v___x_1753_, 1);
v___x_1754_ = ((size_t)1ULL);
v___x_1755_ = lean_usize_add(v_i_1718_, v___x_1754_);
v___x_1756_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_propagateBeta_spec__3_spec__4(v_a_1714_, v_lams_1715_, v_as_1716_, v_sz_1717_, v___x_1755_, v___x_1737_, v___y_1720_, v___y_1721_, v___y_1722_, v___y_1723_, v___y_1724_, v___y_1725_, v___y_1726_, v___y_1727_, v___y_1728_, v___y_1729_);
return v___x_1756_;
}
else
{
return v___x_1753_;
}
}
else
{
lean_object* v_a_1757_; lean_object* v___x_1759_; uint8_t v_isShared_1760_; uint8_t v_isSharedCheck_1764_; 
v_a_1757_ = lean_ctor_get(v___x_1750_, 0);
v_isSharedCheck_1764_ = !lean_is_exclusive(v___x_1750_);
if (v_isSharedCheck_1764_ == 0)
{
v___x_1759_ = v___x_1750_;
v_isShared_1760_ = v_isSharedCheck_1764_;
goto v_resetjp_1758_;
}
else
{
lean_inc(v_a_1757_);
lean_dec(v___x_1750_);
v___x_1759_ = lean_box(0);
v_isShared_1760_ = v_isSharedCheck_1764_;
goto v_resetjp_1758_;
}
v_resetjp_1758_:
{
lean_object* v___x_1762_; 
if (v_isShared_1760_ == 0)
{
v___x_1762_ = v___x_1759_;
goto v_reusejp_1761_;
}
else
{
lean_object* v_reuseFailAlloc_1763_; 
v_reuseFailAlloc_1763_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1763_, 0, v_a_1757_);
v___x_1762_ = v_reuseFailAlloc_1763_;
goto v_reusejp_1761_;
}
v_reusejp_1761_:
{
return v___x_1762_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_propagateBeta_spec__3___boxed(lean_object** _args){
lean_object* v_a_1790_ = _args[0];
lean_object* v_lams_1791_ = _args[1];
lean_object* v_as_1792_ = _args[2];
lean_object* v_sz_1793_ = _args[3];
lean_object* v_i_1794_ = _args[4];
lean_object* v_b_1795_ = _args[5];
lean_object* v___y_1796_ = _args[6];
lean_object* v___y_1797_ = _args[7];
lean_object* v___y_1798_ = _args[8];
lean_object* v___y_1799_ = _args[9];
lean_object* v___y_1800_ = _args[10];
lean_object* v___y_1801_ = _args[11];
lean_object* v___y_1802_ = _args[12];
lean_object* v___y_1803_ = _args[13];
lean_object* v___y_1804_ = _args[14];
lean_object* v___y_1805_ = _args[15];
lean_object* v___y_1806_ = _args[16];
_start:
{
size_t v_sz_boxed_1807_; size_t v_i_boxed_1808_; lean_object* v_res_1809_; 
v_sz_boxed_1807_ = lean_unbox_usize(v_sz_1793_);
lean_dec(v_sz_1793_);
v_i_boxed_1808_ = lean_unbox_usize(v_i_1794_);
lean_dec(v_i_1794_);
v_res_1809_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_propagateBeta_spec__3(v_a_1790_, v_lams_1791_, v_as_1792_, v_sz_boxed_1807_, v_i_boxed_1808_, v_b_1795_, v___y_1796_, v___y_1797_, v___y_1798_, v___y_1799_, v___y_1800_, v___y_1801_, v___y_1802_, v___y_1803_, v___y_1804_, v___y_1805_);
lean_dec(v___y_1805_);
lean_dec_ref(v___y_1804_);
lean_dec(v___y_1803_);
lean_dec_ref(v___y_1802_);
lean_dec(v___y_1801_);
lean_dec_ref(v___y_1800_);
lean_dec(v___y_1799_);
lean_dec_ref(v___y_1798_);
lean_dec(v___y_1797_);
lean_dec(v___y_1796_);
lean_dec_ref(v_as_1792_);
lean_dec_ref(v_lams_1791_);
lean_dec_ref(v_a_1790_);
return v_res_1809_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_propagateBeta___closed__1(void){
_start:
{
lean_object* v___x_1811_; lean_object* v___x_1812_; 
v___x_1811_ = ((lean_object*)(l_Lean_Meta_Grind_propagateBeta___closed__0));
v___x_1812_ = l_Lean_stringToMessageData(v___x_1811_);
return v___x_1812_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_propagateBeta___closed__3(void){
_start:
{
lean_object* v___x_1814_; lean_object* v___x_1815_; 
v___x_1814_ = ((lean_object*)(l_Lean_Meta_Grind_propagateBeta___closed__2));
v___x_1815_ = l_Lean_stringToMessageData(v___x_1814_);
return v___x_1815_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_propagateBeta(lean_object* v_lams_1816_, lean_object* v_fns_1817_, lean_object* v_a_1818_, lean_object* v_a_1819_, lean_object* v_a_1820_, lean_object* v_a_1821_, lean_object* v_a_1822_, lean_object* v_a_1823_, lean_object* v_a_1824_, lean_object* v_a_1825_, lean_object* v_a_1826_, lean_object* v_a_1827_){
_start:
{
lean_object* v___x_1829_; lean_object* v___x_1830_; uint8_t v___x_1831_; 
v___x_1829_ = lean_array_get_size(v_lams_1816_);
v___x_1830_ = lean_unsigned_to_nat(0u);
v___x_1831_ = lean_nat_dec_eq(v___x_1829_, v___x_1830_);
if (v___x_1831_ == 0)
{
lean_object* v___x_1832_; lean_object* v___x_1833_; lean_object* v___x_1834_; lean_object* v___x_1835_; lean_object* v___x_1836_; lean_object* v___x_1837_; 
v___x_1832_ = l_Lean_instInhabitedExpr;
v___x_1833_ = lean_unsigned_to_nat(1u);
v___x_1834_ = lean_nat_sub(v___x_1829_, v___x_1833_);
v___x_1835_ = lean_array_get_borrowed(v___x_1832_, v_lams_1816_, v___x_1834_);
lean_dec(v___x_1834_);
v___x_1836_ = lean_st_ref_get(v_a_1818_);
lean_inc(v___x_1835_);
v___x_1837_ = l_Lean_Meta_Grind_Goal_getRoot(v___x_1836_, v___x_1835_, v_a_1824_, v_a_1825_, v_a_1826_, v_a_1827_);
lean_dec(v___x_1836_);
if (lean_obj_tag(v___x_1837_) == 0)
{
lean_object* v_toCold_1838_; lean_object* v_options_1839_; lean_object* v_a_1840_; lean_object* v_inheritedTraceOptions_1841_; uint8_t v_hasTrace_1842_; lean_object* v___y_1844_; lean_object* v___y_1845_; lean_object* v___y_1846_; lean_object* v___y_1847_; lean_object* v___y_1848_; lean_object* v___y_1849_; lean_object* v___y_1850_; lean_object* v___y_1851_; lean_object* v___y_1852_; lean_object* v___y_1853_; 
v_toCold_1838_ = lean_ctor_get(v_a_1826_, 0);
v_options_1839_ = lean_ctor_get(v_toCold_1838_, 2);
v_a_1840_ = lean_ctor_get(v___x_1837_, 0);
lean_inc(v_a_1840_);
lean_dec_ref_known(v___x_1837_, 1);
v_inheritedTraceOptions_1841_ = lean_ctor_get(v_toCold_1838_, 11);
v_hasTrace_1842_ = lean_ctor_get_uint8(v_options_1839_, sizeof(void*)*1);
if (v_hasTrace_1842_ == 0)
{
v___y_1844_ = v_a_1818_;
v___y_1845_ = v_a_1819_;
v___y_1846_ = v_a_1820_;
v___y_1847_ = v_a_1821_;
v___y_1848_ = v_a_1822_;
v___y_1849_ = v_a_1823_;
v___y_1850_ = v_a_1824_;
v___y_1851_ = v_a_1825_;
v___y_1852_ = v_a_1826_;
v___y_1853_ = v_a_1827_;
goto v___jp_1843_;
}
else
{
lean_object* v___x_1866_; lean_object* v___x_1867_; uint8_t v___x_1868_; 
v___x_1866_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___closed__1));
v___x_1867_ = lean_obj_once(&l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___closed__2, &l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___closed__2_once, _init_l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg___closed__2);
v___x_1868_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_1841_, v_options_1839_, v___x_1867_);
if (v___x_1868_ == 0)
{
v___y_1844_ = v_a_1818_;
v___y_1845_ = v_a_1819_;
v___y_1846_ = v_a_1820_;
v___y_1847_ = v_a_1821_;
v___y_1848_ = v_a_1822_;
v___y_1849_ = v_a_1823_;
v___y_1850_ = v_a_1824_;
v___y_1851_ = v_a_1825_;
v___y_1852_ = v_a_1826_;
v___y_1853_ = v_a_1827_;
goto v___jp_1843_;
}
else
{
lean_object* v___x_1869_; 
v___x_1869_ = l_Lean_Meta_Grind_updateLastTag(v_a_1818_, v_a_1819_, v_a_1820_, v_a_1821_, v_a_1822_, v_a_1823_, v_a_1824_, v_a_1825_, v_a_1826_, v_a_1827_);
if (lean_obj_tag(v___x_1869_) == 0)
{
lean_object* v___x_1870_; lean_object* v___x_1871_; lean_object* v___x_1872_; lean_object* v___x_1873_; lean_object* v___x_1874_; lean_object* v___x_1875_; lean_object* v___x_1876_; lean_object* v___x_1877_; lean_object* v___x_1878_; lean_object* v___x_1879_; lean_object* v___x_1880_; lean_object* v___x_1881_; lean_object* v___x_1882_; 
lean_dec_ref_known(v___x_1869_, 1);
v___x_1870_ = lean_obj_once(&l_Lean_Meta_Grind_propagateBeta___closed__1, &l_Lean_Meta_Grind_propagateBeta___closed__1_once, _init_l_Lean_Meta_Grind_propagateBeta___closed__1);
lean_inc_ref(v_fns_1817_);
v___x_1871_ = lean_array_to_list(v_fns_1817_);
v___x_1872_ = lean_box(0);
v___x_1873_ = l_List_mapTR_loop___at___00Lean_Meta_Grind_propagateBeta_spec__2(v___x_1871_, v___x_1872_);
v___x_1874_ = l_Lean_MessageData_ofList(v___x_1873_);
v___x_1875_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1875_, 0, v___x_1870_);
lean_ctor_set(v___x_1875_, 1, v___x_1874_);
v___x_1876_ = lean_obj_once(&l_Lean_Meta_Grind_propagateBeta___closed__3, &l_Lean_Meta_Grind_propagateBeta___closed__3_once, _init_l_Lean_Meta_Grind_propagateBeta___closed__3);
v___x_1877_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1877_, 0, v___x_1875_);
lean_ctor_set(v___x_1877_, 1, v___x_1876_);
lean_inc_ref(v_lams_1816_);
v___x_1878_ = lean_array_to_list(v_lams_1816_);
v___x_1879_ = l_List_mapTR_loop___at___00Lean_Meta_Grind_propagateBeta_spec__2(v___x_1878_, v___x_1872_);
v___x_1880_ = l_Lean_MessageData_ofList(v___x_1879_);
v___x_1881_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1881_, 0, v___x_1877_);
lean_ctor_set(v___x_1881_, 1, v___x_1880_);
v___x_1882_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__1___redArg(v___x_1866_, v___x_1881_, v_a_1824_, v_a_1825_, v_a_1826_, v_a_1827_);
if (lean_obj_tag(v___x_1882_) == 0)
{
lean_dec_ref_known(v___x_1882_, 1);
v___y_1844_ = v_a_1818_;
v___y_1845_ = v_a_1819_;
v___y_1846_ = v_a_1820_;
v___y_1847_ = v_a_1821_;
v___y_1848_ = v_a_1822_;
v___y_1849_ = v_a_1823_;
v___y_1850_ = v_a_1824_;
v___y_1851_ = v_a_1825_;
v___y_1852_ = v_a_1826_;
v___y_1853_ = v_a_1827_;
goto v___jp_1843_;
}
else
{
lean_dec(v_a_1840_);
lean_dec_ref(v_fns_1817_);
lean_dec_ref(v_lams_1816_);
return v___x_1882_;
}
}
else
{
lean_dec(v_a_1840_);
lean_dec_ref(v_fns_1817_);
lean_dec_ref(v_lams_1816_);
return v___x_1869_;
}
}
}
v___jp_1843_:
{
lean_object* v___x_1854_; size_t v_sz_1855_; size_t v___x_1856_; lean_object* v___x_1857_; 
v___x_1854_ = lean_box(0);
v_sz_1855_ = lean_array_size(v_fns_1817_);
v___x_1856_ = ((size_t)0ULL);
v___x_1857_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_propagateBeta_spec__3(v_a_1840_, v_lams_1816_, v_fns_1817_, v_sz_1855_, v___x_1856_, v___x_1854_, v___y_1844_, v___y_1845_, v___y_1846_, v___y_1847_, v___y_1848_, v___y_1849_, v___y_1850_, v___y_1851_, v___y_1852_, v___y_1853_);
lean_dec_ref(v_fns_1817_);
lean_dec_ref(v_lams_1816_);
lean_dec(v_a_1840_);
if (lean_obj_tag(v___x_1857_) == 0)
{
lean_object* v___x_1859_; uint8_t v_isShared_1860_; uint8_t v_isSharedCheck_1864_; 
v_isSharedCheck_1864_ = !lean_is_exclusive(v___x_1857_);
if (v_isSharedCheck_1864_ == 0)
{
lean_object* v_unused_1865_; 
v_unused_1865_ = lean_ctor_get(v___x_1857_, 0);
lean_dec(v_unused_1865_);
v___x_1859_ = v___x_1857_;
v_isShared_1860_ = v_isSharedCheck_1864_;
goto v_resetjp_1858_;
}
else
{
lean_dec(v___x_1857_);
v___x_1859_ = lean_box(0);
v_isShared_1860_ = v_isSharedCheck_1864_;
goto v_resetjp_1858_;
}
v_resetjp_1858_:
{
lean_object* v___x_1862_; 
if (v_isShared_1860_ == 0)
{
lean_ctor_set(v___x_1859_, 0, v___x_1854_);
v___x_1862_ = v___x_1859_;
goto v_reusejp_1861_;
}
else
{
lean_object* v_reuseFailAlloc_1863_; 
v_reuseFailAlloc_1863_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1863_, 0, v___x_1854_);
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
return v___x_1857_;
}
}
}
else
{
lean_object* v_a_1883_; lean_object* v___x_1885_; uint8_t v_isShared_1886_; uint8_t v_isSharedCheck_1890_; 
lean_dec_ref(v_fns_1817_);
lean_dec_ref(v_lams_1816_);
v_a_1883_ = lean_ctor_get(v___x_1837_, 0);
v_isSharedCheck_1890_ = !lean_is_exclusive(v___x_1837_);
if (v_isSharedCheck_1890_ == 0)
{
v___x_1885_ = v___x_1837_;
v_isShared_1886_ = v_isSharedCheck_1890_;
goto v_resetjp_1884_;
}
else
{
lean_inc(v_a_1883_);
lean_dec(v___x_1837_);
v___x_1885_ = lean_box(0);
v_isShared_1886_ = v_isSharedCheck_1890_;
goto v_resetjp_1884_;
}
v_resetjp_1884_:
{
lean_object* v___x_1888_; 
if (v_isShared_1886_ == 0)
{
v___x_1888_ = v___x_1885_;
goto v_reusejp_1887_;
}
else
{
lean_object* v_reuseFailAlloc_1889_; 
v_reuseFailAlloc_1889_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1889_, 0, v_a_1883_);
v___x_1888_ = v_reuseFailAlloc_1889_;
goto v_reusejp_1887_;
}
v_reusejp_1887_:
{
return v___x_1888_;
}
}
}
}
else
{
lean_object* v___x_1891_; lean_object* v___x_1892_; 
lean_dec_ref(v_fns_1817_);
lean_dec_ref(v_lams_1816_);
v___x_1891_ = lean_box(0);
v___x_1892_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1892_, 0, v___x_1891_);
return v___x_1892_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_propagateBeta___boxed(lean_object* v_lams_1893_, lean_object* v_fns_1894_, lean_object* v_a_1895_, lean_object* v_a_1896_, lean_object* v_a_1897_, lean_object* v_a_1898_, lean_object* v_a_1899_, lean_object* v_a_1900_, lean_object* v_a_1901_, lean_object* v_a_1902_, lean_object* v_a_1903_, lean_object* v_a_1904_, lean_object* v_a_1905_){
_start:
{
lean_object* v_res_1906_; 
v_res_1906_ = l_Lean_Meta_Grind_propagateBeta(v_lams_1893_, v_fns_1894_, v_a_1895_, v_a_1896_, v_a_1897_, v_a_1898_, v_a_1899_, v_a_1900_, v_a_1901_, v_a_1902_, v_a_1903_, v_a_1904_);
lean_dec(v_a_1904_);
lean_dec_ref(v_a_1903_);
lean_dec(v_a_1902_);
lean_dec_ref(v_a_1901_);
lean_dec(v_a_1900_);
lean_dec_ref(v_a_1899_);
lean_dec(v_a_1898_);
lean_dec_ref(v_a_1897_);
lean_dec(v_a_1896_);
lean_dec(v_a_1895_);
return v_res_1906_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat(lean_object* v_a_1907_, lean_object* v_a_1908_, lean_object* v_lams_1909_, lean_object* v_inst_1910_, lean_object* v_fst_1911_, lean_object* v_snd_1912_, lean_object* v___y_1913_, lean_object* v___y_1914_, lean_object* v___y_1915_, lean_object* v___y_1916_, lean_object* v___y_1917_, lean_object* v___y_1918_, lean_object* v___y_1919_, lean_object* v___y_1920_, lean_object* v___y_1921_, lean_object* v___y_1922_){
_start:
{
lean_object* v___x_1924_; 
v___x_1924_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg(v_a_1907_, v_a_1908_, v_lams_1909_, v_fst_1911_, v_snd_1912_, v___y_1913_, v___y_1914_, v___y_1915_, v___y_1916_, v___y_1917_, v___y_1918_, v___y_1919_, v___y_1920_, v___y_1921_, v___y_1922_);
return v___x_1924_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___boxed(lean_object** _args){
lean_object* v_a_1925_ = _args[0];
lean_object* v_a_1926_ = _args[1];
lean_object* v_lams_1927_ = _args[2];
lean_object* v_inst_1928_ = _args[3];
lean_object* v_fst_1929_ = _args[4];
lean_object* v_snd_1930_ = _args[5];
lean_object* v___y_1931_ = _args[6];
lean_object* v___y_1932_ = _args[7];
lean_object* v___y_1933_ = _args[8];
lean_object* v___y_1934_ = _args[9];
lean_object* v___y_1935_ = _args[10];
lean_object* v___y_1936_ = _args[11];
lean_object* v___y_1937_ = _args[12];
lean_object* v___y_1938_ = _args[13];
lean_object* v___y_1939_ = _args[14];
lean_object* v___y_1940_ = _args[15];
lean_object* v___y_1941_ = _args[16];
_start:
{
lean_object* v_res_1942_; 
v_res_1942_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat(v_a_1925_, v_a_1926_, v_lams_1927_, v_inst_1928_, v_fst_1929_, v_snd_1930_, v___y_1931_, v___y_1932_, v___y_1933_, v___y_1934_, v___y_1935_, v___y_1936_, v___y_1937_, v___y_1938_, v___y_1939_, v___y_1940_);
lean_dec(v___y_1940_);
lean_dec_ref(v___y_1939_);
lean_dec(v___y_1938_);
lean_dec_ref(v___y_1937_);
lean_dec(v___y_1936_);
lean_dec_ref(v___y_1935_);
lean_dec(v___y_1934_);
lean_dec_ref(v___y_1933_);
lean_dec(v___y_1932_);
lean_dec(v___y_1931_);
lean_dec_ref(v_lams_1927_);
lean_dec_ref(v_a_1926_);
lean_dec_ref(v_a_1925_);
return v_res_1942_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0(lean_object* v_a_1943_, lean_object* v_a_1944_, lean_object* v_lams_1945_, lean_object* v_inst_1946_, lean_object* v_a_1947_, lean_object* v___y_1948_, lean_object* v___y_1949_, lean_object* v___y_1950_, lean_object* v___y_1951_, lean_object* v___y_1952_, lean_object* v___y_1953_, lean_object* v___y_1954_, lean_object* v___y_1955_, lean_object* v___y_1956_, lean_object* v___y_1957_){
_start:
{
lean_object* v___f_1959_; lean_object* v___f_1960_; lean_object* v___x_1961_; 
v___f_1959_ = lean_ctor_get(v_a_1947_, 0);
lean_inc(v___f_1959_);
v___f_1960_ = lean_ctor_get(v_a_1947_, 1);
lean_inc(v___f_1960_);
lean_dec_ref(v_a_1947_);
v___x_1961_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___flat___redArg(v_a_1943_, v_a_1944_, v_lams_1945_, v___f_1959_, v___f_1960_, v___y_1948_, v___y_1949_, v___y_1950_, v___y_1951_, v___y_1952_, v___y_1953_, v___y_1954_, v___y_1955_, v___y_1956_, v___y_1957_);
return v___x_1961_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0___boxed(lean_object* v_a_1962_, lean_object* v_a_1963_, lean_object* v_lams_1964_, lean_object* v_inst_1965_, lean_object* v_a_1966_, lean_object* v___y_1967_, lean_object* v___y_1968_, lean_object* v___y_1969_, lean_object* v___y_1970_, lean_object* v___y_1971_, lean_object* v___y_1972_, lean_object* v___y_1973_, lean_object* v___y_1974_, lean_object* v___y_1975_, lean_object* v___y_1976_, lean_object* v___y_1977_){
_start:
{
lean_object* v_res_1978_; 
v_res_1978_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_Grind_propagateBeta_spec__0(v_a_1962_, v_a_1963_, v_lams_1964_, v_inst_1965_, v_a_1966_, v___y_1967_, v___y_1968_, v___y_1969_, v___y_1970_, v___y_1971_, v___y_1972_, v___y_1973_, v___y_1974_, v___y_1975_, v___y_1976_);
lean_dec(v___y_1976_);
lean_dec_ref(v___y_1975_);
lean_dec(v___y_1974_);
lean_dec_ref(v___y_1973_);
lean_dec(v___y_1972_);
lean_dec_ref(v___y_1971_);
lean_dec(v___y_1970_);
lean_dec_ref(v___y_1969_);
lean_dec(v___y_1968_);
lean_dec(v___y_1967_);
lean_dec_ref(v_lams_1964_);
lean_dec_ref(v_a_1963_);
lean_dec_ref(v_a_1962_);
return v_res_1978_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_propagateBeta_spec__1(lean_object* v_a_1979_, lean_object* v_lams_1980_, lean_object* v_as_1981_, lean_object* v_as_x27_1982_, lean_object* v_b_1983_, lean_object* v_a_1984_, lean_object* v___y_1985_, lean_object* v___y_1986_, lean_object* v___y_1987_, lean_object* v___y_1988_, lean_object* v___y_1989_, lean_object* v___y_1990_, lean_object* v___y_1991_, lean_object* v___y_1992_, lean_object* v___y_1993_, lean_object* v___y_1994_){
_start:
{
lean_object* v___x_1996_; 
v___x_1996_ = l_List_forIn_x27_loop___at___00Lean_Meta_Grind_propagateBeta_spec__1___redArg(v_a_1979_, v_lams_1980_, v_as_1981_, v_as_x27_1982_, v_b_1983_, v___y_1985_, v___y_1986_, v___y_1987_, v___y_1988_, v___y_1989_, v___y_1990_, v___y_1991_, v___y_1992_, v___y_1993_, v___y_1994_);
return v___x_1996_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_propagateBeta_spec__1___boxed(lean_object** _args){
lean_object* v_a_1997_ = _args[0];
lean_object* v_lams_1998_ = _args[1];
lean_object* v_as_1999_ = _args[2];
lean_object* v_as_x27_2000_ = _args[3];
lean_object* v_b_2001_ = _args[4];
lean_object* v_a_2002_ = _args[5];
lean_object* v___y_2003_ = _args[6];
lean_object* v___y_2004_ = _args[7];
lean_object* v___y_2005_ = _args[8];
lean_object* v___y_2006_ = _args[9];
lean_object* v___y_2007_ = _args[10];
lean_object* v___y_2008_ = _args[11];
lean_object* v___y_2009_ = _args[12];
lean_object* v___y_2010_ = _args[13];
lean_object* v___y_2011_ = _args[14];
lean_object* v___y_2012_ = _args[15];
lean_object* v___y_2013_ = _args[16];
_start:
{
lean_object* v_res_2014_; 
v_res_2014_ = l_List_forIn_x27_loop___at___00Lean_Meta_Grind_propagateBeta_spec__1(v_a_1997_, v_lams_1998_, v_as_1999_, v_as_x27_2000_, v_b_2001_, v_a_2002_, v___y_2003_, v___y_2004_, v___y_2005_, v___y_2006_, v___y_2007_, v___y_2008_, v___y_2009_, v___y_2010_, v___y_2011_, v___y_2012_);
lean_dec(v___y_2012_);
lean_dec_ref(v___y_2011_);
lean_dec(v___y_2010_);
lean_dec_ref(v___y_2009_);
lean_dec(v___y_2008_);
lean_dec_ref(v___y_2007_);
lean_dec(v___y_2006_);
lean_dec_ref(v___y_2005_);
lean_dec(v___y_2004_);
lean_dec(v___y_2003_);
lean_dec(v_as_x27_2000_);
lean_dec(v_as_1999_);
lean_dec_ref(v_lams_1998_);
lean_dec_ref(v_a_1997_);
return v_res_2014_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_Meta_Grind_propagateBeta_spec__1_spec__1(lean_object* v_a_2015_, lean_object* v_lams_2016_, lean_object* v_as_2017_, lean_object* v_as_x27_2018_, lean_object* v_b_2019_, lean_object* v_a_2020_, lean_object* v___y_2021_, lean_object* v___y_2022_, lean_object* v___y_2023_, lean_object* v___y_2024_, lean_object* v___y_2025_, lean_object* v___y_2026_, lean_object* v___y_2027_, lean_object* v___y_2028_, lean_object* v___y_2029_, lean_object* v___y_2030_){
_start:
{
lean_object* v___x_2032_; 
v___x_2032_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_Meta_Grind_propagateBeta_spec__1_spec__1___redArg(v_a_2015_, v_lams_2016_, v_as_x27_2018_, v_b_2019_, v___y_2021_, v___y_2022_, v___y_2023_, v___y_2024_, v___y_2025_, v___y_2026_, v___y_2027_, v___y_2028_, v___y_2029_, v___y_2030_);
return v___x_2032_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_Meta_Grind_propagateBeta_spec__1_spec__1___boxed(lean_object** _args){
lean_object* v_a_2033_ = _args[0];
lean_object* v_lams_2034_ = _args[1];
lean_object* v_as_2035_ = _args[2];
lean_object* v_as_x27_2036_ = _args[3];
lean_object* v_b_2037_ = _args[4];
lean_object* v_a_2038_ = _args[5];
lean_object* v___y_2039_ = _args[6];
lean_object* v___y_2040_ = _args[7];
lean_object* v___y_2041_ = _args[8];
lean_object* v___y_2042_ = _args[9];
lean_object* v___y_2043_ = _args[10];
lean_object* v___y_2044_ = _args[11];
lean_object* v___y_2045_ = _args[12];
lean_object* v___y_2046_ = _args[13];
lean_object* v___y_2047_ = _args[14];
lean_object* v___y_2048_ = _args[15];
lean_object* v___y_2049_ = _args[16];
_start:
{
lean_object* v_res_2050_; 
v_res_2050_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_Meta_Grind_propagateBeta_spec__1_spec__1(v_a_2033_, v_lams_2034_, v_as_2035_, v_as_x27_2036_, v_b_2037_, v_a_2038_, v___y_2039_, v___y_2040_, v___y_2041_, v___y_2042_, v___y_2043_, v___y_2044_, v___y_2045_, v___y_2046_, v___y_2047_, v___y_2048_);
lean_dec(v___y_2048_);
lean_dec_ref(v___y_2047_);
lean_dec(v___y_2046_);
lean_dec_ref(v___y_2045_);
lean_dec(v___y_2044_);
lean_dec_ref(v___y_2043_);
lean_dec(v___y_2042_);
lean_dec_ref(v___y_2041_);
lean_dec(v___y_2040_);
lean_dec(v___y_2039_);
lean_dec(v_as_x27_2036_);
lean_dec(v_as_2035_);
lean_dec_ref(v_lams_2034_);
lean_dec_ref(v_a_2033_);
return v_res_2050_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_getFunWithGivenDomain_x3f_spec__0(lean_object* v_d_2054_, lean_object* v_as_2055_, size_t v_sz_2056_, size_t v_i_2057_, lean_object* v_b_2058_){
_start:
{
uint8_t v___x_2059_; 
v___x_2059_ = lean_usize_dec_lt(v_i_2057_, v_sz_2056_);
if (v___x_2059_ == 0)
{
lean_inc_ref(v_b_2058_);
return v_b_2058_;
}
else
{
lean_object* v_a_2061_; lean_object* v___x_2065_; lean_object* v___x_2066_; lean_object* v_a_2067_; 
v___x_2065_ = lean_box(0);
v___x_2066_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_getFunWithGivenDomain_x3f_spec__0___closed__0));
v_a_2067_ = lean_array_uget_borrowed(v_as_2055_, v_i_2057_);
if (lean_obj_tag(v_a_2067_) == 6)
{
lean_object* v_binderType_2068_; size_t v___x_2069_; size_t v___x_2070_; uint8_t v___x_2071_; 
v_binderType_2068_ = lean_ctor_get(v_a_2067_, 1);
v___x_2069_ = lean_ptr_addr(v_d_2054_);
v___x_2070_ = lean_ptr_addr(v_binderType_2068_);
v___x_2071_ = lean_usize_dec_eq(v___x_2069_, v___x_2070_);
if (v___x_2071_ == 0)
{
v_a_2061_ = v___x_2066_;
goto v___jp_2060_;
}
else
{
lean_object* v___x_2072_; lean_object* v___x_2073_; lean_object* v___x_2074_; 
lean_inc_ref(v_a_2067_);
v___x_2072_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2072_, 0, v_a_2067_);
v___x_2073_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2073_, 0, v___x_2072_);
v___x_2074_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2074_, 0, v___x_2073_);
lean_ctor_set(v___x_2074_, 1, v___x_2065_);
return v___x_2074_;
}
}
else
{
v_a_2061_ = v___x_2066_;
goto v___jp_2060_;
}
v___jp_2060_:
{
size_t v___x_2062_; size_t v___x_2063_; 
v___x_2062_ = ((size_t)1ULL);
v___x_2063_ = lean_usize_add(v_i_2057_, v___x_2062_);
v_i_2057_ = v___x_2063_;
v_b_2058_ = v_a_2061_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_getFunWithGivenDomain_x3f_spec__0___boxed(lean_object* v_d_2075_, lean_object* v_as_2076_, lean_object* v_sz_2077_, lean_object* v_i_2078_, lean_object* v_b_2079_){
_start:
{
size_t v_sz_boxed_2080_; size_t v_i_boxed_2081_; lean_object* v_res_2082_; 
v_sz_boxed_2080_ = lean_unbox_usize(v_sz_2077_);
lean_dec(v_sz_2077_);
v_i_boxed_2081_ = lean_unbox_usize(v_i_2078_);
lean_dec(v_i_2078_);
v_res_2082_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_getFunWithGivenDomain_x3f_spec__0(v_d_2075_, v_as_2076_, v_sz_boxed_2080_, v_i_boxed_2081_, v_b_2079_);
lean_dec_ref(v_b_2079_);
lean_dec_ref(v_as_2076_);
lean_dec_ref(v_d_2075_);
return v_res_2082_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_getFunWithGivenDomain_x3f(lean_object* v_lams_2083_, lean_object* v_d_2084_){
_start:
{
lean_object* v___x_2085_; lean_object* v___x_2086_; size_t v_sz_2087_; size_t v___x_2088_; lean_object* v___x_2089_; lean_object* v_fst_2090_; 
v___x_2085_ = lean_box(0);
v___x_2086_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_getFunWithGivenDomain_x3f_spec__0___closed__0));
v_sz_2087_ = lean_array_size(v_lams_2083_);
v___x_2088_ = ((size_t)0ULL);
v___x_2089_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_getFunWithGivenDomain_x3f_spec__0(v_d_2084_, v_lams_2083_, v_sz_2087_, v___x_2088_, v___x_2086_);
v_fst_2090_ = lean_ctor_get(v___x_2089_, 0);
lean_inc(v_fst_2090_);
lean_dec_ref(v___x_2089_);
if (lean_obj_tag(v_fst_2090_) == 0)
{
return v___x_2085_;
}
else
{
lean_object* v_val_2091_; 
v_val_2091_ = lean_ctor_get(v_fst_2090_, 0);
lean_inc(v_val_2091_);
lean_dec_ref_known(v_fst_2090_, 1);
return v_val_2091_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_getFunWithGivenDomain_x3f___boxed(lean_object* v_lams_2092_, lean_object* v_d_2093_){
_start:
{
lean_object* v_res_2094_; 
v_res_2094_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_getFunWithGivenDomain_x3f(v_lams_2092_, v_d_2093_);
lean_dec_ref(v_d_2093_);
lean_dec_ref(v_lams_2092_);
return v_res_2094_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_propagateUnitConstFuns_spec__0(lean_object* v_lams_u2082_2105_, lean_object* v_as_2106_, size_t v_sz_2107_, size_t v_i_2108_, lean_object* v_b_2109_, lean_object* v___y_2110_, lean_object* v___y_2111_, lean_object* v___y_2112_, lean_object* v___y_2113_, lean_object* v___y_2114_, lean_object* v___y_2115_, lean_object* v___y_2116_, lean_object* v___y_2117_, lean_object* v___y_2118_, lean_object* v___y_2119_){
_start:
{
uint8_t v___x_2121_; 
v___x_2121_ = lean_usize_dec_lt(v_i_2108_, v_sz_2107_);
if (v___x_2121_ == 0)
{
lean_object* v___x_2122_; 
v___x_2122_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2122_, 0, v_b_2109_);
return v___x_2122_;
}
else
{
lean_object* v_a_2124_; lean_object* v___x_2128_; lean_object* v_a_2129_; 
v___x_2128_ = lean_box(0);
v_a_2129_ = lean_array_uget_borrowed(v_as_2106_, v_i_2108_);
if (lean_obj_tag(v_a_2129_) == 6)
{
lean_object* v_binderType_2130_; lean_object* v_body_2131_; lean_object* v___x_2132_; 
v_binderType_2130_ = lean_ctor_get(v_a_2129_, 1);
v_body_2131_ = lean_ctor_get(v_a_2129_, 2);
lean_inc_ref(v_binderType_2130_);
v___x_2132_ = l_Lean_Meta_getLevel(v_binderType_2130_, v___y_2116_, v___y_2117_, v___y_2118_, v___y_2119_);
if (lean_obj_tag(v___x_2132_) == 0)
{
lean_object* v_a_2133_; lean_object* v___x_2134_; lean_object* v___x_2135_; lean_object* v___x_2136_; lean_object* v___x_2137_; lean_object* v___x_2138_; lean_object* v___x_2139_; lean_object* v___x_2140_; 
v_a_2133_ = lean_ctor_get(v___x_2132_, 0);
lean_inc(v_a_2133_);
lean_dec_ref_known(v___x_2132_, 1);
v___x_2134_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_propagateUnitConstFuns_spec__0___closed__1));
v___x_2135_ = lean_box(0);
v___x_2136_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2136_, 0, v_a_2133_);
lean_ctor_set(v___x_2136_, 1, v___x_2135_);
lean_inc_ref(v___x_2136_);
v___x_2137_ = l_Lean_mkConst(v___x_2134_, v___x_2136_);
lean_inc_ref(v_binderType_2130_);
v___x_2138_ = l_Lean_Expr_app___override(v___x_2137_, v_binderType_2130_);
v___x_2139_ = lean_box(0);
v___x_2140_ = l_Lean_Meta_synthInstance_x3f(v___x_2138_, v___x_2139_, v___y_2116_, v___y_2117_, v___y_2118_, v___y_2119_);
if (lean_obj_tag(v___x_2140_) == 0)
{
lean_object* v_a_2141_; 
v_a_2141_ = lean_ctor_get(v___x_2140_, 0);
lean_inc(v_a_2141_);
lean_dec_ref_known(v___x_2140_, 1);
if (lean_obj_tag(v_a_2141_) == 1)
{
lean_object* v_val_2142_; lean_object* v___y_2144_; lean_object* v___y_2145_; lean_object* v___y_2146_; lean_object* v___y_2147_; lean_object* v___y_2148_; lean_object* v___y_2149_; lean_object* v___y_2150_; lean_object* v___y_2151_; lean_object* v___y_2152_; lean_object* v___y_2153_; uint8_t v___x_2205_; 
v_val_2142_ = lean_ctor_get(v_a_2141_, 0);
lean_inc(v_val_2142_);
lean_dec_ref_known(v_a_2141_, 1);
v___x_2205_ = l_Lean_Expr_hasLooseBVars(v_body_2131_);
if (v___x_2205_ == 0)
{
v___y_2144_ = v___y_2110_;
v___y_2145_ = v___y_2111_;
v___y_2146_ = v___y_2112_;
v___y_2147_ = v___y_2113_;
v___y_2148_ = v___y_2114_;
v___y_2149_ = v___y_2115_;
v___y_2150_ = v___y_2116_;
v___y_2151_ = v___y_2117_;
v___y_2152_ = v___y_2118_;
v___y_2153_ = v___y_2119_;
goto v___jp_2143_;
}
else
{
lean_object* v___x_2206_; lean_object* v___x_2207_; lean_object* v___x_2208_; lean_object* v___x_2209_; 
v___x_2206_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_propagateUnitConstFuns_spec__0___closed__5));
lean_inc_ref(v___x_2136_);
v___x_2207_ = l_Lean_mkConst(v___x_2206_, v___x_2136_);
lean_inc_ref(v_binderType_2130_);
v___x_2208_ = l_Lean_Expr_app___override(v___x_2207_, v_binderType_2130_);
v___x_2209_ = l_Lean_Meta_synthInstance_x3f(v___x_2208_, v___x_2139_, v___y_2116_, v___y_2117_, v___y_2118_, v___y_2119_);
if (lean_obj_tag(v___x_2209_) == 0)
{
lean_object* v_a_2210_; 
v_a_2210_ = lean_ctor_get(v___x_2209_, 0);
lean_inc(v_a_2210_);
lean_dec_ref_known(v___x_2209_, 1);
if (lean_obj_tag(v_a_2210_) == 0)
{
lean_dec(v_val_2142_);
lean_dec_ref_known(v___x_2136_, 2);
v_a_2124_ = v___x_2128_;
goto v___jp_2123_;
}
else
{
lean_dec_ref_known(v_a_2210_, 1);
v___y_2144_ = v___y_2110_;
v___y_2145_ = v___y_2111_;
v___y_2146_ = v___y_2112_;
v___y_2147_ = v___y_2113_;
v___y_2148_ = v___y_2114_;
v___y_2149_ = v___y_2115_;
v___y_2150_ = v___y_2116_;
v___y_2151_ = v___y_2117_;
v___y_2152_ = v___y_2118_;
v___y_2153_ = v___y_2119_;
goto v___jp_2143_;
}
}
else
{
lean_object* v_a_2211_; lean_object* v___x_2213_; uint8_t v_isShared_2214_; uint8_t v_isSharedCheck_2218_; 
lean_dec(v_val_2142_);
lean_dec_ref_known(v___x_2136_, 2);
v_a_2211_ = lean_ctor_get(v___x_2209_, 0);
v_isSharedCheck_2218_ = !lean_is_exclusive(v___x_2209_);
if (v_isSharedCheck_2218_ == 0)
{
v___x_2213_ = v___x_2209_;
v_isShared_2214_ = v_isSharedCheck_2218_;
goto v_resetjp_2212_;
}
else
{
lean_inc(v_a_2211_);
lean_dec(v___x_2209_);
v___x_2213_ = lean_box(0);
v_isShared_2214_ = v_isSharedCheck_2218_;
goto v_resetjp_2212_;
}
v_resetjp_2212_:
{
lean_object* v___x_2216_; 
if (v_isShared_2214_ == 0)
{
v___x_2216_ = v___x_2213_;
goto v_reusejp_2215_;
}
else
{
lean_object* v_reuseFailAlloc_2217_; 
v_reuseFailAlloc_2217_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2217_, 0, v_a_2211_);
v___x_2216_ = v_reuseFailAlloc_2217_;
goto v_reusejp_2215_;
}
v_reusejp_2215_:
{
return v___x_2216_;
}
}
}
}
v___jp_2143_:
{
lean_object* v___x_2154_; 
v___x_2154_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_getFunWithGivenDomain_x3f(v_lams_u2082_2105_, v_binderType_2130_);
if (lean_obj_tag(v___x_2154_) == 1)
{
lean_object* v_val_2155_; 
v_val_2155_ = lean_ctor_get(v___x_2154_, 0);
lean_inc(v_val_2155_);
lean_dec_ref_known(v___x_2154_, 1);
if (lean_obj_tag(v_val_2155_) == 6)
{
lean_object* v_body_2156_; lean_object* v___x_2157_; lean_object* v___x_2158_; lean_object* v___x_2159_; lean_object* v___x_2160_; 
v_body_2156_ = lean_ctor_get(v_val_2155_, 2);
v___x_2157_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_propagateUnitConstFuns_spec__0___closed__3));
v___x_2158_ = l_Lean_mkConst(v___x_2157_, v___x_2136_);
lean_inc_ref(v_binderType_2130_);
v___x_2159_ = l_Lean_mkAppB(v___x_2158_, v_binderType_2130_, v_val_2142_);
v___x_2160_ = l_Lean_Meta_Grind_preprocessLight___redArg(v___x_2159_, v___y_2145_, v___y_2146_, v___y_2147_, v___y_2148_, v___y_2149_, v___y_2150_, v___y_2151_, v___y_2152_, v___y_2153_);
if (lean_obj_tag(v___x_2160_) == 0)
{
lean_object* v_a_2161_; lean_object* v___x_2162_; lean_object* v___x_2163_; lean_object* v___x_2164_; 
v_a_2161_ = lean_ctor_get(v___x_2160_, 0);
lean_inc(v_a_2161_);
lean_dec_ref_known(v___x_2160_, 1);
v___x_2162_ = lean_expr_instantiate1(v_body_2131_, v_a_2161_);
v___x_2163_ = lean_expr_instantiate1(v_body_2156_, v_a_2161_);
lean_inc(v___y_2153_);
lean_inc_ref(v___y_2152_);
lean_inc(v___y_2151_);
lean_inc_ref(v___y_2150_);
lean_inc(v___y_2149_);
lean_inc_ref(v___y_2148_);
lean_inc(v___y_2147_);
lean_inc_ref(v___y_2146_);
lean_inc(v___y_2145_);
lean_inc(v___y_2144_);
lean_inc_ref(v_a_2129_);
v___x_2164_ = lean_grind_mk_eq_proof(v_a_2129_, v_val_2155_, v___y_2144_, v___y_2145_, v___y_2146_, v___y_2147_, v___y_2148_, v___y_2149_, v___y_2150_, v___y_2151_, v___y_2152_, v___y_2153_);
if (lean_obj_tag(v___x_2164_) == 0)
{
lean_object* v_a_2165_; lean_object* v___x_2166_; 
v_a_2165_ = lean_ctor_get(v___x_2164_, 0);
lean_inc(v_a_2165_);
lean_dec_ref_known(v___x_2164_, 1);
v___x_2166_ = l_Lean_Meta_mkCongrFun(v_a_2165_, v_a_2161_, v___y_2150_, v___y_2151_, v___y_2152_, v___y_2153_);
if (lean_obj_tag(v___x_2166_) == 0)
{
lean_object* v_a_2167_; lean_object* v___x_2168_; 
v_a_2167_ = lean_ctor_get(v___x_2166_, 0);
lean_inc(v_a_2167_);
lean_dec_ref_known(v___x_2166_, 1);
v___x_2168_ = l_Lean_Meta_mkEq(v___x_2162_, v___x_2163_, v___y_2150_, v___y_2151_, v___y_2152_, v___y_2153_);
if (lean_obj_tag(v___x_2168_) == 0)
{
lean_object* v_a_2169_; lean_object* v___x_2170_; lean_object* v___x_2171_; lean_object* v___x_2172_; 
v_a_2169_ = lean_ctor_get(v___x_2168_, 0);
lean_inc(v_a_2169_);
lean_dec_ref_known(v___x_2168_, 1);
v___x_2170_ = l_Lean_Meta_mkExpectedPropHint(v_a_2167_, v_a_2169_);
v___x_2171_ = lean_unsigned_to_nat(0u);
v___x_2172_ = l_Lean_Meta_Grind_pushNewFact(v___x_2170_, v___x_2171_, v___y_2144_, v___y_2145_, v___y_2146_, v___y_2147_, v___y_2148_, v___y_2149_, v___y_2150_, v___y_2151_, v___y_2152_, v___y_2153_);
if (lean_obj_tag(v___x_2172_) == 0)
{
lean_dec_ref_known(v___x_2172_, 1);
v_a_2124_ = v___x_2128_;
goto v___jp_2123_;
}
else
{
return v___x_2172_;
}
}
else
{
lean_object* v_a_2173_; lean_object* v___x_2175_; uint8_t v_isShared_2176_; uint8_t v_isSharedCheck_2180_; 
lean_dec(v_a_2167_);
v_a_2173_ = lean_ctor_get(v___x_2168_, 0);
v_isSharedCheck_2180_ = !lean_is_exclusive(v___x_2168_);
if (v_isSharedCheck_2180_ == 0)
{
v___x_2175_ = v___x_2168_;
v_isShared_2176_ = v_isSharedCheck_2180_;
goto v_resetjp_2174_;
}
else
{
lean_inc(v_a_2173_);
lean_dec(v___x_2168_);
v___x_2175_ = lean_box(0);
v_isShared_2176_ = v_isSharedCheck_2180_;
goto v_resetjp_2174_;
}
v_resetjp_2174_:
{
lean_object* v___x_2178_; 
if (v_isShared_2176_ == 0)
{
v___x_2178_ = v___x_2175_;
goto v_reusejp_2177_;
}
else
{
lean_object* v_reuseFailAlloc_2179_; 
v_reuseFailAlloc_2179_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2179_, 0, v_a_2173_);
v___x_2178_ = v_reuseFailAlloc_2179_;
goto v_reusejp_2177_;
}
v_reusejp_2177_:
{
return v___x_2178_;
}
}
}
}
else
{
lean_object* v_a_2181_; lean_object* v___x_2183_; uint8_t v_isShared_2184_; uint8_t v_isSharedCheck_2188_; 
lean_dec_ref(v___x_2163_);
lean_dec_ref(v___x_2162_);
v_a_2181_ = lean_ctor_get(v___x_2166_, 0);
v_isSharedCheck_2188_ = !lean_is_exclusive(v___x_2166_);
if (v_isSharedCheck_2188_ == 0)
{
v___x_2183_ = v___x_2166_;
v_isShared_2184_ = v_isSharedCheck_2188_;
goto v_resetjp_2182_;
}
else
{
lean_inc(v_a_2181_);
lean_dec(v___x_2166_);
v___x_2183_ = lean_box(0);
v_isShared_2184_ = v_isSharedCheck_2188_;
goto v_resetjp_2182_;
}
v_resetjp_2182_:
{
lean_object* v___x_2186_; 
if (v_isShared_2184_ == 0)
{
v___x_2186_ = v___x_2183_;
goto v_reusejp_2185_;
}
else
{
lean_object* v_reuseFailAlloc_2187_; 
v_reuseFailAlloc_2187_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2187_, 0, v_a_2181_);
v___x_2186_ = v_reuseFailAlloc_2187_;
goto v_reusejp_2185_;
}
v_reusejp_2185_:
{
return v___x_2186_;
}
}
}
}
else
{
lean_object* v_a_2189_; lean_object* v___x_2191_; uint8_t v_isShared_2192_; uint8_t v_isSharedCheck_2196_; 
lean_dec_ref(v___x_2163_);
lean_dec_ref(v___x_2162_);
lean_dec(v_a_2161_);
v_a_2189_ = lean_ctor_get(v___x_2164_, 0);
v_isSharedCheck_2196_ = !lean_is_exclusive(v___x_2164_);
if (v_isSharedCheck_2196_ == 0)
{
v___x_2191_ = v___x_2164_;
v_isShared_2192_ = v_isSharedCheck_2196_;
goto v_resetjp_2190_;
}
else
{
lean_inc(v_a_2189_);
lean_dec(v___x_2164_);
v___x_2191_ = lean_box(0);
v_isShared_2192_ = v_isSharedCheck_2196_;
goto v_resetjp_2190_;
}
v_resetjp_2190_:
{
lean_object* v___x_2194_; 
if (v_isShared_2192_ == 0)
{
v___x_2194_ = v___x_2191_;
goto v_reusejp_2193_;
}
else
{
lean_object* v_reuseFailAlloc_2195_; 
v_reuseFailAlloc_2195_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2195_, 0, v_a_2189_);
v___x_2194_ = v_reuseFailAlloc_2195_;
goto v_reusejp_2193_;
}
v_reusejp_2193_:
{
return v___x_2194_;
}
}
}
}
else
{
lean_object* v_a_2197_; lean_object* v___x_2199_; uint8_t v_isShared_2200_; uint8_t v_isSharedCheck_2204_; 
lean_dec_ref_known(v_val_2155_, 3);
v_a_2197_ = lean_ctor_get(v___x_2160_, 0);
v_isSharedCheck_2204_ = !lean_is_exclusive(v___x_2160_);
if (v_isSharedCheck_2204_ == 0)
{
v___x_2199_ = v___x_2160_;
v_isShared_2200_ = v_isSharedCheck_2204_;
goto v_resetjp_2198_;
}
else
{
lean_inc(v_a_2197_);
lean_dec(v___x_2160_);
v___x_2199_ = lean_box(0);
v_isShared_2200_ = v_isSharedCheck_2204_;
goto v_resetjp_2198_;
}
v_resetjp_2198_:
{
lean_object* v___x_2202_; 
if (v_isShared_2200_ == 0)
{
v___x_2202_ = v___x_2199_;
goto v_reusejp_2201_;
}
else
{
lean_object* v_reuseFailAlloc_2203_; 
v_reuseFailAlloc_2203_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2203_, 0, v_a_2197_);
v___x_2202_ = v_reuseFailAlloc_2203_;
goto v_reusejp_2201_;
}
v_reusejp_2201_:
{
return v___x_2202_;
}
}
}
}
else
{
lean_dec(v_val_2155_);
lean_dec(v_val_2142_);
lean_dec_ref_known(v___x_2136_, 2);
v_a_2124_ = v___x_2128_;
goto v___jp_2123_;
}
}
else
{
lean_dec(v___x_2154_);
lean_dec(v_val_2142_);
lean_dec_ref_known(v___x_2136_, 2);
v_a_2124_ = v___x_2128_;
goto v___jp_2123_;
}
}
}
else
{
lean_dec(v_a_2141_);
lean_dec_ref_known(v___x_2136_, 2);
v_a_2124_ = v___x_2128_;
goto v___jp_2123_;
}
}
else
{
lean_object* v_a_2219_; lean_object* v___x_2221_; uint8_t v_isShared_2222_; uint8_t v_isSharedCheck_2226_; 
lean_dec_ref_known(v___x_2136_, 2);
v_a_2219_ = lean_ctor_get(v___x_2140_, 0);
v_isSharedCheck_2226_ = !lean_is_exclusive(v___x_2140_);
if (v_isSharedCheck_2226_ == 0)
{
v___x_2221_ = v___x_2140_;
v_isShared_2222_ = v_isSharedCheck_2226_;
goto v_resetjp_2220_;
}
else
{
lean_inc(v_a_2219_);
lean_dec(v___x_2140_);
v___x_2221_ = lean_box(0);
v_isShared_2222_ = v_isSharedCheck_2226_;
goto v_resetjp_2220_;
}
v_resetjp_2220_:
{
lean_object* v___x_2224_; 
if (v_isShared_2222_ == 0)
{
v___x_2224_ = v___x_2221_;
goto v_reusejp_2223_;
}
else
{
lean_object* v_reuseFailAlloc_2225_; 
v_reuseFailAlloc_2225_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2225_, 0, v_a_2219_);
v___x_2224_ = v_reuseFailAlloc_2225_;
goto v_reusejp_2223_;
}
v_reusejp_2223_:
{
return v___x_2224_;
}
}
}
}
else
{
lean_object* v_a_2227_; lean_object* v___x_2229_; uint8_t v_isShared_2230_; uint8_t v_isSharedCheck_2234_; 
v_a_2227_ = lean_ctor_get(v___x_2132_, 0);
v_isSharedCheck_2234_ = !lean_is_exclusive(v___x_2132_);
if (v_isSharedCheck_2234_ == 0)
{
v___x_2229_ = v___x_2132_;
v_isShared_2230_ = v_isSharedCheck_2234_;
goto v_resetjp_2228_;
}
else
{
lean_inc(v_a_2227_);
lean_dec(v___x_2132_);
v___x_2229_ = lean_box(0);
v_isShared_2230_ = v_isSharedCheck_2234_;
goto v_resetjp_2228_;
}
v_resetjp_2228_:
{
lean_object* v___x_2232_; 
if (v_isShared_2230_ == 0)
{
v___x_2232_ = v___x_2229_;
goto v_reusejp_2231_;
}
else
{
lean_object* v_reuseFailAlloc_2233_; 
v_reuseFailAlloc_2233_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2233_, 0, v_a_2227_);
v___x_2232_ = v_reuseFailAlloc_2233_;
goto v_reusejp_2231_;
}
v_reusejp_2231_:
{
return v___x_2232_;
}
}
}
}
else
{
v_a_2124_ = v___x_2128_;
goto v___jp_2123_;
}
v___jp_2123_:
{
size_t v___x_2125_; size_t v___x_2126_; 
v___x_2125_ = ((size_t)1ULL);
v___x_2126_ = lean_usize_add(v_i_2108_, v___x_2125_);
v_i_2108_ = v___x_2126_;
v_b_2109_ = v_a_2124_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_propagateUnitConstFuns_spec__0___boxed(lean_object* v_lams_u2082_2235_, lean_object* v_as_2236_, lean_object* v_sz_2237_, lean_object* v_i_2238_, lean_object* v_b_2239_, lean_object* v___y_2240_, lean_object* v___y_2241_, lean_object* v___y_2242_, lean_object* v___y_2243_, lean_object* v___y_2244_, lean_object* v___y_2245_, lean_object* v___y_2246_, lean_object* v___y_2247_, lean_object* v___y_2248_, lean_object* v___y_2249_, lean_object* v___y_2250_){
_start:
{
size_t v_sz_boxed_2251_; size_t v_i_boxed_2252_; lean_object* v_res_2253_; 
v_sz_boxed_2251_ = lean_unbox_usize(v_sz_2237_);
lean_dec(v_sz_2237_);
v_i_boxed_2252_ = lean_unbox_usize(v_i_2238_);
lean_dec(v_i_2238_);
v_res_2253_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_propagateUnitConstFuns_spec__0(v_lams_u2082_2235_, v_as_2236_, v_sz_boxed_2251_, v_i_boxed_2252_, v_b_2239_, v___y_2240_, v___y_2241_, v___y_2242_, v___y_2243_, v___y_2244_, v___y_2245_, v___y_2246_, v___y_2247_, v___y_2248_, v___y_2249_);
lean_dec(v___y_2249_);
lean_dec_ref(v___y_2248_);
lean_dec(v___y_2247_);
lean_dec_ref(v___y_2246_);
lean_dec(v___y_2245_);
lean_dec_ref(v___y_2244_);
lean_dec(v___y_2243_);
lean_dec_ref(v___y_2242_);
lean_dec(v___y_2241_);
lean_dec(v___y_2240_);
lean_dec_ref(v_as_2236_);
lean_dec_ref(v_lams_u2082_2235_);
return v_res_2253_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_propagateUnitConstFuns(lean_object* v_lams_u2081_2254_, lean_object* v_lams_u2082_2255_, lean_object* v_a_2256_, lean_object* v_a_2257_, lean_object* v_a_2258_, lean_object* v_a_2259_, lean_object* v_a_2260_, lean_object* v_a_2261_, lean_object* v_a_2262_, lean_object* v_a_2263_, lean_object* v_a_2264_, lean_object* v_a_2265_){
_start:
{
lean_object* v___x_2270_; lean_object* v___x_2271_; uint8_t v___x_2272_; 
v___x_2270_ = lean_array_get_size(v_lams_u2081_2254_);
v___x_2271_ = lean_unsigned_to_nat(0u);
v___x_2272_ = lean_nat_dec_eq(v___x_2270_, v___x_2271_);
if (v___x_2272_ == 0)
{
lean_object* v___x_2273_; uint8_t v___x_2274_; 
v___x_2273_ = lean_array_get_size(v_lams_u2082_2255_);
v___x_2274_ = lean_nat_dec_eq(v___x_2273_, v___x_2271_);
if (v___x_2274_ == 0)
{
lean_object* v___x_2275_; size_t v_sz_2276_; size_t v___x_2277_; lean_object* v___x_2278_; 
v___x_2275_ = lean_box(0);
v_sz_2276_ = lean_array_size(v_lams_u2081_2254_);
v___x_2277_ = ((size_t)0ULL);
v___x_2278_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_propagateUnitConstFuns_spec__0(v_lams_u2082_2255_, v_lams_u2081_2254_, v_sz_2276_, v___x_2277_, v___x_2275_, v_a_2256_, v_a_2257_, v_a_2258_, v_a_2259_, v_a_2260_, v_a_2261_, v_a_2262_, v_a_2263_, v_a_2264_, v_a_2265_);
if (lean_obj_tag(v___x_2278_) == 0)
{
lean_object* v___x_2280_; uint8_t v_isShared_2281_; uint8_t v_isSharedCheck_2285_; 
v_isSharedCheck_2285_ = !lean_is_exclusive(v___x_2278_);
if (v_isSharedCheck_2285_ == 0)
{
lean_object* v_unused_2286_; 
v_unused_2286_ = lean_ctor_get(v___x_2278_, 0);
lean_dec(v_unused_2286_);
v___x_2280_ = v___x_2278_;
v_isShared_2281_ = v_isSharedCheck_2285_;
goto v_resetjp_2279_;
}
else
{
lean_dec(v___x_2278_);
v___x_2280_ = lean_box(0);
v_isShared_2281_ = v_isSharedCheck_2285_;
goto v_resetjp_2279_;
}
v_resetjp_2279_:
{
lean_object* v___x_2283_; 
if (v_isShared_2281_ == 0)
{
lean_ctor_set(v___x_2280_, 0, v___x_2275_);
v___x_2283_ = v___x_2280_;
goto v_reusejp_2282_;
}
else
{
lean_object* v_reuseFailAlloc_2284_; 
v_reuseFailAlloc_2284_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2284_, 0, v___x_2275_);
v___x_2283_ = v_reuseFailAlloc_2284_;
goto v_reusejp_2282_;
}
v_reusejp_2282_:
{
return v___x_2283_;
}
}
}
else
{
return v___x_2278_;
}
}
else
{
goto v___jp_2267_;
}
}
else
{
goto v___jp_2267_;
}
v___jp_2267_:
{
lean_object* v___x_2268_; lean_object* v___x_2269_; 
v___x_2268_ = lean_box(0);
v___x_2269_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2269_, 0, v___x_2268_);
return v___x_2269_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_propagateUnitConstFuns___boxed(lean_object* v_lams_u2081_2287_, lean_object* v_lams_u2082_2288_, lean_object* v_a_2289_, lean_object* v_a_2290_, lean_object* v_a_2291_, lean_object* v_a_2292_, lean_object* v_a_2293_, lean_object* v_a_2294_, lean_object* v_a_2295_, lean_object* v_a_2296_, lean_object* v_a_2297_, lean_object* v_a_2298_, lean_object* v_a_2299_){
_start:
{
lean_object* v_res_2300_; 
v_res_2300_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_propagateUnitConstFuns(v_lams_u2081_2287_, v_lams_u2082_2288_, v_a_2289_, v_a_2290_, v_a_2291_, v_a_2292_, v_a_2293_, v_a_2294_, v_a_2295_, v_a_2296_, v_a_2297_, v_a_2298_);
lean_dec(v_a_2298_);
lean_dec_ref(v_a_2297_);
lean_dec(v_a_2296_);
lean_dec_ref(v_a_2295_);
lean_dec(v_a_2294_);
lean_dec_ref(v_a_2293_);
lean_dec(v_a_2292_);
lean_dec_ref(v_a_2291_);
lean_dec(v_a_2290_);
lean_dec(v_a_2289_);
lean_dec_ref(v_lams_u2082_2288_);
lean_dec_ref(v_lams_u2081_2287_);
return v_res_2300_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_isEmpty___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__0___redArg(lean_object* v_x_2301_){
_start:
{
uint8_t v___x_2302_; 
v___x_2302_ = l_Lean_PersistentHashMap_Node_isEmpty___redArg(v_x_2301_);
return v___x_2302_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_isEmpty___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__0___redArg___boxed(lean_object* v_x_2303_){
_start:
{
uint8_t v_res_2304_; lean_object* v_r_2305_; 
v_res_2304_ = l_Lean_PersistentHashMap_isEmpty___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__0___redArg(v_x_2303_);
lean_dec_ref(v_x_2303_);
v_r_2305_ = lean_box(v_res_2304_);
return v_r_2305_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_isEmpty___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__0(lean_object* v_00_u03b2_2306_, lean_object* v_x_2307_){
_start:
{
uint8_t v___x_2308_; 
v___x_2308_ = l_Lean_PersistentHashMap_Node_isEmpty___redArg(v_x_2307_);
return v___x_2308_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_isEmpty___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__0___boxed(lean_object* v_00_u03b2_2309_, lean_object* v_x_2310_){
_start:
{
uint8_t v_res_2311_; lean_object* v_r_2312_; 
v_res_2311_ = l_Lean_PersistentHashMap_isEmpty___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__0(v_00_u03b2_2309_, v_x_2310_);
lean_dec_ref(v_x_2310_);
v_r_2312_ = lean_box(v_res_2311_);
return v_r_2312_;
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__2_spec__3_spec__5_spec__8___usize(lean_object* v_xs_2313_, lean_object* v_v_2314_, size_t v_i_2315_){
_start:
{
lean_object* v_i_2316_; size_t v___x_2317_; uint8_t v___x_2318_; 
v_i_2316_ = lean_usize_to_nat(v_i_2315_);
v___x_2317_ = lean_array_size(v_xs_2313_);
v___x_2318_ = lean_usize_dec_lt(v_i_2315_, v___x_2317_);
if (v___x_2318_ == 0)
{
lean_object* v___x_2319_; 
lean_dec(v_i_2316_);
v___x_2319_ = lean_box(0);
return v___x_2319_;
}
else
{
lean_object* v___x_2320_; size_t v___x_2321_; size_t v___x_2322_; uint8_t v___x_2323_; 
v___x_2320_ = lean_array_uget_borrowed(v_xs_2313_, v_i_2315_);
v___x_2321_ = lean_ptr_addr(v___x_2320_);
v___x_2322_ = lean_ptr_addr(v_v_2314_);
v___x_2323_ = lean_usize_dec_eq(v___x_2321_, v___x_2322_);
if (v___x_2323_ == 0)
{
size_t v___x_2324_; size_t v___x_2325_; 
lean_dec(v_i_2316_);
v___x_2324_ = ((size_t)1ULL);
v___x_2325_ = lean_usize_add(v_i_2315_, v___x_2324_);
v_i_2315_ = v___x_2325_;
goto _start;
}
else
{
lean_object* v___x_2327_; 
v___x_2327_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2327_, 0, v_i_2316_);
return v___x_2327_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__2_spec__3_spec__5_spec__8(lean_object* v_xs_2328_, lean_object* v_v_2329_, lean_object* v_i_2330_){
_start:
{
uint8_t v___x_2331_; 
v___x_2331_ = lean_is_scalar(v_i_2330_);
if (v___x_2331_ == 0)
{
lean_object* v___x_2332_; uint8_t v___x_2333_; 
v___x_2332_ = lean_array_get_size(v_xs_2328_);
v___x_2333_ = lean_nat_dec_lt(v_i_2330_, v___x_2332_);
if (v___x_2333_ == 0)
{
lean_object* v___x_2334_; 
lean_dec(v_i_2330_);
v___x_2334_ = lean_box(0);
return v___x_2334_;
}
else
{
lean_object* v___x_2335_; size_t v___x_2336_; size_t v___x_2337_; uint8_t v___x_2338_; 
v___x_2335_ = lean_array_fget_borrowed(v_xs_2328_, v_i_2330_);
v___x_2336_ = lean_ptr_addr(v___x_2335_);
v___x_2337_ = lean_ptr_addr(v_v_2329_);
v___x_2338_ = lean_usize_dec_eq(v___x_2336_, v___x_2337_);
if (v___x_2338_ == 0)
{
lean_object* v___x_2339_; lean_object* v___x_2340_; 
v___x_2339_ = lean_unsigned_to_nat(1u);
v___x_2340_ = lean_nat_add(v_i_2330_, v___x_2339_);
lean_dec(v_i_2330_);
v_i_2330_ = v___x_2340_;
goto _start;
}
else
{
lean_object* v___x_2342_; 
v___x_2342_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2342_, 0, v_i_2330_);
return v___x_2342_;
}
}
}
else
{
size_t v___x_2343_; lean_object* v___x_2344_; 
v___x_2343_ = lean_usize_of_nat(v_i_2330_);
lean_dec(v_i_2330_);
v___x_2344_ = l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__2_spec__3_spec__5_spec__8___usize(v_xs_2328_, v_v_2329_, v___x_2343_);
return v___x_2344_;
}
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__2_spec__3_spec__5_spec__8___usize___boxed(lean_object* v_xs_2345_, lean_object* v_v_2346_, lean_object* v_i_2347_){
_start:
{
size_t v_i_boxed_2348_; lean_object* v_res_2349_; 
v_i_boxed_2348_ = lean_unbox_usize(v_i_2347_);
lean_dec(v_i_2347_);
v_res_2349_ = l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__2_spec__3_spec__5_spec__8___usize(v_xs_2345_, v_v_2346_, v_i_boxed_2348_);
lean_dec_ref(v_v_2346_);
lean_dec_ref(v_xs_2345_);
return v_res_2349_;
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__2_spec__3_spec__5_spec__8___boxed(lean_object* v_xs_2350_, lean_object* v_v_2351_, lean_object* v_i_2352_){
_start:
{
lean_object* v_res_2353_; 
v_res_2353_ = l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__2_spec__3_spec__5_spec__8(v_xs_2350_, v_v_2351_, v_i_2352_);
lean_dec_ref(v_v_2351_);
lean_dec_ref(v_xs_2350_);
return v_res_2353_;
}
}
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__2_spec__3_spec__5(lean_object* v_xs_2354_, lean_object* v_v_2355_){
_start:
{
lean_object* v___x_2356_; lean_object* v___x_2357_; 
v___x_2356_ = lean_unsigned_to_nat(0u);
v___x_2357_ = l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__2_spec__3_spec__5_spec__8(v_xs_2354_, v_v_2355_, v___x_2356_);
return v___x_2357_;
}
}
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__2_spec__3_spec__5___boxed(lean_object* v_xs_2358_, lean_object* v_v_2359_){
_start:
{
lean_object* v_res_2360_; 
v_res_2360_ = l_Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__2_spec__3_spec__5(v_xs_2358_, v_v_2359_);
lean_dec_ref(v_v_2359_);
lean_dec_ref(v_xs_2358_);
return v_res_2360_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__2_spec__3___redArg(lean_object* v_x_2361_, size_t v_x_2362_, lean_object* v_x_2363_){
_start:
{
if (lean_obj_tag(v_x_2361_) == 0)
{
lean_object* v_es_2364_; lean_object* v___x_2365_; size_t v___x_2366_; size_t v___x_2367_; lean_object* v_j_2368_; lean_object* v_entry_2369_; 
v_es_2364_ = lean_ctor_get(v_x_2361_, 0);
v___x_2365_ = lean_box(2);
v___x_2366_ = ((size_t)31ULL);
v___x_2367_ = lean_usize_land(v_x_2362_, v___x_2366_);
v_j_2368_ = lean_usize_to_nat(v___x_2367_);
v_entry_2369_ = lean_array_get(v___x_2365_, v_es_2364_, v_j_2368_);
switch(lean_obj_tag(v_entry_2369_))
{
case 0:
{
lean_object* v_key_2370_; size_t v___x_2371_; size_t v___x_2372_; uint8_t v___x_2373_; 
v_key_2370_ = lean_ctor_get(v_entry_2369_, 0);
lean_inc(v_key_2370_);
lean_dec_ref_known(v_entry_2369_, 2);
v___x_2371_ = lean_ptr_addr(v_x_2363_);
v___x_2372_ = lean_ptr_addr(v_key_2370_);
lean_dec(v_key_2370_);
v___x_2373_ = lean_usize_dec_eq(v___x_2371_, v___x_2372_);
if (v___x_2373_ == 0)
{
lean_dec(v_j_2368_);
return v_x_2361_;
}
else
{
lean_object* v___x_2375_; uint8_t v_isShared_2376_; uint8_t v_isSharedCheck_2381_; 
lean_inc_ref(v_es_2364_);
v_isSharedCheck_2381_ = !lean_is_exclusive(v_x_2361_);
if (v_isSharedCheck_2381_ == 0)
{
lean_object* v_unused_2382_; 
v_unused_2382_ = lean_ctor_get(v_x_2361_, 0);
lean_dec(v_unused_2382_);
v___x_2375_ = v_x_2361_;
v_isShared_2376_ = v_isSharedCheck_2381_;
goto v_resetjp_2374_;
}
else
{
lean_dec(v_x_2361_);
v___x_2375_ = lean_box(0);
v_isShared_2376_ = v_isSharedCheck_2381_;
goto v_resetjp_2374_;
}
v_resetjp_2374_:
{
lean_object* v___x_2377_; lean_object* v___x_2379_; 
v___x_2377_ = lean_array_set(v_es_2364_, v_j_2368_, v___x_2365_);
lean_dec(v_j_2368_);
if (v_isShared_2376_ == 0)
{
lean_ctor_set(v___x_2375_, 0, v___x_2377_);
v___x_2379_ = v___x_2375_;
goto v_reusejp_2378_;
}
else
{
lean_object* v_reuseFailAlloc_2380_; 
v_reuseFailAlloc_2380_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2380_, 0, v___x_2377_);
v___x_2379_ = v_reuseFailAlloc_2380_;
goto v_reusejp_2378_;
}
v_reusejp_2378_:
{
return v___x_2379_;
}
}
}
}
case 1:
{
lean_object* v___x_2384_; uint8_t v_isShared_2385_; uint8_t v_isSharedCheck_2417_; 
lean_inc_ref(v_es_2364_);
v_isSharedCheck_2417_ = !lean_is_exclusive(v_x_2361_);
if (v_isSharedCheck_2417_ == 0)
{
lean_object* v_unused_2418_; 
v_unused_2418_ = lean_ctor_get(v_x_2361_, 0);
lean_dec(v_unused_2418_);
v___x_2384_ = v_x_2361_;
v_isShared_2385_ = v_isSharedCheck_2417_;
goto v_resetjp_2383_;
}
else
{
lean_dec(v_x_2361_);
v___x_2384_ = lean_box(0);
v_isShared_2385_ = v_isSharedCheck_2417_;
goto v_resetjp_2383_;
}
v_resetjp_2383_:
{
lean_object* v_node_2386_; lean_object* v___x_2388_; uint8_t v_isShared_2389_; uint8_t v_isSharedCheck_2416_; 
v_node_2386_ = lean_ctor_get(v_entry_2369_, 0);
v_isSharedCheck_2416_ = !lean_is_exclusive(v_entry_2369_);
if (v_isSharedCheck_2416_ == 0)
{
v___x_2388_ = v_entry_2369_;
v_isShared_2389_ = v_isSharedCheck_2416_;
goto v_resetjp_2387_;
}
else
{
lean_inc(v_node_2386_);
lean_dec(v_entry_2369_);
v___x_2388_ = lean_box(0);
v_isShared_2389_ = v_isSharedCheck_2416_;
goto v_resetjp_2387_;
}
v_resetjp_2387_:
{
size_t v___x_2390_; lean_object* v_entries_2391_; size_t v___x_2392_; lean_object* v_newNode_2393_; lean_object* v___x_2394_; 
v___x_2390_ = ((size_t)5ULL);
v_entries_2391_ = lean_array_set(v_es_2364_, v_j_2368_, v___x_2365_);
v___x_2392_ = lean_usize_shift_right(v_x_2362_, v___x_2390_);
v_newNode_2393_ = l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__2_spec__3___redArg(v_node_2386_, v___x_2392_, v_x_2363_);
lean_inc_ref(v_newNode_2393_);
v___x_2394_ = l_Lean_PersistentHashMap_isUnaryNode___redArg(v_newNode_2393_);
if (lean_obj_tag(v___x_2394_) == 0)
{
lean_object* v___x_2396_; 
if (v_isShared_2389_ == 0)
{
lean_ctor_set(v___x_2388_, 0, v_newNode_2393_);
v___x_2396_ = v___x_2388_;
goto v_reusejp_2395_;
}
else
{
lean_object* v_reuseFailAlloc_2401_; 
v_reuseFailAlloc_2401_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2401_, 0, v_newNode_2393_);
v___x_2396_ = v_reuseFailAlloc_2401_;
goto v_reusejp_2395_;
}
v_reusejp_2395_:
{
lean_object* v___x_2397_; lean_object* v___x_2399_; 
v___x_2397_ = lean_array_set(v_entries_2391_, v_j_2368_, v___x_2396_);
lean_dec(v_j_2368_);
if (v_isShared_2385_ == 0)
{
lean_ctor_set(v___x_2384_, 0, v___x_2397_);
v___x_2399_ = v___x_2384_;
goto v_reusejp_2398_;
}
else
{
lean_object* v_reuseFailAlloc_2400_; 
v_reuseFailAlloc_2400_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2400_, 0, v___x_2397_);
v___x_2399_ = v_reuseFailAlloc_2400_;
goto v_reusejp_2398_;
}
v_reusejp_2398_:
{
return v___x_2399_;
}
}
}
else
{
lean_object* v_val_2402_; lean_object* v_fst_2403_; lean_object* v_snd_2404_; lean_object* v___x_2406_; uint8_t v_isShared_2407_; uint8_t v_isSharedCheck_2415_; 
lean_dec_ref(v_newNode_2393_);
lean_del_object(v___x_2388_);
v_val_2402_ = lean_ctor_get(v___x_2394_, 0);
lean_inc(v_val_2402_);
lean_dec_ref_known(v___x_2394_, 1);
v_fst_2403_ = lean_ctor_get(v_val_2402_, 0);
v_snd_2404_ = lean_ctor_get(v_val_2402_, 1);
v_isSharedCheck_2415_ = !lean_is_exclusive(v_val_2402_);
if (v_isSharedCheck_2415_ == 0)
{
v___x_2406_ = v_val_2402_;
v_isShared_2407_ = v_isSharedCheck_2415_;
goto v_resetjp_2405_;
}
else
{
lean_inc(v_snd_2404_);
lean_inc(v_fst_2403_);
lean_dec(v_val_2402_);
v___x_2406_ = lean_box(0);
v_isShared_2407_ = v_isSharedCheck_2415_;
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
lean_object* v_reuseFailAlloc_2414_; 
v_reuseFailAlloc_2414_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2414_, 0, v_fst_2403_);
lean_ctor_set(v_reuseFailAlloc_2414_, 1, v_snd_2404_);
v___x_2409_ = v_reuseFailAlloc_2414_;
goto v_reusejp_2408_;
}
v_reusejp_2408_:
{
lean_object* v___x_2410_; lean_object* v___x_2412_; 
v___x_2410_ = lean_array_set(v_entries_2391_, v_j_2368_, v___x_2409_);
lean_dec(v_j_2368_);
if (v_isShared_2385_ == 0)
{
lean_ctor_set(v___x_2384_, 0, v___x_2410_);
v___x_2412_ = v___x_2384_;
goto v_reusejp_2411_;
}
else
{
lean_object* v_reuseFailAlloc_2413_; 
v_reuseFailAlloc_2413_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2413_, 0, v___x_2410_);
v___x_2412_ = v_reuseFailAlloc_2413_;
goto v_reusejp_2411_;
}
v_reusejp_2411_:
{
return v___x_2412_;
}
}
}
}
}
}
}
default: 
{
lean_dec(v_j_2368_);
return v_x_2361_;
}
}
}
else
{
lean_object* v_ks_2419_; lean_object* v_vs_2420_; lean_object* v___x_2422_; uint8_t v_isShared_2423_; uint8_t v_isSharedCheck_2434_; 
v_ks_2419_ = lean_ctor_get(v_x_2361_, 0);
v_vs_2420_ = lean_ctor_get(v_x_2361_, 1);
v_isSharedCheck_2434_ = !lean_is_exclusive(v_x_2361_);
if (v_isSharedCheck_2434_ == 0)
{
v___x_2422_ = v_x_2361_;
v_isShared_2423_ = v_isSharedCheck_2434_;
goto v_resetjp_2421_;
}
else
{
lean_inc(v_vs_2420_);
lean_inc(v_ks_2419_);
lean_dec(v_x_2361_);
v___x_2422_ = lean_box(0);
v_isShared_2423_ = v_isSharedCheck_2434_;
goto v_resetjp_2421_;
}
v_resetjp_2421_:
{
lean_object* v___x_2424_; 
v___x_2424_ = l_Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__2_spec__3_spec__5(v_ks_2419_, v_x_2363_);
if (lean_obj_tag(v___x_2424_) == 0)
{
lean_object* v___x_2426_; 
if (v_isShared_2423_ == 0)
{
v___x_2426_ = v___x_2422_;
goto v_reusejp_2425_;
}
else
{
lean_object* v_reuseFailAlloc_2427_; 
v_reuseFailAlloc_2427_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2427_, 0, v_ks_2419_);
lean_ctor_set(v_reuseFailAlloc_2427_, 1, v_vs_2420_);
v___x_2426_ = v_reuseFailAlloc_2427_;
goto v_reusejp_2425_;
}
v_reusejp_2425_:
{
return v___x_2426_;
}
}
else
{
lean_object* v_val_2428_; lean_object* v_keys_x27_2429_; lean_object* v_vals_x27_2430_; lean_object* v___x_2432_; 
v_val_2428_ = lean_ctor_get(v___x_2424_, 0);
lean_inc_n(v_val_2428_, 2);
lean_dec_ref_known(v___x_2424_, 1);
v_keys_x27_2429_ = l_Array_eraseIdx___redArg(v_ks_2419_, v_val_2428_);
v_vals_x27_2430_ = l_Array_eraseIdx___redArg(v_vs_2420_, v_val_2428_);
if (v_isShared_2423_ == 0)
{
lean_ctor_set(v___x_2422_, 1, v_vals_x27_2430_);
lean_ctor_set(v___x_2422_, 0, v_keys_x27_2429_);
v___x_2432_ = v___x_2422_;
goto v_reusejp_2431_;
}
else
{
lean_object* v_reuseFailAlloc_2433_; 
v_reuseFailAlloc_2433_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2433_, 0, v_keys_x27_2429_);
lean_ctor_set(v_reuseFailAlloc_2433_, 1, v_vals_x27_2430_);
v___x_2432_ = v_reuseFailAlloc_2433_;
goto v_reusejp_2431_;
}
v_reusejp_2431_:
{
return v___x_2432_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__2_spec__3___redArg___boxed(lean_object* v_x_2435_, lean_object* v_x_2436_, lean_object* v_x_2437_){
_start:
{
size_t v_x_19826__boxed_2438_; lean_object* v_res_2439_; 
v_x_19826__boxed_2438_ = lean_unbox_usize(v_x_2436_);
lean_dec(v_x_2436_);
v_res_2439_ = l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__2_spec__3___redArg(v_x_2435_, v_x_19826__boxed_2438_, v_x_2437_);
lean_dec_ref(v_x_2437_);
return v_res_2439_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__2___redArg(lean_object* v_x_2440_, lean_object* v_x_2441_){
_start:
{
size_t v___x_2442_; size_t v___x_2443_; size_t v___x_2444_; uint64_t v___x_2445_; size_t v_h_2446_; lean_object* v___x_2447_; 
v___x_2442_ = lean_ptr_addr(v_x_2441_);
v___x_2443_ = ((size_t)3ULL);
v___x_2444_ = lean_usize_shift_right(v___x_2442_, v___x_2443_);
v___x_2445_ = lean_usize_to_uint64(v___x_2444_);
v_h_2446_ = lean_uint64_to_usize(v___x_2445_);
v___x_2447_ = l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__2_spec__3___redArg(v_x_2440_, v_h_2446_, v_x_2441_);
return v___x_2447_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__2___redArg___boxed(lean_object* v_x_2448_, lean_object* v_x_2449_){
_start:
{
lean_object* v_res_2450_; 
v_res_2450_ = l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__2___redArg(v_x_2448_, v_x_2449_);
lean_dec_ref(v_x_2449_);
return v_res_2450_;
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__3(lean_object* v_as_2451_, lean_object* v___y_2452_, lean_object* v___y_2453_, lean_object* v___y_2454_, lean_object* v___y_2455_, lean_object* v___y_2456_, lean_object* v___y_2457_, lean_object* v___y_2458_, lean_object* v___y_2459_, lean_object* v___y_2460_, lean_object* v___y_2461_){
_start:
{
if (lean_obj_tag(v_as_2451_) == 0)
{
lean_object* v___x_2463_; lean_object* v___x_2464_; 
v___x_2463_ = lean_box(0);
v___x_2464_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2464_, 0, v___x_2463_);
return v___x_2464_;
}
else
{
lean_object* v_head_2465_; lean_object* v_tail_2466_; lean_object* v___x_2467_; 
v_head_2465_ = lean_ctor_get(v_as_2451_, 0);
lean_inc(v_head_2465_);
v_tail_2466_ = lean_ctor_get(v_as_2451_, 1);
lean_inc(v_tail_2466_);
lean_dec_ref_known(v_as_2451_, 2);
v___x_2467_ = l_Lean_Meta_Grind_DelayedTheoremInstance_check(v_head_2465_, v___y_2452_, v___y_2453_, v___y_2454_, v___y_2455_, v___y_2456_, v___y_2457_, v___y_2458_, v___y_2459_, v___y_2460_, v___y_2461_);
if (lean_obj_tag(v___x_2467_) == 0)
{
lean_dec_ref_known(v___x_2467_, 1);
v_as_2451_ = v_tail_2466_;
goto _start;
}
else
{
lean_dec(v_tail_2466_);
return v___x_2467_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__3___boxed(lean_object* v_as_2469_, lean_object* v___y_2470_, lean_object* v___y_2471_, lean_object* v___y_2472_, lean_object* v___y_2473_, lean_object* v___y_2474_, lean_object* v___y_2475_, lean_object* v___y_2476_, lean_object* v___y_2477_, lean_object* v___y_2478_, lean_object* v___y_2479_, lean_object* v___y_2480_){
_start:
{
lean_object* v_res_2481_; 
v_res_2481_ = l_List_forM___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__3(v_as_2469_, v___y_2470_, v___y_2471_, v___y_2472_, v___y_2473_, v___y_2474_, v___y_2475_, v___y_2476_, v___y_2477_, v___y_2478_, v___y_2479_);
lean_dec(v___y_2479_);
lean_dec_ref(v___y_2478_);
lean_dec(v___y_2477_);
lean_dec_ref(v___y_2476_);
lean_dec(v___y_2475_);
lean_dec_ref(v___y_2474_);
lean_dec(v___y_2473_);
lean_dec_ref(v___y_2472_);
lean_dec(v___y_2471_);
lean_dec(v___y_2470_);
return v_res_2481_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__1_spec__1_spec__2___redArg___usize(lean_object* v_keys_2482_, lean_object* v_vals_2483_, size_t v_i_2484_, lean_object* v_k_2485_){
_start:
{
size_t v___x_2486_; uint8_t v___x_2487_; 
v___x_2486_ = lean_array_size(v_keys_2482_);
v___x_2487_ = lean_usize_dec_lt(v_i_2484_, v___x_2486_);
if (v___x_2487_ == 0)
{
lean_object* v___x_2488_; 
v___x_2488_ = lean_box(0);
return v___x_2488_;
}
else
{
lean_object* v_k_x27_2489_; size_t v___x_2490_; size_t v___x_2491_; uint8_t v___x_2492_; 
v_k_x27_2489_ = lean_array_uget_borrowed(v_keys_2482_, v_i_2484_);
v___x_2490_ = lean_ptr_addr(v_k_2485_);
v___x_2491_ = lean_ptr_addr(v_k_x27_2489_);
v___x_2492_ = lean_usize_dec_eq(v___x_2490_, v___x_2491_);
if (v___x_2492_ == 0)
{
size_t v___x_2493_; size_t v___x_2494_; 
v___x_2493_ = ((size_t)1ULL);
v___x_2494_ = lean_usize_add(v_i_2484_, v___x_2493_);
v_i_2484_ = v___x_2494_;
goto _start;
}
else
{
lean_object* v___x_2496_; lean_object* v___x_2497_; 
v___x_2496_ = lean_array_uget_borrowed(v_vals_2483_, v_i_2484_);
lean_inc(v___x_2496_);
v___x_2497_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2497_, 0, v___x_2496_);
return v___x_2497_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__1_spec__1_spec__2___redArg(lean_object* v_keys_2498_, lean_object* v_vals_2499_, lean_object* v_i_2500_, lean_object* v_k_2501_){
_start:
{
uint8_t v___x_2502_; 
v___x_2502_ = lean_is_scalar(v_i_2500_);
if (v___x_2502_ == 0)
{
lean_object* v___x_2503_; uint8_t v___x_2504_; 
v___x_2503_ = lean_array_get_size(v_keys_2498_);
v___x_2504_ = lean_nat_dec_lt(v_i_2500_, v___x_2503_);
if (v___x_2504_ == 0)
{
lean_object* v___x_2505_; 
lean_dec(v_i_2500_);
v___x_2505_ = lean_box(0);
return v___x_2505_;
}
else
{
lean_object* v_k_x27_2506_; size_t v___x_2507_; size_t v___x_2508_; uint8_t v___x_2509_; 
v_k_x27_2506_ = lean_array_fget_borrowed(v_keys_2498_, v_i_2500_);
v___x_2507_ = lean_ptr_addr(v_k_2501_);
v___x_2508_ = lean_ptr_addr(v_k_x27_2506_);
v___x_2509_ = lean_usize_dec_eq(v___x_2507_, v___x_2508_);
if (v___x_2509_ == 0)
{
lean_object* v___x_2510_; lean_object* v___x_2511_; 
v___x_2510_ = lean_unsigned_to_nat(1u);
v___x_2511_ = lean_nat_add(v_i_2500_, v___x_2510_);
lean_dec(v_i_2500_);
v_i_2500_ = v___x_2511_;
goto _start;
}
else
{
lean_object* v___x_2513_; lean_object* v___x_2514_; 
v___x_2513_ = lean_array_fget_borrowed(v_vals_2499_, v_i_2500_);
lean_dec(v_i_2500_);
lean_inc(v___x_2513_);
v___x_2514_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2514_, 0, v___x_2513_);
return v___x_2514_;
}
}
}
else
{
size_t v___x_2515_; lean_object* v___x_2516_; 
v___x_2515_ = lean_usize_of_nat(v_i_2500_);
lean_dec(v_i_2500_);
v___x_2516_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__1_spec__1_spec__2___redArg___usize(v_keys_2498_, v_vals_2499_, v___x_2515_, v_k_2501_);
return v___x_2516_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__1_spec__1_spec__2___redArg___usize___boxed(lean_object* v_keys_2517_, lean_object* v_vals_2518_, lean_object* v_i_2519_, lean_object* v_k_2520_){
_start:
{
size_t v_i_boxed_2521_; lean_object* v_res_2522_; 
v_i_boxed_2521_ = lean_unbox_usize(v_i_2519_);
lean_dec(v_i_2519_);
v_res_2522_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__1_spec__1_spec__2___redArg___usize(v_keys_2517_, v_vals_2518_, v_i_boxed_2521_, v_k_2520_);
lean_dec_ref(v_k_2520_);
lean_dec_ref(v_vals_2518_);
lean_dec_ref(v_keys_2517_);
return v_res_2522_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__1_spec__1_spec__2___redArg___boxed(lean_object* v_keys_2523_, lean_object* v_vals_2524_, lean_object* v_i_2525_, lean_object* v_k_2526_){
_start:
{
lean_object* v_res_2527_; 
v_res_2527_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__1_spec__1_spec__2___redArg(v_keys_2523_, v_vals_2524_, v_i_2525_, v_k_2526_);
lean_dec_ref(v_k_2526_);
lean_dec_ref(v_vals_2524_);
lean_dec_ref(v_keys_2523_);
return v_res_2527_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__1_spec__1___redArg(lean_object* v_x_2528_, size_t v_x_2529_, lean_object* v_x_2530_){
_start:
{
if (lean_obj_tag(v_x_2528_) == 0)
{
lean_object* v_es_2531_; lean_object* v___x_2532_; size_t v___x_2533_; size_t v___x_2534_; lean_object* v_j_2535_; lean_object* v___x_2536_; 
v_es_2531_ = lean_ctor_get(v_x_2528_, 0);
v___x_2532_ = lean_box(2);
v___x_2533_ = ((size_t)31ULL);
v___x_2534_ = lean_usize_land(v_x_2529_, v___x_2533_);
v_j_2535_ = lean_usize_to_nat(v___x_2534_);
v___x_2536_ = lean_array_get_borrowed(v___x_2532_, v_es_2531_, v_j_2535_);
lean_dec(v_j_2535_);
switch(lean_obj_tag(v___x_2536_))
{
case 0:
{
lean_object* v_key_2537_; lean_object* v_val_2538_; size_t v___x_2539_; size_t v___x_2540_; uint8_t v___x_2541_; 
v_key_2537_ = lean_ctor_get(v___x_2536_, 0);
v_val_2538_ = lean_ctor_get(v___x_2536_, 1);
v___x_2539_ = lean_ptr_addr(v_x_2530_);
v___x_2540_ = lean_ptr_addr(v_key_2537_);
v___x_2541_ = lean_usize_dec_eq(v___x_2539_, v___x_2540_);
if (v___x_2541_ == 0)
{
lean_object* v___x_2542_; 
v___x_2542_ = lean_box(0);
return v___x_2542_;
}
else
{
lean_object* v___x_2543_; 
lean_inc(v_val_2538_);
v___x_2543_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2543_, 0, v_val_2538_);
return v___x_2543_;
}
}
case 1:
{
lean_object* v_node_2544_; size_t v___x_2545_; size_t v___x_2546_; 
v_node_2544_ = lean_ctor_get(v___x_2536_, 0);
v___x_2545_ = ((size_t)5ULL);
v___x_2546_ = lean_usize_shift_right(v_x_2529_, v___x_2545_);
v_x_2528_ = v_node_2544_;
v_x_2529_ = v___x_2546_;
goto _start;
}
default: 
{
lean_object* v___x_2548_; 
v___x_2548_ = lean_box(0);
return v___x_2548_;
}
}
}
else
{
lean_object* v_ks_2549_; lean_object* v_vs_2550_; lean_object* v___x_2551_; lean_object* v___x_2552_; 
v_ks_2549_ = lean_ctor_get(v_x_2528_, 0);
v_vs_2550_ = lean_ctor_get(v_x_2528_, 1);
v___x_2551_ = lean_unsigned_to_nat(0u);
v___x_2552_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__1_spec__1_spec__2___redArg(v_ks_2549_, v_vs_2550_, v___x_2551_, v_x_2530_);
return v___x_2552_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__1_spec__1___redArg___boxed(lean_object* v_x_2553_, lean_object* v_x_2554_, lean_object* v_x_2555_){
_start:
{
size_t v_x_20108__boxed_2556_; lean_object* v_res_2557_; 
v_x_20108__boxed_2556_ = lean_unbox_usize(v_x_2554_);
lean_dec(v_x_2554_);
v_res_2557_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__1_spec__1___redArg(v_x_2553_, v_x_20108__boxed_2556_, v_x_2555_);
lean_dec_ref(v_x_2555_);
lean_dec_ref(v_x_2553_);
return v_res_2557_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__1___redArg(lean_object* v_x_2558_, lean_object* v_x_2559_){
_start:
{
size_t v___x_2560_; size_t v___x_2561_; size_t v___x_2562_; uint64_t v___x_2563_; size_t v___x_2564_; lean_object* v___x_2565_; 
v___x_2560_ = lean_ptr_addr(v_x_2559_);
v___x_2561_ = ((size_t)3ULL);
v___x_2562_ = lean_usize_shift_right(v___x_2560_, v___x_2561_);
v___x_2563_ = lean_usize_to_uint64(v___x_2562_);
v___x_2564_ = lean_uint64_to_usize(v___x_2563_);
v___x_2565_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__1_spec__1___redArg(v_x_2558_, v___x_2564_, v_x_2559_);
return v___x_2565_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__1___redArg___boxed(lean_object* v_x_2566_, lean_object* v_x_2567_){
_start:
{
lean_object* v_res_2568_; 
v_res_2568_ = l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__1___redArg(v_x_2566_, v_x_2567_);
lean_dec_ref(v_x_2567_);
lean_dec_ref(v_x_2566_);
return v_res_2568_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__4___redArg(lean_object* v_as_x27_2569_, lean_object* v_b_2570_, lean_object* v___y_2571_, lean_object* v___y_2572_, lean_object* v___y_2573_, lean_object* v___y_2574_, lean_object* v___y_2575_, lean_object* v___y_2576_, lean_object* v___y_2577_, lean_object* v___y_2578_, lean_object* v___y_2579_, lean_object* v___y_2580_){
_start:
{
if (lean_obj_tag(v_as_x27_2569_) == 0)
{
lean_object* v___x_2582_; 
v___x_2582_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2582_, 0, v_b_2570_);
return v___x_2582_;
}
else
{
lean_object* v_head_2583_; lean_object* v_tail_2584_; lean_object* v___x_2585_; lean_object* v___x_2586_; lean_object* v_toGoalState_2587_; lean_object* v_ematch_2588_; lean_object* v_delayedThmInsts_2589_; lean_object* v___x_2590_; 
v_head_2583_ = lean_ctor_get(v_as_x27_2569_, 0);
v_tail_2584_ = lean_ctor_get(v_as_x27_2569_, 1);
v___x_2585_ = lean_box(0);
v___x_2586_ = lean_st_ref_get(v___y_2571_);
v_toGoalState_2587_ = lean_ctor_get(v___x_2586_, 0);
lean_inc_ref(v_toGoalState_2587_);
lean_dec(v___x_2586_);
v_ematch_2588_ = lean_ctor_get(v_toGoalState_2587_, 13);
lean_inc_ref(v_ematch_2588_);
lean_dec_ref(v_toGoalState_2587_);
v_delayedThmInsts_2589_ = lean_ctor_get(v_ematch_2588_, 10);
lean_inc_ref(v_delayedThmInsts_2589_);
lean_dec_ref(v_ematch_2588_);
v___x_2590_ = l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__1___redArg(v_delayedThmInsts_2589_, v_head_2583_);
lean_dec_ref(v_delayedThmInsts_2589_);
if (lean_obj_tag(v___x_2590_) == 1)
{
lean_object* v_val_2591_; lean_object* v___x_2592_; lean_object* v_toGoalState_2593_; lean_object* v_ematch_2594_; lean_object* v_mvarId_2595_; lean_object* v___x_2597_; uint8_t v_isShared_2598_; uint8_t v_isSharedCheck_2654_; 
v_val_2591_ = lean_ctor_get(v___x_2590_, 0);
lean_inc(v_val_2591_);
lean_dec_ref_known(v___x_2590_, 1);
v___x_2592_ = lean_st_ref_take(v___y_2571_);
v_toGoalState_2593_ = lean_ctor_get(v___x_2592_, 0);
lean_inc_ref(v_toGoalState_2593_);
v_ematch_2594_ = lean_ctor_get(v_toGoalState_2593_, 13);
lean_inc_ref(v_ematch_2594_);
v_mvarId_2595_ = lean_ctor_get(v___x_2592_, 1);
v_isSharedCheck_2654_ = !lean_is_exclusive(v___x_2592_);
if (v_isSharedCheck_2654_ == 0)
{
lean_object* v_unused_2655_; 
v_unused_2655_ = lean_ctor_get(v___x_2592_, 0);
lean_dec(v_unused_2655_);
v___x_2597_ = v___x_2592_;
v_isShared_2598_ = v_isSharedCheck_2654_;
goto v_resetjp_2596_;
}
else
{
lean_inc(v_mvarId_2595_);
lean_dec(v___x_2592_);
v___x_2597_ = lean_box(0);
v_isShared_2598_ = v_isSharedCheck_2654_;
goto v_resetjp_2596_;
}
v_resetjp_2596_:
{
lean_object* v_nextDeclIdx_2599_; lean_object* v_enodeMap_2600_; lean_object* v_exprs_2601_; lean_object* v_parents_2602_; lean_object* v_congrTable_2603_; lean_object* v_appMap_2604_; lean_object* v_indicesFound_2605_; lean_object* v_toProcess_2606_; lean_object* v_internalizing_2607_; uint8_t v_inconsistent_2608_; lean_object* v_nextIdx_2609_; lean_object* v_newRawFacts_2610_; lean_object* v_facts_2611_; lean_object* v_extThms_2612_; lean_object* v_inj_2613_; lean_object* v_split_2614_; lean_object* v_clean_2615_; lean_object* v_sstates_2616_; lean_object* v_goalStack_2617_; uint64_t v_introBase_2618_; lean_object* v_numIntros_2619_; lean_object* v_relevance_2620_; lean_object* v___x_2622_; uint8_t v_isShared_2623_; uint8_t v_isSharedCheck_2652_; 
v_nextDeclIdx_2599_ = lean_ctor_get(v_toGoalState_2593_, 0);
v_enodeMap_2600_ = lean_ctor_get(v_toGoalState_2593_, 1);
v_exprs_2601_ = lean_ctor_get(v_toGoalState_2593_, 2);
v_parents_2602_ = lean_ctor_get(v_toGoalState_2593_, 3);
v_congrTable_2603_ = lean_ctor_get(v_toGoalState_2593_, 4);
v_appMap_2604_ = lean_ctor_get(v_toGoalState_2593_, 5);
v_indicesFound_2605_ = lean_ctor_get(v_toGoalState_2593_, 6);
v_toProcess_2606_ = lean_ctor_get(v_toGoalState_2593_, 7);
v_internalizing_2607_ = lean_ctor_get(v_toGoalState_2593_, 8);
v_inconsistent_2608_ = lean_ctor_get_uint8(v_toGoalState_2593_, sizeof(void*)*21 + 8);
v_nextIdx_2609_ = lean_ctor_get(v_toGoalState_2593_, 9);
v_newRawFacts_2610_ = lean_ctor_get(v_toGoalState_2593_, 10);
v_facts_2611_ = lean_ctor_get(v_toGoalState_2593_, 11);
v_extThms_2612_ = lean_ctor_get(v_toGoalState_2593_, 12);
v_inj_2613_ = lean_ctor_get(v_toGoalState_2593_, 14);
v_split_2614_ = lean_ctor_get(v_toGoalState_2593_, 15);
v_clean_2615_ = lean_ctor_get(v_toGoalState_2593_, 16);
v_sstates_2616_ = lean_ctor_get(v_toGoalState_2593_, 17);
v_goalStack_2617_ = lean_ctor_get(v_toGoalState_2593_, 18);
v_introBase_2618_ = lean_ctor_get_uint64(v_toGoalState_2593_, sizeof(void*)*21);
v_numIntros_2619_ = lean_ctor_get(v_toGoalState_2593_, 19);
v_relevance_2620_ = lean_ctor_get(v_toGoalState_2593_, 20);
v_isSharedCheck_2652_ = !lean_is_exclusive(v_toGoalState_2593_);
if (v_isSharedCheck_2652_ == 0)
{
lean_object* v_unused_2653_; 
v_unused_2653_ = lean_ctor_get(v_toGoalState_2593_, 13);
lean_dec(v_unused_2653_);
v___x_2622_ = v_toGoalState_2593_;
v_isShared_2623_ = v_isSharedCheck_2652_;
goto v_resetjp_2621_;
}
else
{
lean_inc(v_relevance_2620_);
lean_inc(v_numIntros_2619_);
lean_inc(v_goalStack_2617_);
lean_inc(v_sstates_2616_);
lean_inc(v_clean_2615_);
lean_inc(v_split_2614_);
lean_inc(v_inj_2613_);
lean_inc(v_extThms_2612_);
lean_inc(v_facts_2611_);
lean_inc(v_newRawFacts_2610_);
lean_inc(v_nextIdx_2609_);
lean_inc(v_internalizing_2607_);
lean_inc(v_toProcess_2606_);
lean_inc(v_indicesFound_2605_);
lean_inc(v_appMap_2604_);
lean_inc(v_congrTable_2603_);
lean_inc(v_parents_2602_);
lean_inc(v_exprs_2601_);
lean_inc(v_enodeMap_2600_);
lean_inc(v_nextDeclIdx_2599_);
lean_dec(v_toGoalState_2593_);
v___x_2622_ = lean_box(0);
v_isShared_2623_ = v_isSharedCheck_2652_;
goto v_resetjp_2621_;
}
v_resetjp_2621_:
{
lean_object* v_thmMap_2624_; lean_object* v_gmt_2625_; lean_object* v_thms_2626_; lean_object* v_newThms_2627_; lean_object* v_numInstances_2628_; lean_object* v_numDelayedInstances_2629_; lean_object* v_num_2630_; lean_object* v_preInstances_2631_; lean_object* v_nextThmIdx_2632_; lean_object* v_matchEqNames_2633_; lean_object* v_delayedThmInsts_2634_; lean_object* v___x_2636_; uint8_t v_isShared_2637_; uint8_t v_isSharedCheck_2651_; 
v_thmMap_2624_ = lean_ctor_get(v_ematch_2594_, 0);
v_gmt_2625_ = lean_ctor_get(v_ematch_2594_, 1);
v_thms_2626_ = lean_ctor_get(v_ematch_2594_, 2);
v_newThms_2627_ = lean_ctor_get(v_ematch_2594_, 3);
v_numInstances_2628_ = lean_ctor_get(v_ematch_2594_, 4);
v_numDelayedInstances_2629_ = lean_ctor_get(v_ematch_2594_, 5);
v_num_2630_ = lean_ctor_get(v_ematch_2594_, 6);
v_preInstances_2631_ = lean_ctor_get(v_ematch_2594_, 7);
v_nextThmIdx_2632_ = lean_ctor_get(v_ematch_2594_, 8);
v_matchEqNames_2633_ = lean_ctor_get(v_ematch_2594_, 9);
v_delayedThmInsts_2634_ = lean_ctor_get(v_ematch_2594_, 10);
v_isSharedCheck_2651_ = !lean_is_exclusive(v_ematch_2594_);
if (v_isSharedCheck_2651_ == 0)
{
v___x_2636_ = v_ematch_2594_;
v_isShared_2637_ = v_isSharedCheck_2651_;
goto v_resetjp_2635_;
}
else
{
lean_inc(v_delayedThmInsts_2634_);
lean_inc(v_matchEqNames_2633_);
lean_inc(v_nextThmIdx_2632_);
lean_inc(v_preInstances_2631_);
lean_inc(v_num_2630_);
lean_inc(v_numDelayedInstances_2629_);
lean_inc(v_numInstances_2628_);
lean_inc(v_newThms_2627_);
lean_inc(v_thms_2626_);
lean_inc(v_gmt_2625_);
lean_inc(v_thmMap_2624_);
lean_dec(v_ematch_2594_);
v___x_2636_ = lean_box(0);
v_isShared_2637_ = v_isSharedCheck_2651_;
goto v_resetjp_2635_;
}
v_resetjp_2635_:
{
lean_object* v___x_2638_; lean_object* v___x_2640_; 
v___x_2638_ = l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__2___redArg(v_delayedThmInsts_2634_, v_head_2583_);
if (v_isShared_2637_ == 0)
{
lean_ctor_set(v___x_2636_, 10, v___x_2638_);
v___x_2640_ = v___x_2636_;
goto v_reusejp_2639_;
}
else
{
lean_object* v_reuseFailAlloc_2650_; 
v_reuseFailAlloc_2650_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v_reuseFailAlloc_2650_, 0, v_thmMap_2624_);
lean_ctor_set(v_reuseFailAlloc_2650_, 1, v_gmt_2625_);
lean_ctor_set(v_reuseFailAlloc_2650_, 2, v_thms_2626_);
lean_ctor_set(v_reuseFailAlloc_2650_, 3, v_newThms_2627_);
lean_ctor_set(v_reuseFailAlloc_2650_, 4, v_numInstances_2628_);
lean_ctor_set(v_reuseFailAlloc_2650_, 5, v_numDelayedInstances_2629_);
lean_ctor_set(v_reuseFailAlloc_2650_, 6, v_num_2630_);
lean_ctor_set(v_reuseFailAlloc_2650_, 7, v_preInstances_2631_);
lean_ctor_set(v_reuseFailAlloc_2650_, 8, v_nextThmIdx_2632_);
lean_ctor_set(v_reuseFailAlloc_2650_, 9, v_matchEqNames_2633_);
lean_ctor_set(v_reuseFailAlloc_2650_, 10, v___x_2638_);
v___x_2640_ = v_reuseFailAlloc_2650_;
goto v_reusejp_2639_;
}
v_reusejp_2639_:
{
lean_object* v___x_2642_; 
if (v_isShared_2623_ == 0)
{
lean_ctor_set(v___x_2622_, 13, v___x_2640_);
v___x_2642_ = v___x_2622_;
goto v_reusejp_2641_;
}
else
{
lean_object* v_reuseFailAlloc_2649_; 
v_reuseFailAlloc_2649_ = lean_alloc_ctor(0, 21, 9);
lean_ctor_set(v_reuseFailAlloc_2649_, 0, v_nextDeclIdx_2599_);
lean_ctor_set(v_reuseFailAlloc_2649_, 1, v_enodeMap_2600_);
lean_ctor_set(v_reuseFailAlloc_2649_, 2, v_exprs_2601_);
lean_ctor_set(v_reuseFailAlloc_2649_, 3, v_parents_2602_);
lean_ctor_set(v_reuseFailAlloc_2649_, 4, v_congrTable_2603_);
lean_ctor_set(v_reuseFailAlloc_2649_, 5, v_appMap_2604_);
lean_ctor_set(v_reuseFailAlloc_2649_, 6, v_indicesFound_2605_);
lean_ctor_set(v_reuseFailAlloc_2649_, 7, v_toProcess_2606_);
lean_ctor_set(v_reuseFailAlloc_2649_, 8, v_internalizing_2607_);
lean_ctor_set(v_reuseFailAlloc_2649_, 9, v_nextIdx_2609_);
lean_ctor_set(v_reuseFailAlloc_2649_, 10, v_newRawFacts_2610_);
lean_ctor_set(v_reuseFailAlloc_2649_, 11, v_facts_2611_);
lean_ctor_set(v_reuseFailAlloc_2649_, 12, v_extThms_2612_);
lean_ctor_set(v_reuseFailAlloc_2649_, 13, v___x_2640_);
lean_ctor_set(v_reuseFailAlloc_2649_, 14, v_inj_2613_);
lean_ctor_set(v_reuseFailAlloc_2649_, 15, v_split_2614_);
lean_ctor_set(v_reuseFailAlloc_2649_, 16, v_clean_2615_);
lean_ctor_set(v_reuseFailAlloc_2649_, 17, v_sstates_2616_);
lean_ctor_set(v_reuseFailAlloc_2649_, 18, v_goalStack_2617_);
lean_ctor_set(v_reuseFailAlloc_2649_, 19, v_numIntros_2619_);
lean_ctor_set(v_reuseFailAlloc_2649_, 20, v_relevance_2620_);
lean_ctor_set_uint8(v_reuseFailAlloc_2649_, sizeof(void*)*21 + 8, v_inconsistent_2608_);
lean_ctor_set_uint64(v_reuseFailAlloc_2649_, sizeof(void*)*21, v_introBase_2618_);
v___x_2642_ = v_reuseFailAlloc_2649_;
goto v_reusejp_2641_;
}
v_reusejp_2641_:
{
lean_object* v___x_2644_; 
if (v_isShared_2598_ == 0)
{
lean_ctor_set(v___x_2597_, 0, v___x_2642_);
v___x_2644_ = v___x_2597_;
goto v_reusejp_2643_;
}
else
{
lean_object* v_reuseFailAlloc_2648_; 
v_reuseFailAlloc_2648_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2648_, 0, v___x_2642_);
lean_ctor_set(v_reuseFailAlloc_2648_, 1, v_mvarId_2595_);
v___x_2644_ = v_reuseFailAlloc_2648_;
goto v_reusejp_2643_;
}
v_reusejp_2643_:
{
lean_object* v___x_2645_; lean_object* v___x_2646_; 
v___x_2645_ = lean_st_ref_put(v___y_2571_, v___x_2644_);
v___x_2646_ = l_List_forM___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__3(v_val_2591_, v___y_2571_, v___y_2572_, v___y_2573_, v___y_2574_, v___y_2575_, v___y_2576_, v___y_2577_, v___y_2578_, v___y_2579_, v___y_2580_);
if (lean_obj_tag(v___x_2646_) == 0)
{
lean_dec_ref_known(v___x_2646_, 1);
v_as_x27_2569_ = v_tail_2584_;
v_b_2570_ = v___x_2585_;
goto _start;
}
else
{
return v___x_2646_;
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
lean_dec(v___x_2590_);
v_as_x27_2569_ = v_tail_2584_;
v_b_2570_ = v___x_2585_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__4___redArg___boxed(lean_object* v_as_x27_2657_, lean_object* v_b_2658_, lean_object* v___y_2659_, lean_object* v___y_2660_, lean_object* v___y_2661_, lean_object* v___y_2662_, lean_object* v___y_2663_, lean_object* v___y_2664_, lean_object* v___y_2665_, lean_object* v___y_2666_, lean_object* v___y_2667_, lean_object* v___y_2668_, lean_object* v___y_2669_){
_start:
{
lean_object* v_res_2670_; 
v_res_2670_ = l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__4___redArg(v_as_x27_2657_, v_b_2658_, v___y_2659_, v___y_2660_, v___y_2661_, v___y_2662_, v___y_2663_, v___y_2664_, v___y_2665_, v___y_2666_, v___y_2667_, v___y_2668_);
lean_dec(v___y_2668_);
lean_dec_ref(v___y_2667_);
lean_dec(v___y_2666_);
lean_dec_ref(v___y_2665_);
lean_dec(v___y_2664_);
lean_dec_ref(v___y_2663_);
lean_dec(v___y_2662_);
lean_dec_ref(v___y_2661_);
lean_dec(v___y_2660_);
lean_dec(v___y_2659_);
lean_dec(v_as_x27_2657_);
return v_res_2670_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts(lean_object* v_toPropagateDown_2671_, lean_object* v_a_2672_, lean_object* v_a_2673_, lean_object* v_a_2674_, lean_object* v_a_2675_, lean_object* v_a_2676_, lean_object* v_a_2677_, lean_object* v_a_2678_, lean_object* v_a_2679_, lean_object* v_a_2680_, lean_object* v_a_2681_){
_start:
{
lean_object* v___x_2683_; 
v___x_2683_ = l_Lean_Meta_Grind_isInconsistent___redArg(v_a_2672_);
if (lean_obj_tag(v___x_2683_) == 0)
{
lean_object* v_a_2684_; lean_object* v___x_2686_; uint8_t v_isShared_2687_; uint8_t v_isSharedCheck_2712_; 
v_a_2684_ = lean_ctor_get(v___x_2683_, 0);
v_isSharedCheck_2712_ = !lean_is_exclusive(v___x_2683_);
if (v_isSharedCheck_2712_ == 0)
{
v___x_2686_ = v___x_2683_;
v_isShared_2687_ = v_isSharedCheck_2712_;
goto v_resetjp_2685_;
}
else
{
lean_inc(v_a_2684_);
lean_dec(v___x_2683_);
v___x_2686_ = lean_box(0);
v_isShared_2687_ = v_isSharedCheck_2712_;
goto v_resetjp_2685_;
}
v_resetjp_2685_:
{
uint8_t v___x_2688_; 
v___x_2688_ = lean_unbox(v_a_2684_);
lean_dec(v_a_2684_);
if (v___x_2688_ == 0)
{
lean_object* v___x_2689_; lean_object* v_toGoalState_2690_; lean_object* v_ematch_2691_; lean_object* v_delayedThmInsts_2692_; uint8_t v___x_2693_; 
v___x_2689_ = lean_st_ref_get(v_a_2672_);
v_toGoalState_2690_ = lean_ctor_get(v___x_2689_, 0);
lean_inc_ref(v_toGoalState_2690_);
lean_dec(v___x_2689_);
v_ematch_2691_ = lean_ctor_get(v_toGoalState_2690_, 13);
lean_inc_ref(v_ematch_2691_);
lean_dec_ref(v_toGoalState_2690_);
v_delayedThmInsts_2692_ = lean_ctor_get(v_ematch_2691_, 10);
lean_inc_ref(v_delayedThmInsts_2692_);
lean_dec_ref(v_ematch_2691_);
v___x_2693_ = l_Lean_PersistentHashMap_Node_isEmpty___redArg(v_delayedThmInsts_2692_);
lean_dec_ref(v_delayedThmInsts_2692_);
if (v___x_2693_ == 0)
{
lean_object* v___x_2694_; lean_object* v___x_2695_; 
lean_del_object(v___x_2686_);
v___x_2694_ = lean_box(0);
v___x_2695_ = l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__4___redArg(v_toPropagateDown_2671_, v___x_2694_, v_a_2672_, v_a_2673_, v_a_2674_, v_a_2675_, v_a_2676_, v_a_2677_, v_a_2678_, v_a_2679_, v_a_2680_, v_a_2681_);
if (lean_obj_tag(v___x_2695_) == 0)
{
lean_object* v___x_2697_; uint8_t v_isShared_2698_; uint8_t v_isSharedCheck_2702_; 
v_isSharedCheck_2702_ = !lean_is_exclusive(v___x_2695_);
if (v_isSharedCheck_2702_ == 0)
{
lean_object* v_unused_2703_; 
v_unused_2703_ = lean_ctor_get(v___x_2695_, 0);
lean_dec(v_unused_2703_);
v___x_2697_ = v___x_2695_;
v_isShared_2698_ = v_isSharedCheck_2702_;
goto v_resetjp_2696_;
}
else
{
lean_dec(v___x_2695_);
v___x_2697_ = lean_box(0);
v_isShared_2698_ = v_isSharedCheck_2702_;
goto v_resetjp_2696_;
}
v_resetjp_2696_:
{
lean_object* v___x_2700_; 
if (v_isShared_2698_ == 0)
{
lean_ctor_set(v___x_2697_, 0, v___x_2694_);
v___x_2700_ = v___x_2697_;
goto v_reusejp_2699_;
}
else
{
lean_object* v_reuseFailAlloc_2701_; 
v_reuseFailAlloc_2701_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2701_, 0, v___x_2694_);
v___x_2700_ = v_reuseFailAlloc_2701_;
goto v_reusejp_2699_;
}
v_reusejp_2699_:
{
return v___x_2700_;
}
}
}
else
{
return v___x_2695_;
}
}
else
{
lean_object* v___x_2704_; lean_object* v___x_2706_; 
v___x_2704_ = lean_box(0);
if (v_isShared_2687_ == 0)
{
lean_ctor_set(v___x_2686_, 0, v___x_2704_);
v___x_2706_ = v___x_2686_;
goto v_reusejp_2705_;
}
else
{
lean_object* v_reuseFailAlloc_2707_; 
v_reuseFailAlloc_2707_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2707_, 0, v___x_2704_);
v___x_2706_ = v_reuseFailAlloc_2707_;
goto v_reusejp_2705_;
}
v_reusejp_2705_:
{
return v___x_2706_;
}
}
}
else
{
lean_object* v___x_2708_; lean_object* v___x_2710_; 
v___x_2708_ = lean_box(0);
if (v_isShared_2687_ == 0)
{
lean_ctor_set(v___x_2686_, 0, v___x_2708_);
v___x_2710_ = v___x_2686_;
goto v_reusejp_2709_;
}
else
{
lean_object* v_reuseFailAlloc_2711_; 
v_reuseFailAlloc_2711_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2711_, 0, v___x_2708_);
v___x_2710_ = v_reuseFailAlloc_2711_;
goto v_reusejp_2709_;
}
v_reusejp_2709_:
{
return v___x_2710_;
}
}
}
}
else
{
lean_object* v_a_2713_; lean_object* v___x_2715_; uint8_t v_isShared_2716_; uint8_t v_isSharedCheck_2720_; 
v_a_2713_ = lean_ctor_get(v___x_2683_, 0);
v_isSharedCheck_2720_ = !lean_is_exclusive(v___x_2683_);
if (v_isSharedCheck_2720_ == 0)
{
v___x_2715_ = v___x_2683_;
v_isShared_2716_ = v_isSharedCheck_2720_;
goto v_resetjp_2714_;
}
else
{
lean_inc(v_a_2713_);
lean_dec(v___x_2683_);
v___x_2715_ = lean_box(0);
v_isShared_2716_ = v_isSharedCheck_2720_;
goto v_resetjp_2714_;
}
v_resetjp_2714_:
{
lean_object* v___x_2718_; 
if (v_isShared_2716_ == 0)
{
v___x_2718_ = v___x_2715_;
goto v_reusejp_2717_;
}
else
{
lean_object* v_reuseFailAlloc_2719_; 
v_reuseFailAlloc_2719_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2719_, 0, v_a_2713_);
v___x_2718_ = v_reuseFailAlloc_2719_;
goto v_reusejp_2717_;
}
v_reusejp_2717_:
{
return v___x_2718_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts___boxed(lean_object* v_toPropagateDown_2721_, lean_object* v_a_2722_, lean_object* v_a_2723_, lean_object* v_a_2724_, lean_object* v_a_2725_, lean_object* v_a_2726_, lean_object* v_a_2727_, lean_object* v_a_2728_, lean_object* v_a_2729_, lean_object* v_a_2730_, lean_object* v_a_2731_, lean_object* v_a_2732_){
_start:
{
lean_object* v_res_2733_; 
v_res_2733_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts(v_toPropagateDown_2721_, v_a_2722_, v_a_2723_, v_a_2724_, v_a_2725_, v_a_2726_, v_a_2727_, v_a_2728_, v_a_2729_, v_a_2730_, v_a_2731_);
lean_dec(v_a_2731_);
lean_dec_ref(v_a_2730_);
lean_dec(v_a_2729_);
lean_dec_ref(v_a_2728_);
lean_dec(v_a_2727_);
lean_dec_ref(v_a_2726_);
lean_dec(v_a_2725_);
lean_dec_ref(v_a_2724_);
lean_dec(v_a_2723_);
lean_dec(v_a_2722_);
lean_dec(v_toPropagateDown_2721_);
return v_res_2733_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__1(lean_object* v_00_u03b2_2734_, lean_object* v_x_2735_, lean_object* v_x_2736_){
_start:
{
lean_object* v___x_2737_; 
v___x_2737_ = l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__1___redArg(v_x_2735_, v_x_2736_);
return v___x_2737_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__1___boxed(lean_object* v_00_u03b2_2738_, lean_object* v_x_2739_, lean_object* v_x_2740_){
_start:
{
lean_object* v_res_2741_; 
v_res_2741_ = l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__1(v_00_u03b2_2738_, v_x_2739_, v_x_2740_);
lean_dec_ref(v_x_2740_);
lean_dec_ref(v_x_2739_);
return v_res_2741_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__2(lean_object* v_00_u03b2_2742_, lean_object* v_x_2743_, lean_object* v_x_2744_){
_start:
{
lean_object* v___x_2745_; 
v___x_2745_ = l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__2___redArg(v_x_2743_, v_x_2744_);
return v___x_2745_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__2___boxed(lean_object* v_00_u03b2_2746_, lean_object* v_x_2747_, lean_object* v_x_2748_){
_start:
{
lean_object* v_res_2749_; 
v_res_2749_ = l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__2(v_00_u03b2_2746_, v_x_2747_, v_x_2748_);
lean_dec_ref(v_x_2748_);
return v_res_2749_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__4(lean_object* v_as_2750_, lean_object* v_as_x27_2751_, lean_object* v_b_2752_, lean_object* v_a_2753_, lean_object* v___y_2754_, lean_object* v___y_2755_, lean_object* v___y_2756_, lean_object* v___y_2757_, lean_object* v___y_2758_, lean_object* v___y_2759_, lean_object* v___y_2760_, lean_object* v___y_2761_, lean_object* v___y_2762_, lean_object* v___y_2763_){
_start:
{
lean_object* v___x_2765_; 
v___x_2765_ = l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__4___redArg(v_as_x27_2751_, v_b_2752_, v___y_2754_, v___y_2755_, v___y_2756_, v___y_2757_, v___y_2758_, v___y_2759_, v___y_2760_, v___y_2761_, v___y_2762_, v___y_2763_);
return v___x_2765_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__4___boxed(lean_object* v_as_2766_, lean_object* v_as_x27_2767_, lean_object* v_b_2768_, lean_object* v_a_2769_, lean_object* v___y_2770_, lean_object* v___y_2771_, lean_object* v___y_2772_, lean_object* v___y_2773_, lean_object* v___y_2774_, lean_object* v___y_2775_, lean_object* v___y_2776_, lean_object* v___y_2777_, lean_object* v___y_2778_, lean_object* v___y_2779_, lean_object* v___y_2780_){
_start:
{
lean_object* v_res_2781_; 
v_res_2781_ = l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__4(v_as_2766_, v_as_x27_2767_, v_b_2768_, v_a_2769_, v___y_2770_, v___y_2771_, v___y_2772_, v___y_2773_, v___y_2774_, v___y_2775_, v___y_2776_, v___y_2777_, v___y_2778_, v___y_2779_);
lean_dec(v___y_2779_);
lean_dec_ref(v___y_2778_);
lean_dec(v___y_2777_);
lean_dec_ref(v___y_2776_);
lean_dec(v___y_2775_);
lean_dec_ref(v___y_2774_);
lean_dec(v___y_2773_);
lean_dec_ref(v___y_2772_);
lean_dec(v___y_2771_);
lean_dec(v___y_2770_);
lean_dec(v_as_x27_2767_);
lean_dec(v_as_2766_);
return v_res_2781_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__1_spec__1(lean_object* v_00_u03b2_2782_, lean_object* v_x_2783_, size_t v_x_2784_, lean_object* v_x_2785_){
_start:
{
lean_object* v___x_2786_; 
v___x_2786_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__1_spec__1___redArg(v_x_2783_, v_x_2784_, v_x_2785_);
return v___x_2786_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__1_spec__1___boxed(lean_object* v_00_u03b2_2787_, lean_object* v_x_2788_, lean_object* v_x_2789_, lean_object* v_x_2790_){
_start:
{
size_t v_x_20413__boxed_2791_; lean_object* v_res_2792_; 
v_x_20413__boxed_2791_ = lean_unbox_usize(v_x_2789_);
lean_dec(v_x_2789_);
v_res_2792_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__1_spec__1(v_00_u03b2_2787_, v_x_2788_, v_x_20413__boxed_2791_, v_x_2790_);
lean_dec_ref(v_x_2790_);
lean_dec_ref(v_x_2788_);
return v_res_2792_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__2_spec__3(lean_object* v_00_u03b2_2793_, lean_object* v_x_2794_, size_t v_x_2795_, lean_object* v_x_2796_){
_start:
{
lean_object* v___x_2797_; 
v___x_2797_ = l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__2_spec__3___redArg(v_x_2794_, v_x_2795_, v_x_2796_);
return v___x_2797_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__2_spec__3___boxed(lean_object* v_00_u03b2_2798_, lean_object* v_x_2799_, lean_object* v_x_2800_, lean_object* v_x_2801_){
_start:
{
size_t v_x_20424__boxed_2802_; lean_object* v_res_2803_; 
v_x_20424__boxed_2802_ = lean_unbox_usize(v_x_2800_);
lean_dec(v_x_2800_);
v_res_2803_ = l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__2_spec__3(v_00_u03b2_2798_, v_x_2799_, v_x_20424__boxed_2802_, v_x_2801_);
lean_dec_ref(v_x_2801_);
return v_res_2803_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__1_spec__1_spec__2(lean_object* v_00_u03b2_2804_, lean_object* v_keys_2805_, lean_object* v_vals_2806_, lean_object* v_heq_2807_, lean_object* v_i_2808_, lean_object* v_k_2809_){
_start:
{
lean_object* v___x_2810_; 
v___x_2810_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__1_spec__1_spec__2___redArg(v_keys_2805_, v_vals_2806_, v_i_2808_, v_k_2809_);
return v___x_2810_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__1_spec__1_spec__2___boxed(lean_object* v_00_u03b2_2811_, lean_object* v_keys_2812_, lean_object* v_vals_2813_, lean_object* v_heq_2814_, lean_object* v_i_2815_, lean_object* v_k_2816_){
_start:
{
lean_object* v_res_2817_; 
v_res_2817_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts_spec__1_spec__1_spec__2(v_00_u03b2_2811_, v_keys_2812_, v_vals_2813_, v_heq_2814_, v_i_2815_, v_k_2816_);
lean_dec_ref(v_k_2816_);
lean_dec_ref(v_vals_2813_);
lean_dec_ref(v_keys_2812_);
return v_res_2817_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__0_spec__0_spec__1___redArg___usize(lean_object* v___x_2818_, lean_object* v_keys_2819_, lean_object* v_vals_2820_, size_t v_i_2821_, lean_object* v_k_2822_){
_start:
{
size_t v___x_2823_; uint8_t v___x_2824_; 
v___x_2823_ = lean_array_size(v_keys_2819_);
v___x_2824_ = lean_usize_dec_lt(v_i_2821_, v___x_2823_);
if (v___x_2824_ == 0)
{
lean_object* v___x_2825_; 
lean_dec_ref(v_k_2822_);
v___x_2825_ = lean_box(0);
return v___x_2825_;
}
else
{
lean_object* v_k_x27_2826_; uint8_t v___x_2827_; 
v_k_x27_2826_ = lean_array_uget_borrowed(v_keys_2819_, v_i_2821_);
lean_inc(v_k_x27_2826_);
lean_inc_ref(v_k_2822_);
v___x_2827_ = l___private_Lean_Meta_Tactic_Grind_Types_0__Lean_Meta_Grind_isCongruent(v___x_2818_, v_k_2822_, v_k_x27_2826_);
if (v___x_2827_ == 0)
{
size_t v___x_2828_; size_t v___x_2829_; 
v___x_2828_ = ((size_t)1ULL);
v___x_2829_ = lean_usize_add(v_i_2821_, v___x_2828_);
v_i_2821_ = v___x_2829_;
goto _start;
}
else
{
lean_object* v___x_2831_; lean_object* v___x_2832_; lean_object* v___x_2833_; 
lean_dec_ref(v_k_2822_);
v___x_2831_ = lean_array_uget_borrowed(v_vals_2820_, v_i_2821_);
lean_inc(v___x_2831_);
lean_inc(v_k_x27_2826_);
v___x_2832_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2832_, 0, v_k_x27_2826_);
lean_ctor_set(v___x_2832_, 1, v___x_2831_);
v___x_2833_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2833_, 0, v___x_2832_);
return v___x_2833_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__0_spec__0_spec__1___redArg(lean_object* v___x_2834_, lean_object* v_keys_2835_, lean_object* v_vals_2836_, lean_object* v_i_2837_, lean_object* v_k_2838_){
_start:
{
uint8_t v___x_2839_; 
v___x_2839_ = lean_is_scalar(v_i_2837_);
if (v___x_2839_ == 0)
{
lean_object* v___x_2840_; uint8_t v___x_2841_; 
v___x_2840_ = lean_array_get_size(v_keys_2835_);
v___x_2841_ = lean_nat_dec_lt(v_i_2837_, v___x_2840_);
if (v___x_2841_ == 0)
{
lean_object* v___x_2842_; 
lean_dec_ref(v_k_2838_);
lean_dec(v_i_2837_);
v___x_2842_ = lean_box(0);
return v___x_2842_;
}
else
{
lean_object* v_k_x27_2843_; uint8_t v___x_2844_; 
v_k_x27_2843_ = lean_array_fget_borrowed(v_keys_2835_, v_i_2837_);
lean_inc(v_k_x27_2843_);
lean_inc_ref(v_k_2838_);
v___x_2844_ = l___private_Lean_Meta_Tactic_Grind_Types_0__Lean_Meta_Grind_isCongruent(v___x_2834_, v_k_2838_, v_k_x27_2843_);
if (v___x_2844_ == 0)
{
lean_object* v___x_2845_; lean_object* v___x_2846_; 
v___x_2845_ = lean_unsigned_to_nat(1u);
v___x_2846_ = lean_nat_add(v_i_2837_, v___x_2845_);
lean_dec(v_i_2837_);
v_i_2837_ = v___x_2846_;
goto _start;
}
else
{
lean_object* v___x_2848_; lean_object* v___x_2849_; lean_object* v___x_2850_; 
lean_dec_ref(v_k_2838_);
v___x_2848_ = lean_array_fget_borrowed(v_vals_2836_, v_i_2837_);
lean_dec(v_i_2837_);
lean_inc(v___x_2848_);
lean_inc(v_k_x27_2843_);
v___x_2849_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2849_, 0, v_k_x27_2843_);
lean_ctor_set(v___x_2849_, 1, v___x_2848_);
v___x_2850_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2850_, 0, v___x_2849_);
return v___x_2850_;
}
}
}
else
{
size_t v___x_2851_; lean_object* v___x_2852_; 
v___x_2851_ = lean_usize_of_nat(v_i_2837_);
lean_dec(v_i_2837_);
v___x_2852_ = l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__0_spec__0_spec__1___redArg___usize(v___x_2834_, v_keys_2835_, v_vals_2836_, v___x_2851_, v_k_2838_);
return v___x_2852_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__0_spec__0_spec__1___redArg___usize___boxed(lean_object* v___x_2853_, lean_object* v_keys_2854_, lean_object* v_vals_2855_, lean_object* v_i_2856_, lean_object* v_k_2857_){
_start:
{
size_t v_i_boxed_2858_; lean_object* v_res_2859_; 
v_i_boxed_2858_ = lean_unbox_usize(v_i_2856_);
lean_dec(v_i_2856_);
v_res_2859_ = l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__0_spec__0_spec__1___redArg___usize(v___x_2853_, v_keys_2854_, v_vals_2855_, v_i_boxed_2858_, v_k_2857_);
lean_dec_ref(v_vals_2855_);
lean_dec_ref(v_keys_2854_);
lean_dec_ref(v___x_2853_);
return v_res_2859_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v___x_2860_, lean_object* v_keys_2861_, lean_object* v_vals_2862_, lean_object* v_i_2863_, lean_object* v_k_2864_){
_start:
{
lean_object* v_res_2865_; 
v_res_2865_ = l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__0_spec__0_spec__1___redArg(v___x_2860_, v_keys_2861_, v_vals_2862_, v_i_2863_, v_k_2864_);
lean_dec_ref(v_vals_2862_);
lean_dec_ref(v_keys_2861_);
lean_dec_ref(v___x_2860_);
return v_res_2865_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__0_spec__0___redArg(lean_object* v___x_2866_, lean_object* v_x_2867_, size_t v_x_2868_, lean_object* v_x_2869_){
_start:
{
if (lean_obj_tag(v_x_2867_) == 0)
{
lean_object* v_es_2870_; lean_object* v___x_2871_; size_t v___x_2872_; size_t v___x_2873_; lean_object* v_j_2874_; lean_object* v___x_2875_; 
v_es_2870_ = lean_ctor_get(v_x_2867_, 0);
lean_inc_ref(v_es_2870_);
lean_dec_ref_known(v_x_2867_, 1);
v___x_2871_ = lean_box(2);
v___x_2872_ = ((size_t)31ULL);
v___x_2873_ = lean_usize_land(v_x_2868_, v___x_2872_);
v_j_2874_ = lean_usize_to_nat(v___x_2873_);
v___x_2875_ = lean_array_get(v___x_2871_, v_es_2870_, v_j_2874_);
lean_dec(v_j_2874_);
lean_dec_ref(v_es_2870_);
switch(lean_obj_tag(v___x_2875_))
{
case 0:
{
lean_object* v_key_2876_; lean_object* v_val_2877_; uint8_t v___x_2878_; 
v_key_2876_ = lean_ctor_get(v___x_2875_, 0);
lean_inc_n(v_key_2876_, 2);
v_val_2877_ = lean_ctor_get(v___x_2875_, 1);
lean_inc(v_val_2877_);
lean_dec_ref_known(v___x_2875_, 2);
v___x_2878_ = l___private_Lean_Meta_Tactic_Grind_Types_0__Lean_Meta_Grind_isCongruent(v___x_2866_, v_x_2869_, v_key_2876_);
if (v___x_2878_ == 0)
{
lean_object* v___x_2879_; 
lean_dec(v_val_2877_);
lean_dec(v_key_2876_);
v___x_2879_ = lean_box(0);
return v___x_2879_;
}
else
{
lean_object* v___x_2880_; lean_object* v___x_2881_; 
v___x_2880_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2880_, 0, v_key_2876_);
lean_ctor_set(v___x_2880_, 1, v_val_2877_);
v___x_2881_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2881_, 0, v___x_2880_);
return v___x_2881_;
}
}
case 1:
{
lean_object* v_node_2882_; size_t v___x_2883_; size_t v___x_2884_; 
v_node_2882_ = lean_ctor_get(v___x_2875_, 0);
lean_inc(v_node_2882_);
lean_dec_ref_known(v___x_2875_, 1);
v___x_2883_ = ((size_t)5ULL);
v___x_2884_ = lean_usize_shift_right(v_x_2868_, v___x_2883_);
v_x_2867_ = v_node_2882_;
v_x_2868_ = v___x_2884_;
goto _start;
}
default: 
{
lean_object* v___x_2886_; 
lean_dec_ref(v_x_2869_);
v___x_2886_ = lean_box(0);
return v___x_2886_;
}
}
}
else
{
lean_object* v_ks_2887_; lean_object* v_vs_2888_; lean_object* v___x_2889_; lean_object* v___x_2890_; 
v_ks_2887_ = lean_ctor_get(v_x_2867_, 0);
lean_inc_ref(v_ks_2887_);
v_vs_2888_ = lean_ctor_get(v_x_2867_, 1);
lean_inc_ref(v_vs_2888_);
lean_dec_ref_known(v_x_2867_, 2);
v___x_2889_ = lean_unsigned_to_nat(0u);
v___x_2890_ = l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__0_spec__0_spec__1___redArg(v___x_2866_, v_ks_2887_, v_vs_2888_, v___x_2889_, v_x_2869_);
lean_dec_ref(v_vs_2888_);
lean_dec_ref(v_ks_2887_);
return v___x_2890_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__0_spec__0___redArg___boxed(lean_object* v___x_2891_, lean_object* v_x_2892_, lean_object* v_x_2893_, lean_object* v_x_2894_){
_start:
{
size_t v_x_26702__boxed_2895_; lean_object* v_res_2896_; 
v_x_26702__boxed_2895_ = lean_unbox_usize(v_x_2893_);
lean_dec(v_x_2893_);
v_res_2896_ = l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__0_spec__0___redArg(v___x_2891_, v_x_2892_, v_x_26702__boxed_2895_, v_x_2894_);
lean_dec_ref(v___x_2891_);
return v_res_2896_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__0___redArg(lean_object* v___x_2897_, lean_object* v_x_2898_, lean_object* v_x_2899_){
_start:
{
uint64_t v___x_2900_; size_t v___x_2901_; lean_object* v___x_2902_; 
v___x_2900_ = l___private_Lean_Meta_Tactic_Grind_Types_0__Lean_Meta_Grind_congrHash(v___x_2897_, v_x_2899_);
v___x_2901_ = lean_uint64_to_usize(v___x_2900_);
lean_inc_ref(v_x_2898_);
v___x_2902_ = l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__0_spec__0___redArg(v___x_2897_, v_x_2898_, v___x_2901_, v_x_2899_);
return v___x_2902_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__0___redArg___boxed(lean_object* v___x_2903_, lean_object* v_x_2904_, lean_object* v_x_2905_){
_start:
{
lean_object* v_res_2906_; 
v_res_2906_ = l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__0___redArg(v___x_2903_, v_x_2904_, v_x_2905_);
lean_dec_ref(v_x_2904_);
lean_dec_ref(v___x_2903_);
return v_res_2906_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2_spec__4_spec__6___redArg___usize(lean_object* v___x_2907_, lean_object* v_x_2908_, size_t v_x_2909_, lean_object* v_x_2910_, lean_object* v_x_2911_){
_start:
{
lean_object* v_ks_2912_; lean_object* v_vs_2913_; lean_object* v___x_2915_; uint8_t v_isShared_2916_; uint8_t v_isSharedCheck_2937_; 
v_ks_2912_ = lean_ctor_get(v_x_2908_, 0);
v_vs_2913_ = lean_ctor_get(v_x_2908_, 1);
v_isSharedCheck_2937_ = !lean_is_exclusive(v_x_2908_);
if (v_isSharedCheck_2937_ == 0)
{
v___x_2915_ = v_x_2908_;
v_isShared_2916_ = v_isSharedCheck_2937_;
goto v_resetjp_2914_;
}
else
{
lean_inc(v_vs_2913_);
lean_inc(v_ks_2912_);
lean_dec(v_x_2908_);
v___x_2915_ = lean_box(0);
v_isShared_2916_ = v_isSharedCheck_2937_;
goto v_resetjp_2914_;
}
v_resetjp_2914_:
{
size_t v___x_2917_; uint8_t v___x_2918_; 
v___x_2917_ = lean_array_size(v_ks_2912_);
v___x_2918_ = lean_usize_dec_lt(v_x_2909_, v___x_2917_);
if (v___x_2918_ == 0)
{
lean_object* v___x_2919_; lean_object* v___x_2920_; lean_object* v___x_2922_; 
v___x_2919_ = lean_array_push(v_ks_2912_, v_x_2910_);
v___x_2920_ = lean_array_push(v_vs_2913_, v_x_2911_);
if (v_isShared_2916_ == 0)
{
lean_ctor_set(v___x_2915_, 1, v___x_2920_);
lean_ctor_set(v___x_2915_, 0, v___x_2919_);
v___x_2922_ = v___x_2915_;
goto v_reusejp_2921_;
}
else
{
lean_object* v_reuseFailAlloc_2923_; 
v_reuseFailAlloc_2923_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2923_, 0, v___x_2919_);
lean_ctor_set(v_reuseFailAlloc_2923_, 1, v___x_2920_);
v___x_2922_ = v_reuseFailAlloc_2923_;
goto v_reusejp_2921_;
}
v_reusejp_2921_:
{
return v___x_2922_;
}
}
else
{
lean_object* v_k_x27_2924_; uint8_t v___x_2925_; 
v_k_x27_2924_ = lean_array_uget_borrowed(v_ks_2912_, v_x_2909_);
lean_inc(v_k_x27_2924_);
lean_inc_ref(v_x_2910_);
v___x_2925_ = l___private_Lean_Meta_Tactic_Grind_Types_0__Lean_Meta_Grind_isCongruent(v___x_2907_, v_x_2910_, v_k_x27_2924_);
if (v___x_2925_ == 0)
{
lean_object* v___x_2927_; 
if (v_isShared_2916_ == 0)
{
v___x_2927_ = v___x_2915_;
goto v_reusejp_2926_;
}
else
{
lean_object* v_reuseFailAlloc_2931_; 
v_reuseFailAlloc_2931_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2931_, 0, v_ks_2912_);
lean_ctor_set(v_reuseFailAlloc_2931_, 1, v_vs_2913_);
v___x_2927_ = v_reuseFailAlloc_2931_;
goto v_reusejp_2926_;
}
v_reusejp_2926_:
{
size_t v___x_2928_; size_t v___x_2929_; 
v___x_2928_ = ((size_t)1ULL);
v___x_2929_ = lean_usize_add(v_x_2909_, v___x_2928_);
v_x_2908_ = v___x_2927_;
v_x_2909_ = v___x_2929_;
goto _start;
}
}
else
{
lean_object* v___x_2932_; lean_object* v___x_2933_; lean_object* v___x_2935_; 
v___x_2932_ = lean_array_uset(v_ks_2912_, v_x_2909_, v_x_2910_);
v___x_2933_ = lean_array_uset(v_vs_2913_, v_x_2909_, v_x_2911_);
if (v_isShared_2916_ == 0)
{
lean_ctor_set(v___x_2915_, 1, v___x_2933_);
lean_ctor_set(v___x_2915_, 0, v___x_2932_);
v___x_2935_ = v___x_2915_;
goto v_reusejp_2934_;
}
else
{
lean_object* v_reuseFailAlloc_2936_; 
v_reuseFailAlloc_2936_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2936_, 0, v___x_2932_);
lean_ctor_set(v_reuseFailAlloc_2936_, 1, v___x_2933_);
v___x_2935_ = v_reuseFailAlloc_2936_;
goto v_reusejp_2934_;
}
v_reusejp_2934_:
{
return v___x_2935_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2_spec__4_spec__6___redArg(lean_object* v___x_2938_, lean_object* v_x_2939_, lean_object* v_x_2940_, lean_object* v_x_2941_, lean_object* v_x_2942_){
_start:
{
uint8_t v___x_2943_; 
v___x_2943_ = lean_is_scalar(v_x_2940_);
if (v___x_2943_ == 0)
{
lean_object* v_ks_2944_; lean_object* v_vs_2945_; lean_object* v___x_2947_; uint8_t v_isShared_2948_; uint8_t v_isSharedCheck_2969_; 
v_ks_2944_ = lean_ctor_get(v_x_2939_, 0);
v_vs_2945_ = lean_ctor_get(v_x_2939_, 1);
v_isSharedCheck_2969_ = !lean_is_exclusive(v_x_2939_);
if (v_isSharedCheck_2969_ == 0)
{
v___x_2947_ = v_x_2939_;
v_isShared_2948_ = v_isSharedCheck_2969_;
goto v_resetjp_2946_;
}
else
{
lean_inc(v_vs_2945_);
lean_inc(v_ks_2944_);
lean_dec(v_x_2939_);
v___x_2947_ = lean_box(0);
v_isShared_2948_ = v_isSharedCheck_2969_;
goto v_resetjp_2946_;
}
v_resetjp_2946_:
{
lean_object* v___x_2949_; uint8_t v___x_2950_; 
v___x_2949_ = lean_array_get_size(v_ks_2944_);
v___x_2950_ = lean_nat_dec_lt(v_x_2940_, v___x_2949_);
if (v___x_2950_ == 0)
{
lean_object* v___x_2951_; lean_object* v___x_2952_; lean_object* v___x_2954_; 
lean_dec(v_x_2940_);
v___x_2951_ = lean_array_push(v_ks_2944_, v_x_2941_);
v___x_2952_ = lean_array_push(v_vs_2945_, v_x_2942_);
if (v_isShared_2948_ == 0)
{
lean_ctor_set(v___x_2947_, 1, v___x_2952_);
lean_ctor_set(v___x_2947_, 0, v___x_2951_);
v___x_2954_ = v___x_2947_;
goto v_reusejp_2953_;
}
else
{
lean_object* v_reuseFailAlloc_2955_; 
v_reuseFailAlloc_2955_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2955_, 0, v___x_2951_);
lean_ctor_set(v_reuseFailAlloc_2955_, 1, v___x_2952_);
v___x_2954_ = v_reuseFailAlloc_2955_;
goto v_reusejp_2953_;
}
v_reusejp_2953_:
{
return v___x_2954_;
}
}
else
{
lean_object* v_k_x27_2956_; uint8_t v___x_2957_; 
v_k_x27_2956_ = lean_array_fget_borrowed(v_ks_2944_, v_x_2940_);
lean_inc(v_k_x27_2956_);
lean_inc_ref(v_x_2941_);
v___x_2957_ = l___private_Lean_Meta_Tactic_Grind_Types_0__Lean_Meta_Grind_isCongruent(v___x_2938_, v_x_2941_, v_k_x27_2956_);
if (v___x_2957_ == 0)
{
lean_object* v___x_2959_; 
if (v_isShared_2948_ == 0)
{
v___x_2959_ = v___x_2947_;
goto v_reusejp_2958_;
}
else
{
lean_object* v_reuseFailAlloc_2963_; 
v_reuseFailAlloc_2963_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2963_, 0, v_ks_2944_);
lean_ctor_set(v_reuseFailAlloc_2963_, 1, v_vs_2945_);
v___x_2959_ = v_reuseFailAlloc_2963_;
goto v_reusejp_2958_;
}
v_reusejp_2958_:
{
lean_object* v___x_2960_; lean_object* v___x_2961_; 
v___x_2960_ = lean_unsigned_to_nat(1u);
v___x_2961_ = lean_nat_add(v_x_2940_, v___x_2960_);
lean_dec(v_x_2940_);
v_x_2939_ = v___x_2959_;
v_x_2940_ = v___x_2961_;
goto _start;
}
}
else
{
lean_object* v___x_2964_; lean_object* v___x_2965_; lean_object* v___x_2967_; 
v___x_2964_ = lean_array_fset(v_ks_2944_, v_x_2940_, v_x_2941_);
v___x_2965_ = lean_array_fset(v_vs_2945_, v_x_2940_, v_x_2942_);
lean_dec(v_x_2940_);
if (v_isShared_2948_ == 0)
{
lean_ctor_set(v___x_2947_, 1, v___x_2965_);
lean_ctor_set(v___x_2947_, 0, v___x_2964_);
v___x_2967_ = v___x_2947_;
goto v_reusejp_2966_;
}
else
{
lean_object* v_reuseFailAlloc_2968_; 
v_reuseFailAlloc_2968_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2968_, 0, v___x_2964_);
lean_ctor_set(v_reuseFailAlloc_2968_, 1, v___x_2965_);
v___x_2967_ = v_reuseFailAlloc_2968_;
goto v_reusejp_2966_;
}
v_reusejp_2966_:
{
return v___x_2967_;
}
}
}
}
}
else
{
size_t v___x_2970_; lean_object* v___x_2971_; 
v___x_2970_ = lean_usize_of_nat(v_x_2940_);
lean_dec(v_x_2940_);
v___x_2971_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2_spec__4_spec__6___redArg___usize(v___x_2938_, v_x_2939_, v___x_2970_, v_x_2941_, v_x_2942_);
return v___x_2971_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2_spec__4_spec__6___redArg___usize___boxed(lean_object* v___x_2972_, lean_object* v_x_2973_, lean_object* v_x_2974_, lean_object* v_x_2975_, lean_object* v_x_2976_){
_start:
{
size_t v_x_26815__boxed_2977_; lean_object* v_res_2978_; 
v_x_26815__boxed_2977_ = lean_unbox_usize(v_x_2974_);
lean_dec(v_x_2974_);
v_res_2978_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2_spec__4_spec__6___redArg___usize(v___x_2972_, v_x_2973_, v_x_26815__boxed_2977_, v_x_2975_, v_x_2976_);
lean_dec_ref(v___x_2972_);
return v_res_2978_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2_spec__4_spec__6___redArg___boxed(lean_object* v___x_2979_, lean_object* v_x_2980_, lean_object* v_x_2981_, lean_object* v_x_2982_, lean_object* v_x_2983_){
_start:
{
lean_object* v_res_2984_; 
v_res_2984_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2_spec__4_spec__6___redArg(v___x_2979_, v_x_2980_, v_x_2981_, v_x_2982_, v_x_2983_);
lean_dec_ref(v___x_2979_);
return v_res_2984_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2_spec__4___redArg(lean_object* v___x_2985_, lean_object* v_n_2986_, lean_object* v_k_2987_, lean_object* v_v_2988_){
_start:
{
lean_object* v___x_2989_; lean_object* v___x_2990_; 
v___x_2989_ = lean_unsigned_to_nat(0u);
v___x_2990_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2_spec__4_spec__6___redArg(v___x_2985_, v_n_2986_, v___x_2989_, v_k_2987_, v_v_2988_);
return v___x_2990_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2_spec__4___redArg___boxed(lean_object* v___x_2991_, lean_object* v_n_2992_, lean_object* v_k_2993_, lean_object* v_v_2994_){
_start:
{
lean_object* v_res_2995_; 
v_res_2995_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2_spec__4___redArg(v___x_2991_, v_n_2992_, v_k_2993_, v_v_2994_);
lean_dec_ref(v___x_2991_);
return v_res_2995_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2___redArg___closed__0(void){
_start:
{
lean_object* v___x_2996_; 
v___x_2996_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_2996_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2_spec__5___redArg(lean_object* v___x_2997_, size_t v_depth_2998_, lean_object* v_keys_2999_, lean_object* v_vals_3000_, lean_object* v_i_3001_, lean_object* v_entries_3002_){
_start:
{
uint8_t v___x_3003_; 
v___x_3003_ = lean_is_scalar(v_i_3001_);
if (v___x_3003_ == 0)
{
lean_object* v___x_3004_; uint8_t v___x_3005_; 
v___x_3004_ = lean_array_get_size(v_keys_2999_);
v___x_3005_ = lean_nat_dec_lt(v_i_3001_, v___x_3004_);
if (v___x_3005_ == 0)
{
lean_dec(v_i_3001_);
return v_entries_3002_;
}
else
{
lean_object* v_k_3006_; lean_object* v_v_3007_; uint64_t v___x_3008_; size_t v_h_3009_; size_t v___x_3010_; lean_object* v___x_3011_; size_t v___x_3012_; size_t v___x_3013_; size_t v___x_3014_; size_t v_h_3015_; lean_object* v___x_3016_; lean_object* v___x_3017_; 
v_k_3006_ = lean_array_fget_borrowed(v_keys_2999_, v_i_3001_);
v_v_3007_ = lean_array_fget_borrowed(v_vals_3000_, v_i_3001_);
v___x_3008_ = l___private_Lean_Meta_Tactic_Grind_Types_0__Lean_Meta_Grind_congrHash(v___x_2997_, v_k_3006_);
v_h_3009_ = lean_uint64_to_usize(v___x_3008_);
v___x_3010_ = ((size_t)5ULL);
v___x_3011_ = lean_unsigned_to_nat(1u);
v___x_3012_ = ((size_t)1ULL);
v___x_3013_ = lean_usize_sub(v_depth_2998_, v___x_3012_);
v___x_3014_ = lean_usize_mul(v___x_3010_, v___x_3013_);
v_h_3015_ = lean_usize_shift_right(v_h_3009_, v___x_3014_);
v___x_3016_ = lean_nat_add(v_i_3001_, v___x_3011_);
lean_dec(v_i_3001_);
lean_inc(v_v_3007_);
lean_inc(v_k_3006_);
v___x_3017_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2___redArg(v___x_2997_, v_entries_3002_, v_h_3015_, v_depth_2998_, v_k_3006_, v_v_3007_);
v_i_3001_ = v___x_3016_;
v_entries_3002_ = v___x_3017_;
goto _start;
}
}
else
{
size_t v___x_3019_; lean_object* v___x_3020_; 
v___x_3019_ = lean_usize_of_nat(v_i_3001_);
lean_dec(v_i_3001_);
v___x_3020_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2_spec__5___redArg___usize(v___x_2997_, v_depth_2998_, v_keys_2999_, v_vals_3000_, v___x_3019_, v_entries_3002_);
return v___x_3020_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2___redArg(lean_object* v___x_3021_, lean_object* v_x_3022_, size_t v_x_3023_, size_t v_x_3024_, lean_object* v_x_3025_, lean_object* v_x_3026_){
_start:
{
if (lean_obj_tag(v_x_3022_) == 0)
{
lean_object* v_es_3027_; size_t v___x_3028_; size_t v___x_3029_; lean_object* v_j_3030_; lean_object* v___x_3031_; uint8_t v___x_3032_; 
v_es_3027_ = lean_ctor_get(v_x_3022_, 0);
v___x_3028_ = ((size_t)31ULL);
v___x_3029_ = lean_usize_land(v_x_3023_, v___x_3028_);
v_j_3030_ = lean_usize_to_nat(v___x_3029_);
v___x_3031_ = lean_array_get_size(v_es_3027_);
v___x_3032_ = lean_nat_dec_lt(v_j_3030_, v___x_3031_);
lean_dec(v_j_3030_);
if (v___x_3032_ == 0)
{
lean_dec(v_x_3026_);
lean_dec_ref(v_x_3025_);
return v_x_3022_;
}
else
{
lean_object* v___x_3034_; uint8_t v_isShared_3035_; uint8_t v_isSharedCheck_3071_; 
lean_inc_ref(v_es_3027_);
v_isSharedCheck_3071_ = !lean_is_exclusive(v_x_3022_);
if (v_isSharedCheck_3071_ == 0)
{
lean_object* v_unused_3072_; 
v_unused_3072_ = lean_ctor_get(v_x_3022_, 0);
lean_dec(v_unused_3072_);
v___x_3034_ = v_x_3022_;
v_isShared_3035_ = v_isSharedCheck_3071_;
goto v_resetjp_3033_;
}
else
{
lean_dec(v_x_3022_);
v___x_3034_ = lean_box(0);
v_isShared_3035_ = v_isSharedCheck_3071_;
goto v_resetjp_3033_;
}
v_resetjp_3033_:
{
lean_object* v_v_3036_; lean_object* v___x_3037_; lean_object* v_xs_x27_3038_; lean_object* v___y_3040_; 
v_v_3036_ = lean_array_uget(v_es_3027_, v___x_3029_);
v___x_3037_ = lean_box(0);
v_xs_x27_3038_ = lean_array_uset(v_es_3027_, v___x_3029_, v___x_3037_);
switch(lean_obj_tag(v_v_3036_))
{
case 0:
{
lean_object* v_key_3045_; lean_object* v_val_3046_; lean_object* v___x_3048_; uint8_t v_isShared_3049_; uint8_t v_isSharedCheck_3056_; 
v_key_3045_ = lean_ctor_get(v_v_3036_, 0);
v_val_3046_ = lean_ctor_get(v_v_3036_, 1);
v_isSharedCheck_3056_ = !lean_is_exclusive(v_v_3036_);
if (v_isSharedCheck_3056_ == 0)
{
v___x_3048_ = v_v_3036_;
v_isShared_3049_ = v_isSharedCheck_3056_;
goto v_resetjp_3047_;
}
else
{
lean_inc(v_val_3046_);
lean_inc(v_key_3045_);
lean_dec(v_v_3036_);
v___x_3048_ = lean_box(0);
v_isShared_3049_ = v_isSharedCheck_3056_;
goto v_resetjp_3047_;
}
v_resetjp_3047_:
{
uint8_t v___x_3050_; 
lean_inc(v_key_3045_);
lean_inc_ref(v_x_3025_);
v___x_3050_ = l___private_Lean_Meta_Tactic_Grind_Types_0__Lean_Meta_Grind_isCongruent(v___x_3021_, v_x_3025_, v_key_3045_);
if (v___x_3050_ == 0)
{
lean_object* v___x_3051_; lean_object* v___x_3052_; 
lean_del_object(v___x_3048_);
v___x_3051_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_3045_, v_val_3046_, v_x_3025_, v_x_3026_);
v___x_3052_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3052_, 0, v___x_3051_);
v___y_3040_ = v___x_3052_;
goto v___jp_3039_;
}
else
{
lean_object* v___x_3054_; 
lean_dec(v_val_3046_);
lean_dec(v_key_3045_);
if (v_isShared_3049_ == 0)
{
lean_ctor_set(v___x_3048_, 1, v_x_3026_);
lean_ctor_set(v___x_3048_, 0, v_x_3025_);
v___x_3054_ = v___x_3048_;
goto v_reusejp_3053_;
}
else
{
lean_object* v_reuseFailAlloc_3055_; 
v_reuseFailAlloc_3055_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3055_, 0, v_x_3025_);
lean_ctor_set(v_reuseFailAlloc_3055_, 1, v_x_3026_);
v___x_3054_ = v_reuseFailAlloc_3055_;
goto v_reusejp_3053_;
}
v_reusejp_3053_:
{
v___y_3040_ = v___x_3054_;
goto v___jp_3039_;
}
}
}
}
case 1:
{
lean_object* v_node_3057_; lean_object* v___x_3059_; uint8_t v_isShared_3060_; uint8_t v_isSharedCheck_3069_; 
v_node_3057_ = lean_ctor_get(v_v_3036_, 0);
v_isSharedCheck_3069_ = !lean_is_exclusive(v_v_3036_);
if (v_isSharedCheck_3069_ == 0)
{
v___x_3059_ = v_v_3036_;
v_isShared_3060_ = v_isSharedCheck_3069_;
goto v_resetjp_3058_;
}
else
{
lean_inc(v_node_3057_);
lean_dec(v_v_3036_);
v___x_3059_ = lean_box(0);
v_isShared_3060_ = v_isSharedCheck_3069_;
goto v_resetjp_3058_;
}
v_resetjp_3058_:
{
size_t v___x_3061_; size_t v___x_3062_; size_t v___x_3063_; size_t v___x_3064_; lean_object* v___x_3065_; lean_object* v___x_3067_; 
v___x_3061_ = ((size_t)5ULL);
v___x_3062_ = lean_usize_shift_right(v_x_3023_, v___x_3061_);
v___x_3063_ = ((size_t)1ULL);
v___x_3064_ = lean_usize_add(v_x_3024_, v___x_3063_);
v___x_3065_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2___redArg(v___x_3021_, v_node_3057_, v___x_3062_, v___x_3064_, v_x_3025_, v_x_3026_);
if (v_isShared_3060_ == 0)
{
lean_ctor_set(v___x_3059_, 0, v___x_3065_);
v___x_3067_ = v___x_3059_;
goto v_reusejp_3066_;
}
else
{
lean_object* v_reuseFailAlloc_3068_; 
v_reuseFailAlloc_3068_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3068_, 0, v___x_3065_);
v___x_3067_ = v_reuseFailAlloc_3068_;
goto v_reusejp_3066_;
}
v_reusejp_3066_:
{
v___y_3040_ = v___x_3067_;
goto v___jp_3039_;
}
}
}
default: 
{
lean_object* v___x_3070_; 
v___x_3070_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3070_, 0, v_x_3025_);
lean_ctor_set(v___x_3070_, 1, v_x_3026_);
v___y_3040_ = v___x_3070_;
goto v___jp_3039_;
}
}
v___jp_3039_:
{
lean_object* v___x_3041_; lean_object* v___x_3043_; 
v___x_3041_ = lean_array_uset(v_xs_x27_3038_, v___x_3029_, v___y_3040_);
if (v_isShared_3035_ == 0)
{
lean_ctor_set(v___x_3034_, 0, v___x_3041_);
v___x_3043_ = v___x_3034_;
goto v_reusejp_3042_;
}
else
{
lean_object* v_reuseFailAlloc_3044_; 
v_reuseFailAlloc_3044_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3044_, 0, v___x_3041_);
v___x_3043_ = v_reuseFailAlloc_3044_;
goto v_reusejp_3042_;
}
v_reusejp_3042_:
{
return v___x_3043_;
}
}
}
}
}
else
{
lean_object* v_ks_3073_; lean_object* v_vs_3074_; lean_object* v___x_3076_; uint8_t v_isShared_3077_; uint8_t v_isSharedCheck_3092_; 
v_ks_3073_ = lean_ctor_get(v_x_3022_, 0);
v_vs_3074_ = lean_ctor_get(v_x_3022_, 1);
v_isSharedCheck_3092_ = !lean_is_exclusive(v_x_3022_);
if (v_isSharedCheck_3092_ == 0)
{
v___x_3076_ = v_x_3022_;
v_isShared_3077_ = v_isSharedCheck_3092_;
goto v_resetjp_3075_;
}
else
{
lean_inc(v_vs_3074_);
lean_inc(v_ks_3073_);
lean_dec(v_x_3022_);
v___x_3076_ = lean_box(0);
v_isShared_3077_ = v_isSharedCheck_3092_;
goto v_resetjp_3075_;
}
v_resetjp_3075_:
{
lean_object* v___x_3079_; 
if (v_isShared_3077_ == 0)
{
v___x_3079_ = v___x_3076_;
goto v_reusejp_3078_;
}
else
{
lean_object* v_reuseFailAlloc_3091_; 
v_reuseFailAlloc_3091_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3091_, 0, v_ks_3073_);
lean_ctor_set(v_reuseFailAlloc_3091_, 1, v_vs_3074_);
v___x_3079_ = v_reuseFailAlloc_3091_;
goto v_reusejp_3078_;
}
v_reusejp_3078_:
{
lean_object* v_newNode_3080_; size_t v___x_3081_; uint8_t v___x_3082_; 
v_newNode_3080_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2_spec__4___redArg(v___x_3021_, v___x_3079_, v_x_3025_, v_x_3026_);
v___x_3081_ = ((size_t)7ULL);
v___x_3082_ = lean_usize_dec_le(v___x_3081_, v_x_3024_);
if (v___x_3082_ == 0)
{
lean_object* v___x_3083_; lean_object* v___x_3084_; uint8_t v___x_3085_; 
v___x_3083_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_3080_);
v___x_3084_ = lean_unsigned_to_nat(4u);
v___x_3085_ = lean_nat_dec_lt(v___x_3083_, v___x_3084_);
lean_dec(v___x_3083_);
if (v___x_3085_ == 0)
{
lean_object* v_ks_3086_; lean_object* v_vs_3087_; lean_object* v___x_3088_; lean_object* v___x_3089_; lean_object* v___x_3090_; 
v_ks_3086_ = lean_ctor_get(v_newNode_3080_, 0);
lean_inc_ref(v_ks_3086_);
v_vs_3087_ = lean_ctor_get(v_newNode_3080_, 1);
lean_inc_ref(v_vs_3087_);
lean_dec_ref(v_newNode_3080_);
v___x_3088_ = lean_unsigned_to_nat(0u);
v___x_3089_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2___redArg___closed__0);
v___x_3090_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2_spec__5___redArg(v___x_3021_, v_x_3024_, v_ks_3086_, v_vs_3087_, v___x_3088_, v___x_3089_);
lean_dec_ref(v_vs_3087_);
lean_dec_ref(v_ks_3086_);
return v___x_3090_;
}
else
{
return v_newNode_3080_;
}
}
else
{
return v_newNode_3080_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2_spec__5___redArg___usize(lean_object* v___x_3093_, size_t v_depth_3094_, lean_object* v_keys_3095_, lean_object* v_vals_3096_, size_t v_i_3097_, lean_object* v_entries_3098_){
_start:
{
size_t v___x_3099_; uint8_t v___x_3100_; 
v___x_3099_ = lean_array_size(v_keys_3095_);
v___x_3100_ = lean_usize_dec_lt(v_i_3097_, v___x_3099_);
if (v___x_3100_ == 0)
{
return v_entries_3098_;
}
else
{
lean_object* v_k_3101_; lean_object* v_v_3102_; uint64_t v___x_3103_; size_t v_h_3104_; size_t v___x_3105_; size_t v___x_3106_; size_t v___x_3107_; size_t v___x_3108_; size_t v_h_3109_; lean_object* v___x_3110_; size_t v___x_3111_; 
v_k_3101_ = lean_array_uget_borrowed(v_keys_3095_, v_i_3097_);
v_v_3102_ = lean_array_uget_borrowed(v_vals_3096_, v_i_3097_);
v___x_3103_ = l___private_Lean_Meta_Tactic_Grind_Types_0__Lean_Meta_Grind_congrHash(v___x_3093_, v_k_3101_);
v_h_3104_ = lean_uint64_to_usize(v___x_3103_);
v___x_3105_ = ((size_t)5ULL);
v___x_3106_ = ((size_t)1ULL);
v___x_3107_ = lean_usize_sub(v_depth_3094_, v___x_3106_);
v___x_3108_ = lean_usize_mul(v___x_3105_, v___x_3107_);
v_h_3109_ = lean_usize_shift_right(v_h_3104_, v___x_3108_);
lean_inc(v_v_3102_);
lean_inc(v_k_3101_);
v___x_3110_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2___redArg(v___x_3093_, v_entries_3098_, v_h_3109_, v_depth_3094_, v_k_3101_, v_v_3102_);
v___x_3111_ = lean_usize_add(v_i_3097_, v___x_3106_);
v_i_3097_ = v___x_3111_;
v_entries_3098_ = v___x_3110_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2_spec__5___redArg___usize___boxed(lean_object* v___x_3113_, lean_object* v_depth_3114_, lean_object* v_keys_3115_, lean_object* v_vals_3116_, lean_object* v_i_3117_, lean_object* v_entries_3118_){
_start:
{
size_t v_depth_boxed_3119_; size_t v_i_boxed_3120_; lean_object* v_res_3121_; 
v_depth_boxed_3119_ = lean_unbox_usize(v_depth_3114_);
lean_dec(v_depth_3114_);
v_i_boxed_3120_ = lean_unbox_usize(v_i_3117_);
lean_dec(v_i_3117_);
v_res_3121_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2_spec__5___redArg___usize(v___x_3113_, v_depth_boxed_3119_, v_keys_3115_, v_vals_3116_, v_i_boxed_3120_, v_entries_3118_);
lean_dec_ref(v_vals_3116_);
lean_dec_ref(v_keys_3115_);
lean_dec_ref(v___x_3113_);
return v_res_3121_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2_spec__5___redArg___boxed(lean_object* v___x_3122_, lean_object* v_depth_3123_, lean_object* v_keys_3124_, lean_object* v_vals_3125_, lean_object* v_i_3126_, lean_object* v_entries_3127_){
_start:
{
size_t v_depth_boxed_3128_; lean_object* v_res_3129_; 
v_depth_boxed_3128_ = lean_unbox_usize(v_depth_3123_);
lean_dec(v_depth_3123_);
v_res_3129_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2_spec__5___redArg(v___x_3122_, v_depth_boxed_3128_, v_keys_3124_, v_vals_3125_, v_i_3126_, v_entries_3127_);
lean_dec_ref(v_vals_3125_);
lean_dec_ref(v_keys_3124_);
lean_dec_ref(v___x_3122_);
return v_res_3129_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2___redArg___boxed(lean_object* v___x_3130_, lean_object* v_x_3131_, lean_object* v_x_3132_, lean_object* v_x_3133_, lean_object* v_x_3134_, lean_object* v_x_3135_){
_start:
{
size_t v_x_27018__boxed_3136_; size_t v_x_27019__boxed_3137_; lean_object* v_res_3138_; 
v_x_27018__boxed_3136_ = lean_unbox_usize(v_x_3132_);
lean_dec(v_x_3132_);
v_x_27019__boxed_3137_ = lean_unbox_usize(v_x_3133_);
lean_dec(v_x_3133_);
v_res_3138_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2___redArg(v___x_3130_, v_x_3131_, v_x_27018__boxed_3136_, v_x_27019__boxed_3137_, v_x_3134_, v_x_3135_);
lean_dec_ref(v___x_3130_);
return v_res_3138_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1___redArg(lean_object* v___x_3139_, lean_object* v_x_3140_, lean_object* v_x_3141_, lean_object* v_x_3142_){
_start:
{
uint64_t v___x_3143_; size_t v___x_3144_; size_t v___x_3145_; lean_object* v___x_3146_; 
v___x_3143_ = l___private_Lean_Meta_Tactic_Grind_Types_0__Lean_Meta_Grind_congrHash(v___x_3139_, v_x_3141_);
v___x_3144_ = lean_uint64_to_usize(v___x_3143_);
v___x_3145_ = ((size_t)1ULL);
v___x_3146_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2___redArg(v___x_3139_, v_x_3140_, v___x_3144_, v___x_3145_, v_x_3141_, v_x_3142_);
return v___x_3146_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1___redArg___boxed(lean_object* v___x_3147_, lean_object* v_x_3148_, lean_object* v_x_3149_, lean_object* v_x_3150_){
_start:
{
lean_object* v_res_3151_; 
v_res_3151_ = l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1___redArg(v___x_3147_, v_x_3148_, v_x_3149_, v_x_3150_);
lean_dec_ref(v___x_3147_);
return v_res_3151_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__2___flat___redArg(lean_object* v_lhs_3156_, lean_object* v_rootNew_3157_, uint8_t v_a_3158_, lean_object* v_fst_3159_, lean_object* v_snd_3160_, lean_object* v___y_3161_, lean_object* v___y_3162_, lean_object* v___y_3163_, lean_object* v___y_3164_, lean_object* v___y_3165_, lean_object* v___y_3166_, lean_object* v___y_3167_, lean_object* v___y_3168_, lean_object* v___y_3169_, lean_object* v___y_3170_){
_start:
{
lean_object* v___x_3172_; lean_object* v___x_3173_; lean_object* v___x_3174_; 
v___x_3172_ = lean_box(0);
v___x_3173_ = lean_st_ref_get(v___y_3161_);
lean_inc_ref(v_snd_3160_);
v___x_3174_ = l_Lean_Meta_Grind_Goal_getENode(v___x_3173_, v_snd_3160_, v___y_3167_, v___y_3168_, v___y_3169_, v___y_3170_);
lean_dec(v___x_3173_);
if (lean_obj_tag(v___x_3174_) == 0)
{
lean_object* v_a_3175_; lean_object* v___x_3177_; uint8_t v_isShared_3178_; uint8_t v_isSharedCheck_3343_; 
v_a_3175_ = lean_ctor_get(v___x_3174_, 0);
v_isSharedCheck_3343_ = !lean_is_exclusive(v___x_3174_);
if (v_isSharedCheck_3343_ == 0)
{
v___x_3177_ = v___x_3174_;
v_isShared_3178_ = v_isSharedCheck_3343_;
goto v_resetjp_3176_;
}
else
{
lean_inc(v_a_3175_);
lean_dec(v___x_3174_);
v___x_3177_ = lean_box(0);
v_isShared_3178_ = v_isSharedCheck_3343_;
goto v_resetjp_3176_;
}
v_resetjp_3176_:
{
lean_object* v_self_3179_; lean_object* v_next_3180_; lean_object* v_congr_3181_; lean_object* v_target_x3f_3182_; lean_object* v_proof_x3f_3183_; uint8_t v_flipped_3184_; lean_object* v_size_3185_; uint8_t v_interpreted_3186_; uint8_t v_ctor_3187_; uint8_t v_hasLambdas_3188_; uint8_t v_heqProofs_3189_; lean_object* v_idx_3190_; lean_object* v_generation_3191_; lean_object* v_mt_3192_; lean_object* v_sTerms_3193_; uint8_t v_funCC_3194_; lean_object* v_ematchDiagSource_3195_; lean_object* v___x_3197_; uint8_t v_isShared_3198_; uint8_t v_isSharedCheck_3341_; 
v_self_3179_ = lean_ctor_get(v_a_3175_, 0);
v_next_3180_ = lean_ctor_get(v_a_3175_, 1);
v_congr_3181_ = lean_ctor_get(v_a_3175_, 3);
v_target_x3f_3182_ = lean_ctor_get(v_a_3175_, 4);
v_proof_x3f_3183_ = lean_ctor_get(v_a_3175_, 5);
v_flipped_3184_ = lean_ctor_get_uint8(v_a_3175_, sizeof(void*)*12);
v_size_3185_ = lean_ctor_get(v_a_3175_, 6);
v_interpreted_3186_ = lean_ctor_get_uint8(v_a_3175_, sizeof(void*)*12 + 1);
v_ctor_3187_ = lean_ctor_get_uint8(v_a_3175_, sizeof(void*)*12 + 2);
v_hasLambdas_3188_ = lean_ctor_get_uint8(v_a_3175_, sizeof(void*)*12 + 3);
v_heqProofs_3189_ = lean_ctor_get_uint8(v_a_3175_, sizeof(void*)*12 + 4);
v_idx_3190_ = lean_ctor_get(v_a_3175_, 7);
v_generation_3191_ = lean_ctor_get(v_a_3175_, 8);
v_mt_3192_ = lean_ctor_get(v_a_3175_, 9);
v_sTerms_3193_ = lean_ctor_get(v_a_3175_, 10);
v_funCC_3194_ = lean_ctor_get_uint8(v_a_3175_, sizeof(void*)*12 + 5);
v_ematchDiagSource_3195_ = lean_ctor_get(v_a_3175_, 11);
v_isSharedCheck_3341_ = !lean_is_exclusive(v_a_3175_);
if (v_isSharedCheck_3341_ == 0)
{
lean_object* v_unused_3342_; 
v_unused_3342_ = lean_ctor_get(v_a_3175_, 2);
lean_dec(v_unused_3342_);
v___x_3197_ = v_a_3175_;
v_isShared_3198_ = v_isSharedCheck_3341_;
goto v_resetjp_3196_;
}
else
{
lean_inc(v_ematchDiagSource_3195_);
lean_inc(v_sTerms_3193_);
lean_inc(v_mt_3192_);
lean_inc(v_generation_3191_);
lean_inc(v_idx_3190_);
lean_inc(v_size_3185_);
lean_inc(v_proof_x3f_3183_);
lean_inc(v_target_x3f_3182_);
lean_inc(v_congr_3181_);
lean_inc(v_next_3180_);
lean_inc(v_self_3179_);
lean_dec(v_a_3175_);
v___x_3197_ = lean_box(0);
v_isShared_3198_ = v_isSharedCheck_3341_;
goto v_resetjp_3196_;
}
v_resetjp_3196_:
{
lean_object* v___x_3210_; 
lean_inc(v_ematchDiagSource_3195_);
lean_inc(v_sTerms_3193_);
lean_inc(v_mt_3192_);
lean_inc(v_generation_3191_);
lean_inc(v_idx_3190_);
lean_inc(v_size_3185_);
lean_inc(v_proof_x3f_3183_);
lean_inc(v_target_x3f_3182_);
lean_inc_ref(v_rootNew_3157_);
lean_inc_ref(v_next_3180_);
lean_inc_ref(v_self_3179_);
if (v_isShared_3198_ == 0)
{
lean_ctor_set(v___x_3197_, 2, v_rootNew_3157_);
v___x_3210_ = v___x_3197_;
goto v_reusejp_3209_;
}
else
{
lean_object* v_reuseFailAlloc_3340_; 
v_reuseFailAlloc_3340_ = lean_alloc_ctor(0, 12, 6);
lean_ctor_set(v_reuseFailAlloc_3340_, 0, v_self_3179_);
lean_ctor_set(v_reuseFailAlloc_3340_, 1, v_next_3180_);
lean_ctor_set(v_reuseFailAlloc_3340_, 2, v_rootNew_3157_);
lean_ctor_set(v_reuseFailAlloc_3340_, 3, v_congr_3181_);
lean_ctor_set(v_reuseFailAlloc_3340_, 4, v_target_x3f_3182_);
lean_ctor_set(v_reuseFailAlloc_3340_, 5, v_proof_x3f_3183_);
lean_ctor_set(v_reuseFailAlloc_3340_, 6, v_size_3185_);
lean_ctor_set(v_reuseFailAlloc_3340_, 7, v_idx_3190_);
lean_ctor_set(v_reuseFailAlloc_3340_, 8, v_generation_3191_);
lean_ctor_set(v_reuseFailAlloc_3340_, 9, v_mt_3192_);
lean_ctor_set(v_reuseFailAlloc_3340_, 10, v_sTerms_3193_);
lean_ctor_set(v_reuseFailAlloc_3340_, 11, v_ematchDiagSource_3195_);
lean_ctor_set_uint8(v_reuseFailAlloc_3340_, sizeof(void*)*12, v_flipped_3184_);
lean_ctor_set_uint8(v_reuseFailAlloc_3340_, sizeof(void*)*12 + 1, v_interpreted_3186_);
lean_ctor_set_uint8(v_reuseFailAlloc_3340_, sizeof(void*)*12 + 2, v_ctor_3187_);
lean_ctor_set_uint8(v_reuseFailAlloc_3340_, sizeof(void*)*12 + 3, v_hasLambdas_3188_);
lean_ctor_set_uint8(v_reuseFailAlloc_3340_, sizeof(void*)*12 + 4, v_heqProofs_3189_);
lean_ctor_set_uint8(v_reuseFailAlloc_3340_, sizeof(void*)*12 + 5, v_funCC_3194_);
v___x_3210_ = v_reuseFailAlloc_3340_;
goto v_reusejp_3209_;
}
v___jp_3199_:
{
size_t v___x_3200_; size_t v___x_3201_; uint8_t v___x_3202_; 
v___x_3200_ = lean_ptr_addr(v_next_3180_);
v___x_3201_ = lean_ptr_addr(v_lhs_3156_);
v___x_3202_ = lean_usize_dec_eq(v___x_3200_, v___x_3201_);
if (v___x_3202_ == 0)
{
lean_del_object(v___x_3177_);
lean_dec_ref(v_snd_3160_);
v_fst_3159_ = v___x_3172_;
v_snd_3160_ = v_next_3180_;
goto _start;
}
else
{
lean_object* v___x_3204_; lean_object* v___x_3205_; lean_object* v___x_3207_; 
lean_dec_ref(v_next_3180_);
lean_dec_ref(v_rootNew_3157_);
v___x_3204_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__2___flat___redArg___closed__0));
v___x_3205_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3205_, 0, v___x_3204_);
lean_ctor_set(v___x_3205_, 1, v_snd_3160_);
if (v_isShared_3178_ == 0)
{
lean_ctor_set(v___x_3177_, 0, v___x_3205_);
v___x_3207_ = v___x_3177_;
goto v_reusejp_3206_;
}
else
{
lean_object* v_reuseFailAlloc_3208_; 
v_reuseFailAlloc_3208_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3208_, 0, v___x_3205_);
v___x_3207_ = v_reuseFailAlloc_3208_;
goto v_reusejp_3206_;
}
v_reusejp_3206_:
{
return v___x_3207_;
}
}
}
v_reusejp_3209_:
{
lean_object* v___x_3211_; 
lean_inc_ref(v___x_3210_);
lean_inc_ref(v_self_3179_);
v___x_3211_ = l_Lean_Meta_Grind_setENode___redArg(v_self_3179_, v___x_3210_, v___y_3161_);
if (lean_obj_tag(v___x_3211_) == 0)
{
lean_dec_ref_known(v___x_3211_, 1);
if (v_a_3158_ == 0)
{
lean_dec_ref(v___x_3210_);
lean_dec(v_ematchDiagSource_3195_);
lean_dec(v_sTerms_3193_);
lean_dec(v_mt_3192_);
lean_dec(v_generation_3191_);
lean_dec(v_idx_3190_);
lean_dec(v_size_3185_);
lean_dec(v_proof_x3f_3183_);
lean_dec(v_target_x3f_3182_);
lean_dec_ref(v_self_3179_);
goto v___jp_3199_;
}
else
{
lean_object* v___x_3212_; lean_object* v___x_3213_; uint8_t v___x_3214_; 
v___x_3212_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__2___flat___redArg___closed__1));
v___x_3213_ = lean_unsigned_to_nat(3u);
v___x_3214_ = l_Lean_Expr_isAppOfArity(v_self_3179_, v___x_3212_, v___x_3213_);
if (v___x_3214_ == 0)
{
lean_dec_ref(v___x_3210_);
lean_dec(v_ematchDiagSource_3195_);
lean_dec(v_sTerms_3193_);
lean_dec(v_mt_3192_);
lean_dec(v_generation_3191_);
lean_dec(v_idx_3190_);
lean_dec(v_size_3185_);
lean_dec(v_proof_x3f_3183_);
lean_dec(v_target_x3f_3182_);
lean_dec_ref(v_self_3179_);
goto v___jp_3199_;
}
else
{
uint8_t v___x_3215_; 
v___x_3215_ = l_Lean_Meta_Grind_ENode_isCongrRoot(v___x_3210_);
lean_dec_ref(v___x_3210_);
if (v___x_3215_ == 0)
{
lean_object* v___x_3216_; lean_object* v_toGoalState_3217_; lean_object* v_enodeMap_3218_; lean_object* v_congrTable_3219_; lean_object* v___x_3220_; 
v___x_3216_ = lean_st_ref_get(v___y_3161_);
v_toGoalState_3217_ = lean_ctor_get(v___x_3216_, 0);
lean_inc_ref(v_toGoalState_3217_);
lean_dec(v___x_3216_);
v_enodeMap_3218_ = lean_ctor_get(v_toGoalState_3217_, 1);
lean_inc_ref(v_enodeMap_3218_);
v_congrTable_3219_ = lean_ctor_get(v_toGoalState_3217_, 4);
lean_inc_ref(v_congrTable_3219_);
lean_dec_ref(v_toGoalState_3217_);
lean_inc_ref(v_self_3179_);
v___x_3220_ = l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__0___redArg(v_enodeMap_3218_, v_congrTable_3219_, v_self_3179_);
lean_dec_ref(v_congrTable_3219_);
lean_dec_ref(v_enodeMap_3218_);
if (lean_obj_tag(v___x_3220_) == 0)
{
lean_dec(v_ematchDiagSource_3195_);
lean_dec(v_sTerms_3193_);
lean_dec(v_mt_3192_);
lean_dec(v_generation_3191_);
lean_dec(v_idx_3190_);
lean_dec(v_size_3185_);
lean_dec(v_proof_x3f_3183_);
lean_dec(v_target_x3f_3182_);
lean_dec_ref(v_self_3179_);
goto v___jp_3199_;
}
else
{
lean_object* v_val_3221_; lean_object* v_fst_3222_; lean_object* v___x_3223_; 
v_val_3221_ = lean_ctor_get(v___x_3220_, 0);
lean_inc(v_val_3221_);
lean_dec_ref_known(v___x_3220_, 1);
v_fst_3222_ = lean_ctor_get(v_val_3221_, 0);
lean_inc(v_fst_3222_);
lean_dec(v_val_3221_);
v___x_3223_ = l_Lean_Meta_Sym_isFalseExpr___redArg(v_fst_3222_, v___y_3165_);
if (lean_obj_tag(v___x_3223_) == 0)
{
lean_object* v_a_3224_; uint8_t v___x_3225_; 
v_a_3224_ = lean_ctor_get(v___x_3223_, 0);
lean_inc(v_a_3224_);
lean_dec_ref_known(v___x_3223_, 1);
v___x_3225_ = lean_unbox(v_a_3224_);
lean_dec(v_a_3224_);
if (v___x_3225_ == 0)
{
lean_object* v___x_3226_; lean_object* v_toGoalState_3227_; lean_object* v_mvarId_3228_; lean_object* v___x_3230_; uint8_t v_isShared_3231_; uint8_t v_isSharedCheck_3323_; 
v___x_3226_ = lean_st_ref_take(v___y_3161_);
v_toGoalState_3227_ = lean_ctor_get(v___x_3226_, 0);
v_mvarId_3228_ = lean_ctor_get(v___x_3226_, 1);
v_isSharedCheck_3323_ = !lean_is_exclusive(v___x_3226_);
if (v_isSharedCheck_3323_ == 0)
{
v___x_3230_ = v___x_3226_;
v_isShared_3231_ = v_isSharedCheck_3323_;
goto v_resetjp_3229_;
}
else
{
lean_inc(v_mvarId_3228_);
lean_inc(v_toGoalState_3227_);
lean_dec(v___x_3226_);
v___x_3230_ = lean_box(0);
v_isShared_3231_ = v_isSharedCheck_3323_;
goto v_resetjp_3229_;
}
v_resetjp_3229_:
{
lean_object* v_nextDeclIdx_3232_; lean_object* v_enodeMap_3233_; lean_object* v_exprs_3234_; lean_object* v_parents_3235_; lean_object* v_congrTable_3236_; lean_object* v_appMap_3237_; lean_object* v_indicesFound_3238_; lean_object* v_toProcess_3239_; lean_object* v_internalizing_3240_; uint8_t v_inconsistent_3241_; lean_object* v_nextIdx_3242_; lean_object* v_newRawFacts_3243_; lean_object* v_facts_3244_; lean_object* v_extThms_3245_; lean_object* v_ematch_3246_; lean_object* v_inj_3247_; lean_object* v_split_3248_; lean_object* v_clean_3249_; lean_object* v_sstates_3250_; lean_object* v_goalStack_3251_; uint64_t v_introBase_3252_; lean_object* v_numIntros_3253_; lean_object* v_relevance_3254_; lean_object* v___x_3256_; uint8_t v_isShared_3257_; uint8_t v_isSharedCheck_3322_; 
v_nextDeclIdx_3232_ = lean_ctor_get(v_toGoalState_3227_, 0);
v_enodeMap_3233_ = lean_ctor_get(v_toGoalState_3227_, 1);
v_exprs_3234_ = lean_ctor_get(v_toGoalState_3227_, 2);
v_parents_3235_ = lean_ctor_get(v_toGoalState_3227_, 3);
v_congrTable_3236_ = lean_ctor_get(v_toGoalState_3227_, 4);
v_appMap_3237_ = lean_ctor_get(v_toGoalState_3227_, 5);
v_indicesFound_3238_ = lean_ctor_get(v_toGoalState_3227_, 6);
v_toProcess_3239_ = lean_ctor_get(v_toGoalState_3227_, 7);
v_internalizing_3240_ = lean_ctor_get(v_toGoalState_3227_, 8);
v_inconsistent_3241_ = lean_ctor_get_uint8(v_toGoalState_3227_, sizeof(void*)*21 + 8);
v_nextIdx_3242_ = lean_ctor_get(v_toGoalState_3227_, 9);
v_newRawFacts_3243_ = lean_ctor_get(v_toGoalState_3227_, 10);
v_facts_3244_ = lean_ctor_get(v_toGoalState_3227_, 11);
v_extThms_3245_ = lean_ctor_get(v_toGoalState_3227_, 12);
v_ematch_3246_ = lean_ctor_get(v_toGoalState_3227_, 13);
v_inj_3247_ = lean_ctor_get(v_toGoalState_3227_, 14);
v_split_3248_ = lean_ctor_get(v_toGoalState_3227_, 15);
v_clean_3249_ = lean_ctor_get(v_toGoalState_3227_, 16);
v_sstates_3250_ = lean_ctor_get(v_toGoalState_3227_, 17);
v_goalStack_3251_ = lean_ctor_get(v_toGoalState_3227_, 18);
v_introBase_3252_ = lean_ctor_get_uint64(v_toGoalState_3227_, sizeof(void*)*21);
v_numIntros_3253_ = lean_ctor_get(v_toGoalState_3227_, 19);
v_relevance_3254_ = lean_ctor_get(v_toGoalState_3227_, 20);
v_isSharedCheck_3322_ = !lean_is_exclusive(v_toGoalState_3227_);
if (v_isSharedCheck_3322_ == 0)
{
v___x_3256_ = v_toGoalState_3227_;
v_isShared_3257_ = v_isSharedCheck_3322_;
goto v_resetjp_3255_;
}
else
{
lean_inc(v_relevance_3254_);
lean_inc(v_numIntros_3253_);
lean_inc(v_goalStack_3251_);
lean_inc(v_sstates_3250_);
lean_inc(v_clean_3249_);
lean_inc(v_split_3248_);
lean_inc(v_inj_3247_);
lean_inc(v_ematch_3246_);
lean_inc(v_extThms_3245_);
lean_inc(v_facts_3244_);
lean_inc(v_newRawFacts_3243_);
lean_inc(v_nextIdx_3242_);
lean_inc(v_internalizing_3240_);
lean_inc(v_toProcess_3239_);
lean_inc(v_indicesFound_3238_);
lean_inc(v_appMap_3237_);
lean_inc(v_congrTable_3236_);
lean_inc(v_parents_3235_);
lean_inc(v_exprs_3234_);
lean_inc(v_enodeMap_3233_);
lean_inc(v_nextDeclIdx_3232_);
lean_dec(v_toGoalState_3227_);
v___x_3256_ = lean_box(0);
v_isShared_3257_ = v_isSharedCheck_3322_;
goto v_resetjp_3255_;
}
v_resetjp_3255_:
{
lean_object* v___x_3258_; lean_object* v___x_3259_; lean_object* v___x_3261_; 
v___x_3258_ = lean_box(0);
lean_inc_ref(v_self_3179_);
v___x_3259_ = l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1___redArg(v_enodeMap_3233_, v_congrTable_3236_, v_self_3179_, v___x_3258_);
if (v_isShared_3257_ == 0)
{
lean_ctor_set(v___x_3256_, 4, v___x_3259_);
v___x_3261_ = v___x_3256_;
goto v_reusejp_3260_;
}
else
{
lean_object* v_reuseFailAlloc_3321_; 
v_reuseFailAlloc_3321_ = lean_alloc_ctor(0, 21, 9);
lean_ctor_set(v_reuseFailAlloc_3321_, 0, v_nextDeclIdx_3232_);
lean_ctor_set(v_reuseFailAlloc_3321_, 1, v_enodeMap_3233_);
lean_ctor_set(v_reuseFailAlloc_3321_, 2, v_exprs_3234_);
lean_ctor_set(v_reuseFailAlloc_3321_, 3, v_parents_3235_);
lean_ctor_set(v_reuseFailAlloc_3321_, 4, v___x_3259_);
lean_ctor_set(v_reuseFailAlloc_3321_, 5, v_appMap_3237_);
lean_ctor_set(v_reuseFailAlloc_3321_, 6, v_indicesFound_3238_);
lean_ctor_set(v_reuseFailAlloc_3321_, 7, v_toProcess_3239_);
lean_ctor_set(v_reuseFailAlloc_3321_, 8, v_internalizing_3240_);
lean_ctor_set(v_reuseFailAlloc_3321_, 9, v_nextIdx_3242_);
lean_ctor_set(v_reuseFailAlloc_3321_, 10, v_newRawFacts_3243_);
lean_ctor_set(v_reuseFailAlloc_3321_, 11, v_facts_3244_);
lean_ctor_set(v_reuseFailAlloc_3321_, 12, v_extThms_3245_);
lean_ctor_set(v_reuseFailAlloc_3321_, 13, v_ematch_3246_);
lean_ctor_set(v_reuseFailAlloc_3321_, 14, v_inj_3247_);
lean_ctor_set(v_reuseFailAlloc_3321_, 15, v_split_3248_);
lean_ctor_set(v_reuseFailAlloc_3321_, 16, v_clean_3249_);
lean_ctor_set(v_reuseFailAlloc_3321_, 17, v_sstates_3250_);
lean_ctor_set(v_reuseFailAlloc_3321_, 18, v_goalStack_3251_);
lean_ctor_set(v_reuseFailAlloc_3321_, 19, v_numIntros_3253_);
lean_ctor_set(v_reuseFailAlloc_3321_, 20, v_relevance_3254_);
lean_ctor_set_uint8(v_reuseFailAlloc_3321_, sizeof(void*)*21 + 8, v_inconsistent_3241_);
lean_ctor_set_uint64(v_reuseFailAlloc_3321_, sizeof(void*)*21, v_introBase_3252_);
v___x_3261_ = v_reuseFailAlloc_3321_;
goto v_reusejp_3260_;
}
v_reusejp_3260_:
{
lean_object* v___x_3263_; 
if (v_isShared_3231_ == 0)
{
lean_ctor_set(v___x_3230_, 0, v___x_3261_);
v___x_3263_ = v___x_3230_;
goto v_reusejp_3262_;
}
else
{
lean_object* v_reuseFailAlloc_3320_; 
v_reuseFailAlloc_3320_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3320_, 0, v___x_3261_);
lean_ctor_set(v_reuseFailAlloc_3320_, 1, v_mvarId_3228_);
v___x_3263_ = v_reuseFailAlloc_3320_;
goto v_reusejp_3262_;
}
v_reusejp_3262_:
{
lean_object* v___x_3264_; lean_object* v___x_3265_; lean_object* v___x_3266_; 
v___x_3264_ = lean_st_ref_put(v___y_3161_, v___x_3263_);
lean_inc_ref(v_rootNew_3157_);
lean_inc_ref(v_next_3180_);
lean_inc_ref_n(v_self_3179_, 3);
v___x_3265_ = lean_alloc_ctor(0, 12, 6);
lean_ctor_set(v___x_3265_, 0, v_self_3179_);
lean_ctor_set(v___x_3265_, 1, v_next_3180_);
lean_ctor_set(v___x_3265_, 2, v_rootNew_3157_);
lean_ctor_set(v___x_3265_, 3, v_self_3179_);
lean_ctor_set(v___x_3265_, 4, v_target_x3f_3182_);
lean_ctor_set(v___x_3265_, 5, v_proof_x3f_3183_);
lean_ctor_set(v___x_3265_, 6, v_size_3185_);
lean_ctor_set(v___x_3265_, 7, v_idx_3190_);
lean_ctor_set(v___x_3265_, 8, v_generation_3191_);
lean_ctor_set(v___x_3265_, 9, v_mt_3192_);
lean_ctor_set(v___x_3265_, 10, v_sTerms_3193_);
lean_ctor_set(v___x_3265_, 11, v_ematchDiagSource_3195_);
lean_ctor_set_uint8(v___x_3265_, sizeof(void*)*12, v_flipped_3184_);
lean_ctor_set_uint8(v___x_3265_, sizeof(void*)*12 + 1, v_interpreted_3186_);
lean_ctor_set_uint8(v___x_3265_, sizeof(void*)*12 + 2, v_ctor_3187_);
lean_ctor_set_uint8(v___x_3265_, sizeof(void*)*12 + 3, v_hasLambdas_3188_);
lean_ctor_set_uint8(v___x_3265_, sizeof(void*)*12 + 4, v_heqProofs_3189_);
lean_ctor_set_uint8(v___x_3265_, sizeof(void*)*12 + 5, v_funCC_3194_);
v___x_3266_ = l_Lean_Meta_Grind_setENode___redArg(v_self_3179_, v___x_3265_, v___y_3161_);
if (lean_obj_tag(v___x_3266_) == 0)
{
lean_object* v___x_3267_; lean_object* v___x_3268_; 
lean_dec_ref_known(v___x_3266_, 1);
v___x_3267_ = lean_st_ref_get(v___y_3161_);
lean_inc(v_fst_3222_);
v___x_3268_ = l_Lean_Meta_Grind_Goal_getENode(v___x_3267_, v_fst_3222_, v___y_3167_, v___y_3168_, v___y_3169_, v___y_3170_);
lean_dec(v___x_3267_);
if (lean_obj_tag(v___x_3268_) == 0)
{
lean_object* v_a_3269_; lean_object* v_self_3270_; lean_object* v_next_3271_; lean_object* v_root_3272_; lean_object* v_target_x3f_3273_; lean_object* v_proof_x3f_3274_; uint8_t v_flipped_3275_; lean_object* v_size_3276_; uint8_t v_interpreted_3277_; uint8_t v_ctor_3278_; uint8_t v_hasLambdas_3279_; uint8_t v_heqProofs_3280_; lean_object* v_idx_3281_; lean_object* v_generation_3282_; lean_object* v_mt_3283_; lean_object* v_sTerms_3284_; uint8_t v_funCC_3285_; lean_object* v_ematchDiagSource_3286_; lean_object* v___x_3288_; uint8_t v_isShared_3289_; uint8_t v_isSharedCheck_3302_; 
v_a_3269_ = lean_ctor_get(v___x_3268_, 0);
lean_inc(v_a_3269_);
lean_dec_ref_known(v___x_3268_, 1);
v_self_3270_ = lean_ctor_get(v_a_3269_, 0);
v_next_3271_ = lean_ctor_get(v_a_3269_, 1);
v_root_3272_ = lean_ctor_get(v_a_3269_, 2);
v_target_x3f_3273_ = lean_ctor_get(v_a_3269_, 4);
v_proof_x3f_3274_ = lean_ctor_get(v_a_3269_, 5);
v_flipped_3275_ = lean_ctor_get_uint8(v_a_3269_, sizeof(void*)*12);
v_size_3276_ = lean_ctor_get(v_a_3269_, 6);
v_interpreted_3277_ = lean_ctor_get_uint8(v_a_3269_, sizeof(void*)*12 + 1);
v_ctor_3278_ = lean_ctor_get_uint8(v_a_3269_, sizeof(void*)*12 + 2);
v_hasLambdas_3279_ = lean_ctor_get_uint8(v_a_3269_, sizeof(void*)*12 + 3);
v_heqProofs_3280_ = lean_ctor_get_uint8(v_a_3269_, sizeof(void*)*12 + 4);
v_idx_3281_ = lean_ctor_get(v_a_3269_, 7);
v_generation_3282_ = lean_ctor_get(v_a_3269_, 8);
v_mt_3283_ = lean_ctor_get(v_a_3269_, 9);
v_sTerms_3284_ = lean_ctor_get(v_a_3269_, 10);
v_funCC_3285_ = lean_ctor_get_uint8(v_a_3269_, sizeof(void*)*12 + 5);
v_ematchDiagSource_3286_ = lean_ctor_get(v_a_3269_, 11);
v_isSharedCheck_3302_ = !lean_is_exclusive(v_a_3269_);
if (v_isSharedCheck_3302_ == 0)
{
lean_object* v_unused_3303_; 
v_unused_3303_ = lean_ctor_get(v_a_3269_, 3);
lean_dec(v_unused_3303_);
v___x_3288_ = v_a_3269_;
v_isShared_3289_ = v_isSharedCheck_3302_;
goto v_resetjp_3287_;
}
else
{
lean_inc(v_ematchDiagSource_3286_);
lean_inc(v_sTerms_3284_);
lean_inc(v_mt_3283_);
lean_inc(v_generation_3282_);
lean_inc(v_idx_3281_);
lean_inc(v_size_3276_);
lean_inc(v_proof_x3f_3274_);
lean_inc(v_target_x3f_3273_);
lean_inc(v_root_3272_);
lean_inc(v_next_3271_);
lean_inc(v_self_3270_);
lean_dec(v_a_3269_);
v___x_3288_ = lean_box(0);
v_isShared_3289_ = v_isSharedCheck_3302_;
goto v_resetjp_3287_;
}
v_resetjp_3287_:
{
lean_object* v___x_3291_; 
if (v_isShared_3289_ == 0)
{
lean_ctor_set(v___x_3288_, 3, v_self_3179_);
v___x_3291_ = v___x_3288_;
goto v_reusejp_3290_;
}
else
{
lean_object* v_reuseFailAlloc_3301_; 
v_reuseFailAlloc_3301_ = lean_alloc_ctor(0, 12, 6);
lean_ctor_set(v_reuseFailAlloc_3301_, 0, v_self_3270_);
lean_ctor_set(v_reuseFailAlloc_3301_, 1, v_next_3271_);
lean_ctor_set(v_reuseFailAlloc_3301_, 2, v_root_3272_);
lean_ctor_set(v_reuseFailAlloc_3301_, 3, v_self_3179_);
lean_ctor_set(v_reuseFailAlloc_3301_, 4, v_target_x3f_3273_);
lean_ctor_set(v_reuseFailAlloc_3301_, 5, v_proof_x3f_3274_);
lean_ctor_set(v_reuseFailAlloc_3301_, 6, v_size_3276_);
lean_ctor_set(v_reuseFailAlloc_3301_, 7, v_idx_3281_);
lean_ctor_set(v_reuseFailAlloc_3301_, 8, v_generation_3282_);
lean_ctor_set(v_reuseFailAlloc_3301_, 9, v_mt_3283_);
lean_ctor_set(v_reuseFailAlloc_3301_, 10, v_sTerms_3284_);
lean_ctor_set(v_reuseFailAlloc_3301_, 11, v_ematchDiagSource_3286_);
lean_ctor_set_uint8(v_reuseFailAlloc_3301_, sizeof(void*)*12, v_flipped_3275_);
lean_ctor_set_uint8(v_reuseFailAlloc_3301_, sizeof(void*)*12 + 1, v_interpreted_3277_);
lean_ctor_set_uint8(v_reuseFailAlloc_3301_, sizeof(void*)*12 + 2, v_ctor_3278_);
lean_ctor_set_uint8(v_reuseFailAlloc_3301_, sizeof(void*)*12 + 3, v_hasLambdas_3279_);
lean_ctor_set_uint8(v_reuseFailAlloc_3301_, sizeof(void*)*12 + 4, v_heqProofs_3280_);
lean_ctor_set_uint8(v_reuseFailAlloc_3301_, sizeof(void*)*12 + 5, v_funCC_3285_);
v___x_3291_ = v_reuseFailAlloc_3301_;
goto v_reusejp_3290_;
}
v_reusejp_3290_:
{
lean_object* v___x_3292_; 
v___x_3292_ = l_Lean_Meta_Grind_setENode___redArg(v_fst_3222_, v___x_3291_, v___y_3161_);
if (lean_obj_tag(v___x_3292_) == 0)
{
lean_dec_ref_known(v___x_3292_, 1);
goto v___jp_3199_;
}
else
{
lean_object* v_a_3293_; lean_object* v___x_3295_; uint8_t v_isShared_3296_; uint8_t v_isSharedCheck_3300_; 
lean_dec_ref(v_next_3180_);
lean_del_object(v___x_3177_);
lean_dec_ref(v_snd_3160_);
lean_dec_ref(v_rootNew_3157_);
v_a_3293_ = lean_ctor_get(v___x_3292_, 0);
v_isSharedCheck_3300_ = !lean_is_exclusive(v___x_3292_);
if (v_isSharedCheck_3300_ == 0)
{
v___x_3295_ = v___x_3292_;
v_isShared_3296_ = v_isSharedCheck_3300_;
goto v_resetjp_3294_;
}
else
{
lean_inc(v_a_3293_);
lean_dec(v___x_3292_);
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
}
}
else
{
lean_object* v_a_3304_; lean_object* v___x_3306_; uint8_t v_isShared_3307_; uint8_t v_isSharedCheck_3311_; 
lean_dec(v_fst_3222_);
lean_dec_ref(v_next_3180_);
lean_dec_ref(v_self_3179_);
lean_del_object(v___x_3177_);
lean_dec_ref(v_snd_3160_);
lean_dec_ref(v_rootNew_3157_);
v_a_3304_ = lean_ctor_get(v___x_3268_, 0);
v_isSharedCheck_3311_ = !lean_is_exclusive(v___x_3268_);
if (v_isSharedCheck_3311_ == 0)
{
v___x_3306_ = v___x_3268_;
v_isShared_3307_ = v_isSharedCheck_3311_;
goto v_resetjp_3305_;
}
else
{
lean_inc(v_a_3304_);
lean_dec(v___x_3268_);
v___x_3306_ = lean_box(0);
v_isShared_3307_ = v_isSharedCheck_3311_;
goto v_resetjp_3305_;
}
v_resetjp_3305_:
{
lean_object* v___x_3309_; 
if (v_isShared_3307_ == 0)
{
v___x_3309_ = v___x_3306_;
goto v_reusejp_3308_;
}
else
{
lean_object* v_reuseFailAlloc_3310_; 
v_reuseFailAlloc_3310_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3310_, 0, v_a_3304_);
v___x_3309_ = v_reuseFailAlloc_3310_;
goto v_reusejp_3308_;
}
v_reusejp_3308_:
{
return v___x_3309_;
}
}
}
}
else
{
lean_object* v_a_3312_; lean_object* v___x_3314_; uint8_t v_isShared_3315_; uint8_t v_isSharedCheck_3319_; 
lean_dec(v_fst_3222_);
lean_dec_ref(v_next_3180_);
lean_dec_ref(v_self_3179_);
lean_del_object(v___x_3177_);
lean_dec_ref(v_snd_3160_);
lean_dec_ref(v_rootNew_3157_);
v_a_3312_ = lean_ctor_get(v___x_3266_, 0);
v_isSharedCheck_3319_ = !lean_is_exclusive(v___x_3266_);
if (v_isSharedCheck_3319_ == 0)
{
v___x_3314_ = v___x_3266_;
v_isShared_3315_ = v_isSharedCheck_3319_;
goto v_resetjp_3313_;
}
else
{
lean_inc(v_a_3312_);
lean_dec(v___x_3266_);
v___x_3314_ = lean_box(0);
v_isShared_3315_ = v_isSharedCheck_3319_;
goto v_resetjp_3313_;
}
v_resetjp_3313_:
{
lean_object* v___x_3317_; 
if (v_isShared_3315_ == 0)
{
v___x_3317_ = v___x_3314_;
goto v_reusejp_3316_;
}
else
{
lean_object* v_reuseFailAlloc_3318_; 
v_reuseFailAlloc_3318_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3318_, 0, v_a_3312_);
v___x_3317_ = v_reuseFailAlloc_3318_;
goto v_reusejp_3316_;
}
v_reusejp_3316_:
{
return v___x_3317_;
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
lean_dec(v_fst_3222_);
lean_dec(v_ematchDiagSource_3195_);
lean_dec(v_sTerms_3193_);
lean_dec(v_mt_3192_);
lean_dec(v_generation_3191_);
lean_dec(v_idx_3190_);
lean_dec(v_size_3185_);
lean_dec(v_proof_x3f_3183_);
lean_dec(v_target_x3f_3182_);
lean_dec_ref(v_self_3179_);
goto v___jp_3199_;
}
}
else
{
lean_object* v_a_3324_; lean_object* v___x_3326_; uint8_t v_isShared_3327_; uint8_t v_isSharedCheck_3331_; 
lean_dec(v_fst_3222_);
lean_dec(v_ematchDiagSource_3195_);
lean_dec(v_sTerms_3193_);
lean_dec(v_mt_3192_);
lean_dec(v_generation_3191_);
lean_dec(v_idx_3190_);
lean_dec(v_size_3185_);
lean_dec(v_proof_x3f_3183_);
lean_dec(v_target_x3f_3182_);
lean_dec_ref(v_next_3180_);
lean_dec_ref(v_self_3179_);
lean_del_object(v___x_3177_);
lean_dec_ref(v_snd_3160_);
lean_dec_ref(v_rootNew_3157_);
v_a_3324_ = lean_ctor_get(v___x_3223_, 0);
v_isSharedCheck_3331_ = !lean_is_exclusive(v___x_3223_);
if (v_isSharedCheck_3331_ == 0)
{
v___x_3326_ = v___x_3223_;
v_isShared_3327_ = v_isSharedCheck_3331_;
goto v_resetjp_3325_;
}
else
{
lean_inc(v_a_3324_);
lean_dec(v___x_3223_);
v___x_3326_ = lean_box(0);
v_isShared_3327_ = v_isSharedCheck_3331_;
goto v_resetjp_3325_;
}
v_resetjp_3325_:
{
lean_object* v___x_3329_; 
if (v_isShared_3327_ == 0)
{
v___x_3329_ = v___x_3326_;
goto v_reusejp_3328_;
}
else
{
lean_object* v_reuseFailAlloc_3330_; 
v_reuseFailAlloc_3330_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3330_, 0, v_a_3324_);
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
lean_dec(v_ematchDiagSource_3195_);
lean_dec(v_sTerms_3193_);
lean_dec(v_mt_3192_);
lean_dec(v_generation_3191_);
lean_dec(v_idx_3190_);
lean_dec(v_size_3185_);
lean_dec(v_proof_x3f_3183_);
lean_dec(v_target_x3f_3182_);
lean_dec_ref(v_self_3179_);
goto v___jp_3199_;
}
}
}
}
else
{
lean_object* v_a_3332_; lean_object* v___x_3334_; uint8_t v_isShared_3335_; uint8_t v_isSharedCheck_3339_; 
lean_dec_ref(v___x_3210_);
lean_dec(v_ematchDiagSource_3195_);
lean_dec(v_sTerms_3193_);
lean_dec(v_mt_3192_);
lean_dec(v_generation_3191_);
lean_dec(v_idx_3190_);
lean_dec(v_size_3185_);
lean_dec(v_proof_x3f_3183_);
lean_dec(v_target_x3f_3182_);
lean_dec_ref(v_next_3180_);
lean_dec_ref(v_self_3179_);
lean_del_object(v___x_3177_);
lean_dec_ref(v_snd_3160_);
lean_dec_ref(v_rootNew_3157_);
v_a_3332_ = lean_ctor_get(v___x_3211_, 0);
v_isSharedCheck_3339_ = !lean_is_exclusive(v___x_3211_);
if (v_isSharedCheck_3339_ == 0)
{
v___x_3334_ = v___x_3211_;
v_isShared_3335_ = v_isSharedCheck_3339_;
goto v_resetjp_3333_;
}
else
{
lean_inc(v_a_3332_);
lean_dec(v___x_3211_);
v___x_3334_ = lean_box(0);
v_isShared_3335_ = v_isSharedCheck_3339_;
goto v_resetjp_3333_;
}
v_resetjp_3333_:
{
lean_object* v___x_3337_; 
if (v_isShared_3335_ == 0)
{
v___x_3337_ = v___x_3334_;
goto v_reusejp_3336_;
}
else
{
lean_object* v_reuseFailAlloc_3338_; 
v_reuseFailAlloc_3338_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3338_, 0, v_a_3332_);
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
}
else
{
lean_object* v_a_3344_; lean_object* v___x_3346_; uint8_t v_isShared_3347_; uint8_t v_isSharedCheck_3351_; 
lean_dec_ref(v_snd_3160_);
lean_dec_ref(v_rootNew_3157_);
v_a_3344_ = lean_ctor_get(v___x_3174_, 0);
v_isSharedCheck_3351_ = !lean_is_exclusive(v___x_3174_);
if (v_isSharedCheck_3351_ == 0)
{
v___x_3346_ = v___x_3174_;
v_isShared_3347_ = v_isSharedCheck_3351_;
goto v_resetjp_3345_;
}
else
{
lean_inc(v_a_3344_);
lean_dec(v___x_3174_);
v___x_3346_ = lean_box(0);
v_isShared_3347_ = v_isSharedCheck_3351_;
goto v_resetjp_3345_;
}
v_resetjp_3345_:
{
lean_object* v___x_3349_; 
if (v_isShared_3347_ == 0)
{
v___x_3349_ = v___x_3346_;
goto v_reusejp_3348_;
}
else
{
lean_object* v_reuseFailAlloc_3350_; 
v_reuseFailAlloc_3350_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3350_, 0, v_a_3344_);
v___x_3349_ = v_reuseFailAlloc_3350_;
goto v_reusejp_3348_;
}
v_reusejp_3348_:
{
return v___x_3349_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__2___flat___redArg___boxed(lean_object* v_lhs_3352_, lean_object* v_rootNew_3353_, lean_object* v_a_3354_, lean_object* v_fst_3355_, lean_object* v_snd_3356_, lean_object* v___y_3357_, lean_object* v___y_3358_, lean_object* v___y_3359_, lean_object* v___y_3360_, lean_object* v___y_3361_, lean_object* v___y_3362_, lean_object* v___y_3363_, lean_object* v___y_3364_, lean_object* v___y_3365_, lean_object* v___y_3366_, lean_object* v___y_3367_){
_start:
{
uint8_t v_a_27217__boxed_3368_; lean_object* v_res_3369_; 
v_a_27217__boxed_3368_ = lean_unbox(v_a_3354_);
v_res_3369_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__2___flat___redArg(v_lhs_3352_, v_rootNew_3353_, v_a_27217__boxed_3368_, v_fst_3355_, v_snd_3356_, v___y_3357_, v___y_3358_, v___y_3359_, v___y_3360_, v___y_3361_, v___y_3362_, v___y_3363_, v___y_3364_, v___y_3365_, v___y_3366_);
lean_dec(v___y_3366_);
lean_dec_ref(v___y_3365_);
lean_dec(v___y_3364_);
lean_dec_ref(v___y_3363_);
lean_dec(v___y_3362_);
lean_dec_ref(v___y_3361_);
lean_dec(v___y_3360_);
lean_dec_ref(v___y_3359_);
lean_dec(v___y_3358_);
lean_dec(v___y_3357_);
lean_dec(v_fst_3355_);
lean_dec_ref(v_lhs_3352_);
return v_res_3369_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots(lean_object* v_lhs_3370_, lean_object* v_rootNew_3371_, lean_object* v_a_3372_, lean_object* v_a_3373_, lean_object* v_a_3374_, lean_object* v_a_3375_, lean_object* v_a_3376_, lean_object* v_a_3377_, lean_object* v_a_3378_, lean_object* v_a_3379_, lean_object* v_a_3380_, lean_object* v_a_3381_){
_start:
{
lean_object* v___x_3383_; 
v___x_3383_ = l_Lean_Meta_Sym_isFalseExpr___redArg(v_rootNew_3371_, v_a_3376_);
if (lean_obj_tag(v___x_3383_) == 0)
{
lean_object* v_a_3384_; lean_object* v___x_3385_; uint8_t v___x_3386_; lean_object* v___x_3387_; 
v_a_3384_ = lean_ctor_get(v___x_3383_, 0);
lean_inc(v_a_3384_);
lean_dec_ref_known(v___x_3383_, 1);
v___x_3385_ = lean_box(0);
v___x_3386_ = lean_unbox(v_a_3384_);
lean_dec(v_a_3384_);
lean_inc_ref(v_lhs_3370_);
v___x_3387_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__2___flat___redArg(v_lhs_3370_, v_rootNew_3371_, v___x_3386_, v___x_3385_, v_lhs_3370_, v_a_3372_, v_a_3373_, v_a_3374_, v_a_3375_, v_a_3376_, v_a_3377_, v_a_3378_, v_a_3379_, v_a_3380_, v_a_3381_);
lean_dec_ref(v_lhs_3370_);
if (lean_obj_tag(v___x_3387_) == 0)
{
lean_object* v_a_3388_; lean_object* v___x_3390_; uint8_t v_isShared_3391_; uint8_t v_isSharedCheck_3401_; 
v_a_3388_ = lean_ctor_get(v___x_3387_, 0);
v_isSharedCheck_3401_ = !lean_is_exclusive(v___x_3387_);
if (v_isSharedCheck_3401_ == 0)
{
v___x_3390_ = v___x_3387_;
v_isShared_3391_ = v_isSharedCheck_3401_;
goto v_resetjp_3389_;
}
else
{
lean_inc(v_a_3388_);
lean_dec(v___x_3387_);
v___x_3390_ = lean_box(0);
v_isShared_3391_ = v_isSharedCheck_3401_;
goto v_resetjp_3389_;
}
v_resetjp_3389_:
{
lean_object* v_fst_3392_; 
v_fst_3392_ = lean_ctor_get(v_a_3388_, 0);
lean_inc(v_fst_3392_);
lean_dec(v_a_3388_);
if (lean_obj_tag(v_fst_3392_) == 0)
{
lean_object* v___x_3393_; lean_object* v___x_3395_; 
v___x_3393_ = lean_box(0);
if (v_isShared_3391_ == 0)
{
lean_ctor_set(v___x_3390_, 0, v___x_3393_);
v___x_3395_ = v___x_3390_;
goto v_reusejp_3394_;
}
else
{
lean_object* v_reuseFailAlloc_3396_; 
v_reuseFailAlloc_3396_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3396_, 0, v___x_3393_);
v___x_3395_ = v_reuseFailAlloc_3396_;
goto v_reusejp_3394_;
}
v_reusejp_3394_:
{
return v___x_3395_;
}
}
else
{
lean_object* v_val_3397_; lean_object* v___x_3399_; 
v_val_3397_ = lean_ctor_get(v_fst_3392_, 0);
lean_inc(v_val_3397_);
lean_dec_ref_known(v_fst_3392_, 1);
if (v_isShared_3391_ == 0)
{
lean_ctor_set(v___x_3390_, 0, v_val_3397_);
v___x_3399_ = v___x_3390_;
goto v_reusejp_3398_;
}
else
{
lean_object* v_reuseFailAlloc_3400_; 
v_reuseFailAlloc_3400_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3400_, 0, v_val_3397_);
v___x_3399_ = v_reuseFailAlloc_3400_;
goto v_reusejp_3398_;
}
v_reusejp_3398_:
{
return v___x_3399_;
}
}
}
}
else
{
lean_object* v_a_3402_; lean_object* v___x_3404_; uint8_t v_isShared_3405_; uint8_t v_isSharedCheck_3409_; 
v_a_3402_ = lean_ctor_get(v___x_3387_, 0);
v_isSharedCheck_3409_ = !lean_is_exclusive(v___x_3387_);
if (v_isSharedCheck_3409_ == 0)
{
v___x_3404_ = v___x_3387_;
v_isShared_3405_ = v_isSharedCheck_3409_;
goto v_resetjp_3403_;
}
else
{
lean_inc(v_a_3402_);
lean_dec(v___x_3387_);
v___x_3404_ = lean_box(0);
v_isShared_3405_ = v_isSharedCheck_3409_;
goto v_resetjp_3403_;
}
v_resetjp_3403_:
{
lean_object* v___x_3407_; 
if (v_isShared_3405_ == 0)
{
v___x_3407_ = v___x_3404_;
goto v_reusejp_3406_;
}
else
{
lean_object* v_reuseFailAlloc_3408_; 
v_reuseFailAlloc_3408_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3408_, 0, v_a_3402_);
v___x_3407_ = v_reuseFailAlloc_3408_;
goto v_reusejp_3406_;
}
v_reusejp_3406_:
{
return v___x_3407_;
}
}
}
}
else
{
lean_object* v_a_3410_; lean_object* v___x_3412_; uint8_t v_isShared_3413_; uint8_t v_isSharedCheck_3417_; 
lean_dec_ref(v_rootNew_3371_);
lean_dec_ref(v_lhs_3370_);
v_a_3410_ = lean_ctor_get(v___x_3383_, 0);
v_isSharedCheck_3417_ = !lean_is_exclusive(v___x_3383_);
if (v_isSharedCheck_3417_ == 0)
{
v___x_3412_ = v___x_3383_;
v_isShared_3413_ = v_isSharedCheck_3417_;
goto v_resetjp_3411_;
}
else
{
lean_inc(v_a_3410_);
lean_dec(v___x_3383_);
v___x_3412_ = lean_box(0);
v_isShared_3413_ = v_isSharedCheck_3417_;
goto v_resetjp_3411_;
}
v_resetjp_3411_:
{
lean_object* v___x_3415_; 
if (v_isShared_3413_ == 0)
{
v___x_3415_ = v___x_3412_;
goto v_reusejp_3414_;
}
else
{
lean_object* v_reuseFailAlloc_3416_; 
v_reuseFailAlloc_3416_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3416_, 0, v_a_3410_);
v___x_3415_ = v_reuseFailAlloc_3416_;
goto v_reusejp_3414_;
}
v_reusejp_3414_:
{
return v___x_3415_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots___boxed(lean_object* v_lhs_3418_, lean_object* v_rootNew_3419_, lean_object* v_a_3420_, lean_object* v_a_3421_, lean_object* v_a_3422_, lean_object* v_a_3423_, lean_object* v_a_3424_, lean_object* v_a_3425_, lean_object* v_a_3426_, lean_object* v_a_3427_, lean_object* v_a_3428_, lean_object* v_a_3429_, lean_object* v_a_3430_){
_start:
{
lean_object* v_res_3431_; 
v_res_3431_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots(v_lhs_3418_, v_rootNew_3419_, v_a_3420_, v_a_3421_, v_a_3422_, v_a_3423_, v_a_3424_, v_a_3425_, v_a_3426_, v_a_3427_, v_a_3428_, v_a_3429_);
lean_dec(v_a_3429_);
lean_dec_ref(v_a_3428_);
lean_dec(v_a_3427_);
lean_dec_ref(v_a_3426_);
lean_dec(v_a_3425_);
lean_dec_ref(v_a_3424_);
lean_dec(v_a_3423_);
lean_dec_ref(v_a_3422_);
lean_dec(v_a_3421_);
lean_dec(v_a_3420_);
return v_res_3431_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__0(lean_object* v___x_3432_, lean_object* v_00_u03b2_3433_, lean_object* v_x_3434_, lean_object* v_x_3435_){
_start:
{
lean_object* v___x_3436_; 
v___x_3436_ = l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__0___redArg(v___x_3432_, v_x_3434_, v_x_3435_);
return v___x_3436_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__0___boxed(lean_object* v___x_3437_, lean_object* v_00_u03b2_3438_, lean_object* v_x_3439_, lean_object* v_x_3440_){
_start:
{
lean_object* v_res_3441_; 
v_res_3441_ = l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__0(v___x_3437_, v_00_u03b2_3438_, v_x_3439_, v_x_3440_);
lean_dec_ref(v_x_3439_);
lean_dec_ref(v___x_3437_);
return v_res_3441_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1(lean_object* v___x_3442_, lean_object* v_00_u03b2_3443_, lean_object* v_x_3444_, lean_object* v_x_3445_, lean_object* v_x_3446_){
_start:
{
lean_object* v___x_3447_; 
v___x_3447_ = l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1___redArg(v___x_3442_, v_x_3444_, v_x_3445_, v_x_3446_);
return v___x_3447_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1___boxed(lean_object* v___x_3448_, lean_object* v_00_u03b2_3449_, lean_object* v_x_3450_, lean_object* v_x_3451_, lean_object* v_x_3452_){
_start:
{
lean_object* v_res_3453_; 
v_res_3453_ = l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1(v___x_3448_, v_00_u03b2_3449_, v_x_3450_, v_x_3451_, v_x_3452_);
lean_dec_ref(v___x_3448_);
return v_res_3453_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__2___flat(lean_object* v_lhs_3454_, lean_object* v_rootNew_3455_, uint8_t v_a_3456_, lean_object* v_inst_3457_, lean_object* v_fst_3458_, lean_object* v_snd_3459_, lean_object* v___y_3460_, lean_object* v___y_3461_, lean_object* v___y_3462_, lean_object* v___y_3463_, lean_object* v___y_3464_, lean_object* v___y_3465_, lean_object* v___y_3466_, lean_object* v___y_3467_, lean_object* v___y_3468_, lean_object* v___y_3469_){
_start:
{
lean_object* v___x_3471_; 
v___x_3471_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__2___flat___redArg(v_lhs_3454_, v_rootNew_3455_, v_a_3456_, v_fst_3458_, v_snd_3459_, v___y_3460_, v___y_3461_, v___y_3462_, v___y_3463_, v___y_3464_, v___y_3465_, v___y_3466_, v___y_3467_, v___y_3468_, v___y_3469_);
return v___x_3471_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__2___flat___boxed(lean_object** _args){
lean_object* v_lhs_3472_ = _args[0];
lean_object* v_rootNew_3473_ = _args[1];
lean_object* v_a_3474_ = _args[2];
lean_object* v_inst_3475_ = _args[3];
lean_object* v_fst_3476_ = _args[4];
lean_object* v_snd_3477_ = _args[5];
lean_object* v___y_3478_ = _args[6];
lean_object* v___y_3479_ = _args[7];
lean_object* v___y_3480_ = _args[8];
lean_object* v___y_3481_ = _args[9];
lean_object* v___y_3482_ = _args[10];
lean_object* v___y_3483_ = _args[11];
lean_object* v___y_3484_ = _args[12];
lean_object* v___y_3485_ = _args[13];
lean_object* v___y_3486_ = _args[14];
lean_object* v___y_3487_ = _args[15];
lean_object* v___y_3488_ = _args[16];
_start:
{
uint8_t v_a_27592__boxed_3489_; lean_object* v_res_3490_; 
v_a_27592__boxed_3489_ = lean_unbox(v_a_3474_);
v_res_3490_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__2___flat(v_lhs_3472_, v_rootNew_3473_, v_a_27592__boxed_3489_, v_inst_3475_, v_fst_3476_, v_snd_3477_, v___y_3478_, v___y_3479_, v___y_3480_, v___y_3481_, v___y_3482_, v___y_3483_, v___y_3484_, v___y_3485_, v___y_3486_, v___y_3487_);
lean_dec(v___y_3487_);
lean_dec_ref(v___y_3486_);
lean_dec(v___y_3485_);
lean_dec_ref(v___y_3484_);
lean_dec(v___y_3483_);
lean_dec_ref(v___y_3482_);
lean_dec(v___y_3481_);
lean_dec_ref(v___y_3480_);
lean_dec(v___y_3479_);
lean_dec(v___y_3478_);
lean_dec(v_fst_3476_);
lean_dec_ref(v_lhs_3472_);
return v_res_3490_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__2(lean_object* v_lhs_3491_, lean_object* v_rootNew_3492_, uint8_t v_a_3493_, lean_object* v_inst_3494_, lean_object* v_a_3495_, lean_object* v___y_3496_, lean_object* v___y_3497_, lean_object* v___y_3498_, lean_object* v___y_3499_, lean_object* v___y_3500_, lean_object* v___y_3501_, lean_object* v___y_3502_, lean_object* v___y_3503_, lean_object* v___y_3504_, lean_object* v___y_3505_){
_start:
{
lean_object* v___f_3507_; lean_object* v___f_3508_; lean_object* v___x_3509_; 
v___f_3507_ = lean_ctor_get(v_a_3495_, 0);
lean_inc(v___f_3507_);
v___f_3508_ = lean_ctor_get(v_a_3495_, 1);
lean_inc(v___f_3508_);
lean_dec_ref(v_a_3495_);
v___x_3509_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__2___flat___redArg(v_lhs_3491_, v_rootNew_3492_, v_a_3493_, v___f_3507_, v___f_3508_, v___y_3496_, v___y_3497_, v___y_3498_, v___y_3499_, v___y_3500_, v___y_3501_, v___y_3502_, v___y_3503_, v___y_3504_, v___y_3505_);
lean_dec(v___f_3507_);
return v___x_3509_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__2___boxed(lean_object* v_lhs_3510_, lean_object* v_rootNew_3511_, lean_object* v_a_3512_, lean_object* v_inst_3513_, lean_object* v_a_3514_, lean_object* v___y_3515_, lean_object* v___y_3516_, lean_object* v___y_3517_, lean_object* v___y_3518_, lean_object* v___y_3519_, lean_object* v___y_3520_, lean_object* v___y_3521_, lean_object* v___y_3522_, lean_object* v___y_3523_, lean_object* v___y_3524_, lean_object* v___y_3525_){
_start:
{
uint8_t v_a_27633__boxed_3526_; lean_object* v_res_3527_; 
v_a_27633__boxed_3526_ = lean_unbox(v_a_3512_);
v_res_3527_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__2(v_lhs_3510_, v_rootNew_3511_, v_a_27633__boxed_3526_, v_inst_3513_, v_a_3514_, v___y_3515_, v___y_3516_, v___y_3517_, v___y_3518_, v___y_3519_, v___y_3520_, v___y_3521_, v___y_3522_, v___y_3523_, v___y_3524_);
lean_dec(v___y_3524_);
lean_dec_ref(v___y_3523_);
lean_dec(v___y_3522_);
lean_dec_ref(v___y_3521_);
lean_dec(v___y_3520_);
lean_dec_ref(v___y_3519_);
lean_dec(v___y_3518_);
lean_dec_ref(v___y_3517_);
lean_dec(v___y_3516_);
lean_dec(v___y_3515_);
lean_dec_ref(v_lhs_3510_);
return v_res_3527_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__0_spec__0(lean_object* v___x_3528_, lean_object* v_00_u03b2_3529_, lean_object* v_x_3530_, size_t v_x_3531_, lean_object* v_x_3532_){
_start:
{
lean_object* v___x_3533_; 
lean_inc_ref(v_x_3530_);
v___x_3533_ = l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__0_spec__0___redArg(v___x_3528_, v_x_3530_, v_x_3531_, v_x_3532_);
return v___x_3533_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__0_spec__0___boxed(lean_object* v___x_3534_, lean_object* v_00_u03b2_3535_, lean_object* v_x_3536_, lean_object* v_x_3537_, lean_object* v_x_3538_){
_start:
{
size_t v_x_27676__boxed_3539_; lean_object* v_res_3540_; 
v_x_27676__boxed_3539_ = lean_unbox_usize(v_x_3537_);
lean_dec(v_x_3537_);
v_res_3540_ = l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__0_spec__0(v___x_3534_, v_00_u03b2_3535_, v_x_3536_, v_x_27676__boxed_3539_, v_x_3538_);
lean_dec_ref(v_x_3536_);
lean_dec_ref(v___x_3534_);
return v_res_3540_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2(lean_object* v___x_3541_, lean_object* v_00_u03b2_3542_, lean_object* v_x_3543_, size_t v_x_3544_, size_t v_x_3545_, lean_object* v_x_3546_, lean_object* v_x_3547_){
_start:
{
lean_object* v___x_3548_; 
v___x_3548_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2___redArg(v___x_3541_, v_x_3543_, v_x_3544_, v_x_3545_, v_x_3546_, v_x_3547_);
return v___x_3548_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2___boxed(lean_object* v___x_3549_, lean_object* v_00_u03b2_3550_, lean_object* v_x_3551_, lean_object* v_x_3552_, lean_object* v_x_3553_, lean_object* v_x_3554_, lean_object* v_x_3555_){
_start:
{
size_t v_x_27690__boxed_3556_; size_t v_x_27691__boxed_3557_; lean_object* v_res_3558_; 
v_x_27690__boxed_3556_ = lean_unbox_usize(v_x_3552_);
lean_dec(v_x_3552_);
v_x_27691__boxed_3557_ = lean_unbox_usize(v_x_3553_);
lean_dec(v_x_3553_);
v_res_3558_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2(v___x_3549_, v_00_u03b2_3550_, v_x_3551_, v_x_27690__boxed_3556_, v_x_27691__boxed_3557_, v_x_3554_, v_x_3555_);
lean_dec_ref(v___x_3549_);
return v_res_3558_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__0_spec__0_spec__1(lean_object* v___x_3559_, lean_object* v_00_u03b2_3560_, lean_object* v_keys_3561_, lean_object* v_vals_3562_, lean_object* v_heq_3563_, lean_object* v_i_3564_, lean_object* v_k_3565_){
_start:
{
lean_object* v___x_3566_; 
v___x_3566_ = l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__0_spec__0_spec__1___redArg(v___x_3559_, v_keys_3561_, v_vals_3562_, v_i_3564_, v_k_3565_);
return v___x_3566_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__0_spec__0_spec__1___boxed(lean_object* v___x_3567_, lean_object* v_00_u03b2_3568_, lean_object* v_keys_3569_, lean_object* v_vals_3570_, lean_object* v_heq_3571_, lean_object* v_i_3572_, lean_object* v_k_3573_){
_start:
{
lean_object* v_res_3574_; 
v_res_3574_ = l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__0_spec__0_spec__1(v___x_3567_, v_00_u03b2_3568_, v_keys_3569_, v_vals_3570_, v_heq_3571_, v_i_3572_, v_k_3573_);
lean_dec_ref(v_vals_3570_);
lean_dec_ref(v_keys_3569_);
lean_dec_ref(v___x_3567_);
return v_res_3574_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2_spec__4(lean_object* v___x_3575_, lean_object* v_00_u03b2_3576_, lean_object* v_n_3577_, lean_object* v_k_3578_, lean_object* v_v_3579_){
_start:
{
lean_object* v___x_3580_; 
v___x_3580_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2_spec__4___redArg(v___x_3575_, v_n_3577_, v_k_3578_, v_v_3579_);
return v___x_3580_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2_spec__4___boxed(lean_object* v___x_3581_, lean_object* v_00_u03b2_3582_, lean_object* v_n_3583_, lean_object* v_k_3584_, lean_object* v_v_3585_){
_start:
{
lean_object* v_res_3586_; 
v_res_3586_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2_spec__4(v___x_3581_, v_00_u03b2_3582_, v_n_3583_, v_k_3584_, v_v_3585_);
lean_dec_ref(v___x_3581_);
return v_res_3586_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2_spec__5(lean_object* v___x_3587_, lean_object* v_00_u03b2_3588_, size_t v_depth_3589_, lean_object* v_keys_3590_, lean_object* v_vals_3591_, lean_object* v_heq_3592_, lean_object* v_i_3593_, lean_object* v_entries_3594_){
_start:
{
lean_object* v___x_3595_; 
v___x_3595_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2_spec__5___redArg(v___x_3587_, v_depth_3589_, v_keys_3590_, v_vals_3591_, v_i_3593_, v_entries_3594_);
return v___x_3595_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2_spec__5___boxed(lean_object* v___x_3596_, lean_object* v_00_u03b2_3597_, lean_object* v_depth_3598_, lean_object* v_keys_3599_, lean_object* v_vals_3600_, lean_object* v_heq_3601_, lean_object* v_i_3602_, lean_object* v_entries_3603_){
_start:
{
size_t v_depth_boxed_3604_; lean_object* v_res_3605_; 
v_depth_boxed_3604_ = lean_unbox_usize(v_depth_3598_);
lean_dec(v_depth_3598_);
v_res_3605_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2_spec__5(v___x_3596_, v_00_u03b2_3597_, v_depth_boxed_3604_, v_keys_3599_, v_vals_3600_, v_heq_3601_, v_i_3602_, v_entries_3603_);
lean_dec_ref(v_vals_3600_);
lean_dec_ref(v_keys_3599_);
lean_dec_ref(v___x_3596_);
return v_res_3605_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2_spec__4_spec__6(lean_object* v___x_3606_, lean_object* v_00_u03b2_3607_, lean_object* v_x_3608_, lean_object* v_x_3609_, lean_object* v_x_3610_, lean_object* v_x_3611_){
_start:
{
lean_object* v___x_3612_; 
v___x_3612_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2_spec__4_spec__6___redArg(v___x_3606_, v_x_3608_, v_x_3609_, v_x_3610_, v_x_3611_);
return v___x_3612_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2_spec__4_spec__6___boxed(lean_object* v___x_3613_, lean_object* v_00_u03b2_3614_, lean_object* v_x_3615_, lean_object* v_x_3616_, lean_object* v_x_3617_, lean_object* v_x_3618_){
_start:
{
lean_object* v_res_3619_; 
v_res_3619_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__1_spec__2_spec__4_spec__6(v___x_3613_, v_00_u03b2_3614_, v_x_3615_, v_x_3616_, v_x_3617_, v_x_3618_);
lean_dec_ref(v___x_3613_);
return v_res_3619_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go_spec__0___redArg(lean_object* v_as_x27_3620_, lean_object* v_b_3621_, lean_object* v___y_3622_, lean_object* v___y_3623_, lean_object* v___y_3624_, lean_object* v___y_3625_, lean_object* v___y_3626_, lean_object* v___y_3627_, lean_object* v___y_3628_, lean_object* v___y_3629_, lean_object* v___y_3630_, lean_object* v___y_3631_){
_start:
{
if (lean_obj_tag(v_as_x27_3620_) == 0)
{
lean_object* v___x_3633_; 
v___x_3633_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3633_, 0, v_b_3621_);
return v___x_3633_;
}
else
{
lean_object* v_head_3634_; lean_object* v_tail_3635_; lean_object* v___x_3636_; lean_object* v___x_3637_; 
v_head_3634_ = lean_ctor_get(v_as_x27_3620_, 0);
v_tail_3635_ = lean_ctor_get(v_as_x27_3620_, 1);
v___x_3636_ = lean_box(0);
lean_inc(v_head_3634_);
v___x_3637_ = l_Lean_Meta_Grind_propagateUp(v_head_3634_, v___y_3622_, v___y_3623_, v___y_3624_, v___y_3625_, v___y_3626_, v___y_3627_, v___y_3628_, v___y_3629_, v___y_3630_, v___y_3631_);
if (lean_obj_tag(v___x_3637_) == 0)
{
lean_dec_ref_known(v___x_3637_, 1);
v_as_x27_3620_ = v_tail_3635_;
v_b_3621_ = v___x_3636_;
goto _start;
}
else
{
return v___x_3637_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go_spec__0___redArg___boxed(lean_object* v_as_x27_3639_, lean_object* v_b_3640_, lean_object* v___y_3641_, lean_object* v___y_3642_, lean_object* v___y_3643_, lean_object* v___y_3644_, lean_object* v___y_3645_, lean_object* v___y_3646_, lean_object* v___y_3647_, lean_object* v___y_3648_, lean_object* v___y_3649_, lean_object* v___y_3650_, lean_object* v___y_3651_){
_start:
{
lean_object* v_res_3652_; 
v_res_3652_ = l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go_spec__0___redArg(v_as_x27_3639_, v_b_3640_, v___y_3641_, v___y_3642_, v___y_3643_, v___y_3644_, v___y_3645_, v___y_3646_, v___y_3647_, v___y_3648_, v___y_3649_, v___y_3650_);
lean_dec(v___y_3650_);
lean_dec_ref(v___y_3649_);
lean_dec(v___y_3648_);
lean_dec_ref(v___y_3647_);
lean_dec(v___y_3646_);
lean_dec_ref(v___y_3645_);
lean_dec(v___y_3644_);
lean_dec_ref(v___y_3643_);
lean_dec(v___y_3642_);
lean_dec(v___y_3641_);
lean_dec(v_as_x27_3639_);
return v_res_3652_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go_spec__1___redArg(lean_object* v_as_x27_3653_, lean_object* v_b_3654_, lean_object* v___y_3655_, lean_object* v___y_3656_, lean_object* v___y_3657_, lean_object* v___y_3658_, lean_object* v___y_3659_, lean_object* v___y_3660_, lean_object* v___y_3661_, lean_object* v___y_3662_, lean_object* v___y_3663_, lean_object* v___y_3664_){
_start:
{
if (lean_obj_tag(v_as_x27_3653_) == 0)
{
lean_object* v___x_3666_; 
v___x_3666_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3666_, 0, v_b_3654_);
return v___x_3666_;
}
else
{
lean_object* v_head_3667_; lean_object* v_tail_3668_; lean_object* v___x_3669_; lean_object* v___x_3670_; 
v_head_3667_ = lean_ctor_get(v_as_x27_3653_, 0);
v_tail_3668_ = lean_ctor_get(v_as_x27_3653_, 1);
v___x_3669_ = lean_box(0);
lean_inc(v_head_3667_);
v___x_3670_ = l_Lean_Meta_Grind_propagateDown(v_head_3667_, v___y_3655_, v___y_3656_, v___y_3657_, v___y_3658_, v___y_3659_, v___y_3660_, v___y_3661_, v___y_3662_, v___y_3663_, v___y_3664_);
if (lean_obj_tag(v___x_3670_) == 0)
{
lean_dec_ref_known(v___x_3670_, 1);
v_as_x27_3653_ = v_tail_3668_;
v_b_3654_ = v___x_3669_;
goto _start;
}
else
{
return v___x_3670_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go_spec__1___redArg___boxed(lean_object* v_as_x27_3672_, lean_object* v_b_3673_, lean_object* v___y_3674_, lean_object* v___y_3675_, lean_object* v___y_3676_, lean_object* v___y_3677_, lean_object* v___y_3678_, lean_object* v___y_3679_, lean_object* v___y_3680_, lean_object* v___y_3681_, lean_object* v___y_3682_, lean_object* v___y_3683_, lean_object* v___y_3684_){
_start:
{
lean_object* v_res_3685_; 
v_res_3685_ = l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go_spec__1___redArg(v_as_x27_3672_, v_b_3673_, v___y_3674_, v___y_3675_, v___y_3676_, v___y_3677_, v___y_3678_, v___y_3679_, v___y_3680_, v___y_3681_, v___y_3682_, v___y_3683_);
lean_dec(v___y_3683_);
lean_dec_ref(v___y_3682_);
lean_dec(v___y_3681_);
lean_dec_ref(v___y_3680_);
lean_dec(v___y_3679_);
lean_dec_ref(v___y_3678_);
lean_dec(v___y_3677_);
lean_dec_ref(v___y_3676_);
lean_dec(v___y_3675_);
lean_dec(v___y_3674_);
lean_dec(v_as_x27_3672_);
return v_res_3685_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__1(void){
_start:
{
lean_object* v_cls_3689_; lean_object* v___x_3690_; lean_object* v___x_3691_; 
v_cls_3689_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__0));
v___x_3690_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__5));
v___x_3691_ = l_Lean_Name_append(v___x_3690_, v_cls_3689_);
return v___x_3691_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__3(void){
_start:
{
lean_object* v___x_3693_; lean_object* v___x_3694_; 
v___x_3693_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__2));
v___x_3694_ = l_Lean_stringToMessageData(v___x_3693_);
return v___x_3694_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__5(void){
_start:
{
lean_object* v___x_3696_; lean_object* v___x_3697_; 
v___x_3696_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__4));
v___x_3697_ = l_Lean_stringToMessageData(v___x_3696_);
return v___x_3697_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__7(void){
_start:
{
lean_object* v___x_3699_; lean_object* v___x_3700_; 
v___x_3699_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__6));
v___x_3700_ = l_Lean_stringToMessageData(v___x_3699_);
return v___x_3700_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__9(void){
_start:
{
lean_object* v___x_3702_; lean_object* v___x_3703_; 
v___x_3702_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__8));
v___x_3703_ = l_Lean_stringToMessageData(v___x_3702_);
return v___x_3703_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go(lean_object* v_proof_3704_, uint8_t v_isHEq_3705_, lean_object* v_lhs_3706_, lean_object* v_rhs_3707_, lean_object* v_lhsNode_3708_, lean_object* v_rhsNode_3709_, lean_object* v_lhsRoot_3710_, lean_object* v_rhsRoot_3711_, uint8_t v_flipped_3712_, lean_object* v_a_3713_, lean_object* v_a_3714_, lean_object* v_a_3715_, lean_object* v_a_3716_, lean_object* v_a_3717_, lean_object* v_a_3718_, lean_object* v_a_3719_, lean_object* v_a_3720_, lean_object* v_a_3721_, lean_object* v_a_3722_){
_start:
{
lean_object* v_toCold_3724_; lean_object* v_options_3725_; lean_object* v_inheritedTraceOptions_3726_; uint8_t v_hasTrace_3727_; lean_object* v___y_3729_; lean_object* v___y_3730_; lean_object* v___y_3731_; lean_object* v___y_3732_; lean_object* v___y_3733_; lean_object* v___y_3734_; lean_object* v___y_3735_; lean_object* v___y_3736_; lean_object* v___y_3737_; lean_object* v___y_3738_; lean_object* v___y_3739_; lean_object* v___y_3740_; lean_object* v___y_3741_; lean_object* v___y_3742_; lean_object* v___y_3743_; lean_object* v___y_3744_; lean_object* v___y_3781_; uint8_t v___y_3782_; lean_object* v___y_3783_; lean_object* v___y_3784_; lean_object* v___y_3785_; lean_object* v___y_3786_; uint8_t v___y_3787_; uint8_t v___y_3788_; lean_object* v___y_3789_; lean_object* v___y_3790_; lean_object* v___y_3791_; lean_object* v___y_3792_; lean_object* v___y_3793_; lean_object* v___y_3794_; lean_object* v___y_3795_; lean_object* v___y_3796_; lean_object* v___y_3797_; lean_object* v___y_3798_; lean_object* v___y_3799_; lean_object* v___y_3800_; lean_object* v___y_3801_; lean_object* v___y_3802_; lean_object* v___y_3803_; lean_object* v___y_3804_; lean_object* v___y_3805_; lean_object* v___y_3806_; lean_object* v___y_3807_; uint8_t v___y_3808_; lean_object* v___y_3809_; uint8_t v___y_3810_; lean_object* v___y_3811_; lean_object* v___y_3812_; lean_object* v___y_3813_; lean_object* v___y_3814_; lean_object* v___y_3815_; lean_object* v___y_3816_; uint8_t v___y_3817_; lean_object* v___y_3847_; lean_object* v___y_3848_; lean_object* v___y_3849_; lean_object* v___y_3850_; lean_object* v___y_3851_; lean_object* v___y_3852_; lean_object* v___y_3853_; lean_object* v___y_3854_; lean_object* v___y_3855_; lean_object* v___y_3856_; lean_object* v___y_3857_; lean_object* v___y_3858_; lean_object* v___y_3859_; lean_object* v___y_3860_; lean_object* v___y_3861_; lean_object* v___y_3862_; lean_object* v___y_3863_; lean_object* v___y_3864_; lean_object* v___y_3865_; uint8_t v___y_3866_; lean_object* v___y_3867_; lean_object* v___y_3868_; uint8_t v___y_3869_; lean_object* v___y_3899_; lean_object* v___y_3900_; lean_object* v___y_3901_; lean_object* v___y_3902_; lean_object* v___y_3903_; lean_object* v___y_3904_; uint8_t v___y_3905_; lean_object* v___y_3906_; lean_object* v___y_3907_; lean_object* v___y_3908_; lean_object* v___y_3909_; uint8_t v___y_3910_; lean_object* v___y_3911_; lean_object* v___y_3912_; lean_object* v___y_3913_; lean_object* v___y_3914_; lean_object* v___y_3915_; lean_object* v___y_3916_; lean_object* v___y_3917_; lean_object* v___y_3918_; lean_object* v___y_3919_; lean_object* v___y_3920_; lean_object* v_cls_3974_; lean_object* v___y_3976_; lean_object* v___y_3977_; lean_object* v___y_3978_; lean_object* v___y_3979_; lean_object* v_fns_u2082_3980_; lean_object* v___y_3981_; lean_object* v___y_3982_; lean_object* v___y_3983_; lean_object* v___y_3984_; lean_object* v___y_3985_; lean_object* v___y_3986_; lean_object* v___y_3987_; lean_object* v___y_3988_; lean_object* v___y_3989_; lean_object* v___y_3990_; lean_object* v___y_4064_; lean_object* v___y_4065_; lean_object* v___y_4066_; lean_object* v_fns_u2081_4067_; lean_object* v___y_4068_; lean_object* v___y_4069_; lean_object* v___y_4070_; lean_object* v___y_4071_; lean_object* v___y_4072_; lean_object* v___y_4073_; lean_object* v___y_4074_; lean_object* v___y_4075_; lean_object* v___y_4076_; lean_object* v___y_4077_; lean_object* v___y_4094_; lean_object* v___y_4095_; lean_object* v___y_4096_; lean_object* v___y_4097_; lean_object* v___y_4098_; lean_object* v___y_4099_; lean_object* v___y_4100_; lean_object* v___y_4101_; lean_object* v___y_4102_; lean_object* v___y_4103_; 
v_toCold_3724_ = lean_ctor_get(v_a_3721_, 0);
v_options_3725_ = lean_ctor_get(v_toCold_3724_, 2);
v_inheritedTraceOptions_3726_ = lean_ctor_get(v_toCold_3724_, 11);
v_hasTrace_3727_ = lean_ctor_get_uint8(v_options_3725_, sizeof(void*)*1);
v_cls_3974_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__0));
if (v_hasTrace_3727_ == 0)
{
v___y_4094_ = v_a_3713_;
v___y_4095_ = v_a_3714_;
v___y_4096_ = v_a_3715_;
v___y_4097_ = v_a_3716_;
v___y_4098_ = v_a_3717_;
v___y_4099_ = v_a_3718_;
v___y_4100_ = v_a_3719_;
v___y_4101_ = v_a_3720_;
v___y_4102_ = v_a_3721_;
v___y_4103_ = v_a_3722_;
goto v___jp_4093_;
}
else
{
lean_object* v___x_4174_; uint8_t v___x_4175_; 
v___x_4174_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__1, &l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__1_once, _init_l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__1);
v___x_4175_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_3726_, v_options_3725_, v___x_4174_);
if (v___x_4175_ == 0)
{
v___y_4094_ = v_a_3713_;
v___y_4095_ = v_a_3714_;
v___y_4096_ = v_a_3715_;
v___y_4097_ = v_a_3716_;
v___y_4098_ = v_a_3717_;
v___y_4099_ = v_a_3718_;
v___y_4100_ = v_a_3719_;
v___y_4101_ = v_a_3720_;
v___y_4102_ = v_a_3721_;
v___y_4103_ = v_a_3722_;
goto v___jp_4093_;
}
else
{
lean_object* v___x_4176_; 
v___x_4176_ = l_Lean_Meta_Grind_updateLastTag(v_a_3713_, v_a_3714_, v_a_3715_, v_a_3716_, v_a_3717_, v_a_3718_, v_a_3719_, v_a_3720_, v_a_3721_, v_a_3722_);
if (lean_obj_tag(v___x_4176_) == 0)
{
lean_object* v___x_4177_; 
lean_dec_ref_known(v___x_4176_, 1);
lean_inc_ref(v_lhs_3706_);
v___x_4177_ = l_Lean_Meta_Grind_ppENodeRef___redArg(v_lhs_3706_, v_a_3713_, v_a_3719_, v_a_3720_, v_a_3721_, v_a_3722_);
if (lean_obj_tag(v___x_4177_) == 0)
{
lean_object* v_a_4178_; lean_object* v___x_4179_; 
v_a_4178_ = lean_ctor_get(v___x_4177_, 0);
lean_inc(v_a_4178_);
lean_dec_ref_known(v___x_4177_, 1);
lean_inc_ref(v_rhs_3707_);
v___x_4179_ = l_Lean_Meta_Grind_ppENodeRef___redArg(v_rhs_3707_, v_a_3713_, v_a_3719_, v_a_3720_, v_a_3721_, v_a_3722_);
if (lean_obj_tag(v___x_4179_) == 0)
{
lean_object* v_a_4180_; lean_object* v___x_4181_; lean_object* v___x_4182_; lean_object* v___x_4183_; lean_object* v___x_4184_; lean_object* v___x_4185_; lean_object* v___x_4186_; 
v_a_4180_ = lean_ctor_get(v___x_4179_, 0);
lean_inc(v_a_4180_);
lean_dec_ref_known(v___x_4179_, 1);
v___x_4181_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__7, &l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__7_once, _init_l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__7);
v___x_4182_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4182_, 0, v___x_4181_);
lean_ctor_set(v___x_4182_, 1, v_a_4178_);
v___x_4183_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__9, &l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__9_once, _init_l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__9);
v___x_4184_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4184_, 0, v___x_4182_);
lean_ctor_set(v___x_4184_, 1, v___x_4183_);
v___x_4185_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4185_, 0, v___x_4184_);
lean_ctor_set(v___x_4185_, 1, v_a_4180_);
v___x_4186_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__1___redArg(v_cls_3974_, v___x_4185_, v_a_3719_, v_a_3720_, v_a_3721_, v_a_3722_);
if (lean_obj_tag(v___x_4186_) == 0)
{
lean_dec_ref_known(v___x_4186_, 1);
v___y_4094_ = v_a_3713_;
v___y_4095_ = v_a_3714_;
v___y_4096_ = v_a_3715_;
v___y_4097_ = v_a_3716_;
v___y_4098_ = v_a_3717_;
v___y_4099_ = v_a_3718_;
v___y_4100_ = v_a_3719_;
v___y_4101_ = v_a_3720_;
v___y_4102_ = v_a_3721_;
v___y_4103_ = v_a_3722_;
goto v___jp_4093_;
}
else
{
lean_dec_ref(v_rhsRoot_3711_);
lean_dec_ref(v_lhsRoot_3710_);
lean_dec_ref(v_rhsNode_3709_);
lean_dec_ref(v_lhsNode_3708_);
lean_dec_ref(v_rhs_3707_);
lean_dec_ref(v_lhs_3706_);
lean_dec_ref(v_proof_3704_);
return v___x_4186_;
}
}
else
{
lean_object* v_a_4187_; lean_object* v___x_4189_; uint8_t v_isShared_4190_; uint8_t v_isSharedCheck_4194_; 
lean_dec(v_a_4178_);
lean_dec_ref(v_rhsRoot_3711_);
lean_dec_ref(v_lhsRoot_3710_);
lean_dec_ref(v_rhsNode_3709_);
lean_dec_ref(v_lhsNode_3708_);
lean_dec_ref(v_rhs_3707_);
lean_dec_ref(v_lhs_3706_);
lean_dec_ref(v_proof_3704_);
v_a_4187_ = lean_ctor_get(v___x_4179_, 0);
v_isSharedCheck_4194_ = !lean_is_exclusive(v___x_4179_);
if (v_isSharedCheck_4194_ == 0)
{
v___x_4189_ = v___x_4179_;
v_isShared_4190_ = v_isSharedCheck_4194_;
goto v_resetjp_4188_;
}
else
{
lean_inc(v_a_4187_);
lean_dec(v___x_4179_);
v___x_4189_ = lean_box(0);
v_isShared_4190_ = v_isSharedCheck_4194_;
goto v_resetjp_4188_;
}
v_resetjp_4188_:
{
lean_object* v___x_4192_; 
if (v_isShared_4190_ == 0)
{
v___x_4192_ = v___x_4189_;
goto v_reusejp_4191_;
}
else
{
lean_object* v_reuseFailAlloc_4193_; 
v_reuseFailAlloc_4193_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4193_, 0, v_a_4187_);
v___x_4192_ = v_reuseFailAlloc_4193_;
goto v_reusejp_4191_;
}
v_reusejp_4191_:
{
return v___x_4192_;
}
}
}
}
else
{
lean_object* v_a_4195_; lean_object* v___x_4197_; uint8_t v_isShared_4198_; uint8_t v_isSharedCheck_4202_; 
lean_dec_ref(v_rhsRoot_3711_);
lean_dec_ref(v_lhsRoot_3710_);
lean_dec_ref(v_rhsNode_3709_);
lean_dec_ref(v_lhsNode_3708_);
lean_dec_ref(v_rhs_3707_);
lean_dec_ref(v_lhs_3706_);
lean_dec_ref(v_proof_3704_);
v_a_4195_ = lean_ctor_get(v___x_4177_, 0);
v_isSharedCheck_4202_ = !lean_is_exclusive(v___x_4177_);
if (v_isSharedCheck_4202_ == 0)
{
v___x_4197_ = v___x_4177_;
v_isShared_4198_ = v_isSharedCheck_4202_;
goto v_resetjp_4196_;
}
else
{
lean_inc(v_a_4195_);
lean_dec(v___x_4177_);
v___x_4197_ = lean_box(0);
v_isShared_4198_ = v_isSharedCheck_4202_;
goto v_resetjp_4196_;
}
v_resetjp_4196_:
{
lean_object* v___x_4200_; 
if (v_isShared_4198_ == 0)
{
v___x_4200_ = v___x_4197_;
goto v_reusejp_4199_;
}
else
{
lean_object* v_reuseFailAlloc_4201_; 
v_reuseFailAlloc_4201_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4201_, 0, v_a_4195_);
v___x_4200_ = v_reuseFailAlloc_4201_;
goto v_reusejp_4199_;
}
v_reusejp_4199_:
{
return v___x_4200_;
}
}
}
}
else
{
lean_dec_ref(v_rhsRoot_3711_);
lean_dec_ref(v_lhsRoot_3710_);
lean_dec_ref(v_rhsNode_3709_);
lean_dec_ref(v_lhsNode_3708_);
lean_dec_ref(v_rhs_3707_);
lean_dec_ref(v_lhs_3706_);
lean_dec_ref(v_proof_3704_);
return v___x_4176_;
}
}
}
v___jp_3728_:
{
lean_object* v___x_3745_; 
v___x_3745_ = l_Lean_Meta_Grind_isInconsistent___redArg(v___y_3735_);
if (lean_obj_tag(v___x_3745_) == 0)
{
lean_object* v_a_3746_; lean_object* v___x_3748_; uint8_t v_isShared_3749_; uint8_t v_isSharedCheck_3771_; 
v_a_3746_ = lean_ctor_get(v___x_3745_, 0);
v_isSharedCheck_3771_ = !lean_is_exclusive(v___x_3745_);
if (v_isSharedCheck_3771_ == 0)
{
v___x_3748_ = v___x_3745_;
v_isShared_3749_ = v_isSharedCheck_3771_;
goto v_resetjp_3747_;
}
else
{
lean_inc(v_a_3746_);
lean_dec(v___x_3745_);
v___x_3748_ = lean_box(0);
v_isShared_3749_ = v_isSharedCheck_3771_;
goto v_resetjp_3747_;
}
v_resetjp_3747_:
{
uint8_t v___x_3750_; 
v___x_3750_ = lean_unbox(v_a_3746_);
lean_dec(v_a_3746_);
if (v___x_3750_ == 0)
{
lean_object* v___x_3751_; lean_object* v___x_3752_; lean_object* v___x_3753_; 
lean_del_object(v___x_3748_);
v___x_3751_ = l_Lean_Meta_Grind_ParentSet_elems(v___y_3733_);
lean_dec(v___y_3733_);
v___x_3752_ = lean_box(0);
v___x_3753_ = l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go_spec__0___redArg(v___x_3751_, v___x_3752_, v___y_3735_, v___y_3736_, v___y_3737_, v___y_3738_, v___y_3739_, v___y_3740_, v___y_3741_, v___y_3742_, v___y_3743_, v___y_3744_);
lean_dec(v___x_3751_);
if (lean_obj_tag(v___x_3753_) == 0)
{
lean_object* v___x_3754_; 
lean_dec_ref_known(v___x_3753_, 1);
v___x_3754_ = l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go_spec__1___redArg(v___y_3732_, v___x_3752_, v___y_3735_, v___y_3736_, v___y_3737_, v___y_3738_, v___y_3739_, v___y_3740_, v___y_3741_, v___y_3742_, v___y_3743_, v___y_3744_);
if (lean_obj_tag(v___x_3754_) == 0)
{
lean_object* v___x_3755_; 
lean_dec_ref_known(v___x_3754_, 1);
v___x_3755_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_propagateUnitConstFuns(v___y_3730_, v___y_3729_, v___y_3735_, v___y_3736_, v___y_3737_, v___y_3738_, v___y_3739_, v___y_3740_, v___y_3741_, v___y_3742_, v___y_3743_, v___y_3744_);
lean_dec_ref(v___y_3729_);
lean_dec_ref(v___y_3730_);
if (lean_obj_tag(v___x_3755_) == 0)
{
lean_object* v___x_3756_; 
lean_dec_ref_known(v___x_3755_, 1);
v___x_3756_ = l_Lean_Meta_Grind_PendingSolverPropagations_propagate(v___y_3731_, v___y_3735_, v___y_3736_, v___y_3737_, v___y_3738_, v___y_3739_, v___y_3740_, v___y_3741_, v___y_3742_, v___y_3743_, v___y_3744_);
if (lean_obj_tag(v___x_3756_) == 0)
{
lean_object* v___x_3758_; uint8_t v_isShared_3759_; uint8_t v_isSharedCheck_3765_; 
v_isSharedCheck_3765_ = !lean_is_exclusive(v___x_3756_);
if (v_isSharedCheck_3765_ == 0)
{
lean_object* v_unused_3766_; 
v_unused_3766_ = lean_ctor_get(v___x_3756_, 0);
lean_dec(v_unused_3766_);
v___x_3758_ = v___x_3756_;
v_isShared_3759_ = v_isSharedCheck_3765_;
goto v_resetjp_3757_;
}
else
{
lean_dec(v___x_3756_);
v___x_3758_ = lean_box(0);
v_isShared_3759_ = v_isSharedCheck_3765_;
goto v_resetjp_3757_;
}
v_resetjp_3757_:
{
uint8_t v___x_3760_; 
v___x_3760_ = l_Lean_Expr_isTrue(v___y_3734_);
lean_dec_ref(v___y_3734_);
if (v___x_3760_ == 0)
{
lean_object* v___x_3762_; 
lean_dec(v___y_3732_);
if (v_isShared_3759_ == 0)
{
lean_ctor_set(v___x_3758_, 0, v___x_3752_);
v___x_3762_ = v___x_3758_;
goto v_reusejp_3761_;
}
else
{
lean_object* v_reuseFailAlloc_3763_; 
v_reuseFailAlloc_3763_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3763_, 0, v___x_3752_);
v___x_3762_ = v_reuseFailAlloc_3763_;
goto v_reusejp_3761_;
}
v_reusejp_3761_:
{
return v___x_3762_;
}
}
else
{
lean_object* v___x_3764_; 
lean_del_object(v___x_3758_);
v___x_3764_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_checkDelayedThmInsts(v___y_3732_, v___y_3735_, v___y_3736_, v___y_3737_, v___y_3738_, v___y_3739_, v___y_3740_, v___y_3741_, v___y_3742_, v___y_3743_, v___y_3744_);
lean_dec(v___y_3732_);
return v___x_3764_;
}
}
}
else
{
lean_dec_ref(v___y_3734_);
lean_dec(v___y_3732_);
return v___x_3756_;
}
}
else
{
lean_dec_ref(v___y_3734_);
lean_dec(v___y_3732_);
lean_dec(v___y_3731_);
return v___x_3755_;
}
}
else
{
lean_dec_ref(v___y_3734_);
lean_dec(v___y_3732_);
lean_dec(v___y_3731_);
lean_dec_ref(v___y_3730_);
lean_dec_ref(v___y_3729_);
return v___x_3754_;
}
}
else
{
lean_dec_ref(v___y_3734_);
lean_dec(v___y_3732_);
lean_dec(v___y_3731_);
lean_dec_ref(v___y_3730_);
lean_dec_ref(v___y_3729_);
return v___x_3753_;
}
}
else
{
lean_object* v___x_3767_; lean_object* v___x_3769_; 
lean_dec_ref(v___y_3734_);
lean_dec(v___y_3733_);
lean_dec(v___y_3732_);
lean_dec(v___y_3731_);
lean_dec_ref(v___y_3730_);
lean_dec_ref(v___y_3729_);
v___x_3767_ = lean_box(0);
if (v_isShared_3749_ == 0)
{
lean_ctor_set(v___x_3748_, 0, v___x_3767_);
v___x_3769_ = v___x_3748_;
goto v_reusejp_3768_;
}
else
{
lean_object* v_reuseFailAlloc_3770_; 
v_reuseFailAlloc_3770_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3770_, 0, v___x_3767_);
v___x_3769_ = v_reuseFailAlloc_3770_;
goto v_reusejp_3768_;
}
v_reusejp_3768_:
{
return v___x_3769_;
}
}
}
}
else
{
lean_object* v_a_3772_; lean_object* v___x_3774_; uint8_t v_isShared_3775_; uint8_t v_isSharedCheck_3779_; 
lean_dec_ref(v___y_3734_);
lean_dec(v___y_3733_);
lean_dec(v___y_3732_);
lean_dec(v___y_3731_);
lean_dec_ref(v___y_3730_);
lean_dec_ref(v___y_3729_);
v_a_3772_ = lean_ctor_get(v___x_3745_, 0);
v_isSharedCheck_3779_ = !lean_is_exclusive(v___x_3745_);
if (v_isSharedCheck_3779_ == 0)
{
v___x_3774_ = v___x_3745_;
v_isShared_3775_ = v_isSharedCheck_3779_;
goto v_resetjp_3773_;
}
else
{
lean_inc(v_a_3772_);
lean_dec(v___x_3745_);
v___x_3774_ = lean_box(0);
v_isShared_3775_ = v_isSharedCheck_3779_;
goto v_resetjp_3773_;
}
v_resetjp_3773_:
{
lean_object* v___x_3777_; 
if (v_isShared_3775_ == 0)
{
v___x_3777_ = v___x_3774_;
goto v_reusejp_3776_;
}
else
{
lean_object* v_reuseFailAlloc_3778_; 
v_reuseFailAlloc_3778_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3778_, 0, v_a_3772_);
v___x_3777_ = v_reuseFailAlloc_3778_;
goto v_reusejp_3776_;
}
v_reusejp_3776_:
{
return v___x_3777_;
}
}
}
}
v___jp_3780_:
{
lean_object* v___x_3818_; lean_object* v___x_3819_; 
lean_inc_ref(v___y_3781_);
v___x_3818_ = lean_alloc_ctor(0, 12, 6);
lean_ctor_set(v___x_3818_, 0, v___y_3781_);
lean_ctor_set(v___x_3818_, 1, v___y_3785_);
lean_ctor_set(v___x_3818_, 2, v___y_3813_);
lean_ctor_set(v___x_3818_, 3, v___y_3794_);
lean_ctor_set(v___x_3818_, 4, v___y_3806_);
lean_ctor_set(v___x_3818_, 5, v___y_3816_);
lean_ctor_set(v___x_3818_, 6, v___y_3793_);
lean_ctor_set(v___x_3818_, 7, v___y_3801_);
lean_ctor_set(v___x_3818_, 8, v___y_3800_);
lean_ctor_set(v___x_3818_, 9, v___y_3790_);
lean_ctor_set(v___x_3818_, 10, v___y_3797_);
lean_ctor_set(v___x_3818_, 11, v___y_3799_);
lean_ctor_set_uint8(v___x_3818_, sizeof(void*)*12, v___y_3782_);
lean_ctor_set_uint8(v___x_3818_, sizeof(void*)*12 + 1, v___y_3788_);
lean_ctor_set_uint8(v___x_3818_, sizeof(void*)*12 + 2, v___y_3787_);
lean_ctor_set_uint8(v___x_3818_, sizeof(void*)*12 + 3, v___y_3817_);
lean_ctor_set_uint8(v___x_3818_, sizeof(void*)*12 + 4, v___y_3810_);
lean_ctor_set_uint8(v___x_3818_, sizeof(void*)*12 + 5, v___y_3808_);
lean_inc_ref(v___y_3798_);
v___x_3819_ = l_Lean_Meta_Grind_setENode___redArg(v___y_3798_, v___x_3818_, v___y_3791_);
if (lean_obj_tag(v___x_3819_) == 0)
{
lean_object* v___x_3820_; 
lean_dec_ref_known(v___x_3819_, 1);
lean_inc_ref(v___y_3812_);
v___x_3820_ = l_Lean_Meta_Grind_propagateBeta(v___y_3812_, v___y_3796_, v___y_3791_, v___y_3804_, v___y_3789_, v___y_3814_, v___y_3803_, v___y_3795_, v___y_3805_, v___y_3786_, v___y_3807_, v___y_3815_);
if (lean_obj_tag(v___x_3820_) == 0)
{
lean_object* v___x_3821_; 
lean_dec_ref_known(v___x_3820_, 1);
lean_inc_ref(v___y_3809_);
v___x_3821_ = l_Lean_Meta_Grind_propagateBeta(v___y_3809_, v___y_3811_, v___y_3791_, v___y_3804_, v___y_3789_, v___y_3814_, v___y_3803_, v___y_3795_, v___y_3805_, v___y_3786_, v___y_3807_, v___y_3815_);
if (lean_obj_tag(v___x_3821_) == 0)
{
lean_object* v___x_3822_; 
lean_dec_ref_known(v___x_3821_, 1);
v___x_3822_ = l_Lean_Meta_Grind_Solvers_mergeTerms___redArg(v___y_3792_, v_lhsRoot_3710_, v___y_3810_, v___y_3791_, v___y_3805_, v___y_3786_, v___y_3807_, v___y_3815_);
if (lean_obj_tag(v___x_3822_) == 0)
{
lean_object* v_a_3823_; lean_object* v___x_3824_; 
v_a_3823_ = lean_ctor_get(v___x_3822_, 0);
lean_inc(v_a_3823_);
lean_dec_ref_known(v___x_3822_, 1);
v___x_3824_ = l_Lean_Meta_Grind_resetParentsOf___redArg(v___y_3802_, v___y_3791_);
lean_dec_ref(v___y_3802_);
if (lean_obj_tag(v___x_3824_) == 0)
{
lean_object* v___x_3825_; 
lean_dec_ref_known(v___x_3824_, 1);
lean_inc_ref(v___y_3798_);
v___x_3825_ = l_Lean_Meta_Grind_copyParentsTo(v___y_3783_, v___y_3798_, v___y_3791_, v___y_3804_, v___y_3789_, v___y_3814_, v___y_3803_, v___y_3795_, v___y_3805_, v___y_3786_, v___y_3807_, v___y_3815_);
if (lean_obj_tag(v___x_3825_) == 0)
{
lean_object* v___x_3826_; 
lean_dec_ref_known(v___x_3825_, 1);
v___x_3826_ = l_Lean_Meta_Grind_isInconsistent___redArg(v___y_3791_);
if (lean_obj_tag(v___x_3826_) == 0)
{
lean_object* v_a_3827_; uint8_t v___x_3828_; 
v_a_3827_ = lean_ctor_get(v___x_3826_, 0);
lean_inc(v_a_3827_);
lean_dec_ref_known(v___x_3826_, 1);
v___x_3828_ = lean_unbox(v_a_3827_);
lean_dec(v_a_3827_);
if (v___x_3828_ == 0)
{
lean_object* v___x_3829_; 
v___x_3829_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_updateMT(v___y_3781_, v___y_3791_, v___y_3804_, v___y_3789_, v___y_3814_, v___y_3803_, v___y_3795_, v___y_3805_, v___y_3786_, v___y_3807_, v___y_3815_);
lean_dec_ref(v___y_3781_);
if (lean_obj_tag(v___x_3829_) == 0)
{
lean_dec_ref_known(v___x_3829_, 1);
v___y_3729_ = v___y_3809_;
v___y_3730_ = v___y_3812_;
v___y_3731_ = v_a_3823_;
v___y_3732_ = v___y_3784_;
v___y_3733_ = v___y_3783_;
v___y_3734_ = v___y_3798_;
v___y_3735_ = v___y_3791_;
v___y_3736_ = v___y_3804_;
v___y_3737_ = v___y_3789_;
v___y_3738_ = v___y_3814_;
v___y_3739_ = v___y_3803_;
v___y_3740_ = v___y_3795_;
v___y_3741_ = v___y_3805_;
v___y_3742_ = v___y_3786_;
v___y_3743_ = v___y_3807_;
v___y_3744_ = v___y_3815_;
goto v___jp_3728_;
}
else
{
lean_dec(v_a_3823_);
lean_dec_ref(v___y_3812_);
lean_dec_ref(v___y_3809_);
lean_dec_ref(v___y_3798_);
lean_dec(v___y_3784_);
lean_dec(v___y_3783_);
return v___x_3829_;
}
}
else
{
lean_dec_ref(v___y_3781_);
v___y_3729_ = v___y_3809_;
v___y_3730_ = v___y_3812_;
v___y_3731_ = v_a_3823_;
v___y_3732_ = v___y_3784_;
v___y_3733_ = v___y_3783_;
v___y_3734_ = v___y_3798_;
v___y_3735_ = v___y_3791_;
v___y_3736_ = v___y_3804_;
v___y_3737_ = v___y_3789_;
v___y_3738_ = v___y_3814_;
v___y_3739_ = v___y_3803_;
v___y_3740_ = v___y_3795_;
v___y_3741_ = v___y_3805_;
v___y_3742_ = v___y_3786_;
v___y_3743_ = v___y_3807_;
v___y_3744_ = v___y_3815_;
goto v___jp_3728_;
}
}
else
{
lean_object* v_a_3830_; lean_object* v___x_3832_; uint8_t v_isShared_3833_; uint8_t v_isSharedCheck_3837_; 
lean_dec(v_a_3823_);
lean_dec_ref(v___y_3812_);
lean_dec_ref(v___y_3809_);
lean_dec_ref(v___y_3798_);
lean_dec(v___y_3784_);
lean_dec(v___y_3783_);
lean_dec_ref(v___y_3781_);
v_a_3830_ = lean_ctor_get(v___x_3826_, 0);
v_isSharedCheck_3837_ = !lean_is_exclusive(v___x_3826_);
if (v_isSharedCheck_3837_ == 0)
{
v___x_3832_ = v___x_3826_;
v_isShared_3833_ = v_isSharedCheck_3837_;
goto v_resetjp_3831_;
}
else
{
lean_inc(v_a_3830_);
lean_dec(v___x_3826_);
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
else
{
lean_dec(v_a_3823_);
lean_dec_ref(v___y_3812_);
lean_dec_ref(v___y_3809_);
lean_dec_ref(v___y_3798_);
lean_dec(v___y_3784_);
lean_dec(v___y_3783_);
lean_dec_ref(v___y_3781_);
return v___x_3825_;
}
}
else
{
lean_dec(v_a_3823_);
lean_dec_ref(v___y_3812_);
lean_dec_ref(v___y_3809_);
lean_dec_ref(v___y_3798_);
lean_dec(v___y_3784_);
lean_dec(v___y_3783_);
lean_dec_ref(v___y_3781_);
return v___x_3824_;
}
}
else
{
lean_object* v_a_3838_; lean_object* v___x_3840_; uint8_t v_isShared_3841_; uint8_t v_isSharedCheck_3845_; 
lean_dec_ref(v___y_3812_);
lean_dec_ref(v___y_3809_);
lean_dec_ref(v___y_3802_);
lean_dec_ref(v___y_3798_);
lean_dec(v___y_3784_);
lean_dec(v___y_3783_);
lean_dec_ref(v___y_3781_);
v_a_3838_ = lean_ctor_get(v___x_3822_, 0);
v_isSharedCheck_3845_ = !lean_is_exclusive(v___x_3822_);
if (v_isSharedCheck_3845_ == 0)
{
v___x_3840_ = v___x_3822_;
v_isShared_3841_ = v_isSharedCheck_3845_;
goto v_resetjp_3839_;
}
else
{
lean_inc(v_a_3838_);
lean_dec(v___x_3822_);
v___x_3840_ = lean_box(0);
v_isShared_3841_ = v_isSharedCheck_3845_;
goto v_resetjp_3839_;
}
v_resetjp_3839_:
{
lean_object* v___x_3843_; 
if (v_isShared_3841_ == 0)
{
v___x_3843_ = v___x_3840_;
goto v_reusejp_3842_;
}
else
{
lean_object* v_reuseFailAlloc_3844_; 
v_reuseFailAlloc_3844_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3844_, 0, v_a_3838_);
v___x_3843_ = v_reuseFailAlloc_3844_;
goto v_reusejp_3842_;
}
v_reusejp_3842_:
{
return v___x_3843_;
}
}
}
}
else
{
lean_dec_ref(v___y_3812_);
lean_dec_ref(v___y_3809_);
lean_dec_ref(v___y_3802_);
lean_dec_ref(v___y_3798_);
lean_dec_ref(v___y_3792_);
lean_dec(v___y_3784_);
lean_dec(v___y_3783_);
lean_dec_ref(v___y_3781_);
lean_dec_ref(v_lhsRoot_3710_);
return v___x_3821_;
}
}
else
{
lean_dec_ref(v___y_3812_);
lean_dec_ref(v___y_3811_);
lean_dec_ref(v___y_3809_);
lean_dec_ref(v___y_3802_);
lean_dec_ref(v___y_3798_);
lean_dec_ref(v___y_3792_);
lean_dec(v___y_3784_);
lean_dec(v___y_3783_);
lean_dec_ref(v___y_3781_);
lean_dec_ref(v_lhsRoot_3710_);
return v___x_3820_;
}
}
else
{
lean_dec_ref(v___y_3812_);
lean_dec_ref(v___y_3811_);
lean_dec_ref(v___y_3809_);
lean_dec_ref(v___y_3802_);
lean_dec_ref(v___y_3798_);
lean_dec_ref(v___y_3796_);
lean_dec_ref(v___y_3792_);
lean_dec(v___y_3784_);
lean_dec(v___y_3783_);
lean_dec_ref(v___y_3781_);
lean_dec_ref(v_lhsRoot_3710_);
return v___x_3819_;
}
}
v___jp_3846_:
{
lean_object* v___x_3870_; lean_object* v___x_3871_; 
v___x_3870_ = lean_st_ref_get(v___y_3861_);
v___x_3871_ = l_Lean_Meta_Grind_Goal_getENode(v___x_3870_, v___y_3862_, v___y_3852_, v___y_3857_, v___y_3853_, v___y_3868_);
lean_dec(v___x_3870_);
if (lean_obj_tag(v___x_3871_) == 0)
{
lean_object* v_a_3872_; lean_object* v_self_3873_; lean_object* v_root_3874_; lean_object* v_congr_3875_; lean_object* v_target_x3f_3876_; lean_object* v_proof_x3f_3877_; uint8_t v_flipped_3878_; lean_object* v_size_3879_; uint8_t v_interpreted_3880_; uint8_t v_ctor_3881_; uint8_t v_hasLambdas_3882_; lean_object* v_idx_3883_; lean_object* v_generation_3884_; lean_object* v_mt_3885_; lean_object* v_sTerms_3886_; uint8_t v_funCC_3887_; lean_object* v_ematchDiagSource_3888_; lean_object* v___x_3889_; 
v_a_3872_ = lean_ctor_get(v___x_3871_, 0);
lean_inc(v_a_3872_);
lean_dec_ref_known(v___x_3871_, 1);
v_self_3873_ = lean_ctor_get(v_a_3872_, 0);
lean_inc_ref(v_self_3873_);
v_root_3874_ = lean_ctor_get(v_a_3872_, 2);
lean_inc_ref(v_root_3874_);
v_congr_3875_ = lean_ctor_get(v_a_3872_, 3);
lean_inc_ref(v_congr_3875_);
v_target_x3f_3876_ = lean_ctor_get(v_a_3872_, 4);
lean_inc(v_target_x3f_3876_);
v_proof_x3f_3877_ = lean_ctor_get(v_a_3872_, 5);
lean_inc(v_proof_x3f_3877_);
v_flipped_3878_ = lean_ctor_get_uint8(v_a_3872_, sizeof(void*)*12);
v_size_3879_ = lean_ctor_get(v_a_3872_, 6);
v_interpreted_3880_ = lean_ctor_get_uint8(v_a_3872_, sizeof(void*)*12 + 1);
v_ctor_3881_ = lean_ctor_get_uint8(v_a_3872_, sizeof(void*)*12 + 2);
v_hasLambdas_3882_ = lean_ctor_get_uint8(v_a_3872_, sizeof(void*)*12 + 3);
v_idx_3883_ = lean_ctor_get(v_a_3872_, 7);
lean_inc(v_idx_3883_);
v_generation_3884_ = lean_ctor_get(v_a_3872_, 8);
lean_inc(v_generation_3884_);
v_mt_3885_ = lean_ctor_get(v_a_3872_, 9);
lean_inc(v_mt_3885_);
v_sTerms_3886_ = lean_ctor_get(v_a_3872_, 10);
lean_inc(v_sTerms_3886_);
v_funCC_3887_ = lean_ctor_get_uint8(v_a_3872_, sizeof(void*)*12 + 5);
v_ematchDiagSource_3888_ = lean_ctor_get(v_a_3872_, 11);
lean_inc(v_ematchDiagSource_3888_);
v___x_3889_ = lean_nat_add(v_size_3879_, v___y_3854_);
lean_dec(v___y_3854_);
if (v_hasLambdas_3882_ == 0)
{
v___y_3781_ = v_self_3873_;
v___y_3782_ = v_flipped_3878_;
v___y_3783_ = v___y_3850_;
v___y_3784_ = v___y_3851_;
v___y_3785_ = v___y_3856_;
v___y_3786_ = v___y_3857_;
v___y_3787_ = v_ctor_3881_;
v___y_3788_ = v_interpreted_3880_;
v___y_3789_ = v___y_3858_;
v___y_3790_ = v_mt_3885_;
v___y_3791_ = v___y_3861_;
v___y_3792_ = v_a_3872_;
v___y_3793_ = v___x_3889_;
v___y_3794_ = v_congr_3875_;
v___y_3795_ = v___y_3865_;
v___y_3796_ = v___y_3864_;
v___y_3797_ = v_sTerms_3886_;
v___y_3798_ = v___y_3867_;
v___y_3799_ = v_ematchDiagSource_3888_;
v___y_3800_ = v_generation_3884_;
v___y_3801_ = v_idx_3883_;
v___y_3802_ = v___y_3847_;
v___y_3803_ = v___y_3848_;
v___y_3804_ = v___y_3849_;
v___y_3805_ = v___y_3852_;
v___y_3806_ = v_target_x3f_3876_;
v___y_3807_ = v___y_3853_;
v___y_3808_ = v_funCC_3887_;
v___y_3809_ = v___y_3855_;
v___y_3810_ = v___y_3869_;
v___y_3811_ = v___y_3860_;
v___y_3812_ = v___y_3859_;
v___y_3813_ = v_root_3874_;
v___y_3814_ = v___y_3863_;
v___y_3815_ = v___y_3868_;
v___y_3816_ = v_proof_x3f_3877_;
v___y_3817_ = v___y_3866_;
goto v___jp_3780_;
}
else
{
v___y_3781_ = v_self_3873_;
v___y_3782_ = v_flipped_3878_;
v___y_3783_ = v___y_3850_;
v___y_3784_ = v___y_3851_;
v___y_3785_ = v___y_3856_;
v___y_3786_ = v___y_3857_;
v___y_3787_ = v_ctor_3881_;
v___y_3788_ = v_interpreted_3880_;
v___y_3789_ = v___y_3858_;
v___y_3790_ = v_mt_3885_;
v___y_3791_ = v___y_3861_;
v___y_3792_ = v_a_3872_;
v___y_3793_ = v___x_3889_;
v___y_3794_ = v_congr_3875_;
v___y_3795_ = v___y_3865_;
v___y_3796_ = v___y_3864_;
v___y_3797_ = v_sTerms_3886_;
v___y_3798_ = v___y_3867_;
v___y_3799_ = v_ematchDiagSource_3888_;
v___y_3800_ = v_generation_3884_;
v___y_3801_ = v_idx_3883_;
v___y_3802_ = v___y_3847_;
v___y_3803_ = v___y_3848_;
v___y_3804_ = v___y_3849_;
v___y_3805_ = v___y_3852_;
v___y_3806_ = v_target_x3f_3876_;
v___y_3807_ = v___y_3853_;
v___y_3808_ = v_funCC_3887_;
v___y_3809_ = v___y_3855_;
v___y_3810_ = v___y_3869_;
v___y_3811_ = v___y_3860_;
v___y_3812_ = v___y_3859_;
v___y_3813_ = v_root_3874_;
v___y_3814_ = v___y_3863_;
v___y_3815_ = v___y_3868_;
v___y_3816_ = v_proof_x3f_3877_;
v___y_3817_ = v_hasLambdas_3882_;
goto v___jp_3780_;
}
}
else
{
lean_object* v_a_3890_; lean_object* v___x_3892_; uint8_t v_isShared_3893_; uint8_t v_isSharedCheck_3897_; 
lean_dec_ref(v___y_3867_);
lean_dec_ref(v___y_3864_);
lean_dec_ref(v___y_3860_);
lean_dec_ref(v___y_3859_);
lean_dec_ref(v___y_3856_);
lean_dec_ref(v___y_3855_);
lean_dec(v___y_3854_);
lean_dec(v___y_3851_);
lean_dec(v___y_3850_);
lean_dec_ref(v___y_3847_);
lean_dec_ref(v_lhsRoot_3710_);
v_a_3890_ = lean_ctor_get(v___x_3871_, 0);
v_isSharedCheck_3897_ = !lean_is_exclusive(v___x_3871_);
if (v_isSharedCheck_3897_ == 0)
{
v___x_3892_ = v___x_3871_;
v_isShared_3893_ = v_isSharedCheck_3897_;
goto v_resetjp_3891_;
}
else
{
lean_inc(v_a_3890_);
lean_dec(v___x_3871_);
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
v___jp_3898_:
{
lean_object* v___x_3921_; 
v___x_3921_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_reinsertParents(v___y_3908_, v___y_3911_, v___y_3912_, v___y_3913_, v___y_3914_, v___y_3915_, v___y_3916_, v___y_3917_, v___y_3918_, v___y_3919_, v___y_3920_);
if (lean_obj_tag(v___x_3921_) == 0)
{
uint8_t v___x_3922_; lean_object* v___x_3923_; lean_object* v___x_3924_; lean_object* v___x_3925_; lean_object* v___x_3926_; 
lean_dec_ref_known(v___x_3921_, 1);
v___x_3922_ = 0;
v___x_3923_ = lean_st_ref_get(v___y_3911_);
v___x_3924_ = l_Lean_Meta_Grind_Goal_getEqc(v___x_3923_, v_lhs_3706_, v___x_3922_);
lean_dec(v___x_3923_);
v___x_3925_ = lean_st_ref_get(v___y_3911_);
lean_inc_ref(v___y_3902_);
v___x_3926_ = l_Lean_Meta_Grind_Goal_getENode(v___x_3925_, v___y_3902_, v___y_3917_, v___y_3918_, v___y_3919_, v___y_3920_);
lean_dec(v___x_3925_);
if (lean_obj_tag(v___x_3926_) == 0)
{
lean_object* v_a_3927_; lean_object* v_self_3928_; lean_object* v_root_3929_; lean_object* v_congr_3930_; lean_object* v_target_x3f_3931_; lean_object* v_proof_x3f_3932_; uint8_t v_flipped_3933_; lean_object* v_size_3934_; uint8_t v_interpreted_3935_; uint8_t v_ctor_3936_; uint8_t v_hasLambdas_3937_; uint8_t v_heqProofs_3938_; lean_object* v_idx_3939_; lean_object* v_generation_3940_; lean_object* v_mt_3941_; lean_object* v_sTerms_3942_; uint8_t v_funCC_3943_; lean_object* v_ematchDiagSource_3944_; lean_object* v_self_3945_; lean_object* v_next_3946_; uint8_t v_heqProofs_3947_; lean_object* v___x_3949_; uint8_t v_isShared_3950_; uint8_t v_isSharedCheck_3955_; 
v_a_3927_ = lean_ctor_get(v___x_3926_, 0);
lean_inc(v_a_3927_);
lean_dec_ref_known(v___x_3926_, 1);
v_self_3928_ = lean_ctor_get(v_a_3927_, 0);
lean_inc_ref(v_self_3928_);
v_root_3929_ = lean_ctor_get(v_a_3927_, 2);
lean_inc_ref(v_root_3929_);
v_congr_3930_ = lean_ctor_get(v_a_3927_, 3);
lean_inc_ref(v_congr_3930_);
v_target_x3f_3931_ = lean_ctor_get(v_a_3927_, 4);
lean_inc(v_target_x3f_3931_);
v_proof_x3f_3932_ = lean_ctor_get(v_a_3927_, 5);
lean_inc(v_proof_x3f_3932_);
v_flipped_3933_ = lean_ctor_get_uint8(v_a_3927_, sizeof(void*)*12);
v_size_3934_ = lean_ctor_get(v_a_3927_, 6);
lean_inc(v_size_3934_);
v_interpreted_3935_ = lean_ctor_get_uint8(v_a_3927_, sizeof(void*)*12 + 1);
v_ctor_3936_ = lean_ctor_get_uint8(v_a_3927_, sizeof(void*)*12 + 2);
v_hasLambdas_3937_ = lean_ctor_get_uint8(v_a_3927_, sizeof(void*)*12 + 3);
v_heqProofs_3938_ = lean_ctor_get_uint8(v_a_3927_, sizeof(void*)*12 + 4);
v_idx_3939_ = lean_ctor_get(v_a_3927_, 7);
lean_inc(v_idx_3939_);
v_generation_3940_ = lean_ctor_get(v_a_3927_, 8);
lean_inc(v_generation_3940_);
v_mt_3941_ = lean_ctor_get(v_a_3927_, 9);
lean_inc(v_mt_3941_);
v_sTerms_3942_ = lean_ctor_get(v_a_3927_, 10);
lean_inc(v_sTerms_3942_);
v_funCC_3943_ = lean_ctor_get_uint8(v_a_3927_, sizeof(void*)*12 + 5);
v_ematchDiagSource_3944_ = lean_ctor_get(v_a_3927_, 11);
lean_inc(v_ematchDiagSource_3944_);
lean_dec(v_a_3927_);
v_self_3945_ = lean_ctor_get(v_rhsRoot_3711_, 0);
v_next_3946_ = lean_ctor_get(v_rhsRoot_3711_, 1);
v_heqProofs_3947_ = lean_ctor_get_uint8(v_rhsRoot_3711_, sizeof(void*)*12 + 4);
v_isSharedCheck_3955_ = !lean_is_exclusive(v_rhsRoot_3711_);
if (v_isSharedCheck_3955_ == 0)
{
lean_object* v_unused_3956_; lean_object* v_unused_3957_; lean_object* v_unused_3958_; lean_object* v_unused_3959_; lean_object* v_unused_3960_; lean_object* v_unused_3961_; lean_object* v_unused_3962_; lean_object* v_unused_3963_; lean_object* v_unused_3964_; lean_object* v_unused_3965_; 
v_unused_3956_ = lean_ctor_get(v_rhsRoot_3711_, 11);
lean_dec(v_unused_3956_);
v_unused_3957_ = lean_ctor_get(v_rhsRoot_3711_, 10);
lean_dec(v_unused_3957_);
v_unused_3958_ = lean_ctor_get(v_rhsRoot_3711_, 9);
lean_dec(v_unused_3958_);
v_unused_3959_ = lean_ctor_get(v_rhsRoot_3711_, 8);
lean_dec(v_unused_3959_);
v_unused_3960_ = lean_ctor_get(v_rhsRoot_3711_, 7);
lean_dec(v_unused_3960_);
v_unused_3961_ = lean_ctor_get(v_rhsRoot_3711_, 6);
lean_dec(v_unused_3961_);
v_unused_3962_ = lean_ctor_get(v_rhsRoot_3711_, 5);
lean_dec(v_unused_3962_);
v_unused_3963_ = lean_ctor_get(v_rhsRoot_3711_, 4);
lean_dec(v_unused_3963_);
v_unused_3964_ = lean_ctor_get(v_rhsRoot_3711_, 3);
lean_dec(v_unused_3964_);
v_unused_3965_ = lean_ctor_get(v_rhsRoot_3711_, 2);
lean_dec(v_unused_3965_);
v___x_3949_ = v_rhsRoot_3711_;
v_isShared_3950_ = v_isSharedCheck_3955_;
goto v_resetjp_3948_;
}
else
{
lean_inc(v_next_3946_);
lean_inc(v_self_3945_);
lean_dec(v_rhsRoot_3711_);
v___x_3949_ = lean_box(0);
v_isShared_3950_ = v_isSharedCheck_3955_;
goto v_resetjp_3948_;
}
v_resetjp_3948_:
{
lean_object* v___x_3952_; 
if (v_isShared_3950_ == 0)
{
lean_ctor_set(v___x_3949_, 11, v_ematchDiagSource_3944_);
lean_ctor_set(v___x_3949_, 10, v_sTerms_3942_);
lean_ctor_set(v___x_3949_, 9, v_mt_3941_);
lean_ctor_set(v___x_3949_, 8, v_generation_3940_);
lean_ctor_set(v___x_3949_, 7, v_idx_3939_);
lean_ctor_set(v___x_3949_, 6, v_size_3934_);
lean_ctor_set(v___x_3949_, 5, v_proof_x3f_3932_);
lean_ctor_set(v___x_3949_, 4, v_target_x3f_3931_);
lean_ctor_set(v___x_3949_, 3, v_congr_3930_);
lean_ctor_set(v___x_3949_, 2, v_root_3929_);
lean_ctor_set(v___x_3949_, 0, v_self_3928_);
v___x_3952_ = v___x_3949_;
goto v_reusejp_3951_;
}
else
{
lean_object* v_reuseFailAlloc_3954_; 
v_reuseFailAlloc_3954_ = lean_alloc_ctor(0, 12, 6);
lean_ctor_set(v_reuseFailAlloc_3954_, 0, v_self_3928_);
lean_ctor_set(v_reuseFailAlloc_3954_, 1, v_next_3946_);
lean_ctor_set(v_reuseFailAlloc_3954_, 2, v_root_3929_);
lean_ctor_set(v_reuseFailAlloc_3954_, 3, v_congr_3930_);
lean_ctor_set(v_reuseFailAlloc_3954_, 4, v_target_x3f_3931_);
lean_ctor_set(v_reuseFailAlloc_3954_, 5, v_proof_x3f_3932_);
lean_ctor_set(v_reuseFailAlloc_3954_, 6, v_size_3934_);
lean_ctor_set(v_reuseFailAlloc_3954_, 7, v_idx_3939_);
lean_ctor_set(v_reuseFailAlloc_3954_, 8, v_generation_3940_);
lean_ctor_set(v_reuseFailAlloc_3954_, 9, v_mt_3941_);
lean_ctor_set(v_reuseFailAlloc_3954_, 10, v_sTerms_3942_);
lean_ctor_set(v_reuseFailAlloc_3954_, 11, v_ematchDiagSource_3944_);
v___x_3952_ = v_reuseFailAlloc_3954_;
goto v_reusejp_3951_;
}
v_reusejp_3951_:
{
lean_object* v___x_3953_; 
lean_ctor_set_uint8(v___x_3952_, sizeof(void*)*12, v_flipped_3933_);
lean_ctor_set_uint8(v___x_3952_, sizeof(void*)*12 + 1, v_interpreted_3935_);
lean_ctor_set_uint8(v___x_3952_, sizeof(void*)*12 + 2, v_ctor_3936_);
lean_ctor_set_uint8(v___x_3952_, sizeof(void*)*12 + 3, v_hasLambdas_3937_);
lean_ctor_set_uint8(v___x_3952_, sizeof(void*)*12 + 4, v_heqProofs_3938_);
lean_ctor_set_uint8(v___x_3952_, sizeof(void*)*12 + 5, v_funCC_3943_);
v___x_3953_ = l_Lean_Meta_Grind_setENode___redArg(v___y_3906_, v___x_3952_, v___y_3911_);
if (lean_obj_tag(v___x_3953_) == 0)
{
lean_dec_ref_known(v___x_3953_, 1);
if (v_isHEq_3705_ == 0)
{
if (v_heqProofs_3947_ == 0)
{
v___y_3847_ = v___y_3902_;
v___y_3848_ = v___y_3915_;
v___y_3849_ = v___y_3912_;
v___y_3850_ = v___y_3908_;
v___y_3851_ = v___x_3924_;
v___y_3852_ = v___y_3917_;
v___y_3853_ = v___y_3919_;
v___y_3854_ = v___y_3899_;
v___y_3855_ = v___y_3901_;
v___y_3856_ = v___y_3900_;
v___y_3857_ = v___y_3918_;
v___y_3858_ = v___y_3913_;
v___y_3859_ = v___y_3904_;
v___y_3860_ = v___y_3903_;
v___y_3861_ = v___y_3911_;
v___y_3862_ = v_self_3945_;
v___y_3863_ = v___y_3914_;
v___y_3864_ = v___y_3907_;
v___y_3865_ = v___y_3916_;
v___y_3866_ = v___y_3910_;
v___y_3867_ = v___y_3909_;
v___y_3868_ = v___y_3920_;
v___y_3869_ = v___y_3905_;
goto v___jp_3846_;
}
else
{
v___y_3847_ = v___y_3902_;
v___y_3848_ = v___y_3915_;
v___y_3849_ = v___y_3912_;
v___y_3850_ = v___y_3908_;
v___y_3851_ = v___x_3924_;
v___y_3852_ = v___y_3917_;
v___y_3853_ = v___y_3919_;
v___y_3854_ = v___y_3899_;
v___y_3855_ = v___y_3901_;
v___y_3856_ = v___y_3900_;
v___y_3857_ = v___y_3918_;
v___y_3858_ = v___y_3913_;
v___y_3859_ = v___y_3904_;
v___y_3860_ = v___y_3903_;
v___y_3861_ = v___y_3911_;
v___y_3862_ = v_self_3945_;
v___y_3863_ = v___y_3914_;
v___y_3864_ = v___y_3907_;
v___y_3865_ = v___y_3916_;
v___y_3866_ = v___y_3910_;
v___y_3867_ = v___y_3909_;
v___y_3868_ = v___y_3920_;
v___y_3869_ = v_heqProofs_3947_;
goto v___jp_3846_;
}
}
else
{
v___y_3847_ = v___y_3902_;
v___y_3848_ = v___y_3915_;
v___y_3849_ = v___y_3912_;
v___y_3850_ = v___y_3908_;
v___y_3851_ = v___x_3924_;
v___y_3852_ = v___y_3917_;
v___y_3853_ = v___y_3919_;
v___y_3854_ = v___y_3899_;
v___y_3855_ = v___y_3901_;
v___y_3856_ = v___y_3900_;
v___y_3857_ = v___y_3918_;
v___y_3858_ = v___y_3913_;
v___y_3859_ = v___y_3904_;
v___y_3860_ = v___y_3903_;
v___y_3861_ = v___y_3911_;
v___y_3862_ = v_self_3945_;
v___y_3863_ = v___y_3914_;
v___y_3864_ = v___y_3907_;
v___y_3865_ = v___y_3916_;
v___y_3866_ = v___y_3910_;
v___y_3867_ = v___y_3909_;
v___y_3868_ = v___y_3920_;
v___y_3869_ = v_isHEq_3705_;
goto v___jp_3846_;
}
}
else
{
lean_dec_ref(v_self_3945_);
lean_dec(v___x_3924_);
lean_dec_ref(v___y_3909_);
lean_dec(v___y_3908_);
lean_dec_ref(v___y_3907_);
lean_dec_ref(v___y_3904_);
lean_dec_ref(v___y_3903_);
lean_dec_ref(v___y_3902_);
lean_dec_ref(v___y_3901_);
lean_dec_ref(v___y_3900_);
lean_dec(v___y_3899_);
lean_dec_ref(v_lhsRoot_3710_);
return v___x_3953_;
}
}
}
}
else
{
lean_object* v_a_3966_; lean_object* v___x_3968_; uint8_t v_isShared_3969_; uint8_t v_isSharedCheck_3973_; 
lean_dec(v___x_3924_);
lean_dec_ref(v___y_3909_);
lean_dec(v___y_3908_);
lean_dec_ref(v___y_3907_);
lean_dec_ref(v___y_3906_);
lean_dec_ref(v___y_3904_);
lean_dec_ref(v___y_3903_);
lean_dec_ref(v___y_3902_);
lean_dec_ref(v___y_3901_);
lean_dec_ref(v___y_3900_);
lean_dec(v___y_3899_);
lean_dec_ref(v_rhsRoot_3711_);
lean_dec_ref(v_lhsRoot_3710_);
v_a_3966_ = lean_ctor_get(v___x_3926_, 0);
v_isSharedCheck_3973_ = !lean_is_exclusive(v___x_3926_);
if (v_isSharedCheck_3973_ == 0)
{
v___x_3968_ = v___x_3926_;
v_isShared_3969_ = v_isSharedCheck_3973_;
goto v_resetjp_3967_;
}
else
{
lean_inc(v_a_3966_);
lean_dec(v___x_3926_);
v___x_3968_ = lean_box(0);
v_isShared_3969_ = v_isSharedCheck_3973_;
goto v_resetjp_3967_;
}
v_resetjp_3967_:
{
lean_object* v___x_3971_; 
if (v_isShared_3969_ == 0)
{
v___x_3971_ = v___x_3968_;
goto v_reusejp_3970_;
}
else
{
lean_object* v_reuseFailAlloc_3972_; 
v_reuseFailAlloc_3972_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3972_, 0, v_a_3966_);
v___x_3971_ = v_reuseFailAlloc_3972_;
goto v_reusejp_3970_;
}
v_reusejp_3970_:
{
return v___x_3971_;
}
}
}
}
else
{
lean_dec_ref(v___y_3909_);
lean_dec(v___y_3908_);
lean_dec_ref(v___y_3907_);
lean_dec_ref(v___y_3906_);
lean_dec_ref(v___y_3904_);
lean_dec_ref(v___y_3903_);
lean_dec_ref(v___y_3902_);
lean_dec_ref(v___y_3901_);
lean_dec_ref(v___y_3900_);
lean_dec(v___y_3899_);
lean_dec_ref(v_rhsRoot_3711_);
lean_dec_ref(v_lhsRoot_3710_);
lean_dec_ref(v_lhs_3706_);
return v___x_3921_;
}
}
v___jp_3975_:
{
lean_object* v_self_3991_; lean_object* v_next_3992_; lean_object* v_size_3993_; uint8_t v_hasLambdas_3994_; uint8_t v_heqProofs_3995_; lean_object* v___x_3996_; 
v_self_3991_ = lean_ctor_get(v_lhsRoot_3710_, 0);
v_next_3992_ = lean_ctor_get(v_lhsRoot_3710_, 1);
v_size_3993_ = lean_ctor_get(v_lhsRoot_3710_, 6);
v_hasLambdas_3994_ = lean_ctor_get_uint8(v_lhsRoot_3710_, sizeof(void*)*12 + 3);
v_heqProofs_3995_ = lean_ctor_get_uint8(v_lhsRoot_3710_, sizeof(void*)*12 + 4);
v___x_3996_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents(v_self_3991_, v___y_3981_, v___y_3982_, v___y_3983_, v___y_3984_, v___y_3985_, v___y_3986_, v___y_3987_, v___y_3988_, v___y_3989_, v___y_3990_);
if (lean_obj_tag(v___x_3996_) == 0)
{
lean_object* v_a_3997_; lean_object* v_root_3998_; lean_object* v___x_3999_; 
v_a_3997_ = lean_ctor_get(v___x_3996_, 0);
lean_inc(v_a_3997_);
lean_dec_ref_known(v___x_3996_, 1);
v_root_3998_ = lean_ctor_get(v_rhsNode_3709_, 2);
lean_inc_ref_n(v_root_3998_, 2);
lean_dec_ref(v_rhsNode_3709_);
lean_inc_ref(v_lhs_3706_);
v___x_3999_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots(v_lhs_3706_, v_root_3998_, v___y_3981_, v___y_3982_, v___y_3983_, v___y_3984_, v___y_3985_, v___y_3986_, v___y_3987_, v___y_3988_, v___y_3989_, v___y_3990_);
if (lean_obj_tag(v___x_3999_) == 0)
{
lean_object* v_toCold_4000_; lean_object* v_options_4001_; uint8_t v_hasTrace_4002_; 
lean_dec_ref_known(v___x_3999_, 1);
v_toCold_4000_ = lean_ctor_get(v___y_3989_, 0);
v_options_4001_ = lean_ctor_get(v_toCold_4000_, 2);
v_hasTrace_4002_ = lean_ctor_get_uint8(v_options_4001_, sizeof(void*)*1);
if (v_hasTrace_4002_ == 0)
{
lean_inc_ref(v_self_3991_);
lean_inc_ref(v_next_3992_);
lean_inc(v_size_3993_);
v___y_3899_ = v_size_3993_;
v___y_3900_ = v_next_3992_;
v___y_3901_ = v___y_3976_;
v___y_3902_ = v_self_3991_;
v___y_3903_ = v_fns_u2082_3980_;
v___y_3904_ = v___y_3977_;
v___y_3905_ = v_heqProofs_3995_;
v___y_3906_ = v___y_3978_;
v___y_3907_ = v___y_3979_;
v___y_3908_ = v_a_3997_;
v___y_3909_ = v_root_3998_;
v___y_3910_ = v_hasLambdas_3994_;
v___y_3911_ = v___y_3981_;
v___y_3912_ = v___y_3982_;
v___y_3913_ = v___y_3983_;
v___y_3914_ = v___y_3984_;
v___y_3915_ = v___y_3985_;
v___y_3916_ = v___y_3986_;
v___y_3917_ = v___y_3987_;
v___y_3918_ = v___y_3988_;
v___y_3919_ = v___y_3989_;
v___y_3920_ = v___y_3990_;
goto v___jp_3898_;
}
else
{
lean_object* v_inheritedTraceOptions_4003_; lean_object* v___x_4004_; uint8_t v___x_4005_; 
v_inheritedTraceOptions_4003_ = lean_ctor_get(v_toCold_4000_, 11);
v___x_4004_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__1, &l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__1_once, _init_l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__1);
v___x_4005_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_4003_, v_options_4001_, v___x_4004_);
if (v___x_4005_ == 0)
{
lean_inc_ref(v_self_3991_);
lean_inc_ref(v_next_3992_);
lean_inc(v_size_3993_);
v___y_3899_ = v_size_3993_;
v___y_3900_ = v_next_3992_;
v___y_3901_ = v___y_3976_;
v___y_3902_ = v_self_3991_;
v___y_3903_ = v_fns_u2082_3980_;
v___y_3904_ = v___y_3977_;
v___y_3905_ = v_heqProofs_3995_;
v___y_3906_ = v___y_3978_;
v___y_3907_ = v___y_3979_;
v___y_3908_ = v_a_3997_;
v___y_3909_ = v_root_3998_;
v___y_3910_ = v_hasLambdas_3994_;
v___y_3911_ = v___y_3981_;
v___y_3912_ = v___y_3982_;
v___y_3913_ = v___y_3983_;
v___y_3914_ = v___y_3984_;
v___y_3915_ = v___y_3985_;
v___y_3916_ = v___y_3986_;
v___y_3917_ = v___y_3987_;
v___y_3918_ = v___y_3988_;
v___y_3919_ = v___y_3989_;
v___y_3920_ = v___y_3990_;
goto v___jp_3898_;
}
else
{
lean_object* v___x_4006_; 
v___x_4006_ = l_Lean_Meta_Grind_updateLastTag(v___y_3981_, v___y_3982_, v___y_3983_, v___y_3984_, v___y_3985_, v___y_3986_, v___y_3987_, v___y_3988_, v___y_3989_, v___y_3990_);
if (lean_obj_tag(v___x_4006_) == 0)
{
lean_object* v___x_4007_; 
lean_dec_ref_known(v___x_4006_, 1);
lean_inc_ref(v_lhs_3706_);
v___x_4007_ = l_Lean_Meta_Grind_ppENodeRef___redArg(v_lhs_3706_, v___y_3981_, v___y_3987_, v___y_3988_, v___y_3989_, v___y_3990_);
if (lean_obj_tag(v___x_4007_) == 0)
{
lean_object* v_a_4008_; lean_object* v___x_4009_; 
v_a_4008_ = lean_ctor_get(v___x_4007_, 0);
lean_inc(v_a_4008_);
lean_dec_ref_known(v___x_4007_, 1);
lean_inc_ref(v_root_3998_);
v___x_4009_ = l_Lean_Meta_Grind_ppENodeRef___redArg(v_root_3998_, v___y_3981_, v___y_3987_, v___y_3988_, v___y_3989_, v___y_3990_);
if (lean_obj_tag(v___x_4009_) == 0)
{
lean_object* v_a_4010_; lean_object* v___x_4011_; lean_object* v___x_4012_; 
v_a_4010_ = lean_ctor_get(v___x_4009_, 0);
lean_inc(v_a_4010_);
lean_dec_ref_known(v___x_4009_, 1);
v___x_4011_ = lean_st_ref_get(v___y_3981_);
lean_inc_ref(v_lhs_3706_);
v___x_4012_ = l_Lean_Meta_Grind_Goal_getRoot(v___x_4011_, v_lhs_3706_, v___y_3987_, v___y_3988_, v___y_3989_, v___y_3990_);
lean_dec(v___x_4011_);
if (lean_obj_tag(v___x_4012_) == 0)
{
lean_object* v_a_4013_; lean_object* v___x_4014_; 
v_a_4013_ = lean_ctor_get(v___x_4012_, 0);
lean_inc(v_a_4013_);
lean_dec_ref_known(v___x_4012_, 1);
v___x_4014_ = l_Lean_Meta_Grind_ppENodeRef___redArg(v_a_4013_, v___y_3981_, v___y_3987_, v___y_3988_, v___y_3989_, v___y_3990_);
if (lean_obj_tag(v___x_4014_) == 0)
{
lean_object* v_a_4015_; lean_object* v___x_4016_; lean_object* v___x_4017_; lean_object* v___x_4018_; lean_object* v___x_4019_; lean_object* v___x_4020_; lean_object* v___x_4021_; lean_object* v___x_4022_; 
v_a_4015_ = lean_ctor_get(v___x_4014_, 0);
lean_inc(v_a_4015_);
lean_dec_ref_known(v___x_4014_, 1);
v___x_4016_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__3, &l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__3_once, _init_l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__3);
v___x_4017_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4017_, 0, v_a_4008_);
lean_ctor_set(v___x_4017_, 1, v___x_4016_);
v___x_4018_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4018_, 0, v___x_4017_);
lean_ctor_set(v___x_4018_, 1, v_a_4010_);
v___x_4019_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__5, &l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__5_once, _init_l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__5);
v___x_4020_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4020_, 0, v___x_4018_);
lean_ctor_set(v___x_4020_, 1, v___x_4019_);
v___x_4021_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4021_, 0, v___x_4020_);
lean_ctor_set(v___x_4021_, 1, v_a_4015_);
v___x_4022_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__1___redArg(v_cls_3974_, v___x_4021_, v___y_3987_, v___y_3988_, v___y_3989_, v___y_3990_);
if (lean_obj_tag(v___x_4022_) == 0)
{
lean_dec_ref_known(v___x_4022_, 1);
lean_inc_ref(v_self_3991_);
lean_inc_ref(v_next_3992_);
lean_inc(v_size_3993_);
v___y_3899_ = v_size_3993_;
v___y_3900_ = v_next_3992_;
v___y_3901_ = v___y_3976_;
v___y_3902_ = v_self_3991_;
v___y_3903_ = v_fns_u2082_3980_;
v___y_3904_ = v___y_3977_;
v___y_3905_ = v_heqProofs_3995_;
v___y_3906_ = v___y_3978_;
v___y_3907_ = v___y_3979_;
v___y_3908_ = v_a_3997_;
v___y_3909_ = v_root_3998_;
v___y_3910_ = v_hasLambdas_3994_;
v___y_3911_ = v___y_3981_;
v___y_3912_ = v___y_3982_;
v___y_3913_ = v___y_3983_;
v___y_3914_ = v___y_3984_;
v___y_3915_ = v___y_3985_;
v___y_3916_ = v___y_3986_;
v___y_3917_ = v___y_3987_;
v___y_3918_ = v___y_3988_;
v___y_3919_ = v___y_3989_;
v___y_3920_ = v___y_3990_;
goto v___jp_3898_;
}
else
{
lean_dec_ref(v_root_3998_);
lean_dec(v_a_3997_);
lean_dec_ref(v_fns_u2082_3980_);
lean_dec_ref(v___y_3979_);
lean_dec_ref(v___y_3978_);
lean_dec_ref(v___y_3977_);
lean_dec_ref(v___y_3976_);
lean_dec_ref(v_rhsRoot_3711_);
lean_dec_ref(v_lhsRoot_3710_);
lean_dec_ref(v_lhs_3706_);
return v___x_4022_;
}
}
else
{
lean_object* v_a_4023_; lean_object* v___x_4025_; uint8_t v_isShared_4026_; uint8_t v_isSharedCheck_4030_; 
lean_dec(v_a_4010_);
lean_dec(v_a_4008_);
lean_dec_ref(v_root_3998_);
lean_dec(v_a_3997_);
lean_dec_ref(v_fns_u2082_3980_);
lean_dec_ref(v___y_3979_);
lean_dec_ref(v___y_3978_);
lean_dec_ref(v___y_3977_);
lean_dec_ref(v___y_3976_);
lean_dec_ref(v_rhsRoot_3711_);
lean_dec_ref(v_lhsRoot_3710_);
lean_dec_ref(v_lhs_3706_);
v_a_4023_ = lean_ctor_get(v___x_4014_, 0);
v_isSharedCheck_4030_ = !lean_is_exclusive(v___x_4014_);
if (v_isSharedCheck_4030_ == 0)
{
v___x_4025_ = v___x_4014_;
v_isShared_4026_ = v_isSharedCheck_4030_;
goto v_resetjp_4024_;
}
else
{
lean_inc(v_a_4023_);
lean_dec(v___x_4014_);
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
lean_object* v_a_4031_; lean_object* v___x_4033_; uint8_t v_isShared_4034_; uint8_t v_isSharedCheck_4038_; 
lean_dec(v_a_4010_);
lean_dec(v_a_4008_);
lean_dec_ref(v_root_3998_);
lean_dec(v_a_3997_);
lean_dec_ref(v_fns_u2082_3980_);
lean_dec_ref(v___y_3979_);
lean_dec_ref(v___y_3978_);
lean_dec_ref(v___y_3977_);
lean_dec_ref(v___y_3976_);
lean_dec_ref(v_rhsRoot_3711_);
lean_dec_ref(v_lhsRoot_3710_);
lean_dec_ref(v_lhs_3706_);
v_a_4031_ = lean_ctor_get(v___x_4012_, 0);
v_isSharedCheck_4038_ = !lean_is_exclusive(v___x_4012_);
if (v_isSharedCheck_4038_ == 0)
{
v___x_4033_ = v___x_4012_;
v_isShared_4034_ = v_isSharedCheck_4038_;
goto v_resetjp_4032_;
}
else
{
lean_inc(v_a_4031_);
lean_dec(v___x_4012_);
v___x_4033_ = lean_box(0);
v_isShared_4034_ = v_isSharedCheck_4038_;
goto v_resetjp_4032_;
}
v_resetjp_4032_:
{
lean_object* v___x_4036_; 
if (v_isShared_4034_ == 0)
{
v___x_4036_ = v___x_4033_;
goto v_reusejp_4035_;
}
else
{
lean_object* v_reuseFailAlloc_4037_; 
v_reuseFailAlloc_4037_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4037_, 0, v_a_4031_);
v___x_4036_ = v_reuseFailAlloc_4037_;
goto v_reusejp_4035_;
}
v_reusejp_4035_:
{
return v___x_4036_;
}
}
}
}
else
{
lean_object* v_a_4039_; lean_object* v___x_4041_; uint8_t v_isShared_4042_; uint8_t v_isSharedCheck_4046_; 
lean_dec(v_a_4008_);
lean_dec_ref(v_root_3998_);
lean_dec(v_a_3997_);
lean_dec_ref(v_fns_u2082_3980_);
lean_dec_ref(v___y_3979_);
lean_dec_ref(v___y_3978_);
lean_dec_ref(v___y_3977_);
lean_dec_ref(v___y_3976_);
lean_dec_ref(v_rhsRoot_3711_);
lean_dec_ref(v_lhsRoot_3710_);
lean_dec_ref(v_lhs_3706_);
v_a_4039_ = lean_ctor_get(v___x_4009_, 0);
v_isSharedCheck_4046_ = !lean_is_exclusive(v___x_4009_);
if (v_isSharedCheck_4046_ == 0)
{
v___x_4041_ = v___x_4009_;
v_isShared_4042_ = v_isSharedCheck_4046_;
goto v_resetjp_4040_;
}
else
{
lean_inc(v_a_4039_);
lean_dec(v___x_4009_);
v___x_4041_ = lean_box(0);
v_isShared_4042_ = v_isSharedCheck_4046_;
goto v_resetjp_4040_;
}
v_resetjp_4040_:
{
lean_object* v___x_4044_; 
if (v_isShared_4042_ == 0)
{
v___x_4044_ = v___x_4041_;
goto v_reusejp_4043_;
}
else
{
lean_object* v_reuseFailAlloc_4045_; 
v_reuseFailAlloc_4045_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4045_, 0, v_a_4039_);
v___x_4044_ = v_reuseFailAlloc_4045_;
goto v_reusejp_4043_;
}
v_reusejp_4043_:
{
return v___x_4044_;
}
}
}
}
else
{
lean_object* v_a_4047_; lean_object* v___x_4049_; uint8_t v_isShared_4050_; uint8_t v_isSharedCheck_4054_; 
lean_dec_ref(v_root_3998_);
lean_dec(v_a_3997_);
lean_dec_ref(v_fns_u2082_3980_);
lean_dec_ref(v___y_3979_);
lean_dec_ref(v___y_3978_);
lean_dec_ref(v___y_3977_);
lean_dec_ref(v___y_3976_);
lean_dec_ref(v_rhsRoot_3711_);
lean_dec_ref(v_lhsRoot_3710_);
lean_dec_ref(v_lhs_3706_);
v_a_4047_ = lean_ctor_get(v___x_4007_, 0);
v_isSharedCheck_4054_ = !lean_is_exclusive(v___x_4007_);
if (v_isSharedCheck_4054_ == 0)
{
v___x_4049_ = v___x_4007_;
v_isShared_4050_ = v_isSharedCheck_4054_;
goto v_resetjp_4048_;
}
else
{
lean_inc(v_a_4047_);
lean_dec(v___x_4007_);
v___x_4049_ = lean_box(0);
v_isShared_4050_ = v_isSharedCheck_4054_;
goto v_resetjp_4048_;
}
v_resetjp_4048_:
{
lean_object* v___x_4052_; 
if (v_isShared_4050_ == 0)
{
v___x_4052_ = v___x_4049_;
goto v_reusejp_4051_;
}
else
{
lean_object* v_reuseFailAlloc_4053_; 
v_reuseFailAlloc_4053_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4053_, 0, v_a_4047_);
v___x_4052_ = v_reuseFailAlloc_4053_;
goto v_reusejp_4051_;
}
v_reusejp_4051_:
{
return v___x_4052_;
}
}
}
}
else
{
lean_dec_ref(v_root_3998_);
lean_dec(v_a_3997_);
lean_dec_ref(v_fns_u2082_3980_);
lean_dec_ref(v___y_3979_);
lean_dec_ref(v___y_3978_);
lean_dec_ref(v___y_3977_);
lean_dec_ref(v___y_3976_);
lean_dec_ref(v_rhsRoot_3711_);
lean_dec_ref(v_lhsRoot_3710_);
lean_dec_ref(v_lhs_3706_);
return v___x_4006_;
}
}
}
}
else
{
lean_dec_ref(v_root_3998_);
lean_dec(v_a_3997_);
lean_dec_ref(v_fns_u2082_3980_);
lean_dec_ref(v___y_3979_);
lean_dec_ref(v___y_3978_);
lean_dec_ref(v___y_3977_);
lean_dec_ref(v___y_3976_);
lean_dec_ref(v_rhsRoot_3711_);
lean_dec_ref(v_lhsRoot_3710_);
lean_dec_ref(v_lhs_3706_);
return v___x_3999_;
}
}
else
{
lean_object* v_a_4055_; lean_object* v___x_4057_; uint8_t v_isShared_4058_; uint8_t v_isSharedCheck_4062_; 
lean_dec_ref(v_fns_u2082_3980_);
lean_dec_ref(v___y_3979_);
lean_dec_ref(v___y_3978_);
lean_dec_ref(v___y_3977_);
lean_dec_ref(v___y_3976_);
lean_dec_ref(v_rhsRoot_3711_);
lean_dec_ref(v_lhsRoot_3710_);
lean_dec_ref(v_rhsNode_3709_);
lean_dec_ref(v_lhs_3706_);
v_a_4055_ = lean_ctor_get(v___x_3996_, 0);
v_isSharedCheck_4062_ = !lean_is_exclusive(v___x_3996_);
if (v_isSharedCheck_4062_ == 0)
{
v___x_4057_ = v___x_3996_;
v_isShared_4058_ = v_isSharedCheck_4062_;
goto v_resetjp_4056_;
}
else
{
lean_inc(v_a_4055_);
lean_dec(v___x_3996_);
v___x_4057_ = lean_box(0);
v_isShared_4058_ = v_isSharedCheck_4062_;
goto v_resetjp_4056_;
}
v_resetjp_4056_:
{
lean_object* v___x_4060_; 
if (v_isShared_4058_ == 0)
{
v___x_4060_ = v___x_4057_;
goto v_reusejp_4059_;
}
else
{
lean_object* v_reuseFailAlloc_4061_; 
v_reuseFailAlloc_4061_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4061_, 0, v_a_4055_);
v___x_4060_ = v_reuseFailAlloc_4061_;
goto v_reusejp_4059_;
}
v_reusejp_4059_:
{
return v___x_4060_;
}
}
}
}
v___jp_4063_:
{
lean_object* v___x_4078_; lean_object* v___x_4079_; uint8_t v___x_4080_; 
v___x_4078_ = lean_array_get_size(v___y_4064_);
v___x_4079_ = lean_unsigned_to_nat(0u);
v___x_4080_ = lean_nat_dec_eq(v___x_4078_, v___x_4079_);
if (v___x_4080_ == 0)
{
lean_object* v_self_4081_; lean_object* v___x_4082_; 
v_self_4081_ = lean_ctor_get(v_lhsRoot_3710_, 0);
lean_inc_ref(v_self_4081_);
v___x_4082_ = l_Lean_Meta_Grind_getFnRoots(v_self_4081_, v___y_4068_, v___y_4069_, v___y_4070_, v___y_4071_, v___y_4072_, v___y_4073_, v___y_4074_, v___y_4075_, v___y_4076_, v___y_4077_);
if (lean_obj_tag(v___x_4082_) == 0)
{
lean_object* v_a_4083_; 
v_a_4083_ = lean_ctor_get(v___x_4082_, 0);
lean_inc(v_a_4083_);
lean_dec_ref_known(v___x_4082_, 1);
v___y_3976_ = v___y_4064_;
v___y_3977_ = v___y_4065_;
v___y_3978_ = v___y_4066_;
v___y_3979_ = v_fns_u2081_4067_;
v_fns_u2082_3980_ = v_a_4083_;
v___y_3981_ = v___y_4068_;
v___y_3982_ = v___y_4069_;
v___y_3983_ = v___y_4070_;
v___y_3984_ = v___y_4071_;
v___y_3985_ = v___y_4072_;
v___y_3986_ = v___y_4073_;
v___y_3987_ = v___y_4074_;
v___y_3988_ = v___y_4075_;
v___y_3989_ = v___y_4076_;
v___y_3990_ = v___y_4077_;
goto v___jp_3975_;
}
else
{
lean_object* v_a_4084_; lean_object* v___x_4086_; uint8_t v_isShared_4087_; uint8_t v_isSharedCheck_4091_; 
lean_dec_ref(v_fns_u2081_4067_);
lean_dec_ref(v___y_4066_);
lean_dec_ref(v___y_4065_);
lean_dec_ref(v___y_4064_);
lean_dec_ref(v_rhsRoot_3711_);
lean_dec_ref(v_lhsRoot_3710_);
lean_dec_ref(v_rhsNode_3709_);
lean_dec_ref(v_lhs_3706_);
v_a_4084_ = lean_ctor_get(v___x_4082_, 0);
v_isSharedCheck_4091_ = !lean_is_exclusive(v___x_4082_);
if (v_isSharedCheck_4091_ == 0)
{
v___x_4086_ = v___x_4082_;
v_isShared_4087_ = v_isSharedCheck_4091_;
goto v_resetjp_4085_;
}
else
{
lean_inc(v_a_4084_);
lean_dec(v___x_4082_);
v___x_4086_ = lean_box(0);
v_isShared_4087_ = v_isSharedCheck_4091_;
goto v_resetjp_4085_;
}
v_resetjp_4085_:
{
lean_object* v___x_4089_; 
if (v_isShared_4087_ == 0)
{
v___x_4089_ = v___x_4086_;
goto v_reusejp_4088_;
}
else
{
lean_object* v_reuseFailAlloc_4090_; 
v_reuseFailAlloc_4090_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4090_, 0, v_a_4084_);
v___x_4089_ = v_reuseFailAlloc_4090_;
goto v_reusejp_4088_;
}
v_reusejp_4088_:
{
return v___x_4089_;
}
}
}
}
else
{
lean_object* v___x_4092_; 
v___x_4092_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_Meta_Grind_propagateBeta_spec__1_spec__1___redArg___closed__0));
v___y_3976_ = v___y_4064_;
v___y_3977_ = v___y_4065_;
v___y_3978_ = v___y_4066_;
v___y_3979_ = v_fns_u2081_4067_;
v_fns_u2082_3980_ = v___x_4092_;
v___y_3981_ = v___y_4068_;
v___y_3982_ = v___y_4069_;
v___y_3983_ = v___y_4070_;
v___y_3984_ = v___y_4071_;
v___y_3985_ = v___y_4072_;
v___y_3986_ = v___y_4073_;
v___y_3987_ = v___y_4074_;
v___y_3988_ = v___y_4075_;
v___y_3989_ = v___y_4076_;
v___y_3990_ = v___y_4077_;
goto v___jp_3975_;
}
}
v___jp_4093_:
{
lean_object* v___x_4104_; 
lean_inc_ref(v_lhs_3706_);
v___x_4104_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_invertTrans___redArg(v_lhs_3706_, v___y_4094_, v___y_4100_, v___y_4101_, v___y_4102_, v___y_4103_);
if (lean_obj_tag(v___x_4104_) == 0)
{
lean_object* v___x_4106_; uint8_t v_isShared_4107_; uint8_t v_isSharedCheck_4172_; 
v_isSharedCheck_4172_ = !lean_is_exclusive(v___x_4104_);
if (v_isSharedCheck_4172_ == 0)
{
lean_object* v_unused_4173_; 
v_unused_4173_ = lean_ctor_get(v___x_4104_, 0);
lean_dec(v_unused_4173_);
v___x_4106_ = v___x_4104_;
v_isShared_4107_ = v_isSharedCheck_4172_;
goto v_resetjp_4105_;
}
else
{
lean_dec(v___x_4104_);
v___x_4106_ = lean_box(0);
v_isShared_4107_ = v_isSharedCheck_4172_;
goto v_resetjp_4105_;
}
v_resetjp_4105_:
{
lean_object* v_self_4108_; lean_object* v_next_4109_; lean_object* v_root_4110_; lean_object* v_congr_4111_; lean_object* v_size_4112_; uint8_t v_interpreted_4113_; uint8_t v_ctor_4114_; uint8_t v_hasLambdas_4115_; uint8_t v_heqProofs_4116_; lean_object* v_idx_4117_; lean_object* v_generation_4118_; lean_object* v_mt_4119_; lean_object* v_sTerms_4120_; uint8_t v_funCC_4121_; lean_object* v_ematchDiagSource_4122_; lean_object* v___x_4124_; uint8_t v_isShared_4125_; uint8_t v_isSharedCheck_4169_; 
v_self_4108_ = lean_ctor_get(v_lhsNode_3708_, 0);
v_next_4109_ = lean_ctor_get(v_lhsNode_3708_, 1);
v_root_4110_ = lean_ctor_get(v_lhsNode_3708_, 2);
v_congr_4111_ = lean_ctor_get(v_lhsNode_3708_, 3);
v_size_4112_ = lean_ctor_get(v_lhsNode_3708_, 6);
v_interpreted_4113_ = lean_ctor_get_uint8(v_lhsNode_3708_, sizeof(void*)*12 + 1);
v_ctor_4114_ = lean_ctor_get_uint8(v_lhsNode_3708_, sizeof(void*)*12 + 2);
v_hasLambdas_4115_ = lean_ctor_get_uint8(v_lhsNode_3708_, sizeof(void*)*12 + 3);
v_heqProofs_4116_ = lean_ctor_get_uint8(v_lhsNode_3708_, sizeof(void*)*12 + 4);
v_idx_4117_ = lean_ctor_get(v_lhsNode_3708_, 7);
v_generation_4118_ = lean_ctor_get(v_lhsNode_3708_, 8);
v_mt_4119_ = lean_ctor_get(v_lhsNode_3708_, 9);
v_sTerms_4120_ = lean_ctor_get(v_lhsNode_3708_, 10);
v_funCC_4121_ = lean_ctor_get_uint8(v_lhsNode_3708_, sizeof(void*)*12 + 5);
v_ematchDiagSource_4122_ = lean_ctor_get(v_lhsNode_3708_, 11);
v_isSharedCheck_4169_ = !lean_is_exclusive(v_lhsNode_3708_);
if (v_isSharedCheck_4169_ == 0)
{
lean_object* v_unused_4170_; lean_object* v_unused_4171_; 
v_unused_4170_ = lean_ctor_get(v_lhsNode_3708_, 5);
lean_dec(v_unused_4170_);
v_unused_4171_ = lean_ctor_get(v_lhsNode_3708_, 4);
lean_dec(v_unused_4171_);
v___x_4124_ = v_lhsNode_3708_;
v_isShared_4125_ = v_isSharedCheck_4169_;
goto v_resetjp_4123_;
}
else
{
lean_inc(v_ematchDiagSource_4122_);
lean_inc(v_sTerms_4120_);
lean_inc(v_mt_4119_);
lean_inc(v_generation_4118_);
lean_inc(v_idx_4117_);
lean_inc(v_size_4112_);
lean_inc(v_congr_4111_);
lean_inc(v_root_4110_);
lean_inc(v_next_4109_);
lean_inc(v_self_4108_);
lean_dec(v_lhsNode_3708_);
v___x_4124_ = lean_box(0);
v_isShared_4125_ = v_isSharedCheck_4169_;
goto v_resetjp_4123_;
}
v_resetjp_4123_:
{
lean_object* v___x_4127_; 
if (v_isShared_4107_ == 0)
{
lean_ctor_set_tag(v___x_4106_, 1);
lean_ctor_set(v___x_4106_, 0, v_rhs_3707_);
v___x_4127_ = v___x_4106_;
goto v_reusejp_4126_;
}
else
{
lean_object* v_reuseFailAlloc_4168_; 
v_reuseFailAlloc_4168_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4168_, 0, v_rhs_3707_);
v___x_4127_ = v_reuseFailAlloc_4168_;
goto v_reusejp_4126_;
}
v_reusejp_4126_:
{
lean_object* v___x_4128_; lean_object* v___x_4130_; 
v___x_4128_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4128_, 0, v_proof_3704_);
lean_inc_ref(v_root_4110_);
if (v_isShared_4125_ == 0)
{
lean_ctor_set(v___x_4124_, 5, v___x_4128_);
lean_ctor_set(v___x_4124_, 4, v___x_4127_);
v___x_4130_ = v___x_4124_;
goto v_reusejp_4129_;
}
else
{
lean_object* v_reuseFailAlloc_4167_; 
v_reuseFailAlloc_4167_ = lean_alloc_ctor(0, 12, 6);
lean_ctor_set(v_reuseFailAlloc_4167_, 0, v_self_4108_);
lean_ctor_set(v_reuseFailAlloc_4167_, 1, v_next_4109_);
lean_ctor_set(v_reuseFailAlloc_4167_, 2, v_root_4110_);
lean_ctor_set(v_reuseFailAlloc_4167_, 3, v_congr_4111_);
lean_ctor_set(v_reuseFailAlloc_4167_, 4, v___x_4127_);
lean_ctor_set(v_reuseFailAlloc_4167_, 5, v___x_4128_);
lean_ctor_set(v_reuseFailAlloc_4167_, 6, v_size_4112_);
lean_ctor_set(v_reuseFailAlloc_4167_, 7, v_idx_4117_);
lean_ctor_set(v_reuseFailAlloc_4167_, 8, v_generation_4118_);
lean_ctor_set(v_reuseFailAlloc_4167_, 9, v_mt_4119_);
lean_ctor_set(v_reuseFailAlloc_4167_, 10, v_sTerms_4120_);
lean_ctor_set(v_reuseFailAlloc_4167_, 11, v_ematchDiagSource_4122_);
lean_ctor_set_uint8(v_reuseFailAlloc_4167_, sizeof(void*)*12 + 1, v_interpreted_4113_);
lean_ctor_set_uint8(v_reuseFailAlloc_4167_, sizeof(void*)*12 + 2, v_ctor_4114_);
lean_ctor_set_uint8(v_reuseFailAlloc_4167_, sizeof(void*)*12 + 3, v_hasLambdas_4115_);
lean_ctor_set_uint8(v_reuseFailAlloc_4167_, sizeof(void*)*12 + 4, v_heqProofs_4116_);
lean_ctor_set_uint8(v_reuseFailAlloc_4167_, sizeof(void*)*12 + 5, v_funCC_4121_);
v___x_4130_ = v_reuseFailAlloc_4167_;
goto v_reusejp_4129_;
}
v_reusejp_4129_:
{
lean_object* v___x_4131_; 
lean_ctor_set_uint8(v___x_4130_, sizeof(void*)*12, v_flipped_3712_);
lean_inc_ref(v_lhs_3706_);
v___x_4131_ = l_Lean_Meta_Grind_setENode___redArg(v_lhs_3706_, v___x_4130_, v___y_4094_);
if (lean_obj_tag(v___x_4131_) == 0)
{
lean_object* v___x_4132_; 
lean_dec_ref_known(v___x_4131_, 1);
lean_inc_ref(v_lhsRoot_3710_);
v___x_4132_ = l_Lean_Meta_Grind_getEqcLambdas(v_lhsRoot_3710_, v___y_4094_, v___y_4095_, v___y_4096_, v___y_4097_, v___y_4098_, v___y_4099_, v___y_4100_, v___y_4101_, v___y_4102_, v___y_4103_);
if (lean_obj_tag(v___x_4132_) == 0)
{
lean_object* v_a_4133_; lean_object* v___x_4134_; 
v_a_4133_ = lean_ctor_get(v___x_4132_, 0);
lean_inc(v_a_4133_);
lean_dec_ref_known(v___x_4132_, 1);
lean_inc_ref(v_rhsRoot_3711_);
v___x_4134_ = l_Lean_Meta_Grind_getEqcLambdas(v_rhsRoot_3711_, v___y_4094_, v___y_4095_, v___y_4096_, v___y_4097_, v___y_4098_, v___y_4099_, v___y_4100_, v___y_4101_, v___y_4102_, v___y_4103_);
if (lean_obj_tag(v___x_4134_) == 0)
{
lean_object* v_a_4135_; lean_object* v___x_4136_; lean_object* v___x_4137_; uint8_t v___x_4138_; 
v_a_4135_ = lean_ctor_get(v___x_4134_, 0);
lean_inc(v_a_4135_);
lean_dec_ref_known(v___x_4134_, 1);
v___x_4136_ = lean_array_get_size(v_a_4133_);
v___x_4137_ = lean_unsigned_to_nat(0u);
v___x_4138_ = lean_nat_dec_eq(v___x_4136_, v___x_4137_);
if (v___x_4138_ == 0)
{
lean_object* v_self_4139_; lean_object* v___x_4140_; 
v_self_4139_ = lean_ctor_get(v_rhsRoot_3711_, 0);
lean_inc_ref(v_self_4139_);
v___x_4140_ = l_Lean_Meta_Grind_getFnRoots(v_self_4139_, v___y_4094_, v___y_4095_, v___y_4096_, v___y_4097_, v___y_4098_, v___y_4099_, v___y_4100_, v___y_4101_, v___y_4102_, v___y_4103_);
if (lean_obj_tag(v___x_4140_) == 0)
{
lean_object* v_a_4141_; 
v_a_4141_ = lean_ctor_get(v___x_4140_, 0);
lean_inc(v_a_4141_);
lean_dec_ref_known(v___x_4140_, 1);
v___y_4064_ = v_a_4135_;
v___y_4065_ = v_a_4133_;
v___y_4066_ = v_root_4110_;
v_fns_u2081_4067_ = v_a_4141_;
v___y_4068_ = v___y_4094_;
v___y_4069_ = v___y_4095_;
v___y_4070_ = v___y_4096_;
v___y_4071_ = v___y_4097_;
v___y_4072_ = v___y_4098_;
v___y_4073_ = v___y_4099_;
v___y_4074_ = v___y_4100_;
v___y_4075_ = v___y_4101_;
v___y_4076_ = v___y_4102_;
v___y_4077_ = v___y_4103_;
goto v___jp_4063_;
}
else
{
lean_object* v_a_4142_; lean_object* v___x_4144_; uint8_t v_isShared_4145_; uint8_t v_isSharedCheck_4149_; 
lean_dec(v_a_4135_);
lean_dec(v_a_4133_);
lean_dec_ref(v_root_4110_);
lean_dec_ref(v_rhsRoot_3711_);
lean_dec_ref(v_lhsRoot_3710_);
lean_dec_ref(v_rhsNode_3709_);
lean_dec_ref(v_lhs_3706_);
v_a_4142_ = lean_ctor_get(v___x_4140_, 0);
v_isSharedCheck_4149_ = !lean_is_exclusive(v___x_4140_);
if (v_isSharedCheck_4149_ == 0)
{
v___x_4144_ = v___x_4140_;
v_isShared_4145_ = v_isSharedCheck_4149_;
goto v_resetjp_4143_;
}
else
{
lean_inc(v_a_4142_);
lean_dec(v___x_4140_);
v___x_4144_ = lean_box(0);
v_isShared_4145_ = v_isSharedCheck_4149_;
goto v_resetjp_4143_;
}
v_resetjp_4143_:
{
lean_object* v___x_4147_; 
if (v_isShared_4145_ == 0)
{
v___x_4147_ = v___x_4144_;
goto v_reusejp_4146_;
}
else
{
lean_object* v_reuseFailAlloc_4148_; 
v_reuseFailAlloc_4148_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4148_, 0, v_a_4142_);
v___x_4147_ = v_reuseFailAlloc_4148_;
goto v_reusejp_4146_;
}
v_reusejp_4146_:
{
return v___x_4147_;
}
}
}
}
else
{
lean_object* v___x_4150_; 
v___x_4150_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_Meta_Grind_propagateBeta_spec__1_spec__1___redArg___closed__0));
v___y_4064_ = v_a_4135_;
v___y_4065_ = v_a_4133_;
v___y_4066_ = v_root_4110_;
v_fns_u2081_4067_ = v___x_4150_;
v___y_4068_ = v___y_4094_;
v___y_4069_ = v___y_4095_;
v___y_4070_ = v___y_4096_;
v___y_4071_ = v___y_4097_;
v___y_4072_ = v___y_4098_;
v___y_4073_ = v___y_4099_;
v___y_4074_ = v___y_4100_;
v___y_4075_ = v___y_4101_;
v___y_4076_ = v___y_4102_;
v___y_4077_ = v___y_4103_;
goto v___jp_4063_;
}
}
else
{
lean_object* v_a_4151_; lean_object* v___x_4153_; uint8_t v_isShared_4154_; uint8_t v_isSharedCheck_4158_; 
lean_dec(v_a_4133_);
lean_dec_ref(v_root_4110_);
lean_dec_ref(v_rhsRoot_3711_);
lean_dec_ref(v_lhsRoot_3710_);
lean_dec_ref(v_rhsNode_3709_);
lean_dec_ref(v_lhs_3706_);
v_a_4151_ = lean_ctor_get(v___x_4134_, 0);
v_isSharedCheck_4158_ = !lean_is_exclusive(v___x_4134_);
if (v_isSharedCheck_4158_ == 0)
{
v___x_4153_ = v___x_4134_;
v_isShared_4154_ = v_isSharedCheck_4158_;
goto v_resetjp_4152_;
}
else
{
lean_inc(v_a_4151_);
lean_dec(v___x_4134_);
v___x_4153_ = lean_box(0);
v_isShared_4154_ = v_isSharedCheck_4158_;
goto v_resetjp_4152_;
}
v_resetjp_4152_:
{
lean_object* v___x_4156_; 
if (v_isShared_4154_ == 0)
{
v___x_4156_ = v___x_4153_;
goto v_reusejp_4155_;
}
else
{
lean_object* v_reuseFailAlloc_4157_; 
v_reuseFailAlloc_4157_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4157_, 0, v_a_4151_);
v___x_4156_ = v_reuseFailAlloc_4157_;
goto v_reusejp_4155_;
}
v_reusejp_4155_:
{
return v___x_4156_;
}
}
}
}
else
{
lean_object* v_a_4159_; lean_object* v___x_4161_; uint8_t v_isShared_4162_; uint8_t v_isSharedCheck_4166_; 
lean_dec_ref(v_root_4110_);
lean_dec_ref(v_rhsRoot_3711_);
lean_dec_ref(v_lhsRoot_3710_);
lean_dec_ref(v_rhsNode_3709_);
lean_dec_ref(v_lhs_3706_);
v_a_4159_ = lean_ctor_get(v___x_4132_, 0);
v_isSharedCheck_4166_ = !lean_is_exclusive(v___x_4132_);
if (v_isSharedCheck_4166_ == 0)
{
v___x_4161_ = v___x_4132_;
v_isShared_4162_ = v_isSharedCheck_4166_;
goto v_resetjp_4160_;
}
else
{
lean_inc(v_a_4159_);
lean_dec(v___x_4132_);
v___x_4161_ = lean_box(0);
v_isShared_4162_ = v_isSharedCheck_4166_;
goto v_resetjp_4160_;
}
v_resetjp_4160_:
{
lean_object* v___x_4164_; 
if (v_isShared_4162_ == 0)
{
v___x_4164_ = v___x_4161_;
goto v_reusejp_4163_;
}
else
{
lean_object* v_reuseFailAlloc_4165_; 
v_reuseFailAlloc_4165_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4165_, 0, v_a_4159_);
v___x_4164_ = v_reuseFailAlloc_4165_;
goto v_reusejp_4163_;
}
v_reusejp_4163_:
{
return v___x_4164_;
}
}
}
}
else
{
lean_dec_ref(v_root_4110_);
lean_dec_ref(v_rhsRoot_3711_);
lean_dec_ref(v_lhsRoot_3710_);
lean_dec_ref(v_rhsNode_3709_);
lean_dec_ref(v_lhs_3706_);
return v___x_4131_;
}
}
}
}
}
}
else
{
lean_dec_ref(v_rhsRoot_3711_);
lean_dec_ref(v_lhsRoot_3710_);
lean_dec_ref(v_rhsNode_3709_);
lean_dec_ref(v_lhsNode_3708_);
lean_dec_ref(v_rhs_3707_);
lean_dec_ref(v_lhs_3706_);
lean_dec_ref(v_proof_3704_);
return v___x_4104_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___boxed(lean_object** _args){
lean_object* v_proof_4203_ = _args[0];
lean_object* v_isHEq_4204_ = _args[1];
lean_object* v_lhs_4205_ = _args[2];
lean_object* v_rhs_4206_ = _args[3];
lean_object* v_lhsNode_4207_ = _args[4];
lean_object* v_rhsNode_4208_ = _args[5];
lean_object* v_lhsRoot_4209_ = _args[6];
lean_object* v_rhsRoot_4210_ = _args[7];
lean_object* v_flipped_4211_ = _args[8];
lean_object* v_a_4212_ = _args[9];
lean_object* v_a_4213_ = _args[10];
lean_object* v_a_4214_ = _args[11];
lean_object* v_a_4215_ = _args[12];
lean_object* v_a_4216_ = _args[13];
lean_object* v_a_4217_ = _args[14];
lean_object* v_a_4218_ = _args[15];
lean_object* v_a_4219_ = _args[16];
lean_object* v_a_4220_ = _args[17];
lean_object* v_a_4221_ = _args[18];
lean_object* v_a_4222_ = _args[19];
_start:
{
uint8_t v_isHEq_boxed_4223_; uint8_t v_flipped_boxed_4224_; lean_object* v_res_4225_; 
v_isHEq_boxed_4223_ = lean_unbox(v_isHEq_4204_);
v_flipped_boxed_4224_ = lean_unbox(v_flipped_4211_);
v_res_4225_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go(v_proof_4203_, v_isHEq_boxed_4223_, v_lhs_4205_, v_rhs_4206_, v_lhsNode_4207_, v_rhsNode_4208_, v_lhsRoot_4209_, v_rhsRoot_4210_, v_flipped_boxed_4224_, v_a_4212_, v_a_4213_, v_a_4214_, v_a_4215_, v_a_4216_, v_a_4217_, v_a_4218_, v_a_4219_, v_a_4220_, v_a_4221_);
lean_dec(v_a_4221_);
lean_dec_ref(v_a_4220_);
lean_dec(v_a_4219_);
lean_dec_ref(v_a_4218_);
lean_dec(v_a_4217_);
lean_dec_ref(v_a_4216_);
lean_dec(v_a_4215_);
lean_dec_ref(v_a_4214_);
lean_dec(v_a_4213_);
lean_dec(v_a_4212_);
return v_res_4225_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go_spec__0(lean_object* v_as_4226_, lean_object* v_as_x27_4227_, lean_object* v_b_4228_, lean_object* v_a_4229_, lean_object* v___y_4230_, lean_object* v___y_4231_, lean_object* v___y_4232_, lean_object* v___y_4233_, lean_object* v___y_4234_, lean_object* v___y_4235_, lean_object* v___y_4236_, lean_object* v___y_4237_, lean_object* v___y_4238_, lean_object* v___y_4239_){
_start:
{
lean_object* v___x_4241_; 
v___x_4241_ = l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go_spec__0___redArg(v_as_x27_4227_, v_b_4228_, v___y_4230_, v___y_4231_, v___y_4232_, v___y_4233_, v___y_4234_, v___y_4235_, v___y_4236_, v___y_4237_, v___y_4238_, v___y_4239_);
return v___x_4241_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go_spec__0___boxed(lean_object* v_as_4242_, lean_object* v_as_x27_4243_, lean_object* v_b_4244_, lean_object* v_a_4245_, lean_object* v___y_4246_, lean_object* v___y_4247_, lean_object* v___y_4248_, lean_object* v___y_4249_, lean_object* v___y_4250_, lean_object* v___y_4251_, lean_object* v___y_4252_, lean_object* v___y_4253_, lean_object* v___y_4254_, lean_object* v___y_4255_, lean_object* v___y_4256_){
_start:
{
lean_object* v_res_4257_; 
v_res_4257_ = l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go_spec__0(v_as_4242_, v_as_x27_4243_, v_b_4244_, v_a_4245_, v___y_4246_, v___y_4247_, v___y_4248_, v___y_4249_, v___y_4250_, v___y_4251_, v___y_4252_, v___y_4253_, v___y_4254_, v___y_4255_);
lean_dec(v___y_4255_);
lean_dec_ref(v___y_4254_);
lean_dec(v___y_4253_);
lean_dec_ref(v___y_4252_);
lean_dec(v___y_4251_);
lean_dec_ref(v___y_4250_);
lean_dec(v___y_4249_);
lean_dec_ref(v___y_4248_);
lean_dec(v___y_4247_);
lean_dec(v___y_4246_);
lean_dec(v_as_x27_4243_);
lean_dec(v_as_4242_);
return v_res_4257_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go_spec__1(lean_object* v_as_4258_, lean_object* v_as_x27_4259_, lean_object* v_b_4260_, lean_object* v_a_4261_, lean_object* v___y_4262_, lean_object* v___y_4263_, lean_object* v___y_4264_, lean_object* v___y_4265_, lean_object* v___y_4266_, lean_object* v___y_4267_, lean_object* v___y_4268_, lean_object* v___y_4269_, lean_object* v___y_4270_, lean_object* v___y_4271_){
_start:
{
lean_object* v___x_4273_; 
v___x_4273_ = l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go_spec__1___redArg(v_as_x27_4259_, v_b_4260_, v___y_4262_, v___y_4263_, v___y_4264_, v___y_4265_, v___y_4266_, v___y_4267_, v___y_4268_, v___y_4269_, v___y_4270_, v___y_4271_);
return v___x_4273_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go_spec__1___boxed(lean_object* v_as_4274_, lean_object* v_as_x27_4275_, lean_object* v_b_4276_, lean_object* v_a_4277_, lean_object* v___y_4278_, lean_object* v___y_4279_, lean_object* v___y_4280_, lean_object* v___y_4281_, lean_object* v___y_4282_, lean_object* v___y_4283_, lean_object* v___y_4284_, lean_object* v___y_4285_, lean_object* v___y_4286_, lean_object* v___y_4287_, lean_object* v___y_4288_){
_start:
{
lean_object* v_res_4289_; 
v_res_4289_ = l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go_spec__1(v_as_4274_, v_as_x27_4275_, v_b_4276_, v_a_4277_, v___y_4278_, v___y_4279_, v___y_4280_, v___y_4281_, v___y_4282_, v___y_4283_, v___y_4284_, v___y_4285_, v___y_4286_, v___y_4287_);
lean_dec(v___y_4287_);
lean_dec_ref(v___y_4286_);
lean_dec(v___y_4285_);
lean_dec_ref(v___y_4284_);
lean_dec(v___y_4283_);
lean_dec_ref(v___y_4282_);
lean_dec(v___y_4281_);
lean_dec_ref(v___y_4280_);
lean_dec(v___y_4279_);
lean_dec(v___y_4278_);
lean_dec(v_as_x27_4275_);
lean_dec(v_as_4274_);
return v_res_4289_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep___closed__1(void){
_start:
{
lean_object* v___x_4291_; lean_object* v___x_4292_; 
v___x_4291_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep___closed__0));
v___x_4292_ = l_Lean_stringToMessageData(v___x_4291_);
return v___x_4292_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep___closed__4(void){
_start:
{
lean_object* v___x_4297_; lean_object* v___x_4298_; lean_object* v___x_4299_; 
v___x_4297_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep___closed__3));
v___x_4298_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__5));
v___x_4299_ = l_Lean_Name_append(v___x_4298_, v___x_4297_);
return v___x_4299_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep___closed__6(void){
_start:
{
lean_object* v___x_4301_; lean_object* v___x_4302_; 
v___x_4301_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep___closed__5));
v___x_4302_ = l_Lean_stringToMessageData(v___x_4301_);
return v___x_4302_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep___closed__8(void){
_start:
{
lean_object* v___x_4304_; lean_object* v___x_4305_; 
v___x_4304_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep___closed__7));
v___x_4305_ = l_Lean_stringToMessageData(v___x_4304_);
return v___x_4305_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep(lean_object* v_lhs_4306_, lean_object* v_rhs_4307_, lean_object* v_proof_4308_, uint8_t v_isHEq_4309_, lean_object* v_a_4310_, lean_object* v_a_4311_, lean_object* v_a_4312_, lean_object* v_a_4313_, lean_object* v_a_4314_, lean_object* v_a_4315_, lean_object* v_a_4316_, lean_object* v_a_4317_, lean_object* v_a_4318_, lean_object* v_a_4319_){
_start:
{
lean_object* v___x_4324_; lean_object* v___x_4325_; 
v___x_4324_ = lean_st_ref_get(v_a_4310_);
lean_inc_ref(v_lhs_4306_);
v___x_4325_ = l_Lean_Meta_Grind_Goal_getENode(v___x_4324_, v_lhs_4306_, v_a_4316_, v_a_4317_, v_a_4318_, v_a_4319_);
lean_dec(v___x_4324_);
if (lean_obj_tag(v___x_4325_) == 0)
{
lean_object* v_a_4326_; lean_object* v___x_4327_; lean_object* v___x_4328_; 
v_a_4326_ = lean_ctor_get(v___x_4325_, 0);
lean_inc(v_a_4326_);
lean_dec_ref_known(v___x_4325_, 1);
v___x_4327_ = lean_st_ref_get(v_a_4310_);
lean_inc_ref(v_rhs_4307_);
v___x_4328_ = l_Lean_Meta_Grind_Goal_getENode(v___x_4327_, v_rhs_4307_, v_a_4316_, v_a_4317_, v_a_4318_, v_a_4319_);
lean_dec(v___x_4327_);
if (lean_obj_tag(v___x_4328_) == 0)
{
lean_object* v_a_4329_; lean_object* v_root_4330_; lean_object* v_root_4331_; size_t v___x_4332_; size_t v___x_4333_; uint8_t v___x_4334_; 
v_a_4329_ = lean_ctor_get(v___x_4328_, 0);
lean_inc(v_a_4329_);
lean_dec_ref_known(v___x_4328_, 1);
v_root_4330_ = lean_ctor_get(v_a_4326_, 2);
v_root_4331_ = lean_ctor_get(v_a_4329_, 2);
v___x_4332_ = lean_ptr_addr(v_root_4330_);
v___x_4333_ = lean_ptr_addr(v_root_4331_);
v___x_4334_ = lean_usize_dec_eq(v___x_4332_, v___x_4333_);
if (v___x_4334_ == 0)
{
lean_object* v_toCold_4335_; lean_object* v_options_4336_; lean_object* v_inheritedTraceOptions_4337_; uint8_t v_hasTrace_4338_; uint8_t v___x_4339_; lean_object* v___y_4341_; lean_object* v___y_4342_; lean_object* v___y_4343_; lean_object* v___y_4344_; lean_object* v___y_4345_; lean_object* v___y_4346_; lean_object* v___y_4347_; lean_object* v___y_4348_; lean_object* v___y_4349_; lean_object* v___y_4350_; lean_object* v___y_4377_; uint8_t v___y_4378_; lean_object* v___y_4379_; lean_object* v___y_4380_; lean_object* v___y_4381_; lean_object* v___y_4382_; lean_object* v___y_4383_; lean_object* v___y_4384_; lean_object* v___y_4385_; lean_object* v___y_4386_; lean_object* v___y_4387_; lean_object* v___y_4388_; lean_object* v___y_4389_; uint8_t v___y_4405_; lean_object* v___y_4406_; lean_object* v___y_4407_; lean_object* v___y_4408_; lean_object* v___y_4409_; lean_object* v___y_4410_; lean_object* v___y_4411_; lean_object* v___y_4412_; lean_object* v___y_4413_; lean_object* v___y_4414_; lean_object* v___y_4415_; lean_object* v___y_4416_; lean_object* v___y_4417_; lean_object* v___y_4435_; uint8_t v___y_4436_; uint8_t v___y_4437_; lean_object* v___y_4438_; lean_object* v___y_4439_; lean_object* v___y_4440_; lean_object* v___y_4441_; lean_object* v___y_4442_; lean_object* v___y_4443_; lean_object* v___y_4444_; lean_object* v___y_4445_; lean_object* v___y_4446_; lean_object* v___y_4447_; lean_object* v___y_4448_; uint8_t v___y_4451_; lean_object* v___y_4452_; lean_object* v___y_4453_; lean_object* v___y_4454_; uint8_t v___y_4455_; lean_object* v___y_4456_; lean_object* v___y_4457_; lean_object* v___y_4458_; lean_object* v___y_4459_; lean_object* v___y_4460_; lean_object* v___y_4461_; lean_object* v___y_4462_; lean_object* v___y_4463_; lean_object* v___y_4464_; uint8_t v___y_4467_; lean_object* v___y_4468_; lean_object* v___y_4469_; lean_object* v___y_4470_; uint8_t v___y_4471_; lean_object* v___y_4472_; lean_object* v___y_4473_; lean_object* v___y_4474_; lean_object* v___y_4475_; lean_object* v___y_4476_; lean_object* v___y_4477_; lean_object* v___y_4478_; lean_object* v___y_4479_; lean_object* v___y_4480_; lean_object* v___y_4483_; uint8_t v___y_4484_; lean_object* v___y_4485_; lean_object* v___y_4486_; uint8_t v___y_4487_; lean_object* v___y_4488_; lean_object* v___y_4489_; lean_object* v___y_4490_; lean_object* v___y_4491_; lean_object* v___y_4492_; lean_object* v___y_4493_; lean_object* v_size_4494_; uint8_t v_interpreted_4495_; uint8_t v_ctor_4496_; lean_object* v___y_4497_; lean_object* v___y_4498_; lean_object* v___y_4499_; lean_object* v___y_4503_; uint8_t v_ctor_4504_; uint8_t v___y_4505_; lean_object* v___y_4506_; lean_object* v___y_4507_; uint8_t v___y_4508_; lean_object* v___y_4509_; lean_object* v___y_4510_; lean_object* v___y_4511_; lean_object* v___y_4512_; lean_object* v___y_4513_; lean_object* v___y_4514_; lean_object* v___y_4515_; lean_object* v___y_4516_; lean_object* v___y_4517_; lean_object* v___y_4525_; lean_object* v___y_4526_; uint8_t v_valueInconsistency_4527_; uint8_t v_trueEqFalse_4528_; lean_object* v___y_4529_; lean_object* v___y_4530_; lean_object* v___y_4531_; lean_object* v___y_4532_; lean_object* v___y_4533_; lean_object* v___y_4534_; lean_object* v___y_4535_; lean_object* v___y_4536_; lean_object* v___y_4537_; lean_object* v___y_4538_; lean_object* v___y_4544_; lean_object* v___y_4545_; lean_object* v___y_4546_; lean_object* v___y_4547_; lean_object* v___y_4548_; lean_object* v___y_4549_; lean_object* v___y_4550_; lean_object* v___y_4551_; lean_object* v___y_4552_; lean_object* v___y_4553_; lean_object* v___y_4554_; lean_object* v___y_4555_; lean_object* v___y_4558_; lean_object* v___y_4559_; lean_object* v___y_4560_; lean_object* v___y_4561_; lean_object* v___y_4562_; lean_object* v___y_4563_; lean_object* v___y_4564_; lean_object* v___y_4565_; lean_object* v___y_4566_; lean_object* v___y_4567_; lean_object* v___y_4568_; lean_object* v___y_4569_; lean_object* v___y_4570_; lean_object* v___y_4571_; lean_object* v___y_4584_; lean_object* v___y_4585_; lean_object* v___y_4586_; lean_object* v___y_4587_; lean_object* v___y_4588_; lean_object* v___y_4589_; lean_object* v___y_4590_; lean_object* v___y_4591_; lean_object* v___y_4592_; lean_object* v___y_4593_; 
v_toCold_4335_ = lean_ctor_get(v_a_4318_, 0);
v_options_4336_ = lean_ctor_get(v_toCold_4335_, 2);
v_inheritedTraceOptions_4337_ = lean_ctor_get(v_toCold_4335_, 11);
v_hasTrace_4338_ = lean_ctor_get_uint8(v_options_4336_, sizeof(void*)*1);
v___x_4339_ = 1;
if (v_hasTrace_4338_ == 0)
{
v___y_4584_ = v_a_4310_;
v___y_4585_ = v_a_4311_;
v___y_4586_ = v_a_4312_;
v___y_4587_ = v_a_4313_;
v___y_4588_ = v_a_4314_;
v___y_4589_ = v_a_4315_;
v___y_4590_ = v_a_4316_;
v___y_4591_ = v_a_4317_;
v___y_4592_ = v_a_4318_;
v___y_4593_ = v_a_4319_;
goto v___jp_4583_;
}
else
{
lean_object* v___x_4627_; lean_object* v___x_4628_; uint8_t v___x_4629_; 
v___x_4627_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep___closed__3));
v___x_4628_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep___closed__4, &l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep___closed__4_once, _init_l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep___closed__4);
v___x_4629_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_4337_, v_options_4336_, v___x_4628_);
if (v___x_4629_ == 0)
{
v___y_4584_ = v_a_4310_;
v___y_4585_ = v_a_4311_;
v___y_4586_ = v_a_4312_;
v___y_4587_ = v_a_4313_;
v___y_4588_ = v_a_4314_;
v___y_4589_ = v_a_4315_;
v___y_4590_ = v_a_4316_;
v___y_4591_ = v_a_4317_;
v___y_4592_ = v_a_4318_;
v___y_4593_ = v_a_4319_;
goto v___jp_4583_;
}
else
{
lean_object* v_____do__lift_4631_; lean_object* v___y_4632_; lean_object* v___y_4633_; lean_object* v___y_4634_; lean_object* v___y_4635_; lean_object* v___y_4636_; lean_object* v___y_4637_; lean_object* v___y_4638_; lean_object* v___y_4639_; lean_object* v___y_4640_; lean_object* v___y_4641_; lean_object* v___x_4644_; 
v___x_4644_ = l_Lean_Meta_Grind_updateLastTag(v_a_4310_, v_a_4311_, v_a_4312_, v_a_4313_, v_a_4314_, v_a_4315_, v_a_4316_, v_a_4317_, v_a_4318_, v_a_4319_);
if (lean_obj_tag(v___x_4644_) == 0)
{
lean_dec_ref_known(v___x_4644_, 1);
if (v_isHEq_4309_ == 0)
{
lean_object* v___x_4645_; 
lean_inc_ref(v_rhs_4307_);
lean_inc_ref(v_lhs_4306_);
v___x_4645_ = l_Lean_Meta_mkEq(v_lhs_4306_, v_rhs_4307_, v_a_4316_, v_a_4317_, v_a_4318_, v_a_4319_);
if (lean_obj_tag(v___x_4645_) == 0)
{
lean_object* v_a_4646_; 
v_a_4646_ = lean_ctor_get(v___x_4645_, 0);
lean_inc(v_a_4646_);
lean_dec_ref_known(v___x_4645_, 1);
v_____do__lift_4631_ = v_a_4646_;
v___y_4632_ = v_a_4310_;
v___y_4633_ = v_a_4311_;
v___y_4634_ = v_a_4312_;
v___y_4635_ = v_a_4313_;
v___y_4636_ = v_a_4314_;
v___y_4637_ = v_a_4315_;
v___y_4638_ = v_a_4316_;
v___y_4639_ = v_a_4317_;
v___y_4640_ = v_a_4318_;
v___y_4641_ = v_a_4319_;
goto v___jp_4630_;
}
else
{
lean_object* v_a_4647_; lean_object* v___x_4649_; uint8_t v_isShared_4650_; uint8_t v_isSharedCheck_4654_; 
lean_dec(v_a_4329_);
lean_dec(v_a_4326_);
lean_dec_ref(v_proof_4308_);
lean_dec_ref(v_rhs_4307_);
lean_dec_ref(v_lhs_4306_);
v_a_4647_ = lean_ctor_get(v___x_4645_, 0);
v_isSharedCheck_4654_ = !lean_is_exclusive(v___x_4645_);
if (v_isSharedCheck_4654_ == 0)
{
v___x_4649_ = v___x_4645_;
v_isShared_4650_ = v_isSharedCheck_4654_;
goto v_resetjp_4648_;
}
else
{
lean_inc(v_a_4647_);
lean_dec(v___x_4645_);
v___x_4649_ = lean_box(0);
v_isShared_4650_ = v_isSharedCheck_4654_;
goto v_resetjp_4648_;
}
v_resetjp_4648_:
{
lean_object* v___x_4652_; 
if (v_isShared_4650_ == 0)
{
v___x_4652_ = v___x_4649_;
goto v_reusejp_4651_;
}
else
{
lean_object* v_reuseFailAlloc_4653_; 
v_reuseFailAlloc_4653_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4653_, 0, v_a_4647_);
v___x_4652_ = v_reuseFailAlloc_4653_;
goto v_reusejp_4651_;
}
v_reusejp_4651_:
{
return v___x_4652_;
}
}
}
}
else
{
lean_object* v___x_4655_; 
lean_inc_ref(v_rhs_4307_);
lean_inc_ref(v_lhs_4306_);
v___x_4655_ = l_Lean_Meta_mkHEq(v_lhs_4306_, v_rhs_4307_, v_a_4316_, v_a_4317_, v_a_4318_, v_a_4319_);
if (lean_obj_tag(v___x_4655_) == 0)
{
lean_object* v_a_4656_; 
v_a_4656_ = lean_ctor_get(v___x_4655_, 0);
lean_inc(v_a_4656_);
lean_dec_ref_known(v___x_4655_, 1);
v_____do__lift_4631_ = v_a_4656_;
v___y_4632_ = v_a_4310_;
v___y_4633_ = v_a_4311_;
v___y_4634_ = v_a_4312_;
v___y_4635_ = v_a_4313_;
v___y_4636_ = v_a_4314_;
v___y_4637_ = v_a_4315_;
v___y_4638_ = v_a_4316_;
v___y_4639_ = v_a_4317_;
v___y_4640_ = v_a_4318_;
v___y_4641_ = v_a_4319_;
goto v___jp_4630_;
}
else
{
lean_object* v_a_4657_; lean_object* v___x_4659_; uint8_t v_isShared_4660_; uint8_t v_isSharedCheck_4664_; 
lean_dec(v_a_4329_);
lean_dec(v_a_4326_);
lean_dec_ref(v_proof_4308_);
lean_dec_ref(v_rhs_4307_);
lean_dec_ref(v_lhs_4306_);
v_a_4657_ = lean_ctor_get(v___x_4655_, 0);
v_isSharedCheck_4664_ = !lean_is_exclusive(v___x_4655_);
if (v_isSharedCheck_4664_ == 0)
{
v___x_4659_ = v___x_4655_;
v_isShared_4660_ = v_isSharedCheck_4664_;
goto v_resetjp_4658_;
}
else
{
lean_inc(v_a_4657_);
lean_dec(v___x_4655_);
v___x_4659_ = lean_box(0);
v_isShared_4660_ = v_isSharedCheck_4664_;
goto v_resetjp_4658_;
}
v_resetjp_4658_:
{
lean_object* v___x_4662_; 
if (v_isShared_4660_ == 0)
{
v___x_4662_ = v___x_4659_;
goto v_reusejp_4661_;
}
else
{
lean_object* v_reuseFailAlloc_4663_; 
v_reuseFailAlloc_4663_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4663_, 0, v_a_4657_);
v___x_4662_ = v_reuseFailAlloc_4663_;
goto v_reusejp_4661_;
}
v_reusejp_4661_:
{
return v___x_4662_;
}
}
}
}
}
else
{
lean_dec(v_a_4329_);
lean_dec(v_a_4326_);
lean_dec_ref(v_proof_4308_);
lean_dec_ref(v_rhs_4307_);
lean_dec_ref(v_lhs_4306_);
return v___x_4644_;
}
v___jp_4630_:
{
lean_object* v___x_4642_; lean_object* v___x_4643_; 
v___x_4642_ = l_Lean_MessageData_ofExpr(v_____do__lift_4631_);
v___x_4643_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__1___redArg(v___x_4627_, v___x_4642_, v___y_4638_, v___y_4639_, v___y_4640_, v___y_4641_);
if (lean_obj_tag(v___x_4643_) == 0)
{
lean_dec_ref_known(v___x_4643_, 1);
v___y_4584_ = v___y_4632_;
v___y_4585_ = v___y_4633_;
v___y_4586_ = v___y_4634_;
v___y_4587_ = v___y_4635_;
v___y_4588_ = v___y_4636_;
v___y_4589_ = v___y_4637_;
v___y_4590_ = v___y_4638_;
v___y_4591_ = v___y_4639_;
v___y_4592_ = v___y_4640_;
v___y_4593_ = v___y_4641_;
goto v___jp_4583_;
}
else
{
lean_dec(v_a_4329_);
lean_dec(v_a_4326_);
lean_dec_ref(v_proof_4308_);
lean_dec_ref(v_rhs_4307_);
lean_dec_ref(v_lhs_4306_);
return v___x_4643_;
}
}
}
}
v___jp_4340_:
{
lean_object* v_toCold_4351_; lean_object* v_options_4352_; uint8_t v_hasTrace_4353_; 
v_toCold_4351_ = lean_ctor_get(v___y_4349_, 0);
v_options_4352_ = lean_ctor_get(v_toCold_4351_, 2);
v_hasTrace_4353_ = lean_ctor_get_uint8(v_options_4352_, sizeof(void*)*1);
if (v_hasTrace_4353_ == 0)
{
lean_object* v___x_4354_; 
v___x_4354_ = l_Lean_Meta_Grind_checkInvariants(v___x_4334_, v___y_4341_, v___y_4342_, v___y_4343_, v___y_4344_, v___y_4345_, v___y_4346_, v___y_4347_, v___y_4348_, v___y_4349_, v___y_4350_);
return v___x_4354_;
}
else
{
lean_object* v_inheritedTraceOptions_4355_; lean_object* v___x_4356_; lean_object* v___x_4357_; uint8_t v___x_4358_; 
v_inheritedTraceOptions_4355_ = lean_ctor_get(v_toCold_4351_, 11);
v___x_4356_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__0));
v___x_4357_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__1, &l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__1_once, _init_l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__1);
v___x_4358_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_4355_, v_options_4352_, v___x_4357_);
if (v___x_4358_ == 0)
{
lean_object* v___x_4359_; 
v___x_4359_ = l_Lean_Meta_Grind_checkInvariants(v___x_4334_, v___y_4341_, v___y_4342_, v___y_4343_, v___y_4344_, v___y_4345_, v___y_4346_, v___y_4347_, v___y_4348_, v___y_4349_, v___y_4350_);
return v___x_4359_;
}
else
{
lean_object* v___x_4360_; 
v___x_4360_ = l_Lean_Meta_Grind_updateLastTag(v___y_4341_, v___y_4342_, v___y_4343_, v___y_4344_, v___y_4345_, v___y_4346_, v___y_4347_, v___y_4348_, v___y_4349_, v___y_4350_);
if (lean_obj_tag(v___x_4360_) == 0)
{
lean_object* v___x_4361_; lean_object* v___x_4362_; 
lean_dec_ref_known(v___x_4360_, 1);
v___x_4361_ = lean_st_ref_get(v___y_4341_);
v___x_4362_ = l_Lean_Meta_Grind_Goal_ppState(v___x_4361_, v___y_4347_, v___y_4348_, v___y_4349_, v___y_4350_);
lean_dec(v___x_4361_);
if (lean_obj_tag(v___x_4362_) == 0)
{
lean_object* v_a_4363_; lean_object* v___x_4364_; lean_object* v___x_4365_; lean_object* v___x_4366_; 
v_a_4363_ = lean_ctor_get(v___x_4362_, 0);
lean_inc(v_a_4363_);
lean_dec_ref_known(v___x_4362_, 1);
v___x_4364_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep___closed__1, &l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep___closed__1_once, _init_l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep___closed__1);
v___x_4365_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4365_, 0, v___x_4364_);
lean_ctor_set(v___x_4365_, 1, v_a_4363_);
v___x_4366_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__1___redArg(v___x_4356_, v___x_4365_, v___y_4347_, v___y_4348_, v___y_4349_, v___y_4350_);
if (lean_obj_tag(v___x_4366_) == 0)
{
lean_object* v___x_4367_; 
lean_dec_ref_known(v___x_4366_, 1);
v___x_4367_ = l_Lean_Meta_Grind_checkInvariants(v___x_4334_, v___y_4341_, v___y_4342_, v___y_4343_, v___y_4344_, v___y_4345_, v___y_4346_, v___y_4347_, v___y_4348_, v___y_4349_, v___y_4350_);
return v___x_4367_;
}
else
{
return v___x_4366_;
}
}
else
{
lean_object* v_a_4368_; lean_object* v___x_4370_; uint8_t v_isShared_4371_; uint8_t v_isSharedCheck_4375_; 
v_a_4368_ = lean_ctor_get(v___x_4362_, 0);
v_isSharedCheck_4375_ = !lean_is_exclusive(v___x_4362_);
if (v_isSharedCheck_4375_ == 0)
{
v___x_4370_ = v___x_4362_;
v_isShared_4371_ = v_isSharedCheck_4375_;
goto v_resetjp_4369_;
}
else
{
lean_inc(v_a_4368_);
lean_dec(v___x_4362_);
v___x_4370_ = lean_box(0);
v_isShared_4371_ = v_isSharedCheck_4375_;
goto v_resetjp_4369_;
}
v_resetjp_4369_:
{
lean_object* v___x_4373_; 
if (v_isShared_4371_ == 0)
{
v___x_4373_ = v___x_4370_;
goto v_reusejp_4372_;
}
else
{
lean_object* v_reuseFailAlloc_4374_; 
v_reuseFailAlloc_4374_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4374_, 0, v_a_4368_);
v___x_4373_ = v_reuseFailAlloc_4374_;
goto v_reusejp_4372_;
}
v_reusejp_4372_:
{
return v___x_4373_;
}
}
}
}
else
{
return v___x_4360_;
}
}
}
}
v___jp_4376_:
{
lean_object* v___x_4390_; 
v___x_4390_ = l_Lean_Meta_Grind_isInconsistent___redArg(v___y_4380_);
if (lean_obj_tag(v___x_4390_) == 0)
{
lean_object* v_a_4391_; uint8_t v___x_4392_; 
v_a_4391_ = lean_ctor_get(v___x_4390_, 0);
lean_inc(v_a_4391_);
lean_dec_ref_known(v___x_4390_, 1);
v___x_4392_ = lean_unbox(v_a_4391_);
lean_dec(v_a_4391_);
if (v___x_4392_ == 0)
{
if (v___y_4378_ == 0)
{
lean_dec_ref(v___y_4379_);
lean_dec_ref(v___y_4377_);
v___y_4341_ = v___y_4380_;
v___y_4342_ = v___y_4381_;
v___y_4343_ = v___y_4382_;
v___y_4344_ = v___y_4383_;
v___y_4345_ = v___y_4384_;
v___y_4346_ = v___y_4385_;
v___y_4347_ = v___y_4386_;
v___y_4348_ = v___y_4387_;
v___y_4349_ = v___y_4388_;
v___y_4350_ = v___y_4389_;
goto v___jp_4340_;
}
else
{
lean_object* v_self_4393_; lean_object* v_self_4394_; lean_object* v___x_4395_; 
v_self_4393_ = lean_ctor_get(v___y_4377_, 0);
lean_inc_ref(v_self_4393_);
lean_dec_ref(v___y_4377_);
v_self_4394_ = lean_ctor_get(v___y_4379_, 0);
lean_inc_ref(v_self_4394_);
lean_dec_ref(v___y_4379_);
v___x_4395_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithValuesEq(v_self_4393_, v_self_4394_, v___y_4380_, v___y_4381_, v___y_4382_, v___y_4383_, v___y_4384_, v___y_4385_, v___y_4386_, v___y_4387_, v___y_4388_, v___y_4389_);
if (lean_obj_tag(v___x_4395_) == 0)
{
lean_dec_ref_known(v___x_4395_, 1);
v___y_4341_ = v___y_4380_;
v___y_4342_ = v___y_4381_;
v___y_4343_ = v___y_4382_;
v___y_4344_ = v___y_4383_;
v___y_4345_ = v___y_4384_;
v___y_4346_ = v___y_4385_;
v___y_4347_ = v___y_4386_;
v___y_4348_ = v___y_4387_;
v___y_4349_ = v___y_4388_;
v___y_4350_ = v___y_4389_;
goto v___jp_4340_;
}
else
{
return v___x_4395_;
}
}
}
else
{
lean_dec_ref(v___y_4379_);
lean_dec_ref(v___y_4377_);
v___y_4341_ = v___y_4380_;
v___y_4342_ = v___y_4381_;
v___y_4343_ = v___y_4382_;
v___y_4344_ = v___y_4383_;
v___y_4345_ = v___y_4384_;
v___y_4346_ = v___y_4385_;
v___y_4347_ = v___y_4386_;
v___y_4348_ = v___y_4387_;
v___y_4349_ = v___y_4388_;
v___y_4350_ = v___y_4389_;
goto v___jp_4340_;
}
}
else
{
lean_object* v_a_4396_; lean_object* v___x_4398_; uint8_t v_isShared_4399_; uint8_t v_isSharedCheck_4403_; 
lean_dec_ref(v___y_4379_);
lean_dec_ref(v___y_4377_);
v_a_4396_ = lean_ctor_get(v___x_4390_, 0);
v_isSharedCheck_4403_ = !lean_is_exclusive(v___x_4390_);
if (v_isSharedCheck_4403_ == 0)
{
v___x_4398_ = v___x_4390_;
v_isShared_4399_ = v_isSharedCheck_4403_;
goto v_resetjp_4397_;
}
else
{
lean_inc(v_a_4396_);
lean_dec(v___x_4390_);
v___x_4398_ = lean_box(0);
v_isShared_4399_ = v_isSharedCheck_4403_;
goto v_resetjp_4397_;
}
v_resetjp_4397_:
{
lean_object* v___x_4401_; 
if (v_isShared_4399_ == 0)
{
v___x_4401_ = v___x_4398_;
goto v_reusejp_4400_;
}
else
{
lean_object* v_reuseFailAlloc_4402_; 
v_reuseFailAlloc_4402_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4402_, 0, v_a_4396_);
v___x_4401_ = v_reuseFailAlloc_4402_;
goto v_reusejp_4400_;
}
v_reusejp_4400_:
{
return v___x_4401_;
}
}
}
}
v___jp_4404_:
{
lean_object* v___x_4418_; 
v___x_4418_ = l_Lean_Meta_Grind_isInconsistent___redArg(v___y_4408_);
if (lean_obj_tag(v___x_4418_) == 0)
{
lean_object* v_a_4419_; uint8_t v___x_4420_; 
v_a_4419_ = lean_ctor_get(v___x_4418_, 0);
lean_inc(v_a_4419_);
lean_dec_ref_known(v___x_4418_, 1);
v___x_4420_ = lean_unbox(v_a_4419_);
lean_dec(v_a_4419_);
if (v___x_4420_ == 0)
{
uint8_t v_ctor_4421_; 
v_ctor_4421_ = lean_ctor_get_uint8(v___y_4406_, sizeof(void*)*12 + 2);
if (v_ctor_4421_ == 0)
{
v___y_4377_ = v___y_4406_;
v___y_4378_ = v___y_4405_;
v___y_4379_ = v___y_4407_;
v___y_4380_ = v___y_4408_;
v___y_4381_ = v___y_4409_;
v___y_4382_ = v___y_4410_;
v___y_4383_ = v___y_4411_;
v___y_4384_ = v___y_4412_;
v___y_4385_ = v___y_4413_;
v___y_4386_ = v___y_4414_;
v___y_4387_ = v___y_4415_;
v___y_4388_ = v___y_4416_;
v___y_4389_ = v___y_4417_;
goto v___jp_4376_;
}
else
{
uint8_t v_ctor_4422_; 
v_ctor_4422_ = lean_ctor_get_uint8(v___y_4407_, sizeof(void*)*12 + 2);
if (v_ctor_4422_ == 0)
{
v___y_4377_ = v___y_4406_;
v___y_4378_ = v___y_4405_;
v___y_4379_ = v___y_4407_;
v___y_4380_ = v___y_4408_;
v___y_4381_ = v___y_4409_;
v___y_4382_ = v___y_4410_;
v___y_4383_ = v___y_4411_;
v___y_4384_ = v___y_4412_;
v___y_4385_ = v___y_4413_;
v___y_4386_ = v___y_4414_;
v___y_4387_ = v___y_4415_;
v___y_4388_ = v___y_4416_;
v___y_4389_ = v___y_4417_;
goto v___jp_4376_;
}
else
{
lean_object* v_self_4423_; lean_object* v_self_4424_; lean_object* v___x_4425_; 
v_self_4423_ = lean_ctor_get(v___y_4406_, 0);
v_self_4424_ = lean_ctor_get(v___y_4407_, 0);
lean_inc_ref(v_self_4424_);
lean_inc_ref(v_self_4423_);
v___x_4425_ = l_Lean_Meta_Grind_propagateCtor(v_self_4423_, v_self_4424_, v___y_4408_, v___y_4409_, v___y_4410_, v___y_4411_, v___y_4412_, v___y_4413_, v___y_4414_, v___y_4415_, v___y_4416_, v___y_4417_);
if (lean_obj_tag(v___x_4425_) == 0)
{
lean_dec_ref_known(v___x_4425_, 1);
v___y_4377_ = v___y_4406_;
v___y_4378_ = v___y_4405_;
v___y_4379_ = v___y_4407_;
v___y_4380_ = v___y_4408_;
v___y_4381_ = v___y_4409_;
v___y_4382_ = v___y_4410_;
v___y_4383_ = v___y_4411_;
v___y_4384_ = v___y_4412_;
v___y_4385_ = v___y_4413_;
v___y_4386_ = v___y_4414_;
v___y_4387_ = v___y_4415_;
v___y_4388_ = v___y_4416_;
v___y_4389_ = v___y_4417_;
goto v___jp_4376_;
}
else
{
lean_dec_ref(v___y_4407_);
lean_dec_ref(v___y_4406_);
return v___x_4425_;
}
}
}
}
else
{
v___y_4377_ = v___y_4406_;
v___y_4378_ = v___y_4405_;
v___y_4379_ = v___y_4407_;
v___y_4380_ = v___y_4408_;
v___y_4381_ = v___y_4409_;
v___y_4382_ = v___y_4410_;
v___y_4383_ = v___y_4411_;
v___y_4384_ = v___y_4412_;
v___y_4385_ = v___y_4413_;
v___y_4386_ = v___y_4414_;
v___y_4387_ = v___y_4415_;
v___y_4388_ = v___y_4416_;
v___y_4389_ = v___y_4417_;
goto v___jp_4376_;
}
}
else
{
lean_object* v_a_4426_; lean_object* v___x_4428_; uint8_t v_isShared_4429_; uint8_t v_isSharedCheck_4433_; 
lean_dec_ref(v___y_4407_);
lean_dec_ref(v___y_4406_);
v_a_4426_ = lean_ctor_get(v___x_4418_, 0);
v_isSharedCheck_4433_ = !lean_is_exclusive(v___x_4418_);
if (v_isSharedCheck_4433_ == 0)
{
v___x_4428_ = v___x_4418_;
v_isShared_4429_ = v_isSharedCheck_4433_;
goto v_resetjp_4427_;
}
else
{
lean_inc(v_a_4426_);
lean_dec(v___x_4418_);
v___x_4428_ = lean_box(0);
v_isShared_4429_ = v_isSharedCheck_4433_;
goto v_resetjp_4427_;
}
v_resetjp_4427_:
{
lean_object* v___x_4431_; 
if (v_isShared_4429_ == 0)
{
v___x_4431_ = v___x_4428_;
goto v_reusejp_4430_;
}
else
{
lean_object* v_reuseFailAlloc_4432_; 
v_reuseFailAlloc_4432_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4432_, 0, v_a_4426_);
v___x_4431_ = v_reuseFailAlloc_4432_;
goto v_reusejp_4430_;
}
v_reusejp_4430_:
{
return v___x_4431_;
}
}
}
}
v___jp_4434_:
{
if (v___y_4437_ == 0)
{
v___y_4405_ = v___y_4436_;
v___y_4406_ = v___y_4435_;
v___y_4407_ = v___y_4438_;
v___y_4408_ = v___y_4439_;
v___y_4409_ = v___y_4440_;
v___y_4410_ = v___y_4441_;
v___y_4411_ = v___y_4442_;
v___y_4412_ = v___y_4443_;
v___y_4413_ = v___y_4444_;
v___y_4414_ = v___y_4445_;
v___y_4415_ = v___y_4446_;
v___y_4416_ = v___y_4447_;
v___y_4417_ = v___y_4448_;
goto v___jp_4404_;
}
else
{
lean_object* v___x_4449_; 
v___x_4449_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_closeGoalWithTrueEqFalse(v___y_4439_, v___y_4440_, v___y_4441_, v___y_4442_, v___y_4443_, v___y_4444_, v___y_4445_, v___y_4446_, v___y_4447_, v___y_4448_);
if (lean_obj_tag(v___x_4449_) == 0)
{
lean_dec_ref_known(v___x_4449_, 1);
v___y_4405_ = v___y_4436_;
v___y_4406_ = v___y_4435_;
v___y_4407_ = v___y_4438_;
v___y_4408_ = v___y_4439_;
v___y_4409_ = v___y_4440_;
v___y_4410_ = v___y_4441_;
v___y_4411_ = v___y_4442_;
v___y_4412_ = v___y_4443_;
v___y_4413_ = v___y_4444_;
v___y_4414_ = v___y_4445_;
v___y_4415_ = v___y_4446_;
v___y_4416_ = v___y_4447_;
v___y_4417_ = v___y_4448_;
goto v___jp_4404_;
}
else
{
lean_dec_ref(v___y_4438_);
lean_dec_ref(v___y_4435_);
return v___x_4449_;
}
}
}
v___jp_4450_:
{
lean_object* v___x_4465_; 
lean_inc_ref(v___y_4452_);
lean_inc_ref(v___y_4461_);
v___x_4465_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go(v_proof_4308_, v_isHEq_4309_, v_rhs_4307_, v_lhs_4306_, v_a_4329_, v_a_4326_, v___y_4461_, v___y_4452_, v___x_4339_, v___y_4464_, v___y_4456_, v___y_4453_, v___y_4460_, v___y_4463_, v___y_4462_, v___y_4459_, v___y_4458_, v___y_4457_, v___y_4454_);
if (lean_obj_tag(v___x_4465_) == 0)
{
lean_dec_ref_known(v___x_4465_, 1);
v___y_4435_ = v___y_4452_;
v___y_4436_ = v___y_4451_;
v___y_4437_ = v___y_4455_;
v___y_4438_ = v___y_4461_;
v___y_4439_ = v___y_4464_;
v___y_4440_ = v___y_4456_;
v___y_4441_ = v___y_4453_;
v___y_4442_ = v___y_4460_;
v___y_4443_ = v___y_4463_;
v___y_4444_ = v___y_4462_;
v___y_4445_ = v___y_4459_;
v___y_4446_ = v___y_4458_;
v___y_4447_ = v___y_4457_;
v___y_4448_ = v___y_4454_;
goto v___jp_4434_;
}
else
{
lean_dec_ref(v___y_4461_);
lean_dec_ref(v___y_4452_);
return v___x_4465_;
}
}
v___jp_4466_:
{
lean_object* v___x_4481_; 
lean_inc_ref(v___y_4477_);
lean_inc_ref(v___y_4468_);
v___x_4481_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go(v_proof_4308_, v_isHEq_4309_, v_lhs_4306_, v_rhs_4307_, v_a_4326_, v_a_4329_, v___y_4468_, v___y_4477_, v___x_4334_, v___y_4480_, v___y_4472_, v___y_4469_, v___y_4476_, v___y_4479_, v___y_4478_, v___y_4475_, v___y_4474_, v___y_4473_, v___y_4470_);
if (lean_obj_tag(v___x_4481_) == 0)
{
lean_dec_ref_known(v___x_4481_, 1);
v___y_4435_ = v___y_4468_;
v___y_4436_ = v___y_4467_;
v___y_4437_ = v___y_4471_;
v___y_4438_ = v___y_4477_;
v___y_4439_ = v___y_4480_;
v___y_4440_ = v___y_4472_;
v___y_4441_ = v___y_4469_;
v___y_4442_ = v___y_4476_;
v___y_4443_ = v___y_4479_;
v___y_4444_ = v___y_4478_;
v___y_4445_ = v___y_4475_;
v___y_4446_ = v___y_4474_;
v___y_4447_ = v___y_4473_;
v___y_4448_ = v___y_4470_;
goto v___jp_4434_;
}
else
{
lean_dec_ref(v___y_4477_);
lean_dec_ref(v___y_4468_);
return v___x_4481_;
}
}
v___jp_4482_:
{
lean_object* v_size_4500_; uint8_t v___x_4501_; 
v_size_4500_ = lean_ctor_get(v___y_4483_, 6);
v___x_4501_ = lean_nat_dec_lt(v_size_4494_, v_size_4500_);
lean_dec(v_size_4494_);
if (v___x_4501_ == 0)
{
v___y_4467_ = v___y_4484_;
v___y_4468_ = v___y_4483_;
v___y_4469_ = v___y_4485_;
v___y_4470_ = v___y_4486_;
v___y_4471_ = v___y_4487_;
v___y_4472_ = v___y_4488_;
v___y_4473_ = v___y_4489_;
v___y_4474_ = v___y_4490_;
v___y_4475_ = v___y_4491_;
v___y_4476_ = v___y_4492_;
v___y_4477_ = v___y_4493_;
v___y_4478_ = v___y_4497_;
v___y_4479_ = v___y_4498_;
v___y_4480_ = v___y_4499_;
goto v___jp_4466_;
}
else
{
if (v_interpreted_4495_ == 0)
{
if (v_ctor_4496_ == 0)
{
v___y_4451_ = v___y_4484_;
v___y_4452_ = v___y_4483_;
v___y_4453_ = v___y_4485_;
v___y_4454_ = v___y_4486_;
v___y_4455_ = v___y_4487_;
v___y_4456_ = v___y_4488_;
v___y_4457_ = v___y_4489_;
v___y_4458_ = v___y_4490_;
v___y_4459_ = v___y_4491_;
v___y_4460_ = v___y_4492_;
v___y_4461_ = v___y_4493_;
v___y_4462_ = v___y_4497_;
v___y_4463_ = v___y_4498_;
v___y_4464_ = v___y_4499_;
goto v___jp_4450_;
}
else
{
v___y_4467_ = v___y_4484_;
v___y_4468_ = v___y_4483_;
v___y_4469_ = v___y_4485_;
v___y_4470_ = v___y_4486_;
v___y_4471_ = v___y_4487_;
v___y_4472_ = v___y_4488_;
v___y_4473_ = v___y_4489_;
v___y_4474_ = v___y_4490_;
v___y_4475_ = v___y_4491_;
v___y_4476_ = v___y_4492_;
v___y_4477_ = v___y_4493_;
v___y_4478_ = v___y_4497_;
v___y_4479_ = v___y_4498_;
v___y_4480_ = v___y_4499_;
goto v___jp_4466_;
}
}
else
{
v___y_4467_ = v___y_4484_;
v___y_4468_ = v___y_4483_;
v___y_4469_ = v___y_4485_;
v___y_4470_ = v___y_4486_;
v___y_4471_ = v___y_4487_;
v___y_4472_ = v___y_4488_;
v___y_4473_ = v___y_4489_;
v___y_4474_ = v___y_4490_;
v___y_4475_ = v___y_4491_;
v___y_4476_ = v___y_4492_;
v___y_4477_ = v___y_4493_;
v___y_4478_ = v___y_4497_;
v___y_4479_ = v___y_4498_;
v___y_4480_ = v___y_4499_;
goto v___jp_4466_;
}
}
}
v___jp_4502_:
{
if (v_ctor_4504_ == 0)
{
lean_object* v_size_4518_; uint8_t v_interpreted_4519_; uint8_t v_ctor_4520_; 
v_size_4518_ = lean_ctor_get(v___y_4514_, 6);
lean_inc(v_size_4518_);
v_interpreted_4519_ = lean_ctor_get_uint8(v___y_4514_, sizeof(void*)*12 + 1);
v_ctor_4520_ = lean_ctor_get_uint8(v___y_4514_, sizeof(void*)*12 + 2);
v___y_4483_ = v___y_4503_;
v___y_4484_ = v___y_4505_;
v___y_4485_ = v___y_4506_;
v___y_4486_ = v___y_4507_;
v___y_4487_ = v___y_4508_;
v___y_4488_ = v___y_4509_;
v___y_4489_ = v___y_4510_;
v___y_4490_ = v___y_4511_;
v___y_4491_ = v___y_4512_;
v___y_4492_ = v___y_4513_;
v___y_4493_ = v___y_4514_;
v_size_4494_ = v_size_4518_;
v_interpreted_4495_ = v_interpreted_4519_;
v_ctor_4496_ = v_ctor_4520_;
v___y_4497_ = v___y_4515_;
v___y_4498_ = v___y_4516_;
v___y_4499_ = v___y_4517_;
goto v___jp_4482_;
}
else
{
uint8_t v_ctor_4521_; 
v_ctor_4521_ = lean_ctor_get_uint8(v___y_4514_, sizeof(void*)*12 + 2);
if (v_ctor_4521_ == 0)
{
v___y_4451_ = v___y_4505_;
v___y_4452_ = v___y_4503_;
v___y_4453_ = v___y_4506_;
v___y_4454_ = v___y_4507_;
v___y_4455_ = v___y_4508_;
v___y_4456_ = v___y_4509_;
v___y_4457_ = v___y_4510_;
v___y_4458_ = v___y_4511_;
v___y_4459_ = v___y_4512_;
v___y_4460_ = v___y_4513_;
v___y_4461_ = v___y_4514_;
v___y_4462_ = v___y_4515_;
v___y_4463_ = v___y_4516_;
v___y_4464_ = v___y_4517_;
goto v___jp_4450_;
}
else
{
lean_object* v_size_4522_; uint8_t v_interpreted_4523_; 
v_size_4522_ = lean_ctor_get(v___y_4514_, 6);
lean_inc(v_size_4522_);
v_interpreted_4523_ = lean_ctor_get_uint8(v___y_4514_, sizeof(void*)*12 + 1);
v___y_4483_ = v___y_4503_;
v___y_4484_ = v___y_4505_;
v___y_4485_ = v___y_4506_;
v___y_4486_ = v___y_4507_;
v___y_4487_ = v___y_4508_;
v___y_4488_ = v___y_4509_;
v___y_4489_ = v___y_4510_;
v___y_4490_ = v___y_4511_;
v___y_4491_ = v___y_4512_;
v___y_4492_ = v___y_4513_;
v___y_4493_ = v___y_4514_;
v_size_4494_ = v_size_4522_;
v_interpreted_4495_ = v_interpreted_4523_;
v_ctor_4496_ = v_ctor_4521_;
v___y_4497_ = v___y_4515_;
v___y_4498_ = v___y_4516_;
v___y_4499_ = v___y_4517_;
goto v___jp_4482_;
}
}
}
v___jp_4524_:
{
uint8_t v_interpreted_4539_; 
v_interpreted_4539_ = lean_ctor_get_uint8(v___y_4525_, sizeof(void*)*12 + 1);
if (v_interpreted_4539_ == 0)
{
uint8_t v_ctor_4540_; 
v_ctor_4540_ = lean_ctor_get_uint8(v___y_4525_, sizeof(void*)*12 + 2);
v___y_4503_ = v___y_4525_;
v_ctor_4504_ = v_ctor_4540_;
v___y_4505_ = v_valueInconsistency_4527_;
v___y_4506_ = v___y_4531_;
v___y_4507_ = v___y_4538_;
v___y_4508_ = v_trueEqFalse_4528_;
v___y_4509_ = v___y_4530_;
v___y_4510_ = v___y_4537_;
v___y_4511_ = v___y_4536_;
v___y_4512_ = v___y_4535_;
v___y_4513_ = v___y_4532_;
v___y_4514_ = v___y_4526_;
v___y_4515_ = v___y_4534_;
v___y_4516_ = v___y_4533_;
v___y_4517_ = v___y_4529_;
goto v___jp_4502_;
}
else
{
uint8_t v_interpreted_4541_; 
v_interpreted_4541_ = lean_ctor_get_uint8(v___y_4526_, sizeof(void*)*12 + 1);
if (v_interpreted_4541_ == 0)
{
v___y_4451_ = v_valueInconsistency_4527_;
v___y_4452_ = v___y_4525_;
v___y_4453_ = v___y_4531_;
v___y_4454_ = v___y_4538_;
v___y_4455_ = v_trueEqFalse_4528_;
v___y_4456_ = v___y_4530_;
v___y_4457_ = v___y_4537_;
v___y_4458_ = v___y_4536_;
v___y_4459_ = v___y_4535_;
v___y_4460_ = v___y_4532_;
v___y_4461_ = v___y_4526_;
v___y_4462_ = v___y_4534_;
v___y_4463_ = v___y_4533_;
v___y_4464_ = v___y_4529_;
goto v___jp_4450_;
}
else
{
uint8_t v_ctor_4542_; 
v_ctor_4542_ = lean_ctor_get_uint8(v___y_4525_, sizeof(void*)*12 + 2);
v___y_4503_ = v___y_4525_;
v_ctor_4504_ = v_ctor_4542_;
v___y_4505_ = v_valueInconsistency_4527_;
v___y_4506_ = v___y_4531_;
v___y_4507_ = v___y_4538_;
v___y_4508_ = v_trueEqFalse_4528_;
v___y_4509_ = v___y_4530_;
v___y_4510_ = v___y_4537_;
v___y_4511_ = v___y_4536_;
v___y_4512_ = v___y_4535_;
v___y_4513_ = v___y_4532_;
v___y_4514_ = v___y_4526_;
v___y_4515_ = v___y_4534_;
v___y_4516_ = v___y_4533_;
v___y_4517_ = v___y_4529_;
goto v___jp_4502_;
}
}
}
v___jp_4543_:
{
lean_object* v___x_4556_; 
v___x_4556_ = l_Lean_Meta_Grind_markAsInconsistent___redArg(v___y_4554_, v___y_4550_, v___y_4547_, v___y_4552_, v___y_4544_);
if (lean_obj_tag(v___x_4556_) == 0)
{
lean_dec_ref_known(v___x_4556_, 1);
v___y_4525_ = v___y_4545_;
v___y_4526_ = v___y_4553_;
v_valueInconsistency_4527_ = v___x_4334_;
v_trueEqFalse_4528_ = v___x_4339_;
v___y_4529_ = v___y_4554_;
v___y_4530_ = v___y_4549_;
v___y_4531_ = v___y_4548_;
v___y_4532_ = v___y_4546_;
v___y_4533_ = v___y_4551_;
v___y_4534_ = v___y_4555_;
v___y_4535_ = v___y_4550_;
v___y_4536_ = v___y_4547_;
v___y_4537_ = v___y_4552_;
v___y_4538_ = v___y_4544_;
goto v___jp_4524_;
}
else
{
lean_dec_ref(v___y_4553_);
lean_dec_ref(v___y_4545_);
lean_dec(v_a_4329_);
lean_dec(v_a_4326_);
lean_dec_ref(v_proof_4308_);
lean_dec_ref(v_rhs_4307_);
lean_dec_ref(v_lhs_4306_);
return v___x_4556_;
}
}
v___jp_4557_:
{
lean_object* v___x_4572_; 
v___x_4572_ = l_Lean_Meta_Grind_hasSameType(v___y_4561_, v___y_4567_, v___y_4565_, v___y_4562_, v___y_4568_, v___y_4559_);
if (lean_obj_tag(v___x_4572_) == 0)
{
lean_object* v_a_4573_; uint8_t v___x_4574_; 
v_a_4573_ = lean_ctor_get(v___x_4572_, 0);
lean_inc(v_a_4573_);
lean_dec_ref_known(v___x_4572_, 1);
v___x_4574_ = lean_unbox(v_a_4573_);
lean_dec(v_a_4573_);
if (v___x_4574_ == 0)
{
v___y_4525_ = v___y_4558_;
v___y_4526_ = v___y_4569_;
v_valueInconsistency_4527_ = v___x_4334_;
v_trueEqFalse_4528_ = v___x_4334_;
v___y_4529_ = v___y_4570_;
v___y_4530_ = v___y_4564_;
v___y_4531_ = v___y_4563_;
v___y_4532_ = v___y_4560_;
v___y_4533_ = v___y_4566_;
v___y_4534_ = v___y_4571_;
v___y_4535_ = v___y_4565_;
v___y_4536_ = v___y_4562_;
v___y_4537_ = v___y_4568_;
v___y_4538_ = v___y_4559_;
goto v___jp_4524_;
}
else
{
v___y_4525_ = v___y_4558_;
v___y_4526_ = v___y_4569_;
v_valueInconsistency_4527_ = v___x_4339_;
v_trueEqFalse_4528_ = v___x_4334_;
v___y_4529_ = v___y_4570_;
v___y_4530_ = v___y_4564_;
v___y_4531_ = v___y_4563_;
v___y_4532_ = v___y_4560_;
v___y_4533_ = v___y_4566_;
v___y_4534_ = v___y_4571_;
v___y_4535_ = v___y_4565_;
v___y_4536_ = v___y_4562_;
v___y_4537_ = v___y_4568_;
v___y_4538_ = v___y_4559_;
goto v___jp_4524_;
}
}
else
{
lean_object* v_a_4575_; lean_object* v___x_4577_; uint8_t v_isShared_4578_; uint8_t v_isSharedCheck_4582_; 
lean_dec_ref(v___y_4569_);
lean_dec_ref(v___y_4558_);
lean_dec(v_a_4329_);
lean_dec(v_a_4326_);
lean_dec_ref(v_proof_4308_);
lean_dec_ref(v_rhs_4307_);
lean_dec_ref(v_lhs_4306_);
v_a_4575_ = lean_ctor_get(v___x_4572_, 0);
v_isSharedCheck_4582_ = !lean_is_exclusive(v___x_4572_);
if (v_isSharedCheck_4582_ == 0)
{
v___x_4577_ = v___x_4572_;
v_isShared_4578_ = v_isSharedCheck_4582_;
goto v_resetjp_4576_;
}
else
{
lean_inc(v_a_4575_);
lean_dec(v___x_4572_);
v___x_4577_ = lean_box(0);
v_isShared_4578_ = v_isSharedCheck_4582_;
goto v_resetjp_4576_;
}
v_resetjp_4576_:
{
lean_object* v___x_4580_; 
if (v_isShared_4578_ == 0)
{
v___x_4580_ = v___x_4577_;
goto v_reusejp_4579_;
}
else
{
lean_object* v_reuseFailAlloc_4581_; 
v_reuseFailAlloc_4581_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4581_, 0, v_a_4575_);
v___x_4580_ = v_reuseFailAlloc_4581_;
goto v_reusejp_4579_;
}
v_reusejp_4579_:
{
return v___x_4580_;
}
}
}
}
v___jp_4583_:
{
lean_object* v___x_4594_; lean_object* v___x_4595_; 
v___x_4594_ = lean_st_ref_get(v___y_4584_);
lean_inc_ref(v_root_4330_);
v___x_4595_ = l_Lean_Meta_Grind_Goal_getENode(v___x_4594_, v_root_4330_, v___y_4590_, v___y_4591_, v___y_4592_, v___y_4593_);
lean_dec(v___x_4594_);
if (lean_obj_tag(v___x_4595_) == 0)
{
lean_object* v_a_4596_; lean_object* v___x_4597_; lean_object* v___x_4598_; 
v_a_4596_ = lean_ctor_get(v___x_4595_, 0);
lean_inc(v_a_4596_);
lean_dec_ref_known(v___x_4595_, 1);
v___x_4597_ = lean_st_ref_get(v___y_4584_);
lean_inc_ref(v_root_4331_);
v___x_4598_ = l_Lean_Meta_Grind_Goal_getENode(v___x_4597_, v_root_4331_, v___y_4590_, v___y_4591_, v___y_4592_, v___y_4593_);
lean_dec(v___x_4597_);
if (lean_obj_tag(v___x_4598_) == 0)
{
uint8_t v_interpreted_4599_; 
v_interpreted_4599_ = lean_ctor_get_uint8(v_a_4596_, sizeof(void*)*12 + 1);
if (v_interpreted_4599_ == 0)
{
lean_object* v_a_4600_; uint8_t v_ctor_4601_; 
v_a_4600_ = lean_ctor_get(v___x_4598_, 0);
lean_inc(v_a_4600_);
lean_dec_ref_known(v___x_4598_, 1);
v_ctor_4601_ = lean_ctor_get_uint8(v_a_4596_, sizeof(void*)*12 + 2);
v___y_4503_ = v_a_4596_;
v_ctor_4504_ = v_ctor_4601_;
v___y_4505_ = v___x_4334_;
v___y_4506_ = v___y_4586_;
v___y_4507_ = v___y_4593_;
v___y_4508_ = v___x_4334_;
v___y_4509_ = v___y_4585_;
v___y_4510_ = v___y_4592_;
v___y_4511_ = v___y_4591_;
v___y_4512_ = v___y_4590_;
v___y_4513_ = v___y_4587_;
v___y_4514_ = v_a_4600_;
v___y_4515_ = v___y_4589_;
v___y_4516_ = v___y_4588_;
v___y_4517_ = v___y_4584_;
goto v___jp_4502_;
}
else
{
lean_object* v_a_4602_; uint8_t v_interpreted_4603_; 
v_a_4602_ = lean_ctor_get(v___x_4598_, 0);
lean_inc(v_a_4602_);
lean_dec_ref_known(v___x_4598_, 1);
v_interpreted_4603_ = lean_ctor_get_uint8(v_a_4602_, sizeof(void*)*12 + 1);
if (v_interpreted_4603_ == 0)
{
v___y_4451_ = v___x_4334_;
v___y_4452_ = v_a_4596_;
v___y_4453_ = v___y_4586_;
v___y_4454_ = v___y_4593_;
v___y_4455_ = v___x_4334_;
v___y_4456_ = v___y_4585_;
v___y_4457_ = v___y_4592_;
v___y_4458_ = v___y_4591_;
v___y_4459_ = v___y_4590_;
v___y_4460_ = v___y_4587_;
v___y_4461_ = v_a_4602_;
v___y_4462_ = v___y_4589_;
v___y_4463_ = v___y_4588_;
v___y_4464_ = v___y_4584_;
goto v___jp_4450_;
}
else
{
lean_object* v_self_4604_; uint8_t v_ctor_4605_; uint8_t v_heqProofs_4606_; lean_object* v_self_4607_; uint8_t v_heqProofs_4608_; uint8_t v___x_4609_; 
v_self_4604_ = lean_ctor_get(v_a_4596_, 0);
v_ctor_4605_ = lean_ctor_get_uint8(v_a_4596_, sizeof(void*)*12 + 2);
v_heqProofs_4606_ = lean_ctor_get_uint8(v_a_4596_, sizeof(void*)*12 + 4);
v_self_4607_ = lean_ctor_get(v_a_4602_, 0);
v_heqProofs_4608_ = lean_ctor_get_uint8(v_a_4602_, sizeof(void*)*12 + 4);
v___x_4609_ = l_Lean_Expr_isTrue(v_root_4330_);
if (v___x_4609_ == 0)
{
uint8_t v___x_4610_; 
v___x_4610_ = l_Lean_Expr_isTrue(v_root_4331_);
if (v___x_4610_ == 0)
{
if (v_isHEq_4309_ == 0)
{
if (v_heqProofs_4606_ == 0)
{
if (v_heqProofs_4608_ == 0)
{
v___y_4503_ = v_a_4596_;
v_ctor_4504_ = v_ctor_4605_;
v___y_4505_ = v___x_4339_;
v___y_4506_ = v___y_4586_;
v___y_4507_ = v___y_4593_;
v___y_4508_ = v___x_4334_;
v___y_4509_ = v___y_4585_;
v___y_4510_ = v___y_4592_;
v___y_4511_ = v___y_4591_;
v___y_4512_ = v___y_4590_;
v___y_4513_ = v___y_4587_;
v___y_4514_ = v_a_4602_;
v___y_4515_ = v___y_4589_;
v___y_4516_ = v___y_4588_;
v___y_4517_ = v___y_4584_;
goto v___jp_4502_;
}
else
{
lean_inc_ref(v_self_4607_);
lean_inc_ref(v_self_4604_);
v___y_4558_ = v_a_4596_;
v___y_4559_ = v___y_4593_;
v___y_4560_ = v___y_4587_;
v___y_4561_ = v_self_4604_;
v___y_4562_ = v___y_4591_;
v___y_4563_ = v___y_4586_;
v___y_4564_ = v___y_4585_;
v___y_4565_ = v___y_4590_;
v___y_4566_ = v___y_4588_;
v___y_4567_ = v_self_4607_;
v___y_4568_ = v___y_4592_;
v___y_4569_ = v_a_4602_;
v___y_4570_ = v___y_4584_;
v___y_4571_ = v___y_4589_;
goto v___jp_4557_;
}
}
else
{
lean_inc_ref(v_self_4607_);
lean_inc_ref(v_self_4604_);
v___y_4558_ = v_a_4596_;
v___y_4559_ = v___y_4593_;
v___y_4560_ = v___y_4587_;
v___y_4561_ = v_self_4604_;
v___y_4562_ = v___y_4591_;
v___y_4563_ = v___y_4586_;
v___y_4564_ = v___y_4585_;
v___y_4565_ = v___y_4590_;
v___y_4566_ = v___y_4588_;
v___y_4567_ = v_self_4607_;
v___y_4568_ = v___y_4592_;
v___y_4569_ = v_a_4602_;
v___y_4570_ = v___y_4584_;
v___y_4571_ = v___y_4589_;
goto v___jp_4557_;
}
}
else
{
lean_inc_ref(v_self_4607_);
lean_inc_ref(v_self_4604_);
v___y_4558_ = v_a_4596_;
v___y_4559_ = v___y_4593_;
v___y_4560_ = v___y_4587_;
v___y_4561_ = v_self_4604_;
v___y_4562_ = v___y_4591_;
v___y_4563_ = v___y_4586_;
v___y_4564_ = v___y_4585_;
v___y_4565_ = v___y_4590_;
v___y_4566_ = v___y_4588_;
v___y_4567_ = v_self_4607_;
v___y_4568_ = v___y_4592_;
v___y_4569_ = v_a_4602_;
v___y_4570_ = v___y_4584_;
v___y_4571_ = v___y_4589_;
goto v___jp_4557_;
}
}
else
{
v___y_4544_ = v___y_4593_;
v___y_4545_ = v_a_4596_;
v___y_4546_ = v___y_4587_;
v___y_4547_ = v___y_4591_;
v___y_4548_ = v___y_4586_;
v___y_4549_ = v___y_4585_;
v___y_4550_ = v___y_4590_;
v___y_4551_ = v___y_4588_;
v___y_4552_ = v___y_4592_;
v___y_4553_ = v_a_4602_;
v___y_4554_ = v___y_4584_;
v___y_4555_ = v___y_4589_;
goto v___jp_4543_;
}
}
else
{
v___y_4544_ = v___y_4593_;
v___y_4545_ = v_a_4596_;
v___y_4546_ = v___y_4587_;
v___y_4547_ = v___y_4591_;
v___y_4548_ = v___y_4586_;
v___y_4549_ = v___y_4585_;
v___y_4550_ = v___y_4590_;
v___y_4551_ = v___y_4588_;
v___y_4552_ = v___y_4592_;
v___y_4553_ = v_a_4602_;
v___y_4554_ = v___y_4584_;
v___y_4555_ = v___y_4589_;
goto v___jp_4543_;
}
}
}
}
else
{
lean_object* v_a_4611_; lean_object* v___x_4613_; uint8_t v_isShared_4614_; uint8_t v_isSharedCheck_4618_; 
lean_dec(v_a_4596_);
lean_dec(v_a_4329_);
lean_dec(v_a_4326_);
lean_dec_ref(v_proof_4308_);
lean_dec_ref(v_rhs_4307_);
lean_dec_ref(v_lhs_4306_);
v_a_4611_ = lean_ctor_get(v___x_4598_, 0);
v_isSharedCheck_4618_ = !lean_is_exclusive(v___x_4598_);
if (v_isSharedCheck_4618_ == 0)
{
v___x_4613_ = v___x_4598_;
v_isShared_4614_ = v_isSharedCheck_4618_;
goto v_resetjp_4612_;
}
else
{
lean_inc(v_a_4611_);
lean_dec(v___x_4598_);
v___x_4613_ = lean_box(0);
v_isShared_4614_ = v_isSharedCheck_4618_;
goto v_resetjp_4612_;
}
v_resetjp_4612_:
{
lean_object* v___x_4616_; 
if (v_isShared_4614_ == 0)
{
v___x_4616_ = v___x_4613_;
goto v_reusejp_4615_;
}
else
{
lean_object* v_reuseFailAlloc_4617_; 
v_reuseFailAlloc_4617_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4617_, 0, v_a_4611_);
v___x_4616_ = v_reuseFailAlloc_4617_;
goto v_reusejp_4615_;
}
v_reusejp_4615_:
{
return v___x_4616_;
}
}
}
}
else
{
lean_object* v_a_4619_; lean_object* v___x_4621_; uint8_t v_isShared_4622_; uint8_t v_isSharedCheck_4626_; 
lean_dec(v_a_4329_);
lean_dec(v_a_4326_);
lean_dec_ref(v_proof_4308_);
lean_dec_ref(v_rhs_4307_);
lean_dec_ref(v_lhs_4306_);
v_a_4619_ = lean_ctor_get(v___x_4595_, 0);
v_isSharedCheck_4626_ = !lean_is_exclusive(v___x_4595_);
if (v_isSharedCheck_4626_ == 0)
{
v___x_4621_ = v___x_4595_;
v_isShared_4622_ = v_isSharedCheck_4626_;
goto v_resetjp_4620_;
}
else
{
lean_inc(v_a_4619_);
lean_dec(v___x_4595_);
v___x_4621_ = lean_box(0);
v_isShared_4622_ = v_isSharedCheck_4626_;
goto v_resetjp_4620_;
}
v_resetjp_4620_:
{
lean_object* v___x_4624_; 
if (v_isShared_4622_ == 0)
{
v___x_4624_ = v___x_4621_;
goto v_reusejp_4623_;
}
else
{
lean_object* v_reuseFailAlloc_4625_; 
v_reuseFailAlloc_4625_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4625_, 0, v_a_4619_);
v___x_4624_ = v_reuseFailAlloc_4625_;
goto v_reusejp_4623_;
}
v_reusejp_4623_:
{
return v___x_4624_;
}
}
}
}
}
else
{
lean_object* v_toCold_4665_; lean_object* v_options_4666_; uint8_t v_hasTrace_4667_; 
lean_dec(v_a_4329_);
lean_dec(v_a_4326_);
lean_dec_ref(v_proof_4308_);
v_toCold_4665_ = lean_ctor_get(v_a_4318_, 0);
v_options_4666_ = lean_ctor_get(v_toCold_4665_, 2);
v_hasTrace_4667_ = lean_ctor_get_uint8(v_options_4666_, sizeof(void*)*1);
if (v_hasTrace_4667_ == 0)
{
lean_dec_ref(v_rhs_4307_);
lean_dec_ref(v_lhs_4306_);
goto v___jp_4321_;
}
else
{
lean_object* v_inheritedTraceOptions_4668_; lean_object* v___x_4669_; lean_object* v___x_4670_; uint8_t v___x_4671_; 
v_inheritedTraceOptions_4668_ = lean_ctor_get(v_toCold_4665_, 11);
v___x_4669_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__0));
v___x_4670_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__1, &l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__1_once, _init_l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_go___closed__1);
v___x_4671_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_4668_, v_options_4666_, v___x_4670_);
if (v___x_4671_ == 0)
{
lean_dec_ref(v_rhs_4307_);
lean_dec_ref(v_lhs_4306_);
goto v___jp_4321_;
}
else
{
lean_object* v___x_4672_; 
v___x_4672_ = l_Lean_Meta_Grind_updateLastTag(v_a_4310_, v_a_4311_, v_a_4312_, v_a_4313_, v_a_4314_, v_a_4315_, v_a_4316_, v_a_4317_, v_a_4318_, v_a_4319_);
if (lean_obj_tag(v___x_4672_) == 0)
{
lean_object* v___x_4673_; 
lean_dec_ref_known(v___x_4672_, 1);
v___x_4673_ = l_Lean_Meta_Grind_ppENodeRef___redArg(v_lhs_4306_, v_a_4310_, v_a_4316_, v_a_4317_, v_a_4318_, v_a_4319_);
if (lean_obj_tag(v___x_4673_) == 0)
{
lean_object* v_a_4674_; lean_object* v___x_4675_; 
v_a_4674_ = lean_ctor_get(v___x_4673_, 0);
lean_inc(v_a_4674_);
lean_dec_ref_known(v___x_4673_, 1);
v___x_4675_ = l_Lean_Meta_Grind_ppENodeRef___redArg(v_rhs_4307_, v_a_4310_, v_a_4316_, v_a_4317_, v_a_4318_, v_a_4319_);
if (lean_obj_tag(v___x_4675_) == 0)
{
lean_object* v_a_4676_; lean_object* v___x_4677_; lean_object* v___x_4678_; lean_object* v___x_4679_; lean_object* v___x_4680_; lean_object* v___x_4681_; lean_object* v___x_4682_; 
v_a_4676_ = lean_ctor_get(v___x_4675_, 0);
lean_inc(v_a_4676_);
lean_dec_ref_known(v___x_4675_, 1);
v___x_4677_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep___closed__6, &l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep___closed__6_once, _init_l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep___closed__6);
v___x_4678_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4678_, 0, v_a_4674_);
lean_ctor_set(v___x_4678_, 1, v___x_4677_);
v___x_4679_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4679_, 0, v___x_4678_);
lean_ctor_set(v___x_4679_, 1, v_a_4676_);
v___x_4680_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep___closed__8, &l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep___closed__8_once, _init_l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep___closed__8);
v___x_4681_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4681_, 0, v___x_4679_);
lean_ctor_set(v___x_4681_, 1, v___x_4680_);
v___x_4682_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__1___redArg(v___x_4669_, v___x_4681_, v_a_4316_, v_a_4317_, v_a_4318_, v_a_4319_);
if (lean_obj_tag(v___x_4682_) == 0)
{
lean_dec_ref_known(v___x_4682_, 1);
goto v___jp_4321_;
}
else
{
return v___x_4682_;
}
}
else
{
lean_object* v_a_4683_; lean_object* v___x_4685_; uint8_t v_isShared_4686_; uint8_t v_isSharedCheck_4690_; 
lean_dec(v_a_4674_);
v_a_4683_ = lean_ctor_get(v___x_4675_, 0);
v_isSharedCheck_4690_ = !lean_is_exclusive(v___x_4675_);
if (v_isSharedCheck_4690_ == 0)
{
v___x_4685_ = v___x_4675_;
v_isShared_4686_ = v_isSharedCheck_4690_;
goto v_resetjp_4684_;
}
else
{
lean_inc(v_a_4683_);
lean_dec(v___x_4675_);
v___x_4685_ = lean_box(0);
v_isShared_4686_ = v_isSharedCheck_4690_;
goto v_resetjp_4684_;
}
v_resetjp_4684_:
{
lean_object* v___x_4688_; 
if (v_isShared_4686_ == 0)
{
v___x_4688_ = v___x_4685_;
goto v_reusejp_4687_;
}
else
{
lean_object* v_reuseFailAlloc_4689_; 
v_reuseFailAlloc_4689_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4689_, 0, v_a_4683_);
v___x_4688_ = v_reuseFailAlloc_4689_;
goto v_reusejp_4687_;
}
v_reusejp_4687_:
{
return v___x_4688_;
}
}
}
}
else
{
lean_object* v_a_4691_; lean_object* v___x_4693_; uint8_t v_isShared_4694_; uint8_t v_isSharedCheck_4698_; 
lean_dec_ref(v_rhs_4307_);
v_a_4691_ = lean_ctor_get(v___x_4673_, 0);
v_isSharedCheck_4698_ = !lean_is_exclusive(v___x_4673_);
if (v_isSharedCheck_4698_ == 0)
{
v___x_4693_ = v___x_4673_;
v_isShared_4694_ = v_isSharedCheck_4698_;
goto v_resetjp_4692_;
}
else
{
lean_inc(v_a_4691_);
lean_dec(v___x_4673_);
v___x_4693_ = lean_box(0);
v_isShared_4694_ = v_isSharedCheck_4698_;
goto v_resetjp_4692_;
}
v_resetjp_4692_:
{
lean_object* v___x_4696_; 
if (v_isShared_4694_ == 0)
{
v___x_4696_ = v___x_4693_;
goto v_reusejp_4695_;
}
else
{
lean_object* v_reuseFailAlloc_4697_; 
v_reuseFailAlloc_4697_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4697_, 0, v_a_4691_);
v___x_4696_ = v_reuseFailAlloc_4697_;
goto v_reusejp_4695_;
}
v_reusejp_4695_:
{
return v___x_4696_;
}
}
}
}
else
{
lean_dec_ref(v_rhs_4307_);
lean_dec_ref(v_lhs_4306_);
return v___x_4672_;
}
}
}
}
}
else
{
lean_object* v_a_4699_; lean_object* v___x_4701_; uint8_t v_isShared_4702_; uint8_t v_isSharedCheck_4706_; 
lean_dec(v_a_4326_);
lean_dec_ref(v_proof_4308_);
lean_dec_ref(v_rhs_4307_);
lean_dec_ref(v_lhs_4306_);
v_a_4699_ = lean_ctor_get(v___x_4328_, 0);
v_isSharedCheck_4706_ = !lean_is_exclusive(v___x_4328_);
if (v_isSharedCheck_4706_ == 0)
{
v___x_4701_ = v___x_4328_;
v_isShared_4702_ = v_isSharedCheck_4706_;
goto v_resetjp_4700_;
}
else
{
lean_inc(v_a_4699_);
lean_dec(v___x_4328_);
v___x_4701_ = lean_box(0);
v_isShared_4702_ = v_isSharedCheck_4706_;
goto v_resetjp_4700_;
}
v_resetjp_4700_:
{
lean_object* v___x_4704_; 
if (v_isShared_4702_ == 0)
{
v___x_4704_ = v___x_4701_;
goto v_reusejp_4703_;
}
else
{
lean_object* v_reuseFailAlloc_4705_; 
v_reuseFailAlloc_4705_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4705_, 0, v_a_4699_);
v___x_4704_ = v_reuseFailAlloc_4705_;
goto v_reusejp_4703_;
}
v_reusejp_4703_:
{
return v___x_4704_;
}
}
}
}
else
{
lean_object* v_a_4707_; lean_object* v___x_4709_; uint8_t v_isShared_4710_; uint8_t v_isSharedCheck_4714_; 
lean_dec_ref(v_proof_4308_);
lean_dec_ref(v_rhs_4307_);
lean_dec_ref(v_lhs_4306_);
v_a_4707_ = lean_ctor_get(v___x_4325_, 0);
v_isSharedCheck_4714_ = !lean_is_exclusive(v___x_4325_);
if (v_isSharedCheck_4714_ == 0)
{
v___x_4709_ = v___x_4325_;
v_isShared_4710_ = v_isSharedCheck_4714_;
goto v_resetjp_4708_;
}
else
{
lean_inc(v_a_4707_);
lean_dec(v___x_4325_);
v___x_4709_ = lean_box(0);
v_isShared_4710_ = v_isSharedCheck_4714_;
goto v_resetjp_4708_;
}
v_resetjp_4708_:
{
lean_object* v___x_4712_; 
if (v_isShared_4710_ == 0)
{
v___x_4712_ = v___x_4709_;
goto v_reusejp_4711_;
}
else
{
lean_object* v_reuseFailAlloc_4713_; 
v_reuseFailAlloc_4713_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4713_, 0, v_a_4707_);
v___x_4712_ = v_reuseFailAlloc_4713_;
goto v_reusejp_4711_;
}
v_reusejp_4711_:
{
return v___x_4712_;
}
}
}
v___jp_4321_:
{
lean_object* v___x_4322_; lean_object* v___x_4323_; 
v___x_4322_ = lean_box(0);
v___x_4323_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4323_, 0, v___x_4322_);
return v___x_4323_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep___boxed(lean_object* v_lhs_4715_, lean_object* v_rhs_4716_, lean_object* v_proof_4717_, lean_object* v_isHEq_4718_, lean_object* v_a_4719_, lean_object* v_a_4720_, lean_object* v_a_4721_, lean_object* v_a_4722_, lean_object* v_a_4723_, lean_object* v_a_4724_, lean_object* v_a_4725_, lean_object* v_a_4726_, lean_object* v_a_4727_, lean_object* v_a_4728_, lean_object* v_a_4729_){
_start:
{
uint8_t v_isHEq_boxed_4730_; lean_object* v_res_4731_; 
v_isHEq_boxed_4730_ = lean_unbox(v_isHEq_4718_);
v_res_4731_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep(v_lhs_4715_, v_rhs_4716_, v_proof_4717_, v_isHEq_boxed_4730_, v_a_4719_, v_a_4720_, v_a_4721_, v_a_4722_, v_a_4723_, v_a_4724_, v_a_4725_, v_a_4726_, v_a_4727_, v_a_4728_);
lean_dec(v_a_4728_);
lean_dec_ref(v_a_4727_);
lean_dec(v_a_4726_);
lean_dec_ref(v_a_4725_);
lean_dec(v_a_4724_);
lean_dec_ref(v_a_4723_);
lean_dec(v_a_4722_);
lean_dec_ref(v_a_4721_);
lean_dec(v_a_4720_);
lean_dec(v_a_4719_);
return v_res_4731_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_resetToProcess___redArg(lean_object* v_a_4734_){
_start:
{
lean_object* v___x_4736_; lean_object* v_toGoalState_4737_; lean_object* v_mvarId_4738_; lean_object* v___x_4740_; uint8_t v_isShared_4741_; uint8_t v_isSharedCheck_4779_; 
v___x_4736_ = lean_st_ref_take(v_a_4734_);
v_toGoalState_4737_ = lean_ctor_get(v___x_4736_, 0);
v_mvarId_4738_ = lean_ctor_get(v___x_4736_, 1);
v_isSharedCheck_4779_ = !lean_is_exclusive(v___x_4736_);
if (v_isSharedCheck_4779_ == 0)
{
v___x_4740_ = v___x_4736_;
v_isShared_4741_ = v_isSharedCheck_4779_;
goto v_resetjp_4739_;
}
else
{
lean_inc(v_mvarId_4738_);
lean_inc(v_toGoalState_4737_);
lean_dec(v___x_4736_);
v___x_4740_ = lean_box(0);
v_isShared_4741_ = v_isSharedCheck_4779_;
goto v_resetjp_4739_;
}
v_resetjp_4739_:
{
lean_object* v_nextDeclIdx_4742_; lean_object* v_enodeMap_4743_; lean_object* v_exprs_4744_; lean_object* v_parents_4745_; lean_object* v_congrTable_4746_; lean_object* v_appMap_4747_; lean_object* v_indicesFound_4748_; lean_object* v_internalizing_4749_; uint8_t v_inconsistent_4750_; lean_object* v_nextIdx_4751_; lean_object* v_newRawFacts_4752_; lean_object* v_facts_4753_; lean_object* v_extThms_4754_; lean_object* v_ematch_4755_; lean_object* v_inj_4756_; lean_object* v_split_4757_; lean_object* v_clean_4758_; lean_object* v_sstates_4759_; lean_object* v_goalStack_4760_; uint64_t v_introBase_4761_; lean_object* v_numIntros_4762_; lean_object* v_relevance_4763_; lean_object* v___x_4765_; uint8_t v_isShared_4766_; uint8_t v_isSharedCheck_4777_; 
v_nextDeclIdx_4742_ = lean_ctor_get(v_toGoalState_4737_, 0);
v_enodeMap_4743_ = lean_ctor_get(v_toGoalState_4737_, 1);
v_exprs_4744_ = lean_ctor_get(v_toGoalState_4737_, 2);
v_parents_4745_ = lean_ctor_get(v_toGoalState_4737_, 3);
v_congrTable_4746_ = lean_ctor_get(v_toGoalState_4737_, 4);
v_appMap_4747_ = lean_ctor_get(v_toGoalState_4737_, 5);
v_indicesFound_4748_ = lean_ctor_get(v_toGoalState_4737_, 6);
v_internalizing_4749_ = lean_ctor_get(v_toGoalState_4737_, 8);
v_inconsistent_4750_ = lean_ctor_get_uint8(v_toGoalState_4737_, sizeof(void*)*21 + 8);
v_nextIdx_4751_ = lean_ctor_get(v_toGoalState_4737_, 9);
v_newRawFacts_4752_ = lean_ctor_get(v_toGoalState_4737_, 10);
v_facts_4753_ = lean_ctor_get(v_toGoalState_4737_, 11);
v_extThms_4754_ = lean_ctor_get(v_toGoalState_4737_, 12);
v_ematch_4755_ = lean_ctor_get(v_toGoalState_4737_, 13);
v_inj_4756_ = lean_ctor_get(v_toGoalState_4737_, 14);
v_split_4757_ = lean_ctor_get(v_toGoalState_4737_, 15);
v_clean_4758_ = lean_ctor_get(v_toGoalState_4737_, 16);
v_sstates_4759_ = lean_ctor_get(v_toGoalState_4737_, 17);
v_goalStack_4760_ = lean_ctor_get(v_toGoalState_4737_, 18);
v_introBase_4761_ = lean_ctor_get_uint64(v_toGoalState_4737_, sizeof(void*)*21);
v_numIntros_4762_ = lean_ctor_get(v_toGoalState_4737_, 19);
v_relevance_4763_ = lean_ctor_get(v_toGoalState_4737_, 20);
v_isSharedCheck_4777_ = !lean_is_exclusive(v_toGoalState_4737_);
if (v_isSharedCheck_4777_ == 0)
{
lean_object* v_unused_4778_; 
v_unused_4778_ = lean_ctor_get(v_toGoalState_4737_, 7);
lean_dec(v_unused_4778_);
v___x_4765_ = v_toGoalState_4737_;
v_isShared_4766_ = v_isSharedCheck_4777_;
goto v_resetjp_4764_;
}
else
{
lean_inc(v_relevance_4763_);
lean_inc(v_numIntros_4762_);
lean_inc(v_goalStack_4760_);
lean_inc(v_sstates_4759_);
lean_inc(v_clean_4758_);
lean_inc(v_split_4757_);
lean_inc(v_inj_4756_);
lean_inc(v_ematch_4755_);
lean_inc(v_extThms_4754_);
lean_inc(v_facts_4753_);
lean_inc(v_newRawFacts_4752_);
lean_inc(v_nextIdx_4751_);
lean_inc(v_internalizing_4749_);
lean_inc(v_indicesFound_4748_);
lean_inc(v_appMap_4747_);
lean_inc(v_congrTable_4746_);
lean_inc(v_parents_4745_);
lean_inc(v_exprs_4744_);
lean_inc(v_enodeMap_4743_);
lean_inc(v_nextDeclIdx_4742_);
lean_dec(v_toGoalState_4737_);
v___x_4765_ = lean_box(0);
v_isShared_4766_ = v_isSharedCheck_4777_;
goto v_resetjp_4764_;
}
v_resetjp_4764_:
{
lean_object* v___x_4767_; lean_object* v___x_4768_; lean_object* v___x_4770_; 
v___x_4767_ = lean_box(0);
v___x_4768_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_resetToProcess___redArg___closed__0));
if (v_isShared_4766_ == 0)
{
lean_ctor_set(v___x_4765_, 7, v___x_4768_);
v___x_4770_ = v___x_4765_;
goto v_reusejp_4769_;
}
else
{
lean_object* v_reuseFailAlloc_4776_; 
v_reuseFailAlloc_4776_ = lean_alloc_ctor(0, 21, 9);
lean_ctor_set(v_reuseFailAlloc_4776_, 0, v_nextDeclIdx_4742_);
lean_ctor_set(v_reuseFailAlloc_4776_, 1, v_enodeMap_4743_);
lean_ctor_set(v_reuseFailAlloc_4776_, 2, v_exprs_4744_);
lean_ctor_set(v_reuseFailAlloc_4776_, 3, v_parents_4745_);
lean_ctor_set(v_reuseFailAlloc_4776_, 4, v_congrTable_4746_);
lean_ctor_set(v_reuseFailAlloc_4776_, 5, v_appMap_4747_);
lean_ctor_set(v_reuseFailAlloc_4776_, 6, v_indicesFound_4748_);
lean_ctor_set(v_reuseFailAlloc_4776_, 7, v___x_4768_);
lean_ctor_set(v_reuseFailAlloc_4776_, 8, v_internalizing_4749_);
lean_ctor_set(v_reuseFailAlloc_4776_, 9, v_nextIdx_4751_);
lean_ctor_set(v_reuseFailAlloc_4776_, 10, v_newRawFacts_4752_);
lean_ctor_set(v_reuseFailAlloc_4776_, 11, v_facts_4753_);
lean_ctor_set(v_reuseFailAlloc_4776_, 12, v_extThms_4754_);
lean_ctor_set(v_reuseFailAlloc_4776_, 13, v_ematch_4755_);
lean_ctor_set(v_reuseFailAlloc_4776_, 14, v_inj_4756_);
lean_ctor_set(v_reuseFailAlloc_4776_, 15, v_split_4757_);
lean_ctor_set(v_reuseFailAlloc_4776_, 16, v_clean_4758_);
lean_ctor_set(v_reuseFailAlloc_4776_, 17, v_sstates_4759_);
lean_ctor_set(v_reuseFailAlloc_4776_, 18, v_goalStack_4760_);
lean_ctor_set(v_reuseFailAlloc_4776_, 19, v_numIntros_4762_);
lean_ctor_set(v_reuseFailAlloc_4776_, 20, v_relevance_4763_);
lean_ctor_set_uint8(v_reuseFailAlloc_4776_, sizeof(void*)*21 + 8, v_inconsistent_4750_);
lean_ctor_set_uint64(v_reuseFailAlloc_4776_, sizeof(void*)*21, v_introBase_4761_);
v___x_4770_ = v_reuseFailAlloc_4776_;
goto v_reusejp_4769_;
}
v_reusejp_4769_:
{
lean_object* v___x_4772_; 
if (v_isShared_4741_ == 0)
{
lean_ctor_set(v___x_4740_, 0, v___x_4770_);
v___x_4772_ = v___x_4740_;
goto v_reusejp_4771_;
}
else
{
lean_object* v_reuseFailAlloc_4775_; 
v_reuseFailAlloc_4775_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4775_, 0, v___x_4770_);
lean_ctor_set(v_reuseFailAlloc_4775_, 1, v_mvarId_4738_);
v___x_4772_ = v_reuseFailAlloc_4775_;
goto v_reusejp_4771_;
}
v_reusejp_4771_:
{
lean_object* v___x_4773_; lean_object* v___x_4774_; 
v___x_4773_ = lean_st_ref_put(v_a_4734_, v___x_4772_);
v___x_4774_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4774_, 0, v___x_4767_);
return v___x_4774_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_resetToProcess___redArg___boxed(lean_object* v_a_4780_, lean_object* v_a_4781_){
_start:
{
lean_object* v_res_4782_; 
v_res_4782_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_resetToProcess___redArg(v_a_4780_);
lean_dec(v_a_4780_);
return v_res_4782_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_resetToProcess(lean_object* v_a_4783_, lean_object* v_a_4784_, lean_object* v_a_4785_, lean_object* v_a_4786_, lean_object* v_a_4787_, lean_object* v_a_4788_, lean_object* v_a_4789_, lean_object* v_a_4790_, lean_object* v_a_4791_, lean_object* v_a_4792_){
_start:
{
lean_object* v___x_4794_; 
v___x_4794_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_resetToProcess___redArg(v_a_4783_);
return v___x_4794_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_resetToProcess___boxed(lean_object* v_a_4795_, lean_object* v_a_4796_, lean_object* v_a_4797_, lean_object* v_a_4798_, lean_object* v_a_4799_, lean_object* v_a_4800_, lean_object* v_a_4801_, lean_object* v_a_4802_, lean_object* v_a_4803_, lean_object* v_a_4804_, lean_object* v_a_4805_){
_start:
{
lean_object* v_res_4806_; 
v_res_4806_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_resetToProcess(v_a_4795_, v_a_4796_, v_a_4797_, v_a_4798_, v_a_4799_, v_a_4800_, v_a_4801_, v_a_4802_, v_a_4803_, v_a_4804_);
lean_dec(v_a_4804_);
lean_dec_ref(v_a_4803_);
lean_dec(v_a_4802_);
lean_dec_ref(v_a_4801_);
lean_dec(v_a_4800_);
lean_dec_ref(v_a_4799_);
lean_dec(v_a_4798_);
lean_dec_ref(v_a_4797_);
lean_dec(v_a_4796_);
lean_dec(v_a_4795_);
return v_res_4806_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_popToProcess_x3f___redArg(lean_object* v_a_4807_){
_start:
{
lean_object* v___x_4809_; lean_object* v_toGoalState_4810_; lean_object* v_toProcess_4811_; lean_object* v___x_4812_; lean_object* v___x_4813_; lean_object* v___x_4814_; uint8_t v___x_4815_; 
v___x_4809_ = lean_st_ref_get(v_a_4807_);
v_toGoalState_4810_ = lean_ctor_get(v___x_4809_, 0);
lean_inc_ref(v_toGoalState_4810_);
lean_dec(v___x_4809_);
v_toProcess_4811_ = lean_ctor_get(v_toGoalState_4810_, 7);
lean_inc_ref(v_toProcess_4811_);
lean_dec_ref(v_toGoalState_4810_);
v___x_4812_ = lean_array_get_size(v_toProcess_4811_);
v___x_4813_ = lean_unsigned_to_nat(1u);
v___x_4814_ = lean_nat_sub(v___x_4812_, v___x_4813_);
v___x_4815_ = lean_nat_dec_lt(v___x_4814_, v___x_4812_);
if (v___x_4815_ == 0)
{
lean_object* v___x_4816_; lean_object* v___x_4817_; 
lean_dec(v___x_4814_);
lean_dec_ref(v_toProcess_4811_);
v___x_4816_ = lean_box(0);
v___x_4817_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4817_, 0, v___x_4816_);
return v___x_4817_;
}
else
{
lean_object* v___x_4818_; lean_object* v___x_4819_; lean_object* v___x_4820_; lean_object* v_toGoalState_4821_; lean_object* v_mvarId_4822_; lean_object* v___x_4824_; uint8_t v_isShared_4825_; uint8_t v_isSharedCheck_4862_; 
v___x_4818_ = lean_array_fget(v_toProcess_4811_, v___x_4814_);
lean_dec(v___x_4814_);
lean_dec_ref(v_toProcess_4811_);
v___x_4819_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4819_, 0, v___x_4818_);
v___x_4820_ = lean_st_ref_take(v_a_4807_);
v_toGoalState_4821_ = lean_ctor_get(v___x_4820_, 0);
v_mvarId_4822_ = lean_ctor_get(v___x_4820_, 1);
v_isSharedCheck_4862_ = !lean_is_exclusive(v___x_4820_);
if (v_isSharedCheck_4862_ == 0)
{
v___x_4824_ = v___x_4820_;
v_isShared_4825_ = v_isSharedCheck_4862_;
goto v_resetjp_4823_;
}
else
{
lean_inc(v_mvarId_4822_);
lean_inc(v_toGoalState_4821_);
lean_dec(v___x_4820_);
v___x_4824_ = lean_box(0);
v_isShared_4825_ = v_isSharedCheck_4862_;
goto v_resetjp_4823_;
}
v_resetjp_4823_:
{
lean_object* v_nextDeclIdx_4826_; lean_object* v_enodeMap_4827_; lean_object* v_exprs_4828_; lean_object* v_parents_4829_; lean_object* v_congrTable_4830_; lean_object* v_appMap_4831_; lean_object* v_indicesFound_4832_; lean_object* v_toProcess_4833_; lean_object* v_internalizing_4834_; uint8_t v_inconsistent_4835_; lean_object* v_nextIdx_4836_; lean_object* v_newRawFacts_4837_; lean_object* v_facts_4838_; lean_object* v_extThms_4839_; lean_object* v_ematch_4840_; lean_object* v_inj_4841_; lean_object* v_split_4842_; lean_object* v_clean_4843_; lean_object* v_sstates_4844_; lean_object* v_goalStack_4845_; uint64_t v_introBase_4846_; lean_object* v_numIntros_4847_; lean_object* v_relevance_4848_; lean_object* v___x_4850_; uint8_t v_isShared_4851_; uint8_t v_isSharedCheck_4861_; 
v_nextDeclIdx_4826_ = lean_ctor_get(v_toGoalState_4821_, 0);
v_enodeMap_4827_ = lean_ctor_get(v_toGoalState_4821_, 1);
v_exprs_4828_ = lean_ctor_get(v_toGoalState_4821_, 2);
v_parents_4829_ = lean_ctor_get(v_toGoalState_4821_, 3);
v_congrTable_4830_ = lean_ctor_get(v_toGoalState_4821_, 4);
v_appMap_4831_ = lean_ctor_get(v_toGoalState_4821_, 5);
v_indicesFound_4832_ = lean_ctor_get(v_toGoalState_4821_, 6);
v_toProcess_4833_ = lean_ctor_get(v_toGoalState_4821_, 7);
v_internalizing_4834_ = lean_ctor_get(v_toGoalState_4821_, 8);
v_inconsistent_4835_ = lean_ctor_get_uint8(v_toGoalState_4821_, sizeof(void*)*21 + 8);
v_nextIdx_4836_ = lean_ctor_get(v_toGoalState_4821_, 9);
v_newRawFacts_4837_ = lean_ctor_get(v_toGoalState_4821_, 10);
v_facts_4838_ = lean_ctor_get(v_toGoalState_4821_, 11);
v_extThms_4839_ = lean_ctor_get(v_toGoalState_4821_, 12);
v_ematch_4840_ = lean_ctor_get(v_toGoalState_4821_, 13);
v_inj_4841_ = lean_ctor_get(v_toGoalState_4821_, 14);
v_split_4842_ = lean_ctor_get(v_toGoalState_4821_, 15);
v_clean_4843_ = lean_ctor_get(v_toGoalState_4821_, 16);
v_sstates_4844_ = lean_ctor_get(v_toGoalState_4821_, 17);
v_goalStack_4845_ = lean_ctor_get(v_toGoalState_4821_, 18);
v_introBase_4846_ = lean_ctor_get_uint64(v_toGoalState_4821_, sizeof(void*)*21);
v_numIntros_4847_ = lean_ctor_get(v_toGoalState_4821_, 19);
v_relevance_4848_ = lean_ctor_get(v_toGoalState_4821_, 20);
v_isSharedCheck_4861_ = !lean_is_exclusive(v_toGoalState_4821_);
if (v_isSharedCheck_4861_ == 0)
{
v___x_4850_ = v_toGoalState_4821_;
v_isShared_4851_ = v_isSharedCheck_4861_;
goto v_resetjp_4849_;
}
else
{
lean_inc(v_relevance_4848_);
lean_inc(v_numIntros_4847_);
lean_inc(v_goalStack_4845_);
lean_inc(v_sstates_4844_);
lean_inc(v_clean_4843_);
lean_inc(v_split_4842_);
lean_inc(v_inj_4841_);
lean_inc(v_ematch_4840_);
lean_inc(v_extThms_4839_);
lean_inc(v_facts_4838_);
lean_inc(v_newRawFacts_4837_);
lean_inc(v_nextIdx_4836_);
lean_inc(v_internalizing_4834_);
lean_inc(v_toProcess_4833_);
lean_inc(v_indicesFound_4832_);
lean_inc(v_appMap_4831_);
lean_inc(v_congrTable_4830_);
lean_inc(v_parents_4829_);
lean_inc(v_exprs_4828_);
lean_inc(v_enodeMap_4827_);
lean_inc(v_nextDeclIdx_4826_);
lean_dec(v_toGoalState_4821_);
v___x_4850_ = lean_box(0);
v_isShared_4851_ = v_isSharedCheck_4861_;
goto v_resetjp_4849_;
}
v_resetjp_4849_:
{
lean_object* v___x_4852_; lean_object* v___x_4854_; 
v___x_4852_ = lean_array_pop(v_toProcess_4833_);
if (v_isShared_4851_ == 0)
{
lean_ctor_set(v___x_4850_, 7, v___x_4852_);
v___x_4854_ = v___x_4850_;
goto v_reusejp_4853_;
}
else
{
lean_object* v_reuseFailAlloc_4860_; 
v_reuseFailAlloc_4860_ = lean_alloc_ctor(0, 21, 9);
lean_ctor_set(v_reuseFailAlloc_4860_, 0, v_nextDeclIdx_4826_);
lean_ctor_set(v_reuseFailAlloc_4860_, 1, v_enodeMap_4827_);
lean_ctor_set(v_reuseFailAlloc_4860_, 2, v_exprs_4828_);
lean_ctor_set(v_reuseFailAlloc_4860_, 3, v_parents_4829_);
lean_ctor_set(v_reuseFailAlloc_4860_, 4, v_congrTable_4830_);
lean_ctor_set(v_reuseFailAlloc_4860_, 5, v_appMap_4831_);
lean_ctor_set(v_reuseFailAlloc_4860_, 6, v_indicesFound_4832_);
lean_ctor_set(v_reuseFailAlloc_4860_, 7, v___x_4852_);
lean_ctor_set(v_reuseFailAlloc_4860_, 8, v_internalizing_4834_);
lean_ctor_set(v_reuseFailAlloc_4860_, 9, v_nextIdx_4836_);
lean_ctor_set(v_reuseFailAlloc_4860_, 10, v_newRawFacts_4837_);
lean_ctor_set(v_reuseFailAlloc_4860_, 11, v_facts_4838_);
lean_ctor_set(v_reuseFailAlloc_4860_, 12, v_extThms_4839_);
lean_ctor_set(v_reuseFailAlloc_4860_, 13, v_ematch_4840_);
lean_ctor_set(v_reuseFailAlloc_4860_, 14, v_inj_4841_);
lean_ctor_set(v_reuseFailAlloc_4860_, 15, v_split_4842_);
lean_ctor_set(v_reuseFailAlloc_4860_, 16, v_clean_4843_);
lean_ctor_set(v_reuseFailAlloc_4860_, 17, v_sstates_4844_);
lean_ctor_set(v_reuseFailAlloc_4860_, 18, v_goalStack_4845_);
lean_ctor_set(v_reuseFailAlloc_4860_, 19, v_numIntros_4847_);
lean_ctor_set(v_reuseFailAlloc_4860_, 20, v_relevance_4848_);
lean_ctor_set_uint8(v_reuseFailAlloc_4860_, sizeof(void*)*21 + 8, v_inconsistent_4835_);
lean_ctor_set_uint64(v_reuseFailAlloc_4860_, sizeof(void*)*21, v_introBase_4846_);
v___x_4854_ = v_reuseFailAlloc_4860_;
goto v_reusejp_4853_;
}
v_reusejp_4853_:
{
lean_object* v___x_4856_; 
if (v_isShared_4825_ == 0)
{
lean_ctor_set(v___x_4824_, 0, v___x_4854_);
v___x_4856_ = v___x_4824_;
goto v_reusejp_4855_;
}
else
{
lean_object* v_reuseFailAlloc_4859_; 
v_reuseFailAlloc_4859_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4859_, 0, v___x_4854_);
lean_ctor_set(v_reuseFailAlloc_4859_, 1, v_mvarId_4822_);
v___x_4856_ = v_reuseFailAlloc_4859_;
goto v_reusejp_4855_;
}
v_reusejp_4855_:
{
lean_object* v___x_4857_; lean_object* v___x_4858_; 
v___x_4857_ = lean_st_ref_put(v_a_4807_, v___x_4856_);
v___x_4858_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4858_, 0, v___x_4819_);
return v___x_4858_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_popToProcess_x3f___redArg___boxed(lean_object* v_a_4863_, lean_object* v_a_4864_){
_start:
{
lean_object* v_res_4865_; 
v_res_4865_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_popToProcess_x3f___redArg(v_a_4863_);
lean_dec(v_a_4863_);
return v_res_4865_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_popToProcess_x3f(lean_object* v_a_4866_, lean_object* v_a_4867_, lean_object* v_a_4868_, lean_object* v_a_4869_, lean_object* v_a_4870_, lean_object* v_a_4871_, lean_object* v_a_4872_, lean_object* v_a_4873_, lean_object* v_a_4874_, lean_object* v_a_4875_){
_start:
{
lean_object* v___x_4877_; 
v___x_4877_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_popToProcess_x3f___redArg(v_a_4866_);
return v___x_4877_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_popToProcess_x3f___boxed(lean_object* v_a_4878_, lean_object* v_a_4879_, lean_object* v_a_4880_, lean_object* v_a_4881_, lean_object* v_a_4882_, lean_object* v_a_4883_, lean_object* v_a_4884_, lean_object* v_a_4885_, lean_object* v_a_4886_, lean_object* v_a_4887_, lean_object* v_a_4888_){
_start:
{
lean_object* v_res_4889_; 
v_res_4889_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_popToProcess_x3f(v_a_4878_, v_a_4879_, v_a_4880_, v_a_4881_, v_a_4882_, v_a_4883_, v_a_4884_, v_a_4885_, v_a_4886_, v_a_4887_);
lean_dec(v_a_4887_);
lean_dec_ref(v_a_4886_);
lean_dec(v_a_4885_);
lean_dec_ref(v_a_4884_);
lean_dec(v_a_4883_);
lean_dec_ref(v_a_4882_);
lean_dec(v_a_4881_);
lean_dec_ref(v_a_4880_);
lean_dec(v_a_4879_);
lean_dec(v_a_4878_);
return v_res_4889_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqCore(lean_object* v_lhs_4890_, lean_object* v_rhs_4891_, lean_object* v_proof_4892_, uint8_t v_isHEq_4893_, lean_object* v_a_4894_, lean_object* v_a_4895_, lean_object* v_a_4896_, lean_object* v_a_4897_, lean_object* v_a_4898_, lean_object* v_a_4899_, lean_object* v_a_4900_, lean_object* v_a_4901_, lean_object* v_a_4902_, lean_object* v_a_4903_){
_start:
{
lean_object* v___x_4905_; 
v___x_4905_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep(v_lhs_4890_, v_rhs_4891_, v_proof_4892_, v_isHEq_4893_, v_a_4894_, v_a_4895_, v_a_4896_, v_a_4897_, v_a_4898_, v_a_4899_, v_a_4900_, v_a_4901_, v_a_4902_, v_a_4903_);
if (lean_obj_tag(v___x_4905_) == 0)
{
lean_object* v___x_4906_; 
lean_dec_ref_known(v___x_4905_, 1);
lean_inc(v_a_4903_);
lean_inc_ref(v_a_4902_);
lean_inc(v_a_4901_);
lean_inc_ref(v_a_4900_);
lean_inc(v_a_4899_);
lean_inc_ref(v_a_4898_);
lean_inc(v_a_4897_);
lean_inc_ref(v_a_4896_);
lean_inc(v_a_4895_);
lean_inc(v_a_4894_);
v___x_4906_ = lean_grind_process_to_do(v_a_4894_, v_a_4895_, v_a_4896_, v_a_4897_, v_a_4898_, v_a_4899_, v_a_4900_, v_a_4901_, v_a_4902_, v_a_4903_);
return v___x_4906_;
}
else
{
return v___x_4905_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqCore___boxed(lean_object* v_lhs_4907_, lean_object* v_rhs_4908_, lean_object* v_proof_4909_, lean_object* v_isHEq_4910_, lean_object* v_a_4911_, lean_object* v_a_4912_, lean_object* v_a_4913_, lean_object* v_a_4914_, lean_object* v_a_4915_, lean_object* v_a_4916_, lean_object* v_a_4917_, lean_object* v_a_4918_, lean_object* v_a_4919_, lean_object* v_a_4920_, lean_object* v_a_4921_){
_start:
{
uint8_t v_isHEq_boxed_4922_; lean_object* v_res_4923_; 
v_isHEq_boxed_4922_ = lean_unbox(v_isHEq_4910_);
v_res_4923_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqCore(v_lhs_4907_, v_rhs_4908_, v_proof_4909_, v_isHEq_boxed_4922_, v_a_4911_, v_a_4912_, v_a_4913_, v_a_4914_, v_a_4915_, v_a_4916_, v_a_4917_, v_a_4918_, v_a_4919_, v_a_4920_);
lean_dec(v_a_4920_);
lean_dec_ref(v_a_4919_);
lean_dec(v_a_4918_);
lean_dec_ref(v_a_4917_);
lean_dec(v_a_4916_);
lean_dec_ref(v_a_4915_);
lean_dec(v_a_4914_);
lean_dec_ref(v_a_4913_);
lean_dec(v_a_4912_);
lean_dec(v_a_4911_);
return v_res_4923_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEq(lean_object* v_lhs_4924_, lean_object* v_rhs_4925_, lean_object* v_proof_4926_, lean_object* v_a_4927_, lean_object* v_a_4928_, lean_object* v_a_4929_, lean_object* v_a_4930_, lean_object* v_a_4931_, lean_object* v_a_4932_, lean_object* v_a_4933_, lean_object* v_a_4934_, lean_object* v_a_4935_, lean_object* v_a_4936_){
_start:
{
uint8_t v___x_4938_; lean_object* v___x_4939_; 
v___x_4938_ = 0;
v___x_4939_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqCore(v_lhs_4924_, v_rhs_4925_, v_proof_4926_, v___x_4938_, v_a_4927_, v_a_4928_, v_a_4929_, v_a_4930_, v_a_4931_, v_a_4932_, v_a_4933_, v_a_4934_, v_a_4935_, v_a_4936_);
return v___x_4939_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEq___boxed(lean_object* v_lhs_4940_, lean_object* v_rhs_4941_, lean_object* v_proof_4942_, lean_object* v_a_4943_, lean_object* v_a_4944_, lean_object* v_a_4945_, lean_object* v_a_4946_, lean_object* v_a_4947_, lean_object* v_a_4948_, lean_object* v_a_4949_, lean_object* v_a_4950_, lean_object* v_a_4951_, lean_object* v_a_4952_, lean_object* v_a_4953_){
_start:
{
lean_object* v_res_4954_; 
v_res_4954_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEq(v_lhs_4940_, v_rhs_4941_, v_proof_4942_, v_a_4943_, v_a_4944_, v_a_4945_, v_a_4946_, v_a_4947_, v_a_4948_, v_a_4949_, v_a_4950_, v_a_4951_, v_a_4952_);
lean_dec(v_a_4952_);
lean_dec_ref(v_a_4951_);
lean_dec(v_a_4950_);
lean_dec_ref(v_a_4949_);
lean_dec(v_a_4948_);
lean_dec_ref(v_a_4947_);
lean_dec(v_a_4946_);
lean_dec_ref(v_a_4945_);
lean_dec(v_a_4944_);
lean_dec(v_a_4943_);
return v_res_4954_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addHEq(lean_object* v_lhs_4955_, lean_object* v_rhs_4956_, lean_object* v_proof_4957_, lean_object* v_a_4958_, lean_object* v_a_4959_, lean_object* v_a_4960_, lean_object* v_a_4961_, lean_object* v_a_4962_, lean_object* v_a_4963_, lean_object* v_a_4964_, lean_object* v_a_4965_, lean_object* v_a_4966_, lean_object* v_a_4967_){
_start:
{
uint8_t v___x_4969_; lean_object* v___x_4970_; 
v___x_4969_ = 1;
v___x_4970_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqCore(v_lhs_4955_, v_rhs_4956_, v_proof_4957_, v___x_4969_, v_a_4958_, v_a_4959_, v_a_4960_, v_a_4961_, v_a_4962_, v_a_4963_, v_a_4964_, v_a_4965_, v_a_4966_, v_a_4967_);
return v___x_4970_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addHEq___boxed(lean_object* v_lhs_4971_, lean_object* v_rhs_4972_, lean_object* v_proof_4973_, lean_object* v_a_4974_, lean_object* v_a_4975_, lean_object* v_a_4976_, lean_object* v_a_4977_, lean_object* v_a_4978_, lean_object* v_a_4979_, lean_object* v_a_4980_, lean_object* v_a_4981_, lean_object* v_a_4982_, lean_object* v_a_4983_, lean_object* v_a_4984_){
_start:
{
lean_object* v_res_4985_; 
v_res_4985_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addHEq(v_lhs_4971_, v_rhs_4972_, v_proof_4973_, v_a_4974_, v_a_4975_, v_a_4976_, v_a_4977_, v_a_4978_, v_a_4979_, v_a_4980_, v_a_4981_, v_a_4982_, v_a_4983_);
lean_dec(v_a_4983_);
lean_dec_ref(v_a_4982_);
lean_dec(v_a_4981_);
lean_dec_ref(v_a_4980_);
lean_dec(v_a_4979_);
lean_dec_ref(v_a_4978_);
lean_dec(v_a_4977_);
lean_dec_ref(v_a_4976_);
lean_dec(v_a_4975_);
lean_dec(v_a_4974_);
return v_res_4985_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_storeFact___redArg(lean_object* v_fact_4986_, lean_object* v_a_4987_){
_start:
{
lean_object* v___x_4989_; lean_object* v_toGoalState_4990_; lean_object* v_mvarId_4991_; lean_object* v___x_4993_; uint8_t v_isShared_4994_; uint8_t v_isSharedCheck_5032_; 
v___x_4989_ = lean_st_ref_take(v_a_4987_);
v_toGoalState_4990_ = lean_ctor_get(v___x_4989_, 0);
v_mvarId_4991_ = lean_ctor_get(v___x_4989_, 1);
v_isSharedCheck_5032_ = !lean_is_exclusive(v___x_4989_);
if (v_isSharedCheck_5032_ == 0)
{
v___x_4993_ = v___x_4989_;
v_isShared_4994_ = v_isSharedCheck_5032_;
goto v_resetjp_4992_;
}
else
{
lean_inc(v_mvarId_4991_);
lean_inc(v_toGoalState_4990_);
lean_dec(v___x_4989_);
v___x_4993_ = lean_box(0);
v_isShared_4994_ = v_isSharedCheck_5032_;
goto v_resetjp_4992_;
}
v_resetjp_4992_:
{
lean_object* v_nextDeclIdx_4995_; lean_object* v_enodeMap_4996_; lean_object* v_exprs_4997_; lean_object* v_parents_4998_; lean_object* v_congrTable_4999_; lean_object* v_appMap_5000_; lean_object* v_indicesFound_5001_; lean_object* v_toProcess_5002_; lean_object* v_internalizing_5003_; uint8_t v_inconsistent_5004_; lean_object* v_nextIdx_5005_; lean_object* v_newRawFacts_5006_; lean_object* v_facts_5007_; lean_object* v_extThms_5008_; lean_object* v_ematch_5009_; lean_object* v_inj_5010_; lean_object* v_split_5011_; lean_object* v_clean_5012_; lean_object* v_sstates_5013_; lean_object* v_goalStack_5014_; uint64_t v_introBase_5015_; lean_object* v_numIntros_5016_; lean_object* v_relevance_5017_; lean_object* v___x_5019_; uint8_t v_isShared_5020_; uint8_t v_isSharedCheck_5031_; 
v_nextDeclIdx_4995_ = lean_ctor_get(v_toGoalState_4990_, 0);
v_enodeMap_4996_ = lean_ctor_get(v_toGoalState_4990_, 1);
v_exprs_4997_ = lean_ctor_get(v_toGoalState_4990_, 2);
v_parents_4998_ = lean_ctor_get(v_toGoalState_4990_, 3);
v_congrTable_4999_ = lean_ctor_get(v_toGoalState_4990_, 4);
v_appMap_5000_ = lean_ctor_get(v_toGoalState_4990_, 5);
v_indicesFound_5001_ = lean_ctor_get(v_toGoalState_4990_, 6);
v_toProcess_5002_ = lean_ctor_get(v_toGoalState_4990_, 7);
v_internalizing_5003_ = lean_ctor_get(v_toGoalState_4990_, 8);
v_inconsistent_5004_ = lean_ctor_get_uint8(v_toGoalState_4990_, sizeof(void*)*21 + 8);
v_nextIdx_5005_ = lean_ctor_get(v_toGoalState_4990_, 9);
v_newRawFacts_5006_ = lean_ctor_get(v_toGoalState_4990_, 10);
v_facts_5007_ = lean_ctor_get(v_toGoalState_4990_, 11);
v_extThms_5008_ = lean_ctor_get(v_toGoalState_4990_, 12);
v_ematch_5009_ = lean_ctor_get(v_toGoalState_4990_, 13);
v_inj_5010_ = lean_ctor_get(v_toGoalState_4990_, 14);
v_split_5011_ = lean_ctor_get(v_toGoalState_4990_, 15);
v_clean_5012_ = lean_ctor_get(v_toGoalState_4990_, 16);
v_sstates_5013_ = lean_ctor_get(v_toGoalState_4990_, 17);
v_goalStack_5014_ = lean_ctor_get(v_toGoalState_4990_, 18);
v_introBase_5015_ = lean_ctor_get_uint64(v_toGoalState_4990_, sizeof(void*)*21);
v_numIntros_5016_ = lean_ctor_get(v_toGoalState_4990_, 19);
v_relevance_5017_ = lean_ctor_get(v_toGoalState_4990_, 20);
v_isSharedCheck_5031_ = !lean_is_exclusive(v_toGoalState_4990_);
if (v_isSharedCheck_5031_ == 0)
{
v___x_5019_ = v_toGoalState_4990_;
v_isShared_5020_ = v_isSharedCheck_5031_;
goto v_resetjp_5018_;
}
else
{
lean_inc(v_relevance_5017_);
lean_inc(v_numIntros_5016_);
lean_inc(v_goalStack_5014_);
lean_inc(v_sstates_5013_);
lean_inc(v_clean_5012_);
lean_inc(v_split_5011_);
lean_inc(v_inj_5010_);
lean_inc(v_ematch_5009_);
lean_inc(v_extThms_5008_);
lean_inc(v_facts_5007_);
lean_inc(v_newRawFacts_5006_);
lean_inc(v_nextIdx_5005_);
lean_inc(v_internalizing_5003_);
lean_inc(v_toProcess_5002_);
lean_inc(v_indicesFound_5001_);
lean_inc(v_appMap_5000_);
lean_inc(v_congrTable_4999_);
lean_inc(v_parents_4998_);
lean_inc(v_exprs_4997_);
lean_inc(v_enodeMap_4996_);
lean_inc(v_nextDeclIdx_4995_);
lean_dec(v_toGoalState_4990_);
v___x_5019_ = lean_box(0);
v_isShared_5020_ = v_isSharedCheck_5031_;
goto v_resetjp_5018_;
}
v_resetjp_5018_:
{
lean_object* v___x_5021_; lean_object* v___x_5022_; lean_object* v___x_5024_; 
v___x_5021_ = lean_box(0);
v___x_5022_ = l_Lean_PersistentArray_push___redArg(v_facts_5007_, v_fact_4986_);
if (v_isShared_5020_ == 0)
{
lean_ctor_set(v___x_5019_, 11, v___x_5022_);
v___x_5024_ = v___x_5019_;
goto v_reusejp_5023_;
}
else
{
lean_object* v_reuseFailAlloc_5030_; 
v_reuseFailAlloc_5030_ = lean_alloc_ctor(0, 21, 9);
lean_ctor_set(v_reuseFailAlloc_5030_, 0, v_nextDeclIdx_4995_);
lean_ctor_set(v_reuseFailAlloc_5030_, 1, v_enodeMap_4996_);
lean_ctor_set(v_reuseFailAlloc_5030_, 2, v_exprs_4997_);
lean_ctor_set(v_reuseFailAlloc_5030_, 3, v_parents_4998_);
lean_ctor_set(v_reuseFailAlloc_5030_, 4, v_congrTable_4999_);
lean_ctor_set(v_reuseFailAlloc_5030_, 5, v_appMap_5000_);
lean_ctor_set(v_reuseFailAlloc_5030_, 6, v_indicesFound_5001_);
lean_ctor_set(v_reuseFailAlloc_5030_, 7, v_toProcess_5002_);
lean_ctor_set(v_reuseFailAlloc_5030_, 8, v_internalizing_5003_);
lean_ctor_set(v_reuseFailAlloc_5030_, 9, v_nextIdx_5005_);
lean_ctor_set(v_reuseFailAlloc_5030_, 10, v_newRawFacts_5006_);
lean_ctor_set(v_reuseFailAlloc_5030_, 11, v___x_5022_);
lean_ctor_set(v_reuseFailAlloc_5030_, 12, v_extThms_5008_);
lean_ctor_set(v_reuseFailAlloc_5030_, 13, v_ematch_5009_);
lean_ctor_set(v_reuseFailAlloc_5030_, 14, v_inj_5010_);
lean_ctor_set(v_reuseFailAlloc_5030_, 15, v_split_5011_);
lean_ctor_set(v_reuseFailAlloc_5030_, 16, v_clean_5012_);
lean_ctor_set(v_reuseFailAlloc_5030_, 17, v_sstates_5013_);
lean_ctor_set(v_reuseFailAlloc_5030_, 18, v_goalStack_5014_);
lean_ctor_set(v_reuseFailAlloc_5030_, 19, v_numIntros_5016_);
lean_ctor_set(v_reuseFailAlloc_5030_, 20, v_relevance_5017_);
lean_ctor_set_uint8(v_reuseFailAlloc_5030_, sizeof(void*)*21 + 8, v_inconsistent_5004_);
lean_ctor_set_uint64(v_reuseFailAlloc_5030_, sizeof(void*)*21, v_introBase_5015_);
v___x_5024_ = v_reuseFailAlloc_5030_;
goto v_reusejp_5023_;
}
v_reusejp_5023_:
{
lean_object* v___x_5026_; 
if (v_isShared_4994_ == 0)
{
lean_ctor_set(v___x_4993_, 0, v___x_5024_);
v___x_5026_ = v___x_4993_;
goto v_reusejp_5025_;
}
else
{
lean_object* v_reuseFailAlloc_5029_; 
v_reuseFailAlloc_5029_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5029_, 0, v___x_5024_);
lean_ctor_set(v_reuseFailAlloc_5029_, 1, v_mvarId_4991_);
v___x_5026_ = v_reuseFailAlloc_5029_;
goto v_reusejp_5025_;
}
v_reusejp_5025_:
{
lean_object* v___x_5027_; lean_object* v___x_5028_; 
v___x_5027_ = lean_st_ref_put(v_a_4987_, v___x_5026_);
v___x_5028_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5028_, 0, v___x_5021_);
return v___x_5028_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_storeFact___redArg___boxed(lean_object* v_fact_5033_, lean_object* v_a_5034_, lean_object* v_a_5035_){
_start:
{
lean_object* v_res_5036_; 
v_res_5036_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_storeFact___redArg(v_fact_5033_, v_a_5034_);
lean_dec(v_a_5034_);
return v_res_5036_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_storeFact(lean_object* v_fact_5037_, lean_object* v_a_5038_, lean_object* v_a_5039_, lean_object* v_a_5040_, lean_object* v_a_5041_, lean_object* v_a_5042_, lean_object* v_a_5043_, lean_object* v_a_5044_, lean_object* v_a_5045_, lean_object* v_a_5046_, lean_object* v_a_5047_){
_start:
{
lean_object* v___x_5049_; 
v___x_5049_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_storeFact___redArg(v_fact_5037_, v_a_5038_);
return v___x_5049_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_storeFact___boxed(lean_object* v_fact_5050_, lean_object* v_a_5051_, lean_object* v_a_5052_, lean_object* v_a_5053_, lean_object* v_a_5054_, lean_object* v_a_5055_, lean_object* v_a_5056_, lean_object* v_a_5057_, lean_object* v_a_5058_, lean_object* v_a_5059_, lean_object* v_a_5060_, lean_object* v_a_5061_){
_start:
{
lean_object* v_res_5062_; 
v_res_5062_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_storeFact(v_fact_5050_, v_a_5051_, v_a_5052_, v_a_5053_, v_a_5054_, v_a_5055_, v_a_5056_, v_a_5057_, v_a_5058_, v_a_5059_, v_a_5060_);
lean_dec(v_a_5060_);
lean_dec_ref(v_a_5059_);
lean_dec(v_a_5058_);
lean_dec_ref(v_a_5057_);
lean_dec(v_a_5056_);
lean_dec_ref(v_a_5055_);
lean_dec(v_a_5054_);
lean_dec_ref(v_a_5053_);
lean_dec(v_a_5052_);
lean_dec(v_a_5051_);
return v_res_5062_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_addNewEq(lean_object* v_lhs_5063_, lean_object* v_rhs_5064_, lean_object* v_proof_5065_, lean_object* v_generation_5066_, lean_object* v_a_5067_, lean_object* v_a_5068_, lean_object* v_a_5069_, lean_object* v_a_5070_, lean_object* v_a_5071_, lean_object* v_a_5072_, lean_object* v_a_5073_, lean_object* v_a_5074_, lean_object* v_a_5075_, lean_object* v_a_5076_){
_start:
{
lean_object* v___x_5078_; 
lean_inc_ref(v_rhs_5064_);
lean_inc_ref(v_lhs_5063_);
v___x_5078_ = l_Lean_Meta_mkEq(v_lhs_5063_, v_rhs_5064_, v_a_5073_, v_a_5074_, v_a_5075_, v_a_5076_);
if (lean_obj_tag(v___x_5078_) == 0)
{
lean_object* v_a_5079_; lean_object* v___x_5080_; lean_object* v___x_5082_; uint8_t v_isShared_5083_; uint8_t v_isSharedCheck_5090_; 
v_a_5079_ = lean_ctor_get(v___x_5078_, 0);
lean_inc_n(v_a_5079_, 2);
lean_dec_ref_known(v___x_5078_, 1);
v___x_5080_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_storeFact___redArg(v_a_5079_, v_a_5067_);
v_isSharedCheck_5090_ = !lean_is_exclusive(v___x_5080_);
if (v_isSharedCheck_5090_ == 0)
{
lean_object* v_unused_5091_; 
v_unused_5091_ = lean_ctor_get(v___x_5080_, 0);
lean_dec(v_unused_5091_);
v___x_5082_ = v___x_5080_;
v_isShared_5083_ = v_isSharedCheck_5090_;
goto v_resetjp_5081_;
}
else
{
lean_dec(v___x_5080_);
v___x_5082_ = lean_box(0);
v_isShared_5083_ = v_isSharedCheck_5090_;
goto v_resetjp_5081_;
}
v_resetjp_5081_:
{
lean_object* v___x_5085_; 
if (v_isShared_5083_ == 0)
{
lean_ctor_set_tag(v___x_5082_, 1);
lean_ctor_set(v___x_5082_, 0, v_a_5079_);
v___x_5085_ = v___x_5082_;
goto v_reusejp_5084_;
}
else
{
lean_object* v_reuseFailAlloc_5089_; 
v_reuseFailAlloc_5089_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5089_, 0, v_a_5079_);
v___x_5085_ = v_reuseFailAlloc_5089_;
goto v_reusejp_5084_;
}
v_reusejp_5084_:
{
lean_object* v___x_5086_; 
lean_inc(v_a_5076_);
lean_inc_ref(v_a_5075_);
lean_inc(v_a_5074_);
lean_inc_ref(v_a_5073_);
lean_inc(v_a_5072_);
lean_inc_ref(v_a_5071_);
lean_inc(v_a_5070_);
lean_inc_ref(v_a_5069_);
lean_inc(v_a_5068_);
lean_inc(v_a_5067_);
lean_inc_ref(v___x_5085_);
lean_inc(v_generation_5066_);
lean_inc_ref(v_lhs_5063_);
v___x_5086_ = lean_grind_internalize(v_lhs_5063_, v_generation_5066_, v___x_5085_, v_a_5067_, v_a_5068_, v_a_5069_, v_a_5070_, v_a_5071_, v_a_5072_, v_a_5073_, v_a_5074_, v_a_5075_, v_a_5076_);
if (lean_obj_tag(v___x_5086_) == 0)
{
lean_object* v___x_5087_; 
lean_dec_ref_known(v___x_5086_, 1);
lean_inc(v_a_5076_);
lean_inc_ref(v_a_5075_);
lean_inc(v_a_5074_);
lean_inc_ref(v_a_5073_);
lean_inc(v_a_5072_);
lean_inc_ref(v_a_5071_);
lean_inc(v_a_5070_);
lean_inc_ref(v_a_5069_);
lean_inc(v_a_5068_);
lean_inc(v_a_5067_);
lean_inc_ref(v_rhs_5064_);
v___x_5087_ = lean_grind_internalize(v_rhs_5064_, v_generation_5066_, v___x_5085_, v_a_5067_, v_a_5068_, v_a_5069_, v_a_5070_, v_a_5071_, v_a_5072_, v_a_5073_, v_a_5074_, v_a_5075_, v_a_5076_);
if (lean_obj_tag(v___x_5087_) == 0)
{
lean_object* v___x_5088_; 
lean_dec_ref_known(v___x_5087_, 1);
v___x_5088_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEq(v_lhs_5063_, v_rhs_5064_, v_proof_5065_, v_a_5067_, v_a_5068_, v_a_5069_, v_a_5070_, v_a_5071_, v_a_5072_, v_a_5073_, v_a_5074_, v_a_5075_, v_a_5076_);
return v___x_5088_;
}
else
{
lean_dec_ref(v_proof_5065_);
lean_dec_ref(v_rhs_5064_);
lean_dec_ref(v_lhs_5063_);
return v___x_5087_;
}
}
else
{
lean_dec_ref(v___x_5085_);
lean_dec(v_generation_5066_);
lean_dec_ref(v_proof_5065_);
lean_dec_ref(v_rhs_5064_);
lean_dec_ref(v_lhs_5063_);
return v___x_5086_;
}
}
}
}
else
{
lean_object* v_a_5092_; lean_object* v___x_5094_; uint8_t v_isShared_5095_; uint8_t v_isSharedCheck_5099_; 
lean_dec(v_generation_5066_);
lean_dec_ref(v_proof_5065_);
lean_dec_ref(v_rhs_5064_);
lean_dec_ref(v_lhs_5063_);
v_a_5092_ = lean_ctor_get(v___x_5078_, 0);
v_isSharedCheck_5099_ = !lean_is_exclusive(v___x_5078_);
if (v_isSharedCheck_5099_ == 0)
{
v___x_5094_ = v___x_5078_;
v_isShared_5095_ = v_isSharedCheck_5099_;
goto v_resetjp_5093_;
}
else
{
lean_inc(v_a_5092_);
lean_dec(v___x_5078_);
v___x_5094_ = lean_box(0);
v_isShared_5095_ = v_isSharedCheck_5099_;
goto v_resetjp_5093_;
}
v_resetjp_5093_:
{
lean_object* v___x_5097_; 
if (v_isShared_5095_ == 0)
{
v___x_5097_ = v___x_5094_;
goto v_reusejp_5096_;
}
else
{
lean_object* v_reuseFailAlloc_5098_; 
v_reuseFailAlloc_5098_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5098_, 0, v_a_5092_);
v___x_5097_ = v_reuseFailAlloc_5098_;
goto v_reusejp_5096_;
}
v_reusejp_5096_:
{
return v___x_5097_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_addNewEq___boxed(lean_object* v_lhs_5100_, lean_object* v_rhs_5101_, lean_object* v_proof_5102_, lean_object* v_generation_5103_, lean_object* v_a_5104_, lean_object* v_a_5105_, lean_object* v_a_5106_, lean_object* v_a_5107_, lean_object* v_a_5108_, lean_object* v_a_5109_, lean_object* v_a_5110_, lean_object* v_a_5111_, lean_object* v_a_5112_, lean_object* v_a_5113_, lean_object* v_a_5114_){
_start:
{
lean_object* v_res_5115_; 
v_res_5115_ = l_Lean_Meta_Grind_addNewEq(v_lhs_5100_, v_rhs_5101_, v_proof_5102_, v_generation_5103_, v_a_5104_, v_a_5105_, v_a_5106_, v_a_5107_, v_a_5108_, v_a_5109_, v_a_5110_, v_a_5111_, v_a_5112_, v_a_5113_);
lean_dec(v_a_5113_);
lean_dec_ref(v_a_5112_);
lean_dec(v_a_5111_);
lean_dec_ref(v_a_5110_);
lean_dec(v_a_5109_);
lean_dec_ref(v_a_5108_);
lean_dec(v_a_5107_);
lean_dec_ref(v_a_5106_);
lean_dec(v_a_5105_);
lean_dec(v_a_5104_);
return v_res_5115_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep_goFact(lean_object* v_proof_5116_, lean_object* v_generation_5117_, lean_object* v_p_5118_, uint8_t v_isNeg_5119_, lean_object* v_a_5120_, lean_object* v_a_5121_, lean_object* v_a_5122_, lean_object* v_a_5123_, lean_object* v_a_5124_, lean_object* v_a_5125_, lean_object* v_a_5126_, lean_object* v_a_5127_, lean_object* v_a_5128_, lean_object* v_a_5129_){
_start:
{
lean_object* v___x_5131_; lean_object* v___x_5132_; 
v___x_5131_ = lean_box(0);
lean_inc(v_a_5129_);
lean_inc_ref(v_a_5128_);
lean_inc(v_a_5127_);
lean_inc_ref(v_a_5126_);
lean_inc(v_a_5125_);
lean_inc_ref(v_a_5124_);
lean_inc(v_a_5123_);
lean_inc_ref(v_a_5122_);
lean_inc(v_a_5121_);
lean_inc(v_a_5120_);
lean_inc_ref(v_p_5118_);
v___x_5132_ = lean_grind_internalize(v_p_5118_, v_generation_5117_, v___x_5131_, v_a_5120_, v_a_5121_, v_a_5122_, v_a_5123_, v_a_5124_, v_a_5125_, v_a_5126_, v_a_5127_, v_a_5128_, v_a_5129_);
if (lean_obj_tag(v___x_5132_) == 0)
{
lean_dec_ref_known(v___x_5132_, 1);
if (v_isNeg_5119_ == 0)
{
lean_object* v___x_5133_; 
v___x_5133_ = l_Lean_Meta_Sym_getTrueExpr___redArg(v_a_5124_);
if (lean_obj_tag(v___x_5133_) == 0)
{
lean_object* v_a_5134_; lean_object* v___x_5135_; 
v_a_5134_ = lean_ctor_get(v___x_5133_, 0);
lean_inc(v_a_5134_);
lean_dec_ref_known(v___x_5133_, 1);
v___x_5135_ = l_Lean_Meta_mkEqTrue(v_proof_5116_, v_a_5126_, v_a_5127_, v_a_5128_, v_a_5129_);
if (lean_obj_tag(v___x_5135_) == 0)
{
lean_object* v_a_5136_; lean_object* v___x_5137_; 
v_a_5136_ = lean_ctor_get(v___x_5135_, 0);
lean_inc(v_a_5136_);
lean_dec_ref_known(v___x_5135_, 1);
v___x_5137_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEq(v_p_5118_, v_a_5134_, v_a_5136_, v_a_5120_, v_a_5121_, v_a_5122_, v_a_5123_, v_a_5124_, v_a_5125_, v_a_5126_, v_a_5127_, v_a_5128_, v_a_5129_);
return v___x_5137_;
}
else
{
lean_object* v_a_5138_; lean_object* v___x_5140_; uint8_t v_isShared_5141_; uint8_t v_isSharedCheck_5145_; 
lean_dec(v_a_5134_);
lean_dec_ref(v_p_5118_);
v_a_5138_ = lean_ctor_get(v___x_5135_, 0);
v_isSharedCheck_5145_ = !lean_is_exclusive(v___x_5135_);
if (v_isSharedCheck_5145_ == 0)
{
v___x_5140_ = v___x_5135_;
v_isShared_5141_ = v_isSharedCheck_5145_;
goto v_resetjp_5139_;
}
else
{
lean_inc(v_a_5138_);
lean_dec(v___x_5135_);
v___x_5140_ = lean_box(0);
v_isShared_5141_ = v_isSharedCheck_5145_;
goto v_resetjp_5139_;
}
v_resetjp_5139_:
{
lean_object* v___x_5143_; 
if (v_isShared_5141_ == 0)
{
v___x_5143_ = v___x_5140_;
goto v_reusejp_5142_;
}
else
{
lean_object* v_reuseFailAlloc_5144_; 
v_reuseFailAlloc_5144_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5144_, 0, v_a_5138_);
v___x_5143_ = v_reuseFailAlloc_5144_;
goto v_reusejp_5142_;
}
v_reusejp_5142_:
{
return v___x_5143_;
}
}
}
}
else
{
lean_object* v_a_5146_; lean_object* v___x_5148_; uint8_t v_isShared_5149_; uint8_t v_isSharedCheck_5153_; 
lean_dec_ref(v_p_5118_);
lean_dec_ref(v_proof_5116_);
v_a_5146_ = lean_ctor_get(v___x_5133_, 0);
v_isSharedCheck_5153_ = !lean_is_exclusive(v___x_5133_);
if (v_isSharedCheck_5153_ == 0)
{
v___x_5148_ = v___x_5133_;
v_isShared_5149_ = v_isSharedCheck_5153_;
goto v_resetjp_5147_;
}
else
{
lean_inc(v_a_5146_);
lean_dec(v___x_5133_);
v___x_5148_ = lean_box(0);
v_isShared_5149_ = v_isSharedCheck_5153_;
goto v_resetjp_5147_;
}
v_resetjp_5147_:
{
lean_object* v___x_5151_; 
if (v_isShared_5149_ == 0)
{
v___x_5151_ = v___x_5148_;
goto v_reusejp_5150_;
}
else
{
lean_object* v_reuseFailAlloc_5152_; 
v_reuseFailAlloc_5152_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5152_, 0, v_a_5146_);
v___x_5151_ = v_reuseFailAlloc_5152_;
goto v_reusejp_5150_;
}
v_reusejp_5150_:
{
return v___x_5151_;
}
}
}
}
else
{
lean_object* v___x_5154_; 
v___x_5154_ = l_Lean_Meta_Sym_getFalseExpr___redArg(v_a_5124_);
if (lean_obj_tag(v___x_5154_) == 0)
{
lean_object* v_a_5155_; lean_object* v___x_5156_; 
v_a_5155_ = lean_ctor_get(v___x_5154_, 0);
lean_inc(v_a_5155_);
lean_dec_ref_known(v___x_5154_, 1);
v___x_5156_ = l_Lean_Meta_mkEqFalse(v_proof_5116_, v_a_5126_, v_a_5127_, v_a_5128_, v_a_5129_);
if (lean_obj_tag(v___x_5156_) == 0)
{
lean_object* v_a_5157_; lean_object* v___x_5158_; 
v_a_5157_ = lean_ctor_get(v___x_5156_, 0);
lean_inc(v_a_5157_);
lean_dec_ref_known(v___x_5156_, 1);
v___x_5158_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEq(v_p_5118_, v_a_5155_, v_a_5157_, v_a_5120_, v_a_5121_, v_a_5122_, v_a_5123_, v_a_5124_, v_a_5125_, v_a_5126_, v_a_5127_, v_a_5128_, v_a_5129_);
return v___x_5158_;
}
else
{
lean_object* v_a_5159_; lean_object* v___x_5161_; uint8_t v_isShared_5162_; uint8_t v_isSharedCheck_5166_; 
lean_dec(v_a_5155_);
lean_dec_ref(v_p_5118_);
v_a_5159_ = lean_ctor_get(v___x_5156_, 0);
v_isSharedCheck_5166_ = !lean_is_exclusive(v___x_5156_);
if (v_isSharedCheck_5166_ == 0)
{
v___x_5161_ = v___x_5156_;
v_isShared_5162_ = v_isSharedCheck_5166_;
goto v_resetjp_5160_;
}
else
{
lean_inc(v_a_5159_);
lean_dec(v___x_5156_);
v___x_5161_ = lean_box(0);
v_isShared_5162_ = v_isSharedCheck_5166_;
goto v_resetjp_5160_;
}
v_resetjp_5160_:
{
lean_object* v___x_5164_; 
if (v_isShared_5162_ == 0)
{
v___x_5164_ = v___x_5161_;
goto v_reusejp_5163_;
}
else
{
lean_object* v_reuseFailAlloc_5165_; 
v_reuseFailAlloc_5165_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5165_, 0, v_a_5159_);
v___x_5164_ = v_reuseFailAlloc_5165_;
goto v_reusejp_5163_;
}
v_reusejp_5163_:
{
return v___x_5164_;
}
}
}
}
else
{
lean_object* v_a_5167_; lean_object* v___x_5169_; uint8_t v_isShared_5170_; uint8_t v_isSharedCheck_5174_; 
lean_dec_ref(v_p_5118_);
lean_dec_ref(v_proof_5116_);
v_a_5167_ = lean_ctor_get(v___x_5154_, 0);
v_isSharedCheck_5174_ = !lean_is_exclusive(v___x_5154_);
if (v_isSharedCheck_5174_ == 0)
{
v___x_5169_ = v___x_5154_;
v_isShared_5170_ = v_isSharedCheck_5174_;
goto v_resetjp_5168_;
}
else
{
lean_inc(v_a_5167_);
lean_dec(v___x_5154_);
v___x_5169_ = lean_box(0);
v_isShared_5170_ = v_isSharedCheck_5174_;
goto v_resetjp_5168_;
}
v_resetjp_5168_:
{
lean_object* v___x_5172_; 
if (v_isShared_5170_ == 0)
{
v___x_5172_ = v___x_5169_;
goto v_reusejp_5171_;
}
else
{
lean_object* v_reuseFailAlloc_5173_; 
v_reuseFailAlloc_5173_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5173_, 0, v_a_5167_);
v___x_5172_ = v_reuseFailAlloc_5173_;
goto v_reusejp_5171_;
}
v_reusejp_5171_:
{
return v___x_5172_;
}
}
}
}
}
else
{
lean_dec_ref(v_p_5118_);
lean_dec_ref(v_proof_5116_);
return v___x_5132_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep_goFact___boxed(lean_object* v_proof_5175_, lean_object* v_generation_5176_, lean_object* v_p_5177_, lean_object* v_isNeg_5178_, lean_object* v_a_5179_, lean_object* v_a_5180_, lean_object* v_a_5181_, lean_object* v_a_5182_, lean_object* v_a_5183_, lean_object* v_a_5184_, lean_object* v_a_5185_, lean_object* v_a_5186_, lean_object* v_a_5187_, lean_object* v_a_5188_, lean_object* v_a_5189_){
_start:
{
uint8_t v_isNeg_boxed_5190_; lean_object* v_res_5191_; 
v_isNeg_boxed_5190_ = lean_unbox(v_isNeg_5178_);
v_res_5191_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep_goFact(v_proof_5175_, v_generation_5176_, v_p_5177_, v_isNeg_boxed_5190_, v_a_5179_, v_a_5180_, v_a_5181_, v_a_5182_, v_a_5183_, v_a_5184_, v_a_5185_, v_a_5186_, v_a_5187_, v_a_5188_);
lean_dec(v_a_5188_);
lean_dec_ref(v_a_5187_);
lean_dec(v_a_5186_);
lean_dec_ref(v_a_5185_);
lean_dec(v_a_5184_);
lean_dec_ref(v_a_5183_);
lean_dec(v_a_5182_);
lean_dec_ref(v_a_5181_);
lean_dec(v_a_5180_);
lean_dec(v_a_5179_);
return v_res_5191_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep_goEq(lean_object* v_proof_5192_, lean_object* v_generation_5193_, lean_object* v_p_5194_, lean_object* v_lhs_5195_, lean_object* v_rhs_5196_, uint8_t v_isNeg_5197_, uint8_t v_isHEq_5198_, lean_object* v_a_5199_, lean_object* v_a_5200_, lean_object* v_a_5201_, lean_object* v_a_5202_, lean_object* v_a_5203_, lean_object* v_a_5204_, lean_object* v_a_5205_, lean_object* v_a_5206_, lean_object* v_a_5207_, lean_object* v_a_5208_){
_start:
{
if (v_isNeg_5197_ == 0)
{
lean_object* v___x_5210_; lean_object* v___x_5211_; 
lean_inc_ref(v_p_5194_);
v___x_5210_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5210_, 0, v_p_5194_);
lean_inc(v_a_5208_);
lean_inc_ref(v_a_5207_);
lean_inc(v_a_5206_);
lean_inc_ref(v_a_5205_);
lean_inc(v_a_5204_);
lean_inc_ref(v_a_5203_);
lean_inc(v_a_5202_);
lean_inc_ref(v_a_5201_);
lean_inc(v_a_5200_);
lean_inc(v_a_5199_);
lean_inc_ref(v___x_5210_);
lean_inc(v_generation_5193_);
lean_inc_ref(v_lhs_5195_);
v___x_5211_ = lean_grind_internalize(v_lhs_5195_, v_generation_5193_, v___x_5210_, v_a_5199_, v_a_5200_, v_a_5201_, v_a_5202_, v_a_5203_, v_a_5204_, v_a_5205_, v_a_5206_, v_a_5207_, v_a_5208_);
if (lean_obj_tag(v___x_5211_) == 0)
{
lean_object* v___x_5212_; 
lean_dec_ref_known(v___x_5211_, 1);
lean_inc(v_a_5208_);
lean_inc_ref(v_a_5207_);
lean_inc(v_a_5206_);
lean_inc_ref(v_a_5205_);
lean_inc(v_a_5204_);
lean_inc_ref(v_a_5203_);
lean_inc(v_a_5202_);
lean_inc_ref(v_a_5201_);
lean_inc(v_a_5200_);
lean_inc(v_a_5199_);
lean_inc_ref(v_rhs_5196_);
v___x_5212_ = lean_grind_internalize(v_rhs_5196_, v_generation_5193_, v___x_5210_, v_a_5199_, v_a_5200_, v_a_5201_, v_a_5202_, v_a_5203_, v_a_5204_, v_a_5205_, v_a_5206_, v_a_5207_, v_a_5208_);
if (lean_obj_tag(v___x_5212_) == 0)
{
lean_object* v___x_5213_; lean_object* v___x_5214_; 
lean_dec_ref_known(v___x_5212_, 1);
v___x_5213_ = lean_box(0);
v___x_5214_ = l_Lean_Meta_Grind_Solvers_internalize(v_p_5194_, v___x_5213_, v_a_5199_, v_a_5200_, v_a_5201_, v_a_5202_, v_a_5203_, v_a_5204_, v_a_5205_, v_a_5206_, v_a_5207_, v_a_5208_);
if (lean_obj_tag(v___x_5214_) == 0)
{
lean_object* v___x_5215_; 
lean_dec_ref_known(v___x_5214_, 1);
v___x_5215_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqCore(v_lhs_5195_, v_rhs_5196_, v_proof_5192_, v_isHEq_5198_, v_a_5199_, v_a_5200_, v_a_5201_, v_a_5202_, v_a_5203_, v_a_5204_, v_a_5205_, v_a_5206_, v_a_5207_, v_a_5208_);
return v___x_5215_;
}
else
{
lean_dec_ref(v_rhs_5196_);
lean_dec_ref(v_lhs_5195_);
lean_dec_ref(v_proof_5192_);
return v___x_5214_;
}
}
else
{
lean_dec_ref(v_rhs_5196_);
lean_dec_ref(v_lhs_5195_);
lean_dec_ref(v_p_5194_);
lean_dec_ref(v_proof_5192_);
return v___x_5212_;
}
}
else
{
lean_dec_ref_known(v___x_5210_, 1);
lean_dec_ref(v_rhs_5196_);
lean_dec_ref(v_lhs_5195_);
lean_dec_ref(v_p_5194_);
lean_dec(v_generation_5193_);
lean_dec_ref(v_proof_5192_);
return v___x_5211_;
}
}
else
{
lean_object* v___x_5216_; lean_object* v___x_5217_; 
lean_dec_ref(v_rhs_5196_);
lean_dec_ref(v_lhs_5195_);
v___x_5216_ = lean_box(0);
lean_inc(v_a_5208_);
lean_inc_ref(v_a_5207_);
lean_inc(v_a_5206_);
lean_inc_ref(v_a_5205_);
lean_inc(v_a_5204_);
lean_inc_ref(v_a_5203_);
lean_inc(v_a_5202_);
lean_inc_ref(v_a_5201_);
lean_inc(v_a_5200_);
lean_inc(v_a_5199_);
lean_inc_ref(v_p_5194_);
v___x_5217_ = lean_grind_internalize(v_p_5194_, v_generation_5193_, v___x_5216_, v_a_5199_, v_a_5200_, v_a_5201_, v_a_5202_, v_a_5203_, v_a_5204_, v_a_5205_, v_a_5206_, v_a_5207_, v_a_5208_);
if (lean_obj_tag(v___x_5217_) == 0)
{
lean_object* v___x_5218_; 
lean_dec_ref_known(v___x_5217_, 1);
v___x_5218_ = l_Lean_Meta_Sym_getFalseExpr___redArg(v_a_5203_);
if (lean_obj_tag(v___x_5218_) == 0)
{
lean_object* v_a_5219_; lean_object* v___x_5220_; 
v_a_5219_ = lean_ctor_get(v___x_5218_, 0);
lean_inc(v_a_5219_);
lean_dec_ref_known(v___x_5218_, 1);
v___x_5220_ = l_Lean_Meta_mkEqFalse(v_proof_5192_, v_a_5205_, v_a_5206_, v_a_5207_, v_a_5208_);
if (lean_obj_tag(v___x_5220_) == 0)
{
lean_object* v_a_5221_; lean_object* v___x_5222_; 
v_a_5221_ = lean_ctor_get(v___x_5220_, 0);
lean_inc(v_a_5221_);
lean_dec_ref_known(v___x_5220_, 1);
v___x_5222_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEq(v_p_5194_, v_a_5219_, v_a_5221_, v_a_5199_, v_a_5200_, v_a_5201_, v_a_5202_, v_a_5203_, v_a_5204_, v_a_5205_, v_a_5206_, v_a_5207_, v_a_5208_);
return v___x_5222_;
}
else
{
lean_object* v_a_5223_; lean_object* v___x_5225_; uint8_t v_isShared_5226_; uint8_t v_isSharedCheck_5230_; 
lean_dec(v_a_5219_);
lean_dec_ref(v_p_5194_);
v_a_5223_ = lean_ctor_get(v___x_5220_, 0);
v_isSharedCheck_5230_ = !lean_is_exclusive(v___x_5220_);
if (v_isSharedCheck_5230_ == 0)
{
v___x_5225_ = v___x_5220_;
v_isShared_5226_ = v_isSharedCheck_5230_;
goto v_resetjp_5224_;
}
else
{
lean_inc(v_a_5223_);
lean_dec(v___x_5220_);
v___x_5225_ = lean_box(0);
v_isShared_5226_ = v_isSharedCheck_5230_;
goto v_resetjp_5224_;
}
v_resetjp_5224_:
{
lean_object* v___x_5228_; 
if (v_isShared_5226_ == 0)
{
v___x_5228_ = v___x_5225_;
goto v_reusejp_5227_;
}
else
{
lean_object* v_reuseFailAlloc_5229_; 
v_reuseFailAlloc_5229_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5229_, 0, v_a_5223_);
v___x_5228_ = v_reuseFailAlloc_5229_;
goto v_reusejp_5227_;
}
v_reusejp_5227_:
{
return v___x_5228_;
}
}
}
}
else
{
lean_object* v_a_5231_; lean_object* v___x_5233_; uint8_t v_isShared_5234_; uint8_t v_isSharedCheck_5238_; 
lean_dec_ref(v_p_5194_);
lean_dec_ref(v_proof_5192_);
v_a_5231_ = lean_ctor_get(v___x_5218_, 0);
v_isSharedCheck_5238_ = !lean_is_exclusive(v___x_5218_);
if (v_isSharedCheck_5238_ == 0)
{
v___x_5233_ = v___x_5218_;
v_isShared_5234_ = v_isSharedCheck_5238_;
goto v_resetjp_5232_;
}
else
{
lean_inc(v_a_5231_);
lean_dec(v___x_5218_);
v___x_5233_ = lean_box(0);
v_isShared_5234_ = v_isSharedCheck_5238_;
goto v_resetjp_5232_;
}
v_resetjp_5232_:
{
lean_object* v___x_5236_; 
if (v_isShared_5234_ == 0)
{
v___x_5236_ = v___x_5233_;
goto v_reusejp_5235_;
}
else
{
lean_object* v_reuseFailAlloc_5237_; 
v_reuseFailAlloc_5237_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5237_, 0, v_a_5231_);
v___x_5236_ = v_reuseFailAlloc_5237_;
goto v_reusejp_5235_;
}
v_reusejp_5235_:
{
return v___x_5236_;
}
}
}
}
else
{
lean_dec_ref(v_p_5194_);
lean_dec_ref(v_proof_5192_);
return v___x_5217_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep_goEq___boxed(lean_object** _args){
lean_object* v_proof_5239_ = _args[0];
lean_object* v_generation_5240_ = _args[1];
lean_object* v_p_5241_ = _args[2];
lean_object* v_lhs_5242_ = _args[3];
lean_object* v_rhs_5243_ = _args[4];
lean_object* v_isNeg_5244_ = _args[5];
lean_object* v_isHEq_5245_ = _args[6];
lean_object* v_a_5246_ = _args[7];
lean_object* v_a_5247_ = _args[8];
lean_object* v_a_5248_ = _args[9];
lean_object* v_a_5249_ = _args[10];
lean_object* v_a_5250_ = _args[11];
lean_object* v_a_5251_ = _args[12];
lean_object* v_a_5252_ = _args[13];
lean_object* v_a_5253_ = _args[14];
lean_object* v_a_5254_ = _args[15];
lean_object* v_a_5255_ = _args[16];
lean_object* v_a_5256_ = _args[17];
_start:
{
uint8_t v_isNeg_boxed_5257_; uint8_t v_isHEq_boxed_5258_; lean_object* v_res_5259_; 
v_isNeg_boxed_5257_ = lean_unbox(v_isNeg_5244_);
v_isHEq_boxed_5258_ = lean_unbox(v_isHEq_5245_);
v_res_5259_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep_goEq(v_proof_5239_, v_generation_5240_, v_p_5241_, v_lhs_5242_, v_rhs_5243_, v_isNeg_boxed_5257_, v_isHEq_boxed_5258_, v_a_5246_, v_a_5247_, v_a_5248_, v_a_5249_, v_a_5250_, v_a_5251_, v_a_5252_, v_a_5253_, v_a_5254_, v_a_5255_);
lean_dec(v_a_5255_);
lean_dec_ref(v_a_5254_);
lean_dec(v_a_5253_);
lean_dec_ref(v_a_5252_);
lean_dec(v_a_5251_);
lean_dec_ref(v_a_5250_);
lean_dec(v_a_5249_);
lean_dec_ref(v_a_5248_);
lean_dec(v_a_5247_);
lean_dec(v_a_5246_);
return v_res_5259_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep_go(lean_object* v_proof_5263_, lean_object* v_generation_5264_, lean_object* v_p_5265_, uint8_t v_isNeg_5266_, lean_object* v_a_5267_, lean_object* v_a_5268_, lean_object* v_a_5269_, lean_object* v_a_5270_, lean_object* v_a_5271_, lean_object* v_a_5272_, lean_object* v_a_5273_, lean_object* v_a_5274_, lean_object* v_a_5275_, lean_object* v_a_5276_){
_start:
{
lean_object* v___x_5278_; 
lean_inc_ref(v_p_5265_);
v___x_5278_ = l_Lean_Meta_instantiateMVarsIfMVarApp___redArg(v_p_5265_, v_a_5274_);
if (lean_obj_tag(v___x_5278_) == 0)
{
lean_object* v_a_5279_; lean_object* v___x_5280_; uint8_t v___x_5281_; 
v_a_5279_ = lean_ctor_get(v___x_5278_, 0);
lean_inc(v_a_5279_);
lean_dec_ref_known(v___x_5278_, 1);
v___x_5280_ = l_Lean_Expr_cleanupAnnotations(v_a_5279_);
lean_dec(v_a_5279_);
v___x_5281_ = l_Lean_Expr_isApp(v___x_5280_);
if (v___x_5281_ == 0)
{
lean_object* v___x_5282_; 
lean_dec_ref(v___x_5280_);
v___x_5282_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep_goFact(v_proof_5263_, v_generation_5264_, v_p_5265_, v_isNeg_5266_, v_a_5267_, v_a_5268_, v_a_5269_, v_a_5270_, v_a_5271_, v_a_5272_, v_a_5273_, v_a_5274_, v_a_5275_, v_a_5276_);
return v___x_5282_;
}
else
{
lean_object* v___x_5283_; uint8_t v___x_5284_; 
v___x_5283_ = l_Lean_Expr_appFnCleanup___redArg(v___x_5280_);
v___x_5284_ = l_Lean_Expr_isApp(v___x_5283_);
if (v___x_5284_ == 0)
{
lean_object* v___x_5285_; 
lean_dec_ref(v___x_5283_);
lean_dec_ref(v___x_5280_);
v___x_5285_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep_goFact(v_proof_5263_, v_generation_5264_, v_p_5265_, v_isNeg_5266_, v_a_5267_, v_a_5268_, v_a_5269_, v_a_5270_, v_a_5271_, v_a_5272_, v_a_5273_, v_a_5274_, v_a_5275_, v_a_5276_);
return v___x_5285_;
}
else
{
lean_object* v___x_5286_; uint8_t v___x_5287_; 
v___x_5286_ = l_Lean_Expr_appFnCleanup___redArg(v___x_5283_);
v___x_5287_ = l_Lean_Expr_isApp(v___x_5286_);
if (v___x_5287_ == 0)
{
lean_object* v___x_5288_; 
lean_dec_ref(v___x_5286_);
lean_dec_ref(v___x_5283_);
lean_dec_ref(v___x_5280_);
v___x_5288_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep_goFact(v_proof_5263_, v_generation_5264_, v_p_5265_, v_isNeg_5266_, v_a_5267_, v_a_5268_, v_a_5269_, v_a_5270_, v_a_5271_, v_a_5272_, v_a_5273_, v_a_5274_, v_a_5275_, v_a_5276_);
return v___x_5288_;
}
else
{
lean_object* v_arg_5289_; lean_object* v_arg_5290_; lean_object* v___x_5291_; lean_object* v___x_5292_; uint8_t v___x_5293_; 
v_arg_5289_ = lean_ctor_get(v___x_5280_, 1);
lean_inc_ref(v_arg_5289_);
lean_dec_ref(v___x_5280_);
v_arg_5290_ = lean_ctor_get(v___x_5286_, 1);
lean_inc_ref(v_arg_5290_);
v___x_5291_ = l_Lean_Expr_appFnCleanup___redArg(v___x_5286_);
lean_dec_ref(v___x_5286_);
v___x_5292_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep_updateRoots_spec__2___flat___redArg___closed__1));
v___x_5293_ = l_Lean_Expr_isConstOf(v___x_5291_, v___x_5292_);
if (v___x_5293_ == 0)
{
uint8_t v___x_5294_; 
lean_dec_ref(v___x_5283_);
v___x_5294_ = l_Lean_Expr_isApp(v___x_5291_);
if (v___x_5294_ == 0)
{
lean_object* v___x_5295_; 
lean_dec_ref(v___x_5291_);
lean_dec_ref(v_arg_5290_);
lean_dec_ref(v_arg_5289_);
v___x_5295_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep_goFact(v_proof_5263_, v_generation_5264_, v_p_5265_, v_isNeg_5266_, v_a_5267_, v_a_5268_, v_a_5269_, v_a_5270_, v_a_5271_, v_a_5272_, v_a_5273_, v_a_5274_, v_a_5275_, v_a_5276_);
return v___x_5295_;
}
else
{
lean_object* v___x_5296_; lean_object* v___x_5297_; uint8_t v___x_5298_; 
v___x_5296_ = l_Lean_Expr_appFnCleanup___redArg(v___x_5291_);
lean_dec_ref(v___x_5291_);
v___x_5297_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep_go___closed__1));
v___x_5298_ = l_Lean_Expr_isConstOf(v___x_5296_, v___x_5297_);
lean_dec_ref(v___x_5296_);
if (v___x_5298_ == 0)
{
lean_object* v___x_5299_; 
lean_dec_ref(v_arg_5290_);
lean_dec_ref(v_arg_5289_);
v___x_5299_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep_goFact(v_proof_5263_, v_generation_5264_, v_p_5265_, v_isNeg_5266_, v_a_5267_, v_a_5268_, v_a_5269_, v_a_5270_, v_a_5271_, v_a_5272_, v_a_5273_, v_a_5274_, v_a_5275_, v_a_5276_);
return v___x_5299_;
}
else
{
lean_object* v___x_5300_; 
v___x_5300_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep_goEq(v_proof_5263_, v_generation_5264_, v_p_5265_, v_arg_5290_, v_arg_5289_, v_isNeg_5266_, v___x_5298_, v_a_5267_, v_a_5268_, v_a_5269_, v_a_5270_, v_a_5271_, v_a_5272_, v_a_5273_, v_a_5274_, v_a_5275_, v_a_5276_);
return v___x_5300_;
}
}
}
else
{
uint8_t v___x_5301_; 
lean_dec_ref(v___x_5291_);
v___x_5301_ = l_Lean_Expr_isProp(v_arg_5290_);
lean_dec_ref(v_arg_5290_);
if (v___x_5301_ == 0)
{
lean_object* v_arg_5302_; lean_object* v___x_5303_; 
v_arg_5302_ = lean_ctor_get(v___x_5283_, 1);
lean_inc_ref(v_arg_5302_);
lean_dec_ref(v___x_5283_);
v___x_5303_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep_goEq(v_proof_5263_, v_generation_5264_, v_p_5265_, v_arg_5302_, v_arg_5289_, v_isNeg_5266_, v___x_5301_, v_a_5267_, v_a_5268_, v_a_5269_, v_a_5270_, v_a_5271_, v_a_5272_, v_a_5273_, v_a_5274_, v_a_5275_, v_a_5276_);
return v___x_5303_;
}
else
{
lean_object* v___x_5304_; 
lean_dec_ref(v_arg_5289_);
lean_dec_ref(v___x_5283_);
v___x_5304_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep_goFact(v_proof_5263_, v_generation_5264_, v_p_5265_, v_isNeg_5266_, v_a_5267_, v_a_5268_, v_a_5269_, v_a_5270_, v_a_5271_, v_a_5272_, v_a_5273_, v_a_5274_, v_a_5275_, v_a_5276_);
return v___x_5304_;
}
}
}
}
}
}
else
{
lean_object* v_a_5305_; lean_object* v___x_5307_; uint8_t v_isShared_5308_; uint8_t v_isSharedCheck_5312_; 
lean_dec_ref(v_p_5265_);
lean_dec(v_generation_5264_);
lean_dec_ref(v_proof_5263_);
v_a_5305_ = lean_ctor_get(v___x_5278_, 0);
v_isSharedCheck_5312_ = !lean_is_exclusive(v___x_5278_);
if (v_isSharedCheck_5312_ == 0)
{
v___x_5307_ = v___x_5278_;
v_isShared_5308_ = v_isSharedCheck_5312_;
goto v_resetjp_5306_;
}
else
{
lean_inc(v_a_5305_);
lean_dec(v___x_5278_);
v___x_5307_ = lean_box(0);
v_isShared_5308_ = v_isSharedCheck_5312_;
goto v_resetjp_5306_;
}
v_resetjp_5306_:
{
lean_object* v___x_5310_; 
if (v_isShared_5308_ == 0)
{
v___x_5310_ = v___x_5307_;
goto v_reusejp_5309_;
}
else
{
lean_object* v_reuseFailAlloc_5311_; 
v_reuseFailAlloc_5311_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5311_, 0, v_a_5305_);
v___x_5310_ = v_reuseFailAlloc_5311_;
goto v_reusejp_5309_;
}
v_reusejp_5309_:
{
return v___x_5310_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep_go___boxed(lean_object* v_proof_5313_, lean_object* v_generation_5314_, lean_object* v_p_5315_, lean_object* v_isNeg_5316_, lean_object* v_a_5317_, lean_object* v_a_5318_, lean_object* v_a_5319_, lean_object* v_a_5320_, lean_object* v_a_5321_, lean_object* v_a_5322_, lean_object* v_a_5323_, lean_object* v_a_5324_, lean_object* v_a_5325_, lean_object* v_a_5326_, lean_object* v_a_5327_){
_start:
{
uint8_t v_isNeg_boxed_5328_; lean_object* v_res_5329_; 
v_isNeg_boxed_5328_ = lean_unbox(v_isNeg_5316_);
v_res_5329_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep_go(v_proof_5313_, v_generation_5314_, v_p_5315_, v_isNeg_boxed_5328_, v_a_5317_, v_a_5318_, v_a_5319_, v_a_5320_, v_a_5321_, v_a_5322_, v_a_5323_, v_a_5324_, v_a_5325_, v_a_5326_);
lean_dec(v_a_5326_);
lean_dec_ref(v_a_5325_);
lean_dec(v_a_5324_);
lean_dec_ref(v_a_5323_);
lean_dec(v_a_5322_);
lean_dec_ref(v_a_5321_);
lean_dec(v_a_5320_);
lean_dec_ref(v_a_5319_);
lean_dec(v_a_5318_);
lean_dec(v_a_5317_);
return v_res_5329_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep___closed__4(void){
_start:
{
lean_object* v___x_5337_; lean_object* v___x_5338_; lean_object* v___x_5339_; 
v___x_5337_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep___closed__3));
v___x_5338_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__5));
v___x_5339_ = l_Lean_Name_append(v___x_5338_, v___x_5337_);
return v___x_5339_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep(lean_object* v_fact_5340_, lean_object* v_proof_5341_, lean_object* v_generation_5342_, lean_object* v_a_5343_, lean_object* v_a_5344_, lean_object* v_a_5345_, lean_object* v_a_5346_, lean_object* v_a_5347_, lean_object* v_a_5348_, lean_object* v_a_5349_, lean_object* v_a_5350_, lean_object* v_a_5351_, lean_object* v_a_5352_){
_start:
{
lean_object* v___y_5355_; lean_object* v___y_5356_; lean_object* v___y_5357_; lean_object* v___y_5358_; lean_object* v___y_5359_; lean_object* v___y_5360_; lean_object* v___y_5361_; lean_object* v___y_5362_; lean_object* v___y_5363_; lean_object* v___y_5364_; lean_object* v___y_5368_; lean_object* v___y_5369_; lean_object* v___y_5370_; lean_object* v___y_5371_; lean_object* v___y_5372_; lean_object* v___y_5373_; lean_object* v___y_5374_; lean_object* v___y_5375_; lean_object* v___y_5376_; lean_object* v___y_5377_; lean_object* v___x_5385_; lean_object* v_toCold_5386_; lean_object* v_options_5387_; uint8_t v_hasTrace_5388_; 
lean_inc_ref(v_fact_5340_);
v___x_5385_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_storeFact___redArg(v_fact_5340_, v_a_5343_);
lean_dec_ref(v___x_5385_);
v_toCold_5386_ = lean_ctor_get(v_a_5351_, 0);
v_options_5387_ = lean_ctor_get(v_toCold_5386_, 2);
v_hasTrace_5388_ = lean_ctor_get_uint8(v_options_5387_, sizeof(void*)*1);
if (v_hasTrace_5388_ == 0)
{
v___y_5368_ = v_a_5343_;
v___y_5369_ = v_a_5344_;
v___y_5370_ = v_a_5345_;
v___y_5371_ = v_a_5346_;
v___y_5372_ = v_a_5347_;
v___y_5373_ = v_a_5348_;
v___y_5374_ = v_a_5349_;
v___y_5375_ = v_a_5350_;
v___y_5376_ = v_a_5351_;
v___y_5377_ = v_a_5352_;
goto v___jp_5367_;
}
else
{
lean_object* v_inheritedTraceOptions_5389_; lean_object* v___x_5390_; lean_object* v___x_5391_; uint8_t v___x_5392_; 
v_inheritedTraceOptions_5389_ = lean_ctor_get(v_toCold_5386_, 11);
v___x_5390_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep___closed__3));
v___x_5391_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep___closed__4, &l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep___closed__4_once, _init_l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep___closed__4);
v___x_5392_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_5389_, v_options_5387_, v___x_5391_);
if (v___x_5392_ == 0)
{
v___y_5368_ = v_a_5343_;
v___y_5369_ = v_a_5344_;
v___y_5370_ = v_a_5345_;
v___y_5371_ = v_a_5346_;
v___y_5372_ = v_a_5347_;
v___y_5373_ = v_a_5348_;
v___y_5374_ = v_a_5349_;
v___y_5375_ = v_a_5350_;
v___y_5376_ = v_a_5351_;
v___y_5377_ = v_a_5352_;
goto v___jp_5367_;
}
else
{
lean_object* v___x_5393_; 
v___x_5393_ = l_Lean_Meta_Grind_updateLastTag(v_a_5343_, v_a_5344_, v_a_5345_, v_a_5346_, v_a_5347_, v_a_5348_, v_a_5349_, v_a_5350_, v_a_5351_, v_a_5352_);
if (lean_obj_tag(v___x_5393_) == 0)
{
lean_object* v___x_5394_; lean_object* v___x_5395_; 
lean_dec_ref_known(v___x_5393_, 1);
lean_inc_ref(v_fact_5340_);
v___x_5394_ = l_Lean_MessageData_ofExpr(v_fact_5340_);
v___x_5395_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__1___redArg(v___x_5390_, v___x_5394_, v_a_5349_, v_a_5350_, v_a_5351_, v_a_5352_);
if (lean_obj_tag(v___x_5395_) == 0)
{
lean_dec_ref_known(v___x_5395_, 1);
v___y_5368_ = v_a_5343_;
v___y_5369_ = v_a_5344_;
v___y_5370_ = v_a_5345_;
v___y_5371_ = v_a_5346_;
v___y_5372_ = v_a_5347_;
v___y_5373_ = v_a_5348_;
v___y_5374_ = v_a_5349_;
v___y_5375_ = v_a_5350_;
v___y_5376_ = v_a_5351_;
v___y_5377_ = v_a_5352_;
goto v___jp_5367_;
}
else
{
lean_dec(v_generation_5342_);
lean_dec_ref(v_proof_5341_);
lean_dec_ref(v_fact_5340_);
return v___x_5395_;
}
}
else
{
lean_dec(v_generation_5342_);
lean_dec_ref(v_proof_5341_);
lean_dec_ref(v_fact_5340_);
return v___x_5393_;
}
}
}
v___jp_5354_:
{
uint8_t v___x_5365_; lean_object* v___x_5366_; 
v___x_5365_ = 0;
v___x_5366_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep_go(v_proof_5341_, v_generation_5342_, v_fact_5340_, v___x_5365_, v___y_5355_, v___y_5356_, v___y_5357_, v___y_5358_, v___y_5359_, v___y_5360_, v___y_5361_, v___y_5362_, v___y_5363_, v___y_5364_);
return v___x_5366_;
}
v___jp_5367_:
{
lean_object* v___x_5378_; uint8_t v___x_5379_; 
v___x_5378_ = l_Lean_Expr_cleanupAnnotations(v_fact_5340_);
v___x_5379_ = l_Lean_Expr_isApp(v___x_5378_);
if (v___x_5379_ == 0)
{
lean_dec_ref(v___x_5378_);
v___y_5355_ = v___y_5368_;
v___y_5356_ = v___y_5369_;
v___y_5357_ = v___y_5370_;
v___y_5358_ = v___y_5371_;
v___y_5359_ = v___y_5372_;
v___y_5360_ = v___y_5373_;
v___y_5361_ = v___y_5374_;
v___y_5362_ = v___y_5375_;
v___y_5363_ = v___y_5376_;
v___y_5364_ = v___y_5377_;
goto v___jp_5354_;
}
else
{
lean_object* v___x_5380_; lean_object* v___x_5381_; uint8_t v___x_5382_; 
v___x_5380_ = l_Lean_Expr_appFnCleanup___redArg(v___x_5378_);
v___x_5381_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep___closed__1));
v___x_5382_ = l_Lean_Expr_isConstOf(v___x_5380_, v___x_5381_);
lean_dec_ref(v___x_5380_);
if (v___x_5382_ == 0)
{
lean_dec_ref(v___x_5378_);
v___y_5355_ = v___y_5368_;
v___y_5356_ = v___y_5369_;
v___y_5357_ = v___y_5370_;
v___y_5358_ = v___y_5371_;
v___y_5359_ = v___y_5372_;
v___y_5360_ = v___y_5373_;
v___y_5361_ = v___y_5374_;
v___y_5362_ = v___y_5375_;
v___y_5363_ = v___y_5376_;
v___y_5364_ = v___y_5377_;
goto v___jp_5354_;
}
else
{
lean_object* v_arg_5383_; lean_object* v___x_5384_; 
lean_dec_ref(v_fact_5340_);
v_arg_5383_ = lean_ctor_get(v___x_5378_, 1);
lean_inc_ref(v_arg_5383_);
lean_dec_ref(v___x_5378_);
v___x_5384_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep_go(v_proof_5341_, v_generation_5342_, v_arg_5383_, v___x_5382_, v___y_5368_, v___y_5369_, v___y_5370_, v___y_5371_, v___y_5372_, v___y_5373_, v___y_5374_, v___y_5375_, v___y_5376_, v___y_5377_);
return v___x_5384_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep___boxed(lean_object* v_fact_5396_, lean_object* v_proof_5397_, lean_object* v_generation_5398_, lean_object* v_a_5399_, lean_object* v_a_5400_, lean_object* v_a_5401_, lean_object* v_a_5402_, lean_object* v_a_5403_, lean_object* v_a_5404_, lean_object* v_a_5405_, lean_object* v_a_5406_, lean_object* v_a_5407_, lean_object* v_a_5408_, lean_object* v_a_5409_){
_start:
{
lean_object* v_res_5410_; 
v_res_5410_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep(v_fact_5396_, v_proof_5397_, v_generation_5398_, v_a_5399_, v_a_5400_, v_a_5401_, v_a_5402_, v_a_5403_, v_a_5404_, v_a_5405_, v_a_5406_, v_a_5407_, v_a_5408_);
lean_dec(v_a_5408_);
lean_dec_ref(v_a_5407_);
lean_dec(v_a_5406_);
lean_dec_ref(v_a_5405_);
lean_dec(v_a_5404_);
lean_dec_ref(v_a_5403_);
lean_dec(v_a_5402_);
lean_dec_ref(v_a_5401_);
lean_dec(v_a_5400_);
lean_dec(v_a_5399_);
return v_res_5410_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_processToDoImpl_spec__0___redArg(lean_object* v___y_5414_, lean_object* v___y_5415_, lean_object* v___y_5416_, lean_object* v___y_5417_, lean_object* v___y_5418_, lean_object* v___y_5419_, lean_object* v___y_5420_, lean_object* v___y_5421_, lean_object* v___y_5422_, lean_object* v___y_5423_){
_start:
{
lean_object* v___x_5425_; 
v___x_5425_ = l_Lean_Meta_Grind_isInconsistent___redArg(v___y_5414_);
if (lean_obj_tag(v___x_5425_) == 0)
{
lean_object* v_a_5426_; uint8_t v___x_5427_; 
v_a_5426_ = lean_ctor_get(v___x_5425_, 0);
lean_inc(v_a_5426_);
lean_dec_ref_known(v___x_5425_, 1);
v___x_5427_ = lean_unbox(v_a_5426_);
if (v___x_5427_ == 0)
{
lean_object* v___x_5428_; lean_object* v___x_5429_; 
v___x_5428_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_removeParents_spec__2___redArg___closed__0));
v___x_5429_ = l_Lean_Core_checkSystem(v___x_5428_, v___y_5422_, v___y_5423_);
if (lean_obj_tag(v___x_5429_) == 0)
{
lean_object* v___x_5430_; 
lean_dec_ref_known(v___x_5429_, 1);
v___x_5430_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_popToProcess_x3f___redArg(v___y_5414_);
if (lean_obj_tag(v___x_5430_) == 0)
{
lean_object* v_a_5431_; lean_object* v___x_5433_; uint8_t v_isShared_5434_; uint8_t v_isSharedCheck_5529_; 
v_a_5431_ = lean_ctor_get(v___x_5430_, 0);
v_isSharedCheck_5529_ = !lean_is_exclusive(v___x_5430_);
if (v_isSharedCheck_5529_ == 0)
{
v___x_5433_ = v___x_5430_;
v_isShared_5434_ = v_isSharedCheck_5529_;
goto v_resetjp_5432_;
}
else
{
lean_inc(v_a_5431_);
lean_dec(v___x_5430_);
v___x_5433_ = lean_box(0);
v_isShared_5434_ = v_isSharedCheck_5529_;
goto v_resetjp_5432_;
}
v_resetjp_5432_:
{
if (lean_obj_tag(v_a_5431_) == 1)
{
lean_object* v_val_5435_; 
lean_del_object(v___x_5433_);
v_val_5435_ = lean_ctor_get(v_a_5431_, 0);
lean_inc(v_val_5435_);
lean_dec_ref_known(v_a_5431_, 1);
switch(lean_obj_tag(v_val_5435_))
{
case 0:
{
lean_object* v_lhs_5436_; lean_object* v_rhs_5437_; lean_object* v_proof_5438_; uint8_t v_isHEq_5439_; lean_object* v___x_5440_; 
lean_dec(v_a_5426_);
v_lhs_5436_ = lean_ctor_get(v_val_5435_, 0);
lean_inc_ref(v_lhs_5436_);
v_rhs_5437_ = lean_ctor_get(v_val_5435_, 1);
lean_inc_ref(v_rhs_5437_);
v_proof_5438_ = lean_ctor_get(v_val_5435_, 2);
lean_inc_ref(v_proof_5438_);
v_isHEq_5439_ = lean_ctor_get_uint8(v_val_5435_, sizeof(void*)*3);
lean_dec_ref_known(v_val_5435_, 3);
v___x_5440_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep(v_lhs_5436_, v_rhs_5437_, v_proof_5438_, v_isHEq_5439_, v___y_5414_, v___y_5415_, v___y_5416_, v___y_5417_, v___y_5418_, v___y_5419_, v___y_5420_, v___y_5421_, v___y_5422_, v___y_5423_);
if (lean_obj_tag(v___x_5440_) == 0)
{
lean_dec_ref_known(v___x_5440_, 1);
goto _start;
}
else
{
lean_object* v_a_5442_; lean_object* v___x_5444_; uint8_t v_isShared_5445_; uint8_t v_isSharedCheck_5449_; 
v_a_5442_ = lean_ctor_get(v___x_5440_, 0);
v_isSharedCheck_5449_ = !lean_is_exclusive(v___x_5440_);
if (v_isSharedCheck_5449_ == 0)
{
v___x_5444_ = v___x_5440_;
v_isShared_5445_ = v_isSharedCheck_5449_;
goto v_resetjp_5443_;
}
else
{
lean_inc(v_a_5442_);
lean_dec(v___x_5440_);
v___x_5444_ = lean_box(0);
v_isShared_5445_ = v_isSharedCheck_5449_;
goto v_resetjp_5443_;
}
v_resetjp_5443_:
{
lean_object* v___x_5447_; 
if (v_isShared_5445_ == 0)
{
v___x_5447_ = v___x_5444_;
goto v_reusejp_5446_;
}
else
{
lean_object* v_reuseFailAlloc_5448_; 
v_reuseFailAlloc_5448_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5448_, 0, v_a_5442_);
v___x_5447_ = v_reuseFailAlloc_5448_;
goto v_reusejp_5446_;
}
v_reusejp_5446_:
{
return v___x_5447_;
}
}
}
}
case 1:
{
lean_object* v_prop_5450_; lean_object* v_proof_5451_; lean_object* v_generation_5452_; lean_object* v___x_5453_; 
lean_dec(v_a_5426_);
v_prop_5450_ = lean_ctor_get(v_val_5435_, 0);
lean_inc_ref(v_prop_5450_);
v_proof_5451_ = lean_ctor_get(v_val_5435_, 1);
lean_inc_ref(v_proof_5451_);
v_generation_5452_ = lean_ctor_get(v_val_5435_, 2);
lean_inc(v_generation_5452_);
lean_dec_ref_known(v_val_5435_, 3);
v___x_5453_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep(v_prop_5450_, v_proof_5451_, v_generation_5452_, v___y_5414_, v___y_5415_, v___y_5416_, v___y_5417_, v___y_5418_, v___y_5419_, v___y_5420_, v___y_5421_, v___y_5422_, v___y_5423_);
if (lean_obj_tag(v___x_5453_) == 0)
{
lean_dec_ref_known(v___x_5453_, 1);
goto _start;
}
else
{
lean_object* v_a_5455_; lean_object* v___x_5457_; uint8_t v_isShared_5458_; uint8_t v_isSharedCheck_5462_; 
v_a_5455_ = lean_ctor_get(v___x_5453_, 0);
v_isSharedCheck_5462_ = !lean_is_exclusive(v___x_5453_);
if (v_isSharedCheck_5462_ == 0)
{
v___x_5457_ = v___x_5453_;
v_isShared_5458_ = v_isSharedCheck_5462_;
goto v_resetjp_5456_;
}
else
{
lean_inc(v_a_5455_);
lean_dec(v___x_5453_);
v___x_5457_ = lean_box(0);
v_isShared_5458_ = v_isSharedCheck_5462_;
goto v_resetjp_5456_;
}
v_resetjp_5456_:
{
lean_object* v___x_5460_; 
if (v_isShared_5458_ == 0)
{
v___x_5460_ = v___x_5457_;
goto v_reusejp_5459_;
}
else
{
lean_object* v_reuseFailAlloc_5461_; 
v_reuseFailAlloc_5461_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5461_, 0, v_a_5455_);
v___x_5460_ = v_reuseFailAlloc_5461_;
goto v_reusejp_5459_;
}
v_reusejp_5459_:
{
return v___x_5460_;
}
}
}
}
case 2:
{
lean_object* v_e_5463_; lean_object* v___x_5464_; 
lean_dec(v_a_5426_);
v_e_5463_ = lean_ctor_get(v_val_5435_, 0);
lean_inc_ref(v_e_5463_);
lean_dec_ref_known(v_val_5435_, 1);
v___x_5464_ = l_Lean_Meta_Grind_propagateUp(v_e_5463_, v___y_5414_, v___y_5415_, v___y_5416_, v___y_5417_, v___y_5418_, v___y_5419_, v___y_5420_, v___y_5421_, v___y_5422_, v___y_5423_);
if (lean_obj_tag(v___x_5464_) == 0)
{
lean_dec_ref_known(v___x_5464_, 1);
goto _start;
}
else
{
lean_object* v_a_5466_; lean_object* v___x_5468_; uint8_t v_isShared_5469_; uint8_t v_isSharedCheck_5473_; 
v_a_5466_ = lean_ctor_get(v___x_5464_, 0);
v_isSharedCheck_5473_ = !lean_is_exclusive(v___x_5464_);
if (v_isSharedCheck_5473_ == 0)
{
v___x_5468_ = v___x_5464_;
v_isShared_5469_ = v_isSharedCheck_5473_;
goto v_resetjp_5467_;
}
else
{
lean_inc(v_a_5466_);
lean_dec(v___x_5464_);
v___x_5468_ = lean_box(0);
v_isShared_5469_ = v_isSharedCheck_5473_;
goto v_resetjp_5467_;
}
v_resetjp_5467_:
{
lean_object* v___x_5471_; 
if (v_isShared_5469_ == 0)
{
v___x_5471_ = v___x_5468_;
goto v_reusejp_5470_;
}
else
{
lean_object* v_reuseFailAlloc_5472_; 
v_reuseFailAlloc_5472_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5472_, 0, v_a_5466_);
v___x_5471_ = v_reuseFailAlloc_5472_;
goto v_reusejp_5470_;
}
v_reusejp_5470_:
{
return v___x_5471_;
}
}
}
}
case 3:
{
lean_object* v_lhs_5474_; lean_object* v_rhs_5475_; lean_object* v_proof_5476_; lean_object* v_generation_5477_; lean_object* v___x_5478_; lean_object* v___x_5479_; 
v_lhs_5474_ = lean_ctor_get(v_val_5435_, 0);
lean_inc_ref(v_lhs_5474_);
v_rhs_5475_ = lean_ctor_get(v_val_5435_, 1);
lean_inc_ref_n(v_rhs_5475_, 2);
v_proof_5476_ = lean_ctor_get(v_val_5435_, 2);
lean_inc_ref(v_proof_5476_);
v_generation_5477_ = lean_ctor_get(v_val_5435_, 3);
lean_inc(v_generation_5477_);
lean_dec_ref_known(v_val_5435_, 4);
v___x_5478_ = lean_box(0);
lean_inc(v___y_5423_);
lean_inc_ref(v___y_5422_);
lean_inc(v___y_5421_);
lean_inc_ref(v___y_5420_);
lean_inc(v___y_5419_);
lean_inc_ref(v___y_5418_);
lean_inc(v___y_5417_);
lean_inc_ref(v___y_5416_);
lean_inc(v___y_5415_);
lean_inc(v___y_5414_);
v___x_5479_ = lean_grind_internalize(v_rhs_5475_, v_generation_5477_, v___x_5478_, v___y_5414_, v___y_5415_, v___y_5416_, v___y_5417_, v___y_5418_, v___y_5419_, v___y_5420_, v___y_5421_, v___y_5422_, v___y_5423_);
if (lean_obj_tag(v___x_5479_) == 0)
{
uint8_t v___x_5480_; lean_object* v___x_5481_; 
lean_dec_ref_known(v___x_5479_, 1);
v___x_5480_ = lean_unbox(v_a_5426_);
lean_dec(v_a_5426_);
v___x_5481_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addEqStep(v_lhs_5474_, v_rhs_5475_, v_proof_5476_, v___x_5480_, v___y_5414_, v___y_5415_, v___y_5416_, v___y_5417_, v___y_5418_, v___y_5419_, v___y_5420_, v___y_5421_, v___y_5422_, v___y_5423_);
if (lean_obj_tag(v___x_5481_) == 0)
{
lean_dec_ref_known(v___x_5481_, 1);
goto _start;
}
else
{
lean_object* v_a_5483_; lean_object* v___x_5485_; uint8_t v_isShared_5486_; uint8_t v_isSharedCheck_5490_; 
v_a_5483_ = lean_ctor_get(v___x_5481_, 0);
v_isSharedCheck_5490_ = !lean_is_exclusive(v___x_5481_);
if (v_isSharedCheck_5490_ == 0)
{
v___x_5485_ = v___x_5481_;
v_isShared_5486_ = v_isSharedCheck_5490_;
goto v_resetjp_5484_;
}
else
{
lean_inc(v_a_5483_);
lean_dec(v___x_5481_);
v___x_5485_ = lean_box(0);
v_isShared_5486_ = v_isSharedCheck_5490_;
goto v_resetjp_5484_;
}
v_resetjp_5484_:
{
lean_object* v___x_5488_; 
if (v_isShared_5486_ == 0)
{
v___x_5488_ = v___x_5485_;
goto v_reusejp_5487_;
}
else
{
lean_object* v_reuseFailAlloc_5489_; 
v_reuseFailAlloc_5489_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5489_, 0, v_a_5483_);
v___x_5488_ = v_reuseFailAlloc_5489_;
goto v_reusejp_5487_;
}
v_reusejp_5487_:
{
return v___x_5488_;
}
}
}
}
else
{
lean_object* v_a_5491_; lean_object* v___x_5493_; uint8_t v_isShared_5494_; uint8_t v_isSharedCheck_5498_; 
lean_dec_ref(v_proof_5476_);
lean_dec_ref(v_rhs_5475_);
lean_dec_ref(v_lhs_5474_);
lean_dec(v_a_5426_);
v_a_5491_ = lean_ctor_get(v___x_5479_, 0);
v_isSharedCheck_5498_ = !lean_is_exclusive(v___x_5479_);
if (v_isSharedCheck_5498_ == 0)
{
v___x_5493_ = v___x_5479_;
v_isShared_5494_ = v_isSharedCheck_5498_;
goto v_resetjp_5492_;
}
else
{
lean_inc(v_a_5491_);
lean_dec(v___x_5479_);
v___x_5493_ = lean_box(0);
v_isShared_5494_ = v_isSharedCheck_5498_;
goto v_resetjp_5492_;
}
v_resetjp_5492_:
{
lean_object* v___x_5496_; 
if (v_isShared_5494_ == 0)
{
v___x_5496_ = v___x_5493_;
goto v_reusejp_5495_;
}
else
{
lean_object* v_reuseFailAlloc_5497_; 
v_reuseFailAlloc_5497_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5497_, 0, v_a_5491_);
v___x_5496_ = v_reuseFailAlloc_5497_;
goto v_reusejp_5495_;
}
v_reusejp_5495_:
{
return v___x_5496_;
}
}
}
}
case 4:
{
lean_object* v_solverId_5499_; lean_object* v_lhs_5500_; lean_object* v_rhs_5501_; lean_object* v___x_5502_; 
lean_dec(v_a_5426_);
v_solverId_5499_ = lean_ctor_get(v_val_5435_, 0);
lean_inc(v_solverId_5499_);
v_lhs_5500_ = lean_ctor_get(v_val_5435_, 1);
lean_inc_ref(v_lhs_5500_);
v_rhs_5501_ = lean_ctor_get(v_val_5435_, 2);
lean_inc_ref(v_rhs_5501_);
lean_dec_ref_known(v_val_5435_, 3);
v___x_5502_ = l_Lean_Meta_Grind_Solvers_newEq(v_solverId_5499_, v_lhs_5500_, v_rhs_5501_, v___y_5414_, v___y_5415_, v___y_5416_, v___y_5417_, v___y_5418_, v___y_5419_, v___y_5420_, v___y_5421_, v___y_5422_, v___y_5423_);
lean_dec(v_solverId_5499_);
if (lean_obj_tag(v___x_5502_) == 0)
{
lean_dec_ref_known(v___x_5502_, 1);
goto _start;
}
else
{
lean_object* v_a_5504_; lean_object* v___x_5506_; uint8_t v_isShared_5507_; uint8_t v_isSharedCheck_5511_; 
v_a_5504_ = lean_ctor_get(v___x_5502_, 0);
v_isSharedCheck_5511_ = !lean_is_exclusive(v___x_5502_);
if (v_isSharedCheck_5511_ == 0)
{
v___x_5506_ = v___x_5502_;
v_isShared_5507_ = v_isSharedCheck_5511_;
goto v_resetjp_5505_;
}
else
{
lean_inc(v_a_5504_);
lean_dec(v___x_5502_);
v___x_5506_ = lean_box(0);
v_isShared_5507_ = v_isSharedCheck_5511_;
goto v_resetjp_5505_;
}
v_resetjp_5505_:
{
lean_object* v___x_5509_; 
if (v_isShared_5507_ == 0)
{
v___x_5509_ = v___x_5506_;
goto v_reusejp_5508_;
}
else
{
lean_object* v_reuseFailAlloc_5510_; 
v_reuseFailAlloc_5510_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5510_, 0, v_a_5504_);
v___x_5509_ = v_reuseFailAlloc_5510_;
goto v_reusejp_5508_;
}
v_reusejp_5508_:
{
return v___x_5509_;
}
}
}
}
default: 
{
lean_object* v_solverId_5512_; lean_object* v_lhs_5513_; lean_object* v_rhs_5514_; lean_object* v___x_5515_; 
lean_dec(v_a_5426_);
v_solverId_5512_ = lean_ctor_get(v_val_5435_, 0);
lean_inc(v_solverId_5512_);
v_lhs_5513_ = lean_ctor_get(v_val_5435_, 1);
lean_inc_ref(v_lhs_5513_);
v_rhs_5514_ = lean_ctor_get(v_val_5435_, 2);
lean_inc_ref(v_rhs_5514_);
lean_dec_ref_known(v_val_5435_, 3);
v___x_5515_ = l_Lean_Meta_Grind_Solvers_newDiseq(v_solverId_5512_, v_lhs_5513_, v_rhs_5514_, v___y_5414_, v___y_5415_, v___y_5416_, v___y_5417_, v___y_5418_, v___y_5419_, v___y_5420_, v___y_5421_, v___y_5422_, v___y_5423_);
lean_dec(v_solverId_5512_);
if (lean_obj_tag(v___x_5515_) == 0)
{
lean_dec_ref_known(v___x_5515_, 1);
goto _start;
}
else
{
lean_object* v_a_5517_; lean_object* v___x_5519_; uint8_t v_isShared_5520_; uint8_t v_isSharedCheck_5524_; 
v_a_5517_ = lean_ctor_get(v___x_5515_, 0);
v_isSharedCheck_5524_ = !lean_is_exclusive(v___x_5515_);
if (v_isSharedCheck_5524_ == 0)
{
v___x_5519_ = v___x_5515_;
v_isShared_5520_ = v_isSharedCheck_5524_;
goto v_resetjp_5518_;
}
else
{
lean_inc(v_a_5517_);
lean_dec(v___x_5515_);
v___x_5519_ = lean_box(0);
v_isShared_5520_ = v_isSharedCheck_5524_;
goto v_resetjp_5518_;
}
v_resetjp_5518_:
{
lean_object* v___x_5522_; 
if (v_isShared_5520_ == 0)
{
v___x_5522_ = v___x_5519_;
goto v_reusejp_5521_;
}
else
{
lean_object* v_reuseFailAlloc_5523_; 
v_reuseFailAlloc_5523_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5523_, 0, v_a_5517_);
v___x_5522_ = v_reuseFailAlloc_5523_;
goto v_reusejp_5521_;
}
v_reusejp_5521_:
{
return v___x_5522_;
}
}
}
}
}
}
else
{
lean_object* v___x_5525_; lean_object* v___x_5527_; 
lean_dec(v_a_5431_);
lean_dec(v_a_5426_);
v___x_5525_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_processToDoImpl_spec__0___redArg___closed__0));
if (v_isShared_5434_ == 0)
{
lean_ctor_set(v___x_5433_, 0, v___x_5525_);
v___x_5527_ = v___x_5433_;
goto v_reusejp_5526_;
}
else
{
lean_object* v_reuseFailAlloc_5528_; 
v_reuseFailAlloc_5528_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5528_, 0, v___x_5525_);
v___x_5527_ = v_reuseFailAlloc_5528_;
goto v_reusejp_5526_;
}
v_reusejp_5526_:
{
return v___x_5527_;
}
}
}
}
else
{
lean_object* v_a_5530_; lean_object* v___x_5532_; uint8_t v_isShared_5533_; uint8_t v_isSharedCheck_5537_; 
lean_dec(v_a_5426_);
v_a_5530_ = lean_ctor_get(v___x_5430_, 0);
v_isSharedCheck_5537_ = !lean_is_exclusive(v___x_5430_);
if (v_isSharedCheck_5537_ == 0)
{
v___x_5532_ = v___x_5430_;
v_isShared_5533_ = v_isSharedCheck_5537_;
goto v_resetjp_5531_;
}
else
{
lean_inc(v_a_5530_);
lean_dec(v___x_5430_);
v___x_5532_ = lean_box(0);
v_isShared_5533_ = v_isSharedCheck_5537_;
goto v_resetjp_5531_;
}
v_resetjp_5531_:
{
lean_object* v___x_5535_; 
if (v_isShared_5533_ == 0)
{
v___x_5535_ = v___x_5532_;
goto v_reusejp_5534_;
}
else
{
lean_object* v_reuseFailAlloc_5536_; 
v_reuseFailAlloc_5536_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5536_, 0, v_a_5530_);
v___x_5535_ = v_reuseFailAlloc_5536_;
goto v_reusejp_5534_;
}
v_reusejp_5534_:
{
return v___x_5535_;
}
}
}
}
else
{
lean_object* v_a_5538_; lean_object* v___x_5540_; uint8_t v_isShared_5541_; uint8_t v_isSharedCheck_5545_; 
lean_dec(v_a_5426_);
v_a_5538_ = lean_ctor_get(v___x_5429_, 0);
v_isSharedCheck_5545_ = !lean_is_exclusive(v___x_5429_);
if (v_isSharedCheck_5545_ == 0)
{
v___x_5540_ = v___x_5429_;
v_isShared_5541_ = v_isSharedCheck_5545_;
goto v_resetjp_5539_;
}
else
{
lean_inc(v_a_5538_);
lean_dec(v___x_5429_);
v___x_5540_ = lean_box(0);
v_isShared_5541_ = v_isSharedCheck_5545_;
goto v_resetjp_5539_;
}
v_resetjp_5539_:
{
lean_object* v___x_5543_; 
if (v_isShared_5541_ == 0)
{
v___x_5543_ = v___x_5540_;
goto v_reusejp_5542_;
}
else
{
lean_object* v_reuseFailAlloc_5544_; 
v_reuseFailAlloc_5544_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5544_, 0, v_a_5538_);
v___x_5543_ = v_reuseFailAlloc_5544_;
goto v_reusejp_5542_;
}
v_reusejp_5542_:
{
return v___x_5543_;
}
}
}
}
else
{
lean_object* v___x_5546_; 
lean_dec(v_a_5426_);
v___x_5546_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_resetToProcess___redArg(v___y_5414_);
if (lean_obj_tag(v___x_5546_) == 0)
{
lean_object* v___x_5548_; uint8_t v_isShared_5549_; uint8_t v_isSharedCheck_5554_; 
v_isSharedCheck_5554_ = !lean_is_exclusive(v___x_5546_);
if (v_isSharedCheck_5554_ == 0)
{
lean_object* v_unused_5555_; 
v_unused_5555_ = lean_ctor_get(v___x_5546_, 0);
lean_dec(v_unused_5555_);
v___x_5548_ = v___x_5546_;
v_isShared_5549_ = v_isSharedCheck_5554_;
goto v_resetjp_5547_;
}
else
{
lean_dec(v___x_5546_);
v___x_5548_ = lean_box(0);
v_isShared_5549_ = v_isSharedCheck_5554_;
goto v_resetjp_5547_;
}
v_resetjp_5547_:
{
lean_object* v___x_5550_; lean_object* v___x_5552_; 
v___x_5550_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_processToDoImpl_spec__0___redArg___closed__0));
if (v_isShared_5549_ == 0)
{
lean_ctor_set(v___x_5548_, 0, v___x_5550_);
v___x_5552_ = v___x_5548_;
goto v_reusejp_5551_;
}
else
{
lean_object* v_reuseFailAlloc_5553_; 
v_reuseFailAlloc_5553_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5553_, 0, v___x_5550_);
v___x_5552_ = v_reuseFailAlloc_5553_;
goto v_reusejp_5551_;
}
v_reusejp_5551_:
{
return v___x_5552_;
}
}
}
else
{
lean_object* v_a_5556_; lean_object* v___x_5558_; uint8_t v_isShared_5559_; uint8_t v_isSharedCheck_5563_; 
v_a_5556_ = lean_ctor_get(v___x_5546_, 0);
v_isSharedCheck_5563_ = !lean_is_exclusive(v___x_5546_);
if (v_isSharedCheck_5563_ == 0)
{
v___x_5558_ = v___x_5546_;
v_isShared_5559_ = v_isSharedCheck_5563_;
goto v_resetjp_5557_;
}
else
{
lean_inc(v_a_5556_);
lean_dec(v___x_5546_);
v___x_5558_ = lean_box(0);
v_isShared_5559_ = v_isSharedCheck_5563_;
goto v_resetjp_5557_;
}
v_resetjp_5557_:
{
lean_object* v___x_5561_; 
if (v_isShared_5559_ == 0)
{
v___x_5561_ = v___x_5558_;
goto v_reusejp_5560_;
}
else
{
lean_object* v_reuseFailAlloc_5562_; 
v_reuseFailAlloc_5562_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5562_, 0, v_a_5556_);
v___x_5561_ = v_reuseFailAlloc_5562_;
goto v_reusejp_5560_;
}
v_reusejp_5560_:
{
return v___x_5561_;
}
}
}
}
}
else
{
lean_object* v_a_5564_; lean_object* v___x_5566_; uint8_t v_isShared_5567_; uint8_t v_isSharedCheck_5571_; 
v_a_5564_ = lean_ctor_get(v___x_5425_, 0);
v_isSharedCheck_5571_ = !lean_is_exclusive(v___x_5425_);
if (v_isSharedCheck_5571_ == 0)
{
v___x_5566_ = v___x_5425_;
v_isShared_5567_ = v_isSharedCheck_5571_;
goto v_resetjp_5565_;
}
else
{
lean_inc(v_a_5564_);
lean_dec(v___x_5425_);
v___x_5566_ = lean_box(0);
v_isShared_5567_ = v_isSharedCheck_5571_;
goto v_resetjp_5565_;
}
v_resetjp_5565_:
{
lean_object* v___x_5569_; 
if (v_isShared_5567_ == 0)
{
v___x_5569_ = v___x_5566_;
goto v_reusejp_5568_;
}
else
{
lean_object* v_reuseFailAlloc_5570_; 
v_reuseFailAlloc_5570_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5570_, 0, v_a_5564_);
v___x_5569_ = v_reuseFailAlloc_5570_;
goto v_reusejp_5568_;
}
v_reusejp_5568_:
{
return v___x_5569_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_processToDoImpl_spec__0___redArg___boxed(lean_object* v___y_5572_, lean_object* v___y_5573_, lean_object* v___y_5574_, lean_object* v___y_5575_, lean_object* v___y_5576_, lean_object* v___y_5577_, lean_object* v___y_5578_, lean_object* v___y_5579_, lean_object* v___y_5580_, lean_object* v___y_5581_, lean_object* v___y_5582_){
_start:
{
lean_object* v_res_5583_; 
v_res_5583_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_processToDoImpl_spec__0___redArg(v___y_5572_, v___y_5573_, v___y_5574_, v___y_5575_, v___y_5576_, v___y_5577_, v___y_5578_, v___y_5579_, v___y_5580_, v___y_5581_);
lean_dec(v___y_5581_);
lean_dec_ref(v___y_5580_);
lean_dec(v___y_5579_);
lean_dec_ref(v___y_5578_);
lean_dec(v___y_5577_);
lean_dec_ref(v___y_5576_);
lean_dec(v___y_5575_);
lean_dec_ref(v___y_5574_);
lean_dec(v___y_5573_);
lean_dec(v___y_5572_);
return v_res_5583_;
}
}
LEAN_EXPORT lean_object* lean_grind_process_to_do(lean_object* v_a_5584_, lean_object* v_a_5585_, lean_object* v_a_5586_, lean_object* v_a_5587_, lean_object* v_a_5588_, lean_object* v_a_5589_, lean_object* v_a_5590_, lean_object* v_a_5591_, lean_object* v_a_5592_, lean_object* v_a_5593_){
_start:
{
lean_object* v___x_5595_; lean_object* v___x_5596_; 
v___x_5595_ = lean_box(0);
v___x_5596_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_processToDoImpl_spec__0___redArg(v_a_5584_, v_a_5585_, v_a_5586_, v_a_5587_, v_a_5588_, v_a_5589_, v_a_5590_, v_a_5591_, v_a_5592_, v_a_5593_);
lean_dec(v_a_5593_);
lean_dec_ref(v_a_5592_);
lean_dec(v_a_5591_);
lean_dec_ref(v_a_5590_);
lean_dec(v_a_5589_);
lean_dec_ref(v_a_5588_);
lean_dec(v_a_5587_);
lean_dec_ref(v_a_5586_);
lean_dec(v_a_5585_);
lean_dec(v_a_5584_);
if (lean_obj_tag(v___x_5596_) == 0)
{
lean_object* v_a_5597_; lean_object* v___x_5599_; uint8_t v_isShared_5600_; uint8_t v_isSharedCheck_5609_; 
v_a_5597_ = lean_ctor_get(v___x_5596_, 0);
v_isSharedCheck_5609_ = !lean_is_exclusive(v___x_5596_);
if (v_isSharedCheck_5609_ == 0)
{
v___x_5599_ = v___x_5596_;
v_isShared_5600_ = v_isSharedCheck_5609_;
goto v_resetjp_5598_;
}
else
{
lean_inc(v_a_5597_);
lean_dec(v___x_5596_);
v___x_5599_ = lean_box(0);
v_isShared_5600_ = v_isSharedCheck_5609_;
goto v_resetjp_5598_;
}
v_resetjp_5598_:
{
lean_object* v_fst_5601_; 
v_fst_5601_ = lean_ctor_get(v_a_5597_, 0);
lean_inc(v_fst_5601_);
lean_dec(v_a_5597_);
if (lean_obj_tag(v_fst_5601_) == 0)
{
lean_object* v___x_5603_; 
if (v_isShared_5600_ == 0)
{
lean_ctor_set(v___x_5599_, 0, v___x_5595_);
v___x_5603_ = v___x_5599_;
goto v_reusejp_5602_;
}
else
{
lean_object* v_reuseFailAlloc_5604_; 
v_reuseFailAlloc_5604_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5604_, 0, v___x_5595_);
v___x_5603_ = v_reuseFailAlloc_5604_;
goto v_reusejp_5602_;
}
v_reusejp_5602_:
{
return v___x_5603_;
}
}
else
{
lean_object* v_val_5605_; lean_object* v___x_5607_; 
v_val_5605_ = lean_ctor_get(v_fst_5601_, 0);
lean_inc(v_val_5605_);
lean_dec_ref_known(v_fst_5601_, 1);
if (v_isShared_5600_ == 0)
{
lean_ctor_set(v___x_5599_, 0, v_val_5605_);
v___x_5607_ = v___x_5599_;
goto v_reusejp_5606_;
}
else
{
lean_object* v_reuseFailAlloc_5608_; 
v_reuseFailAlloc_5608_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5608_, 0, v_val_5605_);
v___x_5607_ = v_reuseFailAlloc_5608_;
goto v_reusejp_5606_;
}
v_reusejp_5606_:
{
return v___x_5607_;
}
}
}
}
else
{
lean_object* v_a_5610_; lean_object* v___x_5612_; uint8_t v_isShared_5613_; uint8_t v_isSharedCheck_5617_; 
v_a_5610_ = lean_ctor_get(v___x_5596_, 0);
v_isSharedCheck_5617_ = !lean_is_exclusive(v___x_5596_);
if (v_isSharedCheck_5617_ == 0)
{
v___x_5612_ = v___x_5596_;
v_isShared_5613_ = v_isSharedCheck_5617_;
goto v_resetjp_5611_;
}
else
{
lean_inc(v_a_5610_);
lean_dec(v___x_5596_);
v___x_5612_ = lean_box(0);
v_isShared_5613_ = v_isSharedCheck_5617_;
goto v_resetjp_5611_;
}
v_resetjp_5611_:
{
lean_object* v___x_5615_; 
if (v_isShared_5613_ == 0)
{
v___x_5615_ = v___x_5612_;
goto v_reusejp_5614_;
}
else
{
lean_object* v_reuseFailAlloc_5616_; 
v_reuseFailAlloc_5616_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5616_, 0, v_a_5610_);
v___x_5615_ = v_reuseFailAlloc_5616_;
goto v_reusejp_5614_;
}
v_reusejp_5614_:
{
return v___x_5615_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_processToDoImpl___boxed(lean_object* v_a_5618_, lean_object* v_a_5619_, lean_object* v_a_5620_, lean_object* v_a_5621_, lean_object* v_a_5622_, lean_object* v_a_5623_, lean_object* v_a_5624_, lean_object* v_a_5625_, lean_object* v_a_5626_, lean_object* v_a_5627_, lean_object* v_a_5628_){
_start:
{
lean_object* v_res_5629_; 
v_res_5629_ = lean_grind_process_to_do(v_a_5618_, v_a_5619_, v_a_5620_, v_a_5621_, v_a_5622_, v_a_5623_, v_a_5624_, v_a_5625_, v_a_5626_, v_a_5627_);
return v_res_5629_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_processToDoImpl_spec__0(lean_object* v_inst_5630_, lean_object* v_a_5631_, lean_object* v___y_5632_, lean_object* v___y_5633_, lean_object* v___y_5634_, lean_object* v___y_5635_, lean_object* v___y_5636_, lean_object* v___y_5637_, lean_object* v___y_5638_, lean_object* v___y_5639_, lean_object* v___y_5640_, lean_object* v___y_5641_){
_start:
{
lean_object* v___x_5643_; 
v___x_5643_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_processToDoImpl_spec__0___redArg(v___y_5632_, v___y_5633_, v___y_5634_, v___y_5635_, v___y_5636_, v___y_5637_, v___y_5638_, v___y_5639_, v___y_5640_, v___y_5641_);
return v___x_5643_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_processToDoImpl_spec__0___boxed(lean_object* v_inst_5644_, lean_object* v_a_5645_, lean_object* v___y_5646_, lean_object* v___y_5647_, lean_object* v___y_5648_, lean_object* v___y_5649_, lean_object* v___y_5650_, lean_object* v___y_5651_, lean_object* v___y_5652_, lean_object* v___y_5653_, lean_object* v___y_5654_, lean_object* v___y_5655_, lean_object* v___y_5656_){
_start:
{
lean_object* v_res_5657_; 
v_res_5657_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_processToDoImpl_spec__0(v_inst_5644_, v_a_5645_, v___y_5646_, v___y_5647_, v___y_5648_, v___y_5649_, v___y_5650_, v___y_5651_, v___y_5652_, v___y_5653_, v___y_5654_, v___y_5655_);
lean_dec(v___y_5655_);
lean_dec_ref(v___y_5654_);
lean_dec(v___y_5653_);
lean_dec_ref(v___y_5652_);
lean_dec(v___y_5651_);
lean_dec_ref(v___y_5650_);
lean_dec(v___y_5649_);
lean_dec_ref(v___y_5648_);
lean_dec(v___y_5647_);
lean_dec(v___y_5646_);
lean_dec_ref(v_a_5645_);
return v_res_5657_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_add(lean_object* v_fact_5658_, lean_object* v_proof_5659_, lean_object* v_generation_5660_, lean_object* v_a_5661_, lean_object* v_a_5662_, lean_object* v_a_5663_, lean_object* v_a_5664_, lean_object* v_a_5665_, lean_object* v_a_5666_, lean_object* v_a_5667_, lean_object* v_a_5668_, lean_object* v_a_5669_, lean_object* v_a_5670_){
_start:
{
uint8_t v___x_5672_; 
v___x_5672_ = l_Lean_Expr_isTrue(v_fact_5658_);
if (v___x_5672_ == 0)
{
lean_object* v___x_5673_; 
v___x_5673_ = l_Lean_Meta_Grind_isInconsistent___redArg(v_a_5661_);
if (lean_obj_tag(v___x_5673_) == 0)
{
lean_object* v_a_5674_; lean_object* v___x_5676_; uint8_t v_isShared_5677_; uint8_t v_isSharedCheck_5704_; 
v_a_5674_ = lean_ctor_get(v___x_5673_, 0);
v_isSharedCheck_5704_ = !lean_is_exclusive(v___x_5673_);
if (v_isSharedCheck_5704_ == 0)
{
v___x_5676_ = v___x_5673_;
v_isShared_5677_ = v_isSharedCheck_5704_;
goto v_resetjp_5675_;
}
else
{
lean_inc(v_a_5674_);
lean_dec(v___x_5673_);
v___x_5676_ = lean_box(0);
v_isShared_5677_ = v_isSharedCheck_5704_;
goto v_resetjp_5675_;
}
v_resetjp_5675_:
{
uint8_t v___x_5678_; 
v___x_5678_ = lean_unbox(v_a_5674_);
lean_dec(v_a_5674_);
if (v___x_5678_ == 0)
{
lean_object* v___x_5679_; 
lean_del_object(v___x_5676_);
lean_inc(v_a_5670_);
lean_inc_ref(v_a_5669_);
lean_inc(v_a_5668_);
lean_inc_ref(v_a_5667_);
lean_inc(v_a_5666_);
lean_inc_ref(v_a_5665_);
lean_inc(v_a_5664_);
lean_inc_ref(v_a_5663_);
lean_inc(v_a_5662_);
lean_inc(v_a_5661_);
v___x_5679_ = lean_grind_process_to_do(v_a_5661_, v_a_5662_, v_a_5663_, v_a_5664_, v_a_5665_, v_a_5666_, v_a_5667_, v_a_5668_, v_a_5669_, v_a_5670_);
if (lean_obj_tag(v___x_5679_) == 0)
{
lean_object* v___x_5680_; 
lean_dec_ref_known(v___x_5679_, 1);
v___x_5680_ = l_Lean_Meta_Grind_isInconsistent___redArg(v_a_5661_);
if (lean_obj_tag(v___x_5680_) == 0)
{
lean_object* v_a_5681_; lean_object* v___x_5683_; uint8_t v_isShared_5684_; uint8_t v_isSharedCheck_5691_; 
v_a_5681_ = lean_ctor_get(v___x_5680_, 0);
v_isSharedCheck_5691_ = !lean_is_exclusive(v___x_5680_);
if (v_isSharedCheck_5691_ == 0)
{
v___x_5683_ = v___x_5680_;
v_isShared_5684_ = v_isSharedCheck_5691_;
goto v_resetjp_5682_;
}
else
{
lean_inc(v_a_5681_);
lean_dec(v___x_5680_);
v___x_5683_ = lean_box(0);
v_isShared_5684_ = v_isSharedCheck_5691_;
goto v_resetjp_5682_;
}
v_resetjp_5682_:
{
uint8_t v___x_5685_; 
v___x_5685_ = lean_unbox(v_a_5681_);
lean_dec(v_a_5681_);
if (v___x_5685_ == 0)
{
lean_object* v___x_5686_; 
lean_del_object(v___x_5683_);
v___x_5686_ = l___private_Lean_Meta_Tactic_Grind_Core_0__Lean_Meta_Grind_addFactStep(v_fact_5658_, v_proof_5659_, v_generation_5660_, v_a_5661_, v_a_5662_, v_a_5663_, v_a_5664_, v_a_5665_, v_a_5666_, v_a_5667_, v_a_5668_, v_a_5669_, v_a_5670_);
return v___x_5686_;
}
else
{
lean_object* v___x_5687_; lean_object* v___x_5689_; 
lean_dec(v_generation_5660_);
lean_dec_ref(v_proof_5659_);
lean_dec_ref(v_fact_5658_);
v___x_5687_ = lean_box(0);
if (v_isShared_5684_ == 0)
{
lean_ctor_set(v___x_5683_, 0, v___x_5687_);
v___x_5689_ = v___x_5683_;
goto v_reusejp_5688_;
}
else
{
lean_object* v_reuseFailAlloc_5690_; 
v_reuseFailAlloc_5690_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5690_, 0, v___x_5687_);
v___x_5689_ = v_reuseFailAlloc_5690_;
goto v_reusejp_5688_;
}
v_reusejp_5688_:
{
return v___x_5689_;
}
}
}
}
else
{
lean_object* v_a_5692_; lean_object* v___x_5694_; uint8_t v_isShared_5695_; uint8_t v_isSharedCheck_5699_; 
lean_dec(v_generation_5660_);
lean_dec_ref(v_proof_5659_);
lean_dec_ref(v_fact_5658_);
v_a_5692_ = lean_ctor_get(v___x_5680_, 0);
v_isSharedCheck_5699_ = !lean_is_exclusive(v___x_5680_);
if (v_isSharedCheck_5699_ == 0)
{
v___x_5694_ = v___x_5680_;
v_isShared_5695_ = v_isSharedCheck_5699_;
goto v_resetjp_5693_;
}
else
{
lean_inc(v_a_5692_);
lean_dec(v___x_5680_);
v___x_5694_ = lean_box(0);
v_isShared_5695_ = v_isSharedCheck_5699_;
goto v_resetjp_5693_;
}
v_resetjp_5693_:
{
lean_object* v___x_5697_; 
if (v_isShared_5695_ == 0)
{
v___x_5697_ = v___x_5694_;
goto v_reusejp_5696_;
}
else
{
lean_object* v_reuseFailAlloc_5698_; 
v_reuseFailAlloc_5698_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5698_, 0, v_a_5692_);
v___x_5697_ = v_reuseFailAlloc_5698_;
goto v_reusejp_5696_;
}
v_reusejp_5696_:
{
return v___x_5697_;
}
}
}
}
else
{
lean_dec(v_generation_5660_);
lean_dec_ref(v_proof_5659_);
lean_dec_ref(v_fact_5658_);
return v___x_5679_;
}
}
else
{
lean_object* v___x_5700_; lean_object* v___x_5702_; 
lean_dec(v_generation_5660_);
lean_dec_ref(v_proof_5659_);
lean_dec_ref(v_fact_5658_);
v___x_5700_ = lean_box(0);
if (v_isShared_5677_ == 0)
{
lean_ctor_set(v___x_5676_, 0, v___x_5700_);
v___x_5702_ = v___x_5676_;
goto v_reusejp_5701_;
}
else
{
lean_object* v_reuseFailAlloc_5703_; 
v_reuseFailAlloc_5703_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5703_, 0, v___x_5700_);
v___x_5702_ = v_reuseFailAlloc_5703_;
goto v_reusejp_5701_;
}
v_reusejp_5701_:
{
return v___x_5702_;
}
}
}
}
else
{
lean_object* v_a_5705_; lean_object* v___x_5707_; uint8_t v_isShared_5708_; uint8_t v_isSharedCheck_5712_; 
lean_dec(v_generation_5660_);
lean_dec_ref(v_proof_5659_);
lean_dec_ref(v_fact_5658_);
v_a_5705_ = lean_ctor_get(v___x_5673_, 0);
v_isSharedCheck_5712_ = !lean_is_exclusive(v___x_5673_);
if (v_isSharedCheck_5712_ == 0)
{
v___x_5707_ = v___x_5673_;
v_isShared_5708_ = v_isSharedCheck_5712_;
goto v_resetjp_5706_;
}
else
{
lean_inc(v_a_5705_);
lean_dec(v___x_5673_);
v___x_5707_ = lean_box(0);
v_isShared_5708_ = v_isSharedCheck_5712_;
goto v_resetjp_5706_;
}
v_resetjp_5706_:
{
lean_object* v___x_5710_; 
if (v_isShared_5708_ == 0)
{
v___x_5710_ = v___x_5707_;
goto v_reusejp_5709_;
}
else
{
lean_object* v_reuseFailAlloc_5711_; 
v_reuseFailAlloc_5711_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5711_, 0, v_a_5705_);
v___x_5710_ = v_reuseFailAlloc_5711_;
goto v_reusejp_5709_;
}
v_reusejp_5709_:
{
return v___x_5710_;
}
}
}
}
else
{
lean_object* v___x_5713_; lean_object* v___x_5714_; 
lean_dec(v_generation_5660_);
lean_dec_ref(v_proof_5659_);
lean_dec_ref(v_fact_5658_);
v___x_5713_ = lean_box(0);
v___x_5714_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5714_, 0, v___x_5713_);
return v___x_5714_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_add___boxed(lean_object* v_fact_5715_, lean_object* v_proof_5716_, lean_object* v_generation_5717_, lean_object* v_a_5718_, lean_object* v_a_5719_, lean_object* v_a_5720_, lean_object* v_a_5721_, lean_object* v_a_5722_, lean_object* v_a_5723_, lean_object* v_a_5724_, lean_object* v_a_5725_, lean_object* v_a_5726_, lean_object* v_a_5727_, lean_object* v_a_5728_){
_start:
{
lean_object* v_res_5729_; 
v_res_5729_ = l_Lean_Meta_Grind_add(v_fact_5715_, v_proof_5716_, v_generation_5717_, v_a_5718_, v_a_5719_, v_a_5720_, v_a_5721_, v_a_5722_, v_a_5723_, v_a_5724_, v_a_5725_, v_a_5726_, v_a_5727_);
lean_dec(v_a_5727_);
lean_dec_ref(v_a_5726_);
lean_dec(v_a_5725_);
lean_dec_ref(v_a_5724_);
lean_dec(v_a_5723_);
lean_dec_ref(v_a_5722_);
lean_dec(v_a_5721_);
lean_dec_ref(v_a_5720_);
lean_dec(v_a_5719_);
lean_dec(v_a_5718_);
return v_res_5729_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_addHypothesis(lean_object* v_fvarId_5730_, lean_object* v_generation_5731_, lean_object* v_a_5732_, lean_object* v_a_5733_, lean_object* v_a_5734_, lean_object* v_a_5735_, lean_object* v_a_5736_, lean_object* v_a_5737_, lean_object* v_a_5738_, lean_object* v_a_5739_, lean_object* v_a_5740_, lean_object* v_a_5741_){
_start:
{
lean_object* v___x_5743_; 
lean_inc(v_fvarId_5730_);
v___x_5743_ = l_Lean_FVarId_getType___redArg(v_fvarId_5730_, v_a_5738_, v_a_5740_, v_a_5741_);
if (lean_obj_tag(v___x_5743_) == 0)
{
lean_object* v_a_5744_; lean_object* v___x_5745_; lean_object* v___x_5746_; 
v_a_5744_ = lean_ctor_get(v___x_5743_, 0);
lean_inc(v_a_5744_);
lean_dec_ref_known(v___x_5743_, 1);
v___x_5745_ = l_Lean_mkFVar(v_fvarId_5730_);
v___x_5746_ = l_Lean_Meta_Grind_add(v_a_5744_, v___x_5745_, v_generation_5731_, v_a_5732_, v_a_5733_, v_a_5734_, v_a_5735_, v_a_5736_, v_a_5737_, v_a_5738_, v_a_5739_, v_a_5740_, v_a_5741_);
return v___x_5746_;
}
else
{
lean_object* v_a_5747_; lean_object* v___x_5749_; uint8_t v_isShared_5750_; uint8_t v_isSharedCheck_5754_; 
lean_dec(v_generation_5731_);
lean_dec(v_fvarId_5730_);
v_a_5747_ = lean_ctor_get(v___x_5743_, 0);
v_isSharedCheck_5754_ = !lean_is_exclusive(v___x_5743_);
if (v_isSharedCheck_5754_ == 0)
{
v___x_5749_ = v___x_5743_;
v_isShared_5750_ = v_isSharedCheck_5754_;
goto v_resetjp_5748_;
}
else
{
lean_inc(v_a_5747_);
lean_dec(v___x_5743_);
v___x_5749_ = lean_box(0);
v_isShared_5750_ = v_isSharedCheck_5754_;
goto v_resetjp_5748_;
}
v_resetjp_5748_:
{
lean_object* v___x_5752_; 
if (v_isShared_5750_ == 0)
{
v___x_5752_ = v___x_5749_;
goto v_reusejp_5751_;
}
else
{
lean_object* v_reuseFailAlloc_5753_; 
v_reuseFailAlloc_5753_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5753_, 0, v_a_5747_);
v___x_5752_ = v_reuseFailAlloc_5753_;
goto v_reusejp_5751_;
}
v_reusejp_5751_:
{
return v___x_5752_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_addHypothesis___boxed(lean_object* v_fvarId_5755_, lean_object* v_generation_5756_, lean_object* v_a_5757_, lean_object* v_a_5758_, lean_object* v_a_5759_, lean_object* v_a_5760_, lean_object* v_a_5761_, lean_object* v_a_5762_, lean_object* v_a_5763_, lean_object* v_a_5764_, lean_object* v_a_5765_, lean_object* v_a_5766_, lean_object* v_a_5767_){
_start:
{
lean_object* v_res_5768_; 
v_res_5768_ = l_Lean_Meta_Grind_addHypothesis(v_fvarId_5755_, v_generation_5756_, v_a_5757_, v_a_5758_, v_a_5759_, v_a_5760_, v_a_5761_, v_a_5762_, v_a_5763_, v_a_5764_, v_a_5765_, v_a_5766_);
lean_dec(v_a_5766_);
lean_dec_ref(v_a_5765_);
lean_dec(v_a_5764_);
lean_dec_ref(v_a_5763_);
lean_dec(v_a_5762_);
lean_dec_ref(v_a_5761_);
lean_dec(v_a_5760_);
lean_dec_ref(v_a_5759_);
lean_dec(v_a_5758_);
lean_dec(v_a_5757_);
return v_res_5768_;
}
}
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Types(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Inv(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Util(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_PP(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Ctor(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Beta(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Simp(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Internalize(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Core(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Tactic_Grind_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_Inv(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_PP(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_Ctor(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_Beta(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_Simp(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_Internalize(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Tactic_Grind_Core(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Tactic_Grind_Types(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Grind_Inv(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Grind_Util(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Grind_PP(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Grind_Ctor(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Grind_Beta(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Grind_Simp(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Grind_Internalize(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Tactic_Grind_Core(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Tactic_Grind_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Grind_Inv(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Grind_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Grind_PP(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Grind_Ctor(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Grind_Beta(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Grind_Simp(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Grind_Internalize(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_Core(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Tactic_Grind_Core(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Tactic_Grind_Core(builtin);
}
#ifdef __cplusplus
}
#endif
