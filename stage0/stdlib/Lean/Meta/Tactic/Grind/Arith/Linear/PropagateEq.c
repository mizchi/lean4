// Lean compiler output
// Module: Lean.Meta.Tactic.Grind.Arith.Linear.PropagateEq
// Imports: public import Lean.Meta.Tactic.Grind.Arith.Linear.LinearM import Lean.Meta.Tactic.Grind.Arith.CommRing.Reify import Lean.Meta.Tactic.Grind.Arith.Linear.Den import Lean.Meta.Tactic.Grind.Arith.Linear.Reify import Lean.Meta.Tactic.Grind.Arith.Linear.IneqCnstr import Lean.Meta.Tactic.Grind.Arith.Linear.Proof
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
lean_object* lean_st_ref_take(lean_object*);
double lean_float_of_nat(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_PersistentArray_push___redArg(lean_object*, lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_Grind_Linarith_Poly_coeff(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
uint8_t lean_int_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_instInhabitedPersistentArray_default___redArg();
lean_object* l_Lean_Meta_Grind_Arith_Linear_inconsistent(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Arith_Linear_LinearM_getStruct(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentArray_set___redArg(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Meta_Grind_Arith_Linear_linearExt;
lean_object* l___private_Lean_Meta_Tactic_Grind_Types_0__Lean_Meta_Grind_SolverExtension_modifyStateImpl___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_int_emod(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Arith_Linear_hasNoNatZeroDivisors(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Grind_Linarith_Poly_mul(lean_object*, lean_object*);
lean_object* lean_int_neg(lean_object*);
lean_object* l_Lean_Grind_Linarith_Poly_combine(lean_object*, lean_object*);
lean_object* lean_int_ediv(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
uint8_t l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Arith_Linear_getVar(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_instInhabitedExpr;
lean_object* l_Lean_mkIntLit(lean_object*);
lean_object* l_Lean_mkAppB(lean_object*, lean_object*, lean_object*);
lean_object* l_outOfBounds___redArg(lean_object*);
lean_object* l_Lean_PersistentArray_get_x21___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Level_succ___override(lean_object*);
lean_object* l_Lean_mkConst(lean_object*, lean_object*);
lean_object* l_Lean_mkApp3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkNot(lean_object*);
lean_object* l_Lean_MessageData_ofExpr(lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
size_t lean_usize_shift_left(size_t, size_t);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_Lean_Grind_Linarith_Poly_updateOccs(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Arith_Linear_DiseqCnstr_satisfied(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_instBEqLBool_beq(uint8_t, uint8_t);
lean_object* l_Lean_Meta_Grind_Arith_Linear_resetAssignmentFrom___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Arith_Linear_setInconsistent(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Lean_Grind_Linarith_Poly_findVarToSubst(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
extern lean_object* l_Lean_maxRecDepthErrorMessage;
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Arith_Linear_IneqCnstr_assert(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Arith_CommRing_reify_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Arith_Linear_withRingM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_getGeneration___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Grind_CommRing_Expr_toPoly(lean_object*);
lean_object* l_Lean_Meta_Grind_Arith_Linear_RingEqCnstr_cleanupDenominators(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Grind_CommRing_Poly_toIntModuleExpr(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Arith_Linear_reify_x3f(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Grind_Linarith_Expr_norm(lean_object*);
uint8_t l_Lean_Grind_Linarith_instBEqPoly_beq(lean_object*, lean_object*);
lean_object* l_Lean_Grind_CommRing_Poly_mulConst(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Arith_Linear_isCommRing(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Arith_Linear_RingDiseqCnstr_cleanupDenominators(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Arith_Linear_inSameNatStruct_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Arith_Linear_getNatStruct(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Arith_Linear_normNatModuleDiseq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Arith_Linear_ofNatModule(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_abs(lean_object*);
lean_object* l_Lean_Grind_Linarith_Poly_pickVarToElim_x3f(lean_object*);
uint8_t lean_int_dec_lt(lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_instInhabitedGoalM___redArg();
lean_object* l_instInhabitedReaderT___redArg___lam__0___boxed(lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Grind_Linarith_Poly_gcdCoeffs(lean_object*);
lean_object* l_Lean_Grind_Linarith_Poly_div(lean_object*, lean_object*);
size_t lean_ptr_addr(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Lean_Meta_Grind_Arith_Linear_isOrderedAdd(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_isEqv___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Arith_Linear_propagateImpEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Int_repr(lean_object*);
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Grind_Linarith_Poly_denoteExpr_denoteTerm___at___00Lean_Grind_Linarith_Poly_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__0_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Grind_Linarith_Poly_denoteExpr_denoteTerm___at___00Lean_Grind_Linarith_Poly_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__0_spec__0___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Grind_Linarith_Poly_denoteExpr_denoteTerm___at___00Lean_Grind_Linarith_Poly_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Grind_Linarith_Poly_denoteExpr_denoteTerm___at___00Lean_Grind_Linarith_Poly_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Grind_Linarith_Poly_denoteExpr_go___at___00Lean_Grind_Linarith_Poly_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Grind_Linarith_Poly_denoteExpr_go___at___00Lean_Grind_Linarith_Poly_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_mkEq___at___00Lean_Meta_Grind_Arith_Linear_EqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__1_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "Eq"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_mkEq___at___00Lean_Meta_Grind_Arith_Linear_EqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__1_spec__3___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_mkEq___at___00Lean_Meta_Grind_Arith_Linear_EqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__1_spec__3___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_mkEq___at___00Lean_Meta_Grind_Arith_Linear_EqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__1_spec__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_mkEq___at___00Lean_Meta_Grind_Arith_Linear_EqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__1_spec__3___closed__0_value),LEAN_SCALAR_PTR_LITERAL(143, 37, 101, 248, 9, 246, 191, 223)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_mkEq___at___00Lean_Meta_Grind_Arith_Linear_EqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__1_spec__3___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_mkEq___at___00Lean_Meta_Grind_Arith_Linear_EqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__1_spec__3___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_mkEq___at___00Lean_Meta_Grind_Arith_Linear_EqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__1_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_mkEq___at___00Lean_Meta_Grind_Arith_Linear_EqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_EqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_EqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__2_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__2_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__2___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static double l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__2___redArg___closed__0;
static const lean_string_object l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__2___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__2___redArg___closed__1 = (const lean_object*)&l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__2___redArg___closed__1_value;
static const lean_array_object l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__2___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__2___redArg___closed__2 = (const lean_object*)&l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__2___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "grind"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__0_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "debug"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__1_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "linarith"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__2 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__2_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "subst"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__3 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__3_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__0_value),LEAN_SCALAR_PTR_LITERAL(223, 115, 241, 203, 181, 236, 81, 221)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__4_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__1_value),LEAN_SCALAR_PTR_LITERAL(92, 174, 15, 22, 76, 124, 59, 78)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__4_value_aux_1),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__2_value),LEAN_SCALAR_PTR_LITERAL(215, 101, 68, 215, 12, 32, 3, 85)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__4_value_aux_2),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__3_value),LEAN_SCALAR_PTR_LITERAL(205, 1, 87, 68, 102, 24, 231, 71)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__4 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__4_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__5 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__5_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__5_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__6 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__6_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__7;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ", "};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__8 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__8_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__9;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_DiseqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_DiseqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__0;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__0_value),LEAN_SCALAR_PTR_LITERAL(223, 115, 241, 203, 181, 236, 81, 221)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__2_value),LEAN_SCALAR_PTR_LITERAL(152, 135, 131, 0, 162, 156, 15, 149)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__3_value),LEAN_SCALAR_PTR_LITERAL(206, 233, 164, 186, 216, 210, 242, 163)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__1_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_inSameStruct_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_inSameStruct_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_inSameStruct_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_inSameStruct_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq_x27___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq_x27___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewIntModuleEq_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewIntModuleEq_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_panic___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_norm_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_norm_spec__0___closed__0;
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_norm_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_norm_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_norm_spec__1(lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_norm___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 48, .m_capacity = 48, .m_length = 47, .m_data = "Lean.Meta.Tactic.Grind.Arith.Linear.PropagateEq"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_norm___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_norm___closed__0_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_norm___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 101, .m_capacity = 101, .m_length = 100, .m_data = "_private.Lean.Meta.Tactic.Grind.Arith.Linear.PropagateEq.0.Lean.Meta.Grind.Arith.Linear.EqCnstr.norm"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_norm___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_norm___closed__1_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_norm___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_norm___closed__2 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_norm___closed__2_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_norm___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_norm___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_norm(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_norm___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_throwMaxRecDepthAt___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_applySubsts_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "runtime"};
static const lean_object* l_Lean_throwMaxRecDepthAt___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_applySubsts_spec__0___redArg___closed__0 = (const lean_object*)&l_Lean_throwMaxRecDepthAt___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_applySubsts_spec__0___redArg___closed__0_value;
static const lean_string_object l_Lean_throwMaxRecDepthAt___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_applySubsts_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "maxRecDepth"};
static const lean_object* l_Lean_throwMaxRecDepthAt___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_applySubsts_spec__0___redArg___closed__1 = (const lean_object*)&l_Lean_throwMaxRecDepthAt___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_applySubsts_spec__0___redArg___closed__1_value;
static const lean_ctor_object l_Lean_throwMaxRecDepthAt___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_applySubsts_spec__0___redArg___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_throwMaxRecDepthAt___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_applySubsts_spec__0___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(2, 128, 123, 132, 117, 90, 116, 101)}};
static const lean_ctor_object l_Lean_throwMaxRecDepthAt___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_applySubsts_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_throwMaxRecDepthAt___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_applySubsts_spec__0___redArg___closed__2_value_aux_0),((lean_object*)&l_Lean_throwMaxRecDepthAt___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_applySubsts_spec__0___redArg___closed__1_value),LEAN_SCALAR_PTR_LITERAL(88, 230, 219, 180, 63, 89, 202, 3)}};
static const lean_object* l_Lean_throwMaxRecDepthAt___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_applySubsts_spec__0___redArg___closed__2 = (const lean_object*)&l_Lean_throwMaxRecDepthAt___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_applySubsts_spec__0___redArg___closed__2_value;
static lean_once_cell_t l_Lean_throwMaxRecDepthAt___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_applySubsts_spec__0___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwMaxRecDepthAt___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_applySubsts_spec__0___redArg___closed__3;
static lean_once_cell_t l_Lean_throwMaxRecDepthAt___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_applySubsts_spec__0___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwMaxRecDepthAt___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_applySubsts_spec__0___redArg___closed__4;
static lean_once_cell_t l_Lean_throwMaxRecDepthAt___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_applySubsts_spec__0___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwMaxRecDepthAt___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_applySubsts_spec__0___redArg___closed__5;
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_applySubsts_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_applySubsts_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_applySubsts_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_applySubsts_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_applySubsts(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_applySubsts___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Grind_Arith_Linear_getLeFn___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_denoteIneq___at___00Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Grind_Arith_Linear_getLeFn___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_denoteIneq___at___00Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0_spec__0_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Grind_Arith_Linear_getLeFn___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_denoteIneq___at___00Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0_spec__0_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 72, .m_capacity = 72, .m_length = 71, .m_data = "`grind linarith` internal error, structure is not an ordered int module"};
static const lean_object* l_Lean_Meta_Grind_Arith_Linear_getLeFn___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_denoteIneq___at___00Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0_spec__0_spec__1___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_Arith_Linear_getLeFn___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_denoteIneq___at___00Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0_spec__0_spec__1___closed__0_value;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_Linear_getLeFn___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_denoteIneq___at___00Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0_spec__0_spec__1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_Linear_getLeFn___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_denoteIneq___at___00Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0_spec__0_spec__1___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getLeFn___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_denoteIneq___at___00Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getLeFn___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_denoteIneq___at___00Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Grind_Arith_Linear_getLtFn___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_denoteIneq___at___00Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0_spec__0_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 68, .m_capacity = 68, .m_length = 67, .m_data = "`grind linarith` internal error, structure is not an ordered module"};
static const lean_object* l_Lean_Meta_Grind_Arith_Linear_getLtFn___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_denoteIneq___at___00Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0_spec__0_spec__2___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_Arith_Linear_getLtFn___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_denoteIneq___at___00Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0_spec__0_spec__2___closed__0_value;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_Linear_getLtFn___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_denoteIneq___at___00Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0_spec__0_spec__2___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_Linear_getLtFn___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_denoteIneq___at___00Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0_spec__0_spec__2___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getLtFn___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_denoteIneq___at___00Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getLtFn___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_denoteIneq___at___00Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_denoteIneq___at___00Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0_spec__0(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_denoteIneq___at___00Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Grind_Arith_Linear_getLeFn___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_denoteIneq___at___00Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Grind_Arith_Linear_getLeFn___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_denoteIneq___at___00Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0_spec__0_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateLeCnstrs_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateLeCnstrs_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateLeCnstrs_spec__0___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateLeCnstrs_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateLeCnstrs_spec__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateLeCnstrs_spec__0___closed__1_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateLeCnstrs_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateLeCnstrs_spec__0___closed__1_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateLeCnstrs_spec__0___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateLeCnstrs_spec__0___closed__2_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateLeCnstrs_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateLeCnstrs_spec__0___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateLeCnstrs(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateLeCnstrs___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__2_spec__5___flat(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__2_spec__5___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__2___flat(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__2___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__1_spec__3_spec__4___flat(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__1_spec__3_spec__4___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__1_spec__3___flat(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__1_spec__3___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__1_spec__2___flat(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__1_spec__2___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0___closed__0;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0___closed__1;
static const lean_array_object l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0___closed__2 = (const lean_object*)&l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0___closed__2_value;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0___closed__3;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__1_spec__3(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__2_spec__5(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__2_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__1_spec__3_spec__4(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__1_spec__3_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateLowers___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateLowers___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateLowers___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateLowers___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateLowers(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateLowers___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateUppers___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateUppers___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateUppers(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateUppers___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_ignore___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_ignore___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_ignore___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "assert"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_ignore___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_ignore___closed__0_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_ignore___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "ignored"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_ignore___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_ignore___closed__1_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_ignore___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__0_value),LEAN_SCALAR_PTR_LITERAL(223, 115, 241, 203, 181, 236, 81, 221)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_ignore___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_ignore___closed__2_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__2_value),LEAN_SCALAR_PTR_LITERAL(152, 135, 131, 0, 162, 156, 15, 149)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_ignore___closed__2_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_ignore___closed__2_value_aux_1),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_ignore___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 36, 82, 219, 127, 154, 201, 164)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_ignore___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_ignore___closed__2_value_aux_2),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_ignore___closed__1_value),LEAN_SCALAR_PTR_LITERAL(193, 67, 1, 106, 4, 67, 211, 43)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_ignore___closed__2 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_ignore___closed__2_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_ignore___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_ignore___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_ignore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_ignore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applySubsts_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applySubsts_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_modifyAux___at___00Lean_PersistentArray_modify___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_modifyAux___at___00Lean_PersistentArray_modify___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_modify___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_modify___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "unsat"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__0_value),LEAN_SCALAR_PTR_LITERAL(223, 115, 241, 203, 181, 236, 81, 221)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__2_value),LEAN_SCALAR_PTR_LITERAL(152, 135, 131, 0, 162, 156, 15, 149)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__0_value),LEAN_SCALAR_PTR_LITERAL(30, 205, 246, 167, 183, 132, 208, 174)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__1_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__2;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "store"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__3 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__3_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__0_value),LEAN_SCALAR_PTR_LITERAL(223, 115, 241, 203, 181, 236, 81, 221)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__4_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__2_value),LEAN_SCALAR_PTR_LITERAL(152, 135, 131, 0, 162, 156, 15, 149)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__4_value_aux_1),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_ignore___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 36, 82, 219, 127, 154, 201, 164)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__4_value_aux_2),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__3_value),LEAN_SCALAR_PTR_LITERAL(108, 151, 24, 43, 11, 190, 144, 191)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__4 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__4_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__5;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__0_value),LEAN_SCALAR_PTR_LITERAL(223, 115, 241, 203, 181, 236, 81, 221)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__6_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__6_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__2_value),LEAN_SCALAR_PTR_LITERAL(152, 135, 131, 0, 162, 156, 15, 149)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__6_value_aux_1),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_ignore___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 36, 82, 219, 127, 154, 201, 164)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__6 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__6_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__7;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__1_spec__3_spec__4___flat(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__1_spec__3_spec__4___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__1_spec__3___flat(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__1_spec__3___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__1_spec__2___flat(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__1_spec__2___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__2_spec__5___flat(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__2_spec__5___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__2___flat(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__2___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0___closed__0;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0___closed__1;
static const lean_array_object l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0___closed__2 = (const lean_object*)&l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0___closed__2_value;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0___closed__3;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__1_spec__3(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__2_spec__5(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__2_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__1_spec__3_spec__4(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__1_spec__3_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateDiseqs___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateDiseqs___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateDiseqs_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateDiseqs_spec__0___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateDiseqs(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateDiseqs___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateOccsAt(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateOccsAt___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateOccs___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateOccs___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateOccs_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateOccs_spec__0___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateOccs(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateOccs___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_isImpliedEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_isImpliedEq___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_ensureLeadCoeffPos___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_ensureLeadCoeffPos___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_ensureLeadCoeffPos(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_ensureLeadCoeffPos___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_assert___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_assert___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_assert___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = ">> "};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_assert___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_assert___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_assert___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_assert___closed__1;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_assert___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "trivial"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_assert___closed__2 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_assert___closed__2_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_assert___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__0_value),LEAN_SCALAR_PTR_LITERAL(223, 115, 241, 203, 181, 236, 81, 221)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_assert___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_assert___closed__3_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__2_value),LEAN_SCALAR_PTR_LITERAL(152, 135, 131, 0, 162, 156, 15, 149)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_assert___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_assert___closed__3_value_aux_1),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_assert___closed__2_value),LEAN_SCALAR_PTR_LITERAL(111, 219, 223, 129, 16, 82, 214, 104)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_assert___closed__3 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_assert___closed__3_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_assert___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_assert___closed__4;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_assert(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_assert___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Meta"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq___redArg___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq___redArg___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq___redArg___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(211, 174, 49, 251, 64, 24, 251, 1)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq___redArg___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__1_value),LEAN_SCALAR_PTR_LITERAL(96, 234, 54, 186, 23, 232, 175, 83)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq___redArg___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq___redArg___closed__1_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq___redArg___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewIntModuleEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewIntModuleEq___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewNatModuleEq_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewNatModuleEq_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewNatModuleEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewNatModuleEq___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_processNewEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_processNewEq___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingDiseq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingDiseq___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewIntModuleDiseq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewIntModuleDiseq___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewNatModuleDiseq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewNatModuleDiseq___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_processNewDiseq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_processNewDiseq___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Grind_Linarith_Poly_denoteExpr_denoteTerm___at___00Lean_Grind_Linarith_Poly_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__0_spec__0___closed__0(void){
_start:
{
lean_object* v___x_1_; lean_object* v___x_2_; 
v___x_1_ = lean_unsigned_to_nat(1u);
v___x_2_ = lean_nat_to_int(v___x_1_);
return v___x_2_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Grind_Linarith_Poly_denoteExpr_denoteTerm___at___00Lean_Grind_Linarith_Poly_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__0_spec__0(lean_object* v_k_3_, lean_object* v_x_4_, lean_object* v___y_5_, lean_object* v___y_6_, lean_object* v___y_7_, lean_object* v___y_8_, lean_object* v___y_9_, lean_object* v___y_10_, lean_object* v___y_11_, lean_object* v___y_12_, lean_object* v___y_13_, lean_object* v___y_14_, lean_object* v___y_15_){
_start:
{
lean_object* v___x_17_; lean_object* v___x_18_; uint8_t v___x_19_; 
v___x_17_ = l_Lean_instInhabitedExpr;
v___x_18_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Grind_Linarith_Poly_denoteExpr_denoteTerm___at___00Lean_Grind_Linarith_Poly_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__0_spec__0___closed__0, &l___private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Grind_Linarith_Poly_denoteExpr_denoteTerm___at___00Lean_Grind_Linarith_Poly_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__0_spec__0___closed__0_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Grind_Linarith_Poly_denoteExpr_denoteTerm___at___00Lean_Grind_Linarith_Poly_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__0_spec__0___closed__0);
v___x_19_ = lean_int_dec_eq(v_k_3_, v___x_18_);
if (v___x_19_ == 0)
{
lean_object* v___x_20_; 
v___x_20_ = l_Lean_Meta_Grind_Arith_Linear_LinearM_getStruct(v___y_5_, v___y_6_, v___y_7_, v___y_8_, v___y_9_, v___y_10_, v___y_11_, v___y_12_, v___y_13_, v___y_14_, v___y_15_);
if (lean_obj_tag(v___x_20_) == 0)
{
lean_object* v_a_21_; lean_object* v___x_22_; 
v_a_21_ = lean_ctor_get(v___x_20_, 0);
lean_inc(v_a_21_);
lean_dec_ref_known(v___x_20_, 1);
v___x_22_ = l_Lean_Meta_Grind_Arith_Linear_LinearM_getStruct(v___y_5_, v___y_6_, v___y_7_, v___y_8_, v___y_9_, v___y_10_, v___y_11_, v___y_12_, v___y_13_, v___y_14_, v___y_15_);
if (lean_obj_tag(v___x_22_) == 0)
{
lean_object* v_a_23_; lean_object* v___x_25_; uint8_t v_isShared_26_; uint8_t v_isSharedCheck_40_; 
v_a_23_ = lean_ctor_get(v___x_22_, 0);
v_isSharedCheck_40_ = !lean_is_exclusive(v___x_22_);
if (v_isSharedCheck_40_ == 0)
{
v___x_25_ = v___x_22_;
v_isShared_26_ = v_isSharedCheck_40_;
goto v_resetjp_24_;
}
else
{
lean_inc(v_a_23_);
lean_dec(v___x_22_);
v___x_25_ = lean_box(0);
v_isShared_26_ = v_isSharedCheck_40_;
goto v_resetjp_24_;
}
v_resetjp_24_:
{
lean_object* v_vars_27_; lean_object* v_zsmulFn_28_; lean_object* v_size_29_; lean_object* v___x_30_; lean_object* v___y_32_; uint8_t v___x_37_; 
v_vars_27_ = lean_ctor_get(v_a_23_, 30);
lean_inc_ref(v_vars_27_);
lean_dec(v_a_23_);
v_zsmulFn_28_ = lean_ctor_get(v_a_21_, 23);
lean_inc_ref(v_zsmulFn_28_);
lean_dec(v_a_21_);
v_size_29_ = lean_ctor_get(v_vars_27_, 2);
v___x_30_ = l_Lean_mkIntLit(v_k_3_);
v___x_37_ = lean_nat_dec_lt(v_x_4_, v_size_29_);
if (v___x_37_ == 0)
{
lean_object* v___x_38_; 
lean_dec_ref(v_vars_27_);
v___x_38_ = l_outOfBounds___redArg(v___x_17_);
v___y_32_ = v___x_38_;
goto v___jp_31_;
}
else
{
lean_object* v___x_39_; 
v___x_39_ = l_Lean_PersistentArray_get_x21___redArg(v___x_17_, v_vars_27_, v_x_4_);
lean_dec_ref(v_vars_27_);
v___y_32_ = v___x_39_;
goto v___jp_31_;
}
v___jp_31_:
{
lean_object* v___x_33_; lean_object* v___x_35_; 
v___x_33_ = l_Lean_mkAppB(v_zsmulFn_28_, v___x_30_, v___y_32_);
if (v_isShared_26_ == 0)
{
lean_ctor_set(v___x_25_, 0, v___x_33_);
v___x_35_ = v___x_25_;
goto v_reusejp_34_;
}
else
{
lean_object* v_reuseFailAlloc_36_; 
v_reuseFailAlloc_36_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_36_, 0, v___x_33_);
v___x_35_ = v_reuseFailAlloc_36_;
goto v_reusejp_34_;
}
v_reusejp_34_:
{
return v___x_35_;
}
}
}
}
else
{
lean_object* v_a_41_; lean_object* v___x_43_; uint8_t v_isShared_44_; uint8_t v_isSharedCheck_48_; 
lean_dec(v_a_21_);
v_a_41_ = lean_ctor_get(v___x_22_, 0);
v_isSharedCheck_48_ = !lean_is_exclusive(v___x_22_);
if (v_isSharedCheck_48_ == 0)
{
v___x_43_ = v___x_22_;
v_isShared_44_ = v_isSharedCheck_48_;
goto v_resetjp_42_;
}
else
{
lean_inc(v_a_41_);
lean_dec(v___x_22_);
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
else
{
lean_object* v_a_49_; lean_object* v___x_51_; uint8_t v_isShared_52_; uint8_t v_isSharedCheck_56_; 
v_a_49_ = lean_ctor_get(v___x_20_, 0);
v_isSharedCheck_56_ = !lean_is_exclusive(v___x_20_);
if (v_isSharedCheck_56_ == 0)
{
v___x_51_ = v___x_20_;
v_isShared_52_ = v_isSharedCheck_56_;
goto v_resetjp_50_;
}
else
{
lean_inc(v_a_49_);
lean_dec(v___x_20_);
v___x_51_ = lean_box(0);
v_isShared_52_ = v_isSharedCheck_56_;
goto v_resetjp_50_;
}
v_resetjp_50_:
{
lean_object* v___x_54_; 
if (v_isShared_52_ == 0)
{
v___x_54_ = v___x_51_;
goto v_reusejp_53_;
}
else
{
lean_object* v_reuseFailAlloc_55_; 
v_reuseFailAlloc_55_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_55_, 0, v_a_49_);
v___x_54_ = v_reuseFailAlloc_55_;
goto v_reusejp_53_;
}
v_reusejp_53_:
{
return v___x_54_;
}
}
}
}
else
{
lean_object* v___x_57_; 
v___x_57_ = l_Lean_Meta_Grind_Arith_Linear_LinearM_getStruct(v___y_5_, v___y_6_, v___y_7_, v___y_8_, v___y_9_, v___y_10_, v___y_11_, v___y_12_, v___y_13_, v___y_14_, v___y_15_);
if (lean_obj_tag(v___x_57_) == 0)
{
lean_object* v_a_58_; lean_object* v___x_60_; uint8_t v_isShared_61_; uint8_t v_isSharedCheck_73_; 
v_a_58_ = lean_ctor_get(v___x_57_, 0);
v_isSharedCheck_73_ = !lean_is_exclusive(v___x_57_);
if (v_isSharedCheck_73_ == 0)
{
v___x_60_ = v___x_57_;
v_isShared_61_ = v_isSharedCheck_73_;
goto v_resetjp_59_;
}
else
{
lean_inc(v_a_58_);
lean_dec(v___x_57_);
v___x_60_ = lean_box(0);
v_isShared_61_ = v_isSharedCheck_73_;
goto v_resetjp_59_;
}
v_resetjp_59_:
{
lean_object* v_vars_62_; lean_object* v_size_63_; uint8_t v___x_64_; 
v_vars_62_ = lean_ctor_get(v_a_58_, 30);
lean_inc_ref(v_vars_62_);
lean_dec(v_a_58_);
v_size_63_ = lean_ctor_get(v_vars_62_, 2);
v___x_64_ = lean_nat_dec_lt(v_x_4_, v_size_63_);
if (v___x_64_ == 0)
{
lean_object* v___x_65_; lean_object* v___x_67_; 
lean_dec_ref(v_vars_62_);
v___x_65_ = l_outOfBounds___redArg(v___x_17_);
if (v_isShared_61_ == 0)
{
lean_ctor_set(v___x_60_, 0, v___x_65_);
v___x_67_ = v___x_60_;
goto v_reusejp_66_;
}
else
{
lean_object* v_reuseFailAlloc_68_; 
v_reuseFailAlloc_68_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_68_, 0, v___x_65_);
v___x_67_ = v_reuseFailAlloc_68_;
goto v_reusejp_66_;
}
v_reusejp_66_:
{
return v___x_67_;
}
}
else
{
lean_object* v___x_69_; lean_object* v___x_71_; 
v___x_69_ = l_Lean_PersistentArray_get_x21___redArg(v___x_17_, v_vars_62_, v_x_4_);
lean_dec_ref(v_vars_62_);
if (v_isShared_61_ == 0)
{
lean_ctor_set(v___x_60_, 0, v___x_69_);
v___x_71_ = v___x_60_;
goto v_reusejp_70_;
}
else
{
lean_object* v_reuseFailAlloc_72_; 
v_reuseFailAlloc_72_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_72_, 0, v___x_69_);
v___x_71_ = v_reuseFailAlloc_72_;
goto v_reusejp_70_;
}
v_reusejp_70_:
{
return v___x_71_;
}
}
}
}
else
{
lean_object* v_a_74_; lean_object* v___x_76_; uint8_t v_isShared_77_; uint8_t v_isSharedCheck_81_; 
v_a_74_ = lean_ctor_get(v___x_57_, 0);
v_isSharedCheck_81_ = !lean_is_exclusive(v___x_57_);
if (v_isSharedCheck_81_ == 0)
{
v___x_76_ = v___x_57_;
v_isShared_77_ = v_isSharedCheck_81_;
goto v_resetjp_75_;
}
else
{
lean_inc(v_a_74_);
lean_dec(v___x_57_);
v___x_76_ = lean_box(0);
v_isShared_77_ = v_isSharedCheck_81_;
goto v_resetjp_75_;
}
v_resetjp_75_:
{
lean_object* v___x_79_; 
if (v_isShared_77_ == 0)
{
v___x_79_ = v___x_76_;
goto v_reusejp_78_;
}
else
{
lean_object* v_reuseFailAlloc_80_; 
v_reuseFailAlloc_80_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_80_, 0, v_a_74_);
v___x_79_ = v_reuseFailAlloc_80_;
goto v_reusejp_78_;
}
v_reusejp_78_:
{
return v___x_79_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Grind_Linarith_Poly_denoteExpr_denoteTerm___at___00Lean_Grind_Linarith_Poly_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__0_spec__0___boxed(lean_object* v_k_82_, lean_object* v_x_83_, lean_object* v___y_84_, lean_object* v___y_85_, lean_object* v___y_86_, lean_object* v___y_87_, lean_object* v___y_88_, lean_object* v___y_89_, lean_object* v___y_90_, lean_object* v___y_91_, lean_object* v___y_92_, lean_object* v___y_93_, lean_object* v___y_94_, lean_object* v___y_95_){
_start:
{
lean_object* v_res_96_; 
v_res_96_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Grind_Linarith_Poly_denoteExpr_denoteTerm___at___00Lean_Grind_Linarith_Poly_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__0_spec__0(v_k_82_, v_x_83_, v___y_84_, v___y_85_, v___y_86_, v___y_87_, v___y_88_, v___y_89_, v___y_90_, v___y_91_, v___y_92_, v___y_93_, v___y_94_);
lean_dec(v___y_94_);
lean_dec_ref(v___y_93_);
lean_dec(v___y_92_);
lean_dec_ref(v___y_91_);
lean_dec(v___y_90_);
lean_dec_ref(v___y_89_);
lean_dec(v___y_88_);
lean_dec_ref(v___y_87_);
lean_dec(v___y_86_);
lean_dec(v___y_85_);
lean_dec(v___y_84_);
lean_dec(v_x_83_);
lean_dec(v_k_82_);
return v_res_96_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Grind_Linarith_Poly_denoteExpr_go___at___00Lean_Grind_Linarith_Poly_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__0_spec__1(lean_object* v_p_97_, lean_object* v_acc_98_, lean_object* v___y_99_, lean_object* v___y_100_, lean_object* v___y_101_, lean_object* v___y_102_, lean_object* v___y_103_, lean_object* v___y_104_, lean_object* v___y_105_, lean_object* v___y_106_, lean_object* v___y_107_, lean_object* v___y_108_, lean_object* v___y_109_){
_start:
{
if (lean_obj_tag(v_p_97_) == 0)
{
lean_object* v___x_111_; 
v___x_111_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_111_, 0, v_acc_98_);
return v___x_111_;
}
else
{
lean_object* v_k_112_; lean_object* v_v_113_; lean_object* v_p_114_; lean_object* v___x_115_; 
v_k_112_ = lean_ctor_get(v_p_97_, 0);
v_v_113_ = lean_ctor_get(v_p_97_, 1);
v_p_114_ = lean_ctor_get(v_p_97_, 2);
v___x_115_ = l_Lean_Meta_Grind_Arith_Linear_LinearM_getStruct(v___y_99_, v___y_100_, v___y_101_, v___y_102_, v___y_103_, v___y_104_, v___y_105_, v___y_106_, v___y_107_, v___y_108_, v___y_109_);
if (lean_obj_tag(v___x_115_) == 0)
{
lean_object* v_a_116_; lean_object* v___x_117_; 
v_a_116_ = lean_ctor_get(v___x_115_, 0);
lean_inc(v_a_116_);
lean_dec_ref_known(v___x_115_, 1);
v___x_117_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Grind_Linarith_Poly_denoteExpr_denoteTerm___at___00Lean_Grind_Linarith_Poly_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__0_spec__0(v_k_112_, v_v_113_, v___y_99_, v___y_100_, v___y_101_, v___y_102_, v___y_103_, v___y_104_, v___y_105_, v___y_106_, v___y_107_, v___y_108_, v___y_109_);
if (lean_obj_tag(v___x_117_) == 0)
{
lean_object* v_a_118_; lean_object* v_addFn_119_; lean_object* v___x_120_; 
v_a_118_ = lean_ctor_get(v___x_117_, 0);
lean_inc(v_a_118_);
lean_dec_ref_known(v___x_117_, 1);
v_addFn_119_ = lean_ctor_get(v_a_116_, 22);
lean_inc_ref(v_addFn_119_);
lean_dec(v_a_116_);
v___x_120_ = l_Lean_mkAppB(v_addFn_119_, v_acc_98_, v_a_118_);
v_p_97_ = v_p_114_;
v_acc_98_ = v___x_120_;
goto _start;
}
else
{
lean_dec(v_a_116_);
lean_dec_ref(v_acc_98_);
return v___x_117_;
}
}
else
{
lean_object* v_a_122_; lean_object* v___x_124_; uint8_t v_isShared_125_; uint8_t v_isSharedCheck_129_; 
lean_dec_ref(v_acc_98_);
v_a_122_ = lean_ctor_get(v___x_115_, 0);
v_isSharedCheck_129_ = !lean_is_exclusive(v___x_115_);
if (v_isSharedCheck_129_ == 0)
{
v___x_124_ = v___x_115_;
v_isShared_125_ = v_isSharedCheck_129_;
goto v_resetjp_123_;
}
else
{
lean_inc(v_a_122_);
lean_dec(v___x_115_);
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
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Grind_Linarith_Poly_denoteExpr_go___at___00Lean_Grind_Linarith_Poly_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__0_spec__1___boxed(lean_object* v_p_130_, lean_object* v_acc_131_, lean_object* v___y_132_, lean_object* v___y_133_, lean_object* v___y_134_, lean_object* v___y_135_, lean_object* v___y_136_, lean_object* v___y_137_, lean_object* v___y_138_, lean_object* v___y_139_, lean_object* v___y_140_, lean_object* v___y_141_, lean_object* v___y_142_, lean_object* v___y_143_){
_start:
{
lean_object* v_res_144_; 
v_res_144_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Grind_Linarith_Poly_denoteExpr_go___at___00Lean_Grind_Linarith_Poly_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__0_spec__1(v_p_130_, v_acc_131_, v___y_132_, v___y_133_, v___y_134_, v___y_135_, v___y_136_, v___y_137_, v___y_138_, v___y_139_, v___y_140_, v___y_141_, v___y_142_);
lean_dec(v___y_142_);
lean_dec_ref(v___y_141_);
lean_dec(v___y_140_);
lean_dec_ref(v___y_139_);
lean_dec(v___y_138_);
lean_dec_ref(v___y_137_);
lean_dec(v___y_136_);
lean_dec_ref(v___y_135_);
lean_dec(v___y_134_);
lean_dec(v___y_133_);
lean_dec(v___y_132_);
lean_dec(v_p_130_);
return v_res_144_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__0(lean_object* v_p_145_, lean_object* v___y_146_, lean_object* v___y_147_, lean_object* v___y_148_, lean_object* v___y_149_, lean_object* v___y_150_, lean_object* v___y_151_, lean_object* v___y_152_, lean_object* v___y_153_, lean_object* v___y_154_, lean_object* v___y_155_, lean_object* v___y_156_){
_start:
{
if (lean_obj_tag(v_p_145_) == 0)
{
lean_object* v___x_158_; 
v___x_158_ = l_Lean_Meta_Grind_Arith_Linear_LinearM_getStruct(v___y_146_, v___y_147_, v___y_148_, v___y_149_, v___y_150_, v___y_151_, v___y_152_, v___y_153_, v___y_154_, v___y_155_, v___y_156_);
if (lean_obj_tag(v___x_158_) == 0)
{
lean_object* v_a_159_; lean_object* v___x_161_; uint8_t v_isShared_162_; uint8_t v_isSharedCheck_167_; 
v_a_159_ = lean_ctor_get(v___x_158_, 0);
v_isSharedCheck_167_ = !lean_is_exclusive(v___x_158_);
if (v_isSharedCheck_167_ == 0)
{
v___x_161_ = v___x_158_;
v_isShared_162_ = v_isSharedCheck_167_;
goto v_resetjp_160_;
}
else
{
lean_inc(v_a_159_);
lean_dec(v___x_158_);
v___x_161_ = lean_box(0);
v_isShared_162_ = v_isSharedCheck_167_;
goto v_resetjp_160_;
}
v_resetjp_160_:
{
lean_object* v_zero_163_; lean_object* v___x_165_; 
v_zero_163_ = lean_ctor_get(v_a_159_, 17);
lean_inc_ref(v_zero_163_);
lean_dec(v_a_159_);
if (v_isShared_162_ == 0)
{
lean_ctor_set(v___x_161_, 0, v_zero_163_);
v___x_165_ = v___x_161_;
goto v_reusejp_164_;
}
else
{
lean_object* v_reuseFailAlloc_166_; 
v_reuseFailAlloc_166_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_166_, 0, v_zero_163_);
v___x_165_ = v_reuseFailAlloc_166_;
goto v_reusejp_164_;
}
v_reusejp_164_:
{
return v___x_165_;
}
}
}
else
{
lean_object* v_a_168_; lean_object* v___x_170_; uint8_t v_isShared_171_; uint8_t v_isSharedCheck_175_; 
v_a_168_ = lean_ctor_get(v___x_158_, 0);
v_isSharedCheck_175_ = !lean_is_exclusive(v___x_158_);
if (v_isSharedCheck_175_ == 0)
{
v___x_170_ = v___x_158_;
v_isShared_171_ = v_isSharedCheck_175_;
goto v_resetjp_169_;
}
else
{
lean_inc(v_a_168_);
lean_dec(v___x_158_);
v___x_170_ = lean_box(0);
v_isShared_171_ = v_isSharedCheck_175_;
goto v_resetjp_169_;
}
v_resetjp_169_:
{
lean_object* v___x_173_; 
if (v_isShared_171_ == 0)
{
v___x_173_ = v___x_170_;
goto v_reusejp_172_;
}
else
{
lean_object* v_reuseFailAlloc_174_; 
v_reuseFailAlloc_174_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_174_, 0, v_a_168_);
v___x_173_ = v_reuseFailAlloc_174_;
goto v_reusejp_172_;
}
v_reusejp_172_:
{
return v___x_173_;
}
}
}
}
else
{
lean_object* v_k_176_; lean_object* v_v_177_; lean_object* v_p_178_; lean_object* v___x_179_; 
v_k_176_ = lean_ctor_get(v_p_145_, 0);
v_v_177_ = lean_ctor_get(v_p_145_, 1);
v_p_178_ = lean_ctor_get(v_p_145_, 2);
v___x_179_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Grind_Linarith_Poly_denoteExpr_denoteTerm___at___00Lean_Grind_Linarith_Poly_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__0_spec__0(v_k_176_, v_v_177_, v___y_146_, v___y_147_, v___y_148_, v___y_149_, v___y_150_, v___y_151_, v___y_152_, v___y_153_, v___y_154_, v___y_155_, v___y_156_);
if (lean_obj_tag(v___x_179_) == 0)
{
lean_object* v_a_180_; lean_object* v___x_181_; 
v_a_180_ = lean_ctor_get(v___x_179_, 0);
lean_inc(v_a_180_);
lean_dec_ref_known(v___x_179_, 1);
v___x_181_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Grind_Linarith_Poly_denoteExpr_go___at___00Lean_Grind_Linarith_Poly_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__0_spec__1(v_p_178_, v_a_180_, v___y_146_, v___y_147_, v___y_148_, v___y_149_, v___y_150_, v___y_151_, v___y_152_, v___y_153_, v___y_154_, v___y_155_, v___y_156_);
return v___x_181_;
}
else
{
return v___x_179_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__0___boxed(lean_object* v_p_182_, lean_object* v___y_183_, lean_object* v___y_184_, lean_object* v___y_185_, lean_object* v___y_186_, lean_object* v___y_187_, lean_object* v___y_188_, lean_object* v___y_189_, lean_object* v___y_190_, lean_object* v___y_191_, lean_object* v___y_192_, lean_object* v___y_193_, lean_object* v___y_194_){
_start:
{
lean_object* v_res_195_; 
v_res_195_ = l_Lean_Grind_Linarith_Poly_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__0(v_p_182_, v___y_183_, v___y_184_, v___y_185_, v___y_186_, v___y_187_, v___y_188_, v___y_189_, v___y_190_, v___y_191_, v___y_192_, v___y_193_);
lean_dec(v___y_193_);
lean_dec_ref(v___y_192_);
lean_dec(v___y_191_);
lean_dec_ref(v___y_190_);
lean_dec(v___y_189_);
lean_dec_ref(v___y_188_);
lean_dec(v___y_187_);
lean_dec_ref(v___y_186_);
lean_dec(v___y_185_);
lean_dec(v___y_184_);
lean_dec(v___y_183_);
lean_dec(v_p_182_);
return v_res_195_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_mkEq___at___00Lean_Meta_Grind_Arith_Linear_EqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__1_spec__3(lean_object* v_a_199_, lean_object* v_b_200_, lean_object* v___y_201_, lean_object* v___y_202_, lean_object* v___y_203_, lean_object* v___y_204_, lean_object* v___y_205_, lean_object* v___y_206_, lean_object* v___y_207_, lean_object* v___y_208_, lean_object* v___y_209_, lean_object* v___y_210_, lean_object* v___y_211_){
_start:
{
lean_object* v___x_213_; 
v___x_213_ = l_Lean_Meta_Grind_Arith_Linear_LinearM_getStruct(v___y_201_, v___y_202_, v___y_203_, v___y_204_, v___y_205_, v___y_206_, v___y_207_, v___y_208_, v___y_209_, v___y_210_, v___y_211_);
if (lean_obj_tag(v___x_213_) == 0)
{
lean_object* v_a_214_; lean_object* v___x_216_; uint8_t v_isShared_217_; uint8_t v_isSharedCheck_229_; 
v_a_214_ = lean_ctor_get(v___x_213_, 0);
v_isSharedCheck_229_ = !lean_is_exclusive(v___x_213_);
if (v_isSharedCheck_229_ == 0)
{
v___x_216_ = v___x_213_;
v_isShared_217_ = v_isSharedCheck_229_;
goto v_resetjp_215_;
}
else
{
lean_inc(v_a_214_);
lean_dec(v___x_213_);
v___x_216_ = lean_box(0);
v_isShared_217_ = v_isSharedCheck_229_;
goto v_resetjp_215_;
}
v_resetjp_215_:
{
lean_object* v_type_218_; lean_object* v_u_219_; lean_object* v___x_220_; lean_object* v___x_221_; lean_object* v___x_222_; lean_object* v___x_223_; lean_object* v___x_224_; lean_object* v___x_225_; lean_object* v___x_227_; 
v_type_218_ = lean_ctor_get(v_a_214_, 2);
lean_inc_ref(v_type_218_);
v_u_219_ = lean_ctor_get(v_a_214_, 3);
lean_inc(v_u_219_);
lean_dec(v_a_214_);
v___x_220_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_mkEq___at___00Lean_Meta_Grind_Arith_Linear_EqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__1_spec__3___closed__1));
v___x_221_ = l_Lean_Level_succ___override(v_u_219_);
v___x_222_ = lean_box(0);
v___x_223_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_223_, 0, v___x_221_);
lean_ctor_set(v___x_223_, 1, v___x_222_);
v___x_224_ = l_Lean_mkConst(v___x_220_, v___x_223_);
v___x_225_ = l_Lean_mkApp3(v___x_224_, v_type_218_, v_a_199_, v_b_200_);
if (v_isShared_217_ == 0)
{
lean_ctor_set(v___x_216_, 0, v___x_225_);
v___x_227_ = v___x_216_;
goto v_reusejp_226_;
}
else
{
lean_object* v_reuseFailAlloc_228_; 
v_reuseFailAlloc_228_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_228_, 0, v___x_225_);
v___x_227_ = v_reuseFailAlloc_228_;
goto v_reusejp_226_;
}
v_reusejp_226_:
{
return v___x_227_;
}
}
}
else
{
lean_object* v_a_230_; lean_object* v___x_232_; uint8_t v_isShared_233_; uint8_t v_isSharedCheck_237_; 
lean_dec_ref(v_b_200_);
lean_dec_ref(v_a_199_);
v_a_230_ = lean_ctor_get(v___x_213_, 0);
v_isSharedCheck_237_ = !lean_is_exclusive(v___x_213_);
if (v_isSharedCheck_237_ == 0)
{
v___x_232_ = v___x_213_;
v_isShared_233_ = v_isSharedCheck_237_;
goto v_resetjp_231_;
}
else
{
lean_inc(v_a_230_);
lean_dec(v___x_213_);
v___x_232_ = lean_box(0);
v_isShared_233_ = v_isSharedCheck_237_;
goto v_resetjp_231_;
}
v_resetjp_231_:
{
lean_object* v___x_235_; 
if (v_isShared_233_ == 0)
{
v___x_235_ = v___x_232_;
goto v_reusejp_234_;
}
else
{
lean_object* v_reuseFailAlloc_236_; 
v_reuseFailAlloc_236_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_236_, 0, v_a_230_);
v___x_235_ = v_reuseFailAlloc_236_;
goto v_reusejp_234_;
}
v_reusejp_234_:
{
return v___x_235_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_mkEq___at___00Lean_Meta_Grind_Arith_Linear_EqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__1_spec__3___boxed(lean_object* v_a_238_, lean_object* v_b_239_, lean_object* v___y_240_, lean_object* v___y_241_, lean_object* v___y_242_, lean_object* v___y_243_, lean_object* v___y_244_, lean_object* v___y_245_, lean_object* v___y_246_, lean_object* v___y_247_, lean_object* v___y_248_, lean_object* v___y_249_, lean_object* v___y_250_, lean_object* v___y_251_){
_start:
{
lean_object* v_res_252_; 
v_res_252_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_mkEq___at___00Lean_Meta_Grind_Arith_Linear_EqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__1_spec__3(v_a_238_, v_b_239_, v___y_240_, v___y_241_, v___y_242_, v___y_243_, v___y_244_, v___y_245_, v___y_246_, v___y_247_, v___y_248_, v___y_249_, v___y_250_);
lean_dec(v___y_250_);
lean_dec_ref(v___y_249_);
lean_dec(v___y_248_);
lean_dec_ref(v___y_247_);
lean_dec(v___y_246_);
lean_dec_ref(v___y_245_);
lean_dec(v___y_244_);
lean_dec_ref(v___y_243_);
lean_dec(v___y_242_);
lean_dec(v___y_241_);
lean_dec(v___y_240_);
return v_res_252_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_EqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__1(lean_object* v_c_253_, lean_object* v___y_254_, lean_object* v___y_255_, lean_object* v___y_256_, lean_object* v___y_257_, lean_object* v___y_258_, lean_object* v___y_259_, lean_object* v___y_260_, lean_object* v___y_261_, lean_object* v___y_262_, lean_object* v___y_263_, lean_object* v___y_264_){
_start:
{
lean_object* v_p_266_; lean_object* v___x_267_; 
v_p_266_ = lean_ctor_get(v_c_253_, 0);
v___x_267_ = l_Lean_Grind_Linarith_Poly_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__0(v_p_266_, v___y_254_, v___y_255_, v___y_256_, v___y_257_, v___y_258_, v___y_259_, v___y_260_, v___y_261_, v___y_262_, v___y_263_, v___y_264_);
if (lean_obj_tag(v___x_267_) == 0)
{
lean_object* v_a_268_; lean_object* v___x_269_; 
v_a_268_ = lean_ctor_get(v___x_267_, 0);
lean_inc(v_a_268_);
lean_dec_ref_known(v___x_267_, 1);
v___x_269_ = l_Lean_Meta_Grind_Arith_Linear_LinearM_getStruct(v___y_254_, v___y_255_, v___y_256_, v___y_257_, v___y_258_, v___y_259_, v___y_260_, v___y_261_, v___y_262_, v___y_263_, v___y_264_);
if (lean_obj_tag(v___x_269_) == 0)
{
lean_object* v_a_270_; lean_object* v_ofNatZero_271_; lean_object* v___x_272_; 
v_a_270_ = lean_ctor_get(v___x_269_, 0);
lean_inc(v_a_270_);
lean_dec_ref_known(v___x_269_, 1);
v_ofNatZero_271_ = lean_ctor_get(v_a_270_, 18);
lean_inc_ref(v_ofNatZero_271_);
lean_dec(v_a_270_);
v___x_272_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_mkEq___at___00Lean_Meta_Grind_Arith_Linear_EqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__1_spec__3(v_a_268_, v_ofNatZero_271_, v___y_254_, v___y_255_, v___y_256_, v___y_257_, v___y_258_, v___y_259_, v___y_260_, v___y_261_, v___y_262_, v___y_263_, v___y_264_);
return v___x_272_;
}
else
{
lean_object* v_a_273_; lean_object* v___x_275_; uint8_t v_isShared_276_; uint8_t v_isSharedCheck_280_; 
lean_dec(v_a_268_);
v_a_273_ = lean_ctor_get(v___x_269_, 0);
v_isSharedCheck_280_ = !lean_is_exclusive(v___x_269_);
if (v_isSharedCheck_280_ == 0)
{
v___x_275_ = v___x_269_;
v_isShared_276_ = v_isSharedCheck_280_;
goto v_resetjp_274_;
}
else
{
lean_inc(v_a_273_);
lean_dec(v___x_269_);
v___x_275_ = lean_box(0);
v_isShared_276_ = v_isSharedCheck_280_;
goto v_resetjp_274_;
}
v_resetjp_274_:
{
lean_object* v___x_278_; 
if (v_isShared_276_ == 0)
{
v___x_278_ = v___x_275_;
goto v_reusejp_277_;
}
else
{
lean_object* v_reuseFailAlloc_279_; 
v_reuseFailAlloc_279_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_279_, 0, v_a_273_);
v___x_278_ = v_reuseFailAlloc_279_;
goto v_reusejp_277_;
}
v_reusejp_277_:
{
return v___x_278_;
}
}
}
}
else
{
return v___x_267_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_EqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__1___boxed(lean_object* v_c_281_, lean_object* v___y_282_, lean_object* v___y_283_, lean_object* v___y_284_, lean_object* v___y_285_, lean_object* v___y_286_, lean_object* v___y_287_, lean_object* v___y_288_, lean_object* v___y_289_, lean_object* v___y_290_, lean_object* v___y_291_, lean_object* v___y_292_, lean_object* v___y_293_){
_start:
{
lean_object* v_res_294_; 
v_res_294_ = l_Lean_Meta_Grind_Arith_Linear_EqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__1(v_c_281_, v___y_282_, v___y_283_, v___y_284_, v___y_285_, v___y_286_, v___y_287_, v___y_288_, v___y_289_, v___y_290_, v___y_291_, v___y_292_);
lean_dec(v___y_292_);
lean_dec_ref(v___y_291_);
lean_dec(v___y_290_);
lean_dec_ref(v___y_289_);
lean_dec(v___y_288_);
lean_dec_ref(v___y_287_);
lean_dec(v___y_286_);
lean_dec_ref(v___y_285_);
lean_dec(v___y_284_);
lean_dec(v___y_283_);
lean_dec(v___y_282_);
lean_dec_ref(v_c_281_);
return v_res_294_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__2_spec__5(lean_object* v_msgData_295_, lean_object* v___y_296_, lean_object* v___y_297_, lean_object* v___y_298_, lean_object* v___y_299_){
_start:
{
lean_object* v___x_301_; lean_object* v_env_302_; uint8_t v___x_303_; lean_object* v_env_304_; lean_object* v___x_305_; lean_object* v_toCold_306_; lean_object* v_mctx_307_; lean_object* v_lctx_308_; lean_object* v_options_309_; lean_object* v___x_310_; lean_object* v___x_311_; lean_object* v___x_312_; 
v___x_301_ = lean_st_ref_get(v___y_299_);
v_env_302_ = lean_ctor_get(v___x_301_, 0);
lean_inc_ref(v_env_302_);
lean_dec(v___x_301_);
v___x_303_ = 0;
v_env_304_ = l_Lean_Environment_setRecordingDeps(v_env_302_, v___x_303_);
v___x_305_ = lean_st_ref_get(v___y_297_);
v_toCold_306_ = lean_ctor_get(v___y_298_, 0);
v_mctx_307_ = lean_ctor_get(v___x_305_, 0);
lean_inc_ref(v_mctx_307_);
lean_dec(v___x_305_);
v_lctx_308_ = lean_ctor_get(v___y_296_, 2);
v_options_309_ = lean_ctor_get(v_toCold_306_, 2);
lean_inc_ref(v_options_309_);
lean_inc_ref(v_lctx_308_);
v___x_310_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_310_, 0, v_env_304_);
lean_ctor_set(v___x_310_, 1, v_mctx_307_);
lean_ctor_set(v___x_310_, 2, v_lctx_308_);
lean_ctor_set(v___x_310_, 3, v_options_309_);
v___x_311_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_311_, 0, v___x_310_);
lean_ctor_set(v___x_311_, 1, v_msgData_295_);
v___x_312_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_312_, 0, v___x_311_);
return v___x_312_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__2_spec__5___boxed(lean_object* v_msgData_313_, lean_object* v___y_314_, lean_object* v___y_315_, lean_object* v___y_316_, lean_object* v___y_317_, lean_object* v___y_318_){
_start:
{
lean_object* v_res_319_; 
v_res_319_ = l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__2_spec__5(v_msgData_313_, v___y_314_, v___y_315_, v___y_316_, v___y_317_);
lean_dec(v___y_317_);
lean_dec_ref(v___y_316_);
lean_dec(v___y_315_);
lean_dec_ref(v___y_314_);
return v_res_319_;
}
}
static double _init_l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__2___redArg___closed__0(void){
_start:
{
lean_object* v___x_320_; double v___x_321_; 
v___x_320_ = lean_unsigned_to_nat(0u);
v___x_321_ = lean_float_of_nat(v___x_320_);
return v___x_321_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__2___redArg(lean_object* v_cls_325_, lean_object* v_msg_326_, lean_object* v___y_327_, lean_object* v___y_328_, lean_object* v___y_329_, lean_object* v___y_330_){
_start:
{
lean_object* v_ref_332_; lean_object* v___x_333_; lean_object* v_a_334_; lean_object* v___x_336_; uint8_t v_isShared_337_; uint8_t v_isSharedCheck_379_; 
v_ref_332_ = lean_ctor_get(v___y_329_, 2);
v___x_333_ = l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__2_spec__5(v_msg_326_, v___y_327_, v___y_328_, v___y_329_, v___y_330_);
v_a_334_ = lean_ctor_get(v___x_333_, 0);
v_isSharedCheck_379_ = !lean_is_exclusive(v___x_333_);
if (v_isSharedCheck_379_ == 0)
{
v___x_336_ = v___x_333_;
v_isShared_337_ = v_isSharedCheck_379_;
goto v_resetjp_335_;
}
else
{
lean_inc(v_a_334_);
lean_dec(v___x_333_);
v___x_336_ = lean_box(0);
v_isShared_337_ = v_isSharedCheck_379_;
goto v_resetjp_335_;
}
v_resetjp_335_:
{
lean_object* v___x_338_; lean_object* v_traceState_339_; lean_object* v_env_340_; lean_object* v_nextMacroScope_341_; lean_object* v_ngen_342_; lean_object* v_auxDeclNGen_343_; lean_object* v_cache_344_; lean_object* v_recordedDeps_345_; lean_object* v_messages_346_; lean_object* v_infoState_347_; lean_object* v_snapshotTasks_348_; lean_object* v___x_350_; uint8_t v_isShared_351_; uint8_t v_isSharedCheck_378_; 
v___x_338_ = lean_st_ref_take(v___y_330_);
v_traceState_339_ = lean_ctor_get(v___x_338_, 4);
v_env_340_ = lean_ctor_get(v___x_338_, 0);
v_nextMacroScope_341_ = lean_ctor_get(v___x_338_, 1);
v_ngen_342_ = lean_ctor_get(v___x_338_, 2);
v_auxDeclNGen_343_ = lean_ctor_get(v___x_338_, 3);
v_cache_344_ = lean_ctor_get(v___x_338_, 5);
v_recordedDeps_345_ = lean_ctor_get(v___x_338_, 6);
v_messages_346_ = lean_ctor_get(v___x_338_, 7);
v_infoState_347_ = lean_ctor_get(v___x_338_, 8);
v_snapshotTasks_348_ = lean_ctor_get(v___x_338_, 9);
v_isSharedCheck_378_ = !lean_is_exclusive(v___x_338_);
if (v_isSharedCheck_378_ == 0)
{
v___x_350_ = v___x_338_;
v_isShared_351_ = v_isSharedCheck_378_;
goto v_resetjp_349_;
}
else
{
lean_inc(v_snapshotTasks_348_);
lean_inc(v_infoState_347_);
lean_inc(v_messages_346_);
lean_inc(v_recordedDeps_345_);
lean_inc(v_cache_344_);
lean_inc(v_traceState_339_);
lean_inc(v_auxDeclNGen_343_);
lean_inc(v_ngen_342_);
lean_inc(v_nextMacroScope_341_);
lean_inc(v_env_340_);
lean_dec(v___x_338_);
v___x_350_ = lean_box(0);
v_isShared_351_ = v_isSharedCheck_378_;
goto v_resetjp_349_;
}
v_resetjp_349_:
{
uint64_t v_tid_352_; lean_object* v_traces_353_; lean_object* v___x_355_; uint8_t v_isShared_356_; uint8_t v_isSharedCheck_377_; 
v_tid_352_ = lean_ctor_get_uint64(v_traceState_339_, sizeof(void*)*1);
v_traces_353_ = lean_ctor_get(v_traceState_339_, 0);
v_isSharedCheck_377_ = !lean_is_exclusive(v_traceState_339_);
if (v_isSharedCheck_377_ == 0)
{
v___x_355_ = v_traceState_339_;
v_isShared_356_ = v_isSharedCheck_377_;
goto v_resetjp_354_;
}
else
{
lean_inc(v_traces_353_);
lean_dec(v_traceState_339_);
v___x_355_ = lean_box(0);
v_isShared_356_ = v_isSharedCheck_377_;
goto v_resetjp_354_;
}
v_resetjp_354_:
{
lean_object* v___x_357_; lean_object* v___x_358_; double v___x_359_; uint8_t v___x_360_; lean_object* v___x_361_; lean_object* v___x_362_; lean_object* v___x_363_; lean_object* v___x_364_; lean_object* v___x_365_; lean_object* v___x_366_; lean_object* v___x_368_; 
v___x_357_ = lean_box(0);
v___x_358_ = lean_box(0);
v___x_359_ = lean_float_once(&l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__2___redArg___closed__0, &l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__2___redArg___closed__0_once, _init_l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__2___redArg___closed__0);
v___x_360_ = 0;
v___x_361_ = ((lean_object*)(l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__2___redArg___closed__1));
v___x_362_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v___x_362_, 0, v_cls_325_);
lean_ctor_set(v___x_362_, 1, v___x_358_);
lean_ctor_set(v___x_362_, 2, v___x_361_);
lean_ctor_set_float(v___x_362_, sizeof(void*)*3, v___x_359_);
lean_ctor_set_float(v___x_362_, sizeof(void*)*3 + 8, v___x_359_);
lean_ctor_set_uint8(v___x_362_, sizeof(void*)*3 + 16, v___x_360_);
v___x_363_ = ((lean_object*)(l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__2___redArg___closed__2));
v___x_364_ = lean_alloc_ctor(9, 3, 0);
lean_ctor_set(v___x_364_, 0, v___x_362_);
lean_ctor_set(v___x_364_, 1, v_a_334_);
lean_ctor_set(v___x_364_, 2, v___x_363_);
lean_inc(v_ref_332_);
v___x_365_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_365_, 0, v_ref_332_);
lean_ctor_set(v___x_365_, 1, v___x_364_);
v___x_366_ = l_Lean_PersistentArray_push___redArg(v_traces_353_, v___x_365_);
if (v_isShared_356_ == 0)
{
lean_ctor_set(v___x_355_, 0, v___x_366_);
v___x_368_ = v___x_355_;
goto v_reusejp_367_;
}
else
{
lean_object* v_reuseFailAlloc_376_; 
v_reuseFailAlloc_376_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_376_, 0, v___x_366_);
lean_ctor_set_uint64(v_reuseFailAlloc_376_, sizeof(void*)*1, v_tid_352_);
v___x_368_ = v_reuseFailAlloc_376_;
goto v_reusejp_367_;
}
v_reusejp_367_:
{
lean_object* v___x_370_; 
if (v_isShared_351_ == 0)
{
lean_ctor_set(v___x_350_, 4, v___x_368_);
v___x_370_ = v___x_350_;
goto v_reusejp_369_;
}
else
{
lean_object* v_reuseFailAlloc_375_; 
v_reuseFailAlloc_375_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_375_, 0, v_env_340_);
lean_ctor_set(v_reuseFailAlloc_375_, 1, v_nextMacroScope_341_);
lean_ctor_set(v_reuseFailAlloc_375_, 2, v_ngen_342_);
lean_ctor_set(v_reuseFailAlloc_375_, 3, v_auxDeclNGen_343_);
lean_ctor_set(v_reuseFailAlloc_375_, 4, v___x_368_);
lean_ctor_set(v_reuseFailAlloc_375_, 5, v_cache_344_);
lean_ctor_set(v_reuseFailAlloc_375_, 6, v_recordedDeps_345_);
lean_ctor_set(v_reuseFailAlloc_375_, 7, v_messages_346_);
lean_ctor_set(v_reuseFailAlloc_375_, 8, v_infoState_347_);
lean_ctor_set(v_reuseFailAlloc_375_, 9, v_snapshotTasks_348_);
v___x_370_ = v_reuseFailAlloc_375_;
goto v_reusejp_369_;
}
v_reusejp_369_:
{
lean_object* v___x_371_; lean_object* v___x_373_; 
v___x_371_ = lean_st_ref_put(v___y_330_, v___x_370_);
if (v_isShared_337_ == 0)
{
lean_ctor_set(v___x_336_, 0, v___x_357_);
v___x_373_ = v___x_336_;
goto v_reusejp_372_;
}
else
{
lean_object* v_reuseFailAlloc_374_; 
v_reuseFailAlloc_374_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_374_, 0, v___x_357_);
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
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__2___redArg___boxed(lean_object* v_cls_380_, lean_object* v_msg_381_, lean_object* v___y_382_, lean_object* v___y_383_, lean_object* v___y_384_, lean_object* v___y_385_, lean_object* v___y_386_){
_start:
{
lean_object* v_res_387_; 
v_res_387_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__2___redArg(v_cls_380_, v_msg_381_, v___y_382_, v___y_383_, v___y_384_, v___y_385_);
lean_dec(v___y_385_);
lean_dec_ref(v___y_384_);
lean_dec(v___y_383_);
lean_dec_ref(v___y_382_);
return v_res_387_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__7(void){
_start:
{
lean_object* v___x_400_; lean_object* v___x_401_; lean_object* v___x_402_; 
v___x_400_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__4));
v___x_401_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__6));
v___x_402_ = l_Lean_Name_append(v___x_401_, v___x_400_);
return v___x_402_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__9(void){
_start:
{
lean_object* v___x_404_; lean_object* v___x_405_; 
v___x_404_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__8));
v___x_405_ = l_Lean_stringToMessageData(v___x_404_);
return v___x_405_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar(lean_object* v_p_406_, lean_object* v_a_407_, lean_object* v_a_408_, lean_object* v_a_409_, lean_object* v_a_410_, lean_object* v_a_411_, lean_object* v_a_412_, lean_object* v_a_413_, lean_object* v_a_414_, lean_object* v_a_415_, lean_object* v_a_416_, lean_object* v_a_417_){
_start:
{
lean_object* v___x_419_; 
v___x_419_ = l_Lean_Grind_Linarith_Poly_findVarToSubst(v_p_406_, v_a_407_, v_a_408_, v_a_409_, v_a_410_, v_a_411_, v_a_412_, v_a_413_, v_a_414_, v_a_415_, v_a_416_, v_a_417_);
if (lean_obj_tag(v___x_419_) == 0)
{
lean_object* v_a_420_; lean_object* v___x_422_; uint8_t v_isShared_423_; uint8_t v_isSharedCheck_543_; 
v_a_420_ = lean_ctor_get(v___x_419_, 0);
v_isSharedCheck_543_ = !lean_is_exclusive(v___x_419_);
if (v_isSharedCheck_543_ == 0)
{
v___x_422_ = v___x_419_;
v_isShared_423_ = v_isSharedCheck_543_;
goto v_resetjp_421_;
}
else
{
lean_inc(v_a_420_);
lean_dec(v___x_419_);
v___x_422_ = lean_box(0);
v_isShared_423_ = v_isSharedCheck_543_;
goto v_resetjp_421_;
}
v_resetjp_421_:
{
if (lean_obj_tag(v_a_420_) == 1)
{
lean_object* v_val_424_; lean_object* v___x_426_; uint8_t v_isShared_427_; uint8_t v_isSharedCheck_538_; 
v_val_424_ = lean_ctor_get(v_a_420_, 0);
v_isSharedCheck_538_ = !lean_is_exclusive(v_a_420_);
if (v_isSharedCheck_538_ == 0)
{
v___x_426_ = v_a_420_;
v_isShared_427_ = v_isSharedCheck_538_;
goto v_resetjp_425_;
}
else
{
lean_inc(v_val_424_);
lean_dec(v_a_420_);
v___x_426_ = lean_box(0);
v_isShared_427_ = v_isSharedCheck_538_;
goto v_resetjp_425_;
}
v_resetjp_425_:
{
lean_object* v_snd_428_; lean_object* v_snd_429_; lean_object* v_toCold_430_; lean_object* v_options_431_; lean_object* v_fst_432_; lean_object* v___x_434_; uint8_t v_isShared_435_; uint8_t v_isSharedCheck_536_; 
v_snd_428_ = lean_ctor_get(v_val_424_, 1);
lean_inc(v_snd_428_);
v_snd_429_ = lean_ctor_get(v_snd_428_, 1);
lean_inc(v_snd_429_);
v_toCold_430_ = lean_ctor_get(v_a_416_, 0);
v_options_431_ = lean_ctor_get(v_toCold_430_, 2);
v_fst_432_ = lean_ctor_get(v_val_424_, 0);
v_isSharedCheck_536_ = !lean_is_exclusive(v_val_424_);
if (v_isSharedCheck_536_ == 0)
{
lean_object* v_unused_537_; 
v_unused_537_ = lean_ctor_get(v_val_424_, 1);
lean_dec(v_unused_537_);
v___x_434_ = v_val_424_;
v_isShared_435_ = v_isSharedCheck_536_;
goto v_resetjp_433_;
}
else
{
lean_inc(v_fst_432_);
lean_dec(v_val_424_);
v___x_434_ = lean_box(0);
v_isShared_435_ = v_isSharedCheck_536_;
goto v_resetjp_433_;
}
v_resetjp_433_:
{
lean_object* v_fst_436_; lean_object* v___x_438_; uint8_t v_isShared_439_; uint8_t v_isSharedCheck_534_; 
v_fst_436_ = lean_ctor_get(v_snd_428_, 0);
v_isSharedCheck_534_ = !lean_is_exclusive(v_snd_428_);
if (v_isSharedCheck_534_ == 0)
{
lean_object* v_unused_535_; 
v_unused_535_ = lean_ctor_get(v_snd_428_, 1);
lean_dec(v_unused_535_);
v___x_438_ = v_snd_428_;
v_isShared_439_ = v_isSharedCheck_534_;
goto v_resetjp_437_;
}
else
{
lean_inc(v_fst_436_);
lean_dec(v_snd_428_);
v___x_438_ = lean_box(0);
v_isShared_439_ = v_isSharedCheck_534_;
goto v_resetjp_437_;
}
v_resetjp_437_:
{
lean_object* v_p_440_; lean_object* v_inheritedTraceOptions_441_; uint8_t v_hasTrace_442_; lean_object* v___x_443_; lean_object* v___x_444_; lean_object* v___x_445_; lean_object* v___x_446_; lean_object* v___x_447_; 
v_p_440_ = lean_ctor_get(v_snd_429_, 0);
v_inheritedTraceOptions_441_ = lean_ctor_get(v_toCold_430_, 11);
v_hasTrace_442_ = lean_ctor_get_uint8(v_options_431_, sizeof(void*)*1);
v___x_443_ = l_Lean_Grind_Linarith_Poly_coeff(v_p_440_, v_fst_436_);
lean_inc(v_p_406_);
v___x_444_ = l_Lean_Grind_Linarith_Poly_mul(v_p_406_, v___x_443_);
v___x_445_ = lean_int_neg(v_fst_432_);
lean_inc(v_p_440_);
v___x_446_ = l_Lean_Grind_Linarith_Poly_mul(v_p_440_, v___x_445_);
lean_dec(v___x_445_);
v___x_447_ = l_Lean_Grind_Linarith_Poly_combine(v___x_444_, v___x_446_);
if (v_hasTrace_442_ == 0)
{
lean_dec(v___x_443_);
lean_dec(v_fst_432_);
lean_dec(v_p_406_);
goto v___jp_448_;
}
else
{
lean_object* v___x_461_; lean_object* v___x_462_; uint8_t v___x_463_; 
v___x_461_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__4));
v___x_462_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__7, &l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__7_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__7);
v___x_463_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_441_, v_options_431_, v___x_462_);
if (v___x_463_ == 0)
{
lean_dec(v___x_443_);
lean_dec(v_fst_432_);
lean_dec(v_p_406_);
goto v___jp_448_;
}
else
{
lean_object* v___x_464_; 
v___x_464_ = l_Lean_Grind_Linarith_Poly_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__0(v_p_406_, v_a_407_, v_a_408_, v_a_409_, v_a_410_, v_a_411_, v_a_412_, v_a_413_, v_a_414_, v_a_415_, v_a_416_, v_a_417_);
lean_dec(v_p_406_);
if (lean_obj_tag(v___x_464_) == 0)
{
lean_object* v_a_465_; lean_object* v___x_466_; 
v_a_465_ = lean_ctor_get(v___x_464_, 0);
lean_inc(v_a_465_);
lean_dec_ref_known(v___x_464_, 1);
v___x_466_ = l_Lean_Meta_Grind_Arith_Linear_getVar(v_fst_436_, v_a_407_, v_a_408_, v_a_409_, v_a_410_, v_a_411_, v_a_412_, v_a_413_, v_a_414_, v_a_415_, v_a_416_, v_a_417_);
if (lean_obj_tag(v___x_466_) == 0)
{
lean_object* v_a_467_; lean_object* v___x_468_; 
v_a_467_ = lean_ctor_get(v___x_466_, 0);
lean_inc(v_a_467_);
lean_dec_ref_known(v___x_466_, 1);
v___x_468_ = l_Lean_Meta_Grind_Arith_Linear_EqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__1(v_snd_429_, v_a_407_, v_a_408_, v_a_409_, v_a_410_, v_a_411_, v_a_412_, v_a_413_, v_a_414_, v_a_415_, v_a_416_, v_a_417_);
if (lean_obj_tag(v___x_468_) == 0)
{
lean_object* v_a_469_; lean_object* v___x_470_; 
v_a_469_ = lean_ctor_get(v___x_468_, 0);
lean_inc(v_a_469_);
lean_dec_ref_known(v___x_468_, 1);
v___x_470_ = l_Lean_Grind_Linarith_Poly_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__0(v___x_447_, v_a_407_, v_a_408_, v_a_409_, v_a_410_, v_a_411_, v_a_412_, v_a_413_, v_a_414_, v_a_415_, v_a_416_, v_a_417_);
if (lean_obj_tag(v___x_470_) == 0)
{
lean_object* v_a_471_; lean_object* v___x_472_; lean_object* v___x_473_; lean_object* v___x_474_; lean_object* v___x_475_; lean_object* v___x_476_; lean_object* v___x_477_; lean_object* v___x_478_; lean_object* v___x_479_; lean_object* v___x_480_; lean_object* v___x_481_; lean_object* v___x_482_; lean_object* v___x_483_; lean_object* v___x_484_; lean_object* v___x_485_; lean_object* v___x_486_; lean_object* v___x_487_; lean_object* v___x_488_; lean_object* v___x_489_; lean_object* v___x_490_; lean_object* v___x_491_; lean_object* v___x_492_; lean_object* v___x_493_; 
v_a_471_ = lean_ctor_get(v___x_470_, 0);
lean_inc(v_a_471_);
lean_dec_ref_known(v___x_470_, 1);
v___x_472_ = l_Lean_MessageData_ofExpr(v_a_465_);
v___x_473_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__9, &l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__9_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__9);
v___x_474_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_474_, 0, v___x_472_);
lean_ctor_set(v___x_474_, 1, v___x_473_);
v___x_475_ = l_Int_repr(v_fst_432_);
lean_dec(v_fst_432_);
v___x_476_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_476_, 0, v___x_475_);
v___x_477_ = l_Lean_MessageData_ofFormat(v___x_476_);
v___x_478_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_478_, 0, v___x_474_);
lean_ctor_set(v___x_478_, 1, v___x_477_);
v___x_479_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_479_, 0, v___x_478_);
lean_ctor_set(v___x_479_, 1, v___x_473_);
v___x_480_ = l_Lean_MessageData_ofExpr(v_a_467_);
v___x_481_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_481_, 0, v___x_479_);
lean_ctor_set(v___x_481_, 1, v___x_480_);
v___x_482_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_482_, 0, v___x_481_);
lean_ctor_set(v___x_482_, 1, v___x_473_);
v___x_483_ = l_Lean_MessageData_ofExpr(v_a_469_);
v___x_484_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_484_, 0, v___x_482_);
lean_ctor_set(v___x_484_, 1, v___x_483_);
v___x_485_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_485_, 0, v___x_484_);
lean_ctor_set(v___x_485_, 1, v___x_473_);
v___x_486_ = l_Int_repr(v___x_443_);
lean_dec(v___x_443_);
v___x_487_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_487_, 0, v___x_486_);
v___x_488_ = l_Lean_MessageData_ofFormat(v___x_487_);
v___x_489_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_489_, 0, v___x_485_);
lean_ctor_set(v___x_489_, 1, v___x_488_);
v___x_490_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_490_, 0, v___x_489_);
lean_ctor_set(v___x_490_, 1, v___x_473_);
v___x_491_ = l_Lean_MessageData_ofExpr(v_a_471_);
v___x_492_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_492_, 0, v___x_490_);
lean_ctor_set(v___x_492_, 1, v___x_491_);
v___x_493_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__2___redArg(v___x_461_, v___x_492_, v_a_414_, v_a_415_, v_a_416_, v_a_417_);
if (lean_obj_tag(v___x_493_) == 0)
{
lean_dec_ref_known(v___x_493_, 1);
goto v___jp_448_;
}
else
{
lean_object* v_a_494_; lean_object* v___x_496_; uint8_t v_isShared_497_; uint8_t v_isSharedCheck_501_; 
lean_dec(v___x_447_);
lean_del_object(v___x_438_);
lean_dec(v_fst_436_);
lean_del_object(v___x_434_);
lean_dec(v_snd_429_);
lean_del_object(v___x_426_);
lean_del_object(v___x_422_);
v_a_494_ = lean_ctor_get(v___x_493_, 0);
v_isSharedCheck_501_ = !lean_is_exclusive(v___x_493_);
if (v_isSharedCheck_501_ == 0)
{
v___x_496_ = v___x_493_;
v_isShared_497_ = v_isSharedCheck_501_;
goto v_resetjp_495_;
}
else
{
lean_inc(v_a_494_);
lean_dec(v___x_493_);
v___x_496_ = lean_box(0);
v_isShared_497_ = v_isSharedCheck_501_;
goto v_resetjp_495_;
}
v_resetjp_495_:
{
lean_object* v___x_499_; 
if (v_isShared_497_ == 0)
{
v___x_499_ = v___x_496_;
goto v_reusejp_498_;
}
else
{
lean_object* v_reuseFailAlloc_500_; 
v_reuseFailAlloc_500_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_500_, 0, v_a_494_);
v___x_499_ = v_reuseFailAlloc_500_;
goto v_reusejp_498_;
}
v_reusejp_498_:
{
return v___x_499_;
}
}
}
}
else
{
lean_object* v_a_502_; lean_object* v___x_504_; uint8_t v_isShared_505_; uint8_t v_isSharedCheck_509_; 
lean_dec(v_a_469_);
lean_dec(v_a_467_);
lean_dec(v_a_465_);
lean_dec(v___x_447_);
lean_dec(v___x_443_);
lean_del_object(v___x_438_);
lean_dec(v_fst_436_);
lean_del_object(v___x_434_);
lean_dec(v_fst_432_);
lean_dec(v_snd_429_);
lean_del_object(v___x_426_);
lean_del_object(v___x_422_);
v_a_502_ = lean_ctor_get(v___x_470_, 0);
v_isSharedCheck_509_ = !lean_is_exclusive(v___x_470_);
if (v_isSharedCheck_509_ == 0)
{
v___x_504_ = v___x_470_;
v_isShared_505_ = v_isSharedCheck_509_;
goto v_resetjp_503_;
}
else
{
lean_inc(v_a_502_);
lean_dec(v___x_470_);
v___x_504_ = lean_box(0);
v_isShared_505_ = v_isSharedCheck_509_;
goto v_resetjp_503_;
}
v_resetjp_503_:
{
lean_object* v___x_507_; 
if (v_isShared_505_ == 0)
{
v___x_507_ = v___x_504_;
goto v_reusejp_506_;
}
else
{
lean_object* v_reuseFailAlloc_508_; 
v_reuseFailAlloc_508_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_508_, 0, v_a_502_);
v___x_507_ = v_reuseFailAlloc_508_;
goto v_reusejp_506_;
}
v_reusejp_506_:
{
return v___x_507_;
}
}
}
}
else
{
lean_object* v_a_510_; lean_object* v___x_512_; uint8_t v_isShared_513_; uint8_t v_isSharedCheck_517_; 
lean_dec(v_a_467_);
lean_dec(v_a_465_);
lean_dec(v___x_447_);
lean_dec(v___x_443_);
lean_del_object(v___x_438_);
lean_dec(v_fst_436_);
lean_del_object(v___x_434_);
lean_dec(v_fst_432_);
lean_dec(v_snd_429_);
lean_del_object(v___x_426_);
lean_del_object(v___x_422_);
v_a_510_ = lean_ctor_get(v___x_468_, 0);
v_isSharedCheck_517_ = !lean_is_exclusive(v___x_468_);
if (v_isSharedCheck_517_ == 0)
{
v___x_512_ = v___x_468_;
v_isShared_513_ = v_isSharedCheck_517_;
goto v_resetjp_511_;
}
else
{
lean_inc(v_a_510_);
lean_dec(v___x_468_);
v___x_512_ = lean_box(0);
v_isShared_513_ = v_isSharedCheck_517_;
goto v_resetjp_511_;
}
v_resetjp_511_:
{
lean_object* v___x_515_; 
if (v_isShared_513_ == 0)
{
v___x_515_ = v___x_512_;
goto v_reusejp_514_;
}
else
{
lean_object* v_reuseFailAlloc_516_; 
v_reuseFailAlloc_516_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_516_, 0, v_a_510_);
v___x_515_ = v_reuseFailAlloc_516_;
goto v_reusejp_514_;
}
v_reusejp_514_:
{
return v___x_515_;
}
}
}
}
else
{
lean_object* v_a_518_; lean_object* v___x_520_; uint8_t v_isShared_521_; uint8_t v_isSharedCheck_525_; 
lean_dec(v_a_465_);
lean_dec(v___x_447_);
lean_dec(v___x_443_);
lean_del_object(v___x_438_);
lean_dec(v_fst_436_);
lean_del_object(v___x_434_);
lean_dec(v_fst_432_);
lean_dec(v_snd_429_);
lean_del_object(v___x_426_);
lean_del_object(v___x_422_);
v_a_518_ = lean_ctor_get(v___x_466_, 0);
v_isSharedCheck_525_ = !lean_is_exclusive(v___x_466_);
if (v_isSharedCheck_525_ == 0)
{
v___x_520_ = v___x_466_;
v_isShared_521_ = v_isSharedCheck_525_;
goto v_resetjp_519_;
}
else
{
lean_inc(v_a_518_);
lean_dec(v___x_466_);
v___x_520_ = lean_box(0);
v_isShared_521_ = v_isSharedCheck_525_;
goto v_resetjp_519_;
}
v_resetjp_519_:
{
lean_object* v___x_523_; 
if (v_isShared_521_ == 0)
{
v___x_523_ = v___x_520_;
goto v_reusejp_522_;
}
else
{
lean_object* v_reuseFailAlloc_524_; 
v_reuseFailAlloc_524_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_524_, 0, v_a_518_);
v___x_523_ = v_reuseFailAlloc_524_;
goto v_reusejp_522_;
}
v_reusejp_522_:
{
return v___x_523_;
}
}
}
}
else
{
lean_object* v_a_526_; lean_object* v___x_528_; uint8_t v_isShared_529_; uint8_t v_isSharedCheck_533_; 
lean_dec(v___x_447_);
lean_dec(v___x_443_);
lean_del_object(v___x_438_);
lean_dec(v_fst_436_);
lean_del_object(v___x_434_);
lean_dec(v_fst_432_);
lean_dec(v_snd_429_);
lean_del_object(v___x_426_);
lean_del_object(v___x_422_);
v_a_526_ = lean_ctor_get(v___x_464_, 0);
v_isSharedCheck_533_ = !lean_is_exclusive(v___x_464_);
if (v_isSharedCheck_533_ == 0)
{
v___x_528_ = v___x_464_;
v_isShared_529_ = v_isSharedCheck_533_;
goto v_resetjp_527_;
}
else
{
lean_inc(v_a_526_);
lean_dec(v___x_464_);
v___x_528_ = lean_box(0);
v_isShared_529_ = v_isSharedCheck_533_;
goto v_resetjp_527_;
}
v_resetjp_527_:
{
lean_object* v___x_531_; 
if (v_isShared_529_ == 0)
{
v___x_531_ = v___x_528_;
goto v_reusejp_530_;
}
else
{
lean_object* v_reuseFailAlloc_532_; 
v_reuseFailAlloc_532_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_532_, 0, v_a_526_);
v___x_531_ = v_reuseFailAlloc_532_;
goto v_reusejp_530_;
}
v_reusejp_530_:
{
return v___x_531_;
}
}
}
}
}
v___jp_448_:
{
lean_object* v___x_450_; 
if (v_isShared_439_ == 0)
{
lean_ctor_set(v___x_438_, 1, v___x_447_);
lean_ctor_set(v___x_438_, 0, v_snd_429_);
v___x_450_ = v___x_438_;
goto v_reusejp_449_;
}
else
{
lean_object* v_reuseFailAlloc_460_; 
v_reuseFailAlloc_460_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_460_, 0, v_snd_429_);
lean_ctor_set(v_reuseFailAlloc_460_, 1, v___x_447_);
v___x_450_ = v_reuseFailAlloc_460_;
goto v_reusejp_449_;
}
v_reusejp_449_:
{
lean_object* v___x_452_; 
if (v_isShared_435_ == 0)
{
lean_ctor_set(v___x_434_, 1, v___x_450_);
lean_ctor_set(v___x_434_, 0, v_fst_436_);
v___x_452_ = v___x_434_;
goto v_reusejp_451_;
}
else
{
lean_object* v_reuseFailAlloc_459_; 
v_reuseFailAlloc_459_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_459_, 0, v_fst_436_);
lean_ctor_set(v_reuseFailAlloc_459_, 1, v___x_450_);
v___x_452_ = v_reuseFailAlloc_459_;
goto v_reusejp_451_;
}
v_reusejp_451_:
{
lean_object* v___x_454_; 
if (v_isShared_427_ == 0)
{
lean_ctor_set(v___x_426_, 0, v___x_452_);
v___x_454_ = v___x_426_;
goto v_reusejp_453_;
}
else
{
lean_object* v_reuseFailAlloc_458_; 
v_reuseFailAlloc_458_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_458_, 0, v___x_452_);
v___x_454_ = v_reuseFailAlloc_458_;
goto v_reusejp_453_;
}
v_reusejp_453_:
{
lean_object* v___x_456_; 
if (v_isShared_423_ == 0)
{
lean_ctor_set(v___x_422_, 0, v___x_454_);
v___x_456_ = v___x_422_;
goto v_reusejp_455_;
}
else
{
lean_object* v_reuseFailAlloc_457_; 
v_reuseFailAlloc_457_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_457_, 0, v___x_454_);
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
}
}
}
}
}
else
{
lean_object* v___x_539_; lean_object* v___x_541_; 
lean_dec(v_a_420_);
lean_dec(v_p_406_);
v___x_539_ = lean_box(0);
if (v_isShared_423_ == 0)
{
lean_ctor_set(v___x_422_, 0, v___x_539_);
v___x_541_ = v___x_422_;
goto v_reusejp_540_;
}
else
{
lean_object* v_reuseFailAlloc_542_; 
v_reuseFailAlloc_542_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_542_, 0, v___x_539_);
v___x_541_ = v_reuseFailAlloc_542_;
goto v_reusejp_540_;
}
v_reusejp_540_:
{
return v___x_541_;
}
}
}
}
else
{
lean_object* v_a_544_; lean_object* v___x_546_; uint8_t v_isShared_547_; uint8_t v_isSharedCheck_551_; 
lean_dec(v_p_406_);
v_a_544_ = lean_ctor_get(v___x_419_, 0);
v_isSharedCheck_551_ = !lean_is_exclusive(v___x_419_);
if (v_isSharedCheck_551_ == 0)
{
v___x_546_ = v___x_419_;
v_isShared_547_ = v_isSharedCheck_551_;
goto v_resetjp_545_;
}
else
{
lean_inc(v_a_544_);
lean_dec(v___x_419_);
v___x_546_ = lean_box(0);
v_isShared_547_ = v_isSharedCheck_551_;
goto v_resetjp_545_;
}
v_resetjp_545_:
{
lean_object* v___x_549_; 
if (v_isShared_547_ == 0)
{
v___x_549_ = v___x_546_;
goto v_reusejp_548_;
}
else
{
lean_object* v_reuseFailAlloc_550_; 
v_reuseFailAlloc_550_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_550_, 0, v_a_544_);
v___x_549_ = v_reuseFailAlloc_550_;
goto v_reusejp_548_;
}
v_reusejp_548_:
{
return v___x_549_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___boxed(lean_object* v_p_552_, lean_object* v_a_553_, lean_object* v_a_554_, lean_object* v_a_555_, lean_object* v_a_556_, lean_object* v_a_557_, lean_object* v_a_558_, lean_object* v_a_559_, lean_object* v_a_560_, lean_object* v_a_561_, lean_object* v_a_562_, lean_object* v_a_563_, lean_object* v_a_564_){
_start:
{
lean_object* v_res_565_; 
v_res_565_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar(v_p_552_, v_a_553_, v_a_554_, v_a_555_, v_a_556_, v_a_557_, v_a_558_, v_a_559_, v_a_560_, v_a_561_, v_a_562_, v_a_563_);
lean_dec(v_a_563_);
lean_dec_ref(v_a_562_);
lean_dec(v_a_561_);
lean_dec_ref(v_a_560_);
lean_dec(v_a_559_);
lean_dec_ref(v_a_558_);
lean_dec(v_a_557_);
lean_dec_ref(v_a_556_);
lean_dec(v_a_555_);
lean_dec(v_a_554_);
lean_dec(v_a_553_);
return v_res_565_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__2(lean_object* v_cls_566_, lean_object* v_msg_567_, lean_object* v___y_568_, lean_object* v___y_569_, lean_object* v___y_570_, lean_object* v___y_571_, lean_object* v___y_572_, lean_object* v___y_573_, lean_object* v___y_574_, lean_object* v___y_575_, lean_object* v___y_576_, lean_object* v___y_577_, lean_object* v___y_578_){
_start:
{
lean_object* v___x_580_; 
v___x_580_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__2___redArg(v_cls_566_, v_msg_567_, v___y_575_, v___y_576_, v___y_577_, v___y_578_);
return v___x_580_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__2___boxed(lean_object* v_cls_581_, lean_object* v_msg_582_, lean_object* v___y_583_, lean_object* v___y_584_, lean_object* v___y_585_, lean_object* v___y_586_, lean_object* v___y_587_, lean_object* v___y_588_, lean_object* v___y_589_, lean_object* v___y_590_, lean_object* v___y_591_, lean_object* v___y_592_, lean_object* v___y_593_, lean_object* v___y_594_){
_start:
{
lean_object* v_res_595_; 
v_res_595_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__2(v_cls_581_, v_msg_582_, v___y_583_, v___y_584_, v___y_585_, v___y_586_, v___y_587_, v___y_588_, v___y_589_, v___y_590_, v___y_591_, v___y_592_, v___y_593_);
lean_dec(v___y_593_);
lean_dec_ref(v___y_592_);
lean_dec(v___y_591_);
lean_dec_ref(v___y_590_);
lean_dec(v___y_589_);
lean_dec_ref(v___y_588_);
lean_dec(v___y_587_);
lean_dec_ref(v___y_586_);
lean_dec(v___y_585_);
lean_dec(v___y_584_);
lean_dec(v___y_583_);
return v_res_595_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_DiseqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f_spec__0(lean_object* v_c_596_, lean_object* v___y_597_, lean_object* v___y_598_, lean_object* v___y_599_, lean_object* v___y_600_, lean_object* v___y_601_, lean_object* v___y_602_, lean_object* v___y_603_, lean_object* v___y_604_, lean_object* v___y_605_, lean_object* v___y_606_, lean_object* v___y_607_){
_start:
{
lean_object* v_p_609_; lean_object* v___x_610_; 
v_p_609_ = lean_ctor_get(v_c_596_, 0);
v___x_610_ = l_Lean_Grind_Linarith_Poly_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__0(v_p_609_, v___y_597_, v___y_598_, v___y_599_, v___y_600_, v___y_601_, v___y_602_, v___y_603_, v___y_604_, v___y_605_, v___y_606_, v___y_607_);
if (lean_obj_tag(v___x_610_) == 0)
{
lean_object* v_a_611_; lean_object* v___x_612_; 
v_a_611_ = lean_ctor_get(v___x_610_, 0);
lean_inc(v_a_611_);
lean_dec_ref_known(v___x_610_, 1);
v___x_612_ = l_Lean_Meta_Grind_Arith_Linear_LinearM_getStruct(v___y_597_, v___y_598_, v___y_599_, v___y_600_, v___y_601_, v___y_602_, v___y_603_, v___y_604_, v___y_605_, v___y_606_, v___y_607_);
if (lean_obj_tag(v___x_612_) == 0)
{
lean_object* v_a_613_; lean_object* v_ofNatZero_614_; lean_object* v___x_615_; 
v_a_613_ = lean_ctor_get(v___x_612_, 0);
lean_inc(v_a_613_);
lean_dec_ref_known(v___x_612_, 1);
v_ofNatZero_614_ = lean_ctor_get(v_a_613_, 18);
lean_inc_ref(v_ofNatZero_614_);
lean_dec(v_a_613_);
v___x_615_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_mkEq___at___00Lean_Meta_Grind_Arith_Linear_EqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__1_spec__3(v_a_611_, v_ofNatZero_614_, v___y_597_, v___y_598_, v___y_599_, v___y_600_, v___y_601_, v___y_602_, v___y_603_, v___y_604_, v___y_605_, v___y_606_, v___y_607_);
if (lean_obj_tag(v___x_615_) == 0)
{
lean_object* v_a_616_; lean_object* v___x_618_; uint8_t v_isShared_619_; uint8_t v_isSharedCheck_624_; 
v_a_616_ = lean_ctor_get(v___x_615_, 0);
v_isSharedCheck_624_ = !lean_is_exclusive(v___x_615_);
if (v_isSharedCheck_624_ == 0)
{
v___x_618_ = v___x_615_;
v_isShared_619_ = v_isSharedCheck_624_;
goto v_resetjp_617_;
}
else
{
lean_inc(v_a_616_);
lean_dec(v___x_615_);
v___x_618_ = lean_box(0);
v_isShared_619_ = v_isSharedCheck_624_;
goto v_resetjp_617_;
}
v_resetjp_617_:
{
lean_object* v___x_620_; lean_object* v___x_622_; 
v___x_620_ = l_Lean_mkNot(v_a_616_);
if (v_isShared_619_ == 0)
{
lean_ctor_set(v___x_618_, 0, v___x_620_);
v___x_622_ = v___x_618_;
goto v_reusejp_621_;
}
else
{
lean_object* v_reuseFailAlloc_623_; 
v_reuseFailAlloc_623_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_623_, 0, v___x_620_);
v___x_622_ = v_reuseFailAlloc_623_;
goto v_reusejp_621_;
}
v_reusejp_621_:
{
return v___x_622_;
}
}
}
else
{
return v___x_615_;
}
}
else
{
lean_object* v_a_625_; lean_object* v___x_627_; uint8_t v_isShared_628_; uint8_t v_isSharedCheck_632_; 
lean_dec(v_a_611_);
v_a_625_ = lean_ctor_get(v___x_612_, 0);
v_isSharedCheck_632_ = !lean_is_exclusive(v___x_612_);
if (v_isSharedCheck_632_ == 0)
{
v___x_627_ = v___x_612_;
v_isShared_628_ = v_isSharedCheck_632_;
goto v_resetjp_626_;
}
else
{
lean_inc(v_a_625_);
lean_dec(v___x_612_);
v___x_627_ = lean_box(0);
v_isShared_628_ = v_isSharedCheck_632_;
goto v_resetjp_626_;
}
v_resetjp_626_:
{
lean_object* v___x_630_; 
if (v_isShared_628_ == 0)
{
v___x_630_ = v___x_627_;
goto v_reusejp_629_;
}
else
{
lean_object* v_reuseFailAlloc_631_; 
v_reuseFailAlloc_631_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_631_, 0, v_a_625_);
v___x_630_ = v_reuseFailAlloc_631_;
goto v_reusejp_629_;
}
v_reusejp_629_:
{
return v___x_630_;
}
}
}
}
else
{
return v___x_610_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_DiseqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f_spec__0___boxed(lean_object* v_c_633_, lean_object* v___y_634_, lean_object* v___y_635_, lean_object* v___y_636_, lean_object* v___y_637_, lean_object* v___y_638_, lean_object* v___y_639_, lean_object* v___y_640_, lean_object* v___y_641_, lean_object* v___y_642_, lean_object* v___y_643_, lean_object* v___y_644_, lean_object* v___y_645_){
_start:
{
lean_object* v_res_646_; 
v_res_646_ = l_Lean_Meta_Grind_Arith_Linear_DiseqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f_spec__0(v_c_633_, v___y_634_, v___y_635_, v___y_636_, v___y_637_, v___y_638_, v___y_639_, v___y_640_, v___y_641_, v___y_642_, v___y_643_, v___y_644_);
lean_dec(v___y_644_);
lean_dec_ref(v___y_643_);
lean_dec(v___y_642_);
lean_dec_ref(v___y_641_);
lean_dec(v___y_640_);
lean_dec_ref(v___y_639_);
lean_dec(v___y_638_);
lean_dec_ref(v___y_637_);
lean_dec(v___y_636_);
lean_dec(v___y_635_);
lean_dec(v___y_634_);
lean_dec_ref(v_c_633_);
return v_res_646_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__0(void){
_start:
{
lean_object* v___x_647_; lean_object* v___x_648_; 
v___x_647_ = lean_unsigned_to_nat(0u);
v___x_648_ = lean_nat_to_int(v___x_647_);
return v___x_648_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__2(void){
_start:
{
lean_object* v_cls_653_; lean_object* v___x_654_; lean_object* v___x_655_; 
v_cls_653_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__1));
v___x_654_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__6));
v___x_655_ = l_Lean_Name_append(v___x_654_, v_cls_653_);
return v___x_655_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f(lean_object* v_a_656_, lean_object* v_x_657_, lean_object* v_c_u2081_658_, lean_object* v_b_659_, lean_object* v_c_u2082_660_, lean_object* v_a_661_, lean_object* v_a_662_, lean_object* v_a_663_, lean_object* v_a_664_, lean_object* v_a_665_, lean_object* v_a_666_, lean_object* v_a_667_, lean_object* v_a_668_, lean_object* v_a_669_, lean_object* v_a_670_, lean_object* v_a_671_){
_start:
{
lean_object* v_toCold_673_; lean_object* v_options_674_; lean_object* v_inheritedTraceOptions_675_; uint8_t v_hasTrace_676_; lean_object* v___y_678_; lean_object* v___y_679_; lean_object* v___y_680_; lean_object* v___y_681_; lean_object* v___y_682_; lean_object* v___y_683_; lean_object* v___y_684_; lean_object* v___y_685_; lean_object* v___y_686_; lean_object* v___y_687_; lean_object* v___y_688_; 
v_toCold_673_ = lean_ctor_get(v_a_670_, 0);
v_options_674_ = lean_ctor_get(v_toCold_673_, 2);
v_inheritedTraceOptions_675_ = lean_ctor_get(v_toCold_673_, 11);
v_hasTrace_676_ = lean_ctor_get_uint8(v_options_674_, sizeof(void*)*1);
if (v_hasTrace_676_ == 0)
{
v___y_678_ = v_a_661_;
v___y_679_ = v_a_662_;
v___y_680_ = v_a_663_;
v___y_681_ = v_a_664_;
v___y_682_ = v_a_665_;
v___y_683_ = v_a_666_;
v___y_684_ = v_a_667_;
v___y_685_ = v_a_668_;
v___y_686_ = v_a_669_;
v___y_687_ = v_a_670_;
v___y_688_ = v_a_671_;
goto v___jp_677_;
}
else
{
lean_object* v_cls_731_; lean_object* v___x_732_; uint8_t v___x_733_; 
v_cls_731_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__1));
v___x_732_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__2, &l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__2_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__2);
v___x_733_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_675_, v_options_674_, v___x_732_);
if (v___x_733_ == 0)
{
v___y_678_ = v_a_661_;
v___y_679_ = v_a_662_;
v___y_680_ = v_a_663_;
v___y_681_ = v_a_664_;
v___y_682_ = v_a_665_;
v___y_683_ = v_a_666_;
v___y_684_ = v_a_667_;
v___y_685_ = v_a_668_;
v___y_686_ = v_a_669_;
v___y_687_ = v_a_670_;
v___y_688_ = v_a_671_;
goto v___jp_677_;
}
else
{
lean_object* v___x_734_; 
v___x_734_ = l_Lean_Meta_Grind_Arith_Linear_getVar(v_x_657_, v_a_661_, v_a_662_, v_a_663_, v_a_664_, v_a_665_, v_a_666_, v_a_667_, v_a_668_, v_a_669_, v_a_670_, v_a_671_);
if (lean_obj_tag(v___x_734_) == 0)
{
lean_object* v_a_735_; lean_object* v___x_736_; 
v_a_735_ = lean_ctor_get(v___x_734_, 0);
lean_inc(v_a_735_);
lean_dec_ref_known(v___x_734_, 1);
v___x_736_ = l_Lean_Meta_Grind_Arith_Linear_EqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__1(v_c_u2081_658_, v_a_661_, v_a_662_, v_a_663_, v_a_664_, v_a_665_, v_a_666_, v_a_667_, v_a_668_, v_a_669_, v_a_670_, v_a_671_);
if (lean_obj_tag(v___x_736_) == 0)
{
lean_object* v_a_737_; lean_object* v___x_738_; 
v_a_737_ = lean_ctor_get(v___x_736_, 0);
lean_inc(v_a_737_);
lean_dec_ref_known(v___x_736_, 1);
v___x_738_ = l_Lean_Meta_Grind_Arith_Linear_DiseqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f_spec__0(v_c_u2082_660_, v_a_661_, v_a_662_, v_a_663_, v_a_664_, v_a_665_, v_a_666_, v_a_667_, v_a_668_, v_a_669_, v_a_670_, v_a_671_);
if (lean_obj_tag(v___x_738_) == 0)
{
lean_object* v_a_739_; lean_object* v___x_740_; lean_object* v___x_741_; lean_object* v___x_742_; lean_object* v___x_743_; lean_object* v___x_744_; lean_object* v___x_745_; lean_object* v___x_746_; lean_object* v___x_747_; lean_object* v___x_748_; 
v_a_739_ = lean_ctor_get(v___x_738_, 0);
lean_inc(v_a_739_);
lean_dec_ref_known(v___x_738_, 1);
v___x_740_ = l_Lean_MessageData_ofExpr(v_a_735_);
v___x_741_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__9, &l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__9_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__9);
v___x_742_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_742_, 0, v___x_740_);
lean_ctor_set(v___x_742_, 1, v___x_741_);
v___x_743_ = l_Lean_MessageData_ofExpr(v_a_737_);
v___x_744_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_744_, 0, v___x_742_);
lean_ctor_set(v___x_744_, 1, v___x_743_);
v___x_745_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_745_, 0, v___x_744_);
lean_ctor_set(v___x_745_, 1, v___x_741_);
v___x_746_ = l_Lean_MessageData_ofExpr(v_a_739_);
v___x_747_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_747_, 0, v___x_745_);
lean_ctor_set(v___x_747_, 1, v___x_746_);
v___x_748_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__2___redArg(v_cls_731_, v___x_747_, v_a_668_, v_a_669_, v_a_670_, v_a_671_);
if (lean_obj_tag(v___x_748_) == 0)
{
lean_dec_ref_known(v___x_748_, 1);
v___y_678_ = v_a_661_;
v___y_679_ = v_a_662_;
v___y_680_ = v_a_663_;
v___y_681_ = v_a_664_;
v___y_682_ = v_a_665_;
v___y_683_ = v_a_666_;
v___y_684_ = v_a_667_;
v___y_685_ = v_a_668_;
v___y_686_ = v_a_669_;
v___y_687_ = v_a_670_;
v___y_688_ = v_a_671_;
goto v___jp_677_;
}
else
{
lean_object* v_a_749_; lean_object* v___x_751_; uint8_t v_isShared_752_; uint8_t v_isSharedCheck_756_; 
lean_dec_ref(v_c_u2082_660_);
lean_dec(v_b_659_);
lean_dec_ref(v_c_u2081_658_);
v_a_749_ = lean_ctor_get(v___x_748_, 0);
v_isSharedCheck_756_ = !lean_is_exclusive(v___x_748_);
if (v_isSharedCheck_756_ == 0)
{
v___x_751_ = v___x_748_;
v_isShared_752_ = v_isSharedCheck_756_;
goto v_resetjp_750_;
}
else
{
lean_inc(v_a_749_);
lean_dec(v___x_748_);
v___x_751_ = lean_box(0);
v_isShared_752_ = v_isSharedCheck_756_;
goto v_resetjp_750_;
}
v_resetjp_750_:
{
lean_object* v___x_754_; 
if (v_isShared_752_ == 0)
{
v___x_754_ = v___x_751_;
goto v_reusejp_753_;
}
else
{
lean_object* v_reuseFailAlloc_755_; 
v_reuseFailAlloc_755_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_755_, 0, v_a_749_);
v___x_754_ = v_reuseFailAlloc_755_;
goto v_reusejp_753_;
}
v_reusejp_753_:
{
return v___x_754_;
}
}
}
}
else
{
lean_object* v_a_757_; lean_object* v___x_759_; uint8_t v_isShared_760_; uint8_t v_isSharedCheck_764_; 
lean_dec(v_a_737_);
lean_dec(v_a_735_);
lean_dec_ref(v_c_u2082_660_);
lean_dec(v_b_659_);
lean_dec_ref(v_c_u2081_658_);
v_a_757_ = lean_ctor_get(v___x_738_, 0);
v_isSharedCheck_764_ = !lean_is_exclusive(v___x_738_);
if (v_isSharedCheck_764_ == 0)
{
v___x_759_ = v___x_738_;
v_isShared_760_ = v_isSharedCheck_764_;
goto v_resetjp_758_;
}
else
{
lean_inc(v_a_757_);
lean_dec(v___x_738_);
v___x_759_ = lean_box(0);
v_isShared_760_ = v_isSharedCheck_764_;
goto v_resetjp_758_;
}
v_resetjp_758_:
{
lean_object* v___x_762_; 
if (v_isShared_760_ == 0)
{
v___x_762_ = v___x_759_;
goto v_reusejp_761_;
}
else
{
lean_object* v_reuseFailAlloc_763_; 
v_reuseFailAlloc_763_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_763_, 0, v_a_757_);
v___x_762_ = v_reuseFailAlloc_763_;
goto v_reusejp_761_;
}
v_reusejp_761_:
{
return v___x_762_;
}
}
}
}
else
{
lean_object* v_a_765_; lean_object* v___x_767_; uint8_t v_isShared_768_; uint8_t v_isSharedCheck_772_; 
lean_dec(v_a_735_);
lean_dec_ref(v_c_u2082_660_);
lean_dec(v_b_659_);
lean_dec_ref(v_c_u2081_658_);
v_a_765_ = lean_ctor_get(v___x_736_, 0);
v_isSharedCheck_772_ = !lean_is_exclusive(v___x_736_);
if (v_isSharedCheck_772_ == 0)
{
v___x_767_ = v___x_736_;
v_isShared_768_ = v_isSharedCheck_772_;
goto v_resetjp_766_;
}
else
{
lean_inc(v_a_765_);
lean_dec(v___x_736_);
v___x_767_ = lean_box(0);
v_isShared_768_ = v_isSharedCheck_772_;
goto v_resetjp_766_;
}
v_resetjp_766_:
{
lean_object* v___x_770_; 
if (v_isShared_768_ == 0)
{
v___x_770_ = v___x_767_;
goto v_reusejp_769_;
}
else
{
lean_object* v_reuseFailAlloc_771_; 
v_reuseFailAlloc_771_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_771_, 0, v_a_765_);
v___x_770_ = v_reuseFailAlloc_771_;
goto v_reusejp_769_;
}
v_reusejp_769_:
{
return v___x_770_;
}
}
}
}
else
{
lean_object* v_a_773_; lean_object* v___x_775_; uint8_t v_isShared_776_; uint8_t v_isSharedCheck_780_; 
lean_dec_ref(v_c_u2082_660_);
lean_dec(v_b_659_);
lean_dec_ref(v_c_u2081_658_);
v_a_773_ = lean_ctor_get(v___x_734_, 0);
v_isSharedCheck_780_ = !lean_is_exclusive(v___x_734_);
if (v_isSharedCheck_780_ == 0)
{
v___x_775_ = v___x_734_;
v_isShared_776_ = v_isSharedCheck_780_;
goto v_resetjp_774_;
}
else
{
lean_inc(v_a_773_);
lean_dec(v___x_734_);
v___x_775_ = lean_box(0);
v_isShared_776_ = v_isSharedCheck_780_;
goto v_resetjp_774_;
}
v_resetjp_774_:
{
lean_object* v___x_778_; 
if (v_isShared_776_ == 0)
{
v___x_778_ = v___x_775_;
goto v_reusejp_777_;
}
else
{
lean_object* v_reuseFailAlloc_779_; 
v_reuseFailAlloc_779_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_779_, 0, v_a_773_);
v___x_778_ = v_reuseFailAlloc_779_;
goto v_reusejp_777_;
}
v_reusejp_777_:
{
return v___x_778_;
}
}
}
}
}
v___jp_677_:
{
lean_object* v_p_689_; lean_object* v_p_690_; lean_object* v___x_691_; lean_object* v___x_692_; uint8_t v___x_693_; 
v_p_689_ = lean_ctor_get(v_c_u2081_658_, 0);
v_p_690_ = lean_ctor_get(v_c_u2082_660_, 0);
v___x_691_ = lean_int_emod(v_b_659_, v_a_656_);
v___x_692_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__0, &l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__0_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__0);
v___x_693_ = lean_int_dec_eq(v___x_691_, v___x_692_);
lean_dec(v___x_691_);
if (v___x_693_ == 0)
{
lean_object* v___x_694_; 
v___x_694_ = l_Lean_Meta_Grind_Arith_Linear_hasNoNatZeroDivisors(v___y_678_, v___y_679_, v___y_680_, v___y_681_, v___y_682_, v___y_683_, v___y_684_, v___y_685_, v___y_686_, v___y_687_, v___y_688_);
if (lean_obj_tag(v___x_694_) == 0)
{
lean_object* v_a_695_; lean_object* v___x_697_; uint8_t v_isShared_698_; uint8_t v_isSharedCheck_714_; 
v_a_695_ = lean_ctor_get(v___x_694_, 0);
v_isSharedCheck_714_ = !lean_is_exclusive(v___x_694_);
if (v_isSharedCheck_714_ == 0)
{
v___x_697_ = v___x_694_;
v_isShared_698_ = v_isSharedCheck_714_;
goto v_resetjp_696_;
}
else
{
lean_inc(v_a_695_);
lean_dec(v___x_694_);
v___x_697_ = lean_box(0);
v_isShared_698_ = v_isSharedCheck_714_;
goto v_resetjp_696_;
}
v_resetjp_696_:
{
uint8_t v___x_699_; 
v___x_699_ = lean_unbox(v_a_695_);
lean_dec(v_a_695_);
if (v___x_699_ == 0)
{
lean_object* v___x_700_; lean_object* v___x_702_; 
lean_dec_ref(v_c_u2082_660_);
lean_dec(v_b_659_);
lean_dec_ref(v_c_u2081_658_);
v___x_700_ = lean_box(0);
if (v_isShared_698_ == 0)
{
lean_ctor_set(v___x_697_, 0, v___x_700_);
v___x_702_ = v___x_697_;
goto v_reusejp_701_;
}
else
{
lean_object* v_reuseFailAlloc_703_; 
v_reuseFailAlloc_703_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_703_, 0, v___x_700_);
v___x_702_ = v_reuseFailAlloc_703_;
goto v_reusejp_701_;
}
v_reusejp_701_:
{
return v___x_702_;
}
}
else
{
lean_object* v___x_704_; lean_object* v___x_705_; lean_object* v___x_706_; lean_object* v___x_707_; lean_object* v___x_708_; lean_object* v___x_709_; lean_object* v___x_710_; lean_object* v___x_712_; 
lean_inc(v_p_689_);
v___x_704_ = l_Lean_Grind_Linarith_Poly_mul(v_p_689_, v_b_659_);
v___x_705_ = lean_int_neg(v_a_656_);
lean_inc(v_p_690_);
v___x_706_ = l_Lean_Grind_Linarith_Poly_mul(v_p_690_, v___x_705_);
v___x_707_ = l_Lean_Grind_Linarith_Poly_combine(v___x_704_, v___x_706_);
v___x_708_ = lean_alloc_ctor(4, 4, 0);
lean_ctor_set(v___x_708_, 0, v___x_705_);
lean_ctor_set(v___x_708_, 1, v_b_659_);
lean_ctor_set(v___x_708_, 2, v_c_u2081_658_);
lean_ctor_set(v___x_708_, 3, v_c_u2082_660_);
v___x_709_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_709_, 0, v___x_707_);
lean_ctor_set(v___x_709_, 1, v___x_708_);
v___x_710_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_710_, 0, v___x_709_);
if (v_isShared_698_ == 0)
{
lean_ctor_set(v___x_697_, 0, v___x_710_);
v___x_712_ = v___x_697_;
goto v_reusejp_711_;
}
else
{
lean_object* v_reuseFailAlloc_713_; 
v_reuseFailAlloc_713_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_713_, 0, v___x_710_);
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
else
{
lean_object* v_a_715_; lean_object* v___x_717_; uint8_t v_isShared_718_; uint8_t v_isSharedCheck_722_; 
lean_dec_ref(v_c_u2082_660_);
lean_dec(v_b_659_);
lean_dec_ref(v_c_u2081_658_);
v_a_715_ = lean_ctor_get(v___x_694_, 0);
v_isSharedCheck_722_ = !lean_is_exclusive(v___x_694_);
if (v_isSharedCheck_722_ == 0)
{
v___x_717_ = v___x_694_;
v_isShared_718_ = v_isSharedCheck_722_;
goto v_resetjp_716_;
}
else
{
lean_inc(v_a_715_);
lean_dec(v___x_694_);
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
lean_object* v___x_723_; lean_object* v___x_724_; lean_object* v___x_725_; lean_object* v___x_726_; lean_object* v___x_727_; lean_object* v___x_728_; lean_object* v___x_729_; lean_object* v___x_730_; 
v___x_723_ = lean_int_neg(v_b_659_);
lean_dec(v_b_659_);
v___x_724_ = lean_int_ediv(v___x_723_, v_a_656_);
lean_dec(v___x_723_);
lean_inc(v_p_689_);
v___x_725_ = l_Lean_Grind_Linarith_Poly_mul(v_p_689_, v___x_724_);
lean_inc(v_p_690_);
v___x_726_ = l_Lean_Grind_Linarith_Poly_combine(v___x_725_, v_p_690_);
v___x_727_ = lean_alloc_ctor(5, 3, 0);
lean_ctor_set(v___x_727_, 0, v___x_724_);
lean_ctor_set(v___x_727_, 1, v_c_u2081_658_);
lean_ctor_set(v___x_727_, 2, v_c_u2082_660_);
v___x_728_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_728_, 0, v___x_726_);
lean_ctor_set(v___x_728_, 1, v___x_727_);
v___x_729_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_729_, 0, v___x_728_);
v___x_730_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_730_, 0, v___x_729_);
return v___x_730_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___boxed(lean_object** _args){
lean_object* v_a_781_ = _args[0];
lean_object* v_x_782_ = _args[1];
lean_object* v_c_u2081_783_ = _args[2];
lean_object* v_b_784_ = _args[3];
lean_object* v_c_u2082_785_ = _args[4];
lean_object* v_a_786_ = _args[5];
lean_object* v_a_787_ = _args[6];
lean_object* v_a_788_ = _args[7];
lean_object* v_a_789_ = _args[8];
lean_object* v_a_790_ = _args[9];
lean_object* v_a_791_ = _args[10];
lean_object* v_a_792_ = _args[11];
lean_object* v_a_793_ = _args[12];
lean_object* v_a_794_ = _args[13];
lean_object* v_a_795_ = _args[14];
lean_object* v_a_796_ = _args[15];
lean_object* v_a_797_ = _args[16];
_start:
{
lean_object* v_res_798_; 
v_res_798_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f(v_a_781_, v_x_782_, v_c_u2081_783_, v_b_784_, v_c_u2082_785_, v_a_786_, v_a_787_, v_a_788_, v_a_789_, v_a_790_, v_a_791_, v_a_792_, v_a_793_, v_a_794_, v_a_795_, v_a_796_);
lean_dec(v_a_796_);
lean_dec_ref(v_a_795_);
lean_dec(v_a_794_);
lean_dec_ref(v_a_793_);
lean_dec(v_a_792_);
lean_dec_ref(v_a_791_);
lean_dec(v_a_790_);
lean_dec_ref(v_a_789_);
lean_dec(v_a_788_);
lean_dec(v_a_787_);
lean_dec(v_a_786_);
lean_dec(v_x_782_);
lean_dec(v_a_781_);
return v_res_798_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_inSameStruct_x3f___redArg(lean_object* v_a_799_, lean_object* v_b_800_, lean_object* v_a_801_, lean_object* v_a_802_){
_start:
{
lean_object* v___x_804_; 
v___x_804_ = l_Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f___redArg(v_a_799_, v_a_801_, v_a_802_);
if (lean_obj_tag(v___x_804_) == 0)
{
lean_object* v_a_805_; lean_object* v___x_807_; uint8_t v_isShared_808_; uint8_t v_isSharedCheck_833_; 
v_a_805_ = lean_ctor_get(v___x_804_, 0);
v_isSharedCheck_833_ = !lean_is_exclusive(v___x_804_);
if (v_isSharedCheck_833_ == 0)
{
v___x_807_ = v___x_804_;
v_isShared_808_ = v_isSharedCheck_833_;
goto v_resetjp_806_;
}
else
{
lean_inc(v_a_805_);
lean_dec(v___x_804_);
v___x_807_ = lean_box(0);
v_isShared_808_ = v_isSharedCheck_833_;
goto v_resetjp_806_;
}
v_resetjp_806_:
{
if (lean_obj_tag(v_a_805_) == 1)
{
lean_object* v_val_809_; lean_object* v___x_810_; 
lean_del_object(v___x_807_);
v_val_809_ = lean_ctor_get(v_a_805_, 0);
v___x_810_ = l_Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f___redArg(v_b_800_, v_a_801_, v_a_802_);
if (lean_obj_tag(v___x_810_) == 0)
{
lean_object* v_a_811_; lean_object* v___x_813_; uint8_t v_isShared_814_; uint8_t v_isSharedCheck_828_; 
v_a_811_ = lean_ctor_get(v___x_810_, 0);
v_isSharedCheck_828_ = !lean_is_exclusive(v___x_810_);
if (v_isSharedCheck_828_ == 0)
{
v___x_813_ = v___x_810_;
v_isShared_814_ = v_isSharedCheck_828_;
goto v_resetjp_812_;
}
else
{
lean_inc(v_a_811_);
lean_dec(v___x_810_);
v___x_813_ = lean_box(0);
v_isShared_814_ = v_isSharedCheck_828_;
goto v_resetjp_812_;
}
v_resetjp_812_:
{
if (lean_obj_tag(v_a_811_) == 1)
{
lean_object* v_val_815_; uint8_t v___x_816_; 
v_val_815_ = lean_ctor_get(v_a_811_, 0);
lean_inc(v_val_815_);
lean_dec_ref_known(v_a_811_, 1);
v___x_816_ = lean_nat_dec_eq(v_val_809_, v_val_815_);
lean_dec(v_val_815_);
if (v___x_816_ == 0)
{
lean_object* v___x_817_; lean_object* v___x_819_; 
lean_dec_ref_known(v_a_805_, 1);
v___x_817_ = lean_box(0);
if (v_isShared_814_ == 0)
{
lean_ctor_set(v___x_813_, 0, v___x_817_);
v___x_819_ = v___x_813_;
goto v_reusejp_818_;
}
else
{
lean_object* v_reuseFailAlloc_820_; 
v_reuseFailAlloc_820_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_820_, 0, v___x_817_);
v___x_819_ = v_reuseFailAlloc_820_;
goto v_reusejp_818_;
}
v_reusejp_818_:
{
return v___x_819_;
}
}
else
{
lean_object* v___x_822_; 
if (v_isShared_814_ == 0)
{
lean_ctor_set(v___x_813_, 0, v_a_805_);
v___x_822_ = v___x_813_;
goto v_reusejp_821_;
}
else
{
lean_object* v_reuseFailAlloc_823_; 
v_reuseFailAlloc_823_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_823_, 0, v_a_805_);
v___x_822_ = v_reuseFailAlloc_823_;
goto v_reusejp_821_;
}
v_reusejp_821_:
{
return v___x_822_;
}
}
}
else
{
lean_object* v___x_824_; lean_object* v___x_826_; 
lean_dec(v_a_811_);
lean_dec_ref_known(v_a_805_, 1);
v___x_824_ = lean_box(0);
if (v_isShared_814_ == 0)
{
lean_ctor_set(v___x_813_, 0, v___x_824_);
v___x_826_ = v___x_813_;
goto v_reusejp_825_;
}
else
{
lean_object* v_reuseFailAlloc_827_; 
v_reuseFailAlloc_827_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_827_, 0, v___x_824_);
v___x_826_ = v_reuseFailAlloc_827_;
goto v_reusejp_825_;
}
v_reusejp_825_:
{
return v___x_826_;
}
}
}
}
else
{
lean_dec_ref_known(v_a_805_, 1);
return v___x_810_;
}
}
else
{
lean_object* v___x_829_; lean_object* v___x_831_; 
lean_dec(v_a_805_);
v___x_829_ = lean_box(0);
if (v_isShared_808_ == 0)
{
lean_ctor_set(v___x_807_, 0, v___x_829_);
v___x_831_ = v___x_807_;
goto v_reusejp_830_;
}
else
{
lean_object* v_reuseFailAlloc_832_; 
v_reuseFailAlloc_832_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_832_, 0, v___x_829_);
v___x_831_ = v_reuseFailAlloc_832_;
goto v_reusejp_830_;
}
v_reusejp_830_:
{
return v___x_831_;
}
}
}
}
else
{
return v___x_804_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_inSameStruct_x3f___redArg___boxed(lean_object* v_a_834_, lean_object* v_b_835_, lean_object* v_a_836_, lean_object* v_a_837_, lean_object* v_a_838_){
_start:
{
lean_object* v_res_839_; 
v_res_839_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_inSameStruct_x3f___redArg(v_a_834_, v_b_835_, v_a_836_, v_a_837_);
lean_dec_ref(v_a_837_);
lean_dec(v_a_836_);
lean_dec_ref(v_b_835_);
lean_dec_ref(v_a_834_);
return v_res_839_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_inSameStruct_x3f(lean_object* v_a_840_, lean_object* v_b_841_, lean_object* v_a_842_, lean_object* v_a_843_, lean_object* v_a_844_, lean_object* v_a_845_, lean_object* v_a_846_, lean_object* v_a_847_, lean_object* v_a_848_, lean_object* v_a_849_, lean_object* v_a_850_, lean_object* v_a_851_){
_start:
{
lean_object* v___x_853_; 
v___x_853_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_inSameStruct_x3f___redArg(v_a_840_, v_b_841_, v_a_842_, v_a_850_);
return v___x_853_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_inSameStruct_x3f___boxed(lean_object* v_a_854_, lean_object* v_b_855_, lean_object* v_a_856_, lean_object* v_a_857_, lean_object* v_a_858_, lean_object* v_a_859_, lean_object* v_a_860_, lean_object* v_a_861_, lean_object* v_a_862_, lean_object* v_a_863_, lean_object* v_a_864_, lean_object* v_a_865_, lean_object* v_a_866_){
_start:
{
lean_object* v_res_867_; 
v_res_867_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_inSameStruct_x3f(v_a_854_, v_b_855_, v_a_856_, v_a_857_, v_a_858_, v_a_859_, v_a_860_, v_a_861_, v_a_862_, v_a_863_, v_a_864_, v_a_865_);
lean_dec(v_a_865_);
lean_dec_ref(v_a_864_);
lean_dec(v_a_863_);
lean_dec_ref(v_a_862_);
lean_dec(v_a_861_);
lean_dec_ref(v_a_860_);
lean_dec(v_a_859_);
lean_dec_ref(v_a_858_);
lean_dec(v_a_857_);
lean_dec(v_a_856_);
lean_dec_ref(v_b_855_);
lean_dec_ref(v_a_854_);
return v_res_867_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq_x27___closed__0(void){
_start:
{
lean_object* v___x_868_; lean_object* v___x_869_; 
v___x_868_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Grind_Linarith_Poly_denoteExpr_denoteTerm___at___00Lean_Grind_Linarith_Poly_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__0_spec__0___closed__0, &l___private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Grind_Linarith_Poly_denoteExpr_denoteTerm___at___00Lean_Grind_Linarith_Poly_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__0_spec__0___closed__0_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Grind_Linarith_Poly_denoteExpr_denoteTerm___at___00Lean_Grind_Linarith_Poly_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__0_spec__0___closed__0);
v___x_869_ = lean_int_neg(v___x_868_);
return v___x_869_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq_x27(lean_object* v_a_870_, lean_object* v_b_871_, lean_object* v_a_872_, lean_object* v_a_873_, lean_object* v_a_874_, lean_object* v_a_875_, lean_object* v_a_876_, lean_object* v_a_877_, lean_object* v_a_878_, lean_object* v_a_879_, lean_object* v_a_880_, lean_object* v_a_881_, lean_object* v_a_882_){
_start:
{
uint8_t v___x_884_; lean_object* v___x_885_; lean_object* v___x_886_; lean_object* v___x_887_; 
v___x_884_ = 0;
v___x_885_ = lean_box(v___x_884_);
lean_inc_ref(v_a_870_);
v___x_886_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Arith_CommRing_reify_x3f___boxed), 14, 2);
lean_closure_set(v___x_886_, 0, v_a_870_);
lean_closure_set(v___x_886_, 1, v___x_885_);
v___x_887_ = l_Lean_Meta_Grind_Arith_Linear_withRingM___redArg(v___x_886_, v_a_872_, v_a_873_, v_a_874_, v_a_875_, v_a_876_, v_a_877_, v_a_878_, v_a_879_, v_a_880_, v_a_881_, v_a_882_);
if (lean_obj_tag(v___x_887_) == 0)
{
lean_object* v_a_888_; lean_object* v___x_890_; uint8_t v_isShared_891_; uint8_t v_isSharedCheck_1039_; 
v_a_888_ = lean_ctor_get(v___x_887_, 0);
v_isSharedCheck_1039_ = !lean_is_exclusive(v___x_887_);
if (v_isSharedCheck_1039_ == 0)
{
v___x_890_ = v___x_887_;
v_isShared_891_ = v_isSharedCheck_1039_;
goto v_resetjp_889_;
}
else
{
lean_inc(v_a_888_);
lean_dec(v___x_887_);
v___x_890_ = lean_box(0);
v_isShared_891_ = v_isSharedCheck_1039_;
goto v_resetjp_889_;
}
v_resetjp_889_:
{
if (lean_obj_tag(v_a_888_) == 1)
{
lean_object* v_val_892_; lean_object* v___x_893_; lean_object* v___x_894_; lean_object* v___x_895_; 
lean_del_object(v___x_890_);
v_val_892_ = lean_ctor_get(v_a_888_, 0);
lean_inc(v_val_892_);
lean_dec_ref_known(v_a_888_, 1);
v___x_893_ = lean_box(v___x_884_);
lean_inc_ref(v_b_871_);
v___x_894_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Arith_CommRing_reify_x3f___boxed), 14, 2);
lean_closure_set(v___x_894_, 0, v_b_871_);
lean_closure_set(v___x_894_, 1, v___x_893_);
v___x_895_ = l_Lean_Meta_Grind_Arith_Linear_withRingM___redArg(v___x_894_, v_a_872_, v_a_873_, v_a_874_, v_a_875_, v_a_876_, v_a_877_, v_a_878_, v_a_879_, v_a_880_, v_a_881_, v_a_882_);
if (lean_obj_tag(v___x_895_) == 0)
{
lean_object* v_a_896_; lean_object* v___x_898_; uint8_t v_isShared_899_; uint8_t v_isSharedCheck_1026_; 
v_a_896_ = lean_ctor_get(v___x_895_, 0);
v_isSharedCheck_1026_ = !lean_is_exclusive(v___x_895_);
if (v_isSharedCheck_1026_ == 0)
{
v___x_898_ = v___x_895_;
v_isShared_899_ = v_isSharedCheck_1026_;
goto v_resetjp_897_;
}
else
{
lean_inc(v_a_896_);
lean_dec(v___x_895_);
v___x_898_ = lean_box(0);
v_isShared_899_ = v_isSharedCheck_1026_;
goto v_resetjp_897_;
}
v_resetjp_897_:
{
if (lean_obj_tag(v_a_896_) == 1)
{
lean_object* v_val_900_; lean_object* v___x_901_; 
lean_del_object(v___x_898_);
v_val_900_ = lean_ctor_get(v_a_896_, 0);
lean_inc(v_val_900_);
lean_dec_ref_known(v_a_896_, 1);
v___x_901_ = l_Lean_Meta_Grind_getGeneration___redArg(v_a_870_, v_a_873_);
if (lean_obj_tag(v___x_901_) == 0)
{
lean_object* v_a_902_; lean_object* v___x_903_; 
v_a_902_ = lean_ctor_get(v___x_901_, 0);
lean_inc(v_a_902_);
lean_dec_ref_known(v___x_901_, 1);
v___x_903_ = l_Lean_Meta_Grind_getGeneration___redArg(v_b_871_, v_a_873_);
if (lean_obj_tag(v___x_903_) == 0)
{
lean_object* v_a_904_; lean_object* v___y_906_; uint8_t v___x_1005_; 
v_a_904_ = lean_ctor_get(v___x_903_, 0);
lean_inc(v_a_904_);
lean_dec_ref_known(v___x_903_, 1);
v___x_1005_ = lean_nat_dec_le(v_a_902_, v_a_904_);
if (v___x_1005_ == 0)
{
lean_dec(v_a_904_);
v___y_906_ = v_a_902_;
goto v___jp_905_;
}
else
{
lean_dec(v_a_902_);
v___y_906_ = v_a_904_;
goto v___jp_905_;
}
v___jp_905_:
{
lean_object* v___x_907_; lean_object* v___x_908_; lean_object* v___x_909_; lean_object* v___x_910_; lean_object* v___x_911_; 
lean_inc(v_val_900_);
lean_inc(v_val_892_);
v___x_907_ = lean_alloc_ctor(6, 2, 0);
lean_ctor_set(v___x_907_, 0, v_val_892_);
lean_ctor_set(v___x_907_, 1, v_val_900_);
v___x_908_ = l_Lean_Grind_CommRing_Expr_toPoly(v___x_907_);
v___x_909_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_909_, 0, v_a_870_);
lean_ctor_set(v___x_909_, 1, v_b_871_);
lean_ctor_set(v___x_909_, 2, v_val_892_);
lean_ctor_set(v___x_909_, 3, v_val_900_);
v___x_910_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_910_, 0, v___x_908_);
lean_ctor_set(v___x_910_, 1, v___x_909_);
v___x_911_ = l_Lean_Meta_Grind_Arith_Linear_RingEqCnstr_cleanupDenominators(v___x_910_, v_a_872_, v_a_873_, v_a_874_, v_a_875_, v_a_876_, v_a_877_, v_a_878_, v_a_879_, v_a_880_, v_a_881_, v_a_882_);
if (lean_obj_tag(v___x_911_) == 0)
{
lean_object* v_a_912_; lean_object* v_p_913_; lean_object* v___x_914_; 
v_a_912_ = lean_ctor_get(v___x_911_, 0);
lean_inc(v_a_912_);
lean_dec_ref_known(v___x_911_, 1);
v_p_913_ = lean_ctor_get(v_a_912_, 0);
lean_inc(v___y_906_);
lean_inc_ref(v_p_913_);
v___x_914_ = l_Lean_Grind_CommRing_Poly_toIntModuleExpr(v_p_913_, v___y_906_, v_a_872_, v_a_873_, v_a_874_, v_a_875_, v_a_876_, v_a_877_, v_a_878_, v_a_879_, v_a_880_, v_a_881_, v_a_882_);
if (lean_obj_tag(v___x_914_) == 0)
{
lean_object* v_a_915_; lean_object* v___x_916_; 
v_a_915_ = lean_ctor_get(v___x_914_, 0);
lean_inc(v_a_915_);
lean_dec_ref_known(v___x_914_, 1);
v___x_916_ = l_Lean_Meta_Grind_Arith_Linear_reify_x3f(v_a_915_, v___x_884_, v_a_872_, v_a_873_, v_a_874_, v_a_875_, v_a_876_, v_a_877_, v_a_878_, v_a_879_, v_a_880_, v_a_881_, v_a_882_);
if (lean_obj_tag(v___x_916_) == 0)
{
lean_object* v_a_917_; lean_object* v___x_919_; uint8_t v_isShared_920_; uint8_t v_isSharedCheck_980_; 
v_a_917_ = lean_ctor_get(v___x_916_, 0);
v_isSharedCheck_980_ = !lean_is_exclusive(v___x_916_);
if (v_isSharedCheck_980_ == 0)
{
v___x_919_ = v___x_916_;
v_isShared_920_ = v_isSharedCheck_980_;
goto v_resetjp_918_;
}
else
{
lean_inc(v_a_917_);
lean_dec(v___x_916_);
v___x_919_ = lean_box(0);
v_isShared_920_ = v_isSharedCheck_980_;
goto v_resetjp_918_;
}
v_resetjp_918_:
{
if (lean_obj_tag(v_a_917_) == 1)
{
lean_object* v_val_921_; lean_object* v___x_922_; lean_object* v___x_923_; uint8_t v___x_924_; 
v_val_921_ = lean_ctor_get(v_a_917_, 0);
lean_inc_n(v_val_921_, 2);
lean_dec_ref_known(v_a_917_, 1);
v___x_922_ = l_Lean_Grind_Linarith_Expr_norm(v_val_921_);
v___x_923_ = lean_box(0);
v___x_924_ = l_Lean_Grind_Linarith_instBEqPoly_beq(v___x_922_, v___x_923_);
if (v___x_924_ == 0)
{
lean_object* v___x_925_; lean_object* v___x_926_; lean_object* v___x_927_; 
lean_del_object(v___x_919_);
lean_inc(v_a_912_);
v___x_925_ = lean_alloc_ctor(12, 2, 0);
lean_ctor_set(v___x_925_, 0, v_a_912_);
lean_ctor_set(v___x_925_, 1, v_val_921_);
lean_inc(v___x_922_);
v___x_926_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_926_, 0, v___x_922_);
lean_ctor_set(v___x_926_, 1, v___x_925_);
lean_ctor_set_uint8(v___x_926_, sizeof(void*)*2, v___x_884_);
v___x_927_ = l_Lean_Meta_Grind_Arith_Linear_IneqCnstr_assert(v___x_926_, v_a_872_, v_a_873_, v_a_874_, v_a_875_, v_a_876_, v_a_877_, v_a_878_, v_a_879_, v_a_880_, v_a_881_, v_a_882_);
if (lean_obj_tag(v___x_927_) == 0)
{
lean_object* v___x_929_; uint8_t v_isShared_930_; uint8_t v_isSharedCheck_970_; 
v_isSharedCheck_970_ = !lean_is_exclusive(v___x_927_);
if (v_isSharedCheck_970_ == 0)
{
lean_object* v_unused_971_; 
v_unused_971_ = lean_ctor_get(v___x_927_, 0);
lean_dec(v_unused_971_);
v___x_929_ = v___x_927_;
v_isShared_930_ = v_isSharedCheck_970_;
goto v_resetjp_928_;
}
else
{
lean_dec(v___x_927_);
v___x_929_ = lean_box(0);
v_isShared_930_ = v_isSharedCheck_970_;
goto v_resetjp_928_;
}
v_resetjp_928_:
{
lean_object* v___x_931_; lean_object* v___x_932_; lean_object* v___x_934_; 
v___x_931_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq_x27___closed__0, &l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq_x27___closed__0_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq_x27___closed__0);
lean_inc_ref(v_p_913_);
v___x_932_ = l_Lean_Grind_CommRing_Poly_mulConst(v___x_931_, v_p_913_);
if (v_isShared_930_ == 0)
{
lean_ctor_set_tag(v___x_929_, 1);
lean_ctor_set(v___x_929_, 0, v_a_912_);
v___x_934_ = v___x_929_;
goto v_reusejp_933_;
}
else
{
lean_object* v_reuseFailAlloc_969_; 
v_reuseFailAlloc_969_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_969_, 0, v_a_912_);
v___x_934_ = v_reuseFailAlloc_969_;
goto v_reusejp_933_;
}
v_reusejp_933_:
{
lean_object* v___x_935_; lean_object* v___x_936_; lean_object* v___x_937_; 
lean_inc_ref(v___x_932_);
v___x_935_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_935_, 0, v___x_932_);
lean_ctor_set(v___x_935_, 1, v___x_934_);
v___x_936_ = l_Lean_Grind_Linarith_Poly_mul(v___x_922_, v___x_931_);
v___x_937_ = l_Lean_Grind_CommRing_Poly_toIntModuleExpr(v___x_932_, v___y_906_, v_a_872_, v_a_873_, v_a_874_, v_a_875_, v_a_876_, v_a_877_, v_a_878_, v_a_879_, v_a_880_, v_a_881_, v_a_882_);
if (lean_obj_tag(v___x_937_) == 0)
{
lean_object* v_a_938_; lean_object* v___x_939_; 
v_a_938_ = lean_ctor_get(v___x_937_, 0);
lean_inc(v_a_938_);
lean_dec_ref_known(v___x_937_, 1);
v___x_939_ = l_Lean_Meta_Grind_Arith_Linear_reify_x3f(v_a_938_, v___x_884_, v_a_872_, v_a_873_, v_a_874_, v_a_875_, v_a_876_, v_a_877_, v_a_878_, v_a_879_, v_a_880_, v_a_881_, v_a_882_);
if (lean_obj_tag(v___x_939_) == 0)
{
lean_object* v_a_940_; lean_object* v___x_942_; uint8_t v_isShared_943_; uint8_t v_isSharedCheck_952_; 
v_a_940_ = lean_ctor_get(v___x_939_, 0);
v_isSharedCheck_952_ = !lean_is_exclusive(v___x_939_);
if (v_isSharedCheck_952_ == 0)
{
v___x_942_ = v___x_939_;
v_isShared_943_ = v_isSharedCheck_952_;
goto v_resetjp_941_;
}
else
{
lean_inc(v_a_940_);
lean_dec(v___x_939_);
v___x_942_ = lean_box(0);
v_isShared_943_ = v_isSharedCheck_952_;
goto v_resetjp_941_;
}
v_resetjp_941_:
{
if (lean_obj_tag(v_a_940_) == 1)
{
lean_object* v_val_944_; lean_object* v___x_945_; lean_object* v___x_946_; lean_object* v___x_947_; 
lean_del_object(v___x_942_);
v_val_944_ = lean_ctor_get(v_a_940_, 0);
lean_inc(v_val_944_);
lean_dec_ref_known(v_a_940_, 1);
v___x_945_ = lean_alloc_ctor(12, 2, 0);
lean_ctor_set(v___x_945_, 0, v___x_935_);
lean_ctor_set(v___x_945_, 1, v_val_944_);
v___x_946_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_946_, 0, v___x_936_);
lean_ctor_set(v___x_946_, 1, v___x_945_);
lean_ctor_set_uint8(v___x_946_, sizeof(void*)*2, v___x_884_);
v___x_947_ = l_Lean_Meta_Grind_Arith_Linear_IneqCnstr_assert(v___x_946_, v_a_872_, v_a_873_, v_a_874_, v_a_875_, v_a_876_, v_a_877_, v_a_878_, v_a_879_, v_a_880_, v_a_881_, v_a_882_);
return v___x_947_;
}
else
{
lean_object* v___x_948_; lean_object* v___x_950_; 
lean_dec(v_a_940_);
lean_dec(v___x_936_);
lean_dec_ref_known(v___x_935_, 2);
v___x_948_ = lean_box(0);
if (v_isShared_943_ == 0)
{
lean_ctor_set(v___x_942_, 0, v___x_948_);
v___x_950_ = v___x_942_;
goto v_reusejp_949_;
}
else
{
lean_object* v_reuseFailAlloc_951_; 
v_reuseFailAlloc_951_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_951_, 0, v___x_948_);
v___x_950_ = v_reuseFailAlloc_951_;
goto v_reusejp_949_;
}
v_reusejp_949_:
{
return v___x_950_;
}
}
}
}
else
{
lean_object* v_a_953_; lean_object* v___x_955_; uint8_t v_isShared_956_; uint8_t v_isSharedCheck_960_; 
lean_dec(v___x_936_);
lean_dec_ref_known(v___x_935_, 2);
v_a_953_ = lean_ctor_get(v___x_939_, 0);
v_isSharedCheck_960_ = !lean_is_exclusive(v___x_939_);
if (v_isSharedCheck_960_ == 0)
{
v___x_955_ = v___x_939_;
v_isShared_956_ = v_isSharedCheck_960_;
goto v_resetjp_954_;
}
else
{
lean_inc(v_a_953_);
lean_dec(v___x_939_);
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
lean_object* v_a_961_; lean_object* v___x_963_; uint8_t v_isShared_964_; uint8_t v_isSharedCheck_968_; 
lean_dec(v___x_936_);
lean_dec_ref_known(v___x_935_, 2);
v_a_961_ = lean_ctor_get(v___x_937_, 0);
v_isSharedCheck_968_ = !lean_is_exclusive(v___x_937_);
if (v_isSharedCheck_968_ == 0)
{
v___x_963_ = v___x_937_;
v_isShared_964_ = v_isSharedCheck_968_;
goto v_resetjp_962_;
}
else
{
lean_inc(v_a_961_);
lean_dec(v___x_937_);
v___x_963_ = lean_box(0);
v_isShared_964_ = v_isSharedCheck_968_;
goto v_resetjp_962_;
}
v_resetjp_962_:
{
lean_object* v___x_966_; 
if (v_isShared_964_ == 0)
{
v___x_966_ = v___x_963_;
goto v_reusejp_965_;
}
else
{
lean_object* v_reuseFailAlloc_967_; 
v_reuseFailAlloc_967_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_967_, 0, v_a_961_);
v___x_966_ = v_reuseFailAlloc_967_;
goto v_reusejp_965_;
}
v_reusejp_965_:
{
return v___x_966_;
}
}
}
}
}
}
else
{
lean_dec(v___x_922_);
lean_dec(v_a_912_);
lean_dec(v___y_906_);
return v___x_927_;
}
}
else
{
lean_object* v___x_972_; lean_object* v___x_974_; 
lean_dec(v___x_922_);
lean_dec(v_val_921_);
lean_dec(v_a_912_);
lean_dec(v___y_906_);
v___x_972_ = lean_box(0);
if (v_isShared_920_ == 0)
{
lean_ctor_set(v___x_919_, 0, v___x_972_);
v___x_974_ = v___x_919_;
goto v_reusejp_973_;
}
else
{
lean_object* v_reuseFailAlloc_975_; 
v_reuseFailAlloc_975_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_975_, 0, v___x_972_);
v___x_974_ = v_reuseFailAlloc_975_;
goto v_reusejp_973_;
}
v_reusejp_973_:
{
return v___x_974_;
}
}
}
else
{
lean_object* v___x_976_; lean_object* v___x_978_; 
lean_dec(v_a_917_);
lean_dec(v_a_912_);
lean_dec(v___y_906_);
v___x_976_ = lean_box(0);
if (v_isShared_920_ == 0)
{
lean_ctor_set(v___x_919_, 0, v___x_976_);
v___x_978_ = v___x_919_;
goto v_reusejp_977_;
}
else
{
lean_object* v_reuseFailAlloc_979_; 
v_reuseFailAlloc_979_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_979_, 0, v___x_976_);
v___x_978_ = v_reuseFailAlloc_979_;
goto v_reusejp_977_;
}
v_reusejp_977_:
{
return v___x_978_;
}
}
}
}
else
{
lean_object* v_a_981_; lean_object* v___x_983_; uint8_t v_isShared_984_; uint8_t v_isSharedCheck_988_; 
lean_dec(v_a_912_);
lean_dec(v___y_906_);
v_a_981_ = lean_ctor_get(v___x_916_, 0);
v_isSharedCheck_988_ = !lean_is_exclusive(v___x_916_);
if (v_isSharedCheck_988_ == 0)
{
v___x_983_ = v___x_916_;
v_isShared_984_ = v_isSharedCheck_988_;
goto v_resetjp_982_;
}
else
{
lean_inc(v_a_981_);
lean_dec(v___x_916_);
v___x_983_ = lean_box(0);
v_isShared_984_ = v_isSharedCheck_988_;
goto v_resetjp_982_;
}
v_resetjp_982_:
{
lean_object* v___x_986_; 
if (v_isShared_984_ == 0)
{
v___x_986_ = v___x_983_;
goto v_reusejp_985_;
}
else
{
lean_object* v_reuseFailAlloc_987_; 
v_reuseFailAlloc_987_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_987_, 0, v_a_981_);
v___x_986_ = v_reuseFailAlloc_987_;
goto v_reusejp_985_;
}
v_reusejp_985_:
{
return v___x_986_;
}
}
}
}
else
{
lean_object* v_a_989_; lean_object* v___x_991_; uint8_t v_isShared_992_; uint8_t v_isSharedCheck_996_; 
lean_dec(v_a_912_);
lean_dec(v___y_906_);
v_a_989_ = lean_ctor_get(v___x_914_, 0);
v_isSharedCheck_996_ = !lean_is_exclusive(v___x_914_);
if (v_isSharedCheck_996_ == 0)
{
v___x_991_ = v___x_914_;
v_isShared_992_ = v_isSharedCheck_996_;
goto v_resetjp_990_;
}
else
{
lean_inc(v_a_989_);
lean_dec(v___x_914_);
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
else
{
lean_object* v_a_997_; lean_object* v___x_999_; uint8_t v_isShared_1000_; uint8_t v_isSharedCheck_1004_; 
lean_dec(v___y_906_);
v_a_997_ = lean_ctor_get(v___x_911_, 0);
v_isSharedCheck_1004_ = !lean_is_exclusive(v___x_911_);
if (v_isSharedCheck_1004_ == 0)
{
v___x_999_ = v___x_911_;
v_isShared_1000_ = v_isSharedCheck_1004_;
goto v_resetjp_998_;
}
else
{
lean_inc(v_a_997_);
lean_dec(v___x_911_);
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
}
}
else
{
lean_object* v_a_1006_; lean_object* v___x_1008_; uint8_t v_isShared_1009_; uint8_t v_isSharedCheck_1013_; 
lean_dec(v_a_902_);
lean_dec(v_val_900_);
lean_dec(v_val_892_);
lean_dec_ref(v_b_871_);
lean_dec_ref(v_a_870_);
v_a_1006_ = lean_ctor_get(v___x_903_, 0);
v_isSharedCheck_1013_ = !lean_is_exclusive(v___x_903_);
if (v_isSharedCheck_1013_ == 0)
{
v___x_1008_ = v___x_903_;
v_isShared_1009_ = v_isSharedCheck_1013_;
goto v_resetjp_1007_;
}
else
{
lean_inc(v_a_1006_);
lean_dec(v___x_903_);
v___x_1008_ = lean_box(0);
v_isShared_1009_ = v_isSharedCheck_1013_;
goto v_resetjp_1007_;
}
v_resetjp_1007_:
{
lean_object* v___x_1011_; 
if (v_isShared_1009_ == 0)
{
v___x_1011_ = v___x_1008_;
goto v_reusejp_1010_;
}
else
{
lean_object* v_reuseFailAlloc_1012_; 
v_reuseFailAlloc_1012_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1012_, 0, v_a_1006_);
v___x_1011_ = v_reuseFailAlloc_1012_;
goto v_reusejp_1010_;
}
v_reusejp_1010_:
{
return v___x_1011_;
}
}
}
}
else
{
lean_object* v_a_1014_; lean_object* v___x_1016_; uint8_t v_isShared_1017_; uint8_t v_isSharedCheck_1021_; 
lean_dec(v_val_900_);
lean_dec(v_val_892_);
lean_dec_ref(v_b_871_);
lean_dec_ref(v_a_870_);
v_a_1014_ = lean_ctor_get(v___x_901_, 0);
v_isSharedCheck_1021_ = !lean_is_exclusive(v___x_901_);
if (v_isSharedCheck_1021_ == 0)
{
v___x_1016_ = v___x_901_;
v_isShared_1017_ = v_isSharedCheck_1021_;
goto v_resetjp_1015_;
}
else
{
lean_inc(v_a_1014_);
lean_dec(v___x_901_);
v___x_1016_ = lean_box(0);
v_isShared_1017_ = v_isSharedCheck_1021_;
goto v_resetjp_1015_;
}
v_resetjp_1015_:
{
lean_object* v___x_1019_; 
if (v_isShared_1017_ == 0)
{
v___x_1019_ = v___x_1016_;
goto v_reusejp_1018_;
}
else
{
lean_object* v_reuseFailAlloc_1020_; 
v_reuseFailAlloc_1020_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1020_, 0, v_a_1014_);
v___x_1019_ = v_reuseFailAlloc_1020_;
goto v_reusejp_1018_;
}
v_reusejp_1018_:
{
return v___x_1019_;
}
}
}
}
else
{
lean_object* v___x_1022_; lean_object* v___x_1024_; 
lean_dec(v_a_896_);
lean_dec(v_val_892_);
lean_dec_ref(v_b_871_);
lean_dec_ref(v_a_870_);
v___x_1022_ = lean_box(0);
if (v_isShared_899_ == 0)
{
lean_ctor_set(v___x_898_, 0, v___x_1022_);
v___x_1024_ = v___x_898_;
goto v_reusejp_1023_;
}
else
{
lean_object* v_reuseFailAlloc_1025_; 
v_reuseFailAlloc_1025_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1025_, 0, v___x_1022_);
v___x_1024_ = v_reuseFailAlloc_1025_;
goto v_reusejp_1023_;
}
v_reusejp_1023_:
{
return v___x_1024_;
}
}
}
}
else
{
lean_object* v_a_1027_; lean_object* v___x_1029_; uint8_t v_isShared_1030_; uint8_t v_isSharedCheck_1034_; 
lean_dec(v_val_892_);
lean_dec_ref(v_b_871_);
lean_dec_ref(v_a_870_);
v_a_1027_ = lean_ctor_get(v___x_895_, 0);
v_isSharedCheck_1034_ = !lean_is_exclusive(v___x_895_);
if (v_isSharedCheck_1034_ == 0)
{
v___x_1029_ = v___x_895_;
v_isShared_1030_ = v_isSharedCheck_1034_;
goto v_resetjp_1028_;
}
else
{
lean_inc(v_a_1027_);
lean_dec(v___x_895_);
v___x_1029_ = lean_box(0);
v_isShared_1030_ = v_isSharedCheck_1034_;
goto v_resetjp_1028_;
}
v_resetjp_1028_:
{
lean_object* v___x_1032_; 
if (v_isShared_1030_ == 0)
{
v___x_1032_ = v___x_1029_;
goto v_reusejp_1031_;
}
else
{
lean_object* v_reuseFailAlloc_1033_; 
v_reuseFailAlloc_1033_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1033_, 0, v_a_1027_);
v___x_1032_ = v_reuseFailAlloc_1033_;
goto v_reusejp_1031_;
}
v_reusejp_1031_:
{
return v___x_1032_;
}
}
}
}
else
{
lean_object* v___x_1035_; lean_object* v___x_1037_; 
lean_dec(v_a_888_);
lean_dec_ref(v_b_871_);
lean_dec_ref(v_a_870_);
v___x_1035_ = lean_box(0);
if (v_isShared_891_ == 0)
{
lean_ctor_set(v___x_890_, 0, v___x_1035_);
v___x_1037_ = v___x_890_;
goto v_reusejp_1036_;
}
else
{
lean_object* v_reuseFailAlloc_1038_; 
v_reuseFailAlloc_1038_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1038_, 0, v___x_1035_);
v___x_1037_ = v_reuseFailAlloc_1038_;
goto v_reusejp_1036_;
}
v_reusejp_1036_:
{
return v___x_1037_;
}
}
}
}
else
{
lean_object* v_a_1040_; lean_object* v___x_1042_; uint8_t v_isShared_1043_; uint8_t v_isSharedCheck_1047_; 
lean_dec_ref(v_b_871_);
lean_dec_ref(v_a_870_);
v_a_1040_ = lean_ctor_get(v___x_887_, 0);
v_isSharedCheck_1047_ = !lean_is_exclusive(v___x_887_);
if (v_isSharedCheck_1047_ == 0)
{
v___x_1042_ = v___x_887_;
v_isShared_1043_ = v_isSharedCheck_1047_;
goto v_resetjp_1041_;
}
else
{
lean_inc(v_a_1040_);
lean_dec(v___x_887_);
v___x_1042_ = lean_box(0);
v_isShared_1043_ = v_isSharedCheck_1047_;
goto v_resetjp_1041_;
}
v_resetjp_1041_:
{
lean_object* v___x_1045_; 
if (v_isShared_1043_ == 0)
{
v___x_1045_ = v___x_1042_;
goto v_reusejp_1044_;
}
else
{
lean_object* v_reuseFailAlloc_1046_; 
v_reuseFailAlloc_1046_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1046_, 0, v_a_1040_);
v___x_1045_ = v_reuseFailAlloc_1046_;
goto v_reusejp_1044_;
}
v_reusejp_1044_:
{
return v___x_1045_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq_x27___boxed(lean_object* v_a_1048_, lean_object* v_b_1049_, lean_object* v_a_1050_, lean_object* v_a_1051_, lean_object* v_a_1052_, lean_object* v_a_1053_, lean_object* v_a_1054_, lean_object* v_a_1055_, lean_object* v_a_1056_, lean_object* v_a_1057_, lean_object* v_a_1058_, lean_object* v_a_1059_, lean_object* v_a_1060_, lean_object* v_a_1061_){
_start:
{
lean_object* v_res_1062_; 
v_res_1062_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq_x27(v_a_1048_, v_b_1049_, v_a_1050_, v_a_1051_, v_a_1052_, v_a_1053_, v_a_1054_, v_a_1055_, v_a_1056_, v_a_1057_, v_a_1058_, v_a_1059_, v_a_1060_);
lean_dec(v_a_1060_);
lean_dec_ref(v_a_1059_);
lean_dec(v_a_1058_);
lean_dec_ref(v_a_1057_);
lean_dec(v_a_1056_);
lean_dec_ref(v_a_1055_);
lean_dec(v_a_1054_);
lean_dec_ref(v_a_1053_);
lean_dec(v_a_1052_);
lean_dec(v_a_1051_);
lean_dec(v_a_1050_);
return v_res_1062_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewIntModuleEq_x27(lean_object* v_a_1063_, lean_object* v_b_1064_, lean_object* v_a_1065_, lean_object* v_a_1066_, lean_object* v_a_1067_, lean_object* v_a_1068_, lean_object* v_a_1069_, lean_object* v_a_1070_, lean_object* v_a_1071_, lean_object* v_a_1072_, lean_object* v_a_1073_, lean_object* v_a_1074_, lean_object* v_a_1075_){
_start:
{
uint8_t v___x_1077_; lean_object* v___x_1078_; 
v___x_1077_ = 0;
lean_inc_ref(v_a_1063_);
v___x_1078_ = l_Lean_Meta_Grind_Arith_Linear_reify_x3f(v_a_1063_, v___x_1077_, v_a_1065_, v_a_1066_, v_a_1067_, v_a_1068_, v_a_1069_, v_a_1070_, v_a_1071_, v_a_1072_, v_a_1073_, v_a_1074_, v_a_1075_);
if (lean_obj_tag(v___x_1078_) == 0)
{
lean_object* v_a_1079_; lean_object* v___x_1081_; uint8_t v_isShared_1082_; uint8_t v_isSharedCheck_1123_; 
v_a_1079_ = lean_ctor_get(v___x_1078_, 0);
v_isSharedCheck_1123_ = !lean_is_exclusive(v___x_1078_);
if (v_isSharedCheck_1123_ == 0)
{
v___x_1081_ = v___x_1078_;
v_isShared_1082_ = v_isSharedCheck_1123_;
goto v_resetjp_1080_;
}
else
{
lean_inc(v_a_1079_);
lean_dec(v___x_1078_);
v___x_1081_ = lean_box(0);
v_isShared_1082_ = v_isSharedCheck_1123_;
goto v_resetjp_1080_;
}
v_resetjp_1080_:
{
if (lean_obj_tag(v_a_1079_) == 1)
{
lean_object* v_val_1083_; lean_object* v___x_1084_; 
lean_del_object(v___x_1081_);
v_val_1083_ = lean_ctor_get(v_a_1079_, 0);
lean_inc(v_val_1083_);
lean_dec_ref_known(v_a_1079_, 1);
lean_inc_ref(v_b_1064_);
v___x_1084_ = l_Lean_Meta_Grind_Arith_Linear_reify_x3f(v_b_1064_, v___x_1077_, v_a_1065_, v_a_1066_, v_a_1067_, v_a_1068_, v_a_1069_, v_a_1070_, v_a_1071_, v_a_1072_, v_a_1073_, v_a_1074_, v_a_1075_);
if (lean_obj_tag(v___x_1084_) == 0)
{
lean_object* v_a_1085_; lean_object* v___x_1087_; uint8_t v_isShared_1088_; uint8_t v_isSharedCheck_1110_; 
v_a_1085_ = lean_ctor_get(v___x_1084_, 0);
v_isSharedCheck_1110_ = !lean_is_exclusive(v___x_1084_);
if (v_isSharedCheck_1110_ == 0)
{
v___x_1087_ = v___x_1084_;
v_isShared_1088_ = v_isSharedCheck_1110_;
goto v_resetjp_1086_;
}
else
{
lean_inc(v_a_1085_);
lean_dec(v___x_1084_);
v___x_1087_ = lean_box(0);
v_isShared_1088_ = v_isSharedCheck_1110_;
goto v_resetjp_1086_;
}
v_resetjp_1086_:
{
if (lean_obj_tag(v_a_1085_) == 1)
{
lean_object* v_val_1089_; lean_object* v___x_1090_; lean_object* v___x_1091_; lean_object* v___x_1092_; uint8_t v___x_1093_; 
v_val_1089_ = lean_ctor_get(v_a_1085_, 0);
lean_inc_n(v_val_1089_, 2);
lean_dec_ref_known(v_a_1085_, 1);
lean_inc(v_val_1083_);
v___x_1090_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_1090_, 0, v_val_1083_);
lean_ctor_set(v___x_1090_, 1, v_val_1089_);
v___x_1091_ = l_Lean_Grind_Linarith_Expr_norm(v___x_1090_);
v___x_1092_ = lean_box(0);
v___x_1093_ = l_Lean_Grind_Linarith_instBEqPoly_beq(v___x_1091_, v___x_1092_);
if (v___x_1093_ == 0)
{
lean_object* v___x_1094_; lean_object* v___x_1095_; lean_object* v___x_1096_; 
lean_del_object(v___x_1087_);
lean_inc(v_val_1089_);
lean_inc(v_val_1083_);
lean_inc_ref(v_b_1064_);
lean_inc_ref(v_a_1063_);
v___x_1094_ = lean_alloc_ctor(10, 4, 0);
lean_ctor_set(v___x_1094_, 0, v_a_1063_);
lean_ctor_set(v___x_1094_, 1, v_b_1064_);
lean_ctor_set(v___x_1094_, 2, v_val_1083_);
lean_ctor_set(v___x_1094_, 3, v_val_1089_);
lean_inc(v___x_1091_);
v___x_1095_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_1095_, 0, v___x_1091_);
lean_ctor_set(v___x_1095_, 1, v___x_1094_);
lean_ctor_set_uint8(v___x_1095_, sizeof(void*)*2, v___x_1077_);
v___x_1096_ = l_Lean_Meta_Grind_Arith_Linear_IneqCnstr_assert(v___x_1095_, v_a_1065_, v_a_1066_, v_a_1067_, v_a_1068_, v_a_1069_, v_a_1070_, v_a_1071_, v_a_1072_, v_a_1073_, v_a_1074_, v_a_1075_);
if (lean_obj_tag(v___x_1096_) == 0)
{
lean_object* v___x_1097_; lean_object* v___x_1098_; lean_object* v___x_1099_; lean_object* v___x_1100_; lean_object* v___x_1101_; 
lean_dec_ref_known(v___x_1096_, 1);
v___x_1097_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq_x27___closed__0, &l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq_x27___closed__0_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq_x27___closed__0);
v___x_1098_ = l_Lean_Grind_Linarith_Poly_mul(v___x_1091_, v___x_1097_);
v___x_1099_ = lean_alloc_ctor(10, 4, 0);
lean_ctor_set(v___x_1099_, 0, v_b_1064_);
lean_ctor_set(v___x_1099_, 1, v_a_1063_);
lean_ctor_set(v___x_1099_, 2, v_val_1089_);
lean_ctor_set(v___x_1099_, 3, v_val_1083_);
v___x_1100_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_1100_, 0, v___x_1098_);
lean_ctor_set(v___x_1100_, 1, v___x_1099_);
lean_ctor_set_uint8(v___x_1100_, sizeof(void*)*2, v___x_1077_);
v___x_1101_ = l_Lean_Meta_Grind_Arith_Linear_IneqCnstr_assert(v___x_1100_, v_a_1065_, v_a_1066_, v_a_1067_, v_a_1068_, v_a_1069_, v_a_1070_, v_a_1071_, v_a_1072_, v_a_1073_, v_a_1074_, v_a_1075_);
return v___x_1101_;
}
else
{
lean_dec(v___x_1091_);
lean_dec(v_val_1089_);
lean_dec(v_val_1083_);
lean_dec_ref(v_b_1064_);
lean_dec_ref(v_a_1063_);
return v___x_1096_;
}
}
else
{
lean_object* v___x_1102_; lean_object* v___x_1104_; 
lean_dec(v___x_1091_);
lean_dec(v_val_1089_);
lean_dec(v_val_1083_);
lean_dec_ref(v_b_1064_);
lean_dec_ref(v_a_1063_);
v___x_1102_ = lean_box(0);
if (v_isShared_1088_ == 0)
{
lean_ctor_set(v___x_1087_, 0, v___x_1102_);
v___x_1104_ = v___x_1087_;
goto v_reusejp_1103_;
}
else
{
lean_object* v_reuseFailAlloc_1105_; 
v_reuseFailAlloc_1105_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1105_, 0, v___x_1102_);
v___x_1104_ = v_reuseFailAlloc_1105_;
goto v_reusejp_1103_;
}
v_reusejp_1103_:
{
return v___x_1104_;
}
}
}
else
{
lean_object* v___x_1106_; lean_object* v___x_1108_; 
lean_dec(v_a_1085_);
lean_dec(v_val_1083_);
lean_dec_ref(v_b_1064_);
lean_dec_ref(v_a_1063_);
v___x_1106_ = lean_box(0);
if (v_isShared_1088_ == 0)
{
lean_ctor_set(v___x_1087_, 0, v___x_1106_);
v___x_1108_ = v___x_1087_;
goto v_reusejp_1107_;
}
else
{
lean_object* v_reuseFailAlloc_1109_; 
v_reuseFailAlloc_1109_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1109_, 0, v___x_1106_);
v___x_1108_ = v_reuseFailAlloc_1109_;
goto v_reusejp_1107_;
}
v_reusejp_1107_:
{
return v___x_1108_;
}
}
}
}
else
{
lean_object* v_a_1111_; lean_object* v___x_1113_; uint8_t v_isShared_1114_; uint8_t v_isSharedCheck_1118_; 
lean_dec(v_val_1083_);
lean_dec_ref(v_b_1064_);
lean_dec_ref(v_a_1063_);
v_a_1111_ = lean_ctor_get(v___x_1084_, 0);
v_isSharedCheck_1118_ = !lean_is_exclusive(v___x_1084_);
if (v_isSharedCheck_1118_ == 0)
{
v___x_1113_ = v___x_1084_;
v_isShared_1114_ = v_isSharedCheck_1118_;
goto v_resetjp_1112_;
}
else
{
lean_inc(v_a_1111_);
lean_dec(v___x_1084_);
v___x_1113_ = lean_box(0);
v_isShared_1114_ = v_isSharedCheck_1118_;
goto v_resetjp_1112_;
}
v_resetjp_1112_:
{
lean_object* v___x_1116_; 
if (v_isShared_1114_ == 0)
{
v___x_1116_ = v___x_1113_;
goto v_reusejp_1115_;
}
else
{
lean_object* v_reuseFailAlloc_1117_; 
v_reuseFailAlloc_1117_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1117_, 0, v_a_1111_);
v___x_1116_ = v_reuseFailAlloc_1117_;
goto v_reusejp_1115_;
}
v_reusejp_1115_:
{
return v___x_1116_;
}
}
}
}
else
{
lean_object* v___x_1119_; lean_object* v___x_1121_; 
lean_dec(v_a_1079_);
lean_dec_ref(v_b_1064_);
lean_dec_ref(v_a_1063_);
v___x_1119_ = lean_box(0);
if (v_isShared_1082_ == 0)
{
lean_ctor_set(v___x_1081_, 0, v___x_1119_);
v___x_1121_ = v___x_1081_;
goto v_reusejp_1120_;
}
else
{
lean_object* v_reuseFailAlloc_1122_; 
v_reuseFailAlloc_1122_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1122_, 0, v___x_1119_);
v___x_1121_ = v_reuseFailAlloc_1122_;
goto v_reusejp_1120_;
}
v_reusejp_1120_:
{
return v___x_1121_;
}
}
}
}
else
{
lean_object* v_a_1124_; lean_object* v___x_1126_; uint8_t v_isShared_1127_; uint8_t v_isSharedCheck_1131_; 
lean_dec_ref(v_b_1064_);
lean_dec_ref(v_a_1063_);
v_a_1124_ = lean_ctor_get(v___x_1078_, 0);
v_isSharedCheck_1131_ = !lean_is_exclusive(v___x_1078_);
if (v_isSharedCheck_1131_ == 0)
{
v___x_1126_ = v___x_1078_;
v_isShared_1127_ = v_isSharedCheck_1131_;
goto v_resetjp_1125_;
}
else
{
lean_inc(v_a_1124_);
lean_dec(v___x_1078_);
v___x_1126_ = lean_box(0);
v_isShared_1127_ = v_isSharedCheck_1131_;
goto v_resetjp_1125_;
}
v_resetjp_1125_:
{
lean_object* v___x_1129_; 
if (v_isShared_1127_ == 0)
{
v___x_1129_ = v___x_1126_;
goto v_reusejp_1128_;
}
else
{
lean_object* v_reuseFailAlloc_1130_; 
v_reuseFailAlloc_1130_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1130_, 0, v_a_1124_);
v___x_1129_ = v_reuseFailAlloc_1130_;
goto v_reusejp_1128_;
}
v_reusejp_1128_:
{
return v___x_1129_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewIntModuleEq_x27___boxed(lean_object* v_a_1132_, lean_object* v_b_1133_, lean_object* v_a_1134_, lean_object* v_a_1135_, lean_object* v_a_1136_, lean_object* v_a_1137_, lean_object* v_a_1138_, lean_object* v_a_1139_, lean_object* v_a_1140_, lean_object* v_a_1141_, lean_object* v_a_1142_, lean_object* v_a_1143_, lean_object* v_a_1144_, lean_object* v_a_1145_){
_start:
{
lean_object* v_res_1146_; 
v_res_1146_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewIntModuleEq_x27(v_a_1132_, v_b_1133_, v_a_1134_, v_a_1135_, v_a_1136_, v_a_1137_, v_a_1138_, v_a_1139_, v_a_1140_, v_a_1141_, v_a_1142_, v_a_1143_, v_a_1144_);
lean_dec(v_a_1144_);
lean_dec_ref(v_a_1143_);
lean_dec(v_a_1142_);
lean_dec_ref(v_a_1141_);
lean_dec(v_a_1140_);
lean_dec_ref(v_a_1139_);
lean_dec(v_a_1138_);
lean_dec_ref(v_a_1137_);
lean_dec(v_a_1136_);
lean_dec(v_a_1135_);
lean_dec(v_a_1134_);
return v_res_1146_;
}
}
static lean_object* _init_l_panic___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_norm_spec__0___closed__0(void){
_start:
{
lean_object* v___x_1147_; 
v___x_1147_ = l_Lean_Meta_Grind_instInhabitedGoalM___redArg();
return v___x_1147_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_norm_spec__0(lean_object* v_msg_1148_, lean_object* v___y_1149_, lean_object* v___y_1150_, lean_object* v___y_1151_, lean_object* v___y_1152_, lean_object* v___y_1153_, lean_object* v___y_1154_, lean_object* v___y_1155_, lean_object* v___y_1156_, lean_object* v___y_1157_, lean_object* v___y_1158_, lean_object* v___y_1159_){
_start:
{
lean_object* v___x_1161_; lean_object* v___f_1162_; lean_object* v___x_2795__overap_1163_; lean_object* v___x_1164_; 
v___x_1161_ = lean_obj_once(&l_panic___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_norm_spec__0___closed__0, &l_panic___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_norm_spec__0___closed__0_once, _init_l_panic___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_norm_spec__0___closed__0);
v___f_1162_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1162_, 0, v___x_1161_);
v___x_2795__overap_1163_ = lean_panic_fn_borrowed(v___f_1162_, v_msg_1148_);
lean_dec_ref(v___f_1162_);
lean_inc(v___y_1159_);
lean_inc_ref(v___y_1158_);
lean_inc(v___y_1157_);
lean_inc_ref(v___y_1156_);
lean_inc(v___y_1155_);
lean_inc_ref(v___y_1154_);
lean_inc(v___y_1153_);
lean_inc_ref(v___y_1152_);
lean_inc(v___y_1151_);
lean_inc(v___y_1150_);
lean_inc(v___y_1149_);
v___x_1164_ = lean_apply_12(v___x_2795__overap_1163_, v___y_1149_, v___y_1150_, v___y_1151_, v___y_1152_, v___y_1153_, v___y_1154_, v___y_1155_, v___y_1156_, v___y_1157_, v___y_1158_, v___y_1159_, lean_box(0));
return v___x_1164_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_norm_spec__0___boxed(lean_object* v_msg_1165_, lean_object* v___y_1166_, lean_object* v___y_1167_, lean_object* v___y_1168_, lean_object* v___y_1169_, lean_object* v___y_1170_, lean_object* v___y_1171_, lean_object* v___y_1172_, lean_object* v___y_1173_, lean_object* v___y_1174_, lean_object* v___y_1175_, lean_object* v___y_1176_, lean_object* v___y_1177_){
_start:
{
lean_object* v_res_1178_; 
v_res_1178_ = l_panic___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_norm_spec__0(v_msg_1165_, v___y_1166_, v___y_1167_, v___y_1168_, v___y_1169_, v___y_1170_, v___y_1171_, v___y_1172_, v___y_1173_, v___y_1174_, v___y_1175_, v___y_1176_);
lean_dec(v___y_1176_);
lean_dec_ref(v___y_1175_);
lean_dec(v___y_1174_);
lean_dec_ref(v___y_1173_);
lean_dec(v___y_1172_);
lean_dec_ref(v___y_1171_);
lean_dec(v___y_1170_);
lean_dec_ref(v___y_1169_);
lean_dec(v___y_1168_);
lean_dec(v___y_1167_);
lean_dec(v___y_1166_);
return v_res_1178_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_norm_spec__1(lean_object* v_a_1179_){
_start:
{
lean_object* v___x_1180_; 
v___x_1180_ = lean_nat_to_int(v_a_1179_);
return v___x_1180_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_norm___closed__3(void){
_start:
{
lean_object* v___x_1184_; lean_object* v___x_1185_; lean_object* v___x_1186_; lean_object* v___x_1187_; lean_object* v___x_1188_; lean_object* v___x_1189_; 
v___x_1184_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_norm___closed__2));
v___x_1185_ = lean_unsigned_to_nat(42u);
v___x_1186_ = lean_unsigned_to_nat(87u);
v___x_1187_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_norm___closed__1));
v___x_1188_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_norm___closed__0));
v___x_1189_ = l_mkPanicMessageWithDecl(v___x_1188_, v___x_1187_, v___x_1186_, v___x_1185_, v___x_1184_);
return v___x_1189_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_norm(lean_object* v_c_1190_, lean_object* v_a_1191_, lean_object* v_a_1192_, lean_object* v_a_1193_, lean_object* v_a_1194_, lean_object* v_a_1195_, lean_object* v_a_1196_, lean_object* v_a_1197_, lean_object* v_a_1198_, lean_object* v_a_1199_, lean_object* v_a_1200_, lean_object* v_a_1201_){
_start:
{
lean_object* v___y_1204_; lean_object* v___y_1205_; lean_object* v_c_1206_; lean_object* v_c_1212_; lean_object* v_p_1213_; lean_object* v___y_1214_; lean_object* v___y_1215_; lean_object* v___y_1216_; lean_object* v___y_1217_; lean_object* v___y_1218_; lean_object* v___y_1219_; lean_object* v___y_1220_; lean_object* v___y_1221_; lean_object* v___y_1222_; lean_object* v___y_1223_; lean_object* v___y_1224_; lean_object* v___x_1249_; 
v___x_1249_ = l_Lean_Meta_Grind_Arith_Linear_hasNoNatZeroDivisors(v_a_1191_, v_a_1192_, v_a_1193_, v_a_1194_, v_a_1195_, v_a_1196_, v_a_1197_, v_a_1198_, v_a_1199_, v_a_1200_, v_a_1201_);
if (lean_obj_tag(v___x_1249_) == 0)
{
lean_object* v_a_1250_; uint8_t v___x_1251_; 
v_a_1250_ = lean_ctor_get(v___x_1249_, 0);
lean_inc(v_a_1250_);
lean_dec_ref_known(v___x_1249_, 1);
v___x_1251_ = lean_unbox(v_a_1250_);
lean_dec(v_a_1250_);
if (v___x_1251_ == 0)
{
lean_object* v_p_1252_; 
v_p_1252_ = lean_ctor_get(v_c_1190_, 0);
lean_inc(v_p_1252_);
v_c_1212_ = v_c_1190_;
v_p_1213_ = v_p_1252_;
v___y_1214_ = v_a_1191_;
v___y_1215_ = v_a_1192_;
v___y_1216_ = v_a_1193_;
v___y_1217_ = v_a_1194_;
v___y_1218_ = v_a_1195_;
v___y_1219_ = v_a_1196_;
v___y_1220_ = v_a_1197_;
v___y_1221_ = v_a_1198_;
v___y_1222_ = v_a_1199_;
v___y_1223_ = v_a_1200_;
v___y_1224_ = v_a_1201_;
goto v___jp_1211_;
}
else
{
lean_object* v_p_1253_; lean_object* v___x_1254_; lean_object* v___x_1255_; uint8_t v___x_1256_; 
v_p_1253_ = lean_ctor_get(v_c_1190_, 0);
v___x_1254_ = l_Lean_Grind_Linarith_Poly_gcdCoeffs(v_p_1253_);
v___x_1255_ = lean_unsigned_to_nat(1u);
v___x_1256_ = lean_nat_dec_eq(v___x_1254_, v___x_1255_);
if (v___x_1256_ == 0)
{
lean_object* v___x_1257_; lean_object* v___x_1258_; lean_object* v___x_1259_; lean_object* v___x_1260_; 
lean_inc(v___x_1254_);
v___x_1257_ = lean_nat_to_int(v___x_1254_);
lean_inc(v_p_1253_);
v___x_1258_ = l_Lean_Grind_Linarith_Poly_div(v_p_1253_, v___x_1257_);
lean_dec(v___x_1257_);
v___x_1259_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1259_, 0, v___x_1254_);
lean_ctor_set(v___x_1259_, 1, v_c_1190_);
lean_inc(v___x_1258_);
v___x_1260_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1260_, 0, v___x_1258_);
lean_ctor_set(v___x_1260_, 1, v___x_1259_);
v_c_1212_ = v___x_1260_;
v_p_1213_ = v___x_1258_;
v___y_1214_ = v_a_1191_;
v___y_1215_ = v_a_1192_;
v___y_1216_ = v_a_1193_;
v___y_1217_ = v_a_1194_;
v___y_1218_ = v_a_1195_;
v___y_1219_ = v_a_1196_;
v___y_1220_ = v_a_1197_;
v___y_1221_ = v_a_1198_;
v___y_1222_ = v_a_1199_;
v___y_1223_ = v_a_1200_;
v___y_1224_ = v_a_1201_;
goto v___jp_1211_;
}
else
{
lean_inc(v_p_1253_);
lean_dec(v___x_1254_);
v_c_1212_ = v_c_1190_;
v_p_1213_ = v_p_1253_;
v___y_1214_ = v_a_1191_;
v___y_1215_ = v_a_1192_;
v___y_1216_ = v_a_1193_;
v___y_1217_ = v_a_1194_;
v___y_1218_ = v_a_1195_;
v___y_1219_ = v_a_1196_;
v___y_1220_ = v_a_1197_;
v___y_1221_ = v_a_1198_;
v___y_1222_ = v_a_1199_;
v___y_1223_ = v_a_1200_;
v___y_1224_ = v_a_1201_;
goto v___jp_1211_;
}
}
}
else
{
lean_object* v_a_1261_; lean_object* v___x_1263_; uint8_t v_isShared_1264_; uint8_t v_isSharedCheck_1268_; 
lean_dec_ref(v_c_1190_);
v_a_1261_ = lean_ctor_get(v___x_1249_, 0);
v_isSharedCheck_1268_ = !lean_is_exclusive(v___x_1249_);
if (v_isSharedCheck_1268_ == 0)
{
v___x_1263_ = v___x_1249_;
v_isShared_1264_ = v_isSharedCheck_1268_;
goto v_resetjp_1262_;
}
else
{
lean_inc(v_a_1261_);
lean_dec(v___x_1249_);
v___x_1263_ = lean_box(0);
v_isShared_1264_ = v_isSharedCheck_1268_;
goto v_resetjp_1262_;
}
v_resetjp_1262_:
{
lean_object* v___x_1266_; 
if (v_isShared_1264_ == 0)
{
v___x_1266_ = v___x_1263_;
goto v_reusejp_1265_;
}
else
{
lean_object* v_reuseFailAlloc_1267_; 
v_reuseFailAlloc_1267_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1267_, 0, v_a_1261_);
v___x_1266_ = v_reuseFailAlloc_1267_;
goto v_reusejp_1265_;
}
v_reusejp_1265_:
{
return v___x_1266_;
}
}
}
v___jp_1203_:
{
lean_object* v___x_1207_; lean_object* v___x_1208_; lean_object* v___x_1209_; lean_object* v___x_1210_; 
v___x_1207_ = lean_nat_abs(v___y_1204_);
lean_dec(v___y_1204_);
v___x_1208_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1208_, 0, v___y_1205_);
lean_ctor_set(v___x_1208_, 1, v_c_1206_);
v___x_1209_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1209_, 0, v___x_1207_);
lean_ctor_set(v___x_1209_, 1, v___x_1208_);
v___x_1210_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1210_, 0, v___x_1209_);
return v___x_1210_;
}
v___jp_1211_:
{
lean_object* v___x_1225_; 
lean_inc(v_p_1213_);
v___x_1225_ = l_Lean_Grind_Linarith_Poly_pickVarToElim_x3f(v_p_1213_);
if (lean_obj_tag(v___x_1225_) == 1)
{
lean_object* v_val_1226_; lean_object* v___x_1228_; uint8_t v_isShared_1229_; uint8_t v_isSharedCheck_1246_; 
v_val_1226_ = lean_ctor_get(v___x_1225_, 0);
v_isSharedCheck_1246_ = !lean_is_exclusive(v___x_1225_);
if (v_isSharedCheck_1246_ == 0)
{
v___x_1228_ = v___x_1225_;
v_isShared_1229_ = v_isSharedCheck_1246_;
goto v_resetjp_1227_;
}
else
{
lean_inc(v_val_1226_);
lean_dec(v___x_1225_);
v___x_1228_ = lean_box(0);
v_isShared_1229_ = v_isSharedCheck_1246_;
goto v_resetjp_1227_;
}
v_resetjp_1227_:
{
lean_object* v_fst_1230_; lean_object* v_snd_1231_; lean_object* v___x_1233_; uint8_t v_isShared_1234_; uint8_t v_isSharedCheck_1245_; 
v_fst_1230_ = lean_ctor_get(v_val_1226_, 0);
v_snd_1231_ = lean_ctor_get(v_val_1226_, 1);
v_isSharedCheck_1245_ = !lean_is_exclusive(v_val_1226_);
if (v_isSharedCheck_1245_ == 0)
{
v___x_1233_ = v_val_1226_;
v_isShared_1234_ = v_isSharedCheck_1245_;
goto v_resetjp_1232_;
}
else
{
lean_inc(v_snd_1231_);
lean_inc(v_fst_1230_);
lean_dec(v_val_1226_);
v___x_1233_ = lean_box(0);
v_isShared_1234_ = v_isSharedCheck_1245_;
goto v_resetjp_1232_;
}
v_resetjp_1232_:
{
lean_object* v___x_1235_; uint8_t v___x_1236_; 
v___x_1235_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__0, &l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__0_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__0);
v___x_1236_ = lean_int_dec_lt(v_fst_1230_, v___x_1235_);
if (v___x_1236_ == 0)
{
lean_del_object(v___x_1233_);
lean_del_object(v___x_1228_);
lean_dec(v_p_1213_);
v___y_1204_ = v_fst_1230_;
v___y_1205_ = v_snd_1231_;
v_c_1206_ = v_c_1212_;
goto v___jp_1203_;
}
else
{
lean_object* v___x_1237_; lean_object* v___x_1238_; lean_object* v___x_1240_; 
v___x_1237_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq_x27___closed__0, &l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq_x27___closed__0_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq_x27___closed__0);
v___x_1238_ = l_Lean_Grind_Linarith_Poly_mul(v_p_1213_, v___x_1237_);
if (v_isShared_1229_ == 0)
{
lean_ctor_set_tag(v___x_1228_, 3);
lean_ctor_set(v___x_1228_, 0, v_c_1212_);
v___x_1240_ = v___x_1228_;
goto v_reusejp_1239_;
}
else
{
lean_object* v_reuseFailAlloc_1244_; 
v_reuseFailAlloc_1244_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1244_, 0, v_c_1212_);
v___x_1240_ = v_reuseFailAlloc_1244_;
goto v_reusejp_1239_;
}
v_reusejp_1239_:
{
lean_object* v___x_1242_; 
if (v_isShared_1234_ == 0)
{
lean_ctor_set(v___x_1233_, 1, v___x_1240_);
lean_ctor_set(v___x_1233_, 0, v___x_1238_);
v___x_1242_ = v___x_1233_;
goto v_reusejp_1241_;
}
else
{
lean_object* v_reuseFailAlloc_1243_; 
v_reuseFailAlloc_1243_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1243_, 0, v___x_1238_);
lean_ctor_set(v_reuseFailAlloc_1243_, 1, v___x_1240_);
v___x_1242_ = v_reuseFailAlloc_1243_;
goto v_reusejp_1241_;
}
v_reusejp_1241_:
{
v___y_1204_ = v_fst_1230_;
v___y_1205_ = v_snd_1231_;
v_c_1206_ = v___x_1242_;
goto v___jp_1203_;
}
}
}
}
}
}
else
{
lean_object* v___x_1247_; lean_object* v___x_1248_; 
lean_dec(v___x_1225_);
lean_dec(v_p_1213_);
lean_dec_ref(v_c_1212_);
v___x_1247_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_norm___closed__3, &l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_norm___closed__3_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_norm___closed__3);
v___x_1248_ = l_panic___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_norm_spec__0(v___x_1247_, v___y_1214_, v___y_1215_, v___y_1216_, v___y_1217_, v___y_1218_, v___y_1219_, v___y_1220_, v___y_1221_, v___y_1222_, v___y_1223_, v___y_1224_);
return v___x_1248_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_norm___boxed(lean_object* v_c_1269_, lean_object* v_a_1270_, lean_object* v_a_1271_, lean_object* v_a_1272_, lean_object* v_a_1273_, lean_object* v_a_1274_, lean_object* v_a_1275_, lean_object* v_a_1276_, lean_object* v_a_1277_, lean_object* v_a_1278_, lean_object* v_a_1279_, lean_object* v_a_1280_, lean_object* v_a_1281_){
_start:
{
lean_object* v_res_1282_; 
v_res_1282_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_norm(v_c_1269_, v_a_1270_, v_a_1271_, v_a_1272_, v_a_1273_, v_a_1274_, v_a_1275_, v_a_1276_, v_a_1277_, v_a_1278_, v_a_1279_, v_a_1280_);
lean_dec(v_a_1280_);
lean_dec_ref(v_a_1279_);
lean_dec(v_a_1278_);
lean_dec_ref(v_a_1277_);
lean_dec(v_a_1276_);
lean_dec_ref(v_a_1275_);
lean_dec(v_a_1274_);
lean_dec_ref(v_a_1273_);
lean_dec(v_a_1272_);
lean_dec(v_a_1271_);
lean_dec(v_a_1270_);
return v_res_1282_;
}
}
static lean_object* _init_l_Lean_throwMaxRecDepthAt___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_applySubsts_spec__0___redArg___closed__3(void){
_start:
{
lean_object* v___x_1288_; lean_object* v___x_1289_; 
v___x_1288_ = l_Lean_maxRecDepthErrorMessage;
v___x_1289_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1289_, 0, v___x_1288_);
return v___x_1289_;
}
}
static lean_object* _init_l_Lean_throwMaxRecDepthAt___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_applySubsts_spec__0___redArg___closed__4(void){
_start:
{
lean_object* v___x_1290_; lean_object* v___x_1291_; 
v___x_1290_ = lean_obj_once(&l_Lean_throwMaxRecDepthAt___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_applySubsts_spec__0___redArg___closed__3, &l_Lean_throwMaxRecDepthAt___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_applySubsts_spec__0___redArg___closed__3_once, _init_l_Lean_throwMaxRecDepthAt___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_applySubsts_spec__0___redArg___closed__3);
v___x_1291_ = l_Lean_MessageData_ofFormat(v___x_1290_);
return v___x_1291_;
}
}
static lean_object* _init_l_Lean_throwMaxRecDepthAt___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_applySubsts_spec__0___redArg___closed__5(void){
_start:
{
lean_object* v___x_1292_; lean_object* v___x_1293_; lean_object* v___x_1294_; 
v___x_1292_ = lean_obj_once(&l_Lean_throwMaxRecDepthAt___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_applySubsts_spec__0___redArg___closed__4, &l_Lean_throwMaxRecDepthAt___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_applySubsts_spec__0___redArg___closed__4_once, _init_l_Lean_throwMaxRecDepthAt___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_applySubsts_spec__0___redArg___closed__4);
v___x_1293_ = ((lean_object*)(l_Lean_throwMaxRecDepthAt___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_applySubsts_spec__0___redArg___closed__2));
v___x_1294_ = lean_alloc_ctor(8, 2, 0);
lean_ctor_set(v___x_1294_, 0, v___x_1293_);
lean_ctor_set(v___x_1294_, 1, v___x_1292_);
return v___x_1294_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_applySubsts_spec__0___redArg(lean_object* v_ref_1295_){
_start:
{
lean_object* v___x_1297_; lean_object* v___x_1298_; lean_object* v___x_1299_; 
v___x_1297_ = lean_obj_once(&l_Lean_throwMaxRecDepthAt___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_applySubsts_spec__0___redArg___closed__5, &l_Lean_throwMaxRecDepthAt___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_applySubsts_spec__0___redArg___closed__5_once, _init_l_Lean_throwMaxRecDepthAt___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_applySubsts_spec__0___redArg___closed__5);
v___x_1298_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1298_, 0, v_ref_1295_);
lean_ctor_set(v___x_1298_, 1, v___x_1297_);
v___x_1299_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1299_, 0, v___x_1298_);
return v___x_1299_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_applySubsts_spec__0___redArg___boxed(lean_object* v_ref_1300_, lean_object* v___y_1301_){
_start:
{
lean_object* v_res_1302_; 
v_res_1302_ = l_Lean_throwMaxRecDepthAt___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_applySubsts_spec__0___redArg(v_ref_1300_);
return v_res_1302_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_applySubsts_spec__0(lean_object* v_00_u03b1_1303_, lean_object* v_ref_1304_, lean_object* v___y_1305_, lean_object* v___y_1306_, lean_object* v___y_1307_, lean_object* v___y_1308_, lean_object* v___y_1309_, lean_object* v___y_1310_, lean_object* v___y_1311_, lean_object* v___y_1312_, lean_object* v___y_1313_, lean_object* v___y_1314_, lean_object* v___y_1315_){
_start:
{
lean_object* v___x_1317_; 
v___x_1317_ = l_Lean_throwMaxRecDepthAt___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_applySubsts_spec__0___redArg(v_ref_1304_);
return v___x_1317_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_applySubsts_spec__0___boxed(lean_object* v_00_u03b1_1318_, lean_object* v_ref_1319_, lean_object* v___y_1320_, lean_object* v___y_1321_, lean_object* v___y_1322_, lean_object* v___y_1323_, lean_object* v___y_1324_, lean_object* v___y_1325_, lean_object* v___y_1326_, lean_object* v___y_1327_, lean_object* v___y_1328_, lean_object* v___y_1329_, lean_object* v___y_1330_, lean_object* v___y_1331_){
_start:
{
lean_object* v_res_1332_; 
v_res_1332_ = l_Lean_throwMaxRecDepthAt___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_applySubsts_spec__0(v_00_u03b1_1318_, v_ref_1319_, v___y_1320_, v___y_1321_, v___y_1322_, v___y_1323_, v___y_1324_, v___y_1325_, v___y_1326_, v___y_1327_, v___y_1328_, v___y_1329_, v___y_1330_);
lean_dec(v___y_1330_);
lean_dec_ref(v___y_1329_);
lean_dec(v___y_1328_);
lean_dec_ref(v___y_1327_);
lean_dec(v___y_1326_);
lean_dec_ref(v___y_1325_);
lean_dec(v___y_1324_);
lean_dec_ref(v___y_1323_);
lean_dec(v___y_1322_);
lean_dec(v___y_1321_);
lean_dec(v___y_1320_);
return v_res_1332_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_applySubsts(lean_object* v_c_1333_, lean_object* v_a_1334_, lean_object* v_a_1335_, lean_object* v_a_1336_, lean_object* v_a_1337_, lean_object* v_a_1338_, lean_object* v_a_1339_, lean_object* v_a_1340_, lean_object* v_a_1341_, lean_object* v_a_1342_, lean_object* v_a_1343_, lean_object* v_a_1344_){
_start:
{
lean_object* v_toCold_1346_; lean_object* v_p_1347_; lean_object* v_currRecDepth_1348_; lean_object* v_ref_1349_; uint16_t v_optionFlags_1350_; uint8_t v_suppressElabErrors_1351_; uint8_t v_checkDeprecated_1352_; uint8_t v_isRecordingDeps_1353_; lean_object* v_options_1354_; lean_object* v_maxRecDepth_1355_; lean_object* v_inheritedTraceOptions_1356_; lean_object* v___y_1358_; lean_object* v___y_1359_; lean_object* v___y_1360_; lean_object* v___y_1361_; lean_object* v___y_1362_; lean_object* v___y_1363_; lean_object* v___y_1364_; lean_object* v___y_1365_; lean_object* v___y_1366_; lean_object* v___y_1367_; lean_object* v___y_1368_; lean_object* v___y_1369_; lean_object* v___y_1370_; lean_object* v___y_1371_; lean_object* v___x_1468_; uint8_t v___x_1469_; 
v_toCold_1346_ = lean_ctor_get(v_a_1343_, 0);
lean_inc_ref(v_toCold_1346_);
v_p_1347_ = lean_ctor_get(v_c_1333_, 0);
v_currRecDepth_1348_ = lean_ctor_get(v_a_1343_, 1);
lean_inc(v_currRecDepth_1348_);
v_ref_1349_ = lean_ctor_get(v_a_1343_, 2);
lean_inc(v_ref_1349_);
v_optionFlags_1350_ = lean_ctor_get_uint16(v_a_1343_, sizeof(void*)*3);
v_suppressElabErrors_1351_ = lean_ctor_get_uint8(v_a_1343_, sizeof(void*)*3 + 2);
v_checkDeprecated_1352_ = lean_ctor_get_uint8(v_a_1343_, sizeof(void*)*3 + 3);
v_isRecordingDeps_1353_ = lean_ctor_get_uint8(v_a_1343_, sizeof(void*)*3 + 4);
lean_dec_ref(v_a_1343_);
v_options_1354_ = lean_ctor_get(v_toCold_1346_, 2);
lean_inc_ref(v_options_1354_);
v_maxRecDepth_1355_ = lean_ctor_get(v_toCold_1346_, 3);
v_inheritedTraceOptions_1356_ = lean_ctor_get(v_toCold_1346_, 11);
lean_inc_ref(v_inheritedTraceOptions_1356_);
v___x_1468_ = lean_unsigned_to_nat(0u);
v___x_1469_ = lean_nat_dec_eq(v_maxRecDepth_1355_, v___x_1468_);
if (v___x_1469_ == 0)
{
uint8_t v___x_1470_; 
v___x_1470_ = lean_nat_dec_eq(v_currRecDepth_1348_, v_maxRecDepth_1355_);
if (v___x_1470_ == 0)
{
goto v___jp_1375_;
}
else
{
lean_object* v___x_1471_; 
lean_dec_ref(v_inheritedTraceOptions_1356_);
lean_dec_ref(v_options_1354_);
lean_dec(v_currRecDepth_1348_);
lean_dec_ref(v_toCold_1346_);
lean_dec_ref(v_c_1333_);
v___x_1471_ = l_Lean_throwMaxRecDepthAt___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_applySubsts_spec__0___redArg(v_ref_1349_);
return v___x_1471_;
}
}
else
{
goto v___jp_1375_;
}
v___jp_1357_:
{
lean_object* v___x_1372_; lean_object* v___x_1373_; 
v___x_1372_ = lean_alloc_ctor(5, 3, 0);
lean_ctor_set(v___x_1372_, 0, v___y_1359_);
lean_ctor_set(v___x_1372_, 1, v___y_1358_);
lean_ctor_set(v___x_1372_, 2, v_c_1333_);
v___x_1373_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1373_, 0, v___y_1360_);
lean_ctor_set(v___x_1373_, 1, v___x_1372_);
v_c_1333_ = v___x_1373_;
v_a_1334_ = v___y_1361_;
v_a_1335_ = v___y_1362_;
v_a_1336_ = v___y_1363_;
v_a_1337_ = v___y_1364_;
v_a_1338_ = v___y_1365_;
v_a_1339_ = v___y_1366_;
v_a_1340_ = v___y_1367_;
v_a_1341_ = v___y_1368_;
v_a_1342_ = v___y_1369_;
v_a_1343_ = v___y_1370_;
v_a_1344_ = v___y_1371_;
goto _start;
}
v___jp_1375_:
{
lean_object* v___x_1376_; lean_object* v___x_1377_; lean_object* v___x_1378_; lean_object* v___x_1379_; 
v___x_1376_ = lean_unsigned_to_nat(1u);
v___x_1377_ = lean_nat_add(v_currRecDepth_1348_, v___x_1376_);
lean_dec(v_currRecDepth_1348_);
v___x_1378_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_1378_, 0, v_toCold_1346_);
lean_ctor_set(v___x_1378_, 1, v___x_1377_);
lean_ctor_set(v___x_1378_, 2, v_ref_1349_);
lean_ctor_set_uint16(v___x_1378_, sizeof(void*)*3, v_optionFlags_1350_);
lean_ctor_set_uint8(v___x_1378_, sizeof(void*)*3 + 2, v_suppressElabErrors_1351_);
lean_ctor_set_uint8(v___x_1378_, sizeof(void*)*3 + 3, v_checkDeprecated_1352_);
lean_ctor_set_uint8(v___x_1378_, sizeof(void*)*3 + 4, v_isRecordingDeps_1353_);
lean_inc(v_p_1347_);
v___x_1379_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar(v_p_1347_, v_a_1334_, v_a_1335_, v_a_1336_, v_a_1337_, v_a_1338_, v_a_1339_, v_a_1340_, v_a_1341_, v_a_1342_, v___x_1378_, v_a_1344_);
if (lean_obj_tag(v___x_1379_) == 0)
{
lean_object* v_a_1380_; lean_object* v___x_1382_; uint8_t v_isShared_1383_; uint8_t v_isSharedCheck_1459_; 
v_a_1380_ = lean_ctor_get(v___x_1379_, 0);
v_isSharedCheck_1459_ = !lean_is_exclusive(v___x_1379_);
if (v_isSharedCheck_1459_ == 0)
{
v___x_1382_ = v___x_1379_;
v_isShared_1383_ = v_isSharedCheck_1459_;
goto v_resetjp_1381_;
}
else
{
lean_inc(v_a_1380_);
lean_dec(v___x_1379_);
v___x_1382_ = lean_box(0);
v_isShared_1383_ = v_isSharedCheck_1459_;
goto v_resetjp_1381_;
}
v_resetjp_1381_:
{
if (lean_obj_tag(v_a_1380_) == 1)
{
lean_object* v_val_1384_; lean_object* v_snd_1385_; uint8_t v_hasTrace_1386_; 
lean_del_object(v___x_1382_);
v_val_1384_ = lean_ctor_get(v_a_1380_, 0);
lean_inc(v_val_1384_);
lean_dec_ref_known(v_a_1380_, 1);
v_snd_1385_ = lean_ctor_get(v_val_1384_, 1);
lean_inc(v_snd_1385_);
v_hasTrace_1386_ = lean_ctor_get_uint8(v_options_1354_, sizeof(void*)*1);
if (v_hasTrace_1386_ == 0)
{
lean_object* v_fst_1387_; lean_object* v_fst_1388_; lean_object* v_snd_1389_; 
lean_dec_ref(v_inheritedTraceOptions_1356_);
lean_dec_ref(v_options_1354_);
v_fst_1387_ = lean_ctor_get(v_val_1384_, 0);
lean_inc(v_fst_1387_);
lean_dec(v_val_1384_);
v_fst_1388_ = lean_ctor_get(v_snd_1385_, 0);
lean_inc(v_fst_1388_);
v_snd_1389_ = lean_ctor_get(v_snd_1385_, 1);
lean_inc(v_snd_1389_);
lean_dec(v_snd_1385_);
v___y_1358_ = v_fst_1388_;
v___y_1359_ = v_fst_1387_;
v___y_1360_ = v_snd_1389_;
v___y_1361_ = v_a_1334_;
v___y_1362_ = v_a_1335_;
v___y_1363_ = v_a_1336_;
v___y_1364_ = v_a_1337_;
v___y_1365_ = v_a_1338_;
v___y_1366_ = v_a_1339_;
v___y_1367_ = v_a_1340_;
v___y_1368_ = v_a_1341_;
v___y_1369_ = v_a_1342_;
v___y_1370_ = v___x_1378_;
v___y_1371_ = v_a_1344_;
goto v___jp_1357_;
}
else
{
lean_object* v_fst_1390_; lean_object* v___x_1392_; uint8_t v_isShared_1393_; uint8_t v_isSharedCheck_1454_; 
v_fst_1390_ = lean_ctor_get(v_val_1384_, 0);
v_isSharedCheck_1454_ = !lean_is_exclusive(v_val_1384_);
if (v_isSharedCheck_1454_ == 0)
{
lean_object* v_unused_1455_; 
v_unused_1455_ = lean_ctor_get(v_val_1384_, 1);
lean_dec(v_unused_1455_);
v___x_1392_ = v_val_1384_;
v_isShared_1393_ = v_isSharedCheck_1454_;
goto v_resetjp_1391_;
}
else
{
lean_inc(v_fst_1390_);
lean_dec(v_val_1384_);
v___x_1392_ = lean_box(0);
v_isShared_1393_ = v_isSharedCheck_1454_;
goto v_resetjp_1391_;
}
v_resetjp_1391_:
{
lean_object* v_fst_1394_; lean_object* v_snd_1395_; lean_object* v___x_1397_; uint8_t v_isShared_1398_; uint8_t v_isSharedCheck_1453_; 
v_fst_1394_ = lean_ctor_get(v_snd_1385_, 0);
v_snd_1395_ = lean_ctor_get(v_snd_1385_, 1);
v_isSharedCheck_1453_ = !lean_is_exclusive(v_snd_1385_);
if (v_isSharedCheck_1453_ == 0)
{
v___x_1397_ = v_snd_1385_;
v_isShared_1398_ = v_isSharedCheck_1453_;
goto v_resetjp_1396_;
}
else
{
lean_inc(v_snd_1395_);
lean_inc(v_fst_1394_);
lean_dec(v_snd_1385_);
v___x_1397_ = lean_box(0);
v_isShared_1398_ = v_isSharedCheck_1453_;
goto v_resetjp_1396_;
}
v_resetjp_1396_:
{
lean_object* v___x_1399_; lean_object* v___x_1400_; uint8_t v___x_1401_; 
v___x_1399_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__4));
v___x_1400_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__7, &l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__7_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__7);
v___x_1401_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_1356_, v_options_1354_, v___x_1400_);
lean_dec_ref(v_options_1354_);
lean_dec_ref(v_inheritedTraceOptions_1356_);
if (v___x_1401_ == 0)
{
lean_del_object(v___x_1397_);
lean_del_object(v___x_1392_);
v___y_1358_ = v_fst_1394_;
v___y_1359_ = v_fst_1390_;
v___y_1360_ = v_snd_1395_;
v___y_1361_ = v_a_1334_;
v___y_1362_ = v_a_1335_;
v___y_1363_ = v_a_1336_;
v___y_1364_ = v_a_1337_;
v___y_1365_ = v_a_1338_;
v___y_1366_ = v_a_1339_;
v___y_1367_ = v_a_1340_;
v___y_1368_ = v_a_1341_;
v___y_1369_ = v_a_1342_;
v___y_1370_ = v___x_1378_;
v___y_1371_ = v_a_1344_;
goto v___jp_1357_;
}
else
{
lean_object* v___x_1402_; 
v___x_1402_ = l_Lean_Meta_Grind_Arith_Linear_getVar(v_fst_1390_, v_a_1334_, v_a_1335_, v_a_1336_, v_a_1337_, v_a_1338_, v_a_1339_, v_a_1340_, v_a_1341_, v_a_1342_, v___x_1378_, v_a_1344_);
if (lean_obj_tag(v___x_1402_) == 0)
{
lean_object* v_a_1403_; lean_object* v___x_1404_; 
v_a_1403_ = lean_ctor_get(v___x_1402_, 0);
lean_inc(v_a_1403_);
lean_dec_ref_known(v___x_1402_, 1);
v___x_1404_ = l_Lean_Meta_Grind_Arith_Linear_EqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__1(v_c_1333_, v_a_1334_, v_a_1335_, v_a_1336_, v_a_1337_, v_a_1338_, v_a_1339_, v_a_1340_, v_a_1341_, v_a_1342_, v___x_1378_, v_a_1344_);
if (lean_obj_tag(v___x_1404_) == 0)
{
lean_object* v_a_1405_; lean_object* v___x_1406_; 
v_a_1405_ = lean_ctor_get(v___x_1404_, 0);
lean_inc(v_a_1405_);
lean_dec_ref_known(v___x_1404_, 1);
v___x_1406_ = l_Lean_Meta_Grind_Arith_Linear_EqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__1(v_fst_1394_, v_a_1334_, v_a_1335_, v_a_1336_, v_a_1337_, v_a_1338_, v_a_1339_, v_a_1340_, v_a_1341_, v_a_1342_, v___x_1378_, v_a_1344_);
if (lean_obj_tag(v___x_1406_) == 0)
{
lean_object* v_a_1407_; lean_object* v___x_1408_; lean_object* v___x_1409_; lean_object* v___x_1411_; 
v_a_1407_ = lean_ctor_get(v___x_1406_, 0);
lean_inc(v_a_1407_);
lean_dec_ref_known(v___x_1406_, 1);
v___x_1408_ = l_Lean_MessageData_ofExpr(v_a_1403_);
v___x_1409_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__9, &l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__9_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__9);
if (v_isShared_1398_ == 0)
{
lean_ctor_set_tag(v___x_1397_, 7);
lean_ctor_set(v___x_1397_, 1, v___x_1409_);
lean_ctor_set(v___x_1397_, 0, v___x_1408_);
v___x_1411_ = v___x_1397_;
goto v_reusejp_1410_;
}
else
{
lean_object* v_reuseFailAlloc_1428_; 
v_reuseFailAlloc_1428_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1428_, 0, v___x_1408_);
lean_ctor_set(v_reuseFailAlloc_1428_, 1, v___x_1409_);
v___x_1411_ = v_reuseFailAlloc_1428_;
goto v_reusejp_1410_;
}
v_reusejp_1410_:
{
lean_object* v___x_1412_; lean_object* v___x_1414_; 
v___x_1412_ = l_Lean_MessageData_ofExpr(v_a_1405_);
if (v_isShared_1393_ == 0)
{
lean_ctor_set_tag(v___x_1392_, 7);
lean_ctor_set(v___x_1392_, 1, v___x_1412_);
lean_ctor_set(v___x_1392_, 0, v___x_1411_);
v___x_1414_ = v___x_1392_;
goto v_reusejp_1413_;
}
else
{
lean_object* v_reuseFailAlloc_1427_; 
v_reuseFailAlloc_1427_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1427_, 0, v___x_1411_);
lean_ctor_set(v_reuseFailAlloc_1427_, 1, v___x_1412_);
v___x_1414_ = v_reuseFailAlloc_1427_;
goto v_reusejp_1413_;
}
v_reusejp_1413_:
{
lean_object* v___x_1415_; lean_object* v___x_1416_; lean_object* v___x_1417_; lean_object* v___x_1418_; 
v___x_1415_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1415_, 0, v___x_1414_);
lean_ctor_set(v___x_1415_, 1, v___x_1409_);
v___x_1416_ = l_Lean_MessageData_ofExpr(v_a_1407_);
v___x_1417_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1417_, 0, v___x_1415_);
lean_ctor_set(v___x_1417_, 1, v___x_1416_);
v___x_1418_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__2___redArg(v___x_1399_, v___x_1417_, v_a_1341_, v_a_1342_, v___x_1378_, v_a_1344_);
if (lean_obj_tag(v___x_1418_) == 0)
{
lean_dec_ref_known(v___x_1418_, 1);
v___y_1358_ = v_fst_1394_;
v___y_1359_ = v_fst_1390_;
v___y_1360_ = v_snd_1395_;
v___y_1361_ = v_a_1334_;
v___y_1362_ = v_a_1335_;
v___y_1363_ = v_a_1336_;
v___y_1364_ = v_a_1337_;
v___y_1365_ = v_a_1338_;
v___y_1366_ = v_a_1339_;
v___y_1367_ = v_a_1340_;
v___y_1368_ = v_a_1341_;
v___y_1369_ = v_a_1342_;
v___y_1370_ = v___x_1378_;
v___y_1371_ = v_a_1344_;
goto v___jp_1357_;
}
else
{
lean_object* v_a_1419_; lean_object* v___x_1421_; uint8_t v_isShared_1422_; uint8_t v_isSharedCheck_1426_; 
lean_dec(v_snd_1395_);
lean_dec(v_fst_1394_);
lean_dec(v_fst_1390_);
lean_dec_ref_known(v___x_1378_, 3);
lean_dec_ref(v_c_1333_);
v_a_1419_ = lean_ctor_get(v___x_1418_, 0);
v_isSharedCheck_1426_ = !lean_is_exclusive(v___x_1418_);
if (v_isSharedCheck_1426_ == 0)
{
v___x_1421_ = v___x_1418_;
v_isShared_1422_ = v_isSharedCheck_1426_;
goto v_resetjp_1420_;
}
else
{
lean_inc(v_a_1419_);
lean_dec(v___x_1418_);
v___x_1421_ = lean_box(0);
v_isShared_1422_ = v_isSharedCheck_1426_;
goto v_resetjp_1420_;
}
v_resetjp_1420_:
{
lean_object* v___x_1424_; 
if (v_isShared_1422_ == 0)
{
v___x_1424_ = v___x_1421_;
goto v_reusejp_1423_;
}
else
{
lean_object* v_reuseFailAlloc_1425_; 
v_reuseFailAlloc_1425_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1425_, 0, v_a_1419_);
v___x_1424_ = v_reuseFailAlloc_1425_;
goto v_reusejp_1423_;
}
v_reusejp_1423_:
{
return v___x_1424_;
}
}
}
}
}
}
else
{
lean_object* v_a_1429_; lean_object* v___x_1431_; uint8_t v_isShared_1432_; uint8_t v_isSharedCheck_1436_; 
lean_dec(v_a_1405_);
lean_dec(v_a_1403_);
lean_del_object(v___x_1397_);
lean_dec(v_snd_1395_);
lean_dec(v_fst_1394_);
lean_del_object(v___x_1392_);
lean_dec(v_fst_1390_);
lean_dec_ref_known(v___x_1378_, 3);
lean_dec_ref(v_c_1333_);
v_a_1429_ = lean_ctor_get(v___x_1406_, 0);
v_isSharedCheck_1436_ = !lean_is_exclusive(v___x_1406_);
if (v_isSharedCheck_1436_ == 0)
{
v___x_1431_ = v___x_1406_;
v_isShared_1432_ = v_isSharedCheck_1436_;
goto v_resetjp_1430_;
}
else
{
lean_inc(v_a_1429_);
lean_dec(v___x_1406_);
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
else
{
lean_object* v_a_1437_; lean_object* v___x_1439_; uint8_t v_isShared_1440_; uint8_t v_isSharedCheck_1444_; 
lean_dec(v_a_1403_);
lean_del_object(v___x_1397_);
lean_dec(v_snd_1395_);
lean_dec(v_fst_1394_);
lean_del_object(v___x_1392_);
lean_dec(v_fst_1390_);
lean_dec_ref_known(v___x_1378_, 3);
lean_dec_ref(v_c_1333_);
v_a_1437_ = lean_ctor_get(v___x_1404_, 0);
v_isSharedCheck_1444_ = !lean_is_exclusive(v___x_1404_);
if (v_isSharedCheck_1444_ == 0)
{
v___x_1439_ = v___x_1404_;
v_isShared_1440_ = v_isSharedCheck_1444_;
goto v_resetjp_1438_;
}
else
{
lean_inc(v_a_1437_);
lean_dec(v___x_1404_);
v___x_1439_ = lean_box(0);
v_isShared_1440_ = v_isSharedCheck_1444_;
goto v_resetjp_1438_;
}
v_resetjp_1438_:
{
lean_object* v___x_1442_; 
if (v_isShared_1440_ == 0)
{
v___x_1442_ = v___x_1439_;
goto v_reusejp_1441_;
}
else
{
lean_object* v_reuseFailAlloc_1443_; 
v_reuseFailAlloc_1443_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1443_, 0, v_a_1437_);
v___x_1442_ = v_reuseFailAlloc_1443_;
goto v_reusejp_1441_;
}
v_reusejp_1441_:
{
return v___x_1442_;
}
}
}
}
else
{
lean_object* v_a_1445_; lean_object* v___x_1447_; uint8_t v_isShared_1448_; uint8_t v_isSharedCheck_1452_; 
lean_del_object(v___x_1397_);
lean_dec(v_snd_1395_);
lean_dec(v_fst_1394_);
lean_del_object(v___x_1392_);
lean_dec(v_fst_1390_);
lean_dec_ref_known(v___x_1378_, 3);
lean_dec_ref(v_c_1333_);
v_a_1445_ = lean_ctor_get(v___x_1402_, 0);
v_isSharedCheck_1452_ = !lean_is_exclusive(v___x_1402_);
if (v_isSharedCheck_1452_ == 0)
{
v___x_1447_ = v___x_1402_;
v_isShared_1448_ = v_isSharedCheck_1452_;
goto v_resetjp_1446_;
}
else
{
lean_inc(v_a_1445_);
lean_dec(v___x_1402_);
v___x_1447_ = lean_box(0);
v_isShared_1448_ = v_isSharedCheck_1452_;
goto v_resetjp_1446_;
}
v_resetjp_1446_:
{
lean_object* v___x_1450_; 
if (v_isShared_1448_ == 0)
{
v___x_1450_ = v___x_1447_;
goto v_reusejp_1449_;
}
else
{
lean_object* v_reuseFailAlloc_1451_; 
v_reuseFailAlloc_1451_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1451_, 0, v_a_1445_);
v___x_1450_ = v_reuseFailAlloc_1451_;
goto v_reusejp_1449_;
}
v_reusejp_1449_:
{
return v___x_1450_;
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
lean_object* v___x_1457_; 
lean_dec(v_a_1380_);
lean_dec_ref_known(v___x_1378_, 3);
lean_dec_ref(v_inheritedTraceOptions_1356_);
lean_dec_ref(v_options_1354_);
if (v_isShared_1383_ == 0)
{
lean_ctor_set(v___x_1382_, 0, v_c_1333_);
v___x_1457_ = v___x_1382_;
goto v_reusejp_1456_;
}
else
{
lean_object* v_reuseFailAlloc_1458_; 
v_reuseFailAlloc_1458_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1458_, 0, v_c_1333_);
v___x_1457_ = v_reuseFailAlloc_1458_;
goto v_reusejp_1456_;
}
v_reusejp_1456_:
{
return v___x_1457_;
}
}
}
}
else
{
lean_object* v_a_1460_; lean_object* v___x_1462_; uint8_t v_isShared_1463_; uint8_t v_isSharedCheck_1467_; 
lean_dec_ref_known(v___x_1378_, 3);
lean_dec_ref(v_inheritedTraceOptions_1356_);
lean_dec_ref(v_options_1354_);
lean_dec_ref(v_c_1333_);
v_a_1460_ = lean_ctor_get(v___x_1379_, 0);
v_isSharedCheck_1467_ = !lean_is_exclusive(v___x_1379_);
if (v_isSharedCheck_1467_ == 0)
{
v___x_1462_ = v___x_1379_;
v_isShared_1463_ = v_isSharedCheck_1467_;
goto v_resetjp_1461_;
}
else
{
lean_inc(v_a_1460_);
lean_dec(v___x_1379_);
v___x_1462_ = lean_box(0);
v_isShared_1463_ = v_isSharedCheck_1467_;
goto v_resetjp_1461_;
}
v_resetjp_1461_:
{
lean_object* v___x_1465_; 
if (v_isShared_1463_ == 0)
{
v___x_1465_ = v___x_1462_;
goto v_reusejp_1464_;
}
else
{
lean_object* v_reuseFailAlloc_1466_; 
v_reuseFailAlloc_1466_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1466_, 0, v_a_1460_);
v___x_1465_ = v_reuseFailAlloc_1466_;
goto v_reusejp_1464_;
}
v_reusejp_1464_:
{
return v___x_1465_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_applySubsts___boxed(lean_object* v_c_1472_, lean_object* v_a_1473_, lean_object* v_a_1474_, lean_object* v_a_1475_, lean_object* v_a_1476_, lean_object* v_a_1477_, lean_object* v_a_1478_, lean_object* v_a_1479_, lean_object* v_a_1480_, lean_object* v_a_1481_, lean_object* v_a_1482_, lean_object* v_a_1483_, lean_object* v_a_1484_){
_start:
{
lean_object* v_res_1485_; 
v_res_1485_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_applySubsts(v_c_1472_, v_a_1473_, v_a_1474_, v_a_1475_, v_a_1476_, v_a_1477_, v_a_1478_, v_a_1479_, v_a_1480_, v_a_1481_, v_a_1482_, v_a_1483_);
lean_dec(v_a_1483_);
lean_dec(v_a_1481_);
lean_dec_ref(v_a_1480_);
lean_dec(v_a_1479_);
lean_dec_ref(v_a_1478_);
lean_dec(v_a_1477_);
lean_dec_ref(v_a_1476_);
lean_dec(v_a_1475_);
lean_dec(v_a_1474_);
lean_dec(v_a_1473_);
return v_res_1485_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Grind_Arith_Linear_getLeFn___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_denoteIneq___at___00Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0_spec__0_spec__1_spec__2___redArg(lean_object* v_msg_1486_, lean_object* v___y_1487_, lean_object* v___y_1488_, lean_object* v___y_1489_, lean_object* v___y_1490_){
_start:
{
lean_object* v_ref_1492_; lean_object* v___x_1493_; lean_object* v_a_1494_; lean_object* v___x_1496_; uint8_t v_isShared_1497_; uint8_t v_isSharedCheck_1502_; 
v_ref_1492_ = lean_ctor_get(v___y_1489_, 2);
v___x_1493_ = l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__2_spec__5(v_msg_1486_, v___y_1487_, v___y_1488_, v___y_1489_, v___y_1490_);
v_a_1494_ = lean_ctor_get(v___x_1493_, 0);
v_isSharedCheck_1502_ = !lean_is_exclusive(v___x_1493_);
if (v_isSharedCheck_1502_ == 0)
{
v___x_1496_ = v___x_1493_;
v_isShared_1497_ = v_isSharedCheck_1502_;
goto v_resetjp_1495_;
}
else
{
lean_inc(v_a_1494_);
lean_dec(v___x_1493_);
v___x_1496_ = lean_box(0);
v_isShared_1497_ = v_isSharedCheck_1502_;
goto v_resetjp_1495_;
}
v_resetjp_1495_:
{
lean_object* v___x_1498_; lean_object* v___x_1500_; 
lean_inc(v_ref_1492_);
v___x_1498_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1498_, 0, v_ref_1492_);
lean_ctor_set(v___x_1498_, 1, v_a_1494_);
if (v_isShared_1497_ == 0)
{
lean_ctor_set_tag(v___x_1496_, 1);
lean_ctor_set(v___x_1496_, 0, v___x_1498_);
v___x_1500_ = v___x_1496_;
goto v_reusejp_1499_;
}
else
{
lean_object* v_reuseFailAlloc_1501_; 
v_reuseFailAlloc_1501_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1501_, 0, v___x_1498_);
v___x_1500_ = v_reuseFailAlloc_1501_;
goto v_reusejp_1499_;
}
v_reusejp_1499_:
{
return v___x_1500_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Grind_Arith_Linear_getLeFn___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_denoteIneq___at___00Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0_spec__0_spec__1_spec__2___redArg___boxed(lean_object* v_msg_1503_, lean_object* v___y_1504_, lean_object* v___y_1505_, lean_object* v___y_1506_, lean_object* v___y_1507_, lean_object* v___y_1508_){
_start:
{
lean_object* v_res_1509_; 
v_res_1509_ = l_Lean_throwError___at___00Lean_Meta_Grind_Arith_Linear_getLeFn___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_denoteIneq___at___00Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0_spec__0_spec__1_spec__2___redArg(v_msg_1503_, v___y_1504_, v___y_1505_, v___y_1506_, v___y_1507_);
lean_dec(v___y_1507_);
lean_dec_ref(v___y_1506_);
lean_dec(v___y_1505_);
lean_dec_ref(v___y_1504_);
return v_res_1509_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_Linear_getLeFn___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_denoteIneq___at___00Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0_spec__0_spec__1___closed__1(void){
_start:
{
lean_object* v___x_1511_; lean_object* v___x_1512_; 
v___x_1511_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_Linear_getLeFn___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_denoteIneq___at___00Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0_spec__0_spec__1___closed__0));
v___x_1512_ = l_Lean_stringToMessageData(v___x_1511_);
return v___x_1512_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getLeFn___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_denoteIneq___at___00Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0_spec__0_spec__1(lean_object* v___y_1513_, lean_object* v___y_1514_, lean_object* v___y_1515_, lean_object* v___y_1516_, lean_object* v___y_1517_, lean_object* v___y_1518_, lean_object* v___y_1519_, lean_object* v___y_1520_, lean_object* v___y_1521_, lean_object* v___y_1522_, lean_object* v___y_1523_){
_start:
{
lean_object* v___x_1525_; 
v___x_1525_ = l_Lean_Meta_Grind_Arith_Linear_LinearM_getStruct(v___y_1513_, v___y_1514_, v___y_1515_, v___y_1516_, v___y_1517_, v___y_1518_, v___y_1519_, v___y_1520_, v___y_1521_, v___y_1522_, v___y_1523_);
if (lean_obj_tag(v___x_1525_) == 0)
{
lean_object* v_a_1526_; lean_object* v___x_1528_; uint8_t v_isShared_1529_; uint8_t v_isSharedCheck_1537_; 
v_a_1526_ = lean_ctor_get(v___x_1525_, 0);
v_isSharedCheck_1537_ = !lean_is_exclusive(v___x_1525_);
if (v_isSharedCheck_1537_ == 0)
{
v___x_1528_ = v___x_1525_;
v_isShared_1529_ = v_isSharedCheck_1537_;
goto v_resetjp_1527_;
}
else
{
lean_inc(v_a_1526_);
lean_dec(v___x_1525_);
v___x_1528_ = lean_box(0);
v_isShared_1529_ = v_isSharedCheck_1537_;
goto v_resetjp_1527_;
}
v_resetjp_1527_:
{
lean_object* v_leFn_x3f_1530_; 
v_leFn_x3f_1530_ = lean_ctor_get(v_a_1526_, 20);
lean_inc(v_leFn_x3f_1530_);
lean_dec(v_a_1526_);
if (lean_obj_tag(v_leFn_x3f_1530_) == 1)
{
lean_object* v_val_1531_; lean_object* v___x_1533_; 
v_val_1531_ = lean_ctor_get(v_leFn_x3f_1530_, 0);
lean_inc(v_val_1531_);
lean_dec_ref_known(v_leFn_x3f_1530_, 1);
if (v_isShared_1529_ == 0)
{
lean_ctor_set(v___x_1528_, 0, v_val_1531_);
v___x_1533_ = v___x_1528_;
goto v_reusejp_1532_;
}
else
{
lean_object* v_reuseFailAlloc_1534_; 
v_reuseFailAlloc_1534_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1534_, 0, v_val_1531_);
v___x_1533_ = v_reuseFailAlloc_1534_;
goto v_reusejp_1532_;
}
v_reusejp_1532_:
{
return v___x_1533_;
}
}
else
{
lean_object* v___x_1535_; lean_object* v___x_1536_; 
lean_dec(v_leFn_x3f_1530_);
lean_del_object(v___x_1528_);
v___x_1535_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_Linear_getLeFn___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_denoteIneq___at___00Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0_spec__0_spec__1___closed__1, &l_Lean_Meta_Grind_Arith_Linear_getLeFn___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_denoteIneq___at___00Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0_spec__0_spec__1___closed__1_once, _init_l_Lean_Meta_Grind_Arith_Linear_getLeFn___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_denoteIneq___at___00Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0_spec__0_spec__1___closed__1);
v___x_1536_ = l_Lean_throwError___at___00Lean_Meta_Grind_Arith_Linear_getLeFn___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_denoteIneq___at___00Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0_spec__0_spec__1_spec__2___redArg(v___x_1535_, v___y_1520_, v___y_1521_, v___y_1522_, v___y_1523_);
return v___x_1536_;
}
}
}
else
{
lean_object* v_a_1538_; lean_object* v___x_1540_; uint8_t v_isShared_1541_; uint8_t v_isSharedCheck_1545_; 
v_a_1538_ = lean_ctor_get(v___x_1525_, 0);
v_isSharedCheck_1545_ = !lean_is_exclusive(v___x_1525_);
if (v_isSharedCheck_1545_ == 0)
{
v___x_1540_ = v___x_1525_;
v_isShared_1541_ = v_isSharedCheck_1545_;
goto v_resetjp_1539_;
}
else
{
lean_inc(v_a_1538_);
lean_dec(v___x_1525_);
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
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getLeFn___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_denoteIneq___at___00Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0_spec__0_spec__1___boxed(lean_object* v___y_1546_, lean_object* v___y_1547_, lean_object* v___y_1548_, lean_object* v___y_1549_, lean_object* v___y_1550_, lean_object* v___y_1551_, lean_object* v___y_1552_, lean_object* v___y_1553_, lean_object* v___y_1554_, lean_object* v___y_1555_, lean_object* v___y_1556_, lean_object* v___y_1557_){
_start:
{
lean_object* v_res_1558_; 
v_res_1558_ = l_Lean_Meta_Grind_Arith_Linear_getLeFn___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_denoteIneq___at___00Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0_spec__0_spec__1(v___y_1546_, v___y_1547_, v___y_1548_, v___y_1549_, v___y_1550_, v___y_1551_, v___y_1552_, v___y_1553_, v___y_1554_, v___y_1555_, v___y_1556_);
lean_dec(v___y_1556_);
lean_dec_ref(v___y_1555_);
lean_dec(v___y_1554_);
lean_dec_ref(v___y_1553_);
lean_dec(v___y_1552_);
lean_dec_ref(v___y_1551_);
lean_dec(v___y_1550_);
lean_dec_ref(v___y_1549_);
lean_dec(v___y_1548_);
lean_dec(v___y_1547_);
lean_dec(v___y_1546_);
return v_res_1558_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_Linear_getLtFn___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_denoteIneq___at___00Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0_spec__0_spec__2___closed__1(void){
_start:
{
lean_object* v___x_1560_; lean_object* v___x_1561_; 
v___x_1560_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_Linear_getLtFn___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_denoteIneq___at___00Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0_spec__0_spec__2___closed__0));
v___x_1561_ = l_Lean_stringToMessageData(v___x_1560_);
return v___x_1561_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getLtFn___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_denoteIneq___at___00Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0_spec__0_spec__2(lean_object* v___y_1562_, lean_object* v___y_1563_, lean_object* v___y_1564_, lean_object* v___y_1565_, lean_object* v___y_1566_, lean_object* v___y_1567_, lean_object* v___y_1568_, lean_object* v___y_1569_, lean_object* v___y_1570_, lean_object* v___y_1571_, lean_object* v___y_1572_){
_start:
{
lean_object* v___x_1574_; 
v___x_1574_ = l_Lean_Meta_Grind_Arith_Linear_LinearM_getStruct(v___y_1562_, v___y_1563_, v___y_1564_, v___y_1565_, v___y_1566_, v___y_1567_, v___y_1568_, v___y_1569_, v___y_1570_, v___y_1571_, v___y_1572_);
if (lean_obj_tag(v___x_1574_) == 0)
{
lean_object* v_a_1575_; lean_object* v___x_1577_; uint8_t v_isShared_1578_; uint8_t v_isSharedCheck_1586_; 
v_a_1575_ = lean_ctor_get(v___x_1574_, 0);
v_isSharedCheck_1586_ = !lean_is_exclusive(v___x_1574_);
if (v_isSharedCheck_1586_ == 0)
{
v___x_1577_ = v___x_1574_;
v_isShared_1578_ = v_isSharedCheck_1586_;
goto v_resetjp_1576_;
}
else
{
lean_inc(v_a_1575_);
lean_dec(v___x_1574_);
v___x_1577_ = lean_box(0);
v_isShared_1578_ = v_isSharedCheck_1586_;
goto v_resetjp_1576_;
}
v_resetjp_1576_:
{
lean_object* v_ltFn_x3f_1579_; 
v_ltFn_x3f_1579_ = lean_ctor_get(v_a_1575_, 21);
lean_inc(v_ltFn_x3f_1579_);
lean_dec(v_a_1575_);
if (lean_obj_tag(v_ltFn_x3f_1579_) == 1)
{
lean_object* v_val_1580_; lean_object* v___x_1582_; 
v_val_1580_ = lean_ctor_get(v_ltFn_x3f_1579_, 0);
lean_inc(v_val_1580_);
lean_dec_ref_known(v_ltFn_x3f_1579_, 1);
if (v_isShared_1578_ == 0)
{
lean_ctor_set(v___x_1577_, 0, v_val_1580_);
v___x_1582_ = v___x_1577_;
goto v_reusejp_1581_;
}
else
{
lean_object* v_reuseFailAlloc_1583_; 
v_reuseFailAlloc_1583_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1583_, 0, v_val_1580_);
v___x_1582_ = v_reuseFailAlloc_1583_;
goto v_reusejp_1581_;
}
v_reusejp_1581_:
{
return v___x_1582_;
}
}
else
{
lean_object* v___x_1584_; lean_object* v___x_1585_; 
lean_dec(v_ltFn_x3f_1579_);
lean_del_object(v___x_1577_);
v___x_1584_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_Linear_getLtFn___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_denoteIneq___at___00Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0_spec__0_spec__2___closed__1, &l_Lean_Meta_Grind_Arith_Linear_getLtFn___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_denoteIneq___at___00Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0_spec__0_spec__2___closed__1_once, _init_l_Lean_Meta_Grind_Arith_Linear_getLtFn___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_denoteIneq___at___00Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0_spec__0_spec__2___closed__1);
v___x_1585_ = l_Lean_throwError___at___00Lean_Meta_Grind_Arith_Linear_getLeFn___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_denoteIneq___at___00Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0_spec__0_spec__1_spec__2___redArg(v___x_1584_, v___y_1569_, v___y_1570_, v___y_1571_, v___y_1572_);
return v___x_1585_;
}
}
}
else
{
lean_object* v_a_1587_; lean_object* v___x_1589_; uint8_t v_isShared_1590_; uint8_t v_isSharedCheck_1594_; 
v_a_1587_ = lean_ctor_get(v___x_1574_, 0);
v_isSharedCheck_1594_ = !lean_is_exclusive(v___x_1574_);
if (v_isSharedCheck_1594_ == 0)
{
v___x_1589_ = v___x_1574_;
v_isShared_1590_ = v_isSharedCheck_1594_;
goto v_resetjp_1588_;
}
else
{
lean_inc(v_a_1587_);
lean_dec(v___x_1574_);
v___x_1589_ = lean_box(0);
v_isShared_1590_ = v_isSharedCheck_1594_;
goto v_resetjp_1588_;
}
v_resetjp_1588_:
{
lean_object* v___x_1592_; 
if (v_isShared_1590_ == 0)
{
v___x_1592_ = v___x_1589_;
goto v_reusejp_1591_;
}
else
{
lean_object* v_reuseFailAlloc_1593_; 
v_reuseFailAlloc_1593_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1593_, 0, v_a_1587_);
v___x_1592_ = v_reuseFailAlloc_1593_;
goto v_reusejp_1591_;
}
v_reusejp_1591_:
{
return v___x_1592_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getLtFn___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_denoteIneq___at___00Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0_spec__0_spec__2___boxed(lean_object* v___y_1595_, lean_object* v___y_1596_, lean_object* v___y_1597_, lean_object* v___y_1598_, lean_object* v___y_1599_, lean_object* v___y_1600_, lean_object* v___y_1601_, lean_object* v___y_1602_, lean_object* v___y_1603_, lean_object* v___y_1604_, lean_object* v___y_1605_, lean_object* v___y_1606_){
_start:
{
lean_object* v_res_1607_; 
v_res_1607_ = l_Lean_Meta_Grind_Arith_Linear_getLtFn___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_denoteIneq___at___00Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0_spec__0_spec__2(v___y_1595_, v___y_1596_, v___y_1597_, v___y_1598_, v___y_1599_, v___y_1600_, v___y_1601_, v___y_1602_, v___y_1603_, v___y_1604_, v___y_1605_);
lean_dec(v___y_1605_);
lean_dec_ref(v___y_1604_);
lean_dec(v___y_1603_);
lean_dec_ref(v___y_1602_);
lean_dec(v___y_1601_);
lean_dec_ref(v___y_1600_);
lean_dec(v___y_1599_);
lean_dec_ref(v___y_1598_);
lean_dec(v___y_1597_);
lean_dec(v___y_1596_);
lean_dec(v___y_1595_);
return v_res_1607_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_denoteIneq___at___00Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0_spec__0(lean_object* v_p_1608_, uint8_t v_strict_1609_, lean_object* v___y_1610_, lean_object* v___y_1611_, lean_object* v___y_1612_, lean_object* v___y_1613_, lean_object* v___y_1614_, lean_object* v___y_1615_, lean_object* v___y_1616_, lean_object* v___y_1617_, lean_object* v___y_1618_, lean_object* v___y_1619_, lean_object* v___y_1620_){
_start:
{
if (v_strict_1609_ == 0)
{
lean_object* v___x_1622_; 
v___x_1622_ = l_Lean_Meta_Grind_Arith_Linear_getLeFn___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_denoteIneq___at___00Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0_spec__0_spec__1(v___y_1610_, v___y_1611_, v___y_1612_, v___y_1613_, v___y_1614_, v___y_1615_, v___y_1616_, v___y_1617_, v___y_1618_, v___y_1619_, v___y_1620_);
if (lean_obj_tag(v___x_1622_) == 0)
{
lean_object* v_a_1623_; lean_object* v___x_1624_; 
v_a_1623_ = lean_ctor_get(v___x_1622_, 0);
lean_inc(v_a_1623_);
lean_dec_ref_known(v___x_1622_, 1);
v___x_1624_ = l_Lean_Grind_Linarith_Poly_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__0(v_p_1608_, v___y_1610_, v___y_1611_, v___y_1612_, v___y_1613_, v___y_1614_, v___y_1615_, v___y_1616_, v___y_1617_, v___y_1618_, v___y_1619_, v___y_1620_);
if (lean_obj_tag(v___x_1624_) == 0)
{
lean_object* v_a_1625_; lean_object* v___x_1626_; 
v_a_1625_ = lean_ctor_get(v___x_1624_, 0);
lean_inc(v_a_1625_);
lean_dec_ref_known(v___x_1624_, 1);
v___x_1626_ = l_Lean_Meta_Grind_Arith_Linear_LinearM_getStruct(v___y_1610_, v___y_1611_, v___y_1612_, v___y_1613_, v___y_1614_, v___y_1615_, v___y_1616_, v___y_1617_, v___y_1618_, v___y_1619_, v___y_1620_);
if (lean_obj_tag(v___x_1626_) == 0)
{
lean_object* v_a_1627_; lean_object* v___x_1629_; uint8_t v_isShared_1630_; uint8_t v_isSharedCheck_1636_; 
v_a_1627_ = lean_ctor_get(v___x_1626_, 0);
v_isSharedCheck_1636_ = !lean_is_exclusive(v___x_1626_);
if (v_isSharedCheck_1636_ == 0)
{
v___x_1629_ = v___x_1626_;
v_isShared_1630_ = v_isSharedCheck_1636_;
goto v_resetjp_1628_;
}
else
{
lean_inc(v_a_1627_);
lean_dec(v___x_1626_);
v___x_1629_ = lean_box(0);
v_isShared_1630_ = v_isSharedCheck_1636_;
goto v_resetjp_1628_;
}
v_resetjp_1628_:
{
lean_object* v_ofNatZero_1631_; lean_object* v___x_1632_; lean_object* v___x_1634_; 
v_ofNatZero_1631_ = lean_ctor_get(v_a_1627_, 18);
lean_inc_ref(v_ofNatZero_1631_);
lean_dec(v_a_1627_);
v___x_1632_ = l_Lean_mkAppB(v_a_1623_, v_a_1625_, v_ofNatZero_1631_);
if (v_isShared_1630_ == 0)
{
lean_ctor_set(v___x_1629_, 0, v___x_1632_);
v___x_1634_ = v___x_1629_;
goto v_reusejp_1633_;
}
else
{
lean_object* v_reuseFailAlloc_1635_; 
v_reuseFailAlloc_1635_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1635_, 0, v___x_1632_);
v___x_1634_ = v_reuseFailAlloc_1635_;
goto v_reusejp_1633_;
}
v_reusejp_1633_:
{
return v___x_1634_;
}
}
}
else
{
lean_object* v_a_1637_; lean_object* v___x_1639_; uint8_t v_isShared_1640_; uint8_t v_isSharedCheck_1644_; 
lean_dec(v_a_1625_);
lean_dec(v_a_1623_);
v_a_1637_ = lean_ctor_get(v___x_1626_, 0);
v_isSharedCheck_1644_ = !lean_is_exclusive(v___x_1626_);
if (v_isSharedCheck_1644_ == 0)
{
v___x_1639_ = v___x_1626_;
v_isShared_1640_ = v_isSharedCheck_1644_;
goto v_resetjp_1638_;
}
else
{
lean_inc(v_a_1637_);
lean_dec(v___x_1626_);
v___x_1639_ = lean_box(0);
v_isShared_1640_ = v_isSharedCheck_1644_;
goto v_resetjp_1638_;
}
v_resetjp_1638_:
{
lean_object* v___x_1642_; 
if (v_isShared_1640_ == 0)
{
v___x_1642_ = v___x_1639_;
goto v_reusejp_1641_;
}
else
{
lean_object* v_reuseFailAlloc_1643_; 
v_reuseFailAlloc_1643_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1643_, 0, v_a_1637_);
v___x_1642_ = v_reuseFailAlloc_1643_;
goto v_reusejp_1641_;
}
v_reusejp_1641_:
{
return v___x_1642_;
}
}
}
}
else
{
lean_dec(v_a_1623_);
return v___x_1624_;
}
}
else
{
return v___x_1622_;
}
}
else
{
lean_object* v___x_1645_; 
v___x_1645_ = l_Lean_Meta_Grind_Arith_Linear_getLtFn___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_denoteIneq___at___00Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0_spec__0_spec__2(v___y_1610_, v___y_1611_, v___y_1612_, v___y_1613_, v___y_1614_, v___y_1615_, v___y_1616_, v___y_1617_, v___y_1618_, v___y_1619_, v___y_1620_);
if (lean_obj_tag(v___x_1645_) == 0)
{
lean_object* v_a_1646_; lean_object* v___x_1647_; 
v_a_1646_ = lean_ctor_get(v___x_1645_, 0);
lean_inc(v_a_1646_);
lean_dec_ref_known(v___x_1645_, 1);
v___x_1647_ = l_Lean_Grind_Linarith_Poly_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__0(v_p_1608_, v___y_1610_, v___y_1611_, v___y_1612_, v___y_1613_, v___y_1614_, v___y_1615_, v___y_1616_, v___y_1617_, v___y_1618_, v___y_1619_, v___y_1620_);
if (lean_obj_tag(v___x_1647_) == 0)
{
lean_object* v_a_1648_; lean_object* v___x_1649_; 
v_a_1648_ = lean_ctor_get(v___x_1647_, 0);
lean_inc(v_a_1648_);
lean_dec_ref_known(v___x_1647_, 1);
v___x_1649_ = l_Lean_Meta_Grind_Arith_Linear_LinearM_getStruct(v___y_1610_, v___y_1611_, v___y_1612_, v___y_1613_, v___y_1614_, v___y_1615_, v___y_1616_, v___y_1617_, v___y_1618_, v___y_1619_, v___y_1620_);
if (lean_obj_tag(v___x_1649_) == 0)
{
lean_object* v_a_1650_; lean_object* v___x_1652_; uint8_t v_isShared_1653_; uint8_t v_isSharedCheck_1659_; 
v_a_1650_ = lean_ctor_get(v___x_1649_, 0);
v_isSharedCheck_1659_ = !lean_is_exclusive(v___x_1649_);
if (v_isSharedCheck_1659_ == 0)
{
v___x_1652_ = v___x_1649_;
v_isShared_1653_ = v_isSharedCheck_1659_;
goto v_resetjp_1651_;
}
else
{
lean_inc(v_a_1650_);
lean_dec(v___x_1649_);
v___x_1652_ = lean_box(0);
v_isShared_1653_ = v_isSharedCheck_1659_;
goto v_resetjp_1651_;
}
v_resetjp_1651_:
{
lean_object* v_ofNatZero_1654_; lean_object* v___x_1655_; lean_object* v___x_1657_; 
v_ofNatZero_1654_ = lean_ctor_get(v_a_1650_, 18);
lean_inc_ref(v_ofNatZero_1654_);
lean_dec(v_a_1650_);
v___x_1655_ = l_Lean_mkAppB(v_a_1646_, v_a_1648_, v_ofNatZero_1654_);
if (v_isShared_1653_ == 0)
{
lean_ctor_set(v___x_1652_, 0, v___x_1655_);
v___x_1657_ = v___x_1652_;
goto v_reusejp_1656_;
}
else
{
lean_object* v_reuseFailAlloc_1658_; 
v_reuseFailAlloc_1658_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1658_, 0, v___x_1655_);
v___x_1657_ = v_reuseFailAlloc_1658_;
goto v_reusejp_1656_;
}
v_reusejp_1656_:
{
return v___x_1657_;
}
}
}
else
{
lean_object* v_a_1660_; lean_object* v___x_1662_; uint8_t v_isShared_1663_; uint8_t v_isSharedCheck_1667_; 
lean_dec(v_a_1648_);
lean_dec(v_a_1646_);
v_a_1660_ = lean_ctor_get(v___x_1649_, 0);
v_isSharedCheck_1667_ = !lean_is_exclusive(v___x_1649_);
if (v_isSharedCheck_1667_ == 0)
{
v___x_1662_ = v___x_1649_;
v_isShared_1663_ = v_isSharedCheck_1667_;
goto v_resetjp_1661_;
}
else
{
lean_inc(v_a_1660_);
lean_dec(v___x_1649_);
v___x_1662_ = lean_box(0);
v_isShared_1663_ = v_isSharedCheck_1667_;
goto v_resetjp_1661_;
}
v_resetjp_1661_:
{
lean_object* v___x_1665_; 
if (v_isShared_1663_ == 0)
{
v___x_1665_ = v___x_1662_;
goto v_reusejp_1664_;
}
else
{
lean_object* v_reuseFailAlloc_1666_; 
v_reuseFailAlloc_1666_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1666_, 0, v_a_1660_);
v___x_1665_ = v_reuseFailAlloc_1666_;
goto v_reusejp_1664_;
}
v_reusejp_1664_:
{
return v___x_1665_;
}
}
}
}
else
{
lean_dec(v_a_1646_);
return v___x_1647_;
}
}
else
{
return v___x_1645_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_denoteIneq___at___00Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0_spec__0___boxed(lean_object* v_p_1668_, lean_object* v_strict_1669_, lean_object* v___y_1670_, lean_object* v___y_1671_, lean_object* v___y_1672_, lean_object* v___y_1673_, lean_object* v___y_1674_, lean_object* v___y_1675_, lean_object* v___y_1676_, lean_object* v___y_1677_, lean_object* v___y_1678_, lean_object* v___y_1679_, lean_object* v___y_1680_, lean_object* v___y_1681_){
_start:
{
uint8_t v_strict_boxed_1682_; lean_object* v_res_1683_; 
v_strict_boxed_1682_ = lean_unbox(v_strict_1669_);
v_res_1683_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_denoteIneq___at___00Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0_spec__0(v_p_1668_, v_strict_boxed_1682_, v___y_1670_, v___y_1671_, v___y_1672_, v___y_1673_, v___y_1674_, v___y_1675_, v___y_1676_, v___y_1677_, v___y_1678_, v___y_1679_, v___y_1680_);
lean_dec(v___y_1680_);
lean_dec_ref(v___y_1679_);
lean_dec(v___y_1678_);
lean_dec_ref(v___y_1677_);
lean_dec(v___y_1676_);
lean_dec_ref(v___y_1675_);
lean_dec(v___y_1674_);
lean_dec_ref(v___y_1673_);
lean_dec(v___y_1672_);
lean_dec(v___y_1671_);
lean_dec(v___y_1670_);
lean_dec(v_p_1668_);
return v_res_1683_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0(lean_object* v_c_1684_, lean_object* v___y_1685_, lean_object* v___y_1686_, lean_object* v___y_1687_, lean_object* v___y_1688_, lean_object* v___y_1689_, lean_object* v___y_1690_, lean_object* v___y_1691_, lean_object* v___y_1692_, lean_object* v___y_1693_, lean_object* v___y_1694_, lean_object* v___y_1695_){
_start:
{
lean_object* v_p_1697_; uint8_t v_strict_1698_; lean_object* v___x_1699_; 
v_p_1697_ = lean_ctor_get(v_c_1684_, 0);
v_strict_1698_ = lean_ctor_get_uint8(v_c_1684_, sizeof(void*)*2);
v___x_1699_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_denoteIneq___at___00Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0_spec__0(v_p_1697_, v_strict_1698_, v___y_1685_, v___y_1686_, v___y_1687_, v___y_1688_, v___y_1689_, v___y_1690_, v___y_1691_, v___y_1692_, v___y_1693_, v___y_1694_, v___y_1695_);
return v___x_1699_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0___boxed(lean_object* v_c_1700_, lean_object* v___y_1701_, lean_object* v___y_1702_, lean_object* v___y_1703_, lean_object* v___y_1704_, lean_object* v___y_1705_, lean_object* v___y_1706_, lean_object* v___y_1707_, lean_object* v___y_1708_, lean_object* v___y_1709_, lean_object* v___y_1710_, lean_object* v___y_1711_, lean_object* v___y_1712_){
_start:
{
lean_object* v_res_1713_; 
v_res_1713_ = l_Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0(v_c_1700_, v___y_1701_, v___y_1702_, v___y_1703_, v___y_1704_, v___y_1705_, v___y_1706_, v___y_1707_, v___y_1708_, v___y_1709_, v___y_1710_, v___y_1711_);
lean_dec(v___y_1711_);
lean_dec_ref(v___y_1710_);
lean_dec(v___y_1709_);
lean_dec_ref(v___y_1708_);
lean_dec(v___y_1707_);
lean_dec_ref(v___y_1706_);
lean_dec(v___y_1705_);
lean_dec_ref(v___y_1704_);
lean_dec(v___y_1703_);
lean_dec(v___y_1702_);
lean_dec(v___y_1701_);
lean_dec_ref(v_c_1700_);
return v_res_1713_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq(lean_object* v_a_1714_, lean_object* v_x_1715_, lean_object* v_c_u2081_1716_, lean_object* v_b_1717_, lean_object* v_c_u2082_1718_, lean_object* v_a_1719_, lean_object* v_a_1720_, lean_object* v_a_1721_, lean_object* v_a_1722_, lean_object* v_a_1723_, lean_object* v_a_1724_, lean_object* v_a_1725_, lean_object* v_a_1726_, lean_object* v_a_1727_, lean_object* v_a_1728_, lean_object* v_a_1729_){
_start:
{
lean_object* v_toCold_1731_; lean_object* v_options_1732_; lean_object* v_p_1733_; lean_object* v_p_1734_; uint8_t v_strict_1735_; lean_object* v_inheritedTraceOptions_1736_; uint8_t v_hasTrace_1737_; lean_object* v___x_1738_; lean_object* v___x_1739_; lean_object* v___x_1740_; lean_object* v___x_1741_; lean_object* v_p_1742_; 
v_toCold_1731_ = lean_ctor_get(v_a_1728_, 0);
v_options_1732_ = lean_ctor_get(v_toCold_1731_, 2);
v_p_1733_ = lean_ctor_get(v_c_u2081_1716_, 0);
v_p_1734_ = lean_ctor_get(v_c_u2082_1718_, 0);
v_strict_1735_ = lean_ctor_get_uint8(v_c_u2082_1718_, sizeof(void*)*2);
v_inheritedTraceOptions_1736_ = lean_ctor_get(v_toCold_1731_, 11);
v_hasTrace_1737_ = lean_ctor_get_uint8(v_options_1732_, sizeof(void*)*1);
v___x_1738_ = lean_nat_to_int(v_a_1714_);
lean_inc(v_p_1734_);
v___x_1739_ = l_Lean_Grind_Linarith_Poly_mul(v_p_1734_, v___x_1738_);
lean_dec(v___x_1738_);
v___x_1740_ = lean_int_neg(v_b_1717_);
lean_inc(v_p_1733_);
v___x_1741_ = l_Lean_Grind_Linarith_Poly_mul(v_p_1733_, v___x_1740_);
lean_dec(v___x_1740_);
v_p_1742_ = l_Lean_Grind_Linarith_Poly_combine(v___x_1739_, v___x_1741_);
if (v_hasTrace_1737_ == 0)
{
goto v___jp_1743_;
}
else
{
lean_object* v_cls_1747_; lean_object* v___x_1748_; uint8_t v___x_1749_; 
v_cls_1747_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__1));
v___x_1748_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__2, &l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__2_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__2);
v___x_1749_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_1736_, v_options_1732_, v___x_1748_);
if (v___x_1749_ == 0)
{
goto v___jp_1743_;
}
else
{
lean_object* v___x_1750_; 
v___x_1750_ = l_Lean_Meta_Grind_Arith_Linear_getVar(v_x_1715_, v_a_1719_, v_a_1720_, v_a_1721_, v_a_1722_, v_a_1723_, v_a_1724_, v_a_1725_, v_a_1726_, v_a_1727_, v_a_1728_, v_a_1729_);
if (lean_obj_tag(v___x_1750_) == 0)
{
lean_object* v_a_1751_; lean_object* v___x_1752_; 
v_a_1751_ = lean_ctor_get(v___x_1750_, 0);
lean_inc(v_a_1751_);
lean_dec_ref_known(v___x_1750_, 1);
v___x_1752_ = l_Lean_Meta_Grind_Arith_Linear_EqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__1(v_c_u2081_1716_, v_a_1719_, v_a_1720_, v_a_1721_, v_a_1722_, v_a_1723_, v_a_1724_, v_a_1725_, v_a_1726_, v_a_1727_, v_a_1728_, v_a_1729_);
if (lean_obj_tag(v___x_1752_) == 0)
{
lean_object* v_a_1753_; lean_object* v___x_1754_; 
v_a_1753_ = lean_ctor_get(v___x_1752_, 0);
lean_inc(v_a_1753_);
lean_dec_ref_known(v___x_1752_, 1);
v___x_1754_ = l_Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0(v_c_u2082_1718_, v_a_1719_, v_a_1720_, v_a_1721_, v_a_1722_, v_a_1723_, v_a_1724_, v_a_1725_, v_a_1726_, v_a_1727_, v_a_1728_, v_a_1729_);
if (lean_obj_tag(v___x_1754_) == 0)
{
lean_object* v_a_1755_; lean_object* v___x_1756_; lean_object* v___x_1757_; lean_object* v___x_1758_; lean_object* v___x_1759_; lean_object* v___x_1760_; lean_object* v___x_1761_; lean_object* v___x_1762_; lean_object* v___x_1763_; lean_object* v___x_1764_; 
v_a_1755_ = lean_ctor_get(v___x_1754_, 0);
lean_inc(v_a_1755_);
lean_dec_ref_known(v___x_1754_, 1);
v___x_1756_ = l_Lean_MessageData_ofExpr(v_a_1751_);
v___x_1757_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__9, &l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__9_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__9);
v___x_1758_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1758_, 0, v___x_1756_);
lean_ctor_set(v___x_1758_, 1, v___x_1757_);
v___x_1759_ = l_Lean_MessageData_ofExpr(v_a_1753_);
v___x_1760_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1760_, 0, v___x_1758_);
lean_ctor_set(v___x_1760_, 1, v___x_1759_);
v___x_1761_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1761_, 0, v___x_1760_);
lean_ctor_set(v___x_1761_, 1, v___x_1757_);
v___x_1762_ = l_Lean_MessageData_ofExpr(v_a_1755_);
v___x_1763_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1763_, 0, v___x_1761_);
lean_ctor_set(v___x_1763_, 1, v___x_1762_);
v___x_1764_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__2___redArg(v_cls_1747_, v___x_1763_, v_a_1726_, v_a_1727_, v_a_1728_, v_a_1729_);
if (lean_obj_tag(v___x_1764_) == 0)
{
lean_dec_ref_known(v___x_1764_, 1);
goto v___jp_1743_;
}
else
{
lean_object* v_a_1765_; lean_object* v___x_1767_; uint8_t v_isShared_1768_; uint8_t v_isSharedCheck_1772_; 
lean_dec(v_p_1742_);
lean_dec_ref(v_c_u2082_1718_);
lean_dec_ref(v_c_u2081_1716_);
lean_dec(v_x_1715_);
v_a_1765_ = lean_ctor_get(v___x_1764_, 0);
v_isSharedCheck_1772_ = !lean_is_exclusive(v___x_1764_);
if (v_isSharedCheck_1772_ == 0)
{
v___x_1767_ = v___x_1764_;
v_isShared_1768_ = v_isSharedCheck_1772_;
goto v_resetjp_1766_;
}
else
{
lean_inc(v_a_1765_);
lean_dec(v___x_1764_);
v___x_1767_ = lean_box(0);
v_isShared_1768_ = v_isSharedCheck_1772_;
goto v_resetjp_1766_;
}
v_resetjp_1766_:
{
lean_object* v___x_1770_; 
if (v_isShared_1768_ == 0)
{
v___x_1770_ = v___x_1767_;
goto v_reusejp_1769_;
}
else
{
lean_object* v_reuseFailAlloc_1771_; 
v_reuseFailAlloc_1771_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1771_, 0, v_a_1765_);
v___x_1770_ = v_reuseFailAlloc_1771_;
goto v_reusejp_1769_;
}
v_reusejp_1769_:
{
return v___x_1770_;
}
}
}
}
else
{
lean_object* v_a_1773_; lean_object* v___x_1775_; uint8_t v_isShared_1776_; uint8_t v_isSharedCheck_1780_; 
lean_dec(v_a_1753_);
lean_dec(v_a_1751_);
lean_dec(v_p_1742_);
lean_dec_ref(v_c_u2082_1718_);
lean_dec_ref(v_c_u2081_1716_);
lean_dec(v_x_1715_);
v_a_1773_ = lean_ctor_get(v___x_1754_, 0);
v_isSharedCheck_1780_ = !lean_is_exclusive(v___x_1754_);
if (v_isSharedCheck_1780_ == 0)
{
v___x_1775_ = v___x_1754_;
v_isShared_1776_ = v_isSharedCheck_1780_;
goto v_resetjp_1774_;
}
else
{
lean_inc(v_a_1773_);
lean_dec(v___x_1754_);
v___x_1775_ = lean_box(0);
v_isShared_1776_ = v_isSharedCheck_1780_;
goto v_resetjp_1774_;
}
v_resetjp_1774_:
{
lean_object* v___x_1778_; 
if (v_isShared_1776_ == 0)
{
v___x_1778_ = v___x_1775_;
goto v_reusejp_1777_;
}
else
{
lean_object* v_reuseFailAlloc_1779_; 
v_reuseFailAlloc_1779_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1779_, 0, v_a_1773_);
v___x_1778_ = v_reuseFailAlloc_1779_;
goto v_reusejp_1777_;
}
v_reusejp_1777_:
{
return v___x_1778_;
}
}
}
}
else
{
lean_object* v_a_1781_; lean_object* v___x_1783_; uint8_t v_isShared_1784_; uint8_t v_isSharedCheck_1788_; 
lean_dec(v_a_1751_);
lean_dec(v_p_1742_);
lean_dec_ref(v_c_u2082_1718_);
lean_dec_ref(v_c_u2081_1716_);
lean_dec(v_x_1715_);
v_a_1781_ = lean_ctor_get(v___x_1752_, 0);
v_isSharedCheck_1788_ = !lean_is_exclusive(v___x_1752_);
if (v_isSharedCheck_1788_ == 0)
{
v___x_1783_ = v___x_1752_;
v_isShared_1784_ = v_isSharedCheck_1788_;
goto v_resetjp_1782_;
}
else
{
lean_inc(v_a_1781_);
lean_dec(v___x_1752_);
v___x_1783_ = lean_box(0);
v_isShared_1784_ = v_isSharedCheck_1788_;
goto v_resetjp_1782_;
}
v_resetjp_1782_:
{
lean_object* v___x_1786_; 
if (v_isShared_1784_ == 0)
{
v___x_1786_ = v___x_1783_;
goto v_reusejp_1785_;
}
else
{
lean_object* v_reuseFailAlloc_1787_; 
v_reuseFailAlloc_1787_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1787_, 0, v_a_1781_);
v___x_1786_ = v_reuseFailAlloc_1787_;
goto v_reusejp_1785_;
}
v_reusejp_1785_:
{
return v___x_1786_;
}
}
}
}
else
{
lean_object* v_a_1789_; lean_object* v___x_1791_; uint8_t v_isShared_1792_; uint8_t v_isSharedCheck_1796_; 
lean_dec(v_p_1742_);
lean_dec_ref(v_c_u2082_1718_);
lean_dec_ref(v_c_u2081_1716_);
lean_dec(v_x_1715_);
v_a_1789_ = lean_ctor_get(v___x_1750_, 0);
v_isSharedCheck_1796_ = !lean_is_exclusive(v___x_1750_);
if (v_isSharedCheck_1796_ == 0)
{
v___x_1791_ = v___x_1750_;
v_isShared_1792_ = v_isSharedCheck_1796_;
goto v_resetjp_1790_;
}
else
{
lean_inc(v_a_1789_);
lean_dec(v___x_1750_);
v___x_1791_ = lean_box(0);
v_isShared_1792_ = v_isSharedCheck_1796_;
goto v_resetjp_1790_;
}
v_resetjp_1790_:
{
lean_object* v___x_1794_; 
if (v_isShared_1792_ == 0)
{
v___x_1794_ = v___x_1791_;
goto v_reusejp_1793_;
}
else
{
lean_object* v_reuseFailAlloc_1795_; 
v_reuseFailAlloc_1795_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1795_, 0, v_a_1789_);
v___x_1794_ = v_reuseFailAlloc_1795_;
goto v_reusejp_1793_;
}
v_reusejp_1793_:
{
return v___x_1794_;
}
}
}
}
}
v___jp_1743_:
{
lean_object* v___x_1744_; lean_object* v___x_1745_; lean_object* v___x_1746_; 
v___x_1744_ = lean_alloc_ctor(13, 3, 0);
lean_ctor_set(v___x_1744_, 0, v_x_1715_);
lean_ctor_set(v___x_1744_, 1, v_c_u2081_1716_);
lean_ctor_set(v___x_1744_, 2, v_c_u2082_1718_);
v___x_1745_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_1745_, 0, v_p_1742_);
lean_ctor_set(v___x_1745_, 1, v___x_1744_);
lean_ctor_set_uint8(v___x_1745_, sizeof(void*)*2, v_strict_1735_);
v___x_1746_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1746_, 0, v___x_1745_);
return v___x_1746_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq___boxed(lean_object** _args){
lean_object* v_a_1797_ = _args[0];
lean_object* v_x_1798_ = _args[1];
lean_object* v_c_u2081_1799_ = _args[2];
lean_object* v_b_1800_ = _args[3];
lean_object* v_c_u2082_1801_ = _args[4];
lean_object* v_a_1802_ = _args[5];
lean_object* v_a_1803_ = _args[6];
lean_object* v_a_1804_ = _args[7];
lean_object* v_a_1805_ = _args[8];
lean_object* v_a_1806_ = _args[9];
lean_object* v_a_1807_ = _args[10];
lean_object* v_a_1808_ = _args[11];
lean_object* v_a_1809_ = _args[12];
lean_object* v_a_1810_ = _args[13];
lean_object* v_a_1811_ = _args[14];
lean_object* v_a_1812_ = _args[15];
lean_object* v_a_1813_ = _args[16];
_start:
{
lean_object* v_res_1814_; 
v_res_1814_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq(v_a_1797_, v_x_1798_, v_c_u2081_1799_, v_b_1800_, v_c_u2082_1801_, v_a_1802_, v_a_1803_, v_a_1804_, v_a_1805_, v_a_1806_, v_a_1807_, v_a_1808_, v_a_1809_, v_a_1810_, v_a_1811_, v_a_1812_);
lean_dec(v_a_1812_);
lean_dec_ref(v_a_1811_);
lean_dec(v_a_1810_);
lean_dec_ref(v_a_1809_);
lean_dec(v_a_1808_);
lean_dec_ref(v_a_1807_);
lean_dec(v_a_1806_);
lean_dec_ref(v_a_1805_);
lean_dec(v_a_1804_);
lean_dec(v_a_1803_);
lean_dec(v_a_1802_);
lean_dec(v_b_1800_);
return v_res_1814_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Grind_Arith_Linear_getLeFn___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_denoteIneq___at___00Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0_spec__0_spec__1_spec__2(lean_object* v_00_u03b1_1815_, lean_object* v_msg_1816_, lean_object* v___y_1817_, lean_object* v___y_1818_, lean_object* v___y_1819_, lean_object* v___y_1820_, lean_object* v___y_1821_, lean_object* v___y_1822_, lean_object* v___y_1823_, lean_object* v___y_1824_, lean_object* v___y_1825_, lean_object* v___y_1826_, lean_object* v___y_1827_){
_start:
{
lean_object* v___x_1829_; 
v___x_1829_ = l_Lean_throwError___at___00Lean_Meta_Grind_Arith_Linear_getLeFn___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_denoteIneq___at___00Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0_spec__0_spec__1_spec__2___redArg(v_msg_1816_, v___y_1824_, v___y_1825_, v___y_1826_, v___y_1827_);
return v___x_1829_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Grind_Arith_Linear_getLeFn___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_denoteIneq___at___00Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0_spec__0_spec__1_spec__2___boxed(lean_object* v_00_u03b1_1830_, lean_object* v_msg_1831_, lean_object* v___y_1832_, lean_object* v___y_1833_, lean_object* v___y_1834_, lean_object* v___y_1835_, lean_object* v___y_1836_, lean_object* v___y_1837_, lean_object* v___y_1838_, lean_object* v___y_1839_, lean_object* v___y_1840_, lean_object* v___y_1841_, lean_object* v___y_1842_, lean_object* v___y_1843_){
_start:
{
lean_object* v_res_1844_; 
v_res_1844_ = l_Lean_throwError___at___00Lean_Meta_Grind_Arith_Linear_getLeFn___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Meta_Grind_Arith_Linear_denoteIneq___at___00Lean_Meta_Grind_Arith_Linear_IneqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq_spec__0_spec__0_spec__1_spec__2(v_00_u03b1_1830_, v_msg_1831_, v___y_1832_, v___y_1833_, v___y_1834_, v___y_1835_, v___y_1836_, v___y_1837_, v___y_1838_, v___y_1839_, v___y_1840_, v___y_1841_, v___y_1842_);
lean_dec(v___y_1842_);
lean_dec_ref(v___y_1841_);
lean_dec(v___y_1840_);
lean_dec_ref(v___y_1839_);
lean_dec(v___y_1838_);
lean_dec_ref(v___y_1837_);
lean_dec(v___y_1836_);
lean_dec_ref(v___y_1835_);
lean_dec(v___y_1834_);
lean_dec(v___y_1833_);
lean_dec(v___y_1832_);
return v_res_1844_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateLeCnstrs_spec__0(lean_object* v_a_1853_, lean_object* v_x_1854_, lean_object* v_c_u2081_1855_, lean_object* v_as_1856_, size_t v_sz_1857_, size_t v_i_1858_, lean_object* v_b_1859_, lean_object* v___y_1860_, lean_object* v___y_1861_, lean_object* v___y_1862_, lean_object* v___y_1863_, lean_object* v___y_1864_, lean_object* v___y_1865_, lean_object* v___y_1866_, lean_object* v___y_1867_, lean_object* v___y_1868_, lean_object* v___y_1869_, lean_object* v___y_1870_){
_start:
{
uint8_t v___x_1872_; 
v___x_1872_ = lean_usize_dec_lt(v_i_1858_, v_sz_1857_);
if (v___x_1872_ == 0)
{
lean_object* v___x_1873_; 
lean_dec_ref(v_c_u2081_1855_);
lean_dec(v_x_1854_);
lean_dec(v_a_1853_);
v___x_1873_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1873_, 0, v_b_1859_);
return v___x_1873_;
}
else
{
lean_object* v_a_1874_; lean_object* v_fst_1875_; lean_object* v_snd_1876_; lean_object* v___x_1877_; lean_object* v___x_1878_; 
lean_dec_ref(v_b_1859_);
v_a_1874_ = lean_array_uget_borrowed(v_as_1856_, v_i_1858_);
v_fst_1875_ = lean_ctor_get(v_a_1874_, 0);
v_snd_1876_ = lean_ctor_get(v_a_1874_, 1);
v___x_1877_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateLeCnstrs_spec__0___closed__0));
lean_inc(v_snd_1876_);
lean_inc_ref(v_c_u2081_1855_);
lean_inc(v_x_1854_);
lean_inc(v_a_1853_);
v___x_1878_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_IneqCnstr_applyEq(v_a_1853_, v_x_1854_, v_c_u2081_1855_, v_fst_1875_, v_snd_1876_, v___y_1860_, v___y_1861_, v___y_1862_, v___y_1863_, v___y_1864_, v___y_1865_, v___y_1866_, v___y_1867_, v___y_1868_, v___y_1869_, v___y_1870_);
if (lean_obj_tag(v___x_1878_) == 0)
{
lean_object* v_a_1879_; lean_object* v___x_1880_; 
v_a_1879_ = lean_ctor_get(v___x_1878_, 0);
lean_inc(v_a_1879_);
lean_dec_ref_known(v___x_1878_, 1);
v___x_1880_ = l_Lean_Meta_Grind_Arith_Linear_IneqCnstr_assert(v_a_1879_, v___y_1860_, v___y_1861_, v___y_1862_, v___y_1863_, v___y_1864_, v___y_1865_, v___y_1866_, v___y_1867_, v___y_1868_, v___y_1869_, v___y_1870_);
if (lean_obj_tag(v___x_1880_) == 0)
{
lean_object* v___x_1881_; 
lean_dec_ref_known(v___x_1880_, 1);
v___x_1881_ = l_Lean_Meta_Grind_Arith_Linear_inconsistent(v___y_1860_, v___y_1861_, v___y_1862_, v___y_1863_, v___y_1864_, v___y_1865_, v___y_1866_, v___y_1867_, v___y_1868_, v___y_1869_, v___y_1870_);
if (lean_obj_tag(v___x_1881_) == 0)
{
lean_object* v_a_1882_; lean_object* v___x_1884_; uint8_t v_isShared_1885_; uint8_t v_isSharedCheck_1894_; 
v_a_1882_ = lean_ctor_get(v___x_1881_, 0);
v_isSharedCheck_1894_ = !lean_is_exclusive(v___x_1881_);
if (v_isSharedCheck_1894_ == 0)
{
v___x_1884_ = v___x_1881_;
v_isShared_1885_ = v_isSharedCheck_1894_;
goto v_resetjp_1883_;
}
else
{
lean_inc(v_a_1882_);
lean_dec(v___x_1881_);
v___x_1884_ = lean_box(0);
v_isShared_1885_ = v_isSharedCheck_1894_;
goto v_resetjp_1883_;
}
v_resetjp_1883_:
{
uint8_t v___x_1886_; 
v___x_1886_ = lean_unbox(v_a_1882_);
lean_dec(v_a_1882_);
if (v___x_1886_ == 0)
{
size_t v___x_1887_; size_t v___x_1888_; 
lean_del_object(v___x_1884_);
v___x_1887_ = ((size_t)1ULL);
v___x_1888_ = lean_usize_add(v_i_1858_, v___x_1887_);
v_i_1858_ = v___x_1888_;
v_b_1859_ = v___x_1877_;
goto _start;
}
else
{
lean_object* v___x_1890_; lean_object* v___x_1892_; 
lean_dec_ref(v_c_u2081_1855_);
lean_dec(v_x_1854_);
lean_dec(v_a_1853_);
v___x_1890_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateLeCnstrs_spec__0___closed__2));
if (v_isShared_1885_ == 0)
{
lean_ctor_set(v___x_1884_, 0, v___x_1890_);
v___x_1892_ = v___x_1884_;
goto v_reusejp_1891_;
}
else
{
lean_object* v_reuseFailAlloc_1893_; 
v_reuseFailAlloc_1893_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1893_, 0, v___x_1890_);
v___x_1892_ = v_reuseFailAlloc_1893_;
goto v_reusejp_1891_;
}
v_reusejp_1891_:
{
return v___x_1892_;
}
}
}
}
else
{
lean_object* v_a_1895_; lean_object* v___x_1897_; uint8_t v_isShared_1898_; uint8_t v_isSharedCheck_1902_; 
lean_dec_ref(v_c_u2081_1855_);
lean_dec(v_x_1854_);
lean_dec(v_a_1853_);
v_a_1895_ = lean_ctor_get(v___x_1881_, 0);
v_isSharedCheck_1902_ = !lean_is_exclusive(v___x_1881_);
if (v_isSharedCheck_1902_ == 0)
{
v___x_1897_ = v___x_1881_;
v_isShared_1898_ = v_isSharedCheck_1902_;
goto v_resetjp_1896_;
}
else
{
lean_inc(v_a_1895_);
lean_dec(v___x_1881_);
v___x_1897_ = lean_box(0);
v_isShared_1898_ = v_isSharedCheck_1902_;
goto v_resetjp_1896_;
}
v_resetjp_1896_:
{
lean_object* v___x_1900_; 
if (v_isShared_1898_ == 0)
{
v___x_1900_ = v___x_1897_;
goto v_reusejp_1899_;
}
else
{
lean_object* v_reuseFailAlloc_1901_; 
v_reuseFailAlloc_1901_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1901_, 0, v_a_1895_);
v___x_1900_ = v_reuseFailAlloc_1901_;
goto v_reusejp_1899_;
}
v_reusejp_1899_:
{
return v___x_1900_;
}
}
}
}
else
{
lean_object* v_a_1903_; lean_object* v___x_1905_; uint8_t v_isShared_1906_; uint8_t v_isSharedCheck_1910_; 
lean_dec_ref(v_c_u2081_1855_);
lean_dec(v_x_1854_);
lean_dec(v_a_1853_);
v_a_1903_ = lean_ctor_get(v___x_1880_, 0);
v_isSharedCheck_1910_ = !lean_is_exclusive(v___x_1880_);
if (v_isSharedCheck_1910_ == 0)
{
v___x_1905_ = v___x_1880_;
v_isShared_1906_ = v_isSharedCheck_1910_;
goto v_resetjp_1904_;
}
else
{
lean_inc(v_a_1903_);
lean_dec(v___x_1880_);
v___x_1905_ = lean_box(0);
v_isShared_1906_ = v_isSharedCheck_1910_;
goto v_resetjp_1904_;
}
v_resetjp_1904_:
{
lean_object* v___x_1908_; 
if (v_isShared_1906_ == 0)
{
v___x_1908_ = v___x_1905_;
goto v_reusejp_1907_;
}
else
{
lean_object* v_reuseFailAlloc_1909_; 
v_reuseFailAlloc_1909_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1909_, 0, v_a_1903_);
v___x_1908_ = v_reuseFailAlloc_1909_;
goto v_reusejp_1907_;
}
v_reusejp_1907_:
{
return v___x_1908_;
}
}
}
}
else
{
lean_object* v_a_1911_; lean_object* v___x_1913_; uint8_t v_isShared_1914_; uint8_t v_isSharedCheck_1918_; 
lean_dec_ref(v_c_u2081_1855_);
lean_dec(v_x_1854_);
lean_dec(v_a_1853_);
v_a_1911_ = lean_ctor_get(v___x_1878_, 0);
v_isSharedCheck_1918_ = !lean_is_exclusive(v___x_1878_);
if (v_isSharedCheck_1918_ == 0)
{
v___x_1913_ = v___x_1878_;
v_isShared_1914_ = v_isSharedCheck_1918_;
goto v_resetjp_1912_;
}
else
{
lean_inc(v_a_1911_);
lean_dec(v___x_1878_);
v___x_1913_ = lean_box(0);
v_isShared_1914_ = v_isSharedCheck_1918_;
goto v_resetjp_1912_;
}
v_resetjp_1912_:
{
lean_object* v___x_1916_; 
if (v_isShared_1914_ == 0)
{
v___x_1916_ = v___x_1913_;
goto v_reusejp_1915_;
}
else
{
lean_object* v_reuseFailAlloc_1917_; 
v_reuseFailAlloc_1917_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1917_, 0, v_a_1911_);
v___x_1916_ = v_reuseFailAlloc_1917_;
goto v_reusejp_1915_;
}
v_reusejp_1915_:
{
return v___x_1916_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateLeCnstrs_spec__0___boxed(lean_object** _args){
lean_object* v_a_1919_ = _args[0];
lean_object* v_x_1920_ = _args[1];
lean_object* v_c_u2081_1921_ = _args[2];
lean_object* v_as_1922_ = _args[3];
lean_object* v_sz_1923_ = _args[4];
lean_object* v_i_1924_ = _args[5];
lean_object* v_b_1925_ = _args[6];
lean_object* v___y_1926_ = _args[7];
lean_object* v___y_1927_ = _args[8];
lean_object* v___y_1928_ = _args[9];
lean_object* v___y_1929_ = _args[10];
lean_object* v___y_1930_ = _args[11];
lean_object* v___y_1931_ = _args[12];
lean_object* v___y_1932_ = _args[13];
lean_object* v___y_1933_ = _args[14];
lean_object* v___y_1934_ = _args[15];
lean_object* v___y_1935_ = _args[16];
lean_object* v___y_1936_ = _args[17];
lean_object* v___y_1937_ = _args[18];
_start:
{
size_t v_sz_boxed_1938_; size_t v_i_boxed_1939_; lean_object* v_res_1940_; 
v_sz_boxed_1938_ = lean_unbox_usize(v_sz_1923_);
lean_dec(v_sz_1923_);
v_i_boxed_1939_ = lean_unbox_usize(v_i_1924_);
lean_dec(v_i_1924_);
v_res_1940_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateLeCnstrs_spec__0(v_a_1919_, v_x_1920_, v_c_u2081_1921_, v_as_1922_, v_sz_boxed_1938_, v_i_boxed_1939_, v_b_1925_, v___y_1926_, v___y_1927_, v___y_1928_, v___y_1929_, v___y_1930_, v___y_1931_, v___y_1932_, v___y_1933_, v___y_1934_, v___y_1935_, v___y_1936_);
lean_dec(v___y_1936_);
lean_dec_ref(v___y_1935_);
lean_dec(v___y_1934_);
lean_dec_ref(v___y_1933_);
lean_dec(v___y_1932_);
lean_dec_ref(v___y_1931_);
lean_dec(v___y_1930_);
lean_dec_ref(v___y_1929_);
lean_dec(v___y_1928_);
lean_dec(v___y_1927_);
lean_dec(v___y_1926_);
lean_dec_ref(v_as_1922_);
return v_res_1940_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateLeCnstrs(lean_object* v_a_1941_, lean_object* v_x_1942_, lean_object* v_c_u2081_1943_, lean_object* v_todo_1944_, lean_object* v_a_1945_, lean_object* v_a_1946_, lean_object* v_a_1947_, lean_object* v_a_1948_, lean_object* v_a_1949_, lean_object* v_a_1950_, lean_object* v_a_1951_, lean_object* v_a_1952_, lean_object* v_a_1953_, lean_object* v_a_1954_, lean_object* v_a_1955_){
_start:
{
lean_object* v___x_1957_; lean_object* v___x_1958_; size_t v_sz_1959_; size_t v___x_1960_; lean_object* v___x_1961_; 
v___x_1957_ = lean_box(0);
v___x_1958_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateLeCnstrs_spec__0___closed__0));
v_sz_1959_ = lean_array_size(v_todo_1944_);
v___x_1960_ = ((size_t)0ULL);
v___x_1961_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateLeCnstrs_spec__0(v_a_1941_, v_x_1942_, v_c_u2081_1943_, v_todo_1944_, v_sz_1959_, v___x_1960_, v___x_1958_, v_a_1945_, v_a_1946_, v_a_1947_, v_a_1948_, v_a_1949_, v_a_1950_, v_a_1951_, v_a_1952_, v_a_1953_, v_a_1954_, v_a_1955_);
if (lean_obj_tag(v___x_1961_) == 0)
{
lean_object* v_a_1962_; lean_object* v___x_1964_; uint8_t v_isShared_1965_; uint8_t v_isSharedCheck_1974_; 
v_a_1962_ = lean_ctor_get(v___x_1961_, 0);
v_isSharedCheck_1974_ = !lean_is_exclusive(v___x_1961_);
if (v_isSharedCheck_1974_ == 0)
{
v___x_1964_ = v___x_1961_;
v_isShared_1965_ = v_isSharedCheck_1974_;
goto v_resetjp_1963_;
}
else
{
lean_inc(v_a_1962_);
lean_dec(v___x_1961_);
v___x_1964_ = lean_box(0);
v_isShared_1965_ = v_isSharedCheck_1974_;
goto v_resetjp_1963_;
}
v_resetjp_1963_:
{
lean_object* v_fst_1966_; 
v_fst_1966_ = lean_ctor_get(v_a_1962_, 0);
lean_inc(v_fst_1966_);
lean_dec(v_a_1962_);
if (lean_obj_tag(v_fst_1966_) == 0)
{
lean_object* v___x_1968_; 
if (v_isShared_1965_ == 0)
{
lean_ctor_set(v___x_1964_, 0, v___x_1957_);
v___x_1968_ = v___x_1964_;
goto v_reusejp_1967_;
}
else
{
lean_object* v_reuseFailAlloc_1969_; 
v_reuseFailAlloc_1969_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1969_, 0, v___x_1957_);
v___x_1968_ = v_reuseFailAlloc_1969_;
goto v_reusejp_1967_;
}
v_reusejp_1967_:
{
return v___x_1968_;
}
}
else
{
lean_object* v_val_1970_; lean_object* v___x_1972_; 
v_val_1970_ = lean_ctor_get(v_fst_1966_, 0);
lean_inc(v_val_1970_);
lean_dec_ref_known(v_fst_1966_, 1);
if (v_isShared_1965_ == 0)
{
lean_ctor_set(v___x_1964_, 0, v_val_1970_);
v___x_1972_ = v___x_1964_;
goto v_reusejp_1971_;
}
else
{
lean_object* v_reuseFailAlloc_1973_; 
v_reuseFailAlloc_1973_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1973_, 0, v_val_1970_);
v___x_1972_ = v_reuseFailAlloc_1973_;
goto v_reusejp_1971_;
}
v_reusejp_1971_:
{
return v___x_1972_;
}
}
}
}
else
{
lean_object* v_a_1975_; lean_object* v___x_1977_; uint8_t v_isShared_1978_; uint8_t v_isSharedCheck_1982_; 
v_a_1975_ = lean_ctor_get(v___x_1961_, 0);
v_isSharedCheck_1982_ = !lean_is_exclusive(v___x_1961_);
if (v_isSharedCheck_1982_ == 0)
{
v___x_1977_ = v___x_1961_;
v_isShared_1978_ = v_isSharedCheck_1982_;
goto v_resetjp_1976_;
}
else
{
lean_inc(v_a_1975_);
lean_dec(v___x_1961_);
v___x_1977_ = lean_box(0);
v_isShared_1978_ = v_isSharedCheck_1982_;
goto v_resetjp_1976_;
}
v_resetjp_1976_:
{
lean_object* v___x_1980_; 
if (v_isShared_1978_ == 0)
{
v___x_1980_ = v___x_1977_;
goto v_reusejp_1979_;
}
else
{
lean_object* v_reuseFailAlloc_1981_; 
v_reuseFailAlloc_1981_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1981_, 0, v_a_1975_);
v___x_1980_ = v_reuseFailAlloc_1981_;
goto v_reusejp_1979_;
}
v_reusejp_1979_:
{
return v___x_1980_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateLeCnstrs___boxed(lean_object* v_a_1983_, lean_object* v_x_1984_, lean_object* v_c_u2081_1985_, lean_object* v_todo_1986_, lean_object* v_a_1987_, lean_object* v_a_1988_, lean_object* v_a_1989_, lean_object* v_a_1990_, lean_object* v_a_1991_, lean_object* v_a_1992_, lean_object* v_a_1993_, lean_object* v_a_1994_, lean_object* v_a_1995_, lean_object* v_a_1996_, lean_object* v_a_1997_, lean_object* v_a_1998_){
_start:
{
lean_object* v_res_1999_; 
v_res_1999_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateLeCnstrs(v_a_1983_, v_x_1984_, v_c_u2081_1985_, v_todo_1986_, v_a_1987_, v_a_1988_, v_a_1989_, v_a_1990_, v_a_1991_, v_a_1992_, v_a_1993_, v_a_1994_, v_a_1995_, v_a_1996_, v_a_1997_);
lean_dec(v_a_1997_);
lean_dec_ref(v_a_1996_);
lean_dec(v_a_1995_);
lean_dec_ref(v_a_1994_);
lean_dec(v_a_1993_);
lean_dec_ref(v_a_1992_);
lean_dec(v_a_1991_);
lean_dec_ref(v_a_1990_);
lean_dec(v_a_1989_);
lean_dec(v_a_1988_);
lean_dec(v_a_1987_);
lean_dec_ref(v_todo_1986_);
return v_res_1999_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__2_spec__5___flat(lean_object* v_x_2000_, lean_object* v_as_2001_, size_t v_sz_2002_, size_t v_i_2003_, lean_object* v_fst_2004_, lean_object* v_fst_2005_, lean_object* v_snd_2006_){
_start:
{
uint8_t v___x_2007_; 
v___x_2007_ = lean_usize_dec_lt(v_i_2003_, v_sz_2002_);
if (v___x_2007_ == 0)
{
lean_object* v___s_2008_; lean_object* v___s_2009_; 
v___s_2008_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_2008_, 0, v_fst_2005_);
lean_ctor_set(v___s_2008_, 1, v_snd_2006_);
v___s_2009_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_2009_, 0, v_fst_2004_);
lean_ctor_set(v___s_2009_, 1, v___s_2008_);
return v___s_2009_;
}
else
{
lean_object* v_a_2010_; lean_object* v_p_2011_; lean_object* v___x_2012_; lean_object* v___f_2014_; lean_object* v___f_2015_; lean_object* v_b_2019_; lean_object* v___x_2020_; uint8_t v___x_2021_; 
lean_dec(v_fst_2004_);
v_a_2010_ = lean_array_uget_borrowed(v_as_2001_, v_i_2003_);
v_p_2011_ = lean_ctor_get(v_a_2010_, 0);
v___x_2012_ = lean_box(0);
v_b_2019_ = l_Lean_Grind_Linarith_Poly_coeff(v_p_2011_, v_x_2000_);
v___x_2020_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__0, &l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__0_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__0);
v___x_2021_ = lean_int_dec_eq(v_b_2019_, v___x_2020_);
if (v___x_2021_ == 0)
{
lean_object* v___x_2022_; lean_object* v_todo_2023_; 
lean_inc(v_a_2010_);
v___x_2022_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2022_, 0, v_b_2019_);
lean_ctor_set(v___x_2022_, 1, v_a_2010_);
v_todo_2023_ = lean_array_push(v_snd_2006_, v___x_2022_);
v___f_2014_ = v_fst_2005_;
v___f_2015_ = v_todo_2023_;
goto v___jp_2013_;
}
else
{
lean_object* v_cs_x27_2024_; 
lean_dec(v_b_2019_);
lean_inc(v_a_2010_);
v_cs_x27_2024_ = l_Lean_PersistentArray_push___redArg(v_fst_2005_, v_a_2010_);
v___f_2014_ = v_cs_x27_2024_;
v___f_2015_ = v_snd_2006_;
goto v___jp_2013_;
}
v___jp_2013_:
{
size_t v___x_2016_; size_t v___x_2017_; 
v___x_2016_ = ((size_t)1ULL);
v___x_2017_ = lean_usize_add(v_i_2003_, v___x_2016_);
v_i_2003_ = v___x_2017_;
v_fst_2004_ = v___x_2012_;
v_fst_2005_ = v___f_2014_;
v_snd_2006_ = v___f_2015_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__2_spec__5___flat___boxed(lean_object* v_x_2025_, lean_object* v_as_2026_, lean_object* v_sz_2027_, lean_object* v_i_2028_, lean_object* v_fst_2029_, lean_object* v_fst_2030_, lean_object* v_snd_2031_){
_start:
{
size_t v_sz_boxed_2032_; size_t v_i_boxed_2033_; lean_object* v_res_2034_; 
v_sz_boxed_2032_ = lean_unbox_usize(v_sz_2027_);
lean_dec(v_sz_2027_);
v_i_boxed_2033_ = lean_unbox_usize(v_i_2028_);
lean_dec(v_i_2028_);
v_res_2034_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__2_spec__5___flat(v_x_2025_, v_as_2026_, v_sz_boxed_2032_, v_i_boxed_2033_, v_fst_2029_, v_fst_2030_, v_snd_2031_);
lean_dec_ref(v_as_2026_);
lean_dec(v_x_2025_);
return v_res_2034_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__2___flat(lean_object* v_x_2035_, lean_object* v_as_2036_, size_t v_sz_2037_, size_t v_i_2038_, lean_object* v_fst_2039_, lean_object* v_fst_2040_, lean_object* v_snd_2041_){
_start:
{
uint8_t v___x_2042_; 
v___x_2042_ = lean_usize_dec_lt(v_i_2038_, v_sz_2037_);
if (v___x_2042_ == 0)
{
lean_object* v___s_2043_; lean_object* v___s_2044_; 
v___s_2043_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_2043_, 0, v_fst_2040_);
lean_ctor_set(v___s_2043_, 1, v_snd_2041_);
v___s_2044_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_2044_, 0, v_fst_2039_);
lean_ctor_set(v___s_2044_, 1, v___s_2043_);
return v___s_2044_;
}
else
{
lean_object* v_a_2045_; lean_object* v_p_2046_; lean_object* v___x_2047_; lean_object* v___f_2049_; lean_object* v___f_2050_; lean_object* v_b_2054_; lean_object* v___x_2055_; uint8_t v___x_2056_; 
lean_dec(v_fst_2039_);
v_a_2045_ = lean_array_uget_borrowed(v_as_2036_, v_i_2038_);
v_p_2046_ = lean_ctor_get(v_a_2045_, 0);
v___x_2047_ = lean_box(0);
v_b_2054_ = l_Lean_Grind_Linarith_Poly_coeff(v_p_2046_, v_x_2035_);
v___x_2055_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__0, &l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__0_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__0);
v___x_2056_ = lean_int_dec_eq(v_b_2054_, v___x_2055_);
if (v___x_2056_ == 0)
{
lean_object* v___x_2057_; lean_object* v_todo_2058_; 
lean_inc(v_a_2045_);
v___x_2057_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2057_, 0, v_b_2054_);
lean_ctor_set(v___x_2057_, 1, v_a_2045_);
v_todo_2058_ = lean_array_push(v_snd_2041_, v___x_2057_);
v___f_2049_ = v_fst_2040_;
v___f_2050_ = v_todo_2058_;
goto v___jp_2048_;
}
else
{
lean_object* v_cs_x27_2059_; 
lean_dec(v_b_2054_);
lean_inc(v_a_2045_);
v_cs_x27_2059_ = l_Lean_PersistentArray_push___redArg(v_fst_2040_, v_a_2045_);
v___f_2049_ = v_cs_x27_2059_;
v___f_2050_ = v_snd_2041_;
goto v___jp_2048_;
}
v___jp_2048_:
{
size_t v___x_2051_; size_t v___x_2052_; lean_object* v___x_2053_; 
v___x_2051_ = ((size_t)1ULL);
v___x_2052_ = lean_usize_add(v_i_2038_, v___x_2051_);
v___x_2053_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__2_spec__5___flat(v_x_2035_, v_as_2036_, v_sz_2037_, v___x_2052_, v___x_2047_, v___f_2049_, v___f_2050_);
return v___x_2053_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__2___flat___boxed(lean_object* v_x_2060_, lean_object* v_as_2061_, lean_object* v_sz_2062_, lean_object* v_i_2063_, lean_object* v_fst_2064_, lean_object* v_fst_2065_, lean_object* v_snd_2066_){
_start:
{
size_t v_sz_boxed_2067_; size_t v_i_boxed_2068_; lean_object* v_res_2069_; 
v_sz_boxed_2067_ = lean_unbox_usize(v_sz_2062_);
lean_dec(v_sz_2062_);
v_i_boxed_2068_ = lean_unbox_usize(v_i_2063_);
lean_dec(v_i_2063_);
v_res_2069_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__2___flat(v_x_2060_, v_as_2061_, v_sz_boxed_2067_, v_i_boxed_2068_, v_fst_2064_, v_fst_2065_, v_snd_2066_);
lean_dec_ref(v_as_2061_);
lean_dec(v_x_2060_);
return v_res_2069_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__1_spec__3_spec__4___flat(lean_object* v_x_2070_, lean_object* v_as_2071_, size_t v_sz_2072_, size_t v_i_2073_, lean_object* v_fst_2074_, lean_object* v_fst_2075_, lean_object* v_snd_2076_){
_start:
{
uint8_t v___x_2077_; 
v___x_2077_ = lean_usize_dec_lt(v_i_2073_, v_sz_2072_);
if (v___x_2077_ == 0)
{
lean_object* v___s_2078_; lean_object* v___s_2079_; 
v___s_2078_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_2078_, 0, v_fst_2075_);
lean_ctor_set(v___s_2078_, 1, v_snd_2076_);
v___s_2079_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_2079_, 0, v_fst_2074_);
lean_ctor_set(v___s_2079_, 1, v___s_2078_);
return v___s_2079_;
}
else
{
lean_object* v_a_2080_; lean_object* v_p_2081_; lean_object* v___x_2082_; lean_object* v___f_2084_; lean_object* v___f_2085_; lean_object* v_b_2089_; lean_object* v___x_2090_; uint8_t v___x_2091_; 
lean_dec(v_fst_2074_);
v_a_2080_ = lean_array_uget_borrowed(v_as_2071_, v_i_2073_);
v_p_2081_ = lean_ctor_get(v_a_2080_, 0);
v___x_2082_ = lean_box(0);
v_b_2089_ = l_Lean_Grind_Linarith_Poly_coeff(v_p_2081_, v_x_2070_);
v___x_2090_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__0, &l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__0_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__0);
v___x_2091_ = lean_int_dec_eq(v_b_2089_, v___x_2090_);
if (v___x_2091_ == 0)
{
lean_object* v___x_2092_; lean_object* v_todo_2093_; 
lean_inc(v_a_2080_);
v___x_2092_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2092_, 0, v_b_2089_);
lean_ctor_set(v___x_2092_, 1, v_a_2080_);
v_todo_2093_ = lean_array_push(v_snd_2076_, v___x_2092_);
v___f_2084_ = v_fst_2075_;
v___f_2085_ = v_todo_2093_;
goto v___jp_2083_;
}
else
{
lean_object* v_cs_x27_2094_; 
lean_dec(v_b_2089_);
lean_inc(v_a_2080_);
v_cs_x27_2094_ = l_Lean_PersistentArray_push___redArg(v_fst_2075_, v_a_2080_);
v___f_2084_ = v_cs_x27_2094_;
v___f_2085_ = v_snd_2076_;
goto v___jp_2083_;
}
v___jp_2083_:
{
size_t v___x_2086_; size_t v___x_2087_; 
v___x_2086_ = ((size_t)1ULL);
v___x_2087_ = lean_usize_add(v_i_2073_, v___x_2086_);
v_i_2073_ = v___x_2087_;
v_fst_2074_ = v___x_2082_;
v_fst_2075_ = v___f_2084_;
v_snd_2076_ = v___f_2085_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__1_spec__3_spec__4___flat___boxed(lean_object* v_x_2095_, lean_object* v_as_2096_, lean_object* v_sz_2097_, lean_object* v_i_2098_, lean_object* v_fst_2099_, lean_object* v_fst_2100_, lean_object* v_snd_2101_){
_start:
{
size_t v_sz_boxed_2102_; size_t v_i_boxed_2103_; lean_object* v_res_2104_; 
v_sz_boxed_2102_ = lean_unbox_usize(v_sz_2097_);
lean_dec(v_sz_2097_);
v_i_boxed_2103_ = lean_unbox_usize(v_i_2098_);
lean_dec(v_i_2098_);
v_res_2104_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__1_spec__3_spec__4___flat(v_x_2095_, v_as_2096_, v_sz_boxed_2102_, v_i_boxed_2103_, v_fst_2099_, v_fst_2100_, v_snd_2101_);
lean_dec_ref(v_as_2096_);
lean_dec(v_x_2095_);
return v_res_2104_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__1_spec__3___flat(lean_object* v_x_2105_, lean_object* v_as_2106_, size_t v_sz_2107_, size_t v_i_2108_, lean_object* v_fst_2109_, lean_object* v_fst_2110_, lean_object* v_snd_2111_){
_start:
{
uint8_t v___x_2112_; 
v___x_2112_ = lean_usize_dec_lt(v_i_2108_, v_sz_2107_);
if (v___x_2112_ == 0)
{
lean_object* v___s_2113_; lean_object* v___s_2114_; 
v___s_2113_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_2113_, 0, v_fst_2110_);
lean_ctor_set(v___s_2113_, 1, v_snd_2111_);
v___s_2114_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_2114_, 0, v_fst_2109_);
lean_ctor_set(v___s_2114_, 1, v___s_2113_);
return v___s_2114_;
}
else
{
lean_object* v_a_2115_; lean_object* v_p_2116_; lean_object* v___x_2117_; lean_object* v___f_2119_; lean_object* v___f_2120_; lean_object* v_b_2124_; lean_object* v___x_2125_; uint8_t v___x_2126_; 
lean_dec(v_fst_2109_);
v_a_2115_ = lean_array_uget_borrowed(v_as_2106_, v_i_2108_);
v_p_2116_ = lean_ctor_get(v_a_2115_, 0);
v___x_2117_ = lean_box(0);
v_b_2124_ = l_Lean_Grind_Linarith_Poly_coeff(v_p_2116_, v_x_2105_);
v___x_2125_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__0, &l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__0_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__0);
v___x_2126_ = lean_int_dec_eq(v_b_2124_, v___x_2125_);
if (v___x_2126_ == 0)
{
lean_object* v___x_2127_; lean_object* v_todo_2128_; 
lean_inc(v_a_2115_);
v___x_2127_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2127_, 0, v_b_2124_);
lean_ctor_set(v___x_2127_, 1, v_a_2115_);
v_todo_2128_ = lean_array_push(v_snd_2111_, v___x_2127_);
v___f_2119_ = v_fst_2110_;
v___f_2120_ = v_todo_2128_;
goto v___jp_2118_;
}
else
{
lean_object* v_cs_x27_2129_; 
lean_dec(v_b_2124_);
lean_inc(v_a_2115_);
v_cs_x27_2129_ = l_Lean_PersistentArray_push___redArg(v_fst_2110_, v_a_2115_);
v___f_2119_ = v_cs_x27_2129_;
v___f_2120_ = v_snd_2111_;
goto v___jp_2118_;
}
v___jp_2118_:
{
size_t v___x_2121_; size_t v___x_2122_; lean_object* v___x_2123_; 
v___x_2121_ = ((size_t)1ULL);
v___x_2122_ = lean_usize_add(v_i_2108_, v___x_2121_);
v___x_2123_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__1_spec__3_spec__4___flat(v_x_2105_, v_as_2106_, v_sz_2107_, v___x_2122_, v___x_2117_, v___f_2119_, v___f_2120_);
return v___x_2123_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__1_spec__3___flat___boxed(lean_object* v_x_2130_, lean_object* v_as_2131_, lean_object* v_sz_2132_, lean_object* v_i_2133_, lean_object* v_fst_2134_, lean_object* v_fst_2135_, lean_object* v_snd_2136_){
_start:
{
size_t v_sz_boxed_2137_; size_t v_i_boxed_2138_; lean_object* v_res_2139_; 
v_sz_boxed_2137_ = lean_unbox_usize(v_sz_2132_);
lean_dec(v_sz_2132_);
v_i_boxed_2138_ = lean_unbox_usize(v_i_2133_);
lean_dec(v_i_2133_);
v_res_2139_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__1_spec__3___flat(v_x_2130_, v_as_2131_, v_sz_boxed_2137_, v_i_boxed_2138_, v_fst_2134_, v_fst_2135_, v_snd_2136_);
lean_dec_ref(v_as_2131_);
lean_dec(v_x_2130_);
return v_res_2139_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__1(lean_object* v_init_2140_, lean_object* v_x_2141_, lean_object* v_n_2142_, lean_object* v_b_2143_){
_start:
{
if (lean_obj_tag(v_n_2142_) == 0)
{
lean_object* v_cs_2144_; lean_object* v___x_2145_; size_t v_sz_2146_; size_t v___x_2147_; lean_object* v___x_2148_; lean_object* v_fst_2149_; 
v_cs_2144_ = lean_ctor_get(v_n_2142_, 0);
v___x_2145_ = lean_box(0);
v_sz_2146_ = lean_array_size(v_cs_2144_);
v___x_2147_ = ((size_t)0ULL);
v___x_2148_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__1_spec__2___flat(v_init_2140_, v_x_2141_, v_cs_2144_, v_sz_2146_, v___x_2147_, v___x_2145_, v_b_2143_);
v_fst_2149_ = lean_ctor_get(v___x_2148_, 0);
if (lean_obj_tag(v_fst_2149_) == 0)
{
lean_object* v_snd_2150_; lean_object* v___x_2151_; 
v_snd_2150_ = lean_ctor_get(v___x_2148_, 1);
lean_inc(v_snd_2150_);
lean_dec_ref(v___x_2148_);
v___x_2151_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2151_, 0, v_snd_2150_);
return v___x_2151_;
}
else
{
lean_object* v_val_2152_; 
lean_inc_ref(v_fst_2149_);
lean_dec_ref(v___x_2148_);
v_val_2152_ = lean_ctor_get(v_fst_2149_, 0);
lean_inc(v_val_2152_);
lean_dec_ref_known(v_fst_2149_, 1);
return v_val_2152_;
}
}
else
{
lean_object* v_vs_2153_; lean_object* v___f_2154_; lean_object* v___f_2155_; lean_object* v___x_2156_; size_t v_sz_2157_; size_t v___x_2158_; lean_object* v___x_2159_; lean_object* v_fst_2160_; 
v_vs_2153_ = lean_ctor_get(v_n_2142_, 0);
v___f_2154_ = lean_ctor_get(v_b_2143_, 0);
lean_inc(v___f_2154_);
v___f_2155_ = lean_ctor_get(v_b_2143_, 1);
lean_inc(v___f_2155_);
lean_dec_ref(v_b_2143_);
v___x_2156_ = lean_box(0);
v_sz_2157_ = lean_array_size(v_vs_2153_);
v___x_2158_ = ((size_t)0ULL);
v___x_2159_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__1_spec__3___flat(v_x_2141_, v_vs_2153_, v_sz_2157_, v___x_2158_, v___x_2156_, v___f_2154_, v___f_2155_);
v_fst_2160_ = lean_ctor_get(v___x_2159_, 0);
if (lean_obj_tag(v_fst_2160_) == 0)
{
lean_object* v_snd_2161_; lean_object* v___x_2162_; 
v_snd_2161_ = lean_ctor_get(v___x_2159_, 1);
lean_inc(v_snd_2161_);
lean_dec_ref(v___x_2159_);
v___x_2162_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2162_, 0, v_snd_2161_);
return v___x_2162_;
}
else
{
lean_object* v_val_2163_; 
lean_inc_ref(v_fst_2160_);
lean_dec_ref(v___x_2159_);
v_val_2163_ = lean_ctor_get(v_fst_2160_, 0);
lean_inc(v_val_2163_);
lean_dec_ref_known(v_fst_2160_, 1);
return v_val_2163_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__1_spec__2___flat(lean_object* v_init_2164_, lean_object* v_x_2165_, lean_object* v_as_2166_, size_t v_sz_2167_, size_t v_i_2168_, lean_object* v_fst_2169_, lean_object* v_snd_2170_){
_start:
{
uint8_t v___x_2171_; 
v___x_2171_ = lean_usize_dec_lt(v_i_2168_, v_sz_2167_);
if (v___x_2171_ == 0)
{
lean_object* v___s_2172_; 
v___s_2172_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_2172_, 0, v_fst_2169_);
lean_ctor_set(v___s_2172_, 1, v_snd_2170_);
return v___s_2172_;
}
else
{
lean_object* v_a_2173_; lean_object* v___x_2174_; 
lean_dec(v_fst_2169_);
v_a_2173_ = lean_array_uget_borrowed(v_as_2166_, v_i_2168_);
lean_inc_ref(v_snd_2170_);
v___x_2174_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__1(v_init_2164_, v_x_2165_, v_a_2173_, v_snd_2170_);
if (lean_obj_tag(v___x_2174_) == 0)
{
lean_object* v___x_2175_; lean_object* v___x_2176_; 
v___x_2175_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2175_, 0, v___x_2174_);
v___x_2176_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2176_, 0, v___x_2175_);
lean_ctor_set(v___x_2176_, 1, v_snd_2170_);
return v___x_2176_;
}
else
{
lean_object* v_a_2177_; lean_object* v___x_2178_; size_t v___x_2179_; size_t v___x_2180_; 
lean_dec_ref(v_snd_2170_);
v_a_2177_ = lean_ctor_get(v___x_2174_, 0);
lean_inc(v_a_2177_);
lean_dec_ref_known(v___x_2174_, 1);
v___x_2178_ = lean_box(0);
v___x_2179_ = ((size_t)1ULL);
v___x_2180_ = lean_usize_add(v_i_2168_, v___x_2179_);
v_i_2168_ = v___x_2180_;
v_fst_2169_ = v___x_2178_;
v_snd_2170_ = v_a_2177_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__1_spec__2___flat___boxed(lean_object* v_init_2182_, lean_object* v_x_2183_, lean_object* v_as_2184_, lean_object* v_sz_2185_, lean_object* v_i_2186_, lean_object* v_fst_2187_, lean_object* v_snd_2188_){
_start:
{
size_t v_sz_boxed_2189_; size_t v_i_boxed_2190_; lean_object* v_res_2191_; 
v_sz_boxed_2189_ = lean_unbox_usize(v_sz_2185_);
lean_dec(v_sz_2185_);
v_i_boxed_2190_ = lean_unbox_usize(v_i_2186_);
lean_dec(v_i_2186_);
v_res_2191_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__1_spec__2___flat(v_init_2182_, v_x_2183_, v_as_2184_, v_sz_boxed_2189_, v_i_boxed_2190_, v_fst_2187_, v_snd_2188_);
lean_dec_ref(v_as_2184_);
lean_dec(v_x_2183_);
lean_dec_ref(v_init_2182_);
return v_res_2191_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__1___boxed(lean_object* v_init_2192_, lean_object* v_x_2193_, lean_object* v_n_2194_, lean_object* v_b_2195_){
_start:
{
lean_object* v_res_2196_; 
v_res_2196_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__1(v_init_2192_, v_x_2193_, v_n_2194_, v_b_2195_);
lean_dec_ref(v_n_2194_);
lean_dec(v_x_2193_);
lean_dec_ref(v_init_2192_);
return v_res_2196_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0(lean_object* v_x_2197_, lean_object* v_t_2198_, lean_object* v_init_2199_){
_start:
{
lean_object* v_root_2200_; lean_object* v_tail_2201_; lean_object* v___x_2202_; 
v_root_2200_ = lean_ctor_get(v_t_2198_, 0);
v_tail_2201_ = lean_ctor_get(v_t_2198_, 1);
lean_inc_ref(v_init_2199_);
v___x_2202_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__1(v_init_2199_, v_x_2197_, v_root_2200_, v_init_2199_);
lean_dec_ref(v_init_2199_);
if (lean_obj_tag(v___x_2202_) == 0)
{
lean_object* v_a_2203_; 
v_a_2203_ = lean_ctor_get(v___x_2202_, 0);
lean_inc(v_a_2203_);
lean_dec_ref_known(v___x_2202_, 1);
return v_a_2203_;
}
else
{
lean_object* v_a_2204_; lean_object* v___f_2205_; lean_object* v___f_2206_; lean_object* v___x_2207_; size_t v_sz_2208_; size_t v___x_2209_; lean_object* v___x_2210_; lean_object* v_fst_2211_; 
v_a_2204_ = lean_ctor_get(v___x_2202_, 0);
lean_inc(v_a_2204_);
lean_dec_ref_known(v___x_2202_, 1);
v___f_2205_ = lean_ctor_get(v_a_2204_, 0);
lean_inc(v___f_2205_);
v___f_2206_ = lean_ctor_get(v_a_2204_, 1);
lean_inc(v___f_2206_);
lean_dec(v_a_2204_);
v___x_2207_ = lean_box(0);
v_sz_2208_ = lean_array_size(v_tail_2201_);
v___x_2209_ = ((size_t)0ULL);
v___x_2210_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__2___flat(v_x_2197_, v_tail_2201_, v_sz_2208_, v___x_2209_, v___x_2207_, v___f_2205_, v___f_2206_);
v_fst_2211_ = lean_ctor_get(v___x_2210_, 0);
if (lean_obj_tag(v_fst_2211_) == 0)
{
lean_object* v_snd_2212_; 
v_snd_2212_ = lean_ctor_get(v___x_2210_, 1);
lean_inc(v_snd_2212_);
lean_dec_ref(v___x_2210_);
return v_snd_2212_;
}
else
{
lean_object* v_val_2213_; 
lean_inc_ref(v_fst_2211_);
lean_dec_ref(v___x_2210_);
v_val_2213_ = lean_ctor_get(v_fst_2211_, 0);
lean_inc(v_val_2213_);
lean_dec_ref_known(v_fst_2211_, 1);
return v_val_2213_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0___boxed(lean_object* v_x_2214_, lean_object* v_t_2215_, lean_object* v_init_2216_){
_start:
{
lean_object* v_res_2217_; 
v_res_2217_ = l_Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0(v_x_2214_, v_t_2215_, v_init_2216_);
lean_dec_ref(v_t_2215_);
lean_dec(v_x_2214_);
return v_res_2217_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0___closed__0(void){
_start:
{
lean_object* v___x_2218_; lean_object* v___x_2219_; lean_object* v___x_2220_; 
v___x_2218_ = lean_unsigned_to_nat(32u);
v___x_2219_ = lean_mk_empty_array_with_capacity(v___x_2218_);
v___x_2220_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2220_, 0, v___x_2219_);
return v___x_2220_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0___closed__1(void){
_start:
{
size_t v___x_2221_; lean_object* v___x_2222_; lean_object* v___x_2223_; lean_object* v___x_2224_; lean_object* v___x_2225_; lean_object* v_cs_x27_2226_; 
v___x_2221_ = ((size_t)5ULL);
v___x_2222_ = lean_unsigned_to_nat(0u);
v___x_2223_ = lean_unsigned_to_nat(32u);
v___x_2224_ = lean_mk_empty_array_with_capacity(v___x_2223_);
v___x_2225_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0___closed__0, &l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0___closed__0_once, _init_l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0___closed__0);
v_cs_x27_2226_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v_cs_x27_2226_, 0, v___x_2225_);
lean_ctor_set(v_cs_x27_2226_, 1, v___x_2224_);
lean_ctor_set(v_cs_x27_2226_, 2, v___x_2222_);
lean_ctor_set(v_cs_x27_2226_, 3, v___x_2222_);
lean_ctor_set_usize(v_cs_x27_2226_, 4, v___x_2221_);
return v_cs_x27_2226_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0___closed__3(void){
_start:
{
lean_object* v_todo_2229_; lean_object* v_cs_x27_2230_; lean_object* v___x_2231_; 
v_todo_2229_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0___closed__2));
v_cs_x27_2230_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0___closed__1, &l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0___closed__1_once, _init_l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0___closed__1);
v___x_2231_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2231_, 0, v_cs_x27_2230_);
lean_ctor_set(v___x_2231_, 1, v_todo_2229_);
return v___x_2231_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0(lean_object* v_x_2232_, lean_object* v_cs_2233_){
_start:
{
lean_object* v___x_2234_; lean_object* v___x_2235_; lean_object* v_fst_2236_; lean_object* v_snd_2237_; lean_object* v___x_2239_; uint8_t v_isShared_2240_; uint8_t v_isSharedCheck_2244_; 
v___x_2234_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0___closed__3, &l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0___closed__3_once, _init_l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0___closed__3);
v___x_2235_ = l_Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0(v_x_2232_, v_cs_2233_, v___x_2234_);
v_fst_2236_ = lean_ctor_get(v___x_2235_, 0);
v_snd_2237_ = lean_ctor_get(v___x_2235_, 1);
v_isSharedCheck_2244_ = !lean_is_exclusive(v___x_2235_);
if (v_isSharedCheck_2244_ == 0)
{
v___x_2239_ = v___x_2235_;
v_isShared_2240_ = v_isSharedCheck_2244_;
goto v_resetjp_2238_;
}
else
{
lean_inc(v_snd_2237_);
lean_inc(v_fst_2236_);
lean_dec(v___x_2235_);
v___x_2239_ = lean_box(0);
v_isShared_2240_ = v_isSharedCheck_2244_;
goto v_resetjp_2238_;
}
v_resetjp_2238_:
{
lean_object* v___x_2242_; 
if (v_isShared_2240_ == 0)
{
v___x_2242_ = v___x_2239_;
goto v_reusejp_2241_;
}
else
{
lean_object* v_reuseFailAlloc_2243_; 
v_reuseFailAlloc_2243_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2243_, 0, v_fst_2236_);
lean_ctor_set(v_reuseFailAlloc_2243_, 1, v_snd_2237_);
v___x_2242_ = v_reuseFailAlloc_2243_;
goto v_reusejp_2241_;
}
v_reusejp_2241_:
{
return v___x_2242_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0___boxed(lean_object* v_x_2245_, lean_object* v_cs_2246_){
_start:
{
lean_object* v_res_2247_; 
v_res_2247_ = l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0(v_x_2245_, v_cs_2246_);
lean_dec_ref(v_cs_2246_);
lean_dec(v_x_2245_);
return v_res_2247_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs(lean_object* v_x_2248_, lean_object* v_cs_2249_){
_start:
{
lean_object* v___x_2250_; 
v___x_2250_ = l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0(v_x_2248_, v_cs_2249_);
return v___x_2250_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs___boxed(lean_object* v_x_2251_, lean_object* v_cs_2252_){
_start:
{
lean_object* v_res_2253_; 
v_res_2253_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs(v_x_2251_, v_cs_2252_);
lean_dec_ref(v_cs_2252_);
lean_dec(v_x_2251_);
return v_res_2253_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__2(lean_object* v_x_2254_, lean_object* v_as_2255_, size_t v_sz_2256_, size_t v_i_2257_, lean_object* v_b_2258_){
_start:
{
lean_object* v___f_2259_; lean_object* v___f_2260_; lean_object* v___f_2261_; lean_object* v___f_2262_; lean_object* v___x_2263_; 
v___f_2259_ = lean_ctor_get(v_b_2258_, 1);
lean_inc(v___f_2259_);
v___f_2260_ = lean_ctor_get(v_b_2258_, 0);
lean_inc(v___f_2260_);
lean_dec_ref(v_b_2258_);
v___f_2261_ = lean_ctor_get(v___f_2259_, 0);
lean_inc(v___f_2261_);
v___f_2262_ = lean_ctor_get(v___f_2259_, 1);
lean_inc(v___f_2262_);
lean_dec(v___f_2259_);
v___x_2263_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__2___flat(v_x_2254_, v_as_2255_, v_sz_2256_, v_i_2257_, v___f_2260_, v___f_2261_, v___f_2262_);
return v___x_2263_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__2___boxed(lean_object* v_x_2264_, lean_object* v_as_2265_, lean_object* v_sz_2266_, lean_object* v_i_2267_, lean_object* v_b_2268_){
_start:
{
size_t v_sz_boxed_2269_; size_t v_i_boxed_2270_; lean_object* v_res_2271_; 
v_sz_boxed_2269_ = lean_unbox_usize(v_sz_2266_);
lean_dec(v_sz_2266_);
v_i_boxed_2270_ = lean_unbox_usize(v_i_2267_);
lean_dec(v_i_2267_);
v_res_2271_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__2(v_x_2264_, v_as_2265_, v_sz_boxed_2269_, v_i_boxed_2270_, v_b_2268_);
lean_dec_ref(v_as_2265_);
lean_dec(v_x_2264_);
return v_res_2271_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__1_spec__2(lean_object* v_init_2272_, lean_object* v_x_2273_, lean_object* v_as_2274_, size_t v_sz_2275_, size_t v_i_2276_, lean_object* v_b_2277_){
_start:
{
lean_object* v___f_2278_; lean_object* v___f_2279_; lean_object* v___x_2280_; 
v___f_2278_ = lean_ctor_get(v_b_2277_, 0);
lean_inc(v___f_2278_);
v___f_2279_ = lean_ctor_get(v_b_2277_, 1);
lean_inc(v___f_2279_);
lean_dec_ref(v_b_2277_);
v___x_2280_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__1_spec__2___flat(v_init_2272_, v_x_2273_, v_as_2274_, v_sz_2275_, v_i_2276_, v___f_2278_, v___f_2279_);
return v___x_2280_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__1_spec__2___boxed(lean_object* v_init_2281_, lean_object* v_x_2282_, lean_object* v_as_2283_, lean_object* v_sz_2284_, lean_object* v_i_2285_, lean_object* v_b_2286_){
_start:
{
size_t v_sz_boxed_2287_; size_t v_i_boxed_2288_; lean_object* v_res_2289_; 
v_sz_boxed_2287_ = lean_unbox_usize(v_sz_2284_);
lean_dec(v_sz_2284_);
v_i_boxed_2288_ = lean_unbox_usize(v_i_2285_);
lean_dec(v_i_2285_);
v_res_2289_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__1_spec__2(v_init_2281_, v_x_2282_, v_as_2283_, v_sz_boxed_2287_, v_i_boxed_2288_, v_b_2286_);
lean_dec_ref(v_as_2283_);
lean_dec(v_x_2282_);
lean_dec_ref(v_init_2281_);
return v_res_2289_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__1_spec__3(lean_object* v_x_2290_, lean_object* v_as_2291_, size_t v_sz_2292_, size_t v_i_2293_, lean_object* v_b_2294_){
_start:
{
lean_object* v___f_2295_; lean_object* v___f_2296_; lean_object* v___f_2297_; lean_object* v___f_2298_; lean_object* v___x_2299_; 
v___f_2295_ = lean_ctor_get(v_b_2294_, 1);
lean_inc(v___f_2295_);
v___f_2296_ = lean_ctor_get(v_b_2294_, 0);
lean_inc(v___f_2296_);
lean_dec_ref(v_b_2294_);
v___f_2297_ = lean_ctor_get(v___f_2295_, 0);
lean_inc(v___f_2297_);
v___f_2298_ = lean_ctor_get(v___f_2295_, 1);
lean_inc(v___f_2298_);
lean_dec(v___f_2295_);
v___x_2299_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__1_spec__3___flat(v_x_2290_, v_as_2291_, v_sz_2292_, v_i_2293_, v___f_2296_, v___f_2297_, v___f_2298_);
return v___x_2299_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__1_spec__3___boxed(lean_object* v_x_2300_, lean_object* v_as_2301_, lean_object* v_sz_2302_, lean_object* v_i_2303_, lean_object* v_b_2304_){
_start:
{
size_t v_sz_boxed_2305_; size_t v_i_boxed_2306_; lean_object* v_res_2307_; 
v_sz_boxed_2305_ = lean_unbox_usize(v_sz_2302_);
lean_dec(v_sz_2302_);
v_i_boxed_2306_ = lean_unbox_usize(v_i_2303_);
lean_dec(v_i_2303_);
v_res_2307_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__1_spec__3(v_x_2300_, v_as_2301_, v_sz_boxed_2305_, v_i_boxed_2306_, v_b_2304_);
lean_dec_ref(v_as_2301_);
lean_dec(v_x_2300_);
return v_res_2307_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__2_spec__5(lean_object* v_x_2308_, lean_object* v_as_2309_, size_t v_sz_2310_, size_t v_i_2311_, lean_object* v_b_2312_){
_start:
{
lean_object* v___f_2313_; lean_object* v___f_2314_; lean_object* v___f_2315_; lean_object* v___f_2316_; lean_object* v___x_2317_; 
v___f_2313_ = lean_ctor_get(v_b_2312_, 1);
lean_inc(v___f_2313_);
v___f_2314_ = lean_ctor_get(v_b_2312_, 0);
lean_inc(v___f_2314_);
lean_dec_ref(v_b_2312_);
v___f_2315_ = lean_ctor_get(v___f_2313_, 0);
lean_inc(v___f_2315_);
v___f_2316_ = lean_ctor_get(v___f_2313_, 1);
lean_inc(v___f_2316_);
lean_dec(v___f_2313_);
v___x_2317_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__2_spec__5___flat(v_x_2308_, v_as_2309_, v_sz_2310_, v_i_2311_, v___f_2314_, v___f_2315_, v___f_2316_);
return v___x_2317_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__2_spec__5___boxed(lean_object* v_x_2318_, lean_object* v_as_2319_, lean_object* v_sz_2320_, lean_object* v_i_2321_, lean_object* v_b_2322_){
_start:
{
size_t v_sz_boxed_2323_; size_t v_i_boxed_2324_; lean_object* v_res_2325_; 
v_sz_boxed_2323_ = lean_unbox_usize(v_sz_2320_);
lean_dec(v_sz_2320_);
v_i_boxed_2324_ = lean_unbox_usize(v_i_2321_);
lean_dec(v_i_2321_);
v_res_2325_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__2_spec__5(v_x_2318_, v_as_2319_, v_sz_boxed_2323_, v_i_boxed_2324_, v_b_2322_);
lean_dec_ref(v_as_2319_);
lean_dec(v_x_2318_);
return v_res_2325_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__1_spec__3_spec__4(lean_object* v_x_2326_, lean_object* v_as_2327_, size_t v_sz_2328_, size_t v_i_2329_, lean_object* v_b_2330_){
_start:
{
lean_object* v___f_2331_; lean_object* v___f_2332_; lean_object* v___f_2333_; lean_object* v___f_2334_; lean_object* v___x_2335_; 
v___f_2331_ = lean_ctor_get(v_b_2330_, 1);
lean_inc(v___f_2331_);
v___f_2332_ = lean_ctor_get(v_b_2330_, 0);
lean_inc(v___f_2332_);
lean_dec_ref(v_b_2330_);
v___f_2333_ = lean_ctor_get(v___f_2331_, 0);
lean_inc(v___f_2333_);
v___f_2334_ = lean_ctor_get(v___f_2331_, 1);
lean_inc(v___f_2334_);
lean_dec(v___f_2331_);
v___x_2335_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__1_spec__3_spec__4___flat(v_x_2326_, v_as_2327_, v_sz_2328_, v_i_2329_, v___f_2332_, v___f_2333_, v___f_2334_);
return v___x_2335_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__1_spec__3_spec__4___boxed(lean_object* v_x_2336_, lean_object* v_as_2337_, lean_object* v_sz_2338_, lean_object* v_i_2339_, lean_object* v_b_2340_){
_start:
{
size_t v_sz_boxed_2341_; size_t v_i_boxed_2342_; lean_object* v_res_2343_; 
v_sz_boxed_2341_ = lean_unbox_usize(v_sz_2338_);
lean_dec(v_sz_2338_);
v_i_boxed_2342_ = lean_unbox_usize(v_i_2339_);
lean_dec(v_i_2339_);
v_res_2343_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0_spec__0_spec__1_spec__3_spec__4(v_x_2336_, v_as_2337_, v_sz_boxed_2341_, v_i_boxed_2342_, v_b_2340_);
lean_dec_ref(v_as_2337_);
lean_dec(v_x_2336_);
return v_res_2343_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateLowers___lam__0(lean_object* v_a_2344_, lean_object* v_y_2345_, lean_object* v_fst_2346_, lean_object* v_s_2347_){
_start:
{
lean_object* v_structs_2348_; lean_object* v_typeIdOf_2349_; lean_object* v_exprToStructId_2350_; lean_object* v_exprToStructIdEntries_2351_; lean_object* v_forbiddenNatModules_2352_; lean_object* v_natStructs_2353_; lean_object* v_natTypeIdOf_2354_; lean_object* v_exprToNatStructId_2355_; lean_object* v___x_2356_; uint8_t v___x_2357_; 
v_structs_2348_ = lean_ctor_get(v_s_2347_, 0);
v_typeIdOf_2349_ = lean_ctor_get(v_s_2347_, 1);
v_exprToStructId_2350_ = lean_ctor_get(v_s_2347_, 2);
v_exprToStructIdEntries_2351_ = lean_ctor_get(v_s_2347_, 3);
v_forbiddenNatModules_2352_ = lean_ctor_get(v_s_2347_, 4);
v_natStructs_2353_ = lean_ctor_get(v_s_2347_, 5);
v_natTypeIdOf_2354_ = lean_ctor_get(v_s_2347_, 6);
v_exprToNatStructId_2355_ = lean_ctor_get(v_s_2347_, 7);
v___x_2356_ = lean_array_get_size(v_structs_2348_);
v___x_2357_ = lean_nat_dec_lt(v_a_2344_, v___x_2356_);
if (v___x_2357_ == 0)
{
lean_dec_ref(v_fst_2346_);
return v_s_2347_;
}
else
{
lean_object* v___x_2359_; uint8_t v_isShared_2360_; uint8_t v_isSharedCheck_2419_; 
lean_inc_ref(v_exprToNatStructId_2355_);
lean_inc_ref(v_natTypeIdOf_2354_);
lean_inc_ref(v_natStructs_2353_);
lean_inc_ref(v_forbiddenNatModules_2352_);
lean_inc_ref(v_exprToStructIdEntries_2351_);
lean_inc_ref(v_exprToStructId_2350_);
lean_inc_ref(v_typeIdOf_2349_);
lean_inc_ref(v_structs_2348_);
v_isSharedCheck_2419_ = !lean_is_exclusive(v_s_2347_);
if (v_isSharedCheck_2419_ == 0)
{
lean_object* v_unused_2420_; lean_object* v_unused_2421_; lean_object* v_unused_2422_; lean_object* v_unused_2423_; lean_object* v_unused_2424_; lean_object* v_unused_2425_; lean_object* v_unused_2426_; lean_object* v_unused_2427_; 
v_unused_2420_ = lean_ctor_get(v_s_2347_, 7);
lean_dec(v_unused_2420_);
v_unused_2421_ = lean_ctor_get(v_s_2347_, 6);
lean_dec(v_unused_2421_);
v_unused_2422_ = lean_ctor_get(v_s_2347_, 5);
lean_dec(v_unused_2422_);
v_unused_2423_ = lean_ctor_get(v_s_2347_, 4);
lean_dec(v_unused_2423_);
v_unused_2424_ = lean_ctor_get(v_s_2347_, 3);
lean_dec(v_unused_2424_);
v_unused_2425_ = lean_ctor_get(v_s_2347_, 2);
lean_dec(v_unused_2425_);
v_unused_2426_ = lean_ctor_get(v_s_2347_, 1);
lean_dec(v_unused_2426_);
v_unused_2427_ = lean_ctor_get(v_s_2347_, 0);
lean_dec(v_unused_2427_);
v___x_2359_ = v_s_2347_;
v_isShared_2360_ = v_isSharedCheck_2419_;
goto v_resetjp_2358_;
}
else
{
lean_dec(v_s_2347_);
v___x_2359_ = lean_box(0);
v_isShared_2360_ = v_isSharedCheck_2419_;
goto v_resetjp_2358_;
}
v_resetjp_2358_:
{
lean_object* v_v_2361_; lean_object* v_id_2362_; lean_object* v_ringId_x3f_2363_; lean_object* v_type_2364_; lean_object* v_u_2365_; lean_object* v_intModuleInst_2366_; lean_object* v_leInst_x3f_2367_; lean_object* v_ltInst_x3f_2368_; lean_object* v_lawfulOrderLTInst_x3f_2369_; lean_object* v_isPreorderInst_x3f_2370_; lean_object* v_orderedAddInst_x3f_2371_; lean_object* v_isLinearInst_x3f_2372_; lean_object* v_noNatDivInst_x3f_2373_; lean_object* v_ringInst_x3f_2374_; lean_object* v_commRingInst_x3f_2375_; lean_object* v_orderedRingInst_x3f_2376_; lean_object* v_fieldInst_x3f_2377_; lean_object* v_charInst_x3f_2378_; lean_object* v_zero_2379_; lean_object* v_ofNatZero_2380_; lean_object* v_one_x3f_2381_; lean_object* v_leFn_x3f_2382_; lean_object* v_ltFn_x3f_2383_; lean_object* v_addFn_2384_; lean_object* v_zsmulFn_2385_; lean_object* v_nsmulFn_2386_; lean_object* v_zsmulFn_x3f_2387_; lean_object* v_nsmulFn_x3f_2388_; lean_object* v_homomulFn_x3f_2389_; lean_object* v_subFn_2390_; lean_object* v_negFn_2391_; lean_object* v_vars_2392_; lean_object* v_varMap_2393_; lean_object* v_lowers_2394_; lean_object* v_uppers_2395_; lean_object* v_diseqs_2396_; lean_object* v_assignment_2397_; uint8_t v_caseSplits_2398_; lean_object* v_conflict_x3f_2399_; lean_object* v_diseqSplits_2400_; lean_object* v_elimEqs_2401_; lean_object* v_elimStack_2402_; lean_object* v_occurs_2403_; lean_object* v_ignored_2404_; lean_object* v___x_2406_; uint8_t v_isShared_2407_; uint8_t v_isSharedCheck_2418_; 
v_v_2361_ = lean_array_fget(v_structs_2348_, v_a_2344_);
v_id_2362_ = lean_ctor_get(v_v_2361_, 0);
v_ringId_x3f_2363_ = lean_ctor_get(v_v_2361_, 1);
v_type_2364_ = lean_ctor_get(v_v_2361_, 2);
v_u_2365_ = lean_ctor_get(v_v_2361_, 3);
v_intModuleInst_2366_ = lean_ctor_get(v_v_2361_, 4);
v_leInst_x3f_2367_ = lean_ctor_get(v_v_2361_, 5);
v_ltInst_x3f_2368_ = lean_ctor_get(v_v_2361_, 6);
v_lawfulOrderLTInst_x3f_2369_ = lean_ctor_get(v_v_2361_, 7);
v_isPreorderInst_x3f_2370_ = lean_ctor_get(v_v_2361_, 8);
v_orderedAddInst_x3f_2371_ = lean_ctor_get(v_v_2361_, 9);
v_isLinearInst_x3f_2372_ = lean_ctor_get(v_v_2361_, 10);
v_noNatDivInst_x3f_2373_ = lean_ctor_get(v_v_2361_, 11);
v_ringInst_x3f_2374_ = lean_ctor_get(v_v_2361_, 12);
v_commRingInst_x3f_2375_ = lean_ctor_get(v_v_2361_, 13);
v_orderedRingInst_x3f_2376_ = lean_ctor_get(v_v_2361_, 14);
v_fieldInst_x3f_2377_ = lean_ctor_get(v_v_2361_, 15);
v_charInst_x3f_2378_ = lean_ctor_get(v_v_2361_, 16);
v_zero_2379_ = lean_ctor_get(v_v_2361_, 17);
v_ofNatZero_2380_ = lean_ctor_get(v_v_2361_, 18);
v_one_x3f_2381_ = lean_ctor_get(v_v_2361_, 19);
v_leFn_x3f_2382_ = lean_ctor_get(v_v_2361_, 20);
v_ltFn_x3f_2383_ = lean_ctor_get(v_v_2361_, 21);
v_addFn_2384_ = lean_ctor_get(v_v_2361_, 22);
v_zsmulFn_2385_ = lean_ctor_get(v_v_2361_, 23);
v_nsmulFn_2386_ = lean_ctor_get(v_v_2361_, 24);
v_zsmulFn_x3f_2387_ = lean_ctor_get(v_v_2361_, 25);
v_nsmulFn_x3f_2388_ = lean_ctor_get(v_v_2361_, 26);
v_homomulFn_x3f_2389_ = lean_ctor_get(v_v_2361_, 27);
v_subFn_2390_ = lean_ctor_get(v_v_2361_, 28);
v_negFn_2391_ = lean_ctor_get(v_v_2361_, 29);
v_vars_2392_ = lean_ctor_get(v_v_2361_, 30);
v_varMap_2393_ = lean_ctor_get(v_v_2361_, 31);
v_lowers_2394_ = lean_ctor_get(v_v_2361_, 32);
v_uppers_2395_ = lean_ctor_get(v_v_2361_, 33);
v_diseqs_2396_ = lean_ctor_get(v_v_2361_, 34);
v_assignment_2397_ = lean_ctor_get(v_v_2361_, 35);
v_caseSplits_2398_ = lean_ctor_get_uint8(v_v_2361_, sizeof(void*)*42);
v_conflict_x3f_2399_ = lean_ctor_get(v_v_2361_, 36);
v_diseqSplits_2400_ = lean_ctor_get(v_v_2361_, 37);
v_elimEqs_2401_ = lean_ctor_get(v_v_2361_, 38);
v_elimStack_2402_ = lean_ctor_get(v_v_2361_, 39);
v_occurs_2403_ = lean_ctor_get(v_v_2361_, 40);
v_ignored_2404_ = lean_ctor_get(v_v_2361_, 41);
v_isSharedCheck_2418_ = !lean_is_exclusive(v_v_2361_);
if (v_isSharedCheck_2418_ == 0)
{
v___x_2406_ = v_v_2361_;
v_isShared_2407_ = v_isSharedCheck_2418_;
goto v_resetjp_2405_;
}
else
{
lean_inc(v_ignored_2404_);
lean_inc(v_occurs_2403_);
lean_inc(v_elimStack_2402_);
lean_inc(v_elimEqs_2401_);
lean_inc(v_diseqSplits_2400_);
lean_inc(v_conflict_x3f_2399_);
lean_inc(v_assignment_2397_);
lean_inc(v_diseqs_2396_);
lean_inc(v_uppers_2395_);
lean_inc(v_lowers_2394_);
lean_inc(v_varMap_2393_);
lean_inc(v_vars_2392_);
lean_inc(v_negFn_2391_);
lean_inc(v_subFn_2390_);
lean_inc(v_homomulFn_x3f_2389_);
lean_inc(v_nsmulFn_x3f_2388_);
lean_inc(v_zsmulFn_x3f_2387_);
lean_inc(v_nsmulFn_2386_);
lean_inc(v_zsmulFn_2385_);
lean_inc(v_addFn_2384_);
lean_inc(v_ltFn_x3f_2383_);
lean_inc(v_leFn_x3f_2382_);
lean_inc(v_one_x3f_2381_);
lean_inc(v_ofNatZero_2380_);
lean_inc(v_zero_2379_);
lean_inc(v_charInst_x3f_2378_);
lean_inc(v_fieldInst_x3f_2377_);
lean_inc(v_orderedRingInst_x3f_2376_);
lean_inc(v_commRingInst_x3f_2375_);
lean_inc(v_ringInst_x3f_2374_);
lean_inc(v_noNatDivInst_x3f_2373_);
lean_inc(v_isLinearInst_x3f_2372_);
lean_inc(v_orderedAddInst_x3f_2371_);
lean_inc(v_isPreorderInst_x3f_2370_);
lean_inc(v_lawfulOrderLTInst_x3f_2369_);
lean_inc(v_ltInst_x3f_2368_);
lean_inc(v_leInst_x3f_2367_);
lean_inc(v_intModuleInst_2366_);
lean_inc(v_u_2365_);
lean_inc(v_type_2364_);
lean_inc(v_ringId_x3f_2363_);
lean_inc(v_id_2362_);
lean_dec(v_v_2361_);
v___x_2406_ = lean_box(0);
v_isShared_2407_ = v_isSharedCheck_2418_;
goto v_resetjp_2405_;
}
v_resetjp_2405_:
{
lean_object* v___x_2408_; lean_object* v_xs_x27_2409_; lean_object* v___x_2410_; lean_object* v___x_2412_; 
v___x_2408_ = lean_box(0);
v_xs_x27_2409_ = lean_array_fset(v_structs_2348_, v_a_2344_, v___x_2408_);
v___x_2410_ = l_Lean_PersistentArray_set___redArg(v_lowers_2394_, v_y_2345_, v_fst_2346_);
if (v_isShared_2407_ == 0)
{
lean_ctor_set(v___x_2406_, 32, v___x_2410_);
v___x_2412_ = v___x_2406_;
goto v_reusejp_2411_;
}
else
{
lean_object* v_reuseFailAlloc_2417_; 
v_reuseFailAlloc_2417_ = lean_alloc_ctor(0, 42, 1);
lean_ctor_set(v_reuseFailAlloc_2417_, 0, v_id_2362_);
lean_ctor_set(v_reuseFailAlloc_2417_, 1, v_ringId_x3f_2363_);
lean_ctor_set(v_reuseFailAlloc_2417_, 2, v_type_2364_);
lean_ctor_set(v_reuseFailAlloc_2417_, 3, v_u_2365_);
lean_ctor_set(v_reuseFailAlloc_2417_, 4, v_intModuleInst_2366_);
lean_ctor_set(v_reuseFailAlloc_2417_, 5, v_leInst_x3f_2367_);
lean_ctor_set(v_reuseFailAlloc_2417_, 6, v_ltInst_x3f_2368_);
lean_ctor_set(v_reuseFailAlloc_2417_, 7, v_lawfulOrderLTInst_x3f_2369_);
lean_ctor_set(v_reuseFailAlloc_2417_, 8, v_isPreorderInst_x3f_2370_);
lean_ctor_set(v_reuseFailAlloc_2417_, 9, v_orderedAddInst_x3f_2371_);
lean_ctor_set(v_reuseFailAlloc_2417_, 10, v_isLinearInst_x3f_2372_);
lean_ctor_set(v_reuseFailAlloc_2417_, 11, v_noNatDivInst_x3f_2373_);
lean_ctor_set(v_reuseFailAlloc_2417_, 12, v_ringInst_x3f_2374_);
lean_ctor_set(v_reuseFailAlloc_2417_, 13, v_commRingInst_x3f_2375_);
lean_ctor_set(v_reuseFailAlloc_2417_, 14, v_orderedRingInst_x3f_2376_);
lean_ctor_set(v_reuseFailAlloc_2417_, 15, v_fieldInst_x3f_2377_);
lean_ctor_set(v_reuseFailAlloc_2417_, 16, v_charInst_x3f_2378_);
lean_ctor_set(v_reuseFailAlloc_2417_, 17, v_zero_2379_);
lean_ctor_set(v_reuseFailAlloc_2417_, 18, v_ofNatZero_2380_);
lean_ctor_set(v_reuseFailAlloc_2417_, 19, v_one_x3f_2381_);
lean_ctor_set(v_reuseFailAlloc_2417_, 20, v_leFn_x3f_2382_);
lean_ctor_set(v_reuseFailAlloc_2417_, 21, v_ltFn_x3f_2383_);
lean_ctor_set(v_reuseFailAlloc_2417_, 22, v_addFn_2384_);
lean_ctor_set(v_reuseFailAlloc_2417_, 23, v_zsmulFn_2385_);
lean_ctor_set(v_reuseFailAlloc_2417_, 24, v_nsmulFn_2386_);
lean_ctor_set(v_reuseFailAlloc_2417_, 25, v_zsmulFn_x3f_2387_);
lean_ctor_set(v_reuseFailAlloc_2417_, 26, v_nsmulFn_x3f_2388_);
lean_ctor_set(v_reuseFailAlloc_2417_, 27, v_homomulFn_x3f_2389_);
lean_ctor_set(v_reuseFailAlloc_2417_, 28, v_subFn_2390_);
lean_ctor_set(v_reuseFailAlloc_2417_, 29, v_negFn_2391_);
lean_ctor_set(v_reuseFailAlloc_2417_, 30, v_vars_2392_);
lean_ctor_set(v_reuseFailAlloc_2417_, 31, v_varMap_2393_);
lean_ctor_set(v_reuseFailAlloc_2417_, 32, v___x_2410_);
lean_ctor_set(v_reuseFailAlloc_2417_, 33, v_uppers_2395_);
lean_ctor_set(v_reuseFailAlloc_2417_, 34, v_diseqs_2396_);
lean_ctor_set(v_reuseFailAlloc_2417_, 35, v_assignment_2397_);
lean_ctor_set(v_reuseFailAlloc_2417_, 36, v_conflict_x3f_2399_);
lean_ctor_set(v_reuseFailAlloc_2417_, 37, v_diseqSplits_2400_);
lean_ctor_set(v_reuseFailAlloc_2417_, 38, v_elimEqs_2401_);
lean_ctor_set(v_reuseFailAlloc_2417_, 39, v_elimStack_2402_);
lean_ctor_set(v_reuseFailAlloc_2417_, 40, v_occurs_2403_);
lean_ctor_set(v_reuseFailAlloc_2417_, 41, v_ignored_2404_);
lean_ctor_set_uint8(v_reuseFailAlloc_2417_, sizeof(void*)*42, v_caseSplits_2398_);
v___x_2412_ = v_reuseFailAlloc_2417_;
goto v_reusejp_2411_;
}
v_reusejp_2411_:
{
lean_object* v___x_2413_; lean_object* v___x_2415_; 
v___x_2413_ = lean_array_fset(v_xs_x27_2409_, v_a_2344_, v___x_2412_);
if (v_isShared_2360_ == 0)
{
lean_ctor_set(v___x_2359_, 0, v___x_2413_);
v___x_2415_ = v___x_2359_;
goto v_reusejp_2414_;
}
else
{
lean_object* v_reuseFailAlloc_2416_; 
v_reuseFailAlloc_2416_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_reuseFailAlloc_2416_, 0, v___x_2413_);
lean_ctor_set(v_reuseFailAlloc_2416_, 1, v_typeIdOf_2349_);
lean_ctor_set(v_reuseFailAlloc_2416_, 2, v_exprToStructId_2350_);
lean_ctor_set(v_reuseFailAlloc_2416_, 3, v_exprToStructIdEntries_2351_);
lean_ctor_set(v_reuseFailAlloc_2416_, 4, v_forbiddenNatModules_2352_);
lean_ctor_set(v_reuseFailAlloc_2416_, 5, v_natStructs_2353_);
lean_ctor_set(v_reuseFailAlloc_2416_, 6, v_natTypeIdOf_2354_);
lean_ctor_set(v_reuseFailAlloc_2416_, 7, v_exprToNatStructId_2355_);
v___x_2415_ = v_reuseFailAlloc_2416_;
goto v_reusejp_2414_;
}
v_reusejp_2414_:
{
return v___x_2415_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateLowers___lam__0___boxed(lean_object* v_a_2428_, lean_object* v_y_2429_, lean_object* v_fst_2430_, lean_object* v_s_2431_){
_start:
{
lean_object* v_res_2432_; 
v_res_2432_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateLowers___lam__0(v_a_2428_, v_y_2429_, v_fst_2430_, v_s_2431_);
lean_dec(v_y_2429_);
lean_dec(v_a_2428_);
return v_res_2432_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateLowers___closed__0(void){
_start:
{
lean_object* v___x_2433_; 
v___x_2433_ = l_Lean_instInhabitedPersistentArray_default___redArg();
return v___x_2433_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateLowers(lean_object* v_a_2434_, lean_object* v_x_2435_, lean_object* v_c_2436_, lean_object* v_y_2437_, lean_object* v_a_2438_, lean_object* v_a_2439_, lean_object* v_a_2440_, lean_object* v_a_2441_, lean_object* v_a_2442_, lean_object* v_a_2443_, lean_object* v_a_2444_, lean_object* v_a_2445_, lean_object* v_a_2446_, lean_object* v_a_2447_, lean_object* v_a_2448_){
_start:
{
lean_object* v___x_2450_; lean_object* v___x_2451_; 
v___x_2450_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateLowers___closed__0, &l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateLowers___closed__0_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateLowers___closed__0);
v___x_2451_ = l_Lean_Meta_Grind_Arith_Linear_inconsistent(v_a_2438_, v_a_2439_, v_a_2440_, v_a_2441_, v_a_2442_, v_a_2443_, v_a_2444_, v_a_2445_, v_a_2446_, v_a_2447_, v_a_2448_);
if (lean_obj_tag(v___x_2451_) == 0)
{
lean_object* v_a_2452_; lean_object* v___x_2454_; uint8_t v_isShared_2455_; uint8_t v_isSharedCheck_2485_; 
v_a_2452_ = lean_ctor_get(v___x_2451_, 0);
v_isSharedCheck_2485_ = !lean_is_exclusive(v___x_2451_);
if (v_isSharedCheck_2485_ == 0)
{
v___x_2454_ = v___x_2451_;
v_isShared_2455_ = v_isSharedCheck_2485_;
goto v_resetjp_2453_;
}
else
{
lean_inc(v_a_2452_);
lean_dec(v___x_2451_);
v___x_2454_ = lean_box(0);
v_isShared_2455_ = v_isSharedCheck_2485_;
goto v_resetjp_2453_;
}
v_resetjp_2453_:
{
uint8_t v___x_2456_; 
v___x_2456_ = lean_unbox(v_a_2452_);
lean_dec(v_a_2452_);
if (v___x_2456_ == 0)
{
lean_object* v___x_2457_; 
lean_del_object(v___x_2454_);
v___x_2457_ = l_Lean_Meta_Grind_Arith_Linear_LinearM_getStruct(v_a_2438_, v_a_2439_, v_a_2440_, v_a_2441_, v_a_2442_, v_a_2443_, v_a_2444_, v_a_2445_, v_a_2446_, v_a_2447_, v_a_2448_);
if (lean_obj_tag(v___x_2457_) == 0)
{
lean_object* v_a_2458_; lean_object* v_lowers_2459_; lean_object* v_size_2460_; lean_object* v___y_2462_; uint8_t v___x_2470_; 
v_a_2458_ = lean_ctor_get(v___x_2457_, 0);
lean_inc(v_a_2458_);
lean_dec_ref_known(v___x_2457_, 1);
v_lowers_2459_ = lean_ctor_get(v_a_2458_, 32);
lean_inc_ref(v_lowers_2459_);
lean_dec(v_a_2458_);
v_size_2460_ = lean_ctor_get(v_lowers_2459_, 2);
v___x_2470_ = lean_nat_dec_lt(v_y_2437_, v_size_2460_);
if (v___x_2470_ == 0)
{
lean_object* v___x_2471_; 
lean_dec_ref(v_lowers_2459_);
v___x_2471_ = l_outOfBounds___redArg(v___x_2450_);
v___y_2462_ = v___x_2471_;
goto v___jp_2461_;
}
else
{
lean_object* v___x_2472_; 
v___x_2472_ = l_Lean_PersistentArray_get_x21___redArg(v___x_2450_, v_lowers_2459_, v_y_2437_);
lean_dec_ref(v_lowers_2459_);
v___y_2462_ = v___x_2472_;
goto v___jp_2461_;
}
v___jp_2461_:
{
lean_object* v___x_2463_; lean_object* v_fst_2464_; lean_object* v_snd_2465_; lean_object* v___f_2466_; lean_object* v___x_2467_; lean_object* v___x_2468_; 
v___x_2463_ = l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0(v_x_2435_, v___y_2462_);
lean_dec_ref(v___y_2462_);
v_fst_2464_ = lean_ctor_get(v___x_2463_, 0);
lean_inc(v_fst_2464_);
v_snd_2465_ = lean_ctor_get(v___x_2463_, 1);
lean_inc(v_snd_2465_);
lean_dec_ref(v___x_2463_);
lean_inc(v_a_2438_);
v___f_2466_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateLowers___lam__0___boxed), 4, 3);
lean_closure_set(v___f_2466_, 0, v_a_2438_);
lean_closure_set(v___f_2466_, 1, v_y_2437_);
lean_closure_set(v___f_2466_, 2, v_fst_2464_);
v___x_2467_ = l_Lean_Meta_Grind_Arith_Linear_linearExt;
v___x_2468_ = l___private_Lean_Meta_Tactic_Grind_Types_0__Lean_Meta_Grind_SolverExtension_modifyStateImpl___redArg(v___x_2467_, v___f_2466_, v_a_2439_);
if (lean_obj_tag(v___x_2468_) == 0)
{
lean_object* v___x_2469_; 
lean_dec_ref_known(v___x_2468_, 1);
v___x_2469_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateLeCnstrs(v_a_2434_, v_x_2435_, v_c_2436_, v_snd_2465_, v_a_2438_, v_a_2439_, v_a_2440_, v_a_2441_, v_a_2442_, v_a_2443_, v_a_2444_, v_a_2445_, v_a_2446_, v_a_2447_, v_a_2448_);
lean_dec(v_snd_2465_);
return v___x_2469_;
}
else
{
lean_dec(v_snd_2465_);
lean_dec_ref(v_c_2436_);
lean_dec(v_x_2435_);
lean_dec(v_a_2434_);
return v___x_2468_;
}
}
}
else
{
lean_object* v_a_2473_; lean_object* v___x_2475_; uint8_t v_isShared_2476_; uint8_t v_isSharedCheck_2480_; 
lean_dec(v_y_2437_);
lean_dec_ref(v_c_2436_);
lean_dec(v_x_2435_);
lean_dec(v_a_2434_);
v_a_2473_ = lean_ctor_get(v___x_2457_, 0);
v_isSharedCheck_2480_ = !lean_is_exclusive(v___x_2457_);
if (v_isSharedCheck_2480_ == 0)
{
v___x_2475_ = v___x_2457_;
v_isShared_2476_ = v_isSharedCheck_2480_;
goto v_resetjp_2474_;
}
else
{
lean_inc(v_a_2473_);
lean_dec(v___x_2457_);
v___x_2475_ = lean_box(0);
v_isShared_2476_ = v_isSharedCheck_2480_;
goto v_resetjp_2474_;
}
v_resetjp_2474_:
{
lean_object* v___x_2478_; 
if (v_isShared_2476_ == 0)
{
v___x_2478_ = v___x_2475_;
goto v_reusejp_2477_;
}
else
{
lean_object* v_reuseFailAlloc_2479_; 
v_reuseFailAlloc_2479_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2479_, 0, v_a_2473_);
v___x_2478_ = v_reuseFailAlloc_2479_;
goto v_reusejp_2477_;
}
v_reusejp_2477_:
{
return v___x_2478_;
}
}
}
}
else
{
lean_object* v___x_2481_; lean_object* v___x_2483_; 
lean_dec(v_y_2437_);
lean_dec_ref(v_c_2436_);
lean_dec(v_x_2435_);
lean_dec(v_a_2434_);
v___x_2481_ = lean_box(0);
if (v_isShared_2455_ == 0)
{
lean_ctor_set(v___x_2454_, 0, v___x_2481_);
v___x_2483_ = v___x_2454_;
goto v_reusejp_2482_;
}
else
{
lean_object* v_reuseFailAlloc_2484_; 
v_reuseFailAlloc_2484_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2484_, 0, v___x_2481_);
v___x_2483_ = v_reuseFailAlloc_2484_;
goto v_reusejp_2482_;
}
v_reusejp_2482_:
{
return v___x_2483_;
}
}
}
}
else
{
lean_object* v_a_2486_; lean_object* v___x_2488_; uint8_t v_isShared_2489_; uint8_t v_isSharedCheck_2493_; 
lean_dec(v_y_2437_);
lean_dec_ref(v_c_2436_);
lean_dec(v_x_2435_);
lean_dec(v_a_2434_);
v_a_2486_ = lean_ctor_get(v___x_2451_, 0);
v_isSharedCheck_2493_ = !lean_is_exclusive(v___x_2451_);
if (v_isSharedCheck_2493_ == 0)
{
v___x_2488_ = v___x_2451_;
v_isShared_2489_ = v_isSharedCheck_2493_;
goto v_resetjp_2487_;
}
else
{
lean_inc(v_a_2486_);
lean_dec(v___x_2451_);
v___x_2488_ = lean_box(0);
v_isShared_2489_ = v_isSharedCheck_2493_;
goto v_resetjp_2487_;
}
v_resetjp_2487_:
{
lean_object* v___x_2491_; 
if (v_isShared_2489_ == 0)
{
v___x_2491_ = v___x_2488_;
goto v_reusejp_2490_;
}
else
{
lean_object* v_reuseFailAlloc_2492_; 
v_reuseFailAlloc_2492_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2492_, 0, v_a_2486_);
v___x_2491_ = v_reuseFailAlloc_2492_;
goto v_reusejp_2490_;
}
v_reusejp_2490_:
{
return v___x_2491_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateLowers___boxed(lean_object* v_a_2494_, lean_object* v_x_2495_, lean_object* v_c_2496_, lean_object* v_y_2497_, lean_object* v_a_2498_, lean_object* v_a_2499_, lean_object* v_a_2500_, lean_object* v_a_2501_, lean_object* v_a_2502_, lean_object* v_a_2503_, lean_object* v_a_2504_, lean_object* v_a_2505_, lean_object* v_a_2506_, lean_object* v_a_2507_, lean_object* v_a_2508_, lean_object* v_a_2509_){
_start:
{
lean_object* v_res_2510_; 
v_res_2510_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateLowers(v_a_2494_, v_x_2495_, v_c_2496_, v_y_2497_, v_a_2498_, v_a_2499_, v_a_2500_, v_a_2501_, v_a_2502_, v_a_2503_, v_a_2504_, v_a_2505_, v_a_2506_, v_a_2507_, v_a_2508_);
lean_dec(v_a_2508_);
lean_dec_ref(v_a_2507_);
lean_dec(v_a_2506_);
lean_dec_ref(v_a_2505_);
lean_dec(v_a_2504_);
lean_dec_ref(v_a_2503_);
lean_dec(v_a_2502_);
lean_dec_ref(v_a_2501_);
lean_dec(v_a_2500_);
lean_dec(v_a_2499_);
lean_dec(v_a_2498_);
return v_res_2510_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateUppers___lam__0(lean_object* v_a_2511_, lean_object* v_y_2512_, lean_object* v_fst_2513_, lean_object* v_s_2514_){
_start:
{
lean_object* v_structs_2515_; lean_object* v_typeIdOf_2516_; lean_object* v_exprToStructId_2517_; lean_object* v_exprToStructIdEntries_2518_; lean_object* v_forbiddenNatModules_2519_; lean_object* v_natStructs_2520_; lean_object* v_natTypeIdOf_2521_; lean_object* v_exprToNatStructId_2522_; lean_object* v___x_2523_; uint8_t v___x_2524_; 
v_structs_2515_ = lean_ctor_get(v_s_2514_, 0);
v_typeIdOf_2516_ = lean_ctor_get(v_s_2514_, 1);
v_exprToStructId_2517_ = lean_ctor_get(v_s_2514_, 2);
v_exprToStructIdEntries_2518_ = lean_ctor_get(v_s_2514_, 3);
v_forbiddenNatModules_2519_ = lean_ctor_get(v_s_2514_, 4);
v_natStructs_2520_ = lean_ctor_get(v_s_2514_, 5);
v_natTypeIdOf_2521_ = lean_ctor_get(v_s_2514_, 6);
v_exprToNatStructId_2522_ = lean_ctor_get(v_s_2514_, 7);
v___x_2523_ = lean_array_get_size(v_structs_2515_);
v___x_2524_ = lean_nat_dec_lt(v_a_2511_, v___x_2523_);
if (v___x_2524_ == 0)
{
lean_dec_ref(v_fst_2513_);
return v_s_2514_;
}
else
{
lean_object* v___x_2526_; uint8_t v_isShared_2527_; uint8_t v_isSharedCheck_2586_; 
lean_inc_ref(v_exprToNatStructId_2522_);
lean_inc_ref(v_natTypeIdOf_2521_);
lean_inc_ref(v_natStructs_2520_);
lean_inc_ref(v_forbiddenNatModules_2519_);
lean_inc_ref(v_exprToStructIdEntries_2518_);
lean_inc_ref(v_exprToStructId_2517_);
lean_inc_ref(v_typeIdOf_2516_);
lean_inc_ref(v_structs_2515_);
v_isSharedCheck_2586_ = !lean_is_exclusive(v_s_2514_);
if (v_isSharedCheck_2586_ == 0)
{
lean_object* v_unused_2587_; lean_object* v_unused_2588_; lean_object* v_unused_2589_; lean_object* v_unused_2590_; lean_object* v_unused_2591_; lean_object* v_unused_2592_; lean_object* v_unused_2593_; lean_object* v_unused_2594_; 
v_unused_2587_ = lean_ctor_get(v_s_2514_, 7);
lean_dec(v_unused_2587_);
v_unused_2588_ = lean_ctor_get(v_s_2514_, 6);
lean_dec(v_unused_2588_);
v_unused_2589_ = lean_ctor_get(v_s_2514_, 5);
lean_dec(v_unused_2589_);
v_unused_2590_ = lean_ctor_get(v_s_2514_, 4);
lean_dec(v_unused_2590_);
v_unused_2591_ = lean_ctor_get(v_s_2514_, 3);
lean_dec(v_unused_2591_);
v_unused_2592_ = lean_ctor_get(v_s_2514_, 2);
lean_dec(v_unused_2592_);
v_unused_2593_ = lean_ctor_get(v_s_2514_, 1);
lean_dec(v_unused_2593_);
v_unused_2594_ = lean_ctor_get(v_s_2514_, 0);
lean_dec(v_unused_2594_);
v___x_2526_ = v_s_2514_;
v_isShared_2527_ = v_isSharedCheck_2586_;
goto v_resetjp_2525_;
}
else
{
lean_dec(v_s_2514_);
v___x_2526_ = lean_box(0);
v_isShared_2527_ = v_isSharedCheck_2586_;
goto v_resetjp_2525_;
}
v_resetjp_2525_:
{
lean_object* v_v_2528_; lean_object* v_id_2529_; lean_object* v_ringId_x3f_2530_; lean_object* v_type_2531_; lean_object* v_u_2532_; lean_object* v_intModuleInst_2533_; lean_object* v_leInst_x3f_2534_; lean_object* v_ltInst_x3f_2535_; lean_object* v_lawfulOrderLTInst_x3f_2536_; lean_object* v_isPreorderInst_x3f_2537_; lean_object* v_orderedAddInst_x3f_2538_; lean_object* v_isLinearInst_x3f_2539_; lean_object* v_noNatDivInst_x3f_2540_; lean_object* v_ringInst_x3f_2541_; lean_object* v_commRingInst_x3f_2542_; lean_object* v_orderedRingInst_x3f_2543_; lean_object* v_fieldInst_x3f_2544_; lean_object* v_charInst_x3f_2545_; lean_object* v_zero_2546_; lean_object* v_ofNatZero_2547_; lean_object* v_one_x3f_2548_; lean_object* v_leFn_x3f_2549_; lean_object* v_ltFn_x3f_2550_; lean_object* v_addFn_2551_; lean_object* v_zsmulFn_2552_; lean_object* v_nsmulFn_2553_; lean_object* v_zsmulFn_x3f_2554_; lean_object* v_nsmulFn_x3f_2555_; lean_object* v_homomulFn_x3f_2556_; lean_object* v_subFn_2557_; lean_object* v_negFn_2558_; lean_object* v_vars_2559_; lean_object* v_varMap_2560_; lean_object* v_lowers_2561_; lean_object* v_uppers_2562_; lean_object* v_diseqs_2563_; lean_object* v_assignment_2564_; uint8_t v_caseSplits_2565_; lean_object* v_conflict_x3f_2566_; lean_object* v_diseqSplits_2567_; lean_object* v_elimEqs_2568_; lean_object* v_elimStack_2569_; lean_object* v_occurs_2570_; lean_object* v_ignored_2571_; lean_object* v___x_2573_; uint8_t v_isShared_2574_; uint8_t v_isSharedCheck_2585_; 
v_v_2528_ = lean_array_fget(v_structs_2515_, v_a_2511_);
v_id_2529_ = lean_ctor_get(v_v_2528_, 0);
v_ringId_x3f_2530_ = lean_ctor_get(v_v_2528_, 1);
v_type_2531_ = lean_ctor_get(v_v_2528_, 2);
v_u_2532_ = lean_ctor_get(v_v_2528_, 3);
v_intModuleInst_2533_ = lean_ctor_get(v_v_2528_, 4);
v_leInst_x3f_2534_ = lean_ctor_get(v_v_2528_, 5);
v_ltInst_x3f_2535_ = lean_ctor_get(v_v_2528_, 6);
v_lawfulOrderLTInst_x3f_2536_ = lean_ctor_get(v_v_2528_, 7);
v_isPreorderInst_x3f_2537_ = lean_ctor_get(v_v_2528_, 8);
v_orderedAddInst_x3f_2538_ = lean_ctor_get(v_v_2528_, 9);
v_isLinearInst_x3f_2539_ = lean_ctor_get(v_v_2528_, 10);
v_noNatDivInst_x3f_2540_ = lean_ctor_get(v_v_2528_, 11);
v_ringInst_x3f_2541_ = lean_ctor_get(v_v_2528_, 12);
v_commRingInst_x3f_2542_ = lean_ctor_get(v_v_2528_, 13);
v_orderedRingInst_x3f_2543_ = lean_ctor_get(v_v_2528_, 14);
v_fieldInst_x3f_2544_ = lean_ctor_get(v_v_2528_, 15);
v_charInst_x3f_2545_ = lean_ctor_get(v_v_2528_, 16);
v_zero_2546_ = lean_ctor_get(v_v_2528_, 17);
v_ofNatZero_2547_ = lean_ctor_get(v_v_2528_, 18);
v_one_x3f_2548_ = lean_ctor_get(v_v_2528_, 19);
v_leFn_x3f_2549_ = lean_ctor_get(v_v_2528_, 20);
v_ltFn_x3f_2550_ = lean_ctor_get(v_v_2528_, 21);
v_addFn_2551_ = lean_ctor_get(v_v_2528_, 22);
v_zsmulFn_2552_ = lean_ctor_get(v_v_2528_, 23);
v_nsmulFn_2553_ = lean_ctor_get(v_v_2528_, 24);
v_zsmulFn_x3f_2554_ = lean_ctor_get(v_v_2528_, 25);
v_nsmulFn_x3f_2555_ = lean_ctor_get(v_v_2528_, 26);
v_homomulFn_x3f_2556_ = lean_ctor_get(v_v_2528_, 27);
v_subFn_2557_ = lean_ctor_get(v_v_2528_, 28);
v_negFn_2558_ = lean_ctor_get(v_v_2528_, 29);
v_vars_2559_ = lean_ctor_get(v_v_2528_, 30);
v_varMap_2560_ = lean_ctor_get(v_v_2528_, 31);
v_lowers_2561_ = lean_ctor_get(v_v_2528_, 32);
v_uppers_2562_ = lean_ctor_get(v_v_2528_, 33);
v_diseqs_2563_ = lean_ctor_get(v_v_2528_, 34);
v_assignment_2564_ = lean_ctor_get(v_v_2528_, 35);
v_caseSplits_2565_ = lean_ctor_get_uint8(v_v_2528_, sizeof(void*)*42);
v_conflict_x3f_2566_ = lean_ctor_get(v_v_2528_, 36);
v_diseqSplits_2567_ = lean_ctor_get(v_v_2528_, 37);
v_elimEqs_2568_ = lean_ctor_get(v_v_2528_, 38);
v_elimStack_2569_ = lean_ctor_get(v_v_2528_, 39);
v_occurs_2570_ = lean_ctor_get(v_v_2528_, 40);
v_ignored_2571_ = lean_ctor_get(v_v_2528_, 41);
v_isSharedCheck_2585_ = !lean_is_exclusive(v_v_2528_);
if (v_isSharedCheck_2585_ == 0)
{
v___x_2573_ = v_v_2528_;
v_isShared_2574_ = v_isSharedCheck_2585_;
goto v_resetjp_2572_;
}
else
{
lean_inc(v_ignored_2571_);
lean_inc(v_occurs_2570_);
lean_inc(v_elimStack_2569_);
lean_inc(v_elimEqs_2568_);
lean_inc(v_diseqSplits_2567_);
lean_inc(v_conflict_x3f_2566_);
lean_inc(v_assignment_2564_);
lean_inc(v_diseqs_2563_);
lean_inc(v_uppers_2562_);
lean_inc(v_lowers_2561_);
lean_inc(v_varMap_2560_);
lean_inc(v_vars_2559_);
lean_inc(v_negFn_2558_);
lean_inc(v_subFn_2557_);
lean_inc(v_homomulFn_x3f_2556_);
lean_inc(v_nsmulFn_x3f_2555_);
lean_inc(v_zsmulFn_x3f_2554_);
lean_inc(v_nsmulFn_2553_);
lean_inc(v_zsmulFn_2552_);
lean_inc(v_addFn_2551_);
lean_inc(v_ltFn_x3f_2550_);
lean_inc(v_leFn_x3f_2549_);
lean_inc(v_one_x3f_2548_);
lean_inc(v_ofNatZero_2547_);
lean_inc(v_zero_2546_);
lean_inc(v_charInst_x3f_2545_);
lean_inc(v_fieldInst_x3f_2544_);
lean_inc(v_orderedRingInst_x3f_2543_);
lean_inc(v_commRingInst_x3f_2542_);
lean_inc(v_ringInst_x3f_2541_);
lean_inc(v_noNatDivInst_x3f_2540_);
lean_inc(v_isLinearInst_x3f_2539_);
lean_inc(v_orderedAddInst_x3f_2538_);
lean_inc(v_isPreorderInst_x3f_2537_);
lean_inc(v_lawfulOrderLTInst_x3f_2536_);
lean_inc(v_ltInst_x3f_2535_);
lean_inc(v_leInst_x3f_2534_);
lean_inc(v_intModuleInst_2533_);
lean_inc(v_u_2532_);
lean_inc(v_type_2531_);
lean_inc(v_ringId_x3f_2530_);
lean_inc(v_id_2529_);
lean_dec(v_v_2528_);
v___x_2573_ = lean_box(0);
v_isShared_2574_ = v_isSharedCheck_2585_;
goto v_resetjp_2572_;
}
v_resetjp_2572_:
{
lean_object* v___x_2575_; lean_object* v_xs_x27_2576_; lean_object* v___x_2577_; lean_object* v___x_2579_; 
v___x_2575_ = lean_box(0);
v_xs_x27_2576_ = lean_array_fset(v_structs_2515_, v_a_2511_, v___x_2575_);
v___x_2577_ = l_Lean_PersistentArray_set___redArg(v_uppers_2562_, v_y_2512_, v_fst_2513_);
if (v_isShared_2574_ == 0)
{
lean_ctor_set(v___x_2573_, 33, v___x_2577_);
v___x_2579_ = v___x_2573_;
goto v_reusejp_2578_;
}
else
{
lean_object* v_reuseFailAlloc_2584_; 
v_reuseFailAlloc_2584_ = lean_alloc_ctor(0, 42, 1);
lean_ctor_set(v_reuseFailAlloc_2584_, 0, v_id_2529_);
lean_ctor_set(v_reuseFailAlloc_2584_, 1, v_ringId_x3f_2530_);
lean_ctor_set(v_reuseFailAlloc_2584_, 2, v_type_2531_);
lean_ctor_set(v_reuseFailAlloc_2584_, 3, v_u_2532_);
lean_ctor_set(v_reuseFailAlloc_2584_, 4, v_intModuleInst_2533_);
lean_ctor_set(v_reuseFailAlloc_2584_, 5, v_leInst_x3f_2534_);
lean_ctor_set(v_reuseFailAlloc_2584_, 6, v_ltInst_x3f_2535_);
lean_ctor_set(v_reuseFailAlloc_2584_, 7, v_lawfulOrderLTInst_x3f_2536_);
lean_ctor_set(v_reuseFailAlloc_2584_, 8, v_isPreorderInst_x3f_2537_);
lean_ctor_set(v_reuseFailAlloc_2584_, 9, v_orderedAddInst_x3f_2538_);
lean_ctor_set(v_reuseFailAlloc_2584_, 10, v_isLinearInst_x3f_2539_);
lean_ctor_set(v_reuseFailAlloc_2584_, 11, v_noNatDivInst_x3f_2540_);
lean_ctor_set(v_reuseFailAlloc_2584_, 12, v_ringInst_x3f_2541_);
lean_ctor_set(v_reuseFailAlloc_2584_, 13, v_commRingInst_x3f_2542_);
lean_ctor_set(v_reuseFailAlloc_2584_, 14, v_orderedRingInst_x3f_2543_);
lean_ctor_set(v_reuseFailAlloc_2584_, 15, v_fieldInst_x3f_2544_);
lean_ctor_set(v_reuseFailAlloc_2584_, 16, v_charInst_x3f_2545_);
lean_ctor_set(v_reuseFailAlloc_2584_, 17, v_zero_2546_);
lean_ctor_set(v_reuseFailAlloc_2584_, 18, v_ofNatZero_2547_);
lean_ctor_set(v_reuseFailAlloc_2584_, 19, v_one_x3f_2548_);
lean_ctor_set(v_reuseFailAlloc_2584_, 20, v_leFn_x3f_2549_);
lean_ctor_set(v_reuseFailAlloc_2584_, 21, v_ltFn_x3f_2550_);
lean_ctor_set(v_reuseFailAlloc_2584_, 22, v_addFn_2551_);
lean_ctor_set(v_reuseFailAlloc_2584_, 23, v_zsmulFn_2552_);
lean_ctor_set(v_reuseFailAlloc_2584_, 24, v_nsmulFn_2553_);
lean_ctor_set(v_reuseFailAlloc_2584_, 25, v_zsmulFn_x3f_2554_);
lean_ctor_set(v_reuseFailAlloc_2584_, 26, v_nsmulFn_x3f_2555_);
lean_ctor_set(v_reuseFailAlloc_2584_, 27, v_homomulFn_x3f_2556_);
lean_ctor_set(v_reuseFailAlloc_2584_, 28, v_subFn_2557_);
lean_ctor_set(v_reuseFailAlloc_2584_, 29, v_negFn_2558_);
lean_ctor_set(v_reuseFailAlloc_2584_, 30, v_vars_2559_);
lean_ctor_set(v_reuseFailAlloc_2584_, 31, v_varMap_2560_);
lean_ctor_set(v_reuseFailAlloc_2584_, 32, v_lowers_2561_);
lean_ctor_set(v_reuseFailAlloc_2584_, 33, v___x_2577_);
lean_ctor_set(v_reuseFailAlloc_2584_, 34, v_diseqs_2563_);
lean_ctor_set(v_reuseFailAlloc_2584_, 35, v_assignment_2564_);
lean_ctor_set(v_reuseFailAlloc_2584_, 36, v_conflict_x3f_2566_);
lean_ctor_set(v_reuseFailAlloc_2584_, 37, v_diseqSplits_2567_);
lean_ctor_set(v_reuseFailAlloc_2584_, 38, v_elimEqs_2568_);
lean_ctor_set(v_reuseFailAlloc_2584_, 39, v_elimStack_2569_);
lean_ctor_set(v_reuseFailAlloc_2584_, 40, v_occurs_2570_);
lean_ctor_set(v_reuseFailAlloc_2584_, 41, v_ignored_2571_);
lean_ctor_set_uint8(v_reuseFailAlloc_2584_, sizeof(void*)*42, v_caseSplits_2565_);
v___x_2579_ = v_reuseFailAlloc_2584_;
goto v_reusejp_2578_;
}
v_reusejp_2578_:
{
lean_object* v___x_2580_; lean_object* v___x_2582_; 
v___x_2580_ = lean_array_fset(v_xs_x27_2576_, v_a_2511_, v___x_2579_);
if (v_isShared_2527_ == 0)
{
lean_ctor_set(v___x_2526_, 0, v___x_2580_);
v___x_2582_ = v___x_2526_;
goto v_reusejp_2581_;
}
else
{
lean_object* v_reuseFailAlloc_2583_; 
v_reuseFailAlloc_2583_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_reuseFailAlloc_2583_, 0, v___x_2580_);
lean_ctor_set(v_reuseFailAlloc_2583_, 1, v_typeIdOf_2516_);
lean_ctor_set(v_reuseFailAlloc_2583_, 2, v_exprToStructId_2517_);
lean_ctor_set(v_reuseFailAlloc_2583_, 3, v_exprToStructIdEntries_2518_);
lean_ctor_set(v_reuseFailAlloc_2583_, 4, v_forbiddenNatModules_2519_);
lean_ctor_set(v_reuseFailAlloc_2583_, 5, v_natStructs_2520_);
lean_ctor_set(v_reuseFailAlloc_2583_, 6, v_natTypeIdOf_2521_);
lean_ctor_set(v_reuseFailAlloc_2583_, 7, v_exprToNatStructId_2522_);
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
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateUppers___lam__0___boxed(lean_object* v_a_2595_, lean_object* v_y_2596_, lean_object* v_fst_2597_, lean_object* v_s_2598_){
_start:
{
lean_object* v_res_2599_; 
v_res_2599_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateUppers___lam__0(v_a_2595_, v_y_2596_, v_fst_2597_, v_s_2598_);
lean_dec(v_y_2596_);
lean_dec(v_a_2595_);
return v_res_2599_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateUppers(lean_object* v_a_2600_, lean_object* v_x_2601_, lean_object* v_c_2602_, lean_object* v_y_2603_, lean_object* v_a_2604_, lean_object* v_a_2605_, lean_object* v_a_2606_, lean_object* v_a_2607_, lean_object* v_a_2608_, lean_object* v_a_2609_, lean_object* v_a_2610_, lean_object* v_a_2611_, lean_object* v_a_2612_, lean_object* v_a_2613_, lean_object* v_a_2614_){
_start:
{
lean_object* v___x_2616_; lean_object* v___x_2617_; 
v___x_2616_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateLowers___closed__0, &l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateLowers___closed__0_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateLowers___closed__0);
v___x_2617_ = l_Lean_Meta_Grind_Arith_Linear_inconsistent(v_a_2604_, v_a_2605_, v_a_2606_, v_a_2607_, v_a_2608_, v_a_2609_, v_a_2610_, v_a_2611_, v_a_2612_, v_a_2613_, v_a_2614_);
if (lean_obj_tag(v___x_2617_) == 0)
{
lean_object* v_a_2618_; lean_object* v___x_2620_; uint8_t v_isShared_2621_; uint8_t v_isSharedCheck_2651_; 
v_a_2618_ = lean_ctor_get(v___x_2617_, 0);
v_isSharedCheck_2651_ = !lean_is_exclusive(v___x_2617_);
if (v_isSharedCheck_2651_ == 0)
{
v___x_2620_ = v___x_2617_;
v_isShared_2621_ = v_isSharedCheck_2651_;
goto v_resetjp_2619_;
}
else
{
lean_inc(v_a_2618_);
lean_dec(v___x_2617_);
v___x_2620_ = lean_box(0);
v_isShared_2621_ = v_isSharedCheck_2651_;
goto v_resetjp_2619_;
}
v_resetjp_2619_:
{
uint8_t v___x_2622_; 
v___x_2622_ = lean_unbox(v_a_2618_);
lean_dec(v_a_2618_);
if (v___x_2622_ == 0)
{
lean_object* v___x_2623_; 
lean_del_object(v___x_2620_);
v___x_2623_ = l_Lean_Meta_Grind_Arith_Linear_LinearM_getStruct(v_a_2604_, v_a_2605_, v_a_2606_, v_a_2607_, v_a_2608_, v_a_2609_, v_a_2610_, v_a_2611_, v_a_2612_, v_a_2613_, v_a_2614_);
if (lean_obj_tag(v___x_2623_) == 0)
{
lean_object* v_a_2624_; lean_object* v_uppers_2625_; lean_object* v_size_2626_; lean_object* v___y_2628_; uint8_t v___x_2636_; 
v_a_2624_ = lean_ctor_get(v___x_2623_, 0);
lean_inc(v_a_2624_);
lean_dec_ref_known(v___x_2623_, 1);
v_uppers_2625_ = lean_ctor_get(v_a_2624_, 33);
lean_inc_ref(v_uppers_2625_);
lean_dec(v_a_2624_);
v_size_2626_ = lean_ctor_get(v_uppers_2625_, 2);
v___x_2636_ = lean_nat_dec_lt(v_y_2603_, v_size_2626_);
if (v___x_2636_ == 0)
{
lean_object* v___x_2637_; 
lean_dec_ref(v_uppers_2625_);
v___x_2637_ = l_outOfBounds___redArg(v___x_2616_);
v___y_2628_ = v___x_2637_;
goto v___jp_2627_;
}
else
{
lean_object* v___x_2638_; 
v___x_2638_ = l_Lean_PersistentArray_get_x21___redArg(v___x_2616_, v_uppers_2625_, v_y_2603_);
lean_dec_ref(v_uppers_2625_);
v___y_2628_ = v___x_2638_;
goto v___jp_2627_;
}
v___jp_2627_:
{
lean_object* v___x_2629_; lean_object* v_fst_2630_; lean_object* v_snd_2631_; lean_object* v___f_2632_; lean_object* v___x_2633_; lean_object* v___x_2634_; 
v___x_2629_ = l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitIneqCnstrs_spec__0(v_x_2601_, v___y_2628_);
lean_dec_ref(v___y_2628_);
v_fst_2630_ = lean_ctor_get(v___x_2629_, 0);
lean_inc(v_fst_2630_);
v_snd_2631_ = lean_ctor_get(v___x_2629_, 1);
lean_inc(v_snd_2631_);
lean_dec_ref(v___x_2629_);
lean_inc(v_a_2604_);
v___f_2632_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateUppers___lam__0___boxed), 4, 3);
lean_closure_set(v___f_2632_, 0, v_a_2604_);
lean_closure_set(v___f_2632_, 1, v_y_2603_);
lean_closure_set(v___f_2632_, 2, v_fst_2630_);
v___x_2633_ = l_Lean_Meta_Grind_Arith_Linear_linearExt;
v___x_2634_ = l___private_Lean_Meta_Tactic_Grind_Types_0__Lean_Meta_Grind_SolverExtension_modifyStateImpl___redArg(v___x_2633_, v___f_2632_, v_a_2605_);
if (lean_obj_tag(v___x_2634_) == 0)
{
lean_object* v___x_2635_; 
lean_dec_ref_known(v___x_2634_, 1);
v___x_2635_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateLeCnstrs(v_a_2600_, v_x_2601_, v_c_2602_, v_snd_2631_, v_a_2604_, v_a_2605_, v_a_2606_, v_a_2607_, v_a_2608_, v_a_2609_, v_a_2610_, v_a_2611_, v_a_2612_, v_a_2613_, v_a_2614_);
lean_dec(v_snd_2631_);
return v___x_2635_;
}
else
{
lean_dec(v_snd_2631_);
lean_dec_ref(v_c_2602_);
lean_dec(v_x_2601_);
lean_dec(v_a_2600_);
return v___x_2634_;
}
}
}
else
{
lean_object* v_a_2639_; lean_object* v___x_2641_; uint8_t v_isShared_2642_; uint8_t v_isSharedCheck_2646_; 
lean_dec(v_y_2603_);
lean_dec_ref(v_c_2602_);
lean_dec(v_x_2601_);
lean_dec(v_a_2600_);
v_a_2639_ = lean_ctor_get(v___x_2623_, 0);
v_isSharedCheck_2646_ = !lean_is_exclusive(v___x_2623_);
if (v_isSharedCheck_2646_ == 0)
{
v___x_2641_ = v___x_2623_;
v_isShared_2642_ = v_isSharedCheck_2646_;
goto v_resetjp_2640_;
}
else
{
lean_inc(v_a_2639_);
lean_dec(v___x_2623_);
v___x_2641_ = lean_box(0);
v_isShared_2642_ = v_isSharedCheck_2646_;
goto v_resetjp_2640_;
}
v_resetjp_2640_:
{
lean_object* v___x_2644_; 
if (v_isShared_2642_ == 0)
{
v___x_2644_ = v___x_2641_;
goto v_reusejp_2643_;
}
else
{
lean_object* v_reuseFailAlloc_2645_; 
v_reuseFailAlloc_2645_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2645_, 0, v_a_2639_);
v___x_2644_ = v_reuseFailAlloc_2645_;
goto v_reusejp_2643_;
}
v_reusejp_2643_:
{
return v___x_2644_;
}
}
}
}
else
{
lean_object* v___x_2647_; lean_object* v___x_2649_; 
lean_dec(v_y_2603_);
lean_dec_ref(v_c_2602_);
lean_dec(v_x_2601_);
lean_dec(v_a_2600_);
v___x_2647_ = lean_box(0);
if (v_isShared_2621_ == 0)
{
lean_ctor_set(v___x_2620_, 0, v___x_2647_);
v___x_2649_ = v___x_2620_;
goto v_reusejp_2648_;
}
else
{
lean_object* v_reuseFailAlloc_2650_; 
v_reuseFailAlloc_2650_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2650_, 0, v___x_2647_);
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
else
{
lean_object* v_a_2652_; lean_object* v___x_2654_; uint8_t v_isShared_2655_; uint8_t v_isSharedCheck_2659_; 
lean_dec(v_y_2603_);
lean_dec_ref(v_c_2602_);
lean_dec(v_x_2601_);
lean_dec(v_a_2600_);
v_a_2652_ = lean_ctor_get(v___x_2617_, 0);
v_isSharedCheck_2659_ = !lean_is_exclusive(v___x_2617_);
if (v_isSharedCheck_2659_ == 0)
{
v___x_2654_ = v___x_2617_;
v_isShared_2655_ = v_isSharedCheck_2659_;
goto v_resetjp_2653_;
}
else
{
lean_inc(v_a_2652_);
lean_dec(v___x_2617_);
v___x_2654_ = lean_box(0);
v_isShared_2655_ = v_isSharedCheck_2659_;
goto v_resetjp_2653_;
}
v_resetjp_2653_:
{
lean_object* v___x_2657_; 
if (v_isShared_2655_ == 0)
{
v___x_2657_ = v___x_2654_;
goto v_reusejp_2656_;
}
else
{
lean_object* v_reuseFailAlloc_2658_; 
v_reuseFailAlloc_2658_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2658_, 0, v_a_2652_);
v___x_2657_ = v_reuseFailAlloc_2658_;
goto v_reusejp_2656_;
}
v_reusejp_2656_:
{
return v___x_2657_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateUppers___boxed(lean_object* v_a_2660_, lean_object* v_x_2661_, lean_object* v_c_2662_, lean_object* v_y_2663_, lean_object* v_a_2664_, lean_object* v_a_2665_, lean_object* v_a_2666_, lean_object* v_a_2667_, lean_object* v_a_2668_, lean_object* v_a_2669_, lean_object* v_a_2670_, lean_object* v_a_2671_, lean_object* v_a_2672_, lean_object* v_a_2673_, lean_object* v_a_2674_, lean_object* v_a_2675_){
_start:
{
lean_object* v_res_2676_; 
v_res_2676_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateUppers(v_a_2660_, v_x_2661_, v_c_2662_, v_y_2663_, v_a_2664_, v_a_2665_, v_a_2666_, v_a_2667_, v_a_2668_, v_a_2669_, v_a_2670_, v_a_2671_, v_a_2672_, v_a_2673_, v_a_2674_);
lean_dec(v_a_2674_);
lean_dec_ref(v_a_2673_);
lean_dec(v_a_2672_);
lean_dec_ref(v_a_2671_);
lean_dec(v_a_2670_);
lean_dec_ref(v_a_2669_);
lean_dec(v_a_2668_);
lean_dec_ref(v_a_2667_);
lean_dec(v_a_2666_);
lean_dec(v_a_2665_);
lean_dec(v_a_2664_);
return v_res_2676_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_ignore___lam__0(lean_object* v___y_2677_, lean_object* v_a_2678_, lean_object* v_s_2679_){
_start:
{
lean_object* v_structs_2680_; lean_object* v_typeIdOf_2681_; lean_object* v_exprToStructId_2682_; lean_object* v_exprToStructIdEntries_2683_; lean_object* v_forbiddenNatModules_2684_; lean_object* v_natStructs_2685_; lean_object* v_natTypeIdOf_2686_; lean_object* v_exprToNatStructId_2687_; lean_object* v___x_2688_; uint8_t v___x_2689_; 
v_structs_2680_ = lean_ctor_get(v_s_2679_, 0);
v_typeIdOf_2681_ = lean_ctor_get(v_s_2679_, 1);
v_exprToStructId_2682_ = lean_ctor_get(v_s_2679_, 2);
v_exprToStructIdEntries_2683_ = lean_ctor_get(v_s_2679_, 3);
v_forbiddenNatModules_2684_ = lean_ctor_get(v_s_2679_, 4);
v_natStructs_2685_ = lean_ctor_get(v_s_2679_, 5);
v_natTypeIdOf_2686_ = lean_ctor_get(v_s_2679_, 6);
v_exprToNatStructId_2687_ = lean_ctor_get(v_s_2679_, 7);
v___x_2688_ = lean_array_get_size(v_structs_2680_);
v___x_2689_ = lean_nat_dec_lt(v___y_2677_, v___x_2688_);
if (v___x_2689_ == 0)
{
lean_dec_ref(v_a_2678_);
return v_s_2679_;
}
else
{
lean_object* v___x_2691_; uint8_t v_isShared_2692_; uint8_t v_isSharedCheck_2751_; 
lean_inc_ref(v_exprToNatStructId_2687_);
lean_inc_ref(v_natTypeIdOf_2686_);
lean_inc_ref(v_natStructs_2685_);
lean_inc_ref(v_forbiddenNatModules_2684_);
lean_inc_ref(v_exprToStructIdEntries_2683_);
lean_inc_ref(v_exprToStructId_2682_);
lean_inc_ref(v_typeIdOf_2681_);
lean_inc_ref(v_structs_2680_);
v_isSharedCheck_2751_ = !lean_is_exclusive(v_s_2679_);
if (v_isSharedCheck_2751_ == 0)
{
lean_object* v_unused_2752_; lean_object* v_unused_2753_; lean_object* v_unused_2754_; lean_object* v_unused_2755_; lean_object* v_unused_2756_; lean_object* v_unused_2757_; lean_object* v_unused_2758_; lean_object* v_unused_2759_; 
v_unused_2752_ = lean_ctor_get(v_s_2679_, 7);
lean_dec(v_unused_2752_);
v_unused_2753_ = lean_ctor_get(v_s_2679_, 6);
lean_dec(v_unused_2753_);
v_unused_2754_ = lean_ctor_get(v_s_2679_, 5);
lean_dec(v_unused_2754_);
v_unused_2755_ = lean_ctor_get(v_s_2679_, 4);
lean_dec(v_unused_2755_);
v_unused_2756_ = lean_ctor_get(v_s_2679_, 3);
lean_dec(v_unused_2756_);
v_unused_2757_ = lean_ctor_get(v_s_2679_, 2);
lean_dec(v_unused_2757_);
v_unused_2758_ = lean_ctor_get(v_s_2679_, 1);
lean_dec(v_unused_2758_);
v_unused_2759_ = lean_ctor_get(v_s_2679_, 0);
lean_dec(v_unused_2759_);
v___x_2691_ = v_s_2679_;
v_isShared_2692_ = v_isSharedCheck_2751_;
goto v_resetjp_2690_;
}
else
{
lean_dec(v_s_2679_);
v___x_2691_ = lean_box(0);
v_isShared_2692_ = v_isSharedCheck_2751_;
goto v_resetjp_2690_;
}
v_resetjp_2690_:
{
lean_object* v_v_2693_; lean_object* v_id_2694_; lean_object* v_ringId_x3f_2695_; lean_object* v_type_2696_; lean_object* v_u_2697_; lean_object* v_intModuleInst_2698_; lean_object* v_leInst_x3f_2699_; lean_object* v_ltInst_x3f_2700_; lean_object* v_lawfulOrderLTInst_x3f_2701_; lean_object* v_isPreorderInst_x3f_2702_; lean_object* v_orderedAddInst_x3f_2703_; lean_object* v_isLinearInst_x3f_2704_; lean_object* v_noNatDivInst_x3f_2705_; lean_object* v_ringInst_x3f_2706_; lean_object* v_commRingInst_x3f_2707_; lean_object* v_orderedRingInst_x3f_2708_; lean_object* v_fieldInst_x3f_2709_; lean_object* v_charInst_x3f_2710_; lean_object* v_zero_2711_; lean_object* v_ofNatZero_2712_; lean_object* v_one_x3f_2713_; lean_object* v_leFn_x3f_2714_; lean_object* v_ltFn_x3f_2715_; lean_object* v_addFn_2716_; lean_object* v_zsmulFn_2717_; lean_object* v_nsmulFn_2718_; lean_object* v_zsmulFn_x3f_2719_; lean_object* v_nsmulFn_x3f_2720_; lean_object* v_homomulFn_x3f_2721_; lean_object* v_subFn_2722_; lean_object* v_negFn_2723_; lean_object* v_vars_2724_; lean_object* v_varMap_2725_; lean_object* v_lowers_2726_; lean_object* v_uppers_2727_; lean_object* v_diseqs_2728_; lean_object* v_assignment_2729_; uint8_t v_caseSplits_2730_; lean_object* v_conflict_x3f_2731_; lean_object* v_diseqSplits_2732_; lean_object* v_elimEqs_2733_; lean_object* v_elimStack_2734_; lean_object* v_occurs_2735_; lean_object* v_ignored_2736_; lean_object* v___x_2738_; uint8_t v_isShared_2739_; uint8_t v_isSharedCheck_2750_; 
v_v_2693_ = lean_array_fget(v_structs_2680_, v___y_2677_);
v_id_2694_ = lean_ctor_get(v_v_2693_, 0);
v_ringId_x3f_2695_ = lean_ctor_get(v_v_2693_, 1);
v_type_2696_ = lean_ctor_get(v_v_2693_, 2);
v_u_2697_ = lean_ctor_get(v_v_2693_, 3);
v_intModuleInst_2698_ = lean_ctor_get(v_v_2693_, 4);
v_leInst_x3f_2699_ = lean_ctor_get(v_v_2693_, 5);
v_ltInst_x3f_2700_ = lean_ctor_get(v_v_2693_, 6);
v_lawfulOrderLTInst_x3f_2701_ = lean_ctor_get(v_v_2693_, 7);
v_isPreorderInst_x3f_2702_ = lean_ctor_get(v_v_2693_, 8);
v_orderedAddInst_x3f_2703_ = lean_ctor_get(v_v_2693_, 9);
v_isLinearInst_x3f_2704_ = lean_ctor_get(v_v_2693_, 10);
v_noNatDivInst_x3f_2705_ = lean_ctor_get(v_v_2693_, 11);
v_ringInst_x3f_2706_ = lean_ctor_get(v_v_2693_, 12);
v_commRingInst_x3f_2707_ = lean_ctor_get(v_v_2693_, 13);
v_orderedRingInst_x3f_2708_ = lean_ctor_get(v_v_2693_, 14);
v_fieldInst_x3f_2709_ = lean_ctor_get(v_v_2693_, 15);
v_charInst_x3f_2710_ = lean_ctor_get(v_v_2693_, 16);
v_zero_2711_ = lean_ctor_get(v_v_2693_, 17);
v_ofNatZero_2712_ = lean_ctor_get(v_v_2693_, 18);
v_one_x3f_2713_ = lean_ctor_get(v_v_2693_, 19);
v_leFn_x3f_2714_ = lean_ctor_get(v_v_2693_, 20);
v_ltFn_x3f_2715_ = lean_ctor_get(v_v_2693_, 21);
v_addFn_2716_ = lean_ctor_get(v_v_2693_, 22);
v_zsmulFn_2717_ = lean_ctor_get(v_v_2693_, 23);
v_nsmulFn_2718_ = lean_ctor_get(v_v_2693_, 24);
v_zsmulFn_x3f_2719_ = lean_ctor_get(v_v_2693_, 25);
v_nsmulFn_x3f_2720_ = lean_ctor_get(v_v_2693_, 26);
v_homomulFn_x3f_2721_ = lean_ctor_get(v_v_2693_, 27);
v_subFn_2722_ = lean_ctor_get(v_v_2693_, 28);
v_negFn_2723_ = lean_ctor_get(v_v_2693_, 29);
v_vars_2724_ = lean_ctor_get(v_v_2693_, 30);
v_varMap_2725_ = lean_ctor_get(v_v_2693_, 31);
v_lowers_2726_ = lean_ctor_get(v_v_2693_, 32);
v_uppers_2727_ = lean_ctor_get(v_v_2693_, 33);
v_diseqs_2728_ = lean_ctor_get(v_v_2693_, 34);
v_assignment_2729_ = lean_ctor_get(v_v_2693_, 35);
v_caseSplits_2730_ = lean_ctor_get_uint8(v_v_2693_, sizeof(void*)*42);
v_conflict_x3f_2731_ = lean_ctor_get(v_v_2693_, 36);
v_diseqSplits_2732_ = lean_ctor_get(v_v_2693_, 37);
v_elimEqs_2733_ = lean_ctor_get(v_v_2693_, 38);
v_elimStack_2734_ = lean_ctor_get(v_v_2693_, 39);
v_occurs_2735_ = lean_ctor_get(v_v_2693_, 40);
v_ignored_2736_ = lean_ctor_get(v_v_2693_, 41);
v_isSharedCheck_2750_ = !lean_is_exclusive(v_v_2693_);
if (v_isSharedCheck_2750_ == 0)
{
v___x_2738_ = v_v_2693_;
v_isShared_2739_ = v_isSharedCheck_2750_;
goto v_resetjp_2737_;
}
else
{
lean_inc(v_ignored_2736_);
lean_inc(v_occurs_2735_);
lean_inc(v_elimStack_2734_);
lean_inc(v_elimEqs_2733_);
lean_inc(v_diseqSplits_2732_);
lean_inc(v_conflict_x3f_2731_);
lean_inc(v_assignment_2729_);
lean_inc(v_diseqs_2728_);
lean_inc(v_uppers_2727_);
lean_inc(v_lowers_2726_);
lean_inc(v_varMap_2725_);
lean_inc(v_vars_2724_);
lean_inc(v_negFn_2723_);
lean_inc(v_subFn_2722_);
lean_inc(v_homomulFn_x3f_2721_);
lean_inc(v_nsmulFn_x3f_2720_);
lean_inc(v_zsmulFn_x3f_2719_);
lean_inc(v_nsmulFn_2718_);
lean_inc(v_zsmulFn_2717_);
lean_inc(v_addFn_2716_);
lean_inc(v_ltFn_x3f_2715_);
lean_inc(v_leFn_x3f_2714_);
lean_inc(v_one_x3f_2713_);
lean_inc(v_ofNatZero_2712_);
lean_inc(v_zero_2711_);
lean_inc(v_charInst_x3f_2710_);
lean_inc(v_fieldInst_x3f_2709_);
lean_inc(v_orderedRingInst_x3f_2708_);
lean_inc(v_commRingInst_x3f_2707_);
lean_inc(v_ringInst_x3f_2706_);
lean_inc(v_noNatDivInst_x3f_2705_);
lean_inc(v_isLinearInst_x3f_2704_);
lean_inc(v_orderedAddInst_x3f_2703_);
lean_inc(v_isPreorderInst_x3f_2702_);
lean_inc(v_lawfulOrderLTInst_x3f_2701_);
lean_inc(v_ltInst_x3f_2700_);
lean_inc(v_leInst_x3f_2699_);
lean_inc(v_intModuleInst_2698_);
lean_inc(v_u_2697_);
lean_inc(v_type_2696_);
lean_inc(v_ringId_x3f_2695_);
lean_inc(v_id_2694_);
lean_dec(v_v_2693_);
v___x_2738_ = lean_box(0);
v_isShared_2739_ = v_isSharedCheck_2750_;
goto v_resetjp_2737_;
}
v_resetjp_2737_:
{
lean_object* v___x_2740_; lean_object* v_xs_x27_2741_; lean_object* v___x_2742_; lean_object* v___x_2744_; 
v___x_2740_ = lean_box(0);
v_xs_x27_2741_ = lean_array_fset(v_structs_2680_, v___y_2677_, v___x_2740_);
v___x_2742_ = l_Lean_PersistentArray_push___redArg(v_ignored_2736_, v_a_2678_);
if (v_isShared_2739_ == 0)
{
lean_ctor_set(v___x_2738_, 41, v___x_2742_);
v___x_2744_ = v___x_2738_;
goto v_reusejp_2743_;
}
else
{
lean_object* v_reuseFailAlloc_2749_; 
v_reuseFailAlloc_2749_ = lean_alloc_ctor(0, 42, 1);
lean_ctor_set(v_reuseFailAlloc_2749_, 0, v_id_2694_);
lean_ctor_set(v_reuseFailAlloc_2749_, 1, v_ringId_x3f_2695_);
lean_ctor_set(v_reuseFailAlloc_2749_, 2, v_type_2696_);
lean_ctor_set(v_reuseFailAlloc_2749_, 3, v_u_2697_);
lean_ctor_set(v_reuseFailAlloc_2749_, 4, v_intModuleInst_2698_);
lean_ctor_set(v_reuseFailAlloc_2749_, 5, v_leInst_x3f_2699_);
lean_ctor_set(v_reuseFailAlloc_2749_, 6, v_ltInst_x3f_2700_);
lean_ctor_set(v_reuseFailAlloc_2749_, 7, v_lawfulOrderLTInst_x3f_2701_);
lean_ctor_set(v_reuseFailAlloc_2749_, 8, v_isPreorderInst_x3f_2702_);
lean_ctor_set(v_reuseFailAlloc_2749_, 9, v_orderedAddInst_x3f_2703_);
lean_ctor_set(v_reuseFailAlloc_2749_, 10, v_isLinearInst_x3f_2704_);
lean_ctor_set(v_reuseFailAlloc_2749_, 11, v_noNatDivInst_x3f_2705_);
lean_ctor_set(v_reuseFailAlloc_2749_, 12, v_ringInst_x3f_2706_);
lean_ctor_set(v_reuseFailAlloc_2749_, 13, v_commRingInst_x3f_2707_);
lean_ctor_set(v_reuseFailAlloc_2749_, 14, v_orderedRingInst_x3f_2708_);
lean_ctor_set(v_reuseFailAlloc_2749_, 15, v_fieldInst_x3f_2709_);
lean_ctor_set(v_reuseFailAlloc_2749_, 16, v_charInst_x3f_2710_);
lean_ctor_set(v_reuseFailAlloc_2749_, 17, v_zero_2711_);
lean_ctor_set(v_reuseFailAlloc_2749_, 18, v_ofNatZero_2712_);
lean_ctor_set(v_reuseFailAlloc_2749_, 19, v_one_x3f_2713_);
lean_ctor_set(v_reuseFailAlloc_2749_, 20, v_leFn_x3f_2714_);
lean_ctor_set(v_reuseFailAlloc_2749_, 21, v_ltFn_x3f_2715_);
lean_ctor_set(v_reuseFailAlloc_2749_, 22, v_addFn_2716_);
lean_ctor_set(v_reuseFailAlloc_2749_, 23, v_zsmulFn_2717_);
lean_ctor_set(v_reuseFailAlloc_2749_, 24, v_nsmulFn_2718_);
lean_ctor_set(v_reuseFailAlloc_2749_, 25, v_zsmulFn_x3f_2719_);
lean_ctor_set(v_reuseFailAlloc_2749_, 26, v_nsmulFn_x3f_2720_);
lean_ctor_set(v_reuseFailAlloc_2749_, 27, v_homomulFn_x3f_2721_);
lean_ctor_set(v_reuseFailAlloc_2749_, 28, v_subFn_2722_);
lean_ctor_set(v_reuseFailAlloc_2749_, 29, v_negFn_2723_);
lean_ctor_set(v_reuseFailAlloc_2749_, 30, v_vars_2724_);
lean_ctor_set(v_reuseFailAlloc_2749_, 31, v_varMap_2725_);
lean_ctor_set(v_reuseFailAlloc_2749_, 32, v_lowers_2726_);
lean_ctor_set(v_reuseFailAlloc_2749_, 33, v_uppers_2727_);
lean_ctor_set(v_reuseFailAlloc_2749_, 34, v_diseqs_2728_);
lean_ctor_set(v_reuseFailAlloc_2749_, 35, v_assignment_2729_);
lean_ctor_set(v_reuseFailAlloc_2749_, 36, v_conflict_x3f_2731_);
lean_ctor_set(v_reuseFailAlloc_2749_, 37, v_diseqSplits_2732_);
lean_ctor_set(v_reuseFailAlloc_2749_, 38, v_elimEqs_2733_);
lean_ctor_set(v_reuseFailAlloc_2749_, 39, v_elimStack_2734_);
lean_ctor_set(v_reuseFailAlloc_2749_, 40, v_occurs_2735_);
lean_ctor_set(v_reuseFailAlloc_2749_, 41, v___x_2742_);
lean_ctor_set_uint8(v_reuseFailAlloc_2749_, sizeof(void*)*42, v_caseSplits_2730_);
v___x_2744_ = v_reuseFailAlloc_2749_;
goto v_reusejp_2743_;
}
v_reusejp_2743_:
{
lean_object* v___x_2745_; lean_object* v___x_2747_; 
v___x_2745_ = lean_array_fset(v_xs_x27_2741_, v___y_2677_, v___x_2744_);
if (v_isShared_2692_ == 0)
{
lean_ctor_set(v___x_2691_, 0, v___x_2745_);
v___x_2747_ = v___x_2691_;
goto v_reusejp_2746_;
}
else
{
lean_object* v_reuseFailAlloc_2748_; 
v_reuseFailAlloc_2748_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_reuseFailAlloc_2748_, 0, v___x_2745_);
lean_ctor_set(v_reuseFailAlloc_2748_, 1, v_typeIdOf_2681_);
lean_ctor_set(v_reuseFailAlloc_2748_, 2, v_exprToStructId_2682_);
lean_ctor_set(v_reuseFailAlloc_2748_, 3, v_exprToStructIdEntries_2683_);
lean_ctor_set(v_reuseFailAlloc_2748_, 4, v_forbiddenNatModules_2684_);
lean_ctor_set(v_reuseFailAlloc_2748_, 5, v_natStructs_2685_);
lean_ctor_set(v_reuseFailAlloc_2748_, 6, v_natTypeIdOf_2686_);
lean_ctor_set(v_reuseFailAlloc_2748_, 7, v_exprToNatStructId_2687_);
v___x_2747_ = v_reuseFailAlloc_2748_;
goto v_reusejp_2746_;
}
v_reusejp_2746_:
{
return v___x_2747_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_ignore___lam__0___boxed(lean_object* v___y_2760_, lean_object* v_a_2761_, lean_object* v_s_2762_){
_start:
{
lean_object* v_res_2763_; 
v_res_2763_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_ignore___lam__0(v___y_2760_, v_a_2761_, v_s_2762_);
lean_dec(v___y_2760_);
return v_res_2763_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_ignore___closed__3(void){
_start:
{
lean_object* v_cls_2771_; lean_object* v___x_2772_; lean_object* v___x_2773_; 
v_cls_2771_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_ignore___closed__2));
v___x_2772_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__6));
v___x_2773_ = l_Lean_Name_append(v___x_2772_, v_cls_2771_);
return v___x_2773_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_ignore(lean_object* v_c_2774_, lean_object* v_a_2775_, lean_object* v_a_2776_, lean_object* v_a_2777_, lean_object* v_a_2778_, lean_object* v_a_2779_, lean_object* v_a_2780_, lean_object* v_a_2781_, lean_object* v_a_2782_, lean_object* v_a_2783_, lean_object* v_a_2784_, lean_object* v_a_2785_){
_start:
{
lean_object* v_toCold_2787_; lean_object* v_options_2788_; lean_object* v_inheritedTraceOptions_2789_; uint8_t v_hasTrace_2790_; lean_object* v___y_2792_; lean_object* v___y_2793_; lean_object* v___y_2794_; lean_object* v___y_2795_; lean_object* v___y_2796_; lean_object* v___y_2797_; lean_object* v___y_2798_; lean_object* v___y_2799_; lean_object* v___y_2800_; lean_object* v___y_2801_; lean_object* v___y_2802_; 
v_toCold_2787_ = lean_ctor_get(v_a_2784_, 0);
v_options_2788_ = lean_ctor_get(v_toCold_2787_, 2);
v_inheritedTraceOptions_2789_ = lean_ctor_get(v_toCold_2787_, 11);
v_hasTrace_2790_ = lean_ctor_get_uint8(v_options_2788_, sizeof(void*)*1);
if (v_hasTrace_2790_ == 0)
{
v___y_2792_ = v_a_2775_;
v___y_2793_ = v_a_2776_;
v___y_2794_ = v_a_2777_;
v___y_2795_ = v_a_2778_;
v___y_2796_ = v_a_2779_;
v___y_2797_ = v_a_2780_;
v___y_2798_ = v_a_2781_;
v___y_2799_ = v_a_2782_;
v___y_2800_ = v_a_2783_;
v___y_2801_ = v_a_2784_;
v___y_2802_ = v_a_2785_;
goto v___jp_2791_;
}
else
{
lean_object* v_cls_2816_; lean_object* v___x_2817_; uint8_t v___x_2818_; 
v_cls_2816_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_ignore___closed__2));
v___x_2817_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_ignore___closed__3, &l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_ignore___closed__3_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_ignore___closed__3);
v___x_2818_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_2789_, v_options_2788_, v___x_2817_);
if (v___x_2818_ == 0)
{
v___y_2792_ = v_a_2775_;
v___y_2793_ = v_a_2776_;
v___y_2794_ = v_a_2777_;
v___y_2795_ = v_a_2778_;
v___y_2796_ = v_a_2779_;
v___y_2797_ = v_a_2780_;
v___y_2798_ = v_a_2781_;
v___y_2799_ = v_a_2782_;
v___y_2800_ = v_a_2783_;
v___y_2801_ = v_a_2784_;
v___y_2802_ = v_a_2785_;
goto v___jp_2791_;
}
else
{
lean_object* v___x_2819_; 
v___x_2819_ = l_Lean_Meta_Grind_Arith_Linear_DiseqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f_spec__0(v_c_2774_, v_a_2775_, v_a_2776_, v_a_2777_, v_a_2778_, v_a_2779_, v_a_2780_, v_a_2781_, v_a_2782_, v_a_2783_, v_a_2784_, v_a_2785_);
if (lean_obj_tag(v___x_2819_) == 0)
{
lean_object* v_a_2820_; lean_object* v___x_2821_; lean_object* v___x_2822_; 
v_a_2820_ = lean_ctor_get(v___x_2819_, 0);
lean_inc(v_a_2820_);
lean_dec_ref_known(v___x_2819_, 1);
v___x_2821_ = l_Lean_MessageData_ofExpr(v_a_2820_);
v___x_2822_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__2___redArg(v_cls_2816_, v___x_2821_, v_a_2782_, v_a_2783_, v_a_2784_, v_a_2785_);
if (lean_obj_tag(v___x_2822_) == 0)
{
lean_dec_ref_known(v___x_2822_, 1);
v___y_2792_ = v_a_2775_;
v___y_2793_ = v_a_2776_;
v___y_2794_ = v_a_2777_;
v___y_2795_ = v_a_2778_;
v___y_2796_ = v_a_2779_;
v___y_2797_ = v_a_2780_;
v___y_2798_ = v_a_2781_;
v___y_2799_ = v_a_2782_;
v___y_2800_ = v_a_2783_;
v___y_2801_ = v_a_2784_;
v___y_2802_ = v_a_2785_;
goto v___jp_2791_;
}
else
{
return v___x_2822_;
}
}
else
{
lean_object* v_a_2823_; lean_object* v___x_2825_; uint8_t v_isShared_2826_; uint8_t v_isSharedCheck_2830_; 
v_a_2823_ = lean_ctor_get(v___x_2819_, 0);
v_isSharedCheck_2830_ = !lean_is_exclusive(v___x_2819_);
if (v_isSharedCheck_2830_ == 0)
{
v___x_2825_ = v___x_2819_;
v_isShared_2826_ = v_isSharedCheck_2830_;
goto v_resetjp_2824_;
}
else
{
lean_inc(v_a_2823_);
lean_dec(v___x_2819_);
v___x_2825_ = lean_box(0);
v_isShared_2826_ = v_isSharedCheck_2830_;
goto v_resetjp_2824_;
}
v_resetjp_2824_:
{
lean_object* v___x_2828_; 
if (v_isShared_2826_ == 0)
{
v___x_2828_ = v___x_2825_;
goto v_reusejp_2827_;
}
else
{
lean_object* v_reuseFailAlloc_2829_; 
v_reuseFailAlloc_2829_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2829_, 0, v_a_2823_);
v___x_2828_ = v_reuseFailAlloc_2829_;
goto v_reusejp_2827_;
}
v_reusejp_2827_:
{
return v___x_2828_;
}
}
}
}
}
v___jp_2791_:
{
lean_object* v___x_2803_; 
v___x_2803_ = l_Lean_Meta_Grind_Arith_Linear_DiseqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f_spec__0(v_c_2774_, v___y_2792_, v___y_2793_, v___y_2794_, v___y_2795_, v___y_2796_, v___y_2797_, v___y_2798_, v___y_2799_, v___y_2800_, v___y_2801_, v___y_2802_);
if (lean_obj_tag(v___x_2803_) == 0)
{
lean_object* v_a_2804_; lean_object* v___f_2805_; lean_object* v___x_2806_; lean_object* v___x_2807_; 
v_a_2804_ = lean_ctor_get(v___x_2803_, 0);
lean_inc(v_a_2804_);
lean_dec_ref_known(v___x_2803_, 1);
lean_inc(v___y_2792_);
v___f_2805_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_ignore___lam__0___boxed), 3, 2);
lean_closure_set(v___f_2805_, 0, v___y_2792_);
lean_closure_set(v___f_2805_, 1, v_a_2804_);
v___x_2806_ = l_Lean_Meta_Grind_Arith_Linear_linearExt;
v___x_2807_ = l___private_Lean_Meta_Tactic_Grind_Types_0__Lean_Meta_Grind_SolverExtension_modifyStateImpl___redArg(v___x_2806_, v___f_2805_, v___y_2793_);
return v___x_2807_;
}
else
{
lean_object* v_a_2808_; lean_object* v___x_2810_; uint8_t v_isShared_2811_; uint8_t v_isSharedCheck_2815_; 
v_a_2808_ = lean_ctor_get(v___x_2803_, 0);
v_isSharedCheck_2815_ = !lean_is_exclusive(v___x_2803_);
if (v_isSharedCheck_2815_ == 0)
{
v___x_2810_ = v___x_2803_;
v_isShared_2811_ = v_isSharedCheck_2815_;
goto v_resetjp_2809_;
}
else
{
lean_inc(v_a_2808_);
lean_dec(v___x_2803_);
v___x_2810_ = lean_box(0);
v_isShared_2811_ = v_isSharedCheck_2815_;
goto v_resetjp_2809_;
}
v_resetjp_2809_:
{
lean_object* v___x_2813_; 
if (v_isShared_2811_ == 0)
{
v___x_2813_ = v___x_2810_;
goto v_reusejp_2812_;
}
else
{
lean_object* v_reuseFailAlloc_2814_; 
v_reuseFailAlloc_2814_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2814_, 0, v_a_2808_);
v___x_2813_ = v_reuseFailAlloc_2814_;
goto v_reusejp_2812_;
}
v_reusejp_2812_:
{
return v___x_2813_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_ignore___boxed(lean_object* v_c_2831_, lean_object* v_a_2832_, lean_object* v_a_2833_, lean_object* v_a_2834_, lean_object* v_a_2835_, lean_object* v_a_2836_, lean_object* v_a_2837_, lean_object* v_a_2838_, lean_object* v_a_2839_, lean_object* v_a_2840_, lean_object* v_a_2841_, lean_object* v_a_2842_, lean_object* v_a_2843_){
_start:
{
lean_object* v_res_2844_; 
v_res_2844_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_ignore(v_c_2831_, v_a_2832_, v_a_2833_, v_a_2834_, v_a_2835_, v_a_2836_, v_a_2837_, v_a_2838_, v_a_2839_, v_a_2840_, v_a_2841_, v_a_2842_);
lean_dec(v_a_2842_);
lean_dec_ref(v_a_2841_);
lean_dec(v_a_2840_);
lean_dec_ref(v_a_2839_);
lean_dec(v_a_2838_);
lean_dec_ref(v_a_2837_);
lean_dec(v_a_2836_);
lean_dec_ref(v_a_2835_);
lean_dec(v_a_2834_);
lean_dec(v_a_2833_);
lean_dec(v_a_2832_);
lean_dec_ref(v_c_2831_);
return v_res_2844_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applySubsts_x3f(lean_object* v_c_u2082_2845_, lean_object* v_a_2846_, lean_object* v_a_2847_, lean_object* v_a_2848_, lean_object* v_a_2849_, lean_object* v_a_2850_, lean_object* v_a_2851_, lean_object* v_a_2852_, lean_object* v_a_2853_, lean_object* v_a_2854_, lean_object* v_a_2855_, lean_object* v_a_2856_){
_start:
{
lean_object* v_toCold_2858_; lean_object* v_p_2859_; lean_object* v_currRecDepth_2860_; lean_object* v_ref_2861_; uint16_t v_optionFlags_2862_; uint8_t v_suppressElabErrors_2863_; uint8_t v_checkDeprecated_2864_; uint8_t v_isRecordingDeps_2865_; lean_object* v_maxRecDepth_2866_; lean_object* v___x_2918_; uint8_t v___x_2919_; 
v_toCold_2858_ = lean_ctor_get(v_a_2855_, 0);
lean_inc_ref(v_toCold_2858_);
v_p_2859_ = lean_ctor_get(v_c_u2082_2845_, 0);
v_currRecDepth_2860_ = lean_ctor_get(v_a_2855_, 1);
lean_inc(v_currRecDepth_2860_);
v_ref_2861_ = lean_ctor_get(v_a_2855_, 2);
lean_inc(v_ref_2861_);
v_optionFlags_2862_ = lean_ctor_get_uint16(v_a_2855_, sizeof(void*)*3);
v_suppressElabErrors_2863_ = lean_ctor_get_uint8(v_a_2855_, sizeof(void*)*3 + 2);
v_checkDeprecated_2864_ = lean_ctor_get_uint8(v_a_2855_, sizeof(void*)*3 + 3);
v_isRecordingDeps_2865_ = lean_ctor_get_uint8(v_a_2855_, sizeof(void*)*3 + 4);
lean_dec_ref(v_a_2855_);
v_maxRecDepth_2866_ = lean_ctor_get(v_toCold_2858_, 3);
v___x_2918_ = lean_unsigned_to_nat(0u);
v___x_2919_ = lean_nat_dec_eq(v_maxRecDepth_2866_, v___x_2918_);
if (v___x_2919_ == 0)
{
uint8_t v___x_2920_; 
v___x_2920_ = lean_nat_dec_eq(v_currRecDepth_2860_, v_maxRecDepth_2866_);
if (v___x_2920_ == 0)
{
goto v___jp_2867_;
}
else
{
lean_object* v___x_2921_; 
lean_dec(v_currRecDepth_2860_);
lean_dec_ref(v_toCold_2858_);
lean_dec_ref(v_c_u2082_2845_);
v___x_2921_ = l_Lean_throwMaxRecDepthAt___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_applySubsts_spec__0___redArg(v_ref_2861_);
return v___x_2921_;
}
}
else
{
goto v___jp_2867_;
}
v___jp_2867_:
{
lean_object* v___x_2868_; lean_object* v___x_2869_; lean_object* v___x_2870_; lean_object* v___x_2871_; 
v___x_2868_ = lean_unsigned_to_nat(1u);
v___x_2869_ = lean_nat_add(v_currRecDepth_2860_, v___x_2868_);
lean_dec(v_currRecDepth_2860_);
v___x_2870_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_2870_, 0, v_toCold_2858_);
lean_ctor_set(v___x_2870_, 1, v___x_2869_);
lean_ctor_set(v___x_2870_, 2, v_ref_2861_);
lean_ctor_set_uint16(v___x_2870_, sizeof(void*)*3, v_optionFlags_2862_);
lean_ctor_set_uint8(v___x_2870_, sizeof(void*)*3 + 2, v_suppressElabErrors_2863_);
lean_ctor_set_uint8(v___x_2870_, sizeof(void*)*3 + 3, v_checkDeprecated_2864_);
lean_ctor_set_uint8(v___x_2870_, sizeof(void*)*3 + 4, v_isRecordingDeps_2865_);
v___x_2871_ = l_Lean_Grind_Linarith_Poly_findVarToSubst(v_p_2859_, v_a_2846_, v_a_2847_, v_a_2848_, v_a_2849_, v_a_2850_, v_a_2851_, v_a_2852_, v_a_2853_, v_a_2854_, v___x_2870_, v_a_2856_);
if (lean_obj_tag(v___x_2871_) == 0)
{
lean_object* v_a_2872_; lean_object* v___x_2874_; uint8_t v_isShared_2875_; uint8_t v_isSharedCheck_2909_; 
v_a_2872_ = lean_ctor_get(v___x_2871_, 0);
v_isSharedCheck_2909_ = !lean_is_exclusive(v___x_2871_);
if (v_isSharedCheck_2909_ == 0)
{
v___x_2874_ = v___x_2871_;
v_isShared_2875_ = v_isSharedCheck_2909_;
goto v_resetjp_2873_;
}
else
{
lean_inc(v_a_2872_);
lean_dec(v___x_2871_);
v___x_2874_ = lean_box(0);
v_isShared_2875_ = v_isSharedCheck_2909_;
goto v_resetjp_2873_;
}
v_resetjp_2873_:
{
if (lean_obj_tag(v_a_2872_) == 1)
{
lean_object* v_val_2876_; lean_object* v_snd_2877_; lean_object* v_snd_2878_; lean_object* v_fst_2879_; lean_object* v_fst_2880_; lean_object* v_p_2881_; lean_object* v___x_2882_; lean_object* v___x_2883_; 
lean_del_object(v___x_2874_);
v_val_2876_ = lean_ctor_get(v_a_2872_, 0);
lean_inc(v_val_2876_);
lean_dec_ref_known(v_a_2872_, 1);
v_snd_2877_ = lean_ctor_get(v_val_2876_, 1);
lean_inc(v_snd_2877_);
v_snd_2878_ = lean_ctor_get(v_snd_2877_, 1);
lean_inc(v_snd_2878_);
v_fst_2879_ = lean_ctor_get(v_val_2876_, 0);
lean_inc(v_fst_2879_);
lean_dec(v_val_2876_);
v_fst_2880_ = lean_ctor_get(v_snd_2877_, 0);
lean_inc(v_fst_2880_);
lean_dec(v_snd_2877_);
v_p_2881_ = lean_ctor_get(v_snd_2878_, 0);
v___x_2882_ = l_Lean_Grind_Linarith_Poly_coeff(v_p_2881_, v_fst_2880_);
lean_inc_ref(v_c_u2082_2845_);
v___x_2883_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f(v___x_2882_, v_fst_2880_, v_snd_2878_, v_fst_2879_, v_c_u2082_2845_, v_a_2846_, v_a_2847_, v_a_2848_, v_a_2849_, v_a_2850_, v_a_2851_, v_a_2852_, v_a_2853_, v_a_2854_, v___x_2870_, v_a_2856_);
lean_dec(v_fst_2880_);
lean_dec(v___x_2882_);
if (lean_obj_tag(v___x_2883_) == 0)
{
lean_object* v_a_2884_; 
v_a_2884_ = lean_ctor_get(v___x_2883_, 0);
lean_inc(v_a_2884_);
lean_dec_ref_known(v___x_2883_, 1);
if (lean_obj_tag(v_a_2884_) == 1)
{
lean_object* v_val_2885_; 
lean_dec_ref(v_c_u2082_2845_);
v_val_2885_ = lean_ctor_get(v_a_2884_, 0);
lean_inc(v_val_2885_);
lean_dec_ref_known(v_a_2884_, 1);
v_c_u2082_2845_ = v_val_2885_;
v_a_2855_ = v___x_2870_;
goto _start;
}
else
{
lean_object* v___x_2887_; 
lean_dec(v_a_2884_);
v___x_2887_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_ignore(v_c_u2082_2845_, v_a_2846_, v_a_2847_, v_a_2848_, v_a_2849_, v_a_2850_, v_a_2851_, v_a_2852_, v_a_2853_, v_a_2854_, v___x_2870_, v_a_2856_);
lean_dec_ref_known(v___x_2870_, 3);
lean_dec_ref(v_c_u2082_2845_);
if (lean_obj_tag(v___x_2887_) == 0)
{
lean_object* v___x_2889_; uint8_t v_isShared_2890_; uint8_t v_isSharedCheck_2895_; 
v_isSharedCheck_2895_ = !lean_is_exclusive(v___x_2887_);
if (v_isSharedCheck_2895_ == 0)
{
lean_object* v_unused_2896_; 
v_unused_2896_ = lean_ctor_get(v___x_2887_, 0);
lean_dec(v_unused_2896_);
v___x_2889_ = v___x_2887_;
v_isShared_2890_ = v_isSharedCheck_2895_;
goto v_resetjp_2888_;
}
else
{
lean_dec(v___x_2887_);
v___x_2889_ = lean_box(0);
v_isShared_2890_ = v_isSharedCheck_2895_;
goto v_resetjp_2888_;
}
v_resetjp_2888_:
{
lean_object* v___x_2891_; lean_object* v___x_2893_; 
v___x_2891_ = lean_box(0);
if (v_isShared_2890_ == 0)
{
lean_ctor_set(v___x_2889_, 0, v___x_2891_);
v___x_2893_ = v___x_2889_;
goto v_reusejp_2892_;
}
else
{
lean_object* v_reuseFailAlloc_2894_; 
v_reuseFailAlloc_2894_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2894_, 0, v___x_2891_);
v___x_2893_ = v_reuseFailAlloc_2894_;
goto v_reusejp_2892_;
}
v_reusejp_2892_:
{
return v___x_2893_;
}
}
}
else
{
lean_object* v_a_2897_; lean_object* v___x_2899_; uint8_t v_isShared_2900_; uint8_t v_isSharedCheck_2904_; 
v_a_2897_ = lean_ctor_get(v___x_2887_, 0);
v_isSharedCheck_2904_ = !lean_is_exclusive(v___x_2887_);
if (v_isSharedCheck_2904_ == 0)
{
v___x_2899_ = v___x_2887_;
v_isShared_2900_ = v_isSharedCheck_2904_;
goto v_resetjp_2898_;
}
else
{
lean_inc(v_a_2897_);
lean_dec(v___x_2887_);
v___x_2899_ = lean_box(0);
v_isShared_2900_ = v_isSharedCheck_2904_;
goto v_resetjp_2898_;
}
v_resetjp_2898_:
{
lean_object* v___x_2902_; 
if (v_isShared_2900_ == 0)
{
v___x_2902_ = v___x_2899_;
goto v_reusejp_2901_;
}
else
{
lean_object* v_reuseFailAlloc_2903_; 
v_reuseFailAlloc_2903_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2903_, 0, v_a_2897_);
v___x_2902_ = v_reuseFailAlloc_2903_;
goto v_reusejp_2901_;
}
v_reusejp_2901_:
{
return v___x_2902_;
}
}
}
}
}
else
{
lean_dec_ref_known(v___x_2870_, 3);
lean_dec_ref(v_c_u2082_2845_);
return v___x_2883_;
}
}
else
{
lean_object* v___x_2905_; lean_object* v___x_2907_; 
lean_dec(v_a_2872_);
lean_dec_ref_known(v___x_2870_, 3);
v___x_2905_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2905_, 0, v_c_u2082_2845_);
if (v_isShared_2875_ == 0)
{
lean_ctor_set(v___x_2874_, 0, v___x_2905_);
v___x_2907_ = v___x_2874_;
goto v_reusejp_2906_;
}
else
{
lean_object* v_reuseFailAlloc_2908_; 
v_reuseFailAlloc_2908_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2908_, 0, v___x_2905_);
v___x_2907_ = v_reuseFailAlloc_2908_;
goto v_reusejp_2906_;
}
v_reusejp_2906_:
{
return v___x_2907_;
}
}
}
}
else
{
lean_object* v_a_2910_; lean_object* v___x_2912_; uint8_t v_isShared_2913_; uint8_t v_isSharedCheck_2917_; 
lean_dec_ref_known(v___x_2870_, 3);
lean_dec_ref(v_c_u2082_2845_);
v_a_2910_ = lean_ctor_get(v___x_2871_, 0);
v_isSharedCheck_2917_ = !lean_is_exclusive(v___x_2871_);
if (v_isSharedCheck_2917_ == 0)
{
v___x_2912_ = v___x_2871_;
v_isShared_2913_ = v_isSharedCheck_2917_;
goto v_resetjp_2911_;
}
else
{
lean_inc(v_a_2910_);
lean_dec(v___x_2871_);
v___x_2912_ = lean_box(0);
v_isShared_2913_ = v_isSharedCheck_2917_;
goto v_resetjp_2911_;
}
v_resetjp_2911_:
{
lean_object* v___x_2915_; 
if (v_isShared_2913_ == 0)
{
v___x_2915_ = v___x_2912_;
goto v_reusejp_2914_;
}
else
{
lean_object* v_reuseFailAlloc_2916_; 
v_reuseFailAlloc_2916_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2916_, 0, v_a_2910_);
v___x_2915_ = v_reuseFailAlloc_2916_;
goto v_reusejp_2914_;
}
v_reusejp_2914_:
{
return v___x_2915_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applySubsts_x3f___boxed(lean_object* v_c_u2082_2922_, lean_object* v_a_2923_, lean_object* v_a_2924_, lean_object* v_a_2925_, lean_object* v_a_2926_, lean_object* v_a_2927_, lean_object* v_a_2928_, lean_object* v_a_2929_, lean_object* v_a_2930_, lean_object* v_a_2931_, lean_object* v_a_2932_, lean_object* v_a_2933_, lean_object* v_a_2934_){
_start:
{
lean_object* v_res_2935_; 
v_res_2935_ = l_Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applySubsts_x3f(v_c_u2082_2922_, v_a_2923_, v_a_2924_, v_a_2925_, v_a_2926_, v_a_2927_, v_a_2928_, v_a_2929_, v_a_2930_, v_a_2931_, v_a_2932_, v_a_2933_);
lean_dec(v_a_2933_);
lean_dec(v_a_2931_);
lean_dec_ref(v_a_2930_);
lean_dec(v_a_2929_);
lean_dec_ref(v_a_2928_);
lean_dec(v_a_2927_);
lean_dec_ref(v_a_2926_);
lean_dec(v_a_2925_);
lean_dec(v_a_2924_);
lean_dec(v_a_2923_);
return v_res_2935_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_modifyAux___at___00Lean_PersistentArray_modify___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert_spec__0_spec__0(lean_object* v_val_2936_, lean_object* v_x_2937_, size_t v_x_2938_, size_t v_x_2939_){
_start:
{
if (lean_obj_tag(v_x_2937_) == 0)
{
lean_object* v_cs_2940_; size_t v_j_2941_; lean_object* v___x_2942_; lean_object* v___x_2943_; uint8_t v___x_2944_; 
v_cs_2940_ = lean_ctor_get(v_x_2937_, 0);
v_j_2941_ = lean_usize_shift_right(v_x_2938_, v_x_2939_);
v___x_2942_ = lean_usize_to_nat(v_j_2941_);
v___x_2943_ = lean_array_get_size(v_cs_2940_);
v___x_2944_ = lean_nat_dec_lt(v___x_2942_, v___x_2943_);
lean_dec(v___x_2942_);
if (v___x_2944_ == 0)
{
lean_dec_ref(v_val_2936_);
return v_x_2937_;
}
else
{
lean_object* v___x_2946_; uint8_t v_isShared_2947_; uint8_t v_isSharedCheck_2962_; 
lean_inc_ref(v_cs_2940_);
v_isSharedCheck_2962_ = !lean_is_exclusive(v_x_2937_);
if (v_isSharedCheck_2962_ == 0)
{
lean_object* v_unused_2963_; 
v_unused_2963_ = lean_ctor_get(v_x_2937_, 0);
lean_dec(v_unused_2963_);
v___x_2946_ = v_x_2937_;
v_isShared_2947_ = v_isSharedCheck_2962_;
goto v_resetjp_2945_;
}
else
{
lean_dec(v_x_2937_);
v___x_2946_ = lean_box(0);
v_isShared_2947_ = v_isSharedCheck_2962_;
goto v_resetjp_2945_;
}
v_resetjp_2945_:
{
size_t v___x_2948_; size_t v___x_2949_; size_t v___x_2950_; size_t v_i_2951_; size_t v___x_2952_; size_t v_shift_2953_; lean_object* v_v_2954_; lean_object* v___x_2955_; lean_object* v_xs_x27_2956_; lean_object* v___x_2957_; lean_object* v___x_2958_; lean_object* v___x_2960_; 
v___x_2948_ = ((size_t)1ULL);
v___x_2949_ = lean_usize_shift_left(v___x_2948_, v_x_2939_);
v___x_2950_ = lean_usize_sub(v___x_2949_, v___x_2948_);
v_i_2951_ = lean_usize_land(v_x_2938_, v___x_2950_);
v___x_2952_ = ((size_t)5ULL);
v_shift_2953_ = lean_usize_sub(v_x_2939_, v___x_2952_);
v_v_2954_ = lean_array_uget(v_cs_2940_, v_j_2941_);
v___x_2955_ = lean_box(0);
v_xs_x27_2956_ = lean_array_uset(v_cs_2940_, v_j_2941_, v___x_2955_);
v___x_2957_ = l_Lean_PersistentArray_modifyAux___at___00Lean_PersistentArray_modify___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert_spec__0_spec__0(v_val_2936_, v_v_2954_, v_i_2951_, v_shift_2953_);
v___x_2958_ = lean_array_uset(v_xs_x27_2956_, v_j_2941_, v___x_2957_);
if (v_isShared_2947_ == 0)
{
lean_ctor_set(v___x_2946_, 0, v___x_2958_);
v___x_2960_ = v___x_2946_;
goto v_reusejp_2959_;
}
else
{
lean_object* v_reuseFailAlloc_2961_; 
v_reuseFailAlloc_2961_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2961_, 0, v___x_2958_);
v___x_2960_ = v_reuseFailAlloc_2961_;
goto v_reusejp_2959_;
}
v_reusejp_2959_:
{
return v___x_2960_;
}
}
}
}
else
{
lean_object* v_vs_2964_; lean_object* v___x_2965_; lean_object* v___x_2966_; uint8_t v___x_2967_; 
v_vs_2964_ = lean_ctor_get(v_x_2937_, 0);
v___x_2965_ = lean_usize_to_nat(v_x_2938_);
v___x_2966_ = lean_array_get_size(v_vs_2964_);
v___x_2967_ = lean_nat_dec_lt(v___x_2965_, v___x_2966_);
lean_dec(v___x_2965_);
if (v___x_2967_ == 0)
{
lean_dec_ref(v_val_2936_);
return v_x_2937_;
}
else
{
lean_object* v___x_2969_; uint8_t v_isShared_2970_; uint8_t v_isSharedCheck_2979_; 
lean_inc_ref(v_vs_2964_);
v_isSharedCheck_2979_ = !lean_is_exclusive(v_x_2937_);
if (v_isSharedCheck_2979_ == 0)
{
lean_object* v_unused_2980_; 
v_unused_2980_ = lean_ctor_get(v_x_2937_, 0);
lean_dec(v_unused_2980_);
v___x_2969_ = v_x_2937_;
v_isShared_2970_ = v_isSharedCheck_2979_;
goto v_resetjp_2968_;
}
else
{
lean_dec(v_x_2937_);
v___x_2969_ = lean_box(0);
v_isShared_2970_ = v_isSharedCheck_2979_;
goto v_resetjp_2968_;
}
v_resetjp_2968_:
{
lean_object* v_v_2971_; lean_object* v___x_2972_; lean_object* v_xs_x27_2973_; lean_object* v___x_2974_; lean_object* v___x_2975_; lean_object* v___x_2977_; 
v_v_2971_ = lean_array_uget(v_vs_2964_, v_x_2938_);
v___x_2972_ = lean_box(0);
v_xs_x27_2973_ = lean_array_uset(v_vs_2964_, v_x_2938_, v___x_2972_);
v___x_2974_ = l_Lean_PersistentArray_push___redArg(v_v_2971_, v_val_2936_);
v___x_2975_ = lean_array_uset(v_xs_x27_2973_, v_x_2938_, v___x_2974_);
if (v_isShared_2970_ == 0)
{
lean_ctor_set(v___x_2969_, 0, v___x_2975_);
v___x_2977_ = v___x_2969_;
goto v_reusejp_2976_;
}
else
{
lean_object* v_reuseFailAlloc_2978_; 
v_reuseFailAlloc_2978_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2978_, 0, v___x_2975_);
v___x_2977_ = v_reuseFailAlloc_2978_;
goto v_reusejp_2976_;
}
v_reusejp_2976_:
{
return v___x_2977_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_modifyAux___at___00Lean_PersistentArray_modify___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert_spec__0_spec__0___boxed(lean_object* v_val_2981_, lean_object* v_x_2982_, lean_object* v_x_2983_, lean_object* v_x_2984_){
_start:
{
size_t v_x_41338__boxed_2985_; size_t v_x_41339__boxed_2986_; lean_object* v_res_2987_; 
v_x_41338__boxed_2985_ = lean_unbox_usize(v_x_2983_);
lean_dec(v_x_2983_);
v_x_41339__boxed_2986_ = lean_unbox_usize(v_x_2984_);
lean_dec(v_x_2984_);
v_res_2987_ = l_Lean_PersistentArray_modifyAux___at___00Lean_PersistentArray_modify___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert_spec__0_spec__0(v_val_2981_, v_x_2982_, v_x_41338__boxed_2985_, v_x_41339__boxed_2986_);
return v_res_2987_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_modify___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert_spec__0(lean_object* v_val_2988_, lean_object* v_t_2989_, lean_object* v_i_2990_){
_start:
{
lean_object* v_root_2991_; lean_object* v_tail_2992_; lean_object* v_size_2993_; size_t v_shift_2994_; lean_object* v_tailOff_2995_; lean_object* v___x_2997_; uint8_t v_isShared_2998_; uint8_t v_isSharedCheck_3019_; 
v_root_2991_ = lean_ctor_get(v_t_2989_, 0);
v_tail_2992_ = lean_ctor_get(v_t_2989_, 1);
v_size_2993_ = lean_ctor_get(v_t_2989_, 2);
v_shift_2994_ = lean_ctor_get_usize(v_t_2989_, 4);
v_tailOff_2995_ = lean_ctor_get(v_t_2989_, 3);
v_isSharedCheck_3019_ = !lean_is_exclusive(v_t_2989_);
if (v_isSharedCheck_3019_ == 0)
{
v___x_2997_ = v_t_2989_;
v_isShared_2998_ = v_isSharedCheck_3019_;
goto v_resetjp_2996_;
}
else
{
lean_inc(v_tailOff_2995_);
lean_inc(v_size_2993_);
lean_inc(v_tail_2992_);
lean_inc(v_root_2991_);
lean_dec(v_t_2989_);
v___x_2997_ = lean_box(0);
v_isShared_2998_ = v_isSharedCheck_3019_;
goto v_resetjp_2996_;
}
v_resetjp_2996_:
{
uint8_t v___x_2999_; 
v___x_2999_ = lean_nat_dec_le(v_tailOff_2995_, v_i_2990_);
if (v___x_2999_ == 0)
{
size_t v___x_3000_; lean_object* v___x_3001_; lean_object* v___x_3003_; 
v___x_3000_ = lean_usize_of_nat(v_i_2990_);
v___x_3001_ = l_Lean_PersistentArray_modifyAux___at___00Lean_PersistentArray_modify___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert_spec__0_spec__0(v_val_2988_, v_root_2991_, v___x_3000_, v_shift_2994_);
if (v_isShared_2998_ == 0)
{
lean_ctor_set(v___x_2997_, 0, v___x_3001_);
v___x_3003_ = v___x_2997_;
goto v_reusejp_3002_;
}
else
{
lean_object* v_reuseFailAlloc_3004_; 
v_reuseFailAlloc_3004_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v_reuseFailAlloc_3004_, 0, v___x_3001_);
lean_ctor_set(v_reuseFailAlloc_3004_, 1, v_tail_2992_);
lean_ctor_set(v_reuseFailAlloc_3004_, 2, v_size_2993_);
lean_ctor_set(v_reuseFailAlloc_3004_, 3, v_tailOff_2995_);
lean_ctor_set_usize(v_reuseFailAlloc_3004_, 4, v_shift_2994_);
v___x_3003_ = v_reuseFailAlloc_3004_;
goto v_reusejp_3002_;
}
v_reusejp_3002_:
{
return v___x_3003_;
}
}
else
{
lean_object* v___x_3005_; lean_object* v___x_3006_; uint8_t v___x_3007_; 
v___x_3005_ = lean_nat_sub(v_i_2990_, v_tailOff_2995_);
v___x_3006_ = lean_array_get_size(v_tail_2992_);
v___x_3007_ = lean_nat_dec_lt(v___x_3005_, v___x_3006_);
if (v___x_3007_ == 0)
{
lean_object* v___x_3009_; 
lean_dec(v___x_3005_);
lean_dec_ref(v_val_2988_);
if (v_isShared_2998_ == 0)
{
v___x_3009_ = v___x_2997_;
goto v_reusejp_3008_;
}
else
{
lean_object* v_reuseFailAlloc_3010_; 
v_reuseFailAlloc_3010_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v_reuseFailAlloc_3010_, 0, v_root_2991_);
lean_ctor_set(v_reuseFailAlloc_3010_, 1, v_tail_2992_);
lean_ctor_set(v_reuseFailAlloc_3010_, 2, v_size_2993_);
lean_ctor_set(v_reuseFailAlloc_3010_, 3, v_tailOff_2995_);
lean_ctor_set_usize(v_reuseFailAlloc_3010_, 4, v_shift_2994_);
v___x_3009_ = v_reuseFailAlloc_3010_;
goto v_reusejp_3008_;
}
v_reusejp_3008_:
{
return v___x_3009_;
}
}
else
{
lean_object* v_v_3011_; lean_object* v___x_3012_; lean_object* v_xs_x27_3013_; lean_object* v___x_3014_; lean_object* v___x_3015_; lean_object* v___x_3017_; 
v_v_3011_ = lean_array_fget(v_tail_2992_, v___x_3005_);
v___x_3012_ = lean_box(0);
v_xs_x27_3013_ = lean_array_fset(v_tail_2992_, v___x_3005_, v___x_3012_);
v___x_3014_ = l_Lean_PersistentArray_push___redArg(v_v_3011_, v_val_2988_);
v___x_3015_ = lean_array_fset(v_xs_x27_3013_, v___x_3005_, v___x_3014_);
lean_dec(v___x_3005_);
if (v_isShared_2998_ == 0)
{
lean_ctor_set(v___x_2997_, 1, v___x_3015_);
v___x_3017_ = v___x_2997_;
goto v_reusejp_3016_;
}
else
{
lean_object* v_reuseFailAlloc_3018_; 
v_reuseFailAlloc_3018_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v_reuseFailAlloc_3018_, 0, v_root_2991_);
lean_ctor_set(v_reuseFailAlloc_3018_, 1, v___x_3015_);
lean_ctor_set(v_reuseFailAlloc_3018_, 2, v_size_2993_);
lean_ctor_set(v_reuseFailAlloc_3018_, 3, v_tailOff_2995_);
lean_ctor_set_usize(v_reuseFailAlloc_3018_, 4, v_shift_2994_);
v___x_3017_ = v_reuseFailAlloc_3018_;
goto v_reusejp_3016_;
}
v_reusejp_3016_:
{
return v___x_3017_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_modify___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert_spec__0___boxed(lean_object* v_val_3020_, lean_object* v_t_3021_, lean_object* v_i_3022_){
_start:
{
lean_object* v_res_3023_; 
v_res_3023_ = l_Lean_PersistentArray_modify___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert_spec__0(v_val_3020_, v_t_3021_, v_i_3022_);
lean_dec(v_i_3022_);
return v_res_3023_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___lam__0(lean_object* v___y_3024_, lean_object* v_val_3025_, lean_object* v_v_3026_, lean_object* v_s_3027_){
_start:
{
lean_object* v_structs_3028_; lean_object* v_typeIdOf_3029_; lean_object* v_exprToStructId_3030_; lean_object* v_exprToStructIdEntries_3031_; lean_object* v_forbiddenNatModules_3032_; lean_object* v_natStructs_3033_; lean_object* v_natTypeIdOf_3034_; lean_object* v_exprToNatStructId_3035_; lean_object* v___x_3036_; uint8_t v___x_3037_; 
v_structs_3028_ = lean_ctor_get(v_s_3027_, 0);
v_typeIdOf_3029_ = lean_ctor_get(v_s_3027_, 1);
v_exprToStructId_3030_ = lean_ctor_get(v_s_3027_, 2);
v_exprToStructIdEntries_3031_ = lean_ctor_get(v_s_3027_, 3);
v_forbiddenNatModules_3032_ = lean_ctor_get(v_s_3027_, 4);
v_natStructs_3033_ = lean_ctor_get(v_s_3027_, 5);
v_natTypeIdOf_3034_ = lean_ctor_get(v_s_3027_, 6);
v_exprToNatStructId_3035_ = lean_ctor_get(v_s_3027_, 7);
v___x_3036_ = lean_array_get_size(v_structs_3028_);
v___x_3037_ = lean_nat_dec_lt(v___y_3024_, v___x_3036_);
if (v___x_3037_ == 0)
{
lean_dec_ref(v_val_3025_);
return v_s_3027_;
}
else
{
lean_object* v___x_3039_; uint8_t v_isShared_3040_; uint8_t v_isSharedCheck_3099_; 
lean_inc_ref(v_exprToNatStructId_3035_);
lean_inc_ref(v_natTypeIdOf_3034_);
lean_inc_ref(v_natStructs_3033_);
lean_inc_ref(v_forbiddenNatModules_3032_);
lean_inc_ref(v_exprToStructIdEntries_3031_);
lean_inc_ref(v_exprToStructId_3030_);
lean_inc_ref(v_typeIdOf_3029_);
lean_inc_ref(v_structs_3028_);
v_isSharedCheck_3099_ = !lean_is_exclusive(v_s_3027_);
if (v_isSharedCheck_3099_ == 0)
{
lean_object* v_unused_3100_; lean_object* v_unused_3101_; lean_object* v_unused_3102_; lean_object* v_unused_3103_; lean_object* v_unused_3104_; lean_object* v_unused_3105_; lean_object* v_unused_3106_; lean_object* v_unused_3107_; 
v_unused_3100_ = lean_ctor_get(v_s_3027_, 7);
lean_dec(v_unused_3100_);
v_unused_3101_ = lean_ctor_get(v_s_3027_, 6);
lean_dec(v_unused_3101_);
v_unused_3102_ = lean_ctor_get(v_s_3027_, 5);
lean_dec(v_unused_3102_);
v_unused_3103_ = lean_ctor_get(v_s_3027_, 4);
lean_dec(v_unused_3103_);
v_unused_3104_ = lean_ctor_get(v_s_3027_, 3);
lean_dec(v_unused_3104_);
v_unused_3105_ = lean_ctor_get(v_s_3027_, 2);
lean_dec(v_unused_3105_);
v_unused_3106_ = lean_ctor_get(v_s_3027_, 1);
lean_dec(v_unused_3106_);
v_unused_3107_ = lean_ctor_get(v_s_3027_, 0);
lean_dec(v_unused_3107_);
v___x_3039_ = v_s_3027_;
v_isShared_3040_ = v_isSharedCheck_3099_;
goto v_resetjp_3038_;
}
else
{
lean_dec(v_s_3027_);
v___x_3039_ = lean_box(0);
v_isShared_3040_ = v_isSharedCheck_3099_;
goto v_resetjp_3038_;
}
v_resetjp_3038_:
{
lean_object* v_v_3041_; lean_object* v_id_3042_; lean_object* v_ringId_x3f_3043_; lean_object* v_type_3044_; lean_object* v_u_3045_; lean_object* v_intModuleInst_3046_; lean_object* v_leInst_x3f_3047_; lean_object* v_ltInst_x3f_3048_; lean_object* v_lawfulOrderLTInst_x3f_3049_; lean_object* v_isPreorderInst_x3f_3050_; lean_object* v_orderedAddInst_x3f_3051_; lean_object* v_isLinearInst_x3f_3052_; lean_object* v_noNatDivInst_x3f_3053_; lean_object* v_ringInst_x3f_3054_; lean_object* v_commRingInst_x3f_3055_; lean_object* v_orderedRingInst_x3f_3056_; lean_object* v_fieldInst_x3f_3057_; lean_object* v_charInst_x3f_3058_; lean_object* v_zero_3059_; lean_object* v_ofNatZero_3060_; lean_object* v_one_x3f_3061_; lean_object* v_leFn_x3f_3062_; lean_object* v_ltFn_x3f_3063_; lean_object* v_addFn_3064_; lean_object* v_zsmulFn_3065_; lean_object* v_nsmulFn_3066_; lean_object* v_zsmulFn_x3f_3067_; lean_object* v_nsmulFn_x3f_3068_; lean_object* v_homomulFn_x3f_3069_; lean_object* v_subFn_3070_; lean_object* v_negFn_3071_; lean_object* v_vars_3072_; lean_object* v_varMap_3073_; lean_object* v_lowers_3074_; lean_object* v_uppers_3075_; lean_object* v_diseqs_3076_; lean_object* v_assignment_3077_; uint8_t v_caseSplits_3078_; lean_object* v_conflict_x3f_3079_; lean_object* v_diseqSplits_3080_; lean_object* v_elimEqs_3081_; lean_object* v_elimStack_3082_; lean_object* v_occurs_3083_; lean_object* v_ignored_3084_; lean_object* v___x_3086_; uint8_t v_isShared_3087_; uint8_t v_isSharedCheck_3098_; 
v_v_3041_ = lean_array_fget(v_structs_3028_, v___y_3024_);
v_id_3042_ = lean_ctor_get(v_v_3041_, 0);
v_ringId_x3f_3043_ = lean_ctor_get(v_v_3041_, 1);
v_type_3044_ = lean_ctor_get(v_v_3041_, 2);
v_u_3045_ = lean_ctor_get(v_v_3041_, 3);
v_intModuleInst_3046_ = lean_ctor_get(v_v_3041_, 4);
v_leInst_x3f_3047_ = lean_ctor_get(v_v_3041_, 5);
v_ltInst_x3f_3048_ = lean_ctor_get(v_v_3041_, 6);
v_lawfulOrderLTInst_x3f_3049_ = lean_ctor_get(v_v_3041_, 7);
v_isPreorderInst_x3f_3050_ = lean_ctor_get(v_v_3041_, 8);
v_orderedAddInst_x3f_3051_ = lean_ctor_get(v_v_3041_, 9);
v_isLinearInst_x3f_3052_ = lean_ctor_get(v_v_3041_, 10);
v_noNatDivInst_x3f_3053_ = lean_ctor_get(v_v_3041_, 11);
v_ringInst_x3f_3054_ = lean_ctor_get(v_v_3041_, 12);
v_commRingInst_x3f_3055_ = lean_ctor_get(v_v_3041_, 13);
v_orderedRingInst_x3f_3056_ = lean_ctor_get(v_v_3041_, 14);
v_fieldInst_x3f_3057_ = lean_ctor_get(v_v_3041_, 15);
v_charInst_x3f_3058_ = lean_ctor_get(v_v_3041_, 16);
v_zero_3059_ = lean_ctor_get(v_v_3041_, 17);
v_ofNatZero_3060_ = lean_ctor_get(v_v_3041_, 18);
v_one_x3f_3061_ = lean_ctor_get(v_v_3041_, 19);
v_leFn_x3f_3062_ = lean_ctor_get(v_v_3041_, 20);
v_ltFn_x3f_3063_ = lean_ctor_get(v_v_3041_, 21);
v_addFn_3064_ = lean_ctor_get(v_v_3041_, 22);
v_zsmulFn_3065_ = lean_ctor_get(v_v_3041_, 23);
v_nsmulFn_3066_ = lean_ctor_get(v_v_3041_, 24);
v_zsmulFn_x3f_3067_ = lean_ctor_get(v_v_3041_, 25);
v_nsmulFn_x3f_3068_ = lean_ctor_get(v_v_3041_, 26);
v_homomulFn_x3f_3069_ = lean_ctor_get(v_v_3041_, 27);
v_subFn_3070_ = lean_ctor_get(v_v_3041_, 28);
v_negFn_3071_ = lean_ctor_get(v_v_3041_, 29);
v_vars_3072_ = lean_ctor_get(v_v_3041_, 30);
v_varMap_3073_ = lean_ctor_get(v_v_3041_, 31);
v_lowers_3074_ = lean_ctor_get(v_v_3041_, 32);
v_uppers_3075_ = lean_ctor_get(v_v_3041_, 33);
v_diseqs_3076_ = lean_ctor_get(v_v_3041_, 34);
v_assignment_3077_ = lean_ctor_get(v_v_3041_, 35);
v_caseSplits_3078_ = lean_ctor_get_uint8(v_v_3041_, sizeof(void*)*42);
v_conflict_x3f_3079_ = lean_ctor_get(v_v_3041_, 36);
v_diseqSplits_3080_ = lean_ctor_get(v_v_3041_, 37);
v_elimEqs_3081_ = lean_ctor_get(v_v_3041_, 38);
v_elimStack_3082_ = lean_ctor_get(v_v_3041_, 39);
v_occurs_3083_ = lean_ctor_get(v_v_3041_, 40);
v_ignored_3084_ = lean_ctor_get(v_v_3041_, 41);
v_isSharedCheck_3098_ = !lean_is_exclusive(v_v_3041_);
if (v_isSharedCheck_3098_ == 0)
{
v___x_3086_ = v_v_3041_;
v_isShared_3087_ = v_isSharedCheck_3098_;
goto v_resetjp_3085_;
}
else
{
lean_inc(v_ignored_3084_);
lean_inc(v_occurs_3083_);
lean_inc(v_elimStack_3082_);
lean_inc(v_elimEqs_3081_);
lean_inc(v_diseqSplits_3080_);
lean_inc(v_conflict_x3f_3079_);
lean_inc(v_assignment_3077_);
lean_inc(v_diseqs_3076_);
lean_inc(v_uppers_3075_);
lean_inc(v_lowers_3074_);
lean_inc(v_varMap_3073_);
lean_inc(v_vars_3072_);
lean_inc(v_negFn_3071_);
lean_inc(v_subFn_3070_);
lean_inc(v_homomulFn_x3f_3069_);
lean_inc(v_nsmulFn_x3f_3068_);
lean_inc(v_zsmulFn_x3f_3067_);
lean_inc(v_nsmulFn_3066_);
lean_inc(v_zsmulFn_3065_);
lean_inc(v_addFn_3064_);
lean_inc(v_ltFn_x3f_3063_);
lean_inc(v_leFn_x3f_3062_);
lean_inc(v_one_x3f_3061_);
lean_inc(v_ofNatZero_3060_);
lean_inc(v_zero_3059_);
lean_inc(v_charInst_x3f_3058_);
lean_inc(v_fieldInst_x3f_3057_);
lean_inc(v_orderedRingInst_x3f_3056_);
lean_inc(v_commRingInst_x3f_3055_);
lean_inc(v_ringInst_x3f_3054_);
lean_inc(v_noNatDivInst_x3f_3053_);
lean_inc(v_isLinearInst_x3f_3052_);
lean_inc(v_orderedAddInst_x3f_3051_);
lean_inc(v_isPreorderInst_x3f_3050_);
lean_inc(v_lawfulOrderLTInst_x3f_3049_);
lean_inc(v_ltInst_x3f_3048_);
lean_inc(v_leInst_x3f_3047_);
lean_inc(v_intModuleInst_3046_);
lean_inc(v_u_3045_);
lean_inc(v_type_3044_);
lean_inc(v_ringId_x3f_3043_);
lean_inc(v_id_3042_);
lean_dec(v_v_3041_);
v___x_3086_ = lean_box(0);
v_isShared_3087_ = v_isSharedCheck_3098_;
goto v_resetjp_3085_;
}
v_resetjp_3085_:
{
lean_object* v___x_3088_; lean_object* v_xs_x27_3089_; lean_object* v___x_3090_; lean_object* v___x_3092_; 
v___x_3088_ = lean_box(0);
v_xs_x27_3089_ = lean_array_fset(v_structs_3028_, v___y_3024_, v___x_3088_);
v___x_3090_ = l_Lean_PersistentArray_modify___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert_spec__0(v_val_3025_, v_diseqs_3076_, v_v_3026_);
if (v_isShared_3087_ == 0)
{
lean_ctor_set(v___x_3086_, 34, v___x_3090_);
v___x_3092_ = v___x_3086_;
goto v_reusejp_3091_;
}
else
{
lean_object* v_reuseFailAlloc_3097_; 
v_reuseFailAlloc_3097_ = lean_alloc_ctor(0, 42, 1);
lean_ctor_set(v_reuseFailAlloc_3097_, 0, v_id_3042_);
lean_ctor_set(v_reuseFailAlloc_3097_, 1, v_ringId_x3f_3043_);
lean_ctor_set(v_reuseFailAlloc_3097_, 2, v_type_3044_);
lean_ctor_set(v_reuseFailAlloc_3097_, 3, v_u_3045_);
lean_ctor_set(v_reuseFailAlloc_3097_, 4, v_intModuleInst_3046_);
lean_ctor_set(v_reuseFailAlloc_3097_, 5, v_leInst_x3f_3047_);
lean_ctor_set(v_reuseFailAlloc_3097_, 6, v_ltInst_x3f_3048_);
lean_ctor_set(v_reuseFailAlloc_3097_, 7, v_lawfulOrderLTInst_x3f_3049_);
lean_ctor_set(v_reuseFailAlloc_3097_, 8, v_isPreorderInst_x3f_3050_);
lean_ctor_set(v_reuseFailAlloc_3097_, 9, v_orderedAddInst_x3f_3051_);
lean_ctor_set(v_reuseFailAlloc_3097_, 10, v_isLinearInst_x3f_3052_);
lean_ctor_set(v_reuseFailAlloc_3097_, 11, v_noNatDivInst_x3f_3053_);
lean_ctor_set(v_reuseFailAlloc_3097_, 12, v_ringInst_x3f_3054_);
lean_ctor_set(v_reuseFailAlloc_3097_, 13, v_commRingInst_x3f_3055_);
lean_ctor_set(v_reuseFailAlloc_3097_, 14, v_orderedRingInst_x3f_3056_);
lean_ctor_set(v_reuseFailAlloc_3097_, 15, v_fieldInst_x3f_3057_);
lean_ctor_set(v_reuseFailAlloc_3097_, 16, v_charInst_x3f_3058_);
lean_ctor_set(v_reuseFailAlloc_3097_, 17, v_zero_3059_);
lean_ctor_set(v_reuseFailAlloc_3097_, 18, v_ofNatZero_3060_);
lean_ctor_set(v_reuseFailAlloc_3097_, 19, v_one_x3f_3061_);
lean_ctor_set(v_reuseFailAlloc_3097_, 20, v_leFn_x3f_3062_);
lean_ctor_set(v_reuseFailAlloc_3097_, 21, v_ltFn_x3f_3063_);
lean_ctor_set(v_reuseFailAlloc_3097_, 22, v_addFn_3064_);
lean_ctor_set(v_reuseFailAlloc_3097_, 23, v_zsmulFn_3065_);
lean_ctor_set(v_reuseFailAlloc_3097_, 24, v_nsmulFn_3066_);
lean_ctor_set(v_reuseFailAlloc_3097_, 25, v_zsmulFn_x3f_3067_);
lean_ctor_set(v_reuseFailAlloc_3097_, 26, v_nsmulFn_x3f_3068_);
lean_ctor_set(v_reuseFailAlloc_3097_, 27, v_homomulFn_x3f_3069_);
lean_ctor_set(v_reuseFailAlloc_3097_, 28, v_subFn_3070_);
lean_ctor_set(v_reuseFailAlloc_3097_, 29, v_negFn_3071_);
lean_ctor_set(v_reuseFailAlloc_3097_, 30, v_vars_3072_);
lean_ctor_set(v_reuseFailAlloc_3097_, 31, v_varMap_3073_);
lean_ctor_set(v_reuseFailAlloc_3097_, 32, v_lowers_3074_);
lean_ctor_set(v_reuseFailAlloc_3097_, 33, v_uppers_3075_);
lean_ctor_set(v_reuseFailAlloc_3097_, 34, v___x_3090_);
lean_ctor_set(v_reuseFailAlloc_3097_, 35, v_assignment_3077_);
lean_ctor_set(v_reuseFailAlloc_3097_, 36, v_conflict_x3f_3079_);
lean_ctor_set(v_reuseFailAlloc_3097_, 37, v_diseqSplits_3080_);
lean_ctor_set(v_reuseFailAlloc_3097_, 38, v_elimEqs_3081_);
lean_ctor_set(v_reuseFailAlloc_3097_, 39, v_elimStack_3082_);
lean_ctor_set(v_reuseFailAlloc_3097_, 40, v_occurs_3083_);
lean_ctor_set(v_reuseFailAlloc_3097_, 41, v_ignored_3084_);
lean_ctor_set_uint8(v_reuseFailAlloc_3097_, sizeof(void*)*42, v_caseSplits_3078_);
v___x_3092_ = v_reuseFailAlloc_3097_;
goto v_reusejp_3091_;
}
v_reusejp_3091_:
{
lean_object* v___x_3093_; lean_object* v___x_3095_; 
v___x_3093_ = lean_array_fset(v_xs_x27_3089_, v___y_3024_, v___x_3092_);
if (v_isShared_3040_ == 0)
{
lean_ctor_set(v___x_3039_, 0, v___x_3093_);
v___x_3095_ = v___x_3039_;
goto v_reusejp_3094_;
}
else
{
lean_object* v_reuseFailAlloc_3096_; 
v_reuseFailAlloc_3096_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_reuseFailAlloc_3096_, 0, v___x_3093_);
lean_ctor_set(v_reuseFailAlloc_3096_, 1, v_typeIdOf_3029_);
lean_ctor_set(v_reuseFailAlloc_3096_, 2, v_exprToStructId_3030_);
lean_ctor_set(v_reuseFailAlloc_3096_, 3, v_exprToStructIdEntries_3031_);
lean_ctor_set(v_reuseFailAlloc_3096_, 4, v_forbiddenNatModules_3032_);
lean_ctor_set(v_reuseFailAlloc_3096_, 5, v_natStructs_3033_);
lean_ctor_set(v_reuseFailAlloc_3096_, 6, v_natTypeIdOf_3034_);
lean_ctor_set(v_reuseFailAlloc_3096_, 7, v_exprToNatStructId_3035_);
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
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___lam__0___boxed(lean_object* v___y_3108_, lean_object* v_val_3109_, lean_object* v_v_3110_, lean_object* v_s_3111_){
_start:
{
lean_object* v_res_3112_; 
v_res_3112_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___lam__0(v___y_3108_, v_val_3109_, v_v_3110_, v_s_3111_);
lean_dec(v_v_3110_);
lean_dec(v___y_3108_);
return v_res_3112_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__2(void){
_start:
{
lean_object* v___x_3118_; lean_object* v___x_3119_; lean_object* v___x_3120_; 
v___x_3118_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__1));
v___x_3119_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__6));
v___x_3120_ = l_Lean_Name_append(v___x_3119_, v___x_3118_);
return v___x_3120_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__5(void){
_start:
{
lean_object* v___x_3127_; lean_object* v___x_3128_; lean_object* v___x_3129_; 
v___x_3127_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__4));
v___x_3128_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__6));
v___x_3129_ = l_Lean_Name_append(v___x_3128_, v___x_3127_);
return v___x_3129_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__7(void){
_start:
{
lean_object* v_cls_3134_; lean_object* v___x_3135_; lean_object* v___x_3136_; 
v_cls_3134_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__6));
v___x_3135_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__6));
v___x_3136_ = l_Lean_Name_append(v___x_3135_, v_cls_3134_);
return v___x_3136_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert(lean_object* v_c_3137_, lean_object* v_a_3138_, lean_object* v_a_3139_, lean_object* v_a_3140_, lean_object* v_a_3141_, lean_object* v_a_3142_, lean_object* v_a_3143_, lean_object* v_a_3144_, lean_object* v_a_3145_, lean_object* v_a_3146_, lean_object* v_a_3147_, lean_object* v_a_3148_){
_start:
{
lean_object* v_toCold_3150_; lean_object* v_options_3151_; lean_object* v_inheritedTraceOptions_3152_; uint8_t v_hasTrace_3153_; lean_object* v___y_3155_; lean_object* v___y_3156_; lean_object* v___y_3157_; lean_object* v___y_3158_; lean_object* v___y_3159_; lean_object* v___y_3160_; lean_object* v___y_3161_; lean_object* v___y_3162_; lean_object* v___y_3163_; lean_object* v___y_3164_; lean_object* v___y_3165_; lean_object* v___y_3166_; lean_object* v___y_3167_; lean_object* v___y_3168_; lean_object* v___y_3169_; lean_object* v___y_3170_; lean_object* v___y_3198_; lean_object* v___y_3199_; lean_object* v___y_3200_; lean_object* v___y_3201_; lean_object* v___y_3202_; lean_object* v___y_3203_; lean_object* v___y_3204_; lean_object* v___y_3205_; lean_object* v___y_3206_; lean_object* v___y_3207_; lean_object* v___y_3208_; lean_object* v___y_3209_; lean_object* v___y_3213_; lean_object* v___y_3214_; lean_object* v___y_3215_; lean_object* v___y_3216_; lean_object* v___y_3217_; lean_object* v___y_3218_; lean_object* v___y_3219_; lean_object* v___y_3220_; lean_object* v___y_3221_; lean_object* v___y_3222_; lean_object* v___y_3223_; 
v_toCold_3150_ = lean_ctor_get(v_a_3147_, 0);
v_options_3151_ = lean_ctor_get(v_toCold_3150_, 2);
v_inheritedTraceOptions_3152_ = lean_ctor_get(v_toCold_3150_, 11);
v_hasTrace_3153_ = lean_ctor_get_uint8(v_options_3151_, sizeof(void*)*1);
if (v_hasTrace_3153_ == 0)
{
v___y_3213_ = v_a_3138_;
v___y_3214_ = v_a_3139_;
v___y_3215_ = v_a_3140_;
v___y_3216_ = v_a_3141_;
v___y_3217_ = v_a_3142_;
v___y_3218_ = v_a_3143_;
v___y_3219_ = v_a_3144_;
v___y_3220_ = v_a_3145_;
v___y_3221_ = v_a_3146_;
v___y_3222_ = v_a_3147_;
v___y_3223_ = v_a_3148_;
goto v___jp_3212_;
}
else
{
lean_object* v_cls_3284_; lean_object* v___x_3285_; uint8_t v___x_3286_; 
v_cls_3284_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__6));
v___x_3285_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__7, &l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__7_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__7);
v___x_3286_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_3152_, v_options_3151_, v___x_3285_);
if (v___x_3286_ == 0)
{
v___y_3213_ = v_a_3138_;
v___y_3214_ = v_a_3139_;
v___y_3215_ = v_a_3140_;
v___y_3216_ = v_a_3141_;
v___y_3217_ = v_a_3142_;
v___y_3218_ = v_a_3143_;
v___y_3219_ = v_a_3144_;
v___y_3220_ = v_a_3145_;
v___y_3221_ = v_a_3146_;
v___y_3222_ = v_a_3147_;
v___y_3223_ = v_a_3148_;
goto v___jp_3212_;
}
else
{
lean_object* v___x_3287_; 
v___x_3287_ = l_Lean_Meta_Grind_Arith_Linear_DiseqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f_spec__0(v_c_3137_, v_a_3138_, v_a_3139_, v_a_3140_, v_a_3141_, v_a_3142_, v_a_3143_, v_a_3144_, v_a_3145_, v_a_3146_, v_a_3147_, v_a_3148_);
if (lean_obj_tag(v___x_3287_) == 0)
{
lean_object* v_a_3288_; lean_object* v___x_3289_; lean_object* v___x_3290_; 
v_a_3288_ = lean_ctor_get(v___x_3287_, 0);
lean_inc(v_a_3288_);
lean_dec_ref_known(v___x_3287_, 1);
v___x_3289_ = l_Lean_MessageData_ofExpr(v_a_3288_);
v___x_3290_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__2___redArg(v_cls_3284_, v___x_3289_, v_a_3145_, v_a_3146_, v_a_3147_, v_a_3148_);
if (lean_obj_tag(v___x_3290_) == 0)
{
lean_dec_ref_known(v___x_3290_, 1);
v___y_3213_ = v_a_3138_;
v___y_3214_ = v_a_3139_;
v___y_3215_ = v_a_3140_;
v___y_3216_ = v_a_3141_;
v___y_3217_ = v_a_3142_;
v___y_3218_ = v_a_3143_;
v___y_3219_ = v_a_3144_;
v___y_3220_ = v_a_3145_;
v___y_3221_ = v_a_3146_;
v___y_3222_ = v_a_3147_;
v___y_3223_ = v_a_3148_;
goto v___jp_3212_;
}
else
{
lean_dec_ref(v_c_3137_);
return v___x_3290_;
}
}
else
{
lean_object* v_a_3291_; lean_object* v___x_3293_; uint8_t v_isShared_3294_; uint8_t v_isSharedCheck_3298_; 
lean_dec_ref(v_c_3137_);
v_a_3291_ = lean_ctor_get(v___x_3287_, 0);
v_isSharedCheck_3298_ = !lean_is_exclusive(v___x_3287_);
if (v_isSharedCheck_3298_ == 0)
{
v___x_3293_ = v___x_3287_;
v_isShared_3294_ = v_isSharedCheck_3298_;
goto v_resetjp_3292_;
}
else
{
lean_inc(v_a_3291_);
lean_dec(v___x_3287_);
v___x_3293_ = lean_box(0);
v_isShared_3294_ = v_isSharedCheck_3298_;
goto v_resetjp_3292_;
}
v_resetjp_3292_:
{
lean_object* v___x_3296_; 
if (v_isShared_3294_ == 0)
{
v___x_3296_ = v___x_3293_;
goto v_reusejp_3295_;
}
else
{
lean_object* v_reuseFailAlloc_3297_; 
v_reuseFailAlloc_3297_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3297_, 0, v_a_3291_);
v___x_3296_ = v_reuseFailAlloc_3297_;
goto v_reusejp_3295_;
}
v_reusejp_3295_:
{
return v___x_3296_;
}
}
}
}
}
v___jp_3154_:
{
lean_object* v___f_3171_; lean_object* v___x_3172_; 
lean_inc(v___y_3160_);
v___f_3171_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___lam__0___boxed), 4, 3);
lean_closure_set(v___f_3171_, 0, v___y_3160_);
lean_closure_set(v___f_3171_, 1, v___y_3156_);
lean_closure_set(v___f_3171_, 2, v___y_3155_);
v___x_3172_ = l_Lean_Grind_Linarith_Poly_updateOccs(v___y_3159_, v___y_3160_, v___y_3161_, v___y_3162_, v___y_3163_, v___y_3164_, v___y_3165_, v___y_3166_, v___y_3167_, v___y_3168_, v___y_3169_, v___y_3170_);
if (lean_obj_tag(v___x_3172_) == 0)
{
lean_object* v___x_3173_; lean_object* v___x_3174_; 
lean_dec_ref_known(v___x_3172_, 1);
v___x_3173_ = l_Lean_Meta_Grind_Arith_Linear_linearExt;
v___x_3174_ = l___private_Lean_Meta_Tactic_Grind_Types_0__Lean_Meta_Grind_SolverExtension_modifyStateImpl___redArg(v___x_3173_, v___f_3171_, v___y_3161_);
if (lean_obj_tag(v___x_3174_) == 0)
{
lean_object* v___x_3175_; 
lean_dec_ref_known(v___x_3174_, 1);
v___x_3175_ = l_Lean_Meta_Grind_Arith_Linear_DiseqCnstr_satisfied(v___y_3158_, v___y_3160_, v___y_3161_, v___y_3162_, v___y_3163_, v___y_3164_, v___y_3165_, v___y_3166_, v___y_3167_, v___y_3168_, v___y_3169_, v___y_3170_);
if (lean_obj_tag(v___x_3175_) == 0)
{
lean_object* v_a_3176_; lean_object* v___x_3178_; uint8_t v_isShared_3179_; uint8_t v_isSharedCheck_3188_; 
v_a_3176_ = lean_ctor_get(v___x_3175_, 0);
v_isSharedCheck_3188_ = !lean_is_exclusive(v___x_3175_);
if (v_isSharedCheck_3188_ == 0)
{
v___x_3178_ = v___x_3175_;
v_isShared_3179_ = v_isSharedCheck_3188_;
goto v_resetjp_3177_;
}
else
{
lean_inc(v_a_3176_);
lean_dec(v___x_3175_);
v___x_3178_ = lean_box(0);
v_isShared_3179_ = v_isSharedCheck_3188_;
goto v_resetjp_3177_;
}
v_resetjp_3177_:
{
uint8_t v___x_3180_; uint8_t v___x_3181_; uint8_t v___x_3182_; 
v___x_3180_ = 0;
v___x_3181_ = lean_unbox(v_a_3176_);
lean_dec(v_a_3176_);
v___x_3182_ = l_Lean_instBEqLBool_beq(v___x_3181_, v___x_3180_);
if (v___x_3182_ == 0)
{
lean_object* v___x_3183_; lean_object* v___x_3185_; 
lean_dec(v___y_3157_);
v___x_3183_ = lean_box(0);
if (v_isShared_3179_ == 0)
{
lean_ctor_set(v___x_3178_, 0, v___x_3183_);
v___x_3185_ = v___x_3178_;
goto v_reusejp_3184_;
}
else
{
lean_object* v_reuseFailAlloc_3186_; 
v_reuseFailAlloc_3186_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3186_, 0, v___x_3183_);
v___x_3185_ = v_reuseFailAlloc_3186_;
goto v_reusejp_3184_;
}
v_reusejp_3184_:
{
return v___x_3185_;
}
}
else
{
lean_object* v___x_3187_; 
lean_del_object(v___x_3178_);
v___x_3187_ = l_Lean_Meta_Grind_Arith_Linear_resetAssignmentFrom___redArg(v___y_3157_, v___y_3160_, v___y_3161_);
return v___x_3187_;
}
}
}
else
{
lean_object* v_a_3189_; lean_object* v___x_3191_; uint8_t v_isShared_3192_; uint8_t v_isSharedCheck_3196_; 
lean_dec(v___y_3157_);
v_a_3189_ = lean_ctor_get(v___x_3175_, 0);
v_isSharedCheck_3196_ = !lean_is_exclusive(v___x_3175_);
if (v_isSharedCheck_3196_ == 0)
{
v___x_3191_ = v___x_3175_;
v_isShared_3192_ = v_isSharedCheck_3196_;
goto v_resetjp_3190_;
}
else
{
lean_inc(v_a_3189_);
lean_dec(v___x_3175_);
v___x_3191_ = lean_box(0);
v_isShared_3192_ = v_isSharedCheck_3196_;
goto v_resetjp_3190_;
}
v_resetjp_3190_:
{
lean_object* v___x_3194_; 
if (v_isShared_3192_ == 0)
{
v___x_3194_ = v___x_3191_;
goto v_reusejp_3193_;
}
else
{
lean_object* v_reuseFailAlloc_3195_; 
v_reuseFailAlloc_3195_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3195_, 0, v_a_3189_);
v___x_3194_ = v_reuseFailAlloc_3195_;
goto v_reusejp_3193_;
}
v_reusejp_3193_:
{
return v___x_3194_;
}
}
}
}
else
{
lean_dec_ref(v___y_3158_);
lean_dec(v___y_3157_);
return v___x_3174_;
}
}
else
{
lean_dec_ref(v___f_3171_);
lean_dec_ref(v___y_3158_);
lean_dec(v___y_3157_);
return v___x_3172_;
}
}
v___jp_3197_:
{
lean_object* v___x_3210_; lean_object* v___x_3211_; 
v___x_3210_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3210_, 0, v___y_3198_);
v___x_3211_ = l_Lean_Meta_Grind_Arith_Linear_setInconsistent(v___x_3210_, v___y_3199_, v___y_3200_, v___y_3201_, v___y_3202_, v___y_3203_, v___y_3204_, v___y_3205_, v___y_3206_, v___y_3207_, v___y_3208_, v___y_3209_);
return v___x_3211_;
}
v___jp_3212_:
{
lean_object* v___x_3224_; 
lean_inc_ref(v___y_3222_);
v___x_3224_ = l_Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applySubsts_x3f(v_c_3137_, v___y_3213_, v___y_3214_, v___y_3215_, v___y_3216_, v___y_3217_, v___y_3218_, v___y_3219_, v___y_3220_, v___y_3221_, v___y_3222_, v___y_3223_);
if (lean_obj_tag(v___x_3224_) == 0)
{
lean_object* v_a_3225_; lean_object* v___x_3227_; uint8_t v_isShared_3228_; uint8_t v_isSharedCheck_3275_; 
v_a_3225_ = lean_ctor_get(v___x_3224_, 0);
v_isSharedCheck_3275_ = !lean_is_exclusive(v___x_3224_);
if (v_isSharedCheck_3275_ == 0)
{
v___x_3227_ = v___x_3224_;
v_isShared_3228_ = v_isSharedCheck_3275_;
goto v_resetjp_3226_;
}
else
{
lean_inc(v_a_3225_);
lean_dec(v___x_3224_);
v___x_3227_ = lean_box(0);
v_isShared_3228_ = v_isSharedCheck_3275_;
goto v_resetjp_3226_;
}
v_resetjp_3226_:
{
if (lean_obj_tag(v_a_3225_) == 1)
{
lean_object* v_val_3229_; lean_object* v_p_3230_; 
lean_del_object(v___x_3227_);
v_val_3229_ = lean_ctor_get(v_a_3225_, 0);
lean_inc(v_val_3229_);
lean_dec_ref_known(v_a_3225_, 1);
v_p_3230_ = lean_ctor_get(v_val_3229_, 0);
if (lean_obj_tag(v_p_3230_) == 0)
{
lean_object* v_toCold_3231_; lean_object* v_options_3232_; uint8_t v_hasTrace_3233_; 
v_toCold_3231_ = lean_ctor_get(v___y_3222_, 0);
v_options_3232_ = lean_ctor_get(v_toCold_3231_, 2);
v_hasTrace_3233_ = lean_ctor_get_uint8(v_options_3232_, sizeof(void*)*1);
if (v_hasTrace_3233_ == 0)
{
v___y_3198_ = v_val_3229_;
v___y_3199_ = v___y_3213_;
v___y_3200_ = v___y_3214_;
v___y_3201_ = v___y_3215_;
v___y_3202_ = v___y_3216_;
v___y_3203_ = v___y_3217_;
v___y_3204_ = v___y_3218_;
v___y_3205_ = v___y_3219_;
v___y_3206_ = v___y_3220_;
v___y_3207_ = v___y_3221_;
v___y_3208_ = v___y_3222_;
v___y_3209_ = v___y_3223_;
goto v___jp_3197_;
}
else
{
lean_object* v_inheritedTraceOptions_3234_; lean_object* v___x_3235_; lean_object* v___x_3236_; uint8_t v___x_3237_; 
v_inheritedTraceOptions_3234_ = lean_ctor_get(v_toCold_3231_, 11);
v___x_3235_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__1));
v___x_3236_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__2, &l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__2_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__2);
v___x_3237_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_3234_, v_options_3232_, v___x_3236_);
if (v___x_3237_ == 0)
{
v___y_3198_ = v_val_3229_;
v___y_3199_ = v___y_3213_;
v___y_3200_ = v___y_3214_;
v___y_3201_ = v___y_3215_;
v___y_3202_ = v___y_3216_;
v___y_3203_ = v___y_3217_;
v___y_3204_ = v___y_3218_;
v___y_3205_ = v___y_3219_;
v___y_3206_ = v___y_3220_;
v___y_3207_ = v___y_3221_;
v___y_3208_ = v___y_3222_;
v___y_3209_ = v___y_3223_;
goto v___jp_3197_;
}
else
{
lean_object* v___x_3238_; 
v___x_3238_ = l_Lean_Meta_Grind_Arith_Linear_DiseqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f_spec__0(v_val_3229_, v___y_3213_, v___y_3214_, v___y_3215_, v___y_3216_, v___y_3217_, v___y_3218_, v___y_3219_, v___y_3220_, v___y_3221_, v___y_3222_, v___y_3223_);
if (lean_obj_tag(v___x_3238_) == 0)
{
lean_object* v_a_3239_; lean_object* v___x_3240_; lean_object* v___x_3241_; 
v_a_3239_ = lean_ctor_get(v___x_3238_, 0);
lean_inc(v_a_3239_);
lean_dec_ref_known(v___x_3238_, 1);
v___x_3240_ = l_Lean_MessageData_ofExpr(v_a_3239_);
v___x_3241_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__2___redArg(v___x_3235_, v___x_3240_, v___y_3220_, v___y_3221_, v___y_3222_, v___y_3223_);
if (lean_obj_tag(v___x_3241_) == 0)
{
lean_dec_ref_known(v___x_3241_, 1);
v___y_3198_ = v_val_3229_;
v___y_3199_ = v___y_3213_;
v___y_3200_ = v___y_3214_;
v___y_3201_ = v___y_3215_;
v___y_3202_ = v___y_3216_;
v___y_3203_ = v___y_3217_;
v___y_3204_ = v___y_3218_;
v___y_3205_ = v___y_3219_;
v___y_3206_ = v___y_3220_;
v___y_3207_ = v___y_3221_;
v___y_3208_ = v___y_3222_;
v___y_3209_ = v___y_3223_;
goto v___jp_3197_;
}
else
{
lean_dec(v_val_3229_);
return v___x_3241_;
}
}
else
{
lean_object* v_a_3242_; lean_object* v___x_3244_; uint8_t v_isShared_3245_; uint8_t v_isSharedCheck_3249_; 
lean_dec(v_val_3229_);
v_a_3242_ = lean_ctor_get(v___x_3238_, 0);
v_isSharedCheck_3249_ = !lean_is_exclusive(v___x_3238_);
if (v_isSharedCheck_3249_ == 0)
{
v___x_3244_ = v___x_3238_;
v_isShared_3245_ = v_isSharedCheck_3249_;
goto v_resetjp_3243_;
}
else
{
lean_inc(v_a_3242_);
lean_dec(v___x_3238_);
v___x_3244_ = lean_box(0);
v_isShared_3245_ = v_isSharedCheck_3249_;
goto v_resetjp_3243_;
}
v_resetjp_3243_:
{
lean_object* v___x_3247_; 
if (v_isShared_3245_ == 0)
{
v___x_3247_ = v___x_3244_;
goto v_reusejp_3246_;
}
else
{
lean_object* v_reuseFailAlloc_3248_; 
v_reuseFailAlloc_3248_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3248_, 0, v_a_3242_);
v___x_3247_ = v_reuseFailAlloc_3248_;
goto v_reusejp_3246_;
}
v_reusejp_3246_:
{
return v___x_3247_;
}
}
}
}
}
}
else
{
lean_object* v_toCold_3250_; lean_object* v_options_3251_; uint8_t v_hasTrace_3252_; 
lean_inc_ref(v_p_3230_);
v_toCold_3250_ = lean_ctor_get(v___y_3222_, 0);
v_options_3251_ = lean_ctor_get(v_toCold_3250_, 2);
v_hasTrace_3252_ = lean_ctor_get_uint8(v_options_3251_, sizeof(void*)*1);
if (v_hasTrace_3252_ == 0)
{
lean_object* v_v_3253_; 
v_v_3253_ = lean_ctor_get(v_p_3230_, 1);
lean_inc_n(v_v_3253_, 2);
lean_inc(v_val_3229_);
v___y_3155_ = v_v_3253_;
v___y_3156_ = v_val_3229_;
v___y_3157_ = v_v_3253_;
v___y_3158_ = v_val_3229_;
v___y_3159_ = v_p_3230_;
v___y_3160_ = v___y_3213_;
v___y_3161_ = v___y_3214_;
v___y_3162_ = v___y_3215_;
v___y_3163_ = v___y_3216_;
v___y_3164_ = v___y_3217_;
v___y_3165_ = v___y_3218_;
v___y_3166_ = v___y_3219_;
v___y_3167_ = v___y_3220_;
v___y_3168_ = v___y_3221_;
v___y_3169_ = v___y_3222_;
v___y_3170_ = v___y_3223_;
goto v___jp_3154_;
}
else
{
lean_object* v_v_3254_; lean_object* v_inheritedTraceOptions_3255_; lean_object* v___x_3256_; lean_object* v___x_3257_; uint8_t v___x_3258_; 
v_v_3254_ = lean_ctor_get(v_p_3230_, 1);
lean_inc(v_v_3254_);
v_inheritedTraceOptions_3255_ = lean_ctor_get(v_toCold_3250_, 11);
v___x_3256_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__4));
v___x_3257_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__5, &l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__5_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__5);
v___x_3258_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_3255_, v_options_3251_, v___x_3257_);
if (v___x_3258_ == 0)
{
lean_inc(v_val_3229_);
lean_inc(v_v_3254_);
v___y_3155_ = v_v_3254_;
v___y_3156_ = v_val_3229_;
v___y_3157_ = v_v_3254_;
v___y_3158_ = v_val_3229_;
v___y_3159_ = v_p_3230_;
v___y_3160_ = v___y_3213_;
v___y_3161_ = v___y_3214_;
v___y_3162_ = v___y_3215_;
v___y_3163_ = v___y_3216_;
v___y_3164_ = v___y_3217_;
v___y_3165_ = v___y_3218_;
v___y_3166_ = v___y_3219_;
v___y_3167_ = v___y_3220_;
v___y_3168_ = v___y_3221_;
v___y_3169_ = v___y_3222_;
v___y_3170_ = v___y_3223_;
goto v___jp_3154_;
}
else
{
lean_object* v___x_3259_; 
v___x_3259_ = l_Lean_Meta_Grind_Arith_Linear_DiseqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f_spec__0(v_val_3229_, v___y_3213_, v___y_3214_, v___y_3215_, v___y_3216_, v___y_3217_, v___y_3218_, v___y_3219_, v___y_3220_, v___y_3221_, v___y_3222_, v___y_3223_);
if (lean_obj_tag(v___x_3259_) == 0)
{
lean_object* v_a_3260_; lean_object* v___x_3261_; lean_object* v___x_3262_; 
v_a_3260_ = lean_ctor_get(v___x_3259_, 0);
lean_inc(v_a_3260_);
lean_dec_ref_known(v___x_3259_, 1);
v___x_3261_ = l_Lean_MessageData_ofExpr(v_a_3260_);
v___x_3262_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__2___redArg(v___x_3256_, v___x_3261_, v___y_3220_, v___y_3221_, v___y_3222_, v___y_3223_);
if (lean_obj_tag(v___x_3262_) == 0)
{
lean_dec_ref_known(v___x_3262_, 1);
lean_inc(v_val_3229_);
lean_inc(v_v_3254_);
v___y_3155_ = v_v_3254_;
v___y_3156_ = v_val_3229_;
v___y_3157_ = v_v_3254_;
v___y_3158_ = v_val_3229_;
v___y_3159_ = v_p_3230_;
v___y_3160_ = v___y_3213_;
v___y_3161_ = v___y_3214_;
v___y_3162_ = v___y_3215_;
v___y_3163_ = v___y_3216_;
v___y_3164_ = v___y_3217_;
v___y_3165_ = v___y_3218_;
v___y_3166_ = v___y_3219_;
v___y_3167_ = v___y_3220_;
v___y_3168_ = v___y_3221_;
v___y_3169_ = v___y_3222_;
v___y_3170_ = v___y_3223_;
goto v___jp_3154_;
}
else
{
lean_dec(v_v_3254_);
lean_dec_ref_known(v_p_3230_, 3);
lean_dec(v_val_3229_);
return v___x_3262_;
}
}
else
{
lean_object* v_a_3263_; lean_object* v___x_3265_; uint8_t v_isShared_3266_; uint8_t v_isSharedCheck_3270_; 
lean_dec(v_v_3254_);
lean_dec_ref_known(v_p_3230_, 3);
lean_dec(v_val_3229_);
v_a_3263_ = lean_ctor_get(v___x_3259_, 0);
v_isSharedCheck_3270_ = !lean_is_exclusive(v___x_3259_);
if (v_isSharedCheck_3270_ == 0)
{
v___x_3265_ = v___x_3259_;
v_isShared_3266_ = v_isSharedCheck_3270_;
goto v_resetjp_3264_;
}
else
{
lean_inc(v_a_3263_);
lean_dec(v___x_3259_);
v___x_3265_ = lean_box(0);
v_isShared_3266_ = v_isSharedCheck_3270_;
goto v_resetjp_3264_;
}
v_resetjp_3264_:
{
lean_object* v___x_3268_; 
if (v_isShared_3266_ == 0)
{
v___x_3268_ = v___x_3265_;
goto v_reusejp_3267_;
}
else
{
lean_object* v_reuseFailAlloc_3269_; 
v_reuseFailAlloc_3269_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3269_, 0, v_a_3263_);
v___x_3268_ = v_reuseFailAlloc_3269_;
goto v_reusejp_3267_;
}
v_reusejp_3267_:
{
return v___x_3268_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_3271_; lean_object* v___x_3273_; 
lean_dec(v_a_3225_);
v___x_3271_ = lean_box(0);
if (v_isShared_3228_ == 0)
{
lean_ctor_set(v___x_3227_, 0, v___x_3271_);
v___x_3273_ = v___x_3227_;
goto v_reusejp_3272_;
}
else
{
lean_object* v_reuseFailAlloc_3274_; 
v_reuseFailAlloc_3274_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3274_, 0, v___x_3271_);
v___x_3273_ = v_reuseFailAlloc_3274_;
goto v_reusejp_3272_;
}
v_reusejp_3272_:
{
return v___x_3273_;
}
}
}
}
else
{
lean_object* v_a_3276_; lean_object* v___x_3278_; uint8_t v_isShared_3279_; uint8_t v_isSharedCheck_3283_; 
v_a_3276_ = lean_ctor_get(v___x_3224_, 0);
v_isSharedCheck_3283_ = !lean_is_exclusive(v___x_3224_);
if (v_isSharedCheck_3283_ == 0)
{
v___x_3278_ = v___x_3224_;
v_isShared_3279_ = v_isSharedCheck_3283_;
goto v_resetjp_3277_;
}
else
{
lean_inc(v_a_3276_);
lean_dec(v___x_3224_);
v___x_3278_ = lean_box(0);
v_isShared_3279_ = v_isSharedCheck_3283_;
goto v_resetjp_3277_;
}
v_resetjp_3277_:
{
lean_object* v___x_3281_; 
if (v_isShared_3279_ == 0)
{
v___x_3281_ = v___x_3278_;
goto v_reusejp_3280_;
}
else
{
lean_object* v_reuseFailAlloc_3282_; 
v_reuseFailAlloc_3282_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3282_, 0, v_a_3276_);
v___x_3281_ = v_reuseFailAlloc_3282_;
goto v_reusejp_3280_;
}
v_reusejp_3280_:
{
return v___x_3281_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___boxed(lean_object* v_c_3299_, lean_object* v_a_3300_, lean_object* v_a_3301_, lean_object* v_a_3302_, lean_object* v_a_3303_, lean_object* v_a_3304_, lean_object* v_a_3305_, lean_object* v_a_3306_, lean_object* v_a_3307_, lean_object* v_a_3308_, lean_object* v_a_3309_, lean_object* v_a_3310_, lean_object* v_a_3311_){
_start:
{
lean_object* v_res_3312_; 
v_res_3312_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert(v_c_3299_, v_a_3300_, v_a_3301_, v_a_3302_, v_a_3303_, v_a_3304_, v_a_3305_, v_a_3306_, v_a_3307_, v_a_3308_, v_a_3309_, v_a_3310_);
lean_dec(v_a_3310_);
lean_dec_ref(v_a_3309_);
lean_dec(v_a_3308_);
lean_dec_ref(v_a_3307_);
lean_dec(v_a_3306_);
lean_dec_ref(v_a_3305_);
lean_dec(v_a_3304_);
lean_dec_ref(v_a_3303_);
lean_dec(v_a_3302_);
lean_dec(v_a_3301_);
lean_dec(v_a_3300_);
return v_res_3312_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__1_spec__3_spec__4___flat(lean_object* v_x_3313_, lean_object* v_as_3314_, size_t v_sz_3315_, size_t v_i_3316_, lean_object* v_fst_3317_, lean_object* v_fst_3318_, lean_object* v_snd_3319_){
_start:
{
uint8_t v___x_3320_; 
v___x_3320_ = lean_usize_dec_lt(v_i_3316_, v_sz_3315_);
if (v___x_3320_ == 0)
{
lean_object* v___s_3321_; lean_object* v___s_3322_; 
v___s_3321_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_3321_, 0, v_fst_3318_);
lean_ctor_set(v___s_3321_, 1, v_snd_3319_);
v___s_3322_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_3322_, 0, v_fst_3317_);
lean_ctor_set(v___s_3322_, 1, v___s_3321_);
return v___s_3322_;
}
else
{
lean_object* v_a_3323_; lean_object* v_p_3324_; lean_object* v___x_3325_; lean_object* v___f_3327_; lean_object* v___f_3328_; lean_object* v_b_3332_; lean_object* v___x_3333_; uint8_t v___x_3334_; 
lean_dec(v_fst_3317_);
v_a_3323_ = lean_array_uget_borrowed(v_as_3314_, v_i_3316_);
v_p_3324_ = lean_ctor_get(v_a_3323_, 0);
v___x_3325_ = lean_box(0);
v_b_3332_ = l_Lean_Grind_Linarith_Poly_coeff(v_p_3324_, v_x_3313_);
v___x_3333_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__0, &l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__0_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__0);
v___x_3334_ = lean_int_dec_eq(v_b_3332_, v___x_3333_);
if (v___x_3334_ == 0)
{
lean_object* v___x_3335_; lean_object* v_todo_3336_; 
lean_inc(v_a_3323_);
v___x_3335_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3335_, 0, v_b_3332_);
lean_ctor_set(v___x_3335_, 1, v_a_3323_);
v_todo_3336_ = lean_array_push(v_snd_3319_, v___x_3335_);
v___f_3327_ = v_fst_3318_;
v___f_3328_ = v_todo_3336_;
goto v___jp_3326_;
}
else
{
lean_object* v_cs_x27_3337_; 
lean_dec(v_b_3332_);
lean_inc(v_a_3323_);
v_cs_x27_3337_ = l_Lean_PersistentArray_push___redArg(v_fst_3318_, v_a_3323_);
v___f_3327_ = v_cs_x27_3337_;
v___f_3328_ = v_snd_3319_;
goto v___jp_3326_;
}
v___jp_3326_:
{
size_t v___x_3329_; size_t v___x_3330_; 
v___x_3329_ = ((size_t)1ULL);
v___x_3330_ = lean_usize_add(v_i_3316_, v___x_3329_);
v_i_3316_ = v___x_3330_;
v_fst_3317_ = v___x_3325_;
v_fst_3318_ = v___f_3327_;
v_snd_3319_ = v___f_3328_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__1_spec__3_spec__4___flat___boxed(lean_object* v_x_3338_, lean_object* v_as_3339_, lean_object* v_sz_3340_, lean_object* v_i_3341_, lean_object* v_fst_3342_, lean_object* v_fst_3343_, lean_object* v_snd_3344_){
_start:
{
size_t v_sz_boxed_3345_; size_t v_i_boxed_3346_; lean_object* v_res_3347_; 
v_sz_boxed_3345_ = lean_unbox_usize(v_sz_3340_);
lean_dec(v_sz_3340_);
v_i_boxed_3346_ = lean_unbox_usize(v_i_3341_);
lean_dec(v_i_3341_);
v_res_3347_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__1_spec__3_spec__4___flat(v_x_3338_, v_as_3339_, v_sz_boxed_3345_, v_i_boxed_3346_, v_fst_3342_, v_fst_3343_, v_snd_3344_);
lean_dec_ref(v_as_3339_);
lean_dec(v_x_3338_);
return v_res_3347_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__1_spec__3___flat(lean_object* v_x_3348_, lean_object* v_as_3349_, size_t v_sz_3350_, size_t v_i_3351_, lean_object* v_fst_3352_, lean_object* v_fst_3353_, lean_object* v_snd_3354_){
_start:
{
uint8_t v___x_3355_; 
v___x_3355_ = lean_usize_dec_lt(v_i_3351_, v_sz_3350_);
if (v___x_3355_ == 0)
{
lean_object* v___s_3356_; lean_object* v___s_3357_; 
v___s_3356_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_3356_, 0, v_fst_3353_);
lean_ctor_set(v___s_3356_, 1, v_snd_3354_);
v___s_3357_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_3357_, 0, v_fst_3352_);
lean_ctor_set(v___s_3357_, 1, v___s_3356_);
return v___s_3357_;
}
else
{
lean_object* v_a_3358_; lean_object* v_p_3359_; lean_object* v___x_3360_; lean_object* v___f_3362_; lean_object* v___f_3363_; lean_object* v_b_3367_; lean_object* v___x_3368_; uint8_t v___x_3369_; 
lean_dec(v_fst_3352_);
v_a_3358_ = lean_array_uget_borrowed(v_as_3349_, v_i_3351_);
v_p_3359_ = lean_ctor_get(v_a_3358_, 0);
v___x_3360_ = lean_box(0);
v_b_3367_ = l_Lean_Grind_Linarith_Poly_coeff(v_p_3359_, v_x_3348_);
v___x_3368_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__0, &l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__0_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__0);
v___x_3369_ = lean_int_dec_eq(v_b_3367_, v___x_3368_);
if (v___x_3369_ == 0)
{
lean_object* v___x_3370_; lean_object* v_todo_3371_; 
lean_inc(v_a_3358_);
v___x_3370_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3370_, 0, v_b_3367_);
lean_ctor_set(v___x_3370_, 1, v_a_3358_);
v_todo_3371_ = lean_array_push(v_snd_3354_, v___x_3370_);
v___f_3362_ = v_fst_3353_;
v___f_3363_ = v_todo_3371_;
goto v___jp_3361_;
}
else
{
lean_object* v_cs_x27_3372_; 
lean_dec(v_b_3367_);
lean_inc(v_a_3358_);
v_cs_x27_3372_ = l_Lean_PersistentArray_push___redArg(v_fst_3353_, v_a_3358_);
v___f_3362_ = v_cs_x27_3372_;
v___f_3363_ = v_snd_3354_;
goto v___jp_3361_;
}
v___jp_3361_:
{
size_t v___x_3364_; size_t v___x_3365_; lean_object* v___x_3366_; 
v___x_3364_ = ((size_t)1ULL);
v___x_3365_ = lean_usize_add(v_i_3351_, v___x_3364_);
v___x_3366_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__1_spec__3_spec__4___flat(v_x_3348_, v_as_3349_, v_sz_3350_, v___x_3365_, v___x_3360_, v___f_3362_, v___f_3363_);
return v___x_3366_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__1_spec__3___flat___boxed(lean_object* v_x_3373_, lean_object* v_as_3374_, lean_object* v_sz_3375_, lean_object* v_i_3376_, lean_object* v_fst_3377_, lean_object* v_fst_3378_, lean_object* v_snd_3379_){
_start:
{
size_t v_sz_boxed_3380_; size_t v_i_boxed_3381_; lean_object* v_res_3382_; 
v_sz_boxed_3380_ = lean_unbox_usize(v_sz_3375_);
lean_dec(v_sz_3375_);
v_i_boxed_3381_ = lean_unbox_usize(v_i_3376_);
lean_dec(v_i_3376_);
v_res_3382_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__1_spec__3___flat(v_x_3373_, v_as_3374_, v_sz_boxed_3380_, v_i_boxed_3381_, v_fst_3377_, v_fst_3378_, v_snd_3379_);
lean_dec_ref(v_as_3374_);
lean_dec(v_x_3373_);
return v_res_3382_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__1(lean_object* v_init_3383_, lean_object* v_x_3384_, lean_object* v_n_3385_, lean_object* v_b_3386_){
_start:
{
if (lean_obj_tag(v_n_3385_) == 0)
{
lean_object* v_cs_3387_; lean_object* v___x_3388_; size_t v_sz_3389_; size_t v___x_3390_; lean_object* v___x_3391_; lean_object* v_fst_3392_; 
v_cs_3387_ = lean_ctor_get(v_n_3385_, 0);
v___x_3388_ = lean_box(0);
v_sz_3389_ = lean_array_size(v_cs_3387_);
v___x_3390_ = ((size_t)0ULL);
v___x_3391_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__1_spec__2___flat(v_init_3383_, v_x_3384_, v_cs_3387_, v_sz_3389_, v___x_3390_, v___x_3388_, v_b_3386_);
v_fst_3392_ = lean_ctor_get(v___x_3391_, 0);
if (lean_obj_tag(v_fst_3392_) == 0)
{
lean_object* v_snd_3393_; lean_object* v___x_3394_; 
v_snd_3393_ = lean_ctor_get(v___x_3391_, 1);
lean_inc(v_snd_3393_);
lean_dec_ref(v___x_3391_);
v___x_3394_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3394_, 0, v_snd_3393_);
return v___x_3394_;
}
else
{
lean_object* v_val_3395_; 
lean_inc_ref(v_fst_3392_);
lean_dec_ref(v___x_3391_);
v_val_3395_ = lean_ctor_get(v_fst_3392_, 0);
lean_inc(v_val_3395_);
lean_dec_ref_known(v_fst_3392_, 1);
return v_val_3395_;
}
}
else
{
lean_object* v_vs_3396_; lean_object* v___f_3397_; lean_object* v___f_3398_; lean_object* v___x_3399_; size_t v_sz_3400_; size_t v___x_3401_; lean_object* v___x_3402_; lean_object* v_fst_3403_; 
v_vs_3396_ = lean_ctor_get(v_n_3385_, 0);
v___f_3397_ = lean_ctor_get(v_b_3386_, 0);
lean_inc(v___f_3397_);
v___f_3398_ = lean_ctor_get(v_b_3386_, 1);
lean_inc(v___f_3398_);
lean_dec_ref(v_b_3386_);
v___x_3399_ = lean_box(0);
v_sz_3400_ = lean_array_size(v_vs_3396_);
v___x_3401_ = ((size_t)0ULL);
v___x_3402_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__1_spec__3___flat(v_x_3384_, v_vs_3396_, v_sz_3400_, v___x_3401_, v___x_3399_, v___f_3397_, v___f_3398_);
v_fst_3403_ = lean_ctor_get(v___x_3402_, 0);
if (lean_obj_tag(v_fst_3403_) == 0)
{
lean_object* v_snd_3404_; lean_object* v___x_3405_; 
v_snd_3404_ = lean_ctor_get(v___x_3402_, 1);
lean_inc(v_snd_3404_);
lean_dec_ref(v___x_3402_);
v___x_3405_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3405_, 0, v_snd_3404_);
return v___x_3405_;
}
else
{
lean_object* v_val_3406_; 
lean_inc_ref(v_fst_3403_);
lean_dec_ref(v___x_3402_);
v_val_3406_ = lean_ctor_get(v_fst_3403_, 0);
lean_inc(v_val_3406_);
lean_dec_ref_known(v_fst_3403_, 1);
return v_val_3406_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__1_spec__2___flat(lean_object* v_init_3407_, lean_object* v_x_3408_, lean_object* v_as_3409_, size_t v_sz_3410_, size_t v_i_3411_, lean_object* v_fst_3412_, lean_object* v_snd_3413_){
_start:
{
uint8_t v___x_3414_; 
v___x_3414_ = lean_usize_dec_lt(v_i_3411_, v_sz_3410_);
if (v___x_3414_ == 0)
{
lean_object* v___s_3415_; 
v___s_3415_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_3415_, 0, v_fst_3412_);
lean_ctor_set(v___s_3415_, 1, v_snd_3413_);
return v___s_3415_;
}
else
{
lean_object* v_a_3416_; lean_object* v___x_3417_; 
lean_dec(v_fst_3412_);
v_a_3416_ = lean_array_uget_borrowed(v_as_3409_, v_i_3411_);
lean_inc_ref(v_snd_3413_);
v___x_3417_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__1(v_init_3407_, v_x_3408_, v_a_3416_, v_snd_3413_);
if (lean_obj_tag(v___x_3417_) == 0)
{
lean_object* v___x_3418_; lean_object* v___x_3419_; 
v___x_3418_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3418_, 0, v___x_3417_);
v___x_3419_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3419_, 0, v___x_3418_);
lean_ctor_set(v___x_3419_, 1, v_snd_3413_);
return v___x_3419_;
}
else
{
lean_object* v_a_3420_; lean_object* v___x_3421_; size_t v___x_3422_; size_t v___x_3423_; 
lean_dec_ref(v_snd_3413_);
v_a_3420_ = lean_ctor_get(v___x_3417_, 0);
lean_inc(v_a_3420_);
lean_dec_ref_known(v___x_3417_, 1);
v___x_3421_ = lean_box(0);
v___x_3422_ = ((size_t)1ULL);
v___x_3423_ = lean_usize_add(v_i_3411_, v___x_3422_);
v_i_3411_ = v___x_3423_;
v_fst_3412_ = v___x_3421_;
v_snd_3413_ = v_a_3420_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__1_spec__2___flat___boxed(lean_object* v_init_3425_, lean_object* v_x_3426_, lean_object* v_as_3427_, lean_object* v_sz_3428_, lean_object* v_i_3429_, lean_object* v_fst_3430_, lean_object* v_snd_3431_){
_start:
{
size_t v_sz_boxed_3432_; size_t v_i_boxed_3433_; lean_object* v_res_3434_; 
v_sz_boxed_3432_ = lean_unbox_usize(v_sz_3428_);
lean_dec(v_sz_3428_);
v_i_boxed_3433_ = lean_unbox_usize(v_i_3429_);
lean_dec(v_i_3429_);
v_res_3434_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__1_spec__2___flat(v_init_3425_, v_x_3426_, v_as_3427_, v_sz_boxed_3432_, v_i_boxed_3433_, v_fst_3430_, v_snd_3431_);
lean_dec_ref(v_as_3427_);
lean_dec(v_x_3426_);
lean_dec_ref(v_init_3425_);
return v_res_3434_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__1___boxed(lean_object* v_init_3435_, lean_object* v_x_3436_, lean_object* v_n_3437_, lean_object* v_b_3438_){
_start:
{
lean_object* v_res_3439_; 
v_res_3439_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__1(v_init_3435_, v_x_3436_, v_n_3437_, v_b_3438_);
lean_dec_ref(v_n_3437_);
lean_dec(v_x_3436_);
lean_dec_ref(v_init_3435_);
return v_res_3439_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__2_spec__5___flat(lean_object* v_x_3440_, lean_object* v_as_3441_, size_t v_sz_3442_, size_t v_i_3443_, lean_object* v_fst_3444_, lean_object* v_fst_3445_, lean_object* v_snd_3446_){
_start:
{
uint8_t v___x_3447_; 
v___x_3447_ = lean_usize_dec_lt(v_i_3443_, v_sz_3442_);
if (v___x_3447_ == 0)
{
lean_object* v___s_3448_; lean_object* v___s_3449_; 
v___s_3448_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_3448_, 0, v_fst_3445_);
lean_ctor_set(v___s_3448_, 1, v_snd_3446_);
v___s_3449_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_3449_, 0, v_fst_3444_);
lean_ctor_set(v___s_3449_, 1, v___s_3448_);
return v___s_3449_;
}
else
{
lean_object* v_a_3450_; lean_object* v_p_3451_; lean_object* v___x_3452_; lean_object* v___f_3454_; lean_object* v___f_3455_; lean_object* v_b_3459_; lean_object* v___x_3460_; uint8_t v___x_3461_; 
lean_dec(v_fst_3444_);
v_a_3450_ = lean_array_uget_borrowed(v_as_3441_, v_i_3443_);
v_p_3451_ = lean_ctor_get(v_a_3450_, 0);
v___x_3452_ = lean_box(0);
v_b_3459_ = l_Lean_Grind_Linarith_Poly_coeff(v_p_3451_, v_x_3440_);
v___x_3460_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__0, &l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__0_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__0);
v___x_3461_ = lean_int_dec_eq(v_b_3459_, v___x_3460_);
if (v___x_3461_ == 0)
{
lean_object* v___x_3462_; lean_object* v_todo_3463_; 
lean_inc(v_a_3450_);
v___x_3462_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3462_, 0, v_b_3459_);
lean_ctor_set(v___x_3462_, 1, v_a_3450_);
v_todo_3463_ = lean_array_push(v_snd_3446_, v___x_3462_);
v___f_3454_ = v_fst_3445_;
v___f_3455_ = v_todo_3463_;
goto v___jp_3453_;
}
else
{
lean_object* v_cs_x27_3464_; 
lean_dec(v_b_3459_);
lean_inc(v_a_3450_);
v_cs_x27_3464_ = l_Lean_PersistentArray_push___redArg(v_fst_3445_, v_a_3450_);
v___f_3454_ = v_cs_x27_3464_;
v___f_3455_ = v_snd_3446_;
goto v___jp_3453_;
}
v___jp_3453_:
{
size_t v___x_3456_; size_t v___x_3457_; 
v___x_3456_ = ((size_t)1ULL);
v___x_3457_ = lean_usize_add(v_i_3443_, v___x_3456_);
v_i_3443_ = v___x_3457_;
v_fst_3444_ = v___x_3452_;
v_fst_3445_ = v___f_3454_;
v_snd_3446_ = v___f_3455_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__2_spec__5___flat___boxed(lean_object* v_x_3465_, lean_object* v_as_3466_, lean_object* v_sz_3467_, lean_object* v_i_3468_, lean_object* v_fst_3469_, lean_object* v_fst_3470_, lean_object* v_snd_3471_){
_start:
{
size_t v_sz_boxed_3472_; size_t v_i_boxed_3473_; lean_object* v_res_3474_; 
v_sz_boxed_3472_ = lean_unbox_usize(v_sz_3467_);
lean_dec(v_sz_3467_);
v_i_boxed_3473_ = lean_unbox_usize(v_i_3468_);
lean_dec(v_i_3468_);
v_res_3474_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__2_spec__5___flat(v_x_3465_, v_as_3466_, v_sz_boxed_3472_, v_i_boxed_3473_, v_fst_3469_, v_fst_3470_, v_snd_3471_);
lean_dec_ref(v_as_3466_);
lean_dec(v_x_3465_);
return v_res_3474_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__2___flat(lean_object* v_x_3475_, lean_object* v_as_3476_, size_t v_sz_3477_, size_t v_i_3478_, lean_object* v_fst_3479_, lean_object* v_fst_3480_, lean_object* v_snd_3481_){
_start:
{
uint8_t v___x_3482_; 
v___x_3482_ = lean_usize_dec_lt(v_i_3478_, v_sz_3477_);
if (v___x_3482_ == 0)
{
lean_object* v___s_3483_; lean_object* v___s_3484_; 
v___s_3483_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_3483_, 0, v_fst_3480_);
lean_ctor_set(v___s_3483_, 1, v_snd_3481_);
v___s_3484_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_3484_, 0, v_fst_3479_);
lean_ctor_set(v___s_3484_, 1, v___s_3483_);
return v___s_3484_;
}
else
{
lean_object* v_a_3485_; lean_object* v_p_3486_; lean_object* v___x_3487_; lean_object* v___f_3489_; lean_object* v___f_3490_; lean_object* v_b_3494_; lean_object* v___x_3495_; uint8_t v___x_3496_; 
lean_dec(v_fst_3479_);
v_a_3485_ = lean_array_uget_borrowed(v_as_3476_, v_i_3478_);
v_p_3486_ = lean_ctor_get(v_a_3485_, 0);
v___x_3487_ = lean_box(0);
v_b_3494_ = l_Lean_Grind_Linarith_Poly_coeff(v_p_3486_, v_x_3475_);
v___x_3495_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__0, &l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__0_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__0);
v___x_3496_ = lean_int_dec_eq(v_b_3494_, v___x_3495_);
if (v___x_3496_ == 0)
{
lean_object* v___x_3497_; lean_object* v_todo_3498_; 
lean_inc(v_a_3485_);
v___x_3497_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3497_, 0, v_b_3494_);
lean_ctor_set(v___x_3497_, 1, v_a_3485_);
v_todo_3498_ = lean_array_push(v_snd_3481_, v___x_3497_);
v___f_3489_ = v_fst_3480_;
v___f_3490_ = v_todo_3498_;
goto v___jp_3488_;
}
else
{
lean_object* v_cs_x27_3499_; 
lean_dec(v_b_3494_);
lean_inc(v_a_3485_);
v_cs_x27_3499_ = l_Lean_PersistentArray_push___redArg(v_fst_3480_, v_a_3485_);
v___f_3489_ = v_cs_x27_3499_;
v___f_3490_ = v_snd_3481_;
goto v___jp_3488_;
}
v___jp_3488_:
{
size_t v___x_3491_; size_t v___x_3492_; lean_object* v___x_3493_; 
v___x_3491_ = ((size_t)1ULL);
v___x_3492_ = lean_usize_add(v_i_3478_, v___x_3491_);
v___x_3493_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__2_spec__5___flat(v_x_3475_, v_as_3476_, v_sz_3477_, v___x_3492_, v___x_3487_, v___f_3489_, v___f_3490_);
return v___x_3493_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__2___flat___boxed(lean_object* v_x_3500_, lean_object* v_as_3501_, lean_object* v_sz_3502_, lean_object* v_i_3503_, lean_object* v_fst_3504_, lean_object* v_fst_3505_, lean_object* v_snd_3506_){
_start:
{
size_t v_sz_boxed_3507_; size_t v_i_boxed_3508_; lean_object* v_res_3509_; 
v_sz_boxed_3507_ = lean_unbox_usize(v_sz_3502_);
lean_dec(v_sz_3502_);
v_i_boxed_3508_ = lean_unbox_usize(v_i_3503_);
lean_dec(v_i_3503_);
v_res_3509_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__2___flat(v_x_3500_, v_as_3501_, v_sz_boxed_3507_, v_i_boxed_3508_, v_fst_3504_, v_fst_3505_, v_snd_3506_);
lean_dec_ref(v_as_3501_);
lean_dec(v_x_3500_);
return v_res_3509_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0(lean_object* v_x_3510_, lean_object* v_t_3511_, lean_object* v_init_3512_){
_start:
{
lean_object* v_root_3513_; lean_object* v_tail_3514_; lean_object* v___x_3515_; 
v_root_3513_ = lean_ctor_get(v_t_3511_, 0);
v_tail_3514_ = lean_ctor_get(v_t_3511_, 1);
lean_inc_ref(v_init_3512_);
v___x_3515_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__1(v_init_3512_, v_x_3510_, v_root_3513_, v_init_3512_);
lean_dec_ref(v_init_3512_);
if (lean_obj_tag(v___x_3515_) == 0)
{
lean_object* v_a_3516_; 
v_a_3516_ = lean_ctor_get(v___x_3515_, 0);
lean_inc(v_a_3516_);
lean_dec_ref_known(v___x_3515_, 1);
return v_a_3516_;
}
else
{
lean_object* v_a_3517_; lean_object* v___f_3518_; lean_object* v___f_3519_; lean_object* v___x_3520_; size_t v_sz_3521_; size_t v___x_3522_; lean_object* v___x_3523_; lean_object* v_fst_3524_; 
v_a_3517_ = lean_ctor_get(v___x_3515_, 0);
lean_inc(v_a_3517_);
lean_dec_ref_known(v___x_3515_, 1);
v___f_3518_ = lean_ctor_get(v_a_3517_, 0);
lean_inc(v___f_3518_);
v___f_3519_ = lean_ctor_get(v_a_3517_, 1);
lean_inc(v___f_3519_);
lean_dec(v_a_3517_);
v___x_3520_ = lean_box(0);
v_sz_3521_ = lean_array_size(v_tail_3514_);
v___x_3522_ = ((size_t)0ULL);
v___x_3523_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__2___flat(v_x_3510_, v_tail_3514_, v_sz_3521_, v___x_3522_, v___x_3520_, v___f_3518_, v___f_3519_);
v_fst_3524_ = lean_ctor_get(v___x_3523_, 0);
if (lean_obj_tag(v_fst_3524_) == 0)
{
lean_object* v_snd_3525_; 
v_snd_3525_ = lean_ctor_get(v___x_3523_, 1);
lean_inc(v_snd_3525_);
lean_dec_ref(v___x_3523_);
return v_snd_3525_;
}
else
{
lean_object* v_val_3526_; 
lean_inc_ref(v_fst_3524_);
lean_dec_ref(v___x_3523_);
v_val_3526_ = lean_ctor_get(v_fst_3524_, 0);
lean_inc(v_val_3526_);
lean_dec_ref_known(v_fst_3524_, 1);
return v_val_3526_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0___boxed(lean_object* v_x_3527_, lean_object* v_t_3528_, lean_object* v_init_3529_){
_start:
{
lean_object* v_res_3530_; 
v_res_3530_ = l_Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0(v_x_3527_, v_t_3528_, v_init_3529_);
lean_dec_ref(v_t_3528_);
lean_dec(v_x_3527_);
return v_res_3530_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0___closed__0(void){
_start:
{
lean_object* v___x_3531_; lean_object* v___x_3532_; lean_object* v___x_3533_; 
v___x_3531_ = lean_unsigned_to_nat(32u);
v___x_3532_ = lean_mk_empty_array_with_capacity(v___x_3531_);
v___x_3533_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3533_, 0, v___x_3532_);
return v___x_3533_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0___closed__1(void){
_start:
{
size_t v___x_3534_; lean_object* v___x_3535_; lean_object* v___x_3536_; lean_object* v___x_3537_; lean_object* v___x_3538_; lean_object* v_cs_x27_3539_; 
v___x_3534_ = ((size_t)5ULL);
v___x_3535_ = lean_unsigned_to_nat(0u);
v___x_3536_ = lean_unsigned_to_nat(32u);
v___x_3537_ = lean_mk_empty_array_with_capacity(v___x_3536_);
v___x_3538_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0___closed__0, &l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0___closed__0_once, _init_l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0___closed__0);
v_cs_x27_3539_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v_cs_x27_3539_, 0, v___x_3538_);
lean_ctor_set(v_cs_x27_3539_, 1, v___x_3537_);
lean_ctor_set(v_cs_x27_3539_, 2, v___x_3535_);
lean_ctor_set(v_cs_x27_3539_, 3, v___x_3535_);
lean_ctor_set_usize(v_cs_x27_3539_, 4, v___x_3534_);
return v_cs_x27_3539_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0___closed__3(void){
_start:
{
lean_object* v_todo_3542_; lean_object* v_cs_x27_3543_; lean_object* v___x_3544_; 
v_todo_3542_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0___closed__2));
v_cs_x27_3543_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0___closed__1, &l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0___closed__1_once, _init_l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0___closed__1);
v___x_3544_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3544_, 0, v_cs_x27_3543_);
lean_ctor_set(v___x_3544_, 1, v_todo_3542_);
return v___x_3544_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0(lean_object* v_x_3545_, lean_object* v_cs_3546_){
_start:
{
lean_object* v___x_3547_; lean_object* v___x_3548_; lean_object* v_fst_3549_; lean_object* v_snd_3550_; lean_object* v___x_3552_; uint8_t v_isShared_3553_; uint8_t v_isSharedCheck_3557_; 
v___x_3547_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0___closed__3, &l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0___closed__3_once, _init_l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0___closed__3);
v___x_3548_ = l_Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0(v_x_3545_, v_cs_3546_, v___x_3547_);
v_fst_3549_ = lean_ctor_get(v___x_3548_, 0);
v_snd_3550_ = lean_ctor_get(v___x_3548_, 1);
v_isSharedCheck_3557_ = !lean_is_exclusive(v___x_3548_);
if (v_isSharedCheck_3557_ == 0)
{
v___x_3552_ = v___x_3548_;
v_isShared_3553_ = v_isSharedCheck_3557_;
goto v_resetjp_3551_;
}
else
{
lean_inc(v_snd_3550_);
lean_inc(v_fst_3549_);
lean_dec(v___x_3548_);
v___x_3552_ = lean_box(0);
v_isShared_3553_ = v_isSharedCheck_3557_;
goto v_resetjp_3551_;
}
v_resetjp_3551_:
{
lean_object* v___x_3555_; 
if (v_isShared_3553_ == 0)
{
v___x_3555_ = v___x_3552_;
goto v_reusejp_3554_;
}
else
{
lean_object* v_reuseFailAlloc_3556_; 
v_reuseFailAlloc_3556_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3556_, 0, v_fst_3549_);
lean_ctor_set(v_reuseFailAlloc_3556_, 1, v_snd_3550_);
v___x_3555_ = v_reuseFailAlloc_3556_;
goto v_reusejp_3554_;
}
v_reusejp_3554_:
{
return v___x_3555_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0___boxed(lean_object* v_x_3558_, lean_object* v_cs_3559_){
_start:
{
lean_object* v_res_3560_; 
v_res_3560_ = l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0(v_x_3558_, v_cs_3559_);
lean_dec_ref(v_cs_3559_);
lean_dec(v_x_3558_);
return v_res_3560_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs(lean_object* v_x_3561_, lean_object* v_cs_3562_){
_start:
{
lean_object* v___x_3563_; 
v___x_3563_ = l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0(v_x_3561_, v_cs_3562_);
return v___x_3563_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs___boxed(lean_object* v_x_3564_, lean_object* v_cs_3565_){
_start:
{
lean_object* v_res_3566_; 
v_res_3566_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs(v_x_3564_, v_cs_3565_);
lean_dec_ref(v_cs_3565_);
lean_dec(v_x_3564_);
return v_res_3566_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__2(lean_object* v_x_3567_, lean_object* v_as_3568_, size_t v_sz_3569_, size_t v_i_3570_, lean_object* v_b_3571_){
_start:
{
lean_object* v___f_3572_; lean_object* v___f_3573_; lean_object* v___f_3574_; lean_object* v___f_3575_; lean_object* v___x_3576_; 
v___f_3572_ = lean_ctor_get(v_b_3571_, 1);
lean_inc(v___f_3572_);
v___f_3573_ = lean_ctor_get(v_b_3571_, 0);
lean_inc(v___f_3573_);
lean_dec_ref(v_b_3571_);
v___f_3574_ = lean_ctor_get(v___f_3572_, 0);
lean_inc(v___f_3574_);
v___f_3575_ = lean_ctor_get(v___f_3572_, 1);
lean_inc(v___f_3575_);
lean_dec(v___f_3572_);
v___x_3576_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__2___flat(v_x_3567_, v_as_3568_, v_sz_3569_, v_i_3570_, v___f_3573_, v___f_3574_, v___f_3575_);
return v___x_3576_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__2___boxed(lean_object* v_x_3577_, lean_object* v_as_3578_, lean_object* v_sz_3579_, lean_object* v_i_3580_, lean_object* v_b_3581_){
_start:
{
size_t v_sz_boxed_3582_; size_t v_i_boxed_3583_; lean_object* v_res_3584_; 
v_sz_boxed_3582_ = lean_unbox_usize(v_sz_3579_);
lean_dec(v_sz_3579_);
v_i_boxed_3583_ = lean_unbox_usize(v_i_3580_);
lean_dec(v_i_3580_);
v_res_3584_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__2(v_x_3577_, v_as_3578_, v_sz_boxed_3582_, v_i_boxed_3583_, v_b_3581_);
lean_dec_ref(v_as_3578_);
lean_dec(v_x_3577_);
return v_res_3584_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__1_spec__2(lean_object* v_init_3585_, lean_object* v_x_3586_, lean_object* v_as_3587_, size_t v_sz_3588_, size_t v_i_3589_, lean_object* v_b_3590_){
_start:
{
lean_object* v___f_3591_; lean_object* v___f_3592_; lean_object* v___x_3593_; 
v___f_3591_ = lean_ctor_get(v_b_3590_, 0);
lean_inc(v___f_3591_);
v___f_3592_ = lean_ctor_get(v_b_3590_, 1);
lean_inc(v___f_3592_);
lean_dec_ref(v_b_3590_);
v___x_3593_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__1_spec__2___flat(v_init_3585_, v_x_3586_, v_as_3587_, v_sz_3588_, v_i_3589_, v___f_3591_, v___f_3592_);
return v___x_3593_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__1_spec__2___boxed(lean_object* v_init_3594_, lean_object* v_x_3595_, lean_object* v_as_3596_, lean_object* v_sz_3597_, lean_object* v_i_3598_, lean_object* v_b_3599_){
_start:
{
size_t v_sz_boxed_3600_; size_t v_i_boxed_3601_; lean_object* v_res_3602_; 
v_sz_boxed_3600_ = lean_unbox_usize(v_sz_3597_);
lean_dec(v_sz_3597_);
v_i_boxed_3601_ = lean_unbox_usize(v_i_3598_);
lean_dec(v_i_3598_);
v_res_3602_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__1_spec__2(v_init_3594_, v_x_3595_, v_as_3596_, v_sz_boxed_3600_, v_i_boxed_3601_, v_b_3599_);
lean_dec_ref(v_as_3596_);
lean_dec(v_x_3595_);
lean_dec_ref(v_init_3594_);
return v_res_3602_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__1_spec__3(lean_object* v_x_3603_, lean_object* v_as_3604_, size_t v_sz_3605_, size_t v_i_3606_, lean_object* v_b_3607_){
_start:
{
lean_object* v___f_3608_; lean_object* v___f_3609_; lean_object* v___f_3610_; lean_object* v___f_3611_; lean_object* v___x_3612_; 
v___f_3608_ = lean_ctor_get(v_b_3607_, 1);
lean_inc(v___f_3608_);
v___f_3609_ = lean_ctor_get(v_b_3607_, 0);
lean_inc(v___f_3609_);
lean_dec_ref(v_b_3607_);
v___f_3610_ = lean_ctor_get(v___f_3608_, 0);
lean_inc(v___f_3610_);
v___f_3611_ = lean_ctor_get(v___f_3608_, 1);
lean_inc(v___f_3611_);
lean_dec(v___f_3608_);
v___x_3612_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__1_spec__3___flat(v_x_3603_, v_as_3604_, v_sz_3605_, v_i_3606_, v___f_3609_, v___f_3610_, v___f_3611_);
return v___x_3612_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__1_spec__3___boxed(lean_object* v_x_3613_, lean_object* v_as_3614_, lean_object* v_sz_3615_, lean_object* v_i_3616_, lean_object* v_b_3617_){
_start:
{
size_t v_sz_boxed_3618_; size_t v_i_boxed_3619_; lean_object* v_res_3620_; 
v_sz_boxed_3618_ = lean_unbox_usize(v_sz_3615_);
lean_dec(v_sz_3615_);
v_i_boxed_3619_ = lean_unbox_usize(v_i_3616_);
lean_dec(v_i_3616_);
v_res_3620_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__1_spec__3(v_x_3613_, v_as_3614_, v_sz_boxed_3618_, v_i_boxed_3619_, v_b_3617_);
lean_dec_ref(v_as_3614_);
lean_dec(v_x_3613_);
return v_res_3620_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__2_spec__5(lean_object* v_x_3621_, lean_object* v_as_3622_, size_t v_sz_3623_, size_t v_i_3624_, lean_object* v_b_3625_){
_start:
{
lean_object* v___f_3626_; lean_object* v___f_3627_; lean_object* v___f_3628_; lean_object* v___f_3629_; lean_object* v___x_3630_; 
v___f_3626_ = lean_ctor_get(v_b_3625_, 1);
lean_inc(v___f_3626_);
v___f_3627_ = lean_ctor_get(v_b_3625_, 0);
lean_inc(v___f_3627_);
lean_dec_ref(v_b_3625_);
v___f_3628_ = lean_ctor_get(v___f_3626_, 0);
lean_inc(v___f_3628_);
v___f_3629_ = lean_ctor_get(v___f_3626_, 1);
lean_inc(v___f_3629_);
lean_dec(v___f_3626_);
v___x_3630_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__2_spec__5___flat(v_x_3621_, v_as_3622_, v_sz_3623_, v_i_3624_, v___f_3627_, v___f_3628_, v___f_3629_);
return v___x_3630_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__2_spec__5___boxed(lean_object* v_x_3631_, lean_object* v_as_3632_, lean_object* v_sz_3633_, lean_object* v_i_3634_, lean_object* v_b_3635_){
_start:
{
size_t v_sz_boxed_3636_; size_t v_i_boxed_3637_; lean_object* v_res_3638_; 
v_sz_boxed_3636_ = lean_unbox_usize(v_sz_3633_);
lean_dec(v_sz_3633_);
v_i_boxed_3637_ = lean_unbox_usize(v_i_3634_);
lean_dec(v_i_3634_);
v_res_3638_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__2_spec__5(v_x_3631_, v_as_3632_, v_sz_boxed_3636_, v_i_boxed_3637_, v_b_3635_);
lean_dec_ref(v_as_3632_);
lean_dec(v_x_3631_);
return v_res_3638_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__1_spec__3_spec__4(lean_object* v_x_3639_, lean_object* v_as_3640_, size_t v_sz_3641_, size_t v_i_3642_, lean_object* v_b_3643_){
_start:
{
lean_object* v___f_3644_; lean_object* v___f_3645_; lean_object* v___f_3646_; lean_object* v___f_3647_; lean_object* v___x_3648_; 
v___f_3644_ = lean_ctor_get(v_b_3643_, 1);
lean_inc(v___f_3644_);
v___f_3645_ = lean_ctor_get(v_b_3643_, 0);
lean_inc(v___f_3645_);
lean_dec_ref(v_b_3643_);
v___f_3646_ = lean_ctor_get(v___f_3644_, 0);
lean_inc(v___f_3646_);
v___f_3647_ = lean_ctor_get(v___f_3644_, 1);
lean_inc(v___f_3647_);
lean_dec(v___f_3644_);
v___x_3648_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__1_spec__3_spec__4___flat(v_x_3639_, v_as_3640_, v_sz_3641_, v_i_3642_, v___f_3645_, v___f_3646_, v___f_3647_);
return v___x_3648_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__1_spec__3_spec__4___boxed(lean_object* v_x_3649_, lean_object* v_as_3650_, lean_object* v_sz_3651_, lean_object* v_i_3652_, lean_object* v_b_3653_){
_start:
{
size_t v_sz_boxed_3654_; size_t v_i_boxed_3655_; lean_object* v_res_3656_; 
v_sz_boxed_3654_ = lean_unbox_usize(v_sz_3651_);
lean_dec(v_sz_3651_);
v_i_boxed_3655_ = lean_unbox_usize(v_i_3652_);
lean_dec(v_i_3652_);
v_res_3656_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0_spec__0_spec__1_spec__3_spec__4(v_x_3649_, v_as_3650_, v_sz_boxed_3654_, v_i_boxed_3655_, v_b_3653_);
lean_dec_ref(v_as_3650_);
lean_dec(v_x_3649_);
return v_res_3656_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateDiseqs___lam__0(lean_object* v_a_3657_, lean_object* v_y_3658_, lean_object* v_fst_3659_, lean_object* v_s_3660_){
_start:
{
lean_object* v_structs_3661_; lean_object* v_typeIdOf_3662_; lean_object* v_exprToStructId_3663_; lean_object* v_exprToStructIdEntries_3664_; lean_object* v_forbiddenNatModules_3665_; lean_object* v_natStructs_3666_; lean_object* v_natTypeIdOf_3667_; lean_object* v_exprToNatStructId_3668_; lean_object* v___x_3669_; uint8_t v___x_3670_; 
v_structs_3661_ = lean_ctor_get(v_s_3660_, 0);
v_typeIdOf_3662_ = lean_ctor_get(v_s_3660_, 1);
v_exprToStructId_3663_ = lean_ctor_get(v_s_3660_, 2);
v_exprToStructIdEntries_3664_ = lean_ctor_get(v_s_3660_, 3);
v_forbiddenNatModules_3665_ = lean_ctor_get(v_s_3660_, 4);
v_natStructs_3666_ = lean_ctor_get(v_s_3660_, 5);
v_natTypeIdOf_3667_ = lean_ctor_get(v_s_3660_, 6);
v_exprToNatStructId_3668_ = lean_ctor_get(v_s_3660_, 7);
v___x_3669_ = lean_array_get_size(v_structs_3661_);
v___x_3670_ = lean_nat_dec_lt(v_a_3657_, v___x_3669_);
if (v___x_3670_ == 0)
{
lean_dec_ref(v_fst_3659_);
return v_s_3660_;
}
else
{
lean_object* v___x_3672_; uint8_t v_isShared_3673_; uint8_t v_isSharedCheck_3732_; 
lean_inc_ref(v_exprToNatStructId_3668_);
lean_inc_ref(v_natTypeIdOf_3667_);
lean_inc_ref(v_natStructs_3666_);
lean_inc_ref(v_forbiddenNatModules_3665_);
lean_inc_ref(v_exprToStructIdEntries_3664_);
lean_inc_ref(v_exprToStructId_3663_);
lean_inc_ref(v_typeIdOf_3662_);
lean_inc_ref(v_structs_3661_);
v_isSharedCheck_3732_ = !lean_is_exclusive(v_s_3660_);
if (v_isSharedCheck_3732_ == 0)
{
lean_object* v_unused_3733_; lean_object* v_unused_3734_; lean_object* v_unused_3735_; lean_object* v_unused_3736_; lean_object* v_unused_3737_; lean_object* v_unused_3738_; lean_object* v_unused_3739_; lean_object* v_unused_3740_; 
v_unused_3733_ = lean_ctor_get(v_s_3660_, 7);
lean_dec(v_unused_3733_);
v_unused_3734_ = lean_ctor_get(v_s_3660_, 6);
lean_dec(v_unused_3734_);
v_unused_3735_ = lean_ctor_get(v_s_3660_, 5);
lean_dec(v_unused_3735_);
v_unused_3736_ = lean_ctor_get(v_s_3660_, 4);
lean_dec(v_unused_3736_);
v_unused_3737_ = lean_ctor_get(v_s_3660_, 3);
lean_dec(v_unused_3737_);
v_unused_3738_ = lean_ctor_get(v_s_3660_, 2);
lean_dec(v_unused_3738_);
v_unused_3739_ = lean_ctor_get(v_s_3660_, 1);
lean_dec(v_unused_3739_);
v_unused_3740_ = lean_ctor_get(v_s_3660_, 0);
lean_dec(v_unused_3740_);
v___x_3672_ = v_s_3660_;
v_isShared_3673_ = v_isSharedCheck_3732_;
goto v_resetjp_3671_;
}
else
{
lean_dec(v_s_3660_);
v___x_3672_ = lean_box(0);
v_isShared_3673_ = v_isSharedCheck_3732_;
goto v_resetjp_3671_;
}
v_resetjp_3671_:
{
lean_object* v_v_3674_; lean_object* v_id_3675_; lean_object* v_ringId_x3f_3676_; lean_object* v_type_3677_; lean_object* v_u_3678_; lean_object* v_intModuleInst_3679_; lean_object* v_leInst_x3f_3680_; lean_object* v_ltInst_x3f_3681_; lean_object* v_lawfulOrderLTInst_x3f_3682_; lean_object* v_isPreorderInst_x3f_3683_; lean_object* v_orderedAddInst_x3f_3684_; lean_object* v_isLinearInst_x3f_3685_; lean_object* v_noNatDivInst_x3f_3686_; lean_object* v_ringInst_x3f_3687_; lean_object* v_commRingInst_x3f_3688_; lean_object* v_orderedRingInst_x3f_3689_; lean_object* v_fieldInst_x3f_3690_; lean_object* v_charInst_x3f_3691_; lean_object* v_zero_3692_; lean_object* v_ofNatZero_3693_; lean_object* v_one_x3f_3694_; lean_object* v_leFn_x3f_3695_; lean_object* v_ltFn_x3f_3696_; lean_object* v_addFn_3697_; lean_object* v_zsmulFn_3698_; lean_object* v_nsmulFn_3699_; lean_object* v_zsmulFn_x3f_3700_; lean_object* v_nsmulFn_x3f_3701_; lean_object* v_homomulFn_x3f_3702_; lean_object* v_subFn_3703_; lean_object* v_negFn_3704_; lean_object* v_vars_3705_; lean_object* v_varMap_3706_; lean_object* v_lowers_3707_; lean_object* v_uppers_3708_; lean_object* v_diseqs_3709_; lean_object* v_assignment_3710_; uint8_t v_caseSplits_3711_; lean_object* v_conflict_x3f_3712_; lean_object* v_diseqSplits_3713_; lean_object* v_elimEqs_3714_; lean_object* v_elimStack_3715_; lean_object* v_occurs_3716_; lean_object* v_ignored_3717_; lean_object* v___x_3719_; uint8_t v_isShared_3720_; uint8_t v_isSharedCheck_3731_; 
v_v_3674_ = lean_array_fget(v_structs_3661_, v_a_3657_);
v_id_3675_ = lean_ctor_get(v_v_3674_, 0);
v_ringId_x3f_3676_ = lean_ctor_get(v_v_3674_, 1);
v_type_3677_ = lean_ctor_get(v_v_3674_, 2);
v_u_3678_ = lean_ctor_get(v_v_3674_, 3);
v_intModuleInst_3679_ = lean_ctor_get(v_v_3674_, 4);
v_leInst_x3f_3680_ = lean_ctor_get(v_v_3674_, 5);
v_ltInst_x3f_3681_ = lean_ctor_get(v_v_3674_, 6);
v_lawfulOrderLTInst_x3f_3682_ = lean_ctor_get(v_v_3674_, 7);
v_isPreorderInst_x3f_3683_ = lean_ctor_get(v_v_3674_, 8);
v_orderedAddInst_x3f_3684_ = lean_ctor_get(v_v_3674_, 9);
v_isLinearInst_x3f_3685_ = lean_ctor_get(v_v_3674_, 10);
v_noNatDivInst_x3f_3686_ = lean_ctor_get(v_v_3674_, 11);
v_ringInst_x3f_3687_ = lean_ctor_get(v_v_3674_, 12);
v_commRingInst_x3f_3688_ = lean_ctor_get(v_v_3674_, 13);
v_orderedRingInst_x3f_3689_ = lean_ctor_get(v_v_3674_, 14);
v_fieldInst_x3f_3690_ = lean_ctor_get(v_v_3674_, 15);
v_charInst_x3f_3691_ = lean_ctor_get(v_v_3674_, 16);
v_zero_3692_ = lean_ctor_get(v_v_3674_, 17);
v_ofNatZero_3693_ = lean_ctor_get(v_v_3674_, 18);
v_one_x3f_3694_ = lean_ctor_get(v_v_3674_, 19);
v_leFn_x3f_3695_ = lean_ctor_get(v_v_3674_, 20);
v_ltFn_x3f_3696_ = lean_ctor_get(v_v_3674_, 21);
v_addFn_3697_ = lean_ctor_get(v_v_3674_, 22);
v_zsmulFn_3698_ = lean_ctor_get(v_v_3674_, 23);
v_nsmulFn_3699_ = lean_ctor_get(v_v_3674_, 24);
v_zsmulFn_x3f_3700_ = lean_ctor_get(v_v_3674_, 25);
v_nsmulFn_x3f_3701_ = lean_ctor_get(v_v_3674_, 26);
v_homomulFn_x3f_3702_ = lean_ctor_get(v_v_3674_, 27);
v_subFn_3703_ = lean_ctor_get(v_v_3674_, 28);
v_negFn_3704_ = lean_ctor_get(v_v_3674_, 29);
v_vars_3705_ = lean_ctor_get(v_v_3674_, 30);
v_varMap_3706_ = lean_ctor_get(v_v_3674_, 31);
v_lowers_3707_ = lean_ctor_get(v_v_3674_, 32);
v_uppers_3708_ = lean_ctor_get(v_v_3674_, 33);
v_diseqs_3709_ = lean_ctor_get(v_v_3674_, 34);
v_assignment_3710_ = lean_ctor_get(v_v_3674_, 35);
v_caseSplits_3711_ = lean_ctor_get_uint8(v_v_3674_, sizeof(void*)*42);
v_conflict_x3f_3712_ = lean_ctor_get(v_v_3674_, 36);
v_diseqSplits_3713_ = lean_ctor_get(v_v_3674_, 37);
v_elimEqs_3714_ = lean_ctor_get(v_v_3674_, 38);
v_elimStack_3715_ = lean_ctor_get(v_v_3674_, 39);
v_occurs_3716_ = lean_ctor_get(v_v_3674_, 40);
v_ignored_3717_ = lean_ctor_get(v_v_3674_, 41);
v_isSharedCheck_3731_ = !lean_is_exclusive(v_v_3674_);
if (v_isSharedCheck_3731_ == 0)
{
v___x_3719_ = v_v_3674_;
v_isShared_3720_ = v_isSharedCheck_3731_;
goto v_resetjp_3718_;
}
else
{
lean_inc(v_ignored_3717_);
lean_inc(v_occurs_3716_);
lean_inc(v_elimStack_3715_);
lean_inc(v_elimEqs_3714_);
lean_inc(v_diseqSplits_3713_);
lean_inc(v_conflict_x3f_3712_);
lean_inc(v_assignment_3710_);
lean_inc(v_diseqs_3709_);
lean_inc(v_uppers_3708_);
lean_inc(v_lowers_3707_);
lean_inc(v_varMap_3706_);
lean_inc(v_vars_3705_);
lean_inc(v_negFn_3704_);
lean_inc(v_subFn_3703_);
lean_inc(v_homomulFn_x3f_3702_);
lean_inc(v_nsmulFn_x3f_3701_);
lean_inc(v_zsmulFn_x3f_3700_);
lean_inc(v_nsmulFn_3699_);
lean_inc(v_zsmulFn_3698_);
lean_inc(v_addFn_3697_);
lean_inc(v_ltFn_x3f_3696_);
lean_inc(v_leFn_x3f_3695_);
lean_inc(v_one_x3f_3694_);
lean_inc(v_ofNatZero_3693_);
lean_inc(v_zero_3692_);
lean_inc(v_charInst_x3f_3691_);
lean_inc(v_fieldInst_x3f_3690_);
lean_inc(v_orderedRingInst_x3f_3689_);
lean_inc(v_commRingInst_x3f_3688_);
lean_inc(v_ringInst_x3f_3687_);
lean_inc(v_noNatDivInst_x3f_3686_);
lean_inc(v_isLinearInst_x3f_3685_);
lean_inc(v_orderedAddInst_x3f_3684_);
lean_inc(v_isPreorderInst_x3f_3683_);
lean_inc(v_lawfulOrderLTInst_x3f_3682_);
lean_inc(v_ltInst_x3f_3681_);
lean_inc(v_leInst_x3f_3680_);
lean_inc(v_intModuleInst_3679_);
lean_inc(v_u_3678_);
lean_inc(v_type_3677_);
lean_inc(v_ringId_x3f_3676_);
lean_inc(v_id_3675_);
lean_dec(v_v_3674_);
v___x_3719_ = lean_box(0);
v_isShared_3720_ = v_isSharedCheck_3731_;
goto v_resetjp_3718_;
}
v_resetjp_3718_:
{
lean_object* v___x_3721_; lean_object* v_xs_x27_3722_; lean_object* v___x_3723_; lean_object* v___x_3725_; 
v___x_3721_ = lean_box(0);
v_xs_x27_3722_ = lean_array_fset(v_structs_3661_, v_a_3657_, v___x_3721_);
v___x_3723_ = l_Lean_PersistentArray_set___redArg(v_diseqs_3709_, v_y_3658_, v_fst_3659_);
if (v_isShared_3720_ == 0)
{
lean_ctor_set(v___x_3719_, 34, v___x_3723_);
v___x_3725_ = v___x_3719_;
goto v_reusejp_3724_;
}
else
{
lean_object* v_reuseFailAlloc_3730_; 
v_reuseFailAlloc_3730_ = lean_alloc_ctor(0, 42, 1);
lean_ctor_set(v_reuseFailAlloc_3730_, 0, v_id_3675_);
lean_ctor_set(v_reuseFailAlloc_3730_, 1, v_ringId_x3f_3676_);
lean_ctor_set(v_reuseFailAlloc_3730_, 2, v_type_3677_);
lean_ctor_set(v_reuseFailAlloc_3730_, 3, v_u_3678_);
lean_ctor_set(v_reuseFailAlloc_3730_, 4, v_intModuleInst_3679_);
lean_ctor_set(v_reuseFailAlloc_3730_, 5, v_leInst_x3f_3680_);
lean_ctor_set(v_reuseFailAlloc_3730_, 6, v_ltInst_x3f_3681_);
lean_ctor_set(v_reuseFailAlloc_3730_, 7, v_lawfulOrderLTInst_x3f_3682_);
lean_ctor_set(v_reuseFailAlloc_3730_, 8, v_isPreorderInst_x3f_3683_);
lean_ctor_set(v_reuseFailAlloc_3730_, 9, v_orderedAddInst_x3f_3684_);
lean_ctor_set(v_reuseFailAlloc_3730_, 10, v_isLinearInst_x3f_3685_);
lean_ctor_set(v_reuseFailAlloc_3730_, 11, v_noNatDivInst_x3f_3686_);
lean_ctor_set(v_reuseFailAlloc_3730_, 12, v_ringInst_x3f_3687_);
lean_ctor_set(v_reuseFailAlloc_3730_, 13, v_commRingInst_x3f_3688_);
lean_ctor_set(v_reuseFailAlloc_3730_, 14, v_orderedRingInst_x3f_3689_);
lean_ctor_set(v_reuseFailAlloc_3730_, 15, v_fieldInst_x3f_3690_);
lean_ctor_set(v_reuseFailAlloc_3730_, 16, v_charInst_x3f_3691_);
lean_ctor_set(v_reuseFailAlloc_3730_, 17, v_zero_3692_);
lean_ctor_set(v_reuseFailAlloc_3730_, 18, v_ofNatZero_3693_);
lean_ctor_set(v_reuseFailAlloc_3730_, 19, v_one_x3f_3694_);
lean_ctor_set(v_reuseFailAlloc_3730_, 20, v_leFn_x3f_3695_);
lean_ctor_set(v_reuseFailAlloc_3730_, 21, v_ltFn_x3f_3696_);
lean_ctor_set(v_reuseFailAlloc_3730_, 22, v_addFn_3697_);
lean_ctor_set(v_reuseFailAlloc_3730_, 23, v_zsmulFn_3698_);
lean_ctor_set(v_reuseFailAlloc_3730_, 24, v_nsmulFn_3699_);
lean_ctor_set(v_reuseFailAlloc_3730_, 25, v_zsmulFn_x3f_3700_);
lean_ctor_set(v_reuseFailAlloc_3730_, 26, v_nsmulFn_x3f_3701_);
lean_ctor_set(v_reuseFailAlloc_3730_, 27, v_homomulFn_x3f_3702_);
lean_ctor_set(v_reuseFailAlloc_3730_, 28, v_subFn_3703_);
lean_ctor_set(v_reuseFailAlloc_3730_, 29, v_negFn_3704_);
lean_ctor_set(v_reuseFailAlloc_3730_, 30, v_vars_3705_);
lean_ctor_set(v_reuseFailAlloc_3730_, 31, v_varMap_3706_);
lean_ctor_set(v_reuseFailAlloc_3730_, 32, v_lowers_3707_);
lean_ctor_set(v_reuseFailAlloc_3730_, 33, v_uppers_3708_);
lean_ctor_set(v_reuseFailAlloc_3730_, 34, v___x_3723_);
lean_ctor_set(v_reuseFailAlloc_3730_, 35, v_assignment_3710_);
lean_ctor_set(v_reuseFailAlloc_3730_, 36, v_conflict_x3f_3712_);
lean_ctor_set(v_reuseFailAlloc_3730_, 37, v_diseqSplits_3713_);
lean_ctor_set(v_reuseFailAlloc_3730_, 38, v_elimEqs_3714_);
lean_ctor_set(v_reuseFailAlloc_3730_, 39, v_elimStack_3715_);
lean_ctor_set(v_reuseFailAlloc_3730_, 40, v_occurs_3716_);
lean_ctor_set(v_reuseFailAlloc_3730_, 41, v_ignored_3717_);
lean_ctor_set_uint8(v_reuseFailAlloc_3730_, sizeof(void*)*42, v_caseSplits_3711_);
v___x_3725_ = v_reuseFailAlloc_3730_;
goto v_reusejp_3724_;
}
v_reusejp_3724_:
{
lean_object* v___x_3726_; lean_object* v___x_3728_; 
v___x_3726_ = lean_array_fset(v_xs_x27_3722_, v_a_3657_, v___x_3725_);
if (v_isShared_3673_ == 0)
{
lean_ctor_set(v___x_3672_, 0, v___x_3726_);
v___x_3728_ = v___x_3672_;
goto v_reusejp_3727_;
}
else
{
lean_object* v_reuseFailAlloc_3729_; 
v_reuseFailAlloc_3729_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_reuseFailAlloc_3729_, 0, v___x_3726_);
lean_ctor_set(v_reuseFailAlloc_3729_, 1, v_typeIdOf_3662_);
lean_ctor_set(v_reuseFailAlloc_3729_, 2, v_exprToStructId_3663_);
lean_ctor_set(v_reuseFailAlloc_3729_, 3, v_exprToStructIdEntries_3664_);
lean_ctor_set(v_reuseFailAlloc_3729_, 4, v_forbiddenNatModules_3665_);
lean_ctor_set(v_reuseFailAlloc_3729_, 5, v_natStructs_3666_);
lean_ctor_set(v_reuseFailAlloc_3729_, 6, v_natTypeIdOf_3667_);
lean_ctor_set(v_reuseFailAlloc_3729_, 7, v_exprToNatStructId_3668_);
v___x_3728_ = v_reuseFailAlloc_3729_;
goto v_reusejp_3727_;
}
v_reusejp_3727_:
{
return v___x_3728_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateDiseqs___lam__0___boxed(lean_object* v_a_3741_, lean_object* v_y_3742_, lean_object* v_fst_3743_, lean_object* v_s_3744_){
_start:
{
lean_object* v_res_3745_; 
v_res_3745_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateDiseqs___lam__0(v_a_3741_, v_y_3742_, v_fst_3743_, v_s_3744_);
lean_dec(v_y_3742_);
lean_dec(v_a_3741_);
return v_res_3745_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateDiseqs_spec__0(lean_object* v_a_3746_, lean_object* v_x_3747_, lean_object* v_c_3748_, lean_object* v_as_3749_, size_t v_sz_3750_, size_t v_i_3751_, lean_object* v_b_3752_, lean_object* v___y_3753_, lean_object* v___y_3754_, lean_object* v___y_3755_, lean_object* v___y_3756_, lean_object* v___y_3757_, lean_object* v___y_3758_, lean_object* v___y_3759_, lean_object* v___y_3760_, lean_object* v___y_3761_, lean_object* v___y_3762_, lean_object* v___y_3763_){
_start:
{
uint8_t v___x_3765_; 
v___x_3765_ = lean_usize_dec_lt(v_i_3751_, v_sz_3750_);
if (v___x_3765_ == 0)
{
lean_object* v___x_3766_; 
lean_dec_ref(v_c_3748_);
v___x_3766_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3766_, 0, v_b_3752_);
return v___x_3766_;
}
else
{
lean_object* v_a_3767_; lean_object* v_fst_3768_; lean_object* v_snd_3769_; lean_object* v_a_3771_; lean_object* v___x_3775_; lean_object* v___x_3776_; 
lean_dec_ref(v_b_3752_);
v_a_3767_ = lean_array_uget_borrowed(v_as_3749_, v_i_3751_);
v_fst_3768_ = lean_ctor_get(v_a_3767_, 0);
v_snd_3769_ = lean_ctor_get(v_a_3767_, 1);
v___x_3775_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateLeCnstrs_spec__0___closed__0));
lean_inc(v_snd_3769_);
lean_inc(v_fst_3768_);
lean_inc_ref(v_c_3748_);
v___x_3776_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f(v_a_3746_, v_x_3747_, v_c_3748_, v_fst_3768_, v_snd_3769_, v___y_3753_, v___y_3754_, v___y_3755_, v___y_3756_, v___y_3757_, v___y_3758_, v___y_3759_, v___y_3760_, v___y_3761_, v___y_3762_, v___y_3763_);
if (lean_obj_tag(v___x_3776_) == 0)
{
lean_object* v_a_3777_; 
v_a_3777_ = lean_ctor_get(v___x_3776_, 0);
lean_inc(v_a_3777_);
lean_dec_ref_known(v___x_3776_, 1);
if (lean_obj_tag(v_a_3777_) == 1)
{
lean_object* v_val_3778_; lean_object* v___x_3779_; 
v_val_3778_ = lean_ctor_get(v_a_3777_, 0);
lean_inc(v_val_3778_);
lean_dec_ref_known(v_a_3777_, 1);
v___x_3779_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert(v_val_3778_, v___y_3753_, v___y_3754_, v___y_3755_, v___y_3756_, v___y_3757_, v___y_3758_, v___y_3759_, v___y_3760_, v___y_3761_, v___y_3762_, v___y_3763_);
if (lean_obj_tag(v___x_3779_) == 0)
{
lean_object* v___x_3780_; 
lean_dec_ref_known(v___x_3779_, 1);
v___x_3780_ = l_Lean_Meta_Grind_Arith_Linear_inconsistent(v___y_3753_, v___y_3754_, v___y_3755_, v___y_3756_, v___y_3757_, v___y_3758_, v___y_3759_, v___y_3760_, v___y_3761_, v___y_3762_, v___y_3763_);
if (lean_obj_tag(v___x_3780_) == 0)
{
lean_object* v_a_3781_; lean_object* v___x_3783_; uint8_t v_isShared_3784_; uint8_t v_isSharedCheck_3790_; 
v_a_3781_ = lean_ctor_get(v___x_3780_, 0);
v_isSharedCheck_3790_ = !lean_is_exclusive(v___x_3780_);
if (v_isSharedCheck_3790_ == 0)
{
v___x_3783_ = v___x_3780_;
v_isShared_3784_ = v_isSharedCheck_3790_;
goto v_resetjp_3782_;
}
else
{
lean_inc(v_a_3781_);
lean_dec(v___x_3780_);
v___x_3783_ = lean_box(0);
v_isShared_3784_ = v_isSharedCheck_3790_;
goto v_resetjp_3782_;
}
v_resetjp_3782_:
{
uint8_t v___x_3785_; 
v___x_3785_ = lean_unbox(v_a_3781_);
lean_dec(v_a_3781_);
if (v___x_3785_ == 0)
{
lean_del_object(v___x_3783_);
v_a_3771_ = v___x_3775_;
goto v___jp_3770_;
}
else
{
lean_object* v___x_3786_; lean_object* v___x_3788_; 
lean_dec_ref(v_c_3748_);
v___x_3786_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateLeCnstrs_spec__0___closed__2));
if (v_isShared_3784_ == 0)
{
lean_ctor_set(v___x_3783_, 0, v___x_3786_);
v___x_3788_ = v___x_3783_;
goto v_reusejp_3787_;
}
else
{
lean_object* v_reuseFailAlloc_3789_; 
v_reuseFailAlloc_3789_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3789_, 0, v___x_3786_);
v___x_3788_ = v_reuseFailAlloc_3789_;
goto v_reusejp_3787_;
}
v_reusejp_3787_:
{
return v___x_3788_;
}
}
}
}
else
{
lean_object* v_a_3791_; lean_object* v___x_3793_; uint8_t v_isShared_3794_; uint8_t v_isSharedCheck_3798_; 
lean_dec_ref(v_c_3748_);
v_a_3791_ = lean_ctor_get(v___x_3780_, 0);
v_isSharedCheck_3798_ = !lean_is_exclusive(v___x_3780_);
if (v_isSharedCheck_3798_ == 0)
{
v___x_3793_ = v___x_3780_;
v_isShared_3794_ = v_isSharedCheck_3798_;
goto v_resetjp_3792_;
}
else
{
lean_inc(v_a_3791_);
lean_dec(v___x_3780_);
v___x_3793_ = lean_box(0);
v_isShared_3794_ = v_isSharedCheck_3798_;
goto v_resetjp_3792_;
}
v_resetjp_3792_:
{
lean_object* v___x_3796_; 
if (v_isShared_3794_ == 0)
{
v___x_3796_ = v___x_3793_;
goto v_reusejp_3795_;
}
else
{
lean_object* v_reuseFailAlloc_3797_; 
v_reuseFailAlloc_3797_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3797_, 0, v_a_3791_);
v___x_3796_ = v_reuseFailAlloc_3797_;
goto v_reusejp_3795_;
}
v_reusejp_3795_:
{
return v___x_3796_;
}
}
}
}
else
{
lean_object* v_a_3799_; lean_object* v___x_3801_; uint8_t v_isShared_3802_; uint8_t v_isSharedCheck_3806_; 
lean_dec_ref(v_c_3748_);
v_a_3799_ = lean_ctor_get(v___x_3779_, 0);
v_isSharedCheck_3806_ = !lean_is_exclusive(v___x_3779_);
if (v_isSharedCheck_3806_ == 0)
{
v___x_3801_ = v___x_3779_;
v_isShared_3802_ = v_isSharedCheck_3806_;
goto v_resetjp_3800_;
}
else
{
lean_inc(v_a_3799_);
lean_dec(v___x_3779_);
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
else
{
lean_object* v___x_3807_; 
lean_dec(v_a_3777_);
v___x_3807_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_ignore(v_snd_3769_, v___y_3753_, v___y_3754_, v___y_3755_, v___y_3756_, v___y_3757_, v___y_3758_, v___y_3759_, v___y_3760_, v___y_3761_, v___y_3762_, v___y_3763_);
if (lean_obj_tag(v___x_3807_) == 0)
{
lean_dec_ref_known(v___x_3807_, 1);
v_a_3771_ = v___x_3775_;
goto v___jp_3770_;
}
else
{
lean_object* v_a_3808_; lean_object* v___x_3810_; uint8_t v_isShared_3811_; uint8_t v_isSharedCheck_3815_; 
lean_dec_ref(v_c_3748_);
v_a_3808_ = lean_ctor_get(v___x_3807_, 0);
v_isSharedCheck_3815_ = !lean_is_exclusive(v___x_3807_);
if (v_isSharedCheck_3815_ == 0)
{
v___x_3810_ = v___x_3807_;
v_isShared_3811_ = v_isSharedCheck_3815_;
goto v_resetjp_3809_;
}
else
{
lean_inc(v_a_3808_);
lean_dec(v___x_3807_);
v___x_3810_ = lean_box(0);
v_isShared_3811_ = v_isSharedCheck_3815_;
goto v_resetjp_3809_;
}
v_resetjp_3809_:
{
lean_object* v___x_3813_; 
if (v_isShared_3811_ == 0)
{
v___x_3813_ = v___x_3810_;
goto v_reusejp_3812_;
}
else
{
lean_object* v_reuseFailAlloc_3814_; 
v_reuseFailAlloc_3814_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3814_, 0, v_a_3808_);
v___x_3813_ = v_reuseFailAlloc_3814_;
goto v_reusejp_3812_;
}
v_reusejp_3812_:
{
return v___x_3813_;
}
}
}
}
}
else
{
lean_object* v_a_3816_; lean_object* v___x_3818_; uint8_t v_isShared_3819_; uint8_t v_isSharedCheck_3823_; 
lean_dec_ref(v_c_3748_);
v_a_3816_ = lean_ctor_get(v___x_3776_, 0);
v_isSharedCheck_3823_ = !lean_is_exclusive(v___x_3776_);
if (v_isSharedCheck_3823_ == 0)
{
v___x_3818_ = v___x_3776_;
v_isShared_3819_ = v_isSharedCheck_3823_;
goto v_resetjp_3817_;
}
else
{
lean_inc(v_a_3816_);
lean_dec(v___x_3776_);
v___x_3818_ = lean_box(0);
v_isShared_3819_ = v_isSharedCheck_3823_;
goto v_resetjp_3817_;
}
v_resetjp_3817_:
{
lean_object* v___x_3821_; 
if (v_isShared_3819_ == 0)
{
v___x_3821_ = v___x_3818_;
goto v_reusejp_3820_;
}
else
{
lean_object* v_reuseFailAlloc_3822_; 
v_reuseFailAlloc_3822_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3822_, 0, v_a_3816_);
v___x_3821_ = v_reuseFailAlloc_3822_;
goto v_reusejp_3820_;
}
v_reusejp_3820_:
{
return v___x_3821_;
}
}
}
v___jp_3770_:
{
size_t v___x_3772_; size_t v___x_3773_; 
v___x_3772_ = ((size_t)1ULL);
v___x_3773_ = lean_usize_add(v_i_3751_, v___x_3772_);
lean_inc_ref(v_a_3771_);
v_i_3751_ = v___x_3773_;
v_b_3752_ = v_a_3771_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateDiseqs_spec__0___boxed(lean_object** _args){
lean_object* v_a_3824_ = _args[0];
lean_object* v_x_3825_ = _args[1];
lean_object* v_c_3826_ = _args[2];
lean_object* v_as_3827_ = _args[3];
lean_object* v_sz_3828_ = _args[4];
lean_object* v_i_3829_ = _args[5];
lean_object* v_b_3830_ = _args[6];
lean_object* v___y_3831_ = _args[7];
lean_object* v___y_3832_ = _args[8];
lean_object* v___y_3833_ = _args[9];
lean_object* v___y_3834_ = _args[10];
lean_object* v___y_3835_ = _args[11];
lean_object* v___y_3836_ = _args[12];
lean_object* v___y_3837_ = _args[13];
lean_object* v___y_3838_ = _args[14];
lean_object* v___y_3839_ = _args[15];
lean_object* v___y_3840_ = _args[16];
lean_object* v___y_3841_ = _args[17];
lean_object* v___y_3842_ = _args[18];
_start:
{
size_t v_sz_boxed_3843_; size_t v_i_boxed_3844_; lean_object* v_res_3845_; 
v_sz_boxed_3843_ = lean_unbox_usize(v_sz_3828_);
lean_dec(v_sz_3828_);
v_i_boxed_3844_ = lean_unbox_usize(v_i_3829_);
lean_dec(v_i_3829_);
v_res_3845_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateDiseqs_spec__0(v_a_3824_, v_x_3825_, v_c_3826_, v_as_3827_, v_sz_boxed_3843_, v_i_boxed_3844_, v_b_3830_, v___y_3831_, v___y_3832_, v___y_3833_, v___y_3834_, v___y_3835_, v___y_3836_, v___y_3837_, v___y_3838_, v___y_3839_, v___y_3840_, v___y_3841_);
lean_dec(v___y_3841_);
lean_dec_ref(v___y_3840_);
lean_dec(v___y_3839_);
lean_dec_ref(v___y_3838_);
lean_dec(v___y_3837_);
lean_dec_ref(v___y_3836_);
lean_dec(v___y_3835_);
lean_dec_ref(v___y_3834_);
lean_dec(v___y_3833_);
lean_dec(v___y_3832_);
lean_dec(v___y_3831_);
lean_dec_ref(v_as_3827_);
lean_dec(v_x_3825_);
lean_dec(v_a_3824_);
return v_res_3845_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateDiseqs(lean_object* v_a_3846_, lean_object* v_x_3847_, lean_object* v_c_3848_, lean_object* v_y_3849_, lean_object* v_a_3850_, lean_object* v_a_3851_, lean_object* v_a_3852_, lean_object* v_a_3853_, lean_object* v_a_3854_, lean_object* v_a_3855_, lean_object* v_a_3856_, lean_object* v_a_3857_, lean_object* v_a_3858_, lean_object* v_a_3859_, lean_object* v_a_3860_){
_start:
{
lean_object* v___x_3862_; lean_object* v___x_3863_; 
v___x_3862_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateLowers___closed__0, &l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateLowers___closed__0_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateLowers___closed__0);
v___x_3863_ = l_Lean_Meta_Grind_Arith_Linear_inconsistent(v_a_3850_, v_a_3851_, v_a_3852_, v_a_3853_, v_a_3854_, v_a_3855_, v_a_3856_, v_a_3857_, v_a_3858_, v_a_3859_, v_a_3860_);
if (lean_obj_tag(v___x_3863_) == 0)
{
lean_object* v_a_3864_; lean_object* v___x_3866_; uint8_t v_isShared_3867_; uint8_t v_isSharedCheck_3922_; 
v_a_3864_ = lean_ctor_get(v___x_3863_, 0);
v_isSharedCheck_3922_ = !lean_is_exclusive(v___x_3863_);
if (v_isSharedCheck_3922_ == 0)
{
v___x_3866_ = v___x_3863_;
v_isShared_3867_ = v_isSharedCheck_3922_;
goto v_resetjp_3865_;
}
else
{
lean_inc(v_a_3864_);
lean_dec(v___x_3863_);
v___x_3866_ = lean_box(0);
v_isShared_3867_ = v_isSharedCheck_3922_;
goto v_resetjp_3865_;
}
v_resetjp_3865_:
{
uint8_t v___x_3868_; 
v___x_3868_ = lean_unbox(v_a_3864_);
lean_dec(v_a_3864_);
if (v___x_3868_ == 0)
{
lean_object* v___x_3869_; 
lean_del_object(v___x_3866_);
v___x_3869_ = l_Lean_Meta_Grind_Arith_Linear_LinearM_getStruct(v_a_3850_, v_a_3851_, v_a_3852_, v_a_3853_, v_a_3854_, v_a_3855_, v_a_3856_, v_a_3857_, v_a_3858_, v_a_3859_, v_a_3860_);
if (lean_obj_tag(v___x_3869_) == 0)
{
lean_object* v_a_3870_; lean_object* v_diseqs_3871_; lean_object* v_size_3872_; lean_object* v___y_3874_; uint8_t v___x_3907_; 
v_a_3870_ = lean_ctor_get(v___x_3869_, 0);
lean_inc(v_a_3870_);
lean_dec_ref_known(v___x_3869_, 1);
v_diseqs_3871_ = lean_ctor_get(v_a_3870_, 34);
lean_inc_ref(v_diseqs_3871_);
lean_dec(v_a_3870_);
v_size_3872_ = lean_ctor_get(v_diseqs_3871_, 2);
v___x_3907_ = lean_nat_dec_lt(v_y_3849_, v_size_3872_);
if (v___x_3907_ == 0)
{
lean_object* v___x_3908_; 
lean_dec_ref(v_diseqs_3871_);
v___x_3908_ = l_outOfBounds___redArg(v___x_3862_);
v___y_3874_ = v___x_3908_;
goto v___jp_3873_;
}
else
{
lean_object* v___x_3909_; 
v___x_3909_ = l_Lean_PersistentArray_get_x21___redArg(v___x_3862_, v_diseqs_3871_, v_y_3849_);
lean_dec_ref(v_diseqs_3871_);
v___y_3874_ = v___x_3909_;
goto v___jp_3873_;
}
v___jp_3873_:
{
lean_object* v___x_3875_; lean_object* v_fst_3876_; lean_object* v_snd_3877_; lean_object* v___f_3878_; lean_object* v___x_3879_; lean_object* v___x_3880_; 
v___x_3875_ = l_Lean_Meta_Grind_Arith_split___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_splitDiseqs_spec__0(v_x_3847_, v___y_3874_);
lean_dec_ref(v___y_3874_);
v_fst_3876_ = lean_ctor_get(v___x_3875_, 0);
lean_inc(v_fst_3876_);
v_snd_3877_ = lean_ctor_get(v___x_3875_, 1);
lean_inc(v_snd_3877_);
lean_dec_ref(v___x_3875_);
lean_inc(v_a_3850_);
v___f_3878_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateDiseqs___lam__0___boxed), 4, 3);
lean_closure_set(v___f_3878_, 0, v_a_3850_);
lean_closure_set(v___f_3878_, 1, v_y_3849_);
lean_closure_set(v___f_3878_, 2, v_fst_3876_);
v___x_3879_ = l_Lean_Meta_Grind_Arith_Linear_linearExt;
v___x_3880_ = l___private_Lean_Meta_Tactic_Grind_Types_0__Lean_Meta_Grind_SolverExtension_modifyStateImpl___redArg(v___x_3879_, v___f_3878_, v_a_3851_);
if (lean_obj_tag(v___x_3880_) == 0)
{
lean_object* v___x_3881_; lean_object* v___x_3882_; size_t v_sz_3883_; size_t v___x_3884_; lean_object* v___x_3885_; 
lean_dec_ref_known(v___x_3880_, 1);
v___x_3881_ = lean_box(0);
v___x_3882_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateLeCnstrs_spec__0___closed__0));
v_sz_3883_ = lean_array_size(v_snd_3877_);
v___x_3884_ = ((size_t)0ULL);
v___x_3885_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateDiseqs_spec__0(v_a_3846_, v_x_3847_, v_c_3848_, v_snd_3877_, v_sz_3883_, v___x_3884_, v___x_3882_, v_a_3850_, v_a_3851_, v_a_3852_, v_a_3853_, v_a_3854_, v_a_3855_, v_a_3856_, v_a_3857_, v_a_3858_, v_a_3859_, v_a_3860_);
lean_dec(v_snd_3877_);
if (lean_obj_tag(v___x_3885_) == 0)
{
lean_object* v_a_3886_; lean_object* v___x_3888_; uint8_t v_isShared_3889_; uint8_t v_isSharedCheck_3898_; 
v_a_3886_ = lean_ctor_get(v___x_3885_, 0);
v_isSharedCheck_3898_ = !lean_is_exclusive(v___x_3885_);
if (v_isSharedCheck_3898_ == 0)
{
v___x_3888_ = v___x_3885_;
v_isShared_3889_ = v_isSharedCheck_3898_;
goto v_resetjp_3887_;
}
else
{
lean_inc(v_a_3886_);
lean_dec(v___x_3885_);
v___x_3888_ = lean_box(0);
v_isShared_3889_ = v_isSharedCheck_3898_;
goto v_resetjp_3887_;
}
v_resetjp_3887_:
{
lean_object* v_fst_3890_; 
v_fst_3890_ = lean_ctor_get(v_a_3886_, 0);
lean_inc(v_fst_3890_);
lean_dec(v_a_3886_);
if (lean_obj_tag(v_fst_3890_) == 0)
{
lean_object* v___x_3892_; 
if (v_isShared_3889_ == 0)
{
lean_ctor_set(v___x_3888_, 0, v___x_3881_);
v___x_3892_ = v___x_3888_;
goto v_reusejp_3891_;
}
else
{
lean_object* v_reuseFailAlloc_3893_; 
v_reuseFailAlloc_3893_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3893_, 0, v___x_3881_);
v___x_3892_ = v_reuseFailAlloc_3893_;
goto v_reusejp_3891_;
}
v_reusejp_3891_:
{
return v___x_3892_;
}
}
else
{
lean_object* v_val_3894_; lean_object* v___x_3896_; 
v_val_3894_ = lean_ctor_get(v_fst_3890_, 0);
lean_inc(v_val_3894_);
lean_dec_ref_known(v_fst_3890_, 1);
if (v_isShared_3889_ == 0)
{
lean_ctor_set(v___x_3888_, 0, v_val_3894_);
v___x_3896_ = v___x_3888_;
goto v_reusejp_3895_;
}
else
{
lean_object* v_reuseFailAlloc_3897_; 
v_reuseFailAlloc_3897_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3897_, 0, v_val_3894_);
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
else
{
lean_object* v_a_3899_; lean_object* v___x_3901_; uint8_t v_isShared_3902_; uint8_t v_isSharedCheck_3906_; 
v_a_3899_ = lean_ctor_get(v___x_3885_, 0);
v_isSharedCheck_3906_ = !lean_is_exclusive(v___x_3885_);
if (v_isSharedCheck_3906_ == 0)
{
v___x_3901_ = v___x_3885_;
v_isShared_3902_ = v_isSharedCheck_3906_;
goto v_resetjp_3900_;
}
else
{
lean_inc(v_a_3899_);
lean_dec(v___x_3885_);
v___x_3901_ = lean_box(0);
v_isShared_3902_ = v_isSharedCheck_3906_;
goto v_resetjp_3900_;
}
v_resetjp_3900_:
{
lean_object* v___x_3904_; 
if (v_isShared_3902_ == 0)
{
v___x_3904_ = v___x_3901_;
goto v_reusejp_3903_;
}
else
{
lean_object* v_reuseFailAlloc_3905_; 
v_reuseFailAlloc_3905_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3905_, 0, v_a_3899_);
v___x_3904_ = v_reuseFailAlloc_3905_;
goto v_reusejp_3903_;
}
v_reusejp_3903_:
{
return v___x_3904_;
}
}
}
}
else
{
lean_dec(v_snd_3877_);
lean_dec_ref(v_c_3848_);
return v___x_3880_;
}
}
}
else
{
lean_object* v_a_3910_; lean_object* v___x_3912_; uint8_t v_isShared_3913_; uint8_t v_isSharedCheck_3917_; 
lean_dec(v_y_3849_);
lean_dec_ref(v_c_3848_);
v_a_3910_ = lean_ctor_get(v___x_3869_, 0);
v_isSharedCheck_3917_ = !lean_is_exclusive(v___x_3869_);
if (v_isSharedCheck_3917_ == 0)
{
v___x_3912_ = v___x_3869_;
v_isShared_3913_ = v_isSharedCheck_3917_;
goto v_resetjp_3911_;
}
else
{
lean_inc(v_a_3910_);
lean_dec(v___x_3869_);
v___x_3912_ = lean_box(0);
v_isShared_3913_ = v_isSharedCheck_3917_;
goto v_resetjp_3911_;
}
v_resetjp_3911_:
{
lean_object* v___x_3915_; 
if (v_isShared_3913_ == 0)
{
v___x_3915_ = v___x_3912_;
goto v_reusejp_3914_;
}
else
{
lean_object* v_reuseFailAlloc_3916_; 
v_reuseFailAlloc_3916_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3916_, 0, v_a_3910_);
v___x_3915_ = v_reuseFailAlloc_3916_;
goto v_reusejp_3914_;
}
v_reusejp_3914_:
{
return v___x_3915_;
}
}
}
}
else
{
lean_object* v___x_3918_; lean_object* v___x_3920_; 
lean_dec(v_y_3849_);
lean_dec_ref(v_c_3848_);
v___x_3918_ = lean_box(0);
if (v_isShared_3867_ == 0)
{
lean_ctor_set(v___x_3866_, 0, v___x_3918_);
v___x_3920_ = v___x_3866_;
goto v_reusejp_3919_;
}
else
{
lean_object* v_reuseFailAlloc_3921_; 
v_reuseFailAlloc_3921_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3921_, 0, v___x_3918_);
v___x_3920_ = v_reuseFailAlloc_3921_;
goto v_reusejp_3919_;
}
v_reusejp_3919_:
{
return v___x_3920_;
}
}
}
}
else
{
lean_object* v_a_3923_; lean_object* v___x_3925_; uint8_t v_isShared_3926_; uint8_t v_isSharedCheck_3930_; 
lean_dec(v_y_3849_);
lean_dec_ref(v_c_3848_);
v_a_3923_ = lean_ctor_get(v___x_3863_, 0);
v_isSharedCheck_3930_ = !lean_is_exclusive(v___x_3863_);
if (v_isSharedCheck_3930_ == 0)
{
v___x_3925_ = v___x_3863_;
v_isShared_3926_ = v_isSharedCheck_3930_;
goto v_resetjp_3924_;
}
else
{
lean_inc(v_a_3923_);
lean_dec(v___x_3863_);
v___x_3925_ = lean_box(0);
v_isShared_3926_ = v_isSharedCheck_3930_;
goto v_resetjp_3924_;
}
v_resetjp_3924_:
{
lean_object* v___x_3928_; 
if (v_isShared_3926_ == 0)
{
v___x_3928_ = v___x_3925_;
goto v_reusejp_3927_;
}
else
{
lean_object* v_reuseFailAlloc_3929_; 
v_reuseFailAlloc_3929_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3929_, 0, v_a_3923_);
v___x_3928_ = v_reuseFailAlloc_3929_;
goto v_reusejp_3927_;
}
v_reusejp_3927_:
{
return v___x_3928_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateDiseqs___boxed(lean_object* v_a_3931_, lean_object* v_x_3932_, lean_object* v_c_3933_, lean_object* v_y_3934_, lean_object* v_a_3935_, lean_object* v_a_3936_, lean_object* v_a_3937_, lean_object* v_a_3938_, lean_object* v_a_3939_, lean_object* v_a_3940_, lean_object* v_a_3941_, lean_object* v_a_3942_, lean_object* v_a_3943_, lean_object* v_a_3944_, lean_object* v_a_3945_, lean_object* v_a_3946_){
_start:
{
lean_object* v_res_3947_; 
v_res_3947_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateDiseqs(v_a_3931_, v_x_3932_, v_c_3933_, v_y_3934_, v_a_3935_, v_a_3936_, v_a_3937_, v_a_3938_, v_a_3939_, v_a_3940_, v_a_3941_, v_a_3942_, v_a_3943_, v_a_3944_, v_a_3945_);
lean_dec(v_a_3945_);
lean_dec_ref(v_a_3944_);
lean_dec(v_a_3943_);
lean_dec_ref(v_a_3942_);
lean_dec(v_a_3941_);
lean_dec_ref(v_a_3940_);
lean_dec(v_a_3939_);
lean_dec_ref(v_a_3938_);
lean_dec(v_a_3937_);
lean_dec(v_a_3936_);
lean_dec(v_a_3935_);
lean_dec(v_x_3932_);
lean_dec(v_a_3931_);
return v_res_3947_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateOccsAt(lean_object* v_a_3948_, lean_object* v_x_3949_, lean_object* v_c_3950_, lean_object* v_y_3951_, lean_object* v_a_3952_, lean_object* v_a_3953_, lean_object* v_a_3954_, lean_object* v_a_3955_, lean_object* v_a_3956_, lean_object* v_a_3957_, lean_object* v_a_3958_, lean_object* v_a_3959_, lean_object* v_a_3960_, lean_object* v_a_3961_, lean_object* v_a_3962_){
_start:
{
lean_object* v___x_3964_; 
lean_inc(v_y_3951_);
lean_inc_ref(v_c_3950_);
lean_inc(v_x_3949_);
lean_inc(v_a_3948_);
v___x_3964_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateLowers(v_a_3948_, v_x_3949_, v_c_3950_, v_y_3951_, v_a_3952_, v_a_3953_, v_a_3954_, v_a_3955_, v_a_3956_, v_a_3957_, v_a_3958_, v_a_3959_, v_a_3960_, v_a_3961_, v_a_3962_);
if (lean_obj_tag(v___x_3964_) == 0)
{
lean_object* v___x_3965_; 
lean_dec_ref_known(v___x_3964_, 1);
lean_inc(v_y_3951_);
lean_inc_ref(v_c_3950_);
lean_inc(v_x_3949_);
lean_inc(v_a_3948_);
v___x_3965_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateUppers(v_a_3948_, v_x_3949_, v_c_3950_, v_y_3951_, v_a_3952_, v_a_3953_, v_a_3954_, v_a_3955_, v_a_3956_, v_a_3957_, v_a_3958_, v_a_3959_, v_a_3960_, v_a_3961_, v_a_3962_);
if (lean_obj_tag(v___x_3965_) == 0)
{
lean_object* v___x_3966_; lean_object* v___x_3967_; 
lean_dec_ref_known(v___x_3965_, 1);
v___x_3966_ = lean_nat_to_int(v_a_3948_);
v___x_3967_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateDiseqs(v___x_3966_, v_x_3949_, v_c_3950_, v_y_3951_, v_a_3952_, v_a_3953_, v_a_3954_, v_a_3955_, v_a_3956_, v_a_3957_, v_a_3958_, v_a_3959_, v_a_3960_, v_a_3961_, v_a_3962_);
lean_dec(v_x_3949_);
lean_dec(v___x_3966_);
return v___x_3967_;
}
else
{
lean_dec(v_y_3951_);
lean_dec_ref(v_c_3950_);
lean_dec(v_x_3949_);
lean_dec(v_a_3948_);
return v___x_3965_;
}
}
else
{
lean_dec(v_y_3951_);
lean_dec_ref(v_c_3950_);
lean_dec(v_x_3949_);
lean_dec(v_a_3948_);
return v___x_3964_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateOccsAt___boxed(lean_object* v_a_3968_, lean_object* v_x_3969_, lean_object* v_c_3970_, lean_object* v_y_3971_, lean_object* v_a_3972_, lean_object* v_a_3973_, lean_object* v_a_3974_, lean_object* v_a_3975_, lean_object* v_a_3976_, lean_object* v_a_3977_, lean_object* v_a_3978_, lean_object* v_a_3979_, lean_object* v_a_3980_, lean_object* v_a_3981_, lean_object* v_a_3982_, lean_object* v_a_3983_){
_start:
{
lean_object* v_res_3984_; 
v_res_3984_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateOccsAt(v_a_3968_, v_x_3969_, v_c_3970_, v_y_3971_, v_a_3972_, v_a_3973_, v_a_3974_, v_a_3975_, v_a_3976_, v_a_3977_, v_a_3978_, v_a_3979_, v_a_3980_, v_a_3981_, v_a_3982_);
lean_dec(v_a_3982_);
lean_dec_ref(v_a_3981_);
lean_dec(v_a_3980_);
lean_dec_ref(v_a_3979_);
lean_dec(v_a_3978_);
lean_dec_ref(v_a_3977_);
lean_dec(v_a_3976_);
lean_dec_ref(v_a_3975_);
lean_dec(v_a_3974_);
lean_dec(v_a_3973_);
lean_dec(v_a_3972_);
return v_res_3984_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateOccs___lam__0(lean_object* v_a_3985_, lean_object* v_x_3986_, lean_object* v_s_3987_){
_start:
{
lean_object* v_structs_3988_; lean_object* v_typeIdOf_3989_; lean_object* v_exprToStructId_3990_; lean_object* v_exprToStructIdEntries_3991_; lean_object* v_forbiddenNatModules_3992_; lean_object* v_natStructs_3993_; lean_object* v_natTypeIdOf_3994_; lean_object* v_exprToNatStructId_3995_; lean_object* v___x_3996_; uint8_t v___x_3997_; 
v_structs_3988_ = lean_ctor_get(v_s_3987_, 0);
v_typeIdOf_3989_ = lean_ctor_get(v_s_3987_, 1);
v_exprToStructId_3990_ = lean_ctor_get(v_s_3987_, 2);
v_exprToStructIdEntries_3991_ = lean_ctor_get(v_s_3987_, 3);
v_forbiddenNatModules_3992_ = lean_ctor_get(v_s_3987_, 4);
v_natStructs_3993_ = lean_ctor_get(v_s_3987_, 5);
v_natTypeIdOf_3994_ = lean_ctor_get(v_s_3987_, 6);
v_exprToNatStructId_3995_ = lean_ctor_get(v_s_3987_, 7);
v___x_3996_ = lean_array_get_size(v_structs_3988_);
v___x_3997_ = lean_nat_dec_lt(v_a_3985_, v___x_3996_);
if (v___x_3997_ == 0)
{
return v_s_3987_;
}
else
{
lean_object* v___x_3999_; uint8_t v_isShared_4000_; uint8_t v_isSharedCheck_4060_; 
lean_inc_ref(v_exprToNatStructId_3995_);
lean_inc_ref(v_natTypeIdOf_3994_);
lean_inc_ref(v_natStructs_3993_);
lean_inc_ref(v_forbiddenNatModules_3992_);
lean_inc_ref(v_exprToStructIdEntries_3991_);
lean_inc_ref(v_exprToStructId_3990_);
lean_inc_ref(v_typeIdOf_3989_);
lean_inc_ref(v_structs_3988_);
v_isSharedCheck_4060_ = !lean_is_exclusive(v_s_3987_);
if (v_isSharedCheck_4060_ == 0)
{
lean_object* v_unused_4061_; lean_object* v_unused_4062_; lean_object* v_unused_4063_; lean_object* v_unused_4064_; lean_object* v_unused_4065_; lean_object* v_unused_4066_; lean_object* v_unused_4067_; lean_object* v_unused_4068_; 
v_unused_4061_ = lean_ctor_get(v_s_3987_, 7);
lean_dec(v_unused_4061_);
v_unused_4062_ = lean_ctor_get(v_s_3987_, 6);
lean_dec(v_unused_4062_);
v_unused_4063_ = lean_ctor_get(v_s_3987_, 5);
lean_dec(v_unused_4063_);
v_unused_4064_ = lean_ctor_get(v_s_3987_, 4);
lean_dec(v_unused_4064_);
v_unused_4065_ = lean_ctor_get(v_s_3987_, 3);
lean_dec(v_unused_4065_);
v_unused_4066_ = lean_ctor_get(v_s_3987_, 2);
lean_dec(v_unused_4066_);
v_unused_4067_ = lean_ctor_get(v_s_3987_, 1);
lean_dec(v_unused_4067_);
v_unused_4068_ = lean_ctor_get(v_s_3987_, 0);
lean_dec(v_unused_4068_);
v___x_3999_ = v_s_3987_;
v_isShared_4000_ = v_isSharedCheck_4060_;
goto v_resetjp_3998_;
}
else
{
lean_dec(v_s_3987_);
v___x_3999_ = lean_box(0);
v_isShared_4000_ = v_isSharedCheck_4060_;
goto v_resetjp_3998_;
}
v_resetjp_3998_:
{
lean_object* v_v_4001_; lean_object* v_id_4002_; lean_object* v_ringId_x3f_4003_; lean_object* v_type_4004_; lean_object* v_u_4005_; lean_object* v_intModuleInst_4006_; lean_object* v_leInst_x3f_4007_; lean_object* v_ltInst_x3f_4008_; lean_object* v_lawfulOrderLTInst_x3f_4009_; lean_object* v_isPreorderInst_x3f_4010_; lean_object* v_orderedAddInst_x3f_4011_; lean_object* v_isLinearInst_x3f_4012_; lean_object* v_noNatDivInst_x3f_4013_; lean_object* v_ringInst_x3f_4014_; lean_object* v_commRingInst_x3f_4015_; lean_object* v_orderedRingInst_x3f_4016_; lean_object* v_fieldInst_x3f_4017_; lean_object* v_charInst_x3f_4018_; lean_object* v_zero_4019_; lean_object* v_ofNatZero_4020_; lean_object* v_one_x3f_4021_; lean_object* v_leFn_x3f_4022_; lean_object* v_ltFn_x3f_4023_; lean_object* v_addFn_4024_; lean_object* v_zsmulFn_4025_; lean_object* v_nsmulFn_4026_; lean_object* v_zsmulFn_x3f_4027_; lean_object* v_nsmulFn_x3f_4028_; lean_object* v_homomulFn_x3f_4029_; lean_object* v_subFn_4030_; lean_object* v_negFn_4031_; lean_object* v_vars_4032_; lean_object* v_varMap_4033_; lean_object* v_lowers_4034_; lean_object* v_uppers_4035_; lean_object* v_diseqs_4036_; lean_object* v_assignment_4037_; uint8_t v_caseSplits_4038_; lean_object* v_conflict_x3f_4039_; lean_object* v_diseqSplits_4040_; lean_object* v_elimEqs_4041_; lean_object* v_elimStack_4042_; lean_object* v_occurs_4043_; lean_object* v_ignored_4044_; lean_object* v___x_4046_; uint8_t v_isShared_4047_; uint8_t v_isSharedCheck_4059_; 
v_v_4001_ = lean_array_fget(v_structs_3988_, v_a_3985_);
v_id_4002_ = lean_ctor_get(v_v_4001_, 0);
v_ringId_x3f_4003_ = lean_ctor_get(v_v_4001_, 1);
v_type_4004_ = lean_ctor_get(v_v_4001_, 2);
v_u_4005_ = lean_ctor_get(v_v_4001_, 3);
v_intModuleInst_4006_ = lean_ctor_get(v_v_4001_, 4);
v_leInst_x3f_4007_ = lean_ctor_get(v_v_4001_, 5);
v_ltInst_x3f_4008_ = lean_ctor_get(v_v_4001_, 6);
v_lawfulOrderLTInst_x3f_4009_ = lean_ctor_get(v_v_4001_, 7);
v_isPreorderInst_x3f_4010_ = lean_ctor_get(v_v_4001_, 8);
v_orderedAddInst_x3f_4011_ = lean_ctor_get(v_v_4001_, 9);
v_isLinearInst_x3f_4012_ = lean_ctor_get(v_v_4001_, 10);
v_noNatDivInst_x3f_4013_ = lean_ctor_get(v_v_4001_, 11);
v_ringInst_x3f_4014_ = lean_ctor_get(v_v_4001_, 12);
v_commRingInst_x3f_4015_ = lean_ctor_get(v_v_4001_, 13);
v_orderedRingInst_x3f_4016_ = lean_ctor_get(v_v_4001_, 14);
v_fieldInst_x3f_4017_ = lean_ctor_get(v_v_4001_, 15);
v_charInst_x3f_4018_ = lean_ctor_get(v_v_4001_, 16);
v_zero_4019_ = lean_ctor_get(v_v_4001_, 17);
v_ofNatZero_4020_ = lean_ctor_get(v_v_4001_, 18);
v_one_x3f_4021_ = lean_ctor_get(v_v_4001_, 19);
v_leFn_x3f_4022_ = lean_ctor_get(v_v_4001_, 20);
v_ltFn_x3f_4023_ = lean_ctor_get(v_v_4001_, 21);
v_addFn_4024_ = lean_ctor_get(v_v_4001_, 22);
v_zsmulFn_4025_ = lean_ctor_get(v_v_4001_, 23);
v_nsmulFn_4026_ = lean_ctor_get(v_v_4001_, 24);
v_zsmulFn_x3f_4027_ = lean_ctor_get(v_v_4001_, 25);
v_nsmulFn_x3f_4028_ = lean_ctor_get(v_v_4001_, 26);
v_homomulFn_x3f_4029_ = lean_ctor_get(v_v_4001_, 27);
v_subFn_4030_ = lean_ctor_get(v_v_4001_, 28);
v_negFn_4031_ = lean_ctor_get(v_v_4001_, 29);
v_vars_4032_ = lean_ctor_get(v_v_4001_, 30);
v_varMap_4033_ = lean_ctor_get(v_v_4001_, 31);
v_lowers_4034_ = lean_ctor_get(v_v_4001_, 32);
v_uppers_4035_ = lean_ctor_get(v_v_4001_, 33);
v_diseqs_4036_ = lean_ctor_get(v_v_4001_, 34);
v_assignment_4037_ = lean_ctor_get(v_v_4001_, 35);
v_caseSplits_4038_ = lean_ctor_get_uint8(v_v_4001_, sizeof(void*)*42);
v_conflict_x3f_4039_ = lean_ctor_get(v_v_4001_, 36);
v_diseqSplits_4040_ = lean_ctor_get(v_v_4001_, 37);
v_elimEqs_4041_ = lean_ctor_get(v_v_4001_, 38);
v_elimStack_4042_ = lean_ctor_get(v_v_4001_, 39);
v_occurs_4043_ = lean_ctor_get(v_v_4001_, 40);
v_ignored_4044_ = lean_ctor_get(v_v_4001_, 41);
v_isSharedCheck_4059_ = !lean_is_exclusive(v_v_4001_);
if (v_isSharedCheck_4059_ == 0)
{
v___x_4046_ = v_v_4001_;
v_isShared_4047_ = v_isSharedCheck_4059_;
goto v_resetjp_4045_;
}
else
{
lean_inc(v_ignored_4044_);
lean_inc(v_occurs_4043_);
lean_inc(v_elimStack_4042_);
lean_inc(v_elimEqs_4041_);
lean_inc(v_diseqSplits_4040_);
lean_inc(v_conflict_x3f_4039_);
lean_inc(v_assignment_4037_);
lean_inc(v_diseqs_4036_);
lean_inc(v_uppers_4035_);
lean_inc(v_lowers_4034_);
lean_inc(v_varMap_4033_);
lean_inc(v_vars_4032_);
lean_inc(v_negFn_4031_);
lean_inc(v_subFn_4030_);
lean_inc(v_homomulFn_x3f_4029_);
lean_inc(v_nsmulFn_x3f_4028_);
lean_inc(v_zsmulFn_x3f_4027_);
lean_inc(v_nsmulFn_4026_);
lean_inc(v_zsmulFn_4025_);
lean_inc(v_addFn_4024_);
lean_inc(v_ltFn_x3f_4023_);
lean_inc(v_leFn_x3f_4022_);
lean_inc(v_one_x3f_4021_);
lean_inc(v_ofNatZero_4020_);
lean_inc(v_zero_4019_);
lean_inc(v_charInst_x3f_4018_);
lean_inc(v_fieldInst_x3f_4017_);
lean_inc(v_orderedRingInst_x3f_4016_);
lean_inc(v_commRingInst_x3f_4015_);
lean_inc(v_ringInst_x3f_4014_);
lean_inc(v_noNatDivInst_x3f_4013_);
lean_inc(v_isLinearInst_x3f_4012_);
lean_inc(v_orderedAddInst_x3f_4011_);
lean_inc(v_isPreorderInst_x3f_4010_);
lean_inc(v_lawfulOrderLTInst_x3f_4009_);
lean_inc(v_ltInst_x3f_4008_);
lean_inc(v_leInst_x3f_4007_);
lean_inc(v_intModuleInst_4006_);
lean_inc(v_u_4005_);
lean_inc(v_type_4004_);
lean_inc(v_ringId_x3f_4003_);
lean_inc(v_id_4002_);
lean_dec(v_v_4001_);
v___x_4046_ = lean_box(0);
v_isShared_4047_ = v_isSharedCheck_4059_;
goto v_resetjp_4045_;
}
v_resetjp_4045_:
{
lean_object* v___x_4048_; lean_object* v_xs_x27_4049_; lean_object* v___x_4050_; lean_object* v___x_4051_; lean_object* v___x_4053_; 
v___x_4048_ = lean_box(0);
v_xs_x27_4049_ = lean_array_fset(v_structs_3988_, v_a_3985_, v___x_4048_);
v___x_4050_ = lean_box(1);
v___x_4051_ = l_Lean_PersistentArray_set___redArg(v_occurs_4043_, v_x_3986_, v___x_4050_);
if (v_isShared_4047_ == 0)
{
lean_ctor_set(v___x_4046_, 40, v___x_4051_);
v___x_4053_ = v___x_4046_;
goto v_reusejp_4052_;
}
else
{
lean_object* v_reuseFailAlloc_4058_; 
v_reuseFailAlloc_4058_ = lean_alloc_ctor(0, 42, 1);
lean_ctor_set(v_reuseFailAlloc_4058_, 0, v_id_4002_);
lean_ctor_set(v_reuseFailAlloc_4058_, 1, v_ringId_x3f_4003_);
lean_ctor_set(v_reuseFailAlloc_4058_, 2, v_type_4004_);
lean_ctor_set(v_reuseFailAlloc_4058_, 3, v_u_4005_);
lean_ctor_set(v_reuseFailAlloc_4058_, 4, v_intModuleInst_4006_);
lean_ctor_set(v_reuseFailAlloc_4058_, 5, v_leInst_x3f_4007_);
lean_ctor_set(v_reuseFailAlloc_4058_, 6, v_ltInst_x3f_4008_);
lean_ctor_set(v_reuseFailAlloc_4058_, 7, v_lawfulOrderLTInst_x3f_4009_);
lean_ctor_set(v_reuseFailAlloc_4058_, 8, v_isPreorderInst_x3f_4010_);
lean_ctor_set(v_reuseFailAlloc_4058_, 9, v_orderedAddInst_x3f_4011_);
lean_ctor_set(v_reuseFailAlloc_4058_, 10, v_isLinearInst_x3f_4012_);
lean_ctor_set(v_reuseFailAlloc_4058_, 11, v_noNatDivInst_x3f_4013_);
lean_ctor_set(v_reuseFailAlloc_4058_, 12, v_ringInst_x3f_4014_);
lean_ctor_set(v_reuseFailAlloc_4058_, 13, v_commRingInst_x3f_4015_);
lean_ctor_set(v_reuseFailAlloc_4058_, 14, v_orderedRingInst_x3f_4016_);
lean_ctor_set(v_reuseFailAlloc_4058_, 15, v_fieldInst_x3f_4017_);
lean_ctor_set(v_reuseFailAlloc_4058_, 16, v_charInst_x3f_4018_);
lean_ctor_set(v_reuseFailAlloc_4058_, 17, v_zero_4019_);
lean_ctor_set(v_reuseFailAlloc_4058_, 18, v_ofNatZero_4020_);
lean_ctor_set(v_reuseFailAlloc_4058_, 19, v_one_x3f_4021_);
lean_ctor_set(v_reuseFailAlloc_4058_, 20, v_leFn_x3f_4022_);
lean_ctor_set(v_reuseFailAlloc_4058_, 21, v_ltFn_x3f_4023_);
lean_ctor_set(v_reuseFailAlloc_4058_, 22, v_addFn_4024_);
lean_ctor_set(v_reuseFailAlloc_4058_, 23, v_zsmulFn_4025_);
lean_ctor_set(v_reuseFailAlloc_4058_, 24, v_nsmulFn_4026_);
lean_ctor_set(v_reuseFailAlloc_4058_, 25, v_zsmulFn_x3f_4027_);
lean_ctor_set(v_reuseFailAlloc_4058_, 26, v_nsmulFn_x3f_4028_);
lean_ctor_set(v_reuseFailAlloc_4058_, 27, v_homomulFn_x3f_4029_);
lean_ctor_set(v_reuseFailAlloc_4058_, 28, v_subFn_4030_);
lean_ctor_set(v_reuseFailAlloc_4058_, 29, v_negFn_4031_);
lean_ctor_set(v_reuseFailAlloc_4058_, 30, v_vars_4032_);
lean_ctor_set(v_reuseFailAlloc_4058_, 31, v_varMap_4033_);
lean_ctor_set(v_reuseFailAlloc_4058_, 32, v_lowers_4034_);
lean_ctor_set(v_reuseFailAlloc_4058_, 33, v_uppers_4035_);
lean_ctor_set(v_reuseFailAlloc_4058_, 34, v_diseqs_4036_);
lean_ctor_set(v_reuseFailAlloc_4058_, 35, v_assignment_4037_);
lean_ctor_set(v_reuseFailAlloc_4058_, 36, v_conflict_x3f_4039_);
lean_ctor_set(v_reuseFailAlloc_4058_, 37, v_diseqSplits_4040_);
lean_ctor_set(v_reuseFailAlloc_4058_, 38, v_elimEqs_4041_);
lean_ctor_set(v_reuseFailAlloc_4058_, 39, v_elimStack_4042_);
lean_ctor_set(v_reuseFailAlloc_4058_, 40, v___x_4051_);
lean_ctor_set(v_reuseFailAlloc_4058_, 41, v_ignored_4044_);
lean_ctor_set_uint8(v_reuseFailAlloc_4058_, sizeof(void*)*42, v_caseSplits_4038_);
v___x_4053_ = v_reuseFailAlloc_4058_;
goto v_reusejp_4052_;
}
v_reusejp_4052_:
{
lean_object* v___x_4054_; lean_object* v___x_4056_; 
v___x_4054_ = lean_array_fset(v_xs_x27_4049_, v_a_3985_, v___x_4053_);
if (v_isShared_4000_ == 0)
{
lean_ctor_set(v___x_3999_, 0, v___x_4054_);
v___x_4056_ = v___x_3999_;
goto v_reusejp_4055_;
}
else
{
lean_object* v_reuseFailAlloc_4057_; 
v_reuseFailAlloc_4057_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_reuseFailAlloc_4057_, 0, v___x_4054_);
lean_ctor_set(v_reuseFailAlloc_4057_, 1, v_typeIdOf_3989_);
lean_ctor_set(v_reuseFailAlloc_4057_, 2, v_exprToStructId_3990_);
lean_ctor_set(v_reuseFailAlloc_4057_, 3, v_exprToStructIdEntries_3991_);
lean_ctor_set(v_reuseFailAlloc_4057_, 4, v_forbiddenNatModules_3992_);
lean_ctor_set(v_reuseFailAlloc_4057_, 5, v_natStructs_3993_);
lean_ctor_set(v_reuseFailAlloc_4057_, 6, v_natTypeIdOf_3994_);
lean_ctor_set(v_reuseFailAlloc_4057_, 7, v_exprToNatStructId_3995_);
v___x_4056_ = v_reuseFailAlloc_4057_;
goto v_reusejp_4055_;
}
v_reusejp_4055_:
{
return v___x_4056_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateOccs___lam__0___boxed(lean_object* v_a_4069_, lean_object* v_x_4070_, lean_object* v_s_4071_){
_start:
{
lean_object* v_res_4072_; 
v_res_4072_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateOccs___lam__0(v_a_4069_, v_x_4070_, v_s_4071_);
lean_dec(v_x_4070_);
lean_dec(v_a_4069_);
return v_res_4072_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateOccs_spec__0(lean_object* v_a_4073_, lean_object* v_x_4074_, lean_object* v_c_4075_, lean_object* v_init_4076_, lean_object* v_x_4077_, lean_object* v___y_4078_, lean_object* v___y_4079_, lean_object* v___y_4080_, lean_object* v___y_4081_, lean_object* v___y_4082_, lean_object* v___y_4083_, lean_object* v___y_4084_, lean_object* v___y_4085_, lean_object* v___y_4086_, lean_object* v___y_4087_, lean_object* v___y_4088_){
_start:
{
if (lean_obj_tag(v_x_4077_) == 0)
{
lean_object* v_k_4090_; lean_object* v_l_4091_; lean_object* v_r_4092_; lean_object* v___x_4093_; lean_object* v___x_4094_; 
v_k_4090_ = lean_ctor_get(v_x_4077_, 1);
lean_inc(v_k_4090_);
v_l_4091_ = lean_ctor_get(v_x_4077_, 3);
lean_inc(v_l_4091_);
v_r_4092_ = lean_ctor_get(v_x_4077_, 4);
lean_inc(v_r_4092_);
lean_dec_ref_known(v_x_4077_, 5);
v___x_4093_ = lean_box(0);
lean_inc_ref(v_c_4075_);
lean_inc(v_x_4074_);
lean_inc(v_a_4073_);
v___x_4094_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateOccs_spec__0(v_a_4073_, v_x_4074_, v_c_4075_, v_init_4076_, v_l_4091_, v___y_4078_, v___y_4079_, v___y_4080_, v___y_4081_, v___y_4082_, v___y_4083_, v___y_4084_, v___y_4085_, v___y_4086_, v___y_4087_, v___y_4088_);
if (lean_obj_tag(v___x_4094_) == 0)
{
lean_object* v___x_4095_; 
lean_dec_ref_known(v___x_4094_, 1);
lean_inc_ref(v_c_4075_);
lean_inc(v_x_4074_);
lean_inc(v_a_4073_);
v___x_4095_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateOccsAt(v_a_4073_, v_x_4074_, v_c_4075_, v_k_4090_, v___y_4078_, v___y_4079_, v___y_4080_, v___y_4081_, v___y_4082_, v___y_4083_, v___y_4084_, v___y_4085_, v___y_4086_, v___y_4087_, v___y_4088_);
if (lean_obj_tag(v___x_4095_) == 0)
{
lean_dec_ref_known(v___x_4095_, 1);
v_init_4076_ = v___x_4093_;
v_x_4077_ = v_r_4092_;
goto _start;
}
else
{
lean_object* v_a_4097_; lean_object* v___x_4099_; uint8_t v_isShared_4100_; uint8_t v_isSharedCheck_4104_; 
lean_dec(v_r_4092_);
lean_dec_ref(v_c_4075_);
lean_dec(v_x_4074_);
lean_dec(v_a_4073_);
v_a_4097_ = lean_ctor_get(v___x_4095_, 0);
v_isSharedCheck_4104_ = !lean_is_exclusive(v___x_4095_);
if (v_isSharedCheck_4104_ == 0)
{
v___x_4099_ = v___x_4095_;
v_isShared_4100_ = v_isSharedCheck_4104_;
goto v_resetjp_4098_;
}
else
{
lean_inc(v_a_4097_);
lean_dec(v___x_4095_);
v___x_4099_ = lean_box(0);
v_isShared_4100_ = v_isSharedCheck_4104_;
goto v_resetjp_4098_;
}
v_resetjp_4098_:
{
lean_object* v___x_4102_; 
if (v_isShared_4100_ == 0)
{
v___x_4102_ = v___x_4099_;
goto v_reusejp_4101_;
}
else
{
lean_object* v_reuseFailAlloc_4103_; 
v_reuseFailAlloc_4103_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4103_, 0, v_a_4097_);
v___x_4102_ = v_reuseFailAlloc_4103_;
goto v_reusejp_4101_;
}
v_reusejp_4101_:
{
return v___x_4102_;
}
}
}
}
else
{
lean_dec(v_r_4092_);
lean_dec(v_k_4090_);
lean_dec_ref(v_c_4075_);
lean_dec(v_x_4074_);
lean_dec(v_a_4073_);
return v___x_4094_;
}
}
else
{
lean_object* v___x_4105_; lean_object* v___x_4106_; 
lean_dec_ref(v_c_4075_);
lean_dec(v_x_4074_);
lean_dec(v_a_4073_);
v___x_4105_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4105_, 0, v_init_4076_);
v___x_4106_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4106_, 0, v___x_4105_);
return v___x_4106_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateOccs_spec__0___boxed(lean_object** _args){
lean_object* v_a_4107_ = _args[0];
lean_object* v_x_4108_ = _args[1];
lean_object* v_c_4109_ = _args[2];
lean_object* v_init_4110_ = _args[3];
lean_object* v_x_4111_ = _args[4];
lean_object* v___y_4112_ = _args[5];
lean_object* v___y_4113_ = _args[6];
lean_object* v___y_4114_ = _args[7];
lean_object* v___y_4115_ = _args[8];
lean_object* v___y_4116_ = _args[9];
lean_object* v___y_4117_ = _args[10];
lean_object* v___y_4118_ = _args[11];
lean_object* v___y_4119_ = _args[12];
lean_object* v___y_4120_ = _args[13];
lean_object* v___y_4121_ = _args[14];
lean_object* v___y_4122_ = _args[15];
lean_object* v___y_4123_ = _args[16];
_start:
{
lean_object* v_res_4124_; 
v_res_4124_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateOccs_spec__0(v_a_4107_, v_x_4108_, v_c_4109_, v_init_4110_, v_x_4111_, v___y_4112_, v___y_4113_, v___y_4114_, v___y_4115_, v___y_4116_, v___y_4117_, v___y_4118_, v___y_4119_, v___y_4120_, v___y_4121_, v___y_4122_);
lean_dec(v___y_4122_);
lean_dec_ref(v___y_4121_);
lean_dec(v___y_4120_);
lean_dec_ref(v___y_4119_);
lean_dec(v___y_4118_);
lean_dec_ref(v___y_4117_);
lean_dec(v___y_4116_);
lean_dec_ref(v___y_4115_);
lean_dec(v___y_4114_);
lean_dec(v___y_4113_);
lean_dec(v___y_4112_);
return v_res_4124_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateOccs(lean_object* v_a_4125_, lean_object* v_x_4126_, lean_object* v_c_4127_, lean_object* v_a_4128_, lean_object* v_a_4129_, lean_object* v_a_4130_, lean_object* v_a_4131_, lean_object* v_a_4132_, lean_object* v_a_4133_, lean_object* v_a_4134_, lean_object* v_a_4135_, lean_object* v_a_4136_, lean_object* v_a_4137_, lean_object* v_a_4138_){
_start:
{
lean_object* v___f_4140_; lean_object* v___x_4141_; 
lean_inc(v_x_4126_);
lean_inc(v_a_4128_);
v___f_4140_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateOccs___lam__0___boxed), 3, 2);
lean_closure_set(v___f_4140_, 0, v_a_4128_);
lean_closure_set(v___f_4140_, 1, v_x_4126_);
v___x_4141_ = l_Lean_Meta_Grind_Arith_Linear_LinearM_getStruct(v_a_4128_, v_a_4129_, v_a_4130_, v_a_4131_, v_a_4132_, v_a_4133_, v_a_4134_, v_a_4135_, v_a_4136_, v_a_4137_, v_a_4138_);
if (lean_obj_tag(v___x_4141_) == 0)
{
lean_object* v_a_4142_; lean_object* v_occurs_4143_; lean_object* v_size_4144_; lean_object* v___y_4146_; lean_object* v___x_4168_; uint8_t v___x_4169_; 
v_a_4142_ = lean_ctor_get(v___x_4141_, 0);
lean_inc(v_a_4142_);
lean_dec_ref_known(v___x_4141_, 1);
v_occurs_4143_ = lean_ctor_get(v_a_4142_, 40);
lean_inc_ref(v_occurs_4143_);
lean_dec(v_a_4142_);
v_size_4144_ = lean_ctor_get(v_occurs_4143_, 2);
v___x_4168_ = lean_box(1);
v___x_4169_ = lean_nat_dec_lt(v_x_4126_, v_size_4144_);
if (v___x_4169_ == 0)
{
lean_object* v___x_4170_; 
lean_dec_ref(v_occurs_4143_);
v___x_4170_ = l_outOfBounds___redArg(v___x_4168_);
v___y_4146_ = v___x_4170_;
goto v___jp_4145_;
}
else
{
lean_object* v___x_4171_; 
v___x_4171_ = l_Lean_PersistentArray_get_x21___redArg(v___x_4168_, v_occurs_4143_, v_x_4126_);
lean_dec_ref(v_occurs_4143_);
v___y_4146_ = v___x_4171_;
goto v___jp_4145_;
}
v___jp_4145_:
{
lean_object* v___x_4147_; lean_object* v___x_4148_; 
v___x_4147_ = l_Lean_Meta_Grind_Arith_Linear_linearExt;
v___x_4148_ = l___private_Lean_Meta_Tactic_Grind_Types_0__Lean_Meta_Grind_SolverExtension_modifyStateImpl___redArg(v___x_4147_, v___f_4140_, v_a_4129_);
if (lean_obj_tag(v___x_4148_) == 0)
{
lean_object* v___x_4149_; 
lean_dec_ref_known(v___x_4148_, 1);
lean_inc_ref(v_c_4127_);
lean_inc_n(v_x_4126_, 2);
lean_inc(v_a_4125_);
v___x_4149_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateOccsAt(v_a_4125_, v_x_4126_, v_c_4127_, v_x_4126_, v_a_4128_, v_a_4129_, v_a_4130_, v_a_4131_, v_a_4132_, v_a_4133_, v_a_4134_, v_a_4135_, v_a_4136_, v_a_4137_, v_a_4138_);
if (lean_obj_tag(v___x_4149_) == 0)
{
lean_object* v___x_4150_; lean_object* v___x_4151_; 
lean_dec_ref_known(v___x_4149_, 1);
v___x_4150_ = lean_box(0);
v___x_4151_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateOccs_spec__0(v_a_4125_, v_x_4126_, v_c_4127_, v___x_4150_, v___y_4146_, v_a_4128_, v_a_4129_, v_a_4130_, v_a_4131_, v_a_4132_, v_a_4133_, v_a_4134_, v_a_4135_, v_a_4136_, v_a_4137_, v_a_4138_);
if (lean_obj_tag(v___x_4151_) == 0)
{
lean_object* v___x_4153_; uint8_t v_isShared_4154_; uint8_t v_isSharedCheck_4158_; 
v_isSharedCheck_4158_ = !lean_is_exclusive(v___x_4151_);
if (v_isSharedCheck_4158_ == 0)
{
lean_object* v_unused_4159_; 
v_unused_4159_ = lean_ctor_get(v___x_4151_, 0);
lean_dec(v_unused_4159_);
v___x_4153_ = v___x_4151_;
v_isShared_4154_ = v_isSharedCheck_4158_;
goto v_resetjp_4152_;
}
else
{
lean_dec(v___x_4151_);
v___x_4153_ = lean_box(0);
v_isShared_4154_ = v_isSharedCheck_4158_;
goto v_resetjp_4152_;
}
v_resetjp_4152_:
{
lean_object* v___x_4156_; 
if (v_isShared_4154_ == 0)
{
lean_ctor_set(v___x_4153_, 0, v___x_4150_);
v___x_4156_ = v___x_4153_;
goto v_reusejp_4155_;
}
else
{
lean_object* v_reuseFailAlloc_4157_; 
v_reuseFailAlloc_4157_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4157_, 0, v___x_4150_);
v___x_4156_ = v_reuseFailAlloc_4157_;
goto v_reusejp_4155_;
}
v_reusejp_4155_:
{
return v___x_4156_;
}
}
}
else
{
lean_object* v_a_4160_; lean_object* v___x_4162_; uint8_t v_isShared_4163_; uint8_t v_isSharedCheck_4167_; 
v_a_4160_ = lean_ctor_get(v___x_4151_, 0);
v_isSharedCheck_4167_ = !lean_is_exclusive(v___x_4151_);
if (v_isSharedCheck_4167_ == 0)
{
v___x_4162_ = v___x_4151_;
v_isShared_4163_ = v_isSharedCheck_4167_;
goto v_resetjp_4161_;
}
else
{
lean_inc(v_a_4160_);
lean_dec(v___x_4151_);
v___x_4162_ = lean_box(0);
v_isShared_4163_ = v_isSharedCheck_4167_;
goto v_resetjp_4161_;
}
v_resetjp_4161_:
{
lean_object* v___x_4165_; 
if (v_isShared_4163_ == 0)
{
v___x_4165_ = v___x_4162_;
goto v_reusejp_4164_;
}
else
{
lean_object* v_reuseFailAlloc_4166_; 
v_reuseFailAlloc_4166_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4166_, 0, v_a_4160_);
v___x_4165_ = v_reuseFailAlloc_4166_;
goto v_reusejp_4164_;
}
v_reusejp_4164_:
{
return v___x_4165_;
}
}
}
}
else
{
lean_dec(v___y_4146_);
lean_dec_ref(v_c_4127_);
lean_dec(v_x_4126_);
lean_dec(v_a_4125_);
return v___x_4149_;
}
}
else
{
lean_dec(v___y_4146_);
lean_dec_ref(v_c_4127_);
lean_dec(v_x_4126_);
lean_dec(v_a_4125_);
return v___x_4148_;
}
}
}
else
{
lean_object* v_a_4172_; lean_object* v___x_4174_; uint8_t v_isShared_4175_; uint8_t v_isSharedCheck_4179_; 
lean_dec_ref(v___f_4140_);
lean_dec_ref(v_c_4127_);
lean_dec(v_x_4126_);
lean_dec(v_a_4125_);
v_a_4172_ = lean_ctor_get(v___x_4141_, 0);
v_isSharedCheck_4179_ = !lean_is_exclusive(v___x_4141_);
if (v_isSharedCheck_4179_ == 0)
{
v___x_4174_ = v___x_4141_;
v_isShared_4175_ = v_isSharedCheck_4179_;
goto v_resetjp_4173_;
}
else
{
lean_inc(v_a_4172_);
lean_dec(v___x_4141_);
v___x_4174_ = lean_box(0);
v_isShared_4175_ = v_isSharedCheck_4179_;
goto v_resetjp_4173_;
}
v_resetjp_4173_:
{
lean_object* v___x_4177_; 
if (v_isShared_4175_ == 0)
{
v___x_4177_ = v___x_4174_;
goto v_reusejp_4176_;
}
else
{
lean_object* v_reuseFailAlloc_4178_; 
v_reuseFailAlloc_4178_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4178_, 0, v_a_4172_);
v___x_4177_ = v_reuseFailAlloc_4178_;
goto v_reusejp_4176_;
}
v_reusejp_4176_:
{
return v___x_4177_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateOccs___boxed(lean_object* v_a_4180_, lean_object* v_x_4181_, lean_object* v_c_4182_, lean_object* v_a_4183_, lean_object* v_a_4184_, lean_object* v_a_4185_, lean_object* v_a_4186_, lean_object* v_a_4187_, lean_object* v_a_4188_, lean_object* v_a_4189_, lean_object* v_a_4190_, lean_object* v_a_4191_, lean_object* v_a_4192_, lean_object* v_a_4193_, lean_object* v_a_4194_){
_start:
{
lean_object* v_res_4195_; 
v_res_4195_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateOccs(v_a_4180_, v_x_4181_, v_c_4182_, v_a_4183_, v_a_4184_, v_a_4185_, v_a_4186_, v_a_4187_, v_a_4188_, v_a_4189_, v_a_4190_, v_a_4191_, v_a_4192_, v_a_4193_);
lean_dec(v_a_4193_);
lean_dec_ref(v_a_4192_);
lean_dec(v_a_4191_);
lean_dec_ref(v_a_4190_);
lean_dec(v_a_4189_);
lean_dec_ref(v_a_4188_);
lean_dec(v_a_4187_);
lean_dec_ref(v_a_4186_);
lean_dec(v_a_4185_);
lean_dec(v_a_4184_);
lean_dec(v_a_4183_);
return v_res_4195_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_isImpliedEq(lean_object* v_c_4196_, lean_object* v_a_4197_, lean_object* v_a_4198_, lean_object* v_a_4199_, lean_object* v_a_4200_, lean_object* v_a_4201_, lean_object* v_a_4202_, lean_object* v_a_4203_, lean_object* v_a_4204_, lean_object* v_a_4205_, lean_object* v_a_4206_, lean_object* v_a_4207_){
_start:
{
lean_object* v_p_4209_; 
v_p_4209_ = lean_ctor_get(v_c_4196_, 0);
if (lean_obj_tag(v_p_4209_) == 1)
{
lean_object* v_k_4214_; lean_object* v_v_4215_; lean_object* v_p_4216_; lean_object* v_y_4218_; lean_object* v___y_4219_; lean_object* v___y_4220_; lean_object* v___y_4221_; lean_object* v___y_4222_; lean_object* v___y_4223_; lean_object* v___y_4224_; lean_object* v___y_4225_; lean_object* v___y_4226_; lean_object* v___y_4227_; lean_object* v___y_4228_; lean_object* v___y_4229_; lean_object* v___x_4267_; lean_object* v___x_4268_; uint8_t v___x_4269_; 
v_k_4214_ = lean_ctor_get(v_p_4209_, 0);
v_v_4215_ = lean_ctor_get(v_p_4209_, 1);
v_p_4216_ = lean_ctor_get(v_p_4209_, 2);
v___x_4267_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Grind_Linarith_Poly_denoteExpr_denoteTerm___at___00Lean_Grind_Linarith_Poly_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__0_spec__0___closed__0, &l___private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Grind_Linarith_Poly_denoteExpr_denoteTerm___at___00Lean_Grind_Linarith_Poly_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__0_spec__0___closed__0_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_DenoteExpr_0__Lean_Grind_Linarith_Poly_denoteExpr_denoteTerm___at___00Lean_Grind_Linarith_Poly_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__0_spec__0___closed__0);
v___x_4268_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq_x27___closed__0, &l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq_x27___closed__0_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq_x27___closed__0);
v___x_4269_ = lean_int_dec_eq(v_k_4214_, v___x_4268_);
if (v___x_4269_ == 0)
{
uint8_t v___x_4270_; 
v___x_4270_ = lean_int_dec_eq(v_k_4214_, v___x_4267_);
if (v___x_4270_ == 0)
{
goto v___jp_4210_;
}
else
{
if (lean_obj_tag(v_p_4216_) == 1)
{
lean_object* v_k_4271_; lean_object* v_v_4272_; lean_object* v_p_4273_; uint8_t v___x_4274_; 
v_k_4271_ = lean_ctor_get(v_p_4216_, 0);
v_v_4272_ = lean_ctor_get(v_p_4216_, 1);
v_p_4273_ = lean_ctor_get(v_p_4216_, 2);
v___x_4274_ = lean_int_dec_eq(v_k_4271_, v___x_4268_);
if (v___x_4274_ == 0)
{
goto v___jp_4210_;
}
else
{
if (lean_obj_tag(v_p_4273_) == 0)
{
v_y_4218_ = v_v_4272_;
v___y_4219_ = v_a_4197_;
v___y_4220_ = v_a_4198_;
v___y_4221_ = v_a_4199_;
v___y_4222_ = v_a_4200_;
v___y_4223_ = v_a_4201_;
v___y_4224_ = v_a_4202_;
v___y_4225_ = v_a_4203_;
v___y_4226_ = v_a_4204_;
v___y_4227_ = v_a_4205_;
v___y_4228_ = v_a_4206_;
v___y_4229_ = v_a_4207_;
goto v___jp_4217_;
}
else
{
goto v___jp_4210_;
}
}
}
else
{
goto v___jp_4210_;
}
}
}
else
{
if (lean_obj_tag(v_p_4216_) == 1)
{
lean_object* v_k_4275_; lean_object* v_v_4276_; lean_object* v_p_4277_; uint8_t v___x_4278_; 
v_k_4275_ = lean_ctor_get(v_p_4216_, 0);
v_v_4276_ = lean_ctor_get(v_p_4216_, 1);
v_p_4277_ = lean_ctor_get(v_p_4216_, 2);
v___x_4278_ = lean_int_dec_eq(v_k_4275_, v___x_4267_);
if (v___x_4278_ == 0)
{
goto v___jp_4210_;
}
else
{
if (lean_obj_tag(v_p_4277_) == 0)
{
v_y_4218_ = v_v_4276_;
v___y_4219_ = v_a_4197_;
v___y_4220_ = v_a_4198_;
v___y_4221_ = v_a_4199_;
v___y_4222_ = v_a_4200_;
v___y_4223_ = v_a_4201_;
v___y_4224_ = v_a_4202_;
v___y_4225_ = v_a_4203_;
v___y_4226_ = v_a_4204_;
v___y_4227_ = v_a_4205_;
v___y_4228_ = v_a_4206_;
v___y_4229_ = v_a_4207_;
goto v___jp_4217_;
}
else
{
goto v___jp_4210_;
}
}
}
else
{
goto v___jp_4210_;
}
}
v___jp_4217_:
{
lean_object* v___x_4230_; 
v___x_4230_ = l_Lean_Meta_Grind_Arith_Linear_getVar(v_v_4215_, v___y_4219_, v___y_4220_, v___y_4221_, v___y_4222_, v___y_4223_, v___y_4224_, v___y_4225_, v___y_4226_, v___y_4227_, v___y_4228_, v___y_4229_);
if (lean_obj_tag(v___x_4230_) == 0)
{
lean_object* v_a_4231_; lean_object* v___x_4232_; 
v_a_4231_ = lean_ctor_get(v___x_4230_, 0);
lean_inc(v_a_4231_);
lean_dec_ref_known(v___x_4230_, 1);
v___x_4232_ = l_Lean_Meta_Grind_Arith_Linear_getVar(v_y_4218_, v___y_4219_, v___y_4220_, v___y_4221_, v___y_4222_, v___y_4223_, v___y_4224_, v___y_4225_, v___y_4226_, v___y_4227_, v___y_4228_, v___y_4229_);
if (lean_obj_tag(v___x_4232_) == 0)
{
lean_object* v_a_4233_; lean_object* v___x_4234_; 
v_a_4233_ = lean_ctor_get(v___x_4232_, 0);
lean_inc(v_a_4233_);
lean_dec_ref_known(v___x_4232_, 1);
v___x_4234_ = l_Lean_Meta_Grind_isEqv___redArg(v_a_4231_, v_a_4233_, v___y_4220_);
lean_dec(v_a_4233_);
lean_dec(v_a_4231_);
if (lean_obj_tag(v___x_4234_) == 0)
{
lean_object* v_a_4235_; lean_object* v___x_4237_; uint8_t v_isShared_4238_; uint8_t v_isSharedCheck_4250_; 
v_a_4235_ = lean_ctor_get(v___x_4234_, 0);
v_isSharedCheck_4250_ = !lean_is_exclusive(v___x_4234_);
if (v_isSharedCheck_4250_ == 0)
{
v___x_4237_ = v___x_4234_;
v_isShared_4238_ = v_isSharedCheck_4250_;
goto v_resetjp_4236_;
}
else
{
lean_inc(v_a_4235_);
lean_dec(v___x_4234_);
v___x_4237_ = lean_box(0);
v_isShared_4238_ = v_isSharedCheck_4250_;
goto v_resetjp_4236_;
}
v_resetjp_4236_:
{
uint8_t v___x_4239_; 
v___x_4239_ = lean_unbox(v_a_4235_);
lean_dec(v_a_4235_);
if (v___x_4239_ == 0)
{
uint8_t v___x_4240_; lean_object* v___x_4241_; lean_object* v___x_4243_; 
v___x_4240_ = 1;
v___x_4241_ = lean_box(v___x_4240_);
if (v_isShared_4238_ == 0)
{
lean_ctor_set(v___x_4237_, 0, v___x_4241_);
v___x_4243_ = v___x_4237_;
goto v_reusejp_4242_;
}
else
{
lean_object* v_reuseFailAlloc_4244_; 
v_reuseFailAlloc_4244_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4244_, 0, v___x_4241_);
v___x_4243_ = v_reuseFailAlloc_4244_;
goto v_reusejp_4242_;
}
v_reusejp_4242_:
{
return v___x_4243_;
}
}
else
{
uint8_t v___x_4245_; lean_object* v___x_4246_; lean_object* v___x_4248_; 
v___x_4245_ = 0;
v___x_4246_ = lean_box(v___x_4245_);
if (v_isShared_4238_ == 0)
{
lean_ctor_set(v___x_4237_, 0, v___x_4246_);
v___x_4248_ = v___x_4237_;
goto v_reusejp_4247_;
}
else
{
lean_object* v_reuseFailAlloc_4249_; 
v_reuseFailAlloc_4249_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4249_, 0, v___x_4246_);
v___x_4248_ = v_reuseFailAlloc_4249_;
goto v_reusejp_4247_;
}
v_reusejp_4247_:
{
return v___x_4248_;
}
}
}
}
else
{
return v___x_4234_;
}
}
else
{
lean_object* v_a_4251_; lean_object* v___x_4253_; uint8_t v_isShared_4254_; uint8_t v_isSharedCheck_4258_; 
lean_dec(v_a_4231_);
v_a_4251_ = lean_ctor_get(v___x_4232_, 0);
v_isSharedCheck_4258_ = !lean_is_exclusive(v___x_4232_);
if (v_isSharedCheck_4258_ == 0)
{
v___x_4253_ = v___x_4232_;
v_isShared_4254_ = v_isSharedCheck_4258_;
goto v_resetjp_4252_;
}
else
{
lean_inc(v_a_4251_);
lean_dec(v___x_4232_);
v___x_4253_ = lean_box(0);
v_isShared_4254_ = v_isSharedCheck_4258_;
goto v_resetjp_4252_;
}
v_resetjp_4252_:
{
lean_object* v___x_4256_; 
if (v_isShared_4254_ == 0)
{
v___x_4256_ = v___x_4253_;
goto v_reusejp_4255_;
}
else
{
lean_object* v_reuseFailAlloc_4257_; 
v_reuseFailAlloc_4257_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4257_, 0, v_a_4251_);
v___x_4256_ = v_reuseFailAlloc_4257_;
goto v_reusejp_4255_;
}
v_reusejp_4255_:
{
return v___x_4256_;
}
}
}
}
else
{
lean_object* v_a_4259_; lean_object* v___x_4261_; uint8_t v_isShared_4262_; uint8_t v_isSharedCheck_4266_; 
v_a_4259_ = lean_ctor_get(v___x_4230_, 0);
v_isSharedCheck_4266_ = !lean_is_exclusive(v___x_4230_);
if (v_isSharedCheck_4266_ == 0)
{
v___x_4261_ = v___x_4230_;
v_isShared_4262_ = v_isSharedCheck_4266_;
goto v_resetjp_4260_;
}
else
{
lean_inc(v_a_4259_);
lean_dec(v___x_4230_);
v___x_4261_ = lean_box(0);
v_isShared_4262_ = v_isSharedCheck_4266_;
goto v_resetjp_4260_;
}
v_resetjp_4260_:
{
lean_object* v___x_4264_; 
if (v_isShared_4262_ == 0)
{
v___x_4264_ = v___x_4261_;
goto v_reusejp_4263_;
}
else
{
lean_object* v_reuseFailAlloc_4265_; 
v_reuseFailAlloc_4265_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4265_, 0, v_a_4259_);
v___x_4264_ = v_reuseFailAlloc_4265_;
goto v_reusejp_4263_;
}
v_reusejp_4263_:
{
return v___x_4264_;
}
}
}
}
}
else
{
goto v___jp_4210_;
}
v___jp_4210_:
{
uint8_t v___x_4211_; lean_object* v___x_4212_; lean_object* v___x_4213_; 
v___x_4211_ = 0;
v___x_4212_ = lean_box(v___x_4211_);
v___x_4213_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4213_, 0, v___x_4212_);
return v___x_4213_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_isImpliedEq___boxed(lean_object* v_c_4279_, lean_object* v_a_4280_, lean_object* v_a_4281_, lean_object* v_a_4282_, lean_object* v_a_4283_, lean_object* v_a_4284_, lean_object* v_a_4285_, lean_object* v_a_4286_, lean_object* v_a_4287_, lean_object* v_a_4288_, lean_object* v_a_4289_, lean_object* v_a_4290_, lean_object* v_a_4291_){
_start:
{
lean_object* v_res_4292_; 
v_res_4292_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_isImpliedEq(v_c_4279_, v_a_4280_, v_a_4281_, v_a_4282_, v_a_4283_, v_a_4284_, v_a_4285_, v_a_4286_, v_a_4287_, v_a_4288_, v_a_4289_, v_a_4290_);
lean_dec(v_a_4290_);
lean_dec_ref(v_a_4289_);
lean_dec(v_a_4288_);
lean_dec_ref(v_a_4287_);
lean_dec(v_a_4286_);
lean_dec_ref(v_a_4285_);
lean_dec(v_a_4284_);
lean_dec_ref(v_a_4283_);
lean_dec(v_a_4282_);
lean_dec(v_a_4281_);
lean_dec(v_a_4280_);
lean_dec_ref(v_c_4279_);
return v_res_4292_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_ensureLeadCoeffPos___redArg(lean_object* v_c_4293_){
_start:
{
lean_object* v_p_4295_; 
v_p_4295_ = lean_ctor_get(v_c_4293_, 0);
if (lean_obj_tag(v_p_4295_) == 1)
{
lean_object* v_k_4296_; lean_object* v___x_4297_; uint8_t v___x_4298_; 
v_k_4296_ = lean_ctor_get(v_p_4295_, 0);
v___x_4297_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__0, &l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__0_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_applyEq_x3f___closed__0);
v___x_4298_ = lean_int_dec_lt(v_k_4296_, v___x_4297_);
if (v___x_4298_ == 0)
{
lean_object* v___x_4299_; 
v___x_4299_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4299_, 0, v_c_4293_);
return v___x_4299_;
}
else
{
lean_object* v___x_4300_; lean_object* v___x_4301_; lean_object* v___x_4302_; lean_object* v___x_4303_; lean_object* v___x_4304_; 
v___x_4300_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq_x27___closed__0, &l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq_x27___closed__0_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq_x27___closed__0);
lean_inc_ref(v_p_4295_);
v___x_4301_ = l_Lean_Grind_Linarith_Poly_mul(v_p_4295_, v___x_4300_);
v___x_4302_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4302_, 0, v_c_4293_);
v___x_4303_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4303_, 0, v___x_4301_);
lean_ctor_set(v___x_4303_, 1, v___x_4302_);
v___x_4304_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4304_, 0, v___x_4303_);
return v___x_4304_;
}
}
else
{
lean_object* v___x_4305_; 
v___x_4305_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4305_, 0, v_c_4293_);
return v___x_4305_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_ensureLeadCoeffPos___redArg___boxed(lean_object* v_c_4306_, lean_object* v_a_4307_){
_start:
{
lean_object* v_res_4308_; 
v_res_4308_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_ensureLeadCoeffPos___redArg(v_c_4306_);
return v_res_4308_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_ensureLeadCoeffPos(lean_object* v_c_4309_, lean_object* v_a_4310_, lean_object* v_a_4311_, lean_object* v_a_4312_, lean_object* v_a_4313_, lean_object* v_a_4314_, lean_object* v_a_4315_, lean_object* v_a_4316_, lean_object* v_a_4317_, lean_object* v_a_4318_, lean_object* v_a_4319_, lean_object* v_a_4320_){
_start:
{
lean_object* v___x_4322_; 
v___x_4322_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_ensureLeadCoeffPos___redArg(v_c_4309_);
return v___x_4322_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_ensureLeadCoeffPos___boxed(lean_object* v_c_4323_, lean_object* v_a_4324_, lean_object* v_a_4325_, lean_object* v_a_4326_, lean_object* v_a_4327_, lean_object* v_a_4328_, lean_object* v_a_4329_, lean_object* v_a_4330_, lean_object* v_a_4331_, lean_object* v_a_4332_, lean_object* v_a_4333_, lean_object* v_a_4334_, lean_object* v_a_4335_){
_start:
{
lean_object* v_res_4336_; 
v_res_4336_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_ensureLeadCoeffPos(v_c_4323_, v_a_4324_, v_a_4325_, v_a_4326_, v_a_4327_, v_a_4328_, v_a_4329_, v_a_4330_, v_a_4331_, v_a_4332_, v_a_4333_, v_a_4334_);
lean_dec(v_a_4334_);
lean_dec_ref(v_a_4333_);
lean_dec(v_a_4332_);
lean_dec_ref(v_a_4331_);
lean_dec(v_a_4330_);
lean_dec_ref(v_a_4329_);
lean_dec(v_a_4328_);
lean_dec_ref(v_a_4327_);
lean_dec(v_a_4326_);
lean_dec(v_a_4325_);
lean_dec(v_a_4324_);
return v_res_4336_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_assert___lam__0(lean_object* v___y_4337_, lean_object* v_snd_4338_, lean_object* v_fst_4339_, lean_object* v_s_4340_){
_start:
{
lean_object* v_structs_4341_; lean_object* v_typeIdOf_4342_; lean_object* v_exprToStructId_4343_; lean_object* v_exprToStructIdEntries_4344_; lean_object* v_forbiddenNatModules_4345_; lean_object* v_natStructs_4346_; lean_object* v_natTypeIdOf_4347_; lean_object* v_exprToNatStructId_4348_; lean_object* v___x_4349_; uint8_t v___x_4350_; 
v_structs_4341_ = lean_ctor_get(v_s_4340_, 0);
v_typeIdOf_4342_ = lean_ctor_get(v_s_4340_, 1);
v_exprToStructId_4343_ = lean_ctor_get(v_s_4340_, 2);
v_exprToStructIdEntries_4344_ = lean_ctor_get(v_s_4340_, 3);
v_forbiddenNatModules_4345_ = lean_ctor_get(v_s_4340_, 4);
v_natStructs_4346_ = lean_ctor_get(v_s_4340_, 5);
v_natTypeIdOf_4347_ = lean_ctor_get(v_s_4340_, 6);
v_exprToNatStructId_4348_ = lean_ctor_get(v_s_4340_, 7);
v___x_4349_ = lean_array_get_size(v_structs_4341_);
v___x_4350_ = lean_nat_dec_lt(v___y_4337_, v___x_4349_);
if (v___x_4350_ == 0)
{
lean_dec(v_fst_4339_);
lean_dec_ref(v_snd_4338_);
return v_s_4340_;
}
else
{
lean_object* v___x_4352_; uint8_t v_isShared_4353_; uint8_t v_isSharedCheck_4414_; 
lean_inc_ref(v_exprToNatStructId_4348_);
lean_inc_ref(v_natTypeIdOf_4347_);
lean_inc_ref(v_natStructs_4346_);
lean_inc_ref(v_forbiddenNatModules_4345_);
lean_inc_ref(v_exprToStructIdEntries_4344_);
lean_inc_ref(v_exprToStructId_4343_);
lean_inc_ref(v_typeIdOf_4342_);
lean_inc_ref(v_structs_4341_);
v_isSharedCheck_4414_ = !lean_is_exclusive(v_s_4340_);
if (v_isSharedCheck_4414_ == 0)
{
lean_object* v_unused_4415_; lean_object* v_unused_4416_; lean_object* v_unused_4417_; lean_object* v_unused_4418_; lean_object* v_unused_4419_; lean_object* v_unused_4420_; lean_object* v_unused_4421_; lean_object* v_unused_4422_; 
v_unused_4415_ = lean_ctor_get(v_s_4340_, 7);
lean_dec(v_unused_4415_);
v_unused_4416_ = lean_ctor_get(v_s_4340_, 6);
lean_dec(v_unused_4416_);
v_unused_4417_ = lean_ctor_get(v_s_4340_, 5);
lean_dec(v_unused_4417_);
v_unused_4418_ = lean_ctor_get(v_s_4340_, 4);
lean_dec(v_unused_4418_);
v_unused_4419_ = lean_ctor_get(v_s_4340_, 3);
lean_dec(v_unused_4419_);
v_unused_4420_ = lean_ctor_get(v_s_4340_, 2);
lean_dec(v_unused_4420_);
v_unused_4421_ = lean_ctor_get(v_s_4340_, 1);
lean_dec(v_unused_4421_);
v_unused_4422_ = lean_ctor_get(v_s_4340_, 0);
lean_dec(v_unused_4422_);
v___x_4352_ = v_s_4340_;
v_isShared_4353_ = v_isSharedCheck_4414_;
goto v_resetjp_4351_;
}
else
{
lean_dec(v_s_4340_);
v___x_4352_ = lean_box(0);
v_isShared_4353_ = v_isSharedCheck_4414_;
goto v_resetjp_4351_;
}
v_resetjp_4351_:
{
lean_object* v_v_4354_; lean_object* v_id_4355_; lean_object* v_ringId_x3f_4356_; lean_object* v_type_4357_; lean_object* v_u_4358_; lean_object* v_intModuleInst_4359_; lean_object* v_leInst_x3f_4360_; lean_object* v_ltInst_x3f_4361_; lean_object* v_lawfulOrderLTInst_x3f_4362_; lean_object* v_isPreorderInst_x3f_4363_; lean_object* v_orderedAddInst_x3f_4364_; lean_object* v_isLinearInst_x3f_4365_; lean_object* v_noNatDivInst_x3f_4366_; lean_object* v_ringInst_x3f_4367_; lean_object* v_commRingInst_x3f_4368_; lean_object* v_orderedRingInst_x3f_4369_; lean_object* v_fieldInst_x3f_4370_; lean_object* v_charInst_x3f_4371_; lean_object* v_zero_4372_; lean_object* v_ofNatZero_4373_; lean_object* v_one_x3f_4374_; lean_object* v_leFn_x3f_4375_; lean_object* v_ltFn_x3f_4376_; lean_object* v_addFn_4377_; lean_object* v_zsmulFn_4378_; lean_object* v_nsmulFn_4379_; lean_object* v_zsmulFn_x3f_4380_; lean_object* v_nsmulFn_x3f_4381_; lean_object* v_homomulFn_x3f_4382_; lean_object* v_subFn_4383_; lean_object* v_negFn_4384_; lean_object* v_vars_4385_; lean_object* v_varMap_4386_; lean_object* v_lowers_4387_; lean_object* v_uppers_4388_; lean_object* v_diseqs_4389_; lean_object* v_assignment_4390_; uint8_t v_caseSplits_4391_; lean_object* v_conflict_x3f_4392_; lean_object* v_diseqSplits_4393_; lean_object* v_elimEqs_4394_; lean_object* v_elimStack_4395_; lean_object* v_occurs_4396_; lean_object* v_ignored_4397_; lean_object* v___x_4399_; uint8_t v_isShared_4400_; uint8_t v_isSharedCheck_4413_; 
v_v_4354_ = lean_array_fget(v_structs_4341_, v___y_4337_);
v_id_4355_ = lean_ctor_get(v_v_4354_, 0);
v_ringId_x3f_4356_ = lean_ctor_get(v_v_4354_, 1);
v_type_4357_ = lean_ctor_get(v_v_4354_, 2);
v_u_4358_ = lean_ctor_get(v_v_4354_, 3);
v_intModuleInst_4359_ = lean_ctor_get(v_v_4354_, 4);
v_leInst_x3f_4360_ = lean_ctor_get(v_v_4354_, 5);
v_ltInst_x3f_4361_ = lean_ctor_get(v_v_4354_, 6);
v_lawfulOrderLTInst_x3f_4362_ = lean_ctor_get(v_v_4354_, 7);
v_isPreorderInst_x3f_4363_ = lean_ctor_get(v_v_4354_, 8);
v_orderedAddInst_x3f_4364_ = lean_ctor_get(v_v_4354_, 9);
v_isLinearInst_x3f_4365_ = lean_ctor_get(v_v_4354_, 10);
v_noNatDivInst_x3f_4366_ = lean_ctor_get(v_v_4354_, 11);
v_ringInst_x3f_4367_ = lean_ctor_get(v_v_4354_, 12);
v_commRingInst_x3f_4368_ = lean_ctor_get(v_v_4354_, 13);
v_orderedRingInst_x3f_4369_ = lean_ctor_get(v_v_4354_, 14);
v_fieldInst_x3f_4370_ = lean_ctor_get(v_v_4354_, 15);
v_charInst_x3f_4371_ = lean_ctor_get(v_v_4354_, 16);
v_zero_4372_ = lean_ctor_get(v_v_4354_, 17);
v_ofNatZero_4373_ = lean_ctor_get(v_v_4354_, 18);
v_one_x3f_4374_ = lean_ctor_get(v_v_4354_, 19);
v_leFn_x3f_4375_ = lean_ctor_get(v_v_4354_, 20);
v_ltFn_x3f_4376_ = lean_ctor_get(v_v_4354_, 21);
v_addFn_4377_ = lean_ctor_get(v_v_4354_, 22);
v_zsmulFn_4378_ = lean_ctor_get(v_v_4354_, 23);
v_nsmulFn_4379_ = lean_ctor_get(v_v_4354_, 24);
v_zsmulFn_x3f_4380_ = lean_ctor_get(v_v_4354_, 25);
v_nsmulFn_x3f_4381_ = lean_ctor_get(v_v_4354_, 26);
v_homomulFn_x3f_4382_ = lean_ctor_get(v_v_4354_, 27);
v_subFn_4383_ = lean_ctor_get(v_v_4354_, 28);
v_negFn_4384_ = lean_ctor_get(v_v_4354_, 29);
v_vars_4385_ = lean_ctor_get(v_v_4354_, 30);
v_varMap_4386_ = lean_ctor_get(v_v_4354_, 31);
v_lowers_4387_ = lean_ctor_get(v_v_4354_, 32);
v_uppers_4388_ = lean_ctor_get(v_v_4354_, 33);
v_diseqs_4389_ = lean_ctor_get(v_v_4354_, 34);
v_assignment_4390_ = lean_ctor_get(v_v_4354_, 35);
v_caseSplits_4391_ = lean_ctor_get_uint8(v_v_4354_, sizeof(void*)*42);
v_conflict_x3f_4392_ = lean_ctor_get(v_v_4354_, 36);
v_diseqSplits_4393_ = lean_ctor_get(v_v_4354_, 37);
v_elimEqs_4394_ = lean_ctor_get(v_v_4354_, 38);
v_elimStack_4395_ = lean_ctor_get(v_v_4354_, 39);
v_occurs_4396_ = lean_ctor_get(v_v_4354_, 40);
v_ignored_4397_ = lean_ctor_get(v_v_4354_, 41);
v_isSharedCheck_4413_ = !lean_is_exclusive(v_v_4354_);
if (v_isSharedCheck_4413_ == 0)
{
v___x_4399_ = v_v_4354_;
v_isShared_4400_ = v_isSharedCheck_4413_;
goto v_resetjp_4398_;
}
else
{
lean_inc(v_ignored_4397_);
lean_inc(v_occurs_4396_);
lean_inc(v_elimStack_4395_);
lean_inc(v_elimEqs_4394_);
lean_inc(v_diseqSplits_4393_);
lean_inc(v_conflict_x3f_4392_);
lean_inc(v_assignment_4390_);
lean_inc(v_diseqs_4389_);
lean_inc(v_uppers_4388_);
lean_inc(v_lowers_4387_);
lean_inc(v_varMap_4386_);
lean_inc(v_vars_4385_);
lean_inc(v_negFn_4384_);
lean_inc(v_subFn_4383_);
lean_inc(v_homomulFn_x3f_4382_);
lean_inc(v_nsmulFn_x3f_4381_);
lean_inc(v_zsmulFn_x3f_4380_);
lean_inc(v_nsmulFn_4379_);
lean_inc(v_zsmulFn_4378_);
lean_inc(v_addFn_4377_);
lean_inc(v_ltFn_x3f_4376_);
lean_inc(v_leFn_x3f_4375_);
lean_inc(v_one_x3f_4374_);
lean_inc(v_ofNatZero_4373_);
lean_inc(v_zero_4372_);
lean_inc(v_charInst_x3f_4371_);
lean_inc(v_fieldInst_x3f_4370_);
lean_inc(v_orderedRingInst_x3f_4369_);
lean_inc(v_commRingInst_x3f_4368_);
lean_inc(v_ringInst_x3f_4367_);
lean_inc(v_noNatDivInst_x3f_4366_);
lean_inc(v_isLinearInst_x3f_4365_);
lean_inc(v_orderedAddInst_x3f_4364_);
lean_inc(v_isPreorderInst_x3f_4363_);
lean_inc(v_lawfulOrderLTInst_x3f_4362_);
lean_inc(v_ltInst_x3f_4361_);
lean_inc(v_leInst_x3f_4360_);
lean_inc(v_intModuleInst_4359_);
lean_inc(v_u_4358_);
lean_inc(v_type_4357_);
lean_inc(v_ringId_x3f_4356_);
lean_inc(v_id_4355_);
lean_dec(v_v_4354_);
v___x_4399_ = lean_box(0);
v_isShared_4400_ = v_isSharedCheck_4413_;
goto v_resetjp_4398_;
}
v_resetjp_4398_:
{
lean_object* v___x_4401_; lean_object* v_xs_x27_4402_; lean_object* v___x_4403_; lean_object* v___x_4404_; lean_object* v___x_4405_; lean_object* v___x_4407_; 
v___x_4401_ = lean_box(0);
v_xs_x27_4402_ = lean_array_fset(v_structs_4341_, v___y_4337_, v___x_4401_);
v___x_4403_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4403_, 0, v_snd_4338_);
v___x_4404_ = l_Lean_PersistentArray_set___redArg(v_elimEqs_4394_, v_fst_4339_, v___x_4403_);
v___x_4405_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4405_, 0, v_fst_4339_);
lean_ctor_set(v___x_4405_, 1, v_elimStack_4395_);
if (v_isShared_4400_ == 0)
{
lean_ctor_set(v___x_4399_, 39, v___x_4405_);
lean_ctor_set(v___x_4399_, 38, v___x_4404_);
v___x_4407_ = v___x_4399_;
goto v_reusejp_4406_;
}
else
{
lean_object* v_reuseFailAlloc_4412_; 
v_reuseFailAlloc_4412_ = lean_alloc_ctor(0, 42, 1);
lean_ctor_set(v_reuseFailAlloc_4412_, 0, v_id_4355_);
lean_ctor_set(v_reuseFailAlloc_4412_, 1, v_ringId_x3f_4356_);
lean_ctor_set(v_reuseFailAlloc_4412_, 2, v_type_4357_);
lean_ctor_set(v_reuseFailAlloc_4412_, 3, v_u_4358_);
lean_ctor_set(v_reuseFailAlloc_4412_, 4, v_intModuleInst_4359_);
lean_ctor_set(v_reuseFailAlloc_4412_, 5, v_leInst_x3f_4360_);
lean_ctor_set(v_reuseFailAlloc_4412_, 6, v_ltInst_x3f_4361_);
lean_ctor_set(v_reuseFailAlloc_4412_, 7, v_lawfulOrderLTInst_x3f_4362_);
lean_ctor_set(v_reuseFailAlloc_4412_, 8, v_isPreorderInst_x3f_4363_);
lean_ctor_set(v_reuseFailAlloc_4412_, 9, v_orderedAddInst_x3f_4364_);
lean_ctor_set(v_reuseFailAlloc_4412_, 10, v_isLinearInst_x3f_4365_);
lean_ctor_set(v_reuseFailAlloc_4412_, 11, v_noNatDivInst_x3f_4366_);
lean_ctor_set(v_reuseFailAlloc_4412_, 12, v_ringInst_x3f_4367_);
lean_ctor_set(v_reuseFailAlloc_4412_, 13, v_commRingInst_x3f_4368_);
lean_ctor_set(v_reuseFailAlloc_4412_, 14, v_orderedRingInst_x3f_4369_);
lean_ctor_set(v_reuseFailAlloc_4412_, 15, v_fieldInst_x3f_4370_);
lean_ctor_set(v_reuseFailAlloc_4412_, 16, v_charInst_x3f_4371_);
lean_ctor_set(v_reuseFailAlloc_4412_, 17, v_zero_4372_);
lean_ctor_set(v_reuseFailAlloc_4412_, 18, v_ofNatZero_4373_);
lean_ctor_set(v_reuseFailAlloc_4412_, 19, v_one_x3f_4374_);
lean_ctor_set(v_reuseFailAlloc_4412_, 20, v_leFn_x3f_4375_);
lean_ctor_set(v_reuseFailAlloc_4412_, 21, v_ltFn_x3f_4376_);
lean_ctor_set(v_reuseFailAlloc_4412_, 22, v_addFn_4377_);
lean_ctor_set(v_reuseFailAlloc_4412_, 23, v_zsmulFn_4378_);
lean_ctor_set(v_reuseFailAlloc_4412_, 24, v_nsmulFn_4379_);
lean_ctor_set(v_reuseFailAlloc_4412_, 25, v_zsmulFn_x3f_4380_);
lean_ctor_set(v_reuseFailAlloc_4412_, 26, v_nsmulFn_x3f_4381_);
lean_ctor_set(v_reuseFailAlloc_4412_, 27, v_homomulFn_x3f_4382_);
lean_ctor_set(v_reuseFailAlloc_4412_, 28, v_subFn_4383_);
lean_ctor_set(v_reuseFailAlloc_4412_, 29, v_negFn_4384_);
lean_ctor_set(v_reuseFailAlloc_4412_, 30, v_vars_4385_);
lean_ctor_set(v_reuseFailAlloc_4412_, 31, v_varMap_4386_);
lean_ctor_set(v_reuseFailAlloc_4412_, 32, v_lowers_4387_);
lean_ctor_set(v_reuseFailAlloc_4412_, 33, v_uppers_4388_);
lean_ctor_set(v_reuseFailAlloc_4412_, 34, v_diseqs_4389_);
lean_ctor_set(v_reuseFailAlloc_4412_, 35, v_assignment_4390_);
lean_ctor_set(v_reuseFailAlloc_4412_, 36, v_conflict_x3f_4392_);
lean_ctor_set(v_reuseFailAlloc_4412_, 37, v_diseqSplits_4393_);
lean_ctor_set(v_reuseFailAlloc_4412_, 38, v___x_4404_);
lean_ctor_set(v_reuseFailAlloc_4412_, 39, v___x_4405_);
lean_ctor_set(v_reuseFailAlloc_4412_, 40, v_occurs_4396_);
lean_ctor_set(v_reuseFailAlloc_4412_, 41, v_ignored_4397_);
lean_ctor_set_uint8(v_reuseFailAlloc_4412_, sizeof(void*)*42, v_caseSplits_4391_);
v___x_4407_ = v_reuseFailAlloc_4412_;
goto v_reusejp_4406_;
}
v_reusejp_4406_:
{
lean_object* v___x_4408_; lean_object* v___x_4410_; 
v___x_4408_ = lean_array_fset(v_xs_x27_4402_, v___y_4337_, v___x_4407_);
if (v_isShared_4353_ == 0)
{
lean_ctor_set(v___x_4352_, 0, v___x_4408_);
v___x_4410_ = v___x_4352_;
goto v_reusejp_4409_;
}
else
{
lean_object* v_reuseFailAlloc_4411_; 
v_reuseFailAlloc_4411_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_reuseFailAlloc_4411_, 0, v___x_4408_);
lean_ctor_set(v_reuseFailAlloc_4411_, 1, v_typeIdOf_4342_);
lean_ctor_set(v_reuseFailAlloc_4411_, 2, v_exprToStructId_4343_);
lean_ctor_set(v_reuseFailAlloc_4411_, 3, v_exprToStructIdEntries_4344_);
lean_ctor_set(v_reuseFailAlloc_4411_, 4, v_forbiddenNatModules_4345_);
lean_ctor_set(v_reuseFailAlloc_4411_, 5, v_natStructs_4346_);
lean_ctor_set(v_reuseFailAlloc_4411_, 6, v_natTypeIdOf_4347_);
lean_ctor_set(v_reuseFailAlloc_4411_, 7, v_exprToNatStructId_4348_);
v___x_4410_ = v_reuseFailAlloc_4411_;
goto v_reusejp_4409_;
}
v_reusejp_4409_:
{
return v___x_4410_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_assert___lam__0___boxed(lean_object* v___y_4423_, lean_object* v_snd_4424_, lean_object* v_fst_4425_, lean_object* v_s_4426_){
_start:
{
lean_object* v_res_4427_; 
v_res_4427_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_assert___lam__0(v___y_4423_, v_snd_4424_, v_fst_4425_, v_s_4426_);
lean_dec(v___y_4423_);
return v_res_4427_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_assert___closed__1(void){
_start:
{
lean_object* v___x_4429_; lean_object* v___x_4430_; 
v___x_4429_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_assert___closed__0));
v___x_4430_ = l_Lean_stringToMessageData(v___x_4429_);
return v___x_4430_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_assert___closed__4(void){
_start:
{
lean_object* v___x_4436_; lean_object* v___x_4437_; lean_object* v___x_4438_; 
v___x_4436_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_assert___closed__3));
v___x_4437_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__6));
v___x_4438_ = l_Lean_Name_append(v___x_4437_, v___x_4436_);
return v___x_4438_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_assert(lean_object* v_c_4439_, lean_object* v_a_4440_, lean_object* v_a_4441_, lean_object* v_a_4442_, lean_object* v_a_4443_, lean_object* v_a_4444_, lean_object* v_a_4445_, lean_object* v_a_4446_, lean_object* v_a_4447_, lean_object* v_a_4448_, lean_object* v_a_4449_, lean_object* v_a_4450_){
_start:
{
lean_object* v_toCold_4452_; lean_object* v_options_4453_; lean_object* v_inheritedTraceOptions_4454_; uint8_t v_hasTrace_4455_; lean_object* v___y_4460_; lean_object* v___y_4461_; lean_object* v___y_4462_; lean_object* v___y_4463_; lean_object* v___y_4464_; lean_object* v___y_4465_; lean_object* v___y_4466_; lean_object* v___y_4467_; lean_object* v___y_4468_; lean_object* v___y_4469_; lean_object* v___y_4470_; lean_object* v___y_4471_; lean_object* v___y_4472_; lean_object* v___y_4473_; lean_object* v___y_4474_; lean_object* v___y_4475_; lean_object* v___y_4481_; lean_object* v___y_4482_; lean_object* v___y_4483_; lean_object* v___y_4484_; lean_object* v___y_4485_; lean_object* v___y_4486_; lean_object* v___y_4487_; lean_object* v___y_4488_; lean_object* v___y_4489_; lean_object* v___y_4490_; lean_object* v___y_4491_; lean_object* v___y_4492_; lean_object* v___y_4493_; lean_object* v___y_4494_; lean_object* v___y_4495_; lean_object* v___y_4496_; lean_object* v___y_4523_; lean_object* v___y_4524_; lean_object* v___y_4525_; lean_object* v___y_4526_; lean_object* v___y_4527_; lean_object* v___y_4528_; lean_object* v___y_4529_; lean_object* v___y_4530_; lean_object* v___y_4531_; lean_object* v___y_4532_; lean_object* v___y_4533_; lean_object* v___y_4534_; lean_object* v___y_4535_; lean_object* v___y_4536_; lean_object* v___y_4537_; lean_object* v_options_4538_; lean_object* v_inheritedTraceOptions_4539_; lean_object* v___y_4540_; lean_object* v___y_4557_; lean_object* v___y_4558_; lean_object* v___y_4559_; lean_object* v___y_4560_; lean_object* v___y_4561_; lean_object* v___y_4562_; lean_object* v___y_4563_; lean_object* v___y_4564_; lean_object* v___y_4565_; lean_object* v___y_4566_; lean_object* v___y_4567_; 
v_toCold_4452_ = lean_ctor_get(v_a_4449_, 0);
v_options_4453_ = lean_ctor_get(v_toCold_4452_, 2);
v_inheritedTraceOptions_4454_ = lean_ctor_get(v_toCold_4452_, 11);
v_hasTrace_4455_ = lean_ctor_get_uint8(v_options_4453_, sizeof(void*)*1);
if (v_hasTrace_4455_ == 0)
{
v___y_4557_ = v_a_4440_;
v___y_4558_ = v_a_4441_;
v___y_4559_ = v_a_4442_;
v___y_4560_ = v_a_4443_;
v___y_4561_ = v_a_4444_;
v___y_4562_ = v_a_4445_;
v___y_4563_ = v_a_4446_;
v___y_4564_ = v_a_4447_;
v___y_4565_ = v_a_4448_;
v___y_4566_ = v_a_4449_;
v___y_4567_ = v_a_4450_;
goto v___jp_4556_;
}
else
{
lean_object* v_cls_4665_; lean_object* v___x_4666_; uint8_t v___x_4667_; 
v_cls_4665_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__6));
v___x_4666_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__7, &l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__7_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__7);
v___x_4667_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_4454_, v_options_4453_, v___x_4666_);
if (v___x_4667_ == 0)
{
v___y_4557_ = v_a_4440_;
v___y_4558_ = v_a_4441_;
v___y_4559_ = v_a_4442_;
v___y_4560_ = v_a_4443_;
v___y_4561_ = v_a_4444_;
v___y_4562_ = v_a_4445_;
v___y_4563_ = v_a_4446_;
v___y_4564_ = v_a_4447_;
v___y_4565_ = v_a_4448_;
v___y_4566_ = v_a_4449_;
v___y_4567_ = v_a_4450_;
goto v___jp_4556_;
}
else
{
lean_object* v___x_4668_; 
v___x_4668_ = l_Lean_Meta_Grind_Arith_Linear_EqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__1(v_c_4439_, v_a_4440_, v_a_4441_, v_a_4442_, v_a_4443_, v_a_4444_, v_a_4445_, v_a_4446_, v_a_4447_, v_a_4448_, v_a_4449_, v_a_4450_);
if (lean_obj_tag(v___x_4668_) == 0)
{
lean_object* v_a_4669_; lean_object* v___x_4670_; lean_object* v___x_4671_; 
v_a_4669_ = lean_ctor_get(v___x_4668_, 0);
lean_inc(v_a_4669_);
lean_dec_ref_known(v___x_4668_, 1);
v___x_4670_ = l_Lean_MessageData_ofExpr(v_a_4669_);
v___x_4671_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__2___redArg(v_cls_4665_, v___x_4670_, v_a_4447_, v_a_4448_, v_a_4449_, v_a_4450_);
if (lean_obj_tag(v___x_4671_) == 0)
{
lean_dec_ref_known(v___x_4671_, 1);
v___y_4557_ = v_a_4440_;
v___y_4558_ = v_a_4441_;
v___y_4559_ = v_a_4442_;
v___y_4560_ = v_a_4443_;
v___y_4561_ = v_a_4444_;
v___y_4562_ = v_a_4445_;
v___y_4563_ = v_a_4446_;
v___y_4564_ = v_a_4447_;
v___y_4565_ = v_a_4448_;
v___y_4566_ = v_a_4449_;
v___y_4567_ = v_a_4450_;
goto v___jp_4556_;
}
else
{
lean_dec_ref(v_c_4439_);
return v___x_4671_;
}
}
else
{
lean_object* v_a_4672_; lean_object* v___x_4674_; uint8_t v_isShared_4675_; uint8_t v_isSharedCheck_4679_; 
lean_dec_ref(v_c_4439_);
v_a_4672_ = lean_ctor_get(v___x_4668_, 0);
v_isSharedCheck_4679_ = !lean_is_exclusive(v___x_4668_);
if (v_isSharedCheck_4679_ == 0)
{
v___x_4674_ = v___x_4668_;
v_isShared_4675_ = v_isSharedCheck_4679_;
goto v_resetjp_4673_;
}
else
{
lean_inc(v_a_4672_);
lean_dec(v___x_4668_);
v___x_4674_ = lean_box(0);
v_isShared_4675_ = v_isSharedCheck_4679_;
goto v_resetjp_4673_;
}
v_resetjp_4673_:
{
lean_object* v___x_4677_; 
if (v_isShared_4675_ == 0)
{
v___x_4677_ = v___x_4674_;
goto v_reusejp_4676_;
}
else
{
lean_object* v_reuseFailAlloc_4678_; 
v_reuseFailAlloc_4678_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4678_, 0, v_a_4672_);
v___x_4677_ = v_reuseFailAlloc_4678_;
goto v_reusejp_4676_;
}
v_reusejp_4676_:
{
return v___x_4677_;
}
}
}
}
}
v___jp_4456_:
{
lean_object* v___x_4457_; lean_object* v___x_4458_; 
v___x_4457_ = lean_box(0);
v___x_4458_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4458_, 0, v___x_4457_);
return v___x_4458_;
}
v___jp_4459_:
{
lean_object* v___f_4476_; lean_object* v___x_4477_; lean_object* v___x_4478_; 
lean_inc(v___y_4465_);
v___f_4476_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_assert___lam__0___boxed), 4, 3);
lean_closure_set(v___f_4476_, 0, v___y_4465_);
lean_closure_set(v___f_4476_, 1, v___y_4461_);
lean_closure_set(v___f_4476_, 2, v___y_4460_);
v___x_4477_ = l_Lean_Meta_Grind_Arith_Linear_linearExt;
v___x_4478_ = l___private_Lean_Meta_Tactic_Grind_Types_0__Lean_Meta_Grind_SolverExtension_modifyStateImpl___redArg(v___x_4477_, v___f_4476_, v___y_4466_);
if (lean_obj_tag(v___x_4478_) == 0)
{
lean_object* v___x_4479_; 
lean_dec_ref_known(v___x_4478_, 1);
v___x_4479_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_updateOccs(v___y_4462_, v___y_4463_, v___y_4464_, v___y_4465_, v___y_4466_, v___y_4467_, v___y_4468_, v___y_4469_, v___y_4470_, v___y_4471_, v___y_4472_, v___y_4473_, v___y_4474_, v___y_4475_);
return v___x_4479_;
}
else
{
lean_dec_ref(v___y_4464_);
lean_dec(v___y_4463_);
lean_dec(v___y_4462_);
return v___x_4478_;
}
}
v___jp_4480_:
{
lean_object* v___x_4497_; 
v___x_4497_ = l_Lean_Meta_Grind_Arith_Linear_LinearM_getStruct(v___y_4486_, v___y_4487_, v___y_4488_, v___y_4489_, v___y_4490_, v___y_4491_, v___y_4492_, v___y_4493_, v___y_4494_, v___y_4495_, v___y_4496_);
if (lean_obj_tag(v___x_4497_) == 0)
{
lean_object* v_a_4498_; uint8_t v_caseSplits_4499_; 
v_a_4498_ = lean_ctor_get(v___x_4497_, 0);
lean_inc(v_a_4498_);
lean_dec_ref_known(v___x_4497_, 1);
v_caseSplits_4499_ = lean_ctor_get_uint8(v_a_4498_, sizeof(void*)*42);
lean_dec(v_a_4498_);
if (v_caseSplits_4499_ == 0)
{
lean_object* v___x_4500_; 
v___x_4500_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_isImpliedEq(v___y_4485_, v___y_4486_, v___y_4487_, v___y_4488_, v___y_4489_, v___y_4490_, v___y_4491_, v___y_4492_, v___y_4493_, v___y_4494_, v___y_4495_, v___y_4496_);
if (lean_obj_tag(v___x_4500_) == 0)
{
lean_object* v_a_4501_; uint8_t v___x_4502_; 
v_a_4501_ = lean_ctor_get(v___x_4500_, 0);
lean_inc(v_a_4501_);
lean_dec_ref_known(v___x_4500_, 1);
v___x_4502_ = lean_unbox(v_a_4501_);
lean_dec(v_a_4501_);
if (v___x_4502_ == 0)
{
v___y_4460_ = v___y_4481_;
v___y_4461_ = v___y_4482_;
v___y_4462_ = v___y_4483_;
v___y_4463_ = v___y_4484_;
v___y_4464_ = v___y_4485_;
v___y_4465_ = v___y_4486_;
v___y_4466_ = v___y_4487_;
v___y_4467_ = v___y_4488_;
v___y_4468_ = v___y_4489_;
v___y_4469_ = v___y_4490_;
v___y_4470_ = v___y_4491_;
v___y_4471_ = v___y_4492_;
v___y_4472_ = v___y_4493_;
v___y_4473_ = v___y_4494_;
v___y_4474_ = v___y_4495_;
v___y_4475_ = v___y_4496_;
goto v___jp_4459_;
}
else
{
lean_object* v___x_4503_; lean_object* v_a_4504_; lean_object* v___x_4505_; 
lean_inc_ref(v___y_4485_);
v___x_4503_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_ensureLeadCoeffPos___redArg(v___y_4485_);
v_a_4504_ = lean_ctor_get(v___x_4503_, 0);
lean_inc(v_a_4504_);
lean_dec_ref(v___x_4503_);
v___x_4505_ = l_Lean_Meta_Grind_Arith_Linear_propagateImpEq(v_a_4504_, v___y_4486_, v___y_4487_, v___y_4488_, v___y_4489_, v___y_4490_, v___y_4491_, v___y_4492_, v___y_4493_, v___y_4494_, v___y_4495_, v___y_4496_);
if (lean_obj_tag(v___x_4505_) == 0)
{
lean_dec_ref_known(v___x_4505_, 1);
v___y_4460_ = v___y_4481_;
v___y_4461_ = v___y_4482_;
v___y_4462_ = v___y_4483_;
v___y_4463_ = v___y_4484_;
v___y_4464_ = v___y_4485_;
v___y_4465_ = v___y_4486_;
v___y_4466_ = v___y_4487_;
v___y_4467_ = v___y_4488_;
v___y_4468_ = v___y_4489_;
v___y_4469_ = v___y_4490_;
v___y_4470_ = v___y_4491_;
v___y_4471_ = v___y_4492_;
v___y_4472_ = v___y_4493_;
v___y_4473_ = v___y_4494_;
v___y_4474_ = v___y_4495_;
v___y_4475_ = v___y_4496_;
goto v___jp_4459_;
}
else
{
lean_dec_ref(v___y_4485_);
lean_dec(v___y_4484_);
lean_dec(v___y_4483_);
lean_dec_ref(v___y_4482_);
lean_dec(v___y_4481_);
return v___x_4505_;
}
}
}
else
{
lean_object* v_a_4506_; lean_object* v___x_4508_; uint8_t v_isShared_4509_; uint8_t v_isSharedCheck_4513_; 
lean_dec_ref(v___y_4485_);
lean_dec(v___y_4484_);
lean_dec(v___y_4483_);
lean_dec_ref(v___y_4482_);
lean_dec(v___y_4481_);
v_a_4506_ = lean_ctor_get(v___x_4500_, 0);
v_isSharedCheck_4513_ = !lean_is_exclusive(v___x_4500_);
if (v_isSharedCheck_4513_ == 0)
{
v___x_4508_ = v___x_4500_;
v_isShared_4509_ = v_isSharedCheck_4513_;
goto v_resetjp_4507_;
}
else
{
lean_inc(v_a_4506_);
lean_dec(v___x_4500_);
v___x_4508_ = lean_box(0);
v_isShared_4509_ = v_isSharedCheck_4513_;
goto v_resetjp_4507_;
}
v_resetjp_4507_:
{
lean_object* v___x_4511_; 
if (v_isShared_4509_ == 0)
{
v___x_4511_ = v___x_4508_;
goto v_reusejp_4510_;
}
else
{
lean_object* v_reuseFailAlloc_4512_; 
v_reuseFailAlloc_4512_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4512_, 0, v_a_4506_);
v___x_4511_ = v_reuseFailAlloc_4512_;
goto v_reusejp_4510_;
}
v_reusejp_4510_:
{
return v___x_4511_;
}
}
}
}
else
{
v___y_4460_ = v___y_4481_;
v___y_4461_ = v___y_4482_;
v___y_4462_ = v___y_4483_;
v___y_4463_ = v___y_4484_;
v___y_4464_ = v___y_4485_;
v___y_4465_ = v___y_4486_;
v___y_4466_ = v___y_4487_;
v___y_4467_ = v___y_4488_;
v___y_4468_ = v___y_4489_;
v___y_4469_ = v___y_4490_;
v___y_4470_ = v___y_4491_;
v___y_4471_ = v___y_4492_;
v___y_4472_ = v___y_4493_;
v___y_4473_ = v___y_4494_;
v___y_4474_ = v___y_4495_;
v___y_4475_ = v___y_4496_;
goto v___jp_4459_;
}
}
else
{
lean_object* v_a_4514_; lean_object* v___x_4516_; uint8_t v_isShared_4517_; uint8_t v_isSharedCheck_4521_; 
lean_dec_ref(v___y_4485_);
lean_dec(v___y_4484_);
lean_dec(v___y_4483_);
lean_dec_ref(v___y_4482_);
lean_dec(v___y_4481_);
v_a_4514_ = lean_ctor_get(v___x_4497_, 0);
v_isSharedCheck_4521_ = !lean_is_exclusive(v___x_4497_);
if (v_isSharedCheck_4521_ == 0)
{
v___x_4516_ = v___x_4497_;
v_isShared_4517_ = v_isSharedCheck_4521_;
goto v_resetjp_4515_;
}
else
{
lean_inc(v_a_4514_);
lean_dec(v___x_4497_);
v___x_4516_ = lean_box(0);
v_isShared_4517_ = v_isSharedCheck_4521_;
goto v_resetjp_4515_;
}
v_resetjp_4515_:
{
lean_object* v___x_4519_; 
if (v_isShared_4517_ == 0)
{
v___x_4519_ = v___x_4516_;
goto v_reusejp_4518_;
}
else
{
lean_object* v_reuseFailAlloc_4520_; 
v_reuseFailAlloc_4520_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4520_, 0, v_a_4514_);
v___x_4519_ = v_reuseFailAlloc_4520_;
goto v_reusejp_4518_;
}
v_reusejp_4518_:
{
return v___x_4519_;
}
}
}
}
v___jp_4522_:
{
lean_object* v___x_4541_; lean_object* v___x_4542_; uint8_t v___x_4543_; 
v___x_4541_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__4));
v___x_4542_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__5, &l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__5_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert___closed__5);
v___x_4543_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_4539_, v_options_4538_, v___x_4542_);
if (v___x_4543_ == 0)
{
v___y_4481_ = v___y_4523_;
v___y_4482_ = v___y_4524_;
v___y_4483_ = v___y_4525_;
v___y_4484_ = v___y_4526_;
v___y_4485_ = v___y_4527_;
v___y_4486_ = v___y_4528_;
v___y_4487_ = v___y_4529_;
v___y_4488_ = v___y_4530_;
v___y_4489_ = v___y_4531_;
v___y_4490_ = v___y_4532_;
v___y_4491_ = v___y_4533_;
v___y_4492_ = v___y_4534_;
v___y_4493_ = v___y_4535_;
v___y_4494_ = v___y_4536_;
v___y_4495_ = v___y_4537_;
v___y_4496_ = v___y_4540_;
goto v___jp_4480_;
}
else
{
lean_object* v___x_4544_; 
v___x_4544_ = l_Lean_Meta_Grind_Arith_Linear_EqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__1(v___y_4527_, v___y_4528_, v___y_4529_, v___y_4530_, v___y_4531_, v___y_4532_, v___y_4533_, v___y_4534_, v___y_4535_, v___y_4536_, v___y_4537_, v___y_4540_);
if (lean_obj_tag(v___x_4544_) == 0)
{
lean_object* v_a_4545_; lean_object* v___x_4546_; lean_object* v___x_4547_; 
v_a_4545_ = lean_ctor_get(v___x_4544_, 0);
lean_inc(v_a_4545_);
lean_dec_ref_known(v___x_4544_, 1);
v___x_4546_ = l_Lean_MessageData_ofExpr(v_a_4545_);
v___x_4547_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__2___redArg(v___x_4541_, v___x_4546_, v___y_4535_, v___y_4536_, v___y_4537_, v___y_4540_);
if (lean_obj_tag(v___x_4547_) == 0)
{
lean_dec_ref_known(v___x_4547_, 1);
v___y_4481_ = v___y_4523_;
v___y_4482_ = v___y_4524_;
v___y_4483_ = v___y_4525_;
v___y_4484_ = v___y_4526_;
v___y_4485_ = v___y_4527_;
v___y_4486_ = v___y_4528_;
v___y_4487_ = v___y_4529_;
v___y_4488_ = v___y_4530_;
v___y_4489_ = v___y_4531_;
v___y_4490_ = v___y_4532_;
v___y_4491_ = v___y_4533_;
v___y_4492_ = v___y_4534_;
v___y_4493_ = v___y_4535_;
v___y_4494_ = v___y_4536_;
v___y_4495_ = v___y_4537_;
v___y_4496_ = v___y_4540_;
goto v___jp_4480_;
}
else
{
lean_dec_ref(v___y_4527_);
lean_dec(v___y_4526_);
lean_dec(v___y_4525_);
lean_dec_ref(v___y_4524_);
lean_dec(v___y_4523_);
return v___x_4547_;
}
}
else
{
lean_object* v_a_4548_; lean_object* v___x_4550_; uint8_t v_isShared_4551_; uint8_t v_isSharedCheck_4555_; 
lean_dec_ref(v___y_4527_);
lean_dec(v___y_4526_);
lean_dec(v___y_4525_);
lean_dec_ref(v___y_4524_);
lean_dec(v___y_4523_);
v_a_4548_ = lean_ctor_get(v___x_4544_, 0);
v_isSharedCheck_4555_ = !lean_is_exclusive(v___x_4544_);
if (v_isSharedCheck_4555_ == 0)
{
v___x_4550_ = v___x_4544_;
v_isShared_4551_ = v_isSharedCheck_4555_;
goto v_resetjp_4549_;
}
else
{
lean_inc(v_a_4548_);
lean_dec(v___x_4544_);
v___x_4550_ = lean_box(0);
v_isShared_4551_ = v_isSharedCheck_4555_;
goto v_resetjp_4549_;
}
v_resetjp_4549_:
{
lean_object* v___x_4553_; 
if (v_isShared_4551_ == 0)
{
v___x_4553_ = v___x_4550_;
goto v_reusejp_4552_;
}
else
{
lean_object* v_reuseFailAlloc_4554_; 
v_reuseFailAlloc_4554_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4554_, 0, v_a_4548_);
v___x_4553_ = v_reuseFailAlloc_4554_;
goto v_reusejp_4552_;
}
v_reusejp_4552_:
{
return v___x_4553_;
}
}
}
}
}
v___jp_4556_:
{
lean_object* v___x_4568_; 
lean_inc_ref(v___y_4566_);
v___x_4568_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_applySubsts(v_c_4439_, v___y_4557_, v___y_4558_, v___y_4559_, v___y_4560_, v___y_4561_, v___y_4562_, v___y_4563_, v___y_4564_, v___y_4565_, v___y_4566_, v___y_4567_);
if (lean_obj_tag(v___x_4568_) == 0)
{
lean_object* v_a_4569_; lean_object* v_p_4570_; lean_object* v___x_4571_; uint8_t v___x_4572_; 
v_a_4569_ = lean_ctor_get(v___x_4568_, 0);
lean_inc(v_a_4569_);
lean_dec_ref_known(v___x_4568_, 1);
v_p_4570_ = lean_ctor_get(v_a_4569_, 0);
v___x_4571_ = lean_box(0);
v___x_4572_ = l_Lean_Grind_Linarith_instBEqPoly_beq(v_p_4570_, v___x_4571_);
if (v___x_4572_ == 0)
{
lean_object* v___x_4573_; 
v___x_4573_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_norm(v_a_4569_, v___y_4557_, v___y_4558_, v___y_4559_, v___y_4560_, v___y_4561_, v___y_4562_, v___y_4563_, v___y_4564_, v___y_4565_, v___y_4566_, v___y_4567_);
if (lean_obj_tag(v___x_4573_) == 0)
{
lean_object* v_a_4574_; lean_object* v_snd_4575_; lean_object* v_toCold_4576_; lean_object* v_options_4577_; uint8_t v_hasTrace_4578_; 
v_a_4574_ = lean_ctor_get(v___x_4573_, 0);
lean_inc(v_a_4574_);
lean_dec_ref_known(v___x_4573_, 1);
v_snd_4575_ = lean_ctor_get(v_a_4574_, 1);
lean_inc(v_snd_4575_);
v_toCold_4576_ = lean_ctor_get(v___y_4566_, 0);
v_options_4577_ = lean_ctor_get(v_toCold_4576_, 2);
v_hasTrace_4578_ = lean_ctor_get_uint8(v_options_4577_, sizeof(void*)*1);
if (v_hasTrace_4578_ == 0)
{
lean_object* v_fst_4579_; lean_object* v_fst_4580_; lean_object* v_snd_4581_; 
v_fst_4579_ = lean_ctor_get(v_a_4574_, 0);
lean_inc(v_fst_4579_);
lean_dec(v_a_4574_);
v_fst_4580_ = lean_ctor_get(v_snd_4575_, 0);
lean_inc_n(v_fst_4580_, 2);
v_snd_4581_ = lean_ctor_get(v_snd_4575_, 1);
lean_inc_n(v_snd_4581_, 2);
lean_dec(v_snd_4575_);
v___y_4481_ = v_fst_4580_;
v___y_4482_ = v_snd_4581_;
v___y_4483_ = v_fst_4579_;
v___y_4484_ = v_fst_4580_;
v___y_4485_ = v_snd_4581_;
v___y_4486_ = v___y_4557_;
v___y_4487_ = v___y_4558_;
v___y_4488_ = v___y_4559_;
v___y_4489_ = v___y_4560_;
v___y_4490_ = v___y_4561_;
v___y_4491_ = v___y_4562_;
v___y_4492_ = v___y_4563_;
v___y_4493_ = v___y_4564_;
v___y_4494_ = v___y_4565_;
v___y_4495_ = v___y_4566_;
v___y_4496_ = v___y_4567_;
goto v___jp_4480_;
}
else
{
lean_object* v_fst_4582_; lean_object* v___x_4584_; uint8_t v_isShared_4585_; uint8_t v_isSharedCheck_4628_; 
v_fst_4582_ = lean_ctor_get(v_a_4574_, 0);
v_isSharedCheck_4628_ = !lean_is_exclusive(v_a_4574_);
if (v_isSharedCheck_4628_ == 0)
{
lean_object* v_unused_4629_; 
v_unused_4629_ = lean_ctor_get(v_a_4574_, 1);
lean_dec(v_unused_4629_);
v___x_4584_ = v_a_4574_;
v_isShared_4585_ = v_isSharedCheck_4628_;
goto v_resetjp_4583_;
}
else
{
lean_inc(v_fst_4582_);
lean_dec(v_a_4574_);
v___x_4584_ = lean_box(0);
v_isShared_4585_ = v_isSharedCheck_4628_;
goto v_resetjp_4583_;
}
v_resetjp_4583_:
{
lean_object* v_fst_4586_; lean_object* v_snd_4587_; lean_object* v___x_4589_; uint8_t v_isShared_4590_; uint8_t v_isSharedCheck_4627_; 
v_fst_4586_ = lean_ctor_get(v_snd_4575_, 0);
v_snd_4587_ = lean_ctor_get(v_snd_4575_, 1);
v_isSharedCheck_4627_ = !lean_is_exclusive(v_snd_4575_);
if (v_isSharedCheck_4627_ == 0)
{
v___x_4589_ = v_snd_4575_;
v_isShared_4590_ = v_isSharedCheck_4627_;
goto v_resetjp_4588_;
}
else
{
lean_inc(v_snd_4587_);
lean_inc(v_fst_4586_);
lean_dec(v_snd_4575_);
v___x_4589_ = lean_box(0);
v_isShared_4590_ = v_isSharedCheck_4627_;
goto v_resetjp_4588_;
}
v_resetjp_4588_:
{
lean_object* v_inheritedTraceOptions_4591_; lean_object* v___x_4592_; lean_object* v___x_4593_; uint8_t v___x_4594_; 
v_inheritedTraceOptions_4591_ = lean_ctor_get(v_toCold_4576_, 11);
v___x_4592_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__4));
v___x_4593_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__7, &l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__7_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__7);
v___x_4594_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_4591_, v_options_4577_, v___x_4593_);
if (v___x_4594_ == 0)
{
lean_del_object(v___x_4589_);
lean_del_object(v___x_4584_);
lean_inc(v_snd_4587_);
lean_inc(v_fst_4586_);
v___y_4523_ = v_fst_4586_;
v___y_4524_ = v_snd_4587_;
v___y_4525_ = v_fst_4582_;
v___y_4526_ = v_fst_4586_;
v___y_4527_ = v_snd_4587_;
v___y_4528_ = v___y_4557_;
v___y_4529_ = v___y_4558_;
v___y_4530_ = v___y_4559_;
v___y_4531_ = v___y_4560_;
v___y_4532_ = v___y_4561_;
v___y_4533_ = v___y_4562_;
v___y_4534_ = v___y_4563_;
v___y_4535_ = v___y_4564_;
v___y_4536_ = v___y_4565_;
v___y_4537_ = v___y_4566_;
v_options_4538_ = v_options_4577_;
v_inheritedTraceOptions_4539_ = v_inheritedTraceOptions_4591_;
v___y_4540_ = v___y_4567_;
goto v___jp_4522_;
}
else
{
lean_object* v___x_4595_; 
v___x_4595_ = l_Lean_Meta_Grind_Arith_Linear_getVar(v_fst_4586_, v___y_4557_, v___y_4558_, v___y_4559_, v___y_4560_, v___y_4561_, v___y_4562_, v___y_4563_, v___y_4564_, v___y_4565_, v___y_4566_, v___y_4567_);
if (lean_obj_tag(v___x_4595_) == 0)
{
lean_object* v_a_4596_; lean_object* v___x_4597_; 
v_a_4596_ = lean_ctor_get(v___x_4595_, 0);
lean_inc(v_a_4596_);
lean_dec_ref_known(v___x_4595_, 1);
v___x_4597_ = l_Lean_Meta_Grind_Arith_Linear_EqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__1(v_snd_4587_, v___y_4557_, v___y_4558_, v___y_4559_, v___y_4560_, v___y_4561_, v___y_4562_, v___y_4563_, v___y_4564_, v___y_4565_, v___y_4566_, v___y_4567_);
if (lean_obj_tag(v___x_4597_) == 0)
{
lean_object* v_a_4598_; lean_object* v___x_4599_; lean_object* v___x_4600_; lean_object* v___x_4602_; 
v_a_4598_ = lean_ctor_get(v___x_4597_, 0);
lean_inc(v_a_4598_);
lean_dec_ref_known(v___x_4597_, 1);
v___x_4599_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_assert___closed__1, &l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_assert___closed__1_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_assert___closed__1);
v___x_4600_ = l_Lean_MessageData_ofExpr(v_a_4596_);
if (v_isShared_4590_ == 0)
{
lean_ctor_set_tag(v___x_4589_, 7);
lean_ctor_set(v___x_4589_, 1, v___x_4600_);
lean_ctor_set(v___x_4589_, 0, v___x_4599_);
v___x_4602_ = v___x_4589_;
goto v_reusejp_4601_;
}
else
{
lean_object* v_reuseFailAlloc_4610_; 
v_reuseFailAlloc_4610_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4610_, 0, v___x_4599_);
lean_ctor_set(v_reuseFailAlloc_4610_, 1, v___x_4600_);
v___x_4602_ = v_reuseFailAlloc_4610_;
goto v_reusejp_4601_;
}
v_reusejp_4601_:
{
lean_object* v___x_4603_; lean_object* v___x_4605_; 
v___x_4603_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__9, &l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__9_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__9);
if (v_isShared_4585_ == 0)
{
lean_ctor_set_tag(v___x_4584_, 7);
lean_ctor_set(v___x_4584_, 1, v___x_4603_);
lean_ctor_set(v___x_4584_, 0, v___x_4602_);
v___x_4605_ = v___x_4584_;
goto v_reusejp_4604_;
}
else
{
lean_object* v_reuseFailAlloc_4609_; 
v_reuseFailAlloc_4609_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4609_, 0, v___x_4602_);
lean_ctor_set(v_reuseFailAlloc_4609_, 1, v___x_4603_);
v___x_4605_ = v_reuseFailAlloc_4609_;
goto v_reusejp_4604_;
}
v_reusejp_4604_:
{
lean_object* v___x_4606_; lean_object* v___x_4607_; lean_object* v___x_4608_; 
v___x_4606_ = l_Lean_MessageData_ofExpr(v_a_4598_);
v___x_4607_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4607_, 0, v___x_4605_);
lean_ctor_set(v___x_4607_, 1, v___x_4606_);
v___x_4608_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__2___redArg(v___x_4592_, v___x_4607_, v___y_4564_, v___y_4565_, v___y_4566_, v___y_4567_);
if (lean_obj_tag(v___x_4608_) == 0)
{
lean_dec_ref_known(v___x_4608_, 1);
lean_inc(v_snd_4587_);
lean_inc(v_fst_4586_);
v___y_4523_ = v_fst_4586_;
v___y_4524_ = v_snd_4587_;
v___y_4525_ = v_fst_4582_;
v___y_4526_ = v_fst_4586_;
v___y_4527_ = v_snd_4587_;
v___y_4528_ = v___y_4557_;
v___y_4529_ = v___y_4558_;
v___y_4530_ = v___y_4559_;
v___y_4531_ = v___y_4560_;
v___y_4532_ = v___y_4561_;
v___y_4533_ = v___y_4562_;
v___y_4534_ = v___y_4563_;
v___y_4535_ = v___y_4564_;
v___y_4536_ = v___y_4565_;
v___y_4537_ = v___y_4566_;
v_options_4538_ = v_options_4577_;
v_inheritedTraceOptions_4539_ = v_inheritedTraceOptions_4591_;
v___y_4540_ = v___y_4567_;
goto v___jp_4522_;
}
else
{
lean_dec(v_snd_4587_);
lean_dec(v_fst_4586_);
lean_dec(v_fst_4582_);
return v___x_4608_;
}
}
}
}
else
{
lean_object* v_a_4611_; lean_object* v___x_4613_; uint8_t v_isShared_4614_; uint8_t v_isSharedCheck_4618_; 
lean_dec(v_a_4596_);
lean_del_object(v___x_4589_);
lean_dec(v_snd_4587_);
lean_dec(v_fst_4586_);
lean_del_object(v___x_4584_);
lean_dec(v_fst_4582_);
v_a_4611_ = lean_ctor_get(v___x_4597_, 0);
v_isSharedCheck_4618_ = !lean_is_exclusive(v___x_4597_);
if (v_isSharedCheck_4618_ == 0)
{
v___x_4613_ = v___x_4597_;
v_isShared_4614_ = v_isSharedCheck_4618_;
goto v_resetjp_4612_;
}
else
{
lean_inc(v_a_4611_);
lean_dec(v___x_4597_);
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
lean_del_object(v___x_4589_);
lean_dec(v_snd_4587_);
lean_dec(v_fst_4586_);
lean_del_object(v___x_4584_);
lean_dec(v_fst_4582_);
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
}
}
}
else
{
lean_object* v_a_4630_; lean_object* v___x_4632_; uint8_t v_isShared_4633_; uint8_t v_isSharedCheck_4637_; 
v_a_4630_ = lean_ctor_get(v___x_4573_, 0);
v_isSharedCheck_4637_ = !lean_is_exclusive(v___x_4573_);
if (v_isSharedCheck_4637_ == 0)
{
v___x_4632_ = v___x_4573_;
v_isShared_4633_ = v_isSharedCheck_4637_;
goto v_resetjp_4631_;
}
else
{
lean_inc(v_a_4630_);
lean_dec(v___x_4573_);
v___x_4632_ = lean_box(0);
v_isShared_4633_ = v_isSharedCheck_4637_;
goto v_resetjp_4631_;
}
v_resetjp_4631_:
{
lean_object* v___x_4635_; 
if (v_isShared_4633_ == 0)
{
v___x_4635_ = v___x_4632_;
goto v_reusejp_4634_;
}
else
{
lean_object* v_reuseFailAlloc_4636_; 
v_reuseFailAlloc_4636_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4636_, 0, v_a_4630_);
v___x_4635_ = v_reuseFailAlloc_4636_;
goto v_reusejp_4634_;
}
v_reusejp_4634_:
{
return v___x_4635_;
}
}
}
}
else
{
lean_object* v_toCold_4638_; lean_object* v_options_4639_; uint8_t v_hasTrace_4640_; 
v_toCold_4638_ = lean_ctor_get(v___y_4566_, 0);
v_options_4639_ = lean_ctor_get(v_toCold_4638_, 2);
v_hasTrace_4640_ = lean_ctor_get_uint8(v_options_4639_, sizeof(void*)*1);
if (v_hasTrace_4640_ == 0)
{
lean_dec(v_a_4569_);
goto v___jp_4456_;
}
else
{
lean_object* v_inheritedTraceOptions_4641_; lean_object* v___x_4642_; lean_object* v___x_4643_; uint8_t v___x_4644_; 
v_inheritedTraceOptions_4641_ = lean_ctor_get(v_toCold_4638_, 11);
v___x_4642_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_assert___closed__3));
v___x_4643_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_assert___closed__4, &l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_assert___closed__4_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_assert___closed__4);
v___x_4644_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_4641_, v_options_4639_, v___x_4643_);
if (v___x_4644_ == 0)
{
lean_dec(v_a_4569_);
goto v___jp_4456_;
}
else
{
lean_object* v___x_4645_; 
v___x_4645_ = l_Lean_Meta_Grind_Arith_Linear_EqCnstr_denoteExpr___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__1(v_a_4569_, v___y_4557_, v___y_4558_, v___y_4559_, v___y_4560_, v___y_4561_, v___y_4562_, v___y_4563_, v___y_4564_, v___y_4565_, v___y_4566_, v___y_4567_);
lean_dec(v_a_4569_);
if (lean_obj_tag(v___x_4645_) == 0)
{
lean_object* v_a_4646_; lean_object* v___x_4647_; lean_object* v___x_4648_; 
v_a_4646_ = lean_ctor_get(v___x_4645_, 0);
lean_inc(v_a_4646_);
lean_dec_ref_known(v___x_4645_, 1);
v___x_4647_ = l_Lean_MessageData_ofExpr(v_a_4646_);
v___x_4648_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__2___redArg(v___x_4642_, v___x_4647_, v___y_4564_, v___y_4565_, v___y_4566_, v___y_4567_);
if (lean_obj_tag(v___x_4648_) == 0)
{
lean_dec_ref_known(v___x_4648_, 1);
goto v___jp_4456_;
}
else
{
return v___x_4648_;
}
}
else
{
lean_object* v_a_4649_; lean_object* v___x_4651_; uint8_t v_isShared_4652_; uint8_t v_isSharedCheck_4656_; 
v_a_4649_ = lean_ctor_get(v___x_4645_, 0);
v_isSharedCheck_4656_ = !lean_is_exclusive(v___x_4645_);
if (v_isSharedCheck_4656_ == 0)
{
v___x_4651_ = v___x_4645_;
v_isShared_4652_ = v_isSharedCheck_4656_;
goto v_resetjp_4650_;
}
else
{
lean_inc(v_a_4649_);
lean_dec(v___x_4645_);
v___x_4651_ = lean_box(0);
v_isShared_4652_ = v_isSharedCheck_4656_;
goto v_resetjp_4650_;
}
v_resetjp_4650_:
{
lean_object* v___x_4654_; 
if (v_isShared_4652_ == 0)
{
v___x_4654_ = v___x_4651_;
goto v_reusejp_4653_;
}
else
{
lean_object* v_reuseFailAlloc_4655_; 
v_reuseFailAlloc_4655_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4655_, 0, v_a_4649_);
v___x_4654_ = v_reuseFailAlloc_4655_;
goto v_reusejp_4653_;
}
v_reusejp_4653_:
{
return v___x_4654_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_4657_; lean_object* v___x_4659_; uint8_t v_isShared_4660_; uint8_t v_isSharedCheck_4664_; 
v_a_4657_ = lean_ctor_get(v___x_4568_, 0);
v_isSharedCheck_4664_ = !lean_is_exclusive(v___x_4568_);
if (v_isSharedCheck_4664_ == 0)
{
v___x_4659_ = v___x_4568_;
v_isShared_4660_ = v_isSharedCheck_4664_;
goto v_resetjp_4658_;
}
else
{
lean_inc(v_a_4657_);
lean_dec(v___x_4568_);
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
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_assert___boxed(lean_object* v_c_4680_, lean_object* v_a_4681_, lean_object* v_a_4682_, lean_object* v_a_4683_, lean_object* v_a_4684_, lean_object* v_a_4685_, lean_object* v_a_4686_, lean_object* v_a_4687_, lean_object* v_a_4688_, lean_object* v_a_4689_, lean_object* v_a_4690_, lean_object* v_a_4691_, lean_object* v_a_4692_){
_start:
{
lean_object* v_res_4693_; 
v_res_4693_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_assert(v_c_4680_, v_a_4681_, v_a_4682_, v_a_4683_, v_a_4684_, v_a_4685_, v_a_4686_, v_a_4687_, v_a_4688_, v_a_4689_, v_a_4690_, v_a_4691_);
lean_dec(v_a_4691_);
lean_dec_ref(v_a_4690_);
lean_dec(v_a_4689_);
lean_dec_ref(v_a_4688_);
lean_dec(v_a_4687_);
lean_dec_ref(v_a_4686_);
lean_dec(v_a_4685_);
lean_dec_ref(v_a_4684_);
lean_dec(v_a_4683_);
lean_dec(v_a_4682_);
lean_dec(v_a_4681_);
return v_res_4693_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq___redArg___closed__2(void){
_start:
{
lean_object* v_cls_4698_; lean_object* v___x_4699_; lean_object* v___x_4700_; 
v_cls_4698_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq___redArg___closed__1));
v___x_4699_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__6));
v___x_4700_ = l_Lean_Name_append(v___x_4699_, v_cls_4698_);
return v___x_4700_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq___redArg(lean_object* v_a_4701_, lean_object* v_b_4702_, lean_object* v_a_4703_, lean_object* v_a_4704_, lean_object* v_a_4705_, lean_object* v_a_4706_){
_start:
{
lean_object* v_toCold_4708_; lean_object* v_options_4709_; lean_object* v_inheritedTraceOptions_4710_; uint8_t v_hasTrace_4711_; 
v_toCold_4708_ = lean_ctor_get(v_a_4705_, 0);
v_options_4709_ = lean_ctor_get(v_toCold_4708_, 2);
v_inheritedTraceOptions_4710_ = lean_ctor_get(v_toCold_4708_, 11);
v_hasTrace_4711_ = lean_ctor_get_uint8(v_options_4709_, sizeof(void*)*1);
if (v_hasTrace_4711_ == 0)
{
lean_dec_ref(v_b_4702_);
lean_dec_ref(v_a_4701_);
goto v___jp_4712_;
}
else
{
lean_object* v_cls_4715_; lean_object* v___x_4716_; uint8_t v___x_4717_; 
v_cls_4715_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq___redArg___closed__1));
v___x_4716_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq___redArg___closed__2, &l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq___redArg___closed__2_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq___redArg___closed__2);
v___x_4717_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_4710_, v_options_4709_, v___x_4716_);
if (v___x_4717_ == 0)
{
lean_dec_ref(v_b_4702_);
lean_dec_ref(v_a_4701_);
goto v___jp_4712_;
}
else
{
lean_object* v___x_4718_; lean_object* v___x_4719_; lean_object* v___x_4720_; lean_object* v___x_4721_; lean_object* v___x_4722_; lean_object* v___x_4723_; 
v___x_4718_ = l_Lean_MessageData_ofExpr(v_a_4701_);
v___x_4719_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__9, &l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__9_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar___closed__9);
v___x_4720_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4720_, 0, v___x_4718_);
lean_ctor_set(v___x_4720_, 1, v___x_4719_);
v___x_4721_ = l_Lean_MessageData_ofExpr(v_b_4702_);
v___x_4722_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4722_, 0, v___x_4720_);
lean_ctor_set(v___x_4722_, 1, v___x_4721_);
v___x_4723_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Grind_Linarith_Poly_substVar_spec__2___redArg(v_cls_4715_, v___x_4722_, v_a_4703_, v_a_4704_, v_a_4705_, v_a_4706_);
return v___x_4723_;
}
}
v___jp_4712_:
{
lean_object* v___x_4713_; lean_object* v___x_4714_; 
v___x_4713_ = lean_box(0);
v___x_4714_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4714_, 0, v___x_4713_);
return v___x_4714_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq___redArg___boxed(lean_object* v_a_4724_, lean_object* v_b_4725_, lean_object* v_a_4726_, lean_object* v_a_4727_, lean_object* v_a_4728_, lean_object* v_a_4729_, lean_object* v_a_4730_){
_start:
{
lean_object* v_res_4731_; 
v_res_4731_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq___redArg(v_a_4724_, v_b_4725_, v_a_4726_, v_a_4727_, v_a_4728_, v_a_4729_);
lean_dec(v_a_4729_);
lean_dec_ref(v_a_4728_);
lean_dec(v_a_4727_);
lean_dec_ref(v_a_4726_);
return v_res_4731_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq(lean_object* v_a_4732_, lean_object* v_b_4733_, lean_object* v_a_4734_, lean_object* v_a_4735_, lean_object* v_a_4736_, lean_object* v_a_4737_, lean_object* v_a_4738_, lean_object* v_a_4739_, lean_object* v_a_4740_, lean_object* v_a_4741_, lean_object* v_a_4742_, lean_object* v_a_4743_, lean_object* v_a_4744_){
_start:
{
lean_object* v___x_4746_; 
v___x_4746_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq___redArg(v_a_4732_, v_b_4733_, v_a_4741_, v_a_4742_, v_a_4743_, v_a_4744_);
return v___x_4746_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq___boxed(lean_object* v_a_4747_, lean_object* v_b_4748_, lean_object* v_a_4749_, lean_object* v_a_4750_, lean_object* v_a_4751_, lean_object* v_a_4752_, lean_object* v_a_4753_, lean_object* v_a_4754_, lean_object* v_a_4755_, lean_object* v_a_4756_, lean_object* v_a_4757_, lean_object* v_a_4758_, lean_object* v_a_4759_, lean_object* v_a_4760_){
_start:
{
lean_object* v_res_4761_; 
v_res_4761_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq(v_a_4747_, v_b_4748_, v_a_4749_, v_a_4750_, v_a_4751_, v_a_4752_, v_a_4753_, v_a_4754_, v_a_4755_, v_a_4756_, v_a_4757_, v_a_4758_, v_a_4759_);
lean_dec(v_a_4759_);
lean_dec_ref(v_a_4758_);
lean_dec(v_a_4757_);
lean_dec_ref(v_a_4756_);
lean_dec(v_a_4755_);
lean_dec_ref(v_a_4754_);
lean_dec(v_a_4753_);
lean_dec_ref(v_a_4752_);
lean_dec(v_a_4751_);
lean_dec(v_a_4750_);
lean_dec(v_a_4749_);
return v_res_4761_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewIntModuleEq(lean_object* v_a_4762_, lean_object* v_b_4763_, lean_object* v_a_4764_, lean_object* v_a_4765_, lean_object* v_a_4766_, lean_object* v_a_4767_, lean_object* v_a_4768_, lean_object* v_a_4769_, lean_object* v_a_4770_, lean_object* v_a_4771_, lean_object* v_a_4772_, lean_object* v_a_4773_, lean_object* v_a_4774_){
_start:
{
uint8_t v___x_4776_; lean_object* v___x_4777_; 
v___x_4776_ = 0;
lean_inc_ref(v_a_4762_);
v___x_4777_ = l_Lean_Meta_Grind_Arith_Linear_reify_x3f(v_a_4762_, v___x_4776_, v_a_4764_, v_a_4765_, v_a_4766_, v_a_4767_, v_a_4768_, v_a_4769_, v_a_4770_, v_a_4771_, v_a_4772_, v_a_4773_, v_a_4774_);
if (lean_obj_tag(v___x_4777_) == 0)
{
lean_object* v_a_4778_; lean_object* v___x_4780_; uint8_t v_isShared_4781_; uint8_t v_isSharedCheck_4817_; 
v_a_4778_ = lean_ctor_get(v___x_4777_, 0);
v_isSharedCheck_4817_ = !lean_is_exclusive(v___x_4777_);
if (v_isSharedCheck_4817_ == 0)
{
v___x_4780_ = v___x_4777_;
v_isShared_4781_ = v_isSharedCheck_4817_;
goto v_resetjp_4779_;
}
else
{
lean_inc(v_a_4778_);
lean_dec(v___x_4777_);
v___x_4780_ = lean_box(0);
v_isShared_4781_ = v_isSharedCheck_4817_;
goto v_resetjp_4779_;
}
v_resetjp_4779_:
{
if (lean_obj_tag(v_a_4778_) == 1)
{
lean_object* v_val_4782_; lean_object* v___x_4783_; 
lean_del_object(v___x_4780_);
v_val_4782_ = lean_ctor_get(v_a_4778_, 0);
lean_inc(v_val_4782_);
lean_dec_ref_known(v_a_4778_, 1);
lean_inc_ref(v_b_4763_);
v___x_4783_ = l_Lean_Meta_Grind_Arith_Linear_reify_x3f(v_b_4763_, v___x_4776_, v_a_4764_, v_a_4765_, v_a_4766_, v_a_4767_, v_a_4768_, v_a_4769_, v_a_4770_, v_a_4771_, v_a_4772_, v_a_4773_, v_a_4774_);
if (lean_obj_tag(v___x_4783_) == 0)
{
lean_object* v_a_4784_; lean_object* v___x_4786_; uint8_t v_isShared_4787_; uint8_t v_isSharedCheck_4804_; 
v_a_4784_ = lean_ctor_get(v___x_4783_, 0);
v_isSharedCheck_4804_ = !lean_is_exclusive(v___x_4783_);
if (v_isSharedCheck_4804_ == 0)
{
v___x_4786_ = v___x_4783_;
v_isShared_4787_ = v_isSharedCheck_4804_;
goto v_resetjp_4785_;
}
else
{
lean_inc(v_a_4784_);
lean_dec(v___x_4783_);
v___x_4786_ = lean_box(0);
v_isShared_4787_ = v_isSharedCheck_4804_;
goto v_resetjp_4785_;
}
v_resetjp_4785_:
{
if (lean_obj_tag(v_a_4784_) == 1)
{
lean_object* v_val_4788_; lean_object* v___x_4789_; lean_object* v___x_4790_; lean_object* v___x_4791_; uint8_t v___x_4792_; 
v_val_4788_ = lean_ctor_get(v_a_4784_, 0);
lean_inc_n(v_val_4788_, 2);
lean_dec_ref_known(v_a_4784_, 1);
lean_inc(v_val_4782_);
v___x_4789_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_4789_, 0, v_val_4782_);
lean_ctor_set(v___x_4789_, 1, v_val_4788_);
v___x_4790_ = l_Lean_Grind_Linarith_Expr_norm(v___x_4789_);
v___x_4791_ = lean_box(0);
v___x_4792_ = l_Lean_Grind_Linarith_instBEqPoly_beq(v___x_4790_, v___x_4791_);
if (v___x_4792_ == 0)
{
lean_object* v___x_4793_; lean_object* v___x_4794_; lean_object* v___x_4795_; 
lean_del_object(v___x_4786_);
v___x_4793_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_4793_, 0, v_a_4762_);
lean_ctor_set(v___x_4793_, 1, v_b_4763_);
lean_ctor_set(v___x_4793_, 2, v_val_4782_);
lean_ctor_set(v___x_4793_, 3, v_val_4788_);
v___x_4794_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4794_, 0, v___x_4790_);
lean_ctor_set(v___x_4794_, 1, v___x_4793_);
v___x_4795_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_assert(v___x_4794_, v_a_4764_, v_a_4765_, v_a_4766_, v_a_4767_, v_a_4768_, v_a_4769_, v_a_4770_, v_a_4771_, v_a_4772_, v_a_4773_, v_a_4774_);
return v___x_4795_;
}
else
{
lean_object* v___x_4796_; lean_object* v___x_4798_; 
lean_dec(v___x_4790_);
lean_dec(v_val_4788_);
lean_dec(v_val_4782_);
lean_dec_ref(v_b_4763_);
lean_dec_ref(v_a_4762_);
v___x_4796_ = lean_box(0);
if (v_isShared_4787_ == 0)
{
lean_ctor_set(v___x_4786_, 0, v___x_4796_);
v___x_4798_ = v___x_4786_;
goto v_reusejp_4797_;
}
else
{
lean_object* v_reuseFailAlloc_4799_; 
v_reuseFailAlloc_4799_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4799_, 0, v___x_4796_);
v___x_4798_ = v_reuseFailAlloc_4799_;
goto v_reusejp_4797_;
}
v_reusejp_4797_:
{
return v___x_4798_;
}
}
}
else
{
lean_object* v___x_4800_; lean_object* v___x_4802_; 
lean_dec(v_a_4784_);
lean_dec(v_val_4782_);
lean_dec_ref(v_b_4763_);
lean_dec_ref(v_a_4762_);
v___x_4800_ = lean_box(0);
if (v_isShared_4787_ == 0)
{
lean_ctor_set(v___x_4786_, 0, v___x_4800_);
v___x_4802_ = v___x_4786_;
goto v_reusejp_4801_;
}
else
{
lean_object* v_reuseFailAlloc_4803_; 
v_reuseFailAlloc_4803_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4803_, 0, v___x_4800_);
v___x_4802_ = v_reuseFailAlloc_4803_;
goto v_reusejp_4801_;
}
v_reusejp_4801_:
{
return v___x_4802_;
}
}
}
}
else
{
lean_object* v_a_4805_; lean_object* v___x_4807_; uint8_t v_isShared_4808_; uint8_t v_isSharedCheck_4812_; 
lean_dec(v_val_4782_);
lean_dec_ref(v_b_4763_);
lean_dec_ref(v_a_4762_);
v_a_4805_ = lean_ctor_get(v___x_4783_, 0);
v_isSharedCheck_4812_ = !lean_is_exclusive(v___x_4783_);
if (v_isSharedCheck_4812_ == 0)
{
v___x_4807_ = v___x_4783_;
v_isShared_4808_ = v_isSharedCheck_4812_;
goto v_resetjp_4806_;
}
else
{
lean_inc(v_a_4805_);
lean_dec(v___x_4783_);
v___x_4807_ = lean_box(0);
v_isShared_4808_ = v_isSharedCheck_4812_;
goto v_resetjp_4806_;
}
v_resetjp_4806_:
{
lean_object* v___x_4810_; 
if (v_isShared_4808_ == 0)
{
v___x_4810_ = v___x_4807_;
goto v_reusejp_4809_;
}
else
{
lean_object* v_reuseFailAlloc_4811_; 
v_reuseFailAlloc_4811_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4811_, 0, v_a_4805_);
v___x_4810_ = v_reuseFailAlloc_4811_;
goto v_reusejp_4809_;
}
v_reusejp_4809_:
{
return v___x_4810_;
}
}
}
}
else
{
lean_object* v___x_4813_; lean_object* v___x_4815_; 
lean_dec(v_a_4778_);
lean_dec_ref(v_b_4763_);
lean_dec_ref(v_a_4762_);
v___x_4813_ = lean_box(0);
if (v_isShared_4781_ == 0)
{
lean_ctor_set(v___x_4780_, 0, v___x_4813_);
v___x_4815_ = v___x_4780_;
goto v_reusejp_4814_;
}
else
{
lean_object* v_reuseFailAlloc_4816_; 
v_reuseFailAlloc_4816_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4816_, 0, v___x_4813_);
v___x_4815_ = v_reuseFailAlloc_4816_;
goto v_reusejp_4814_;
}
v_reusejp_4814_:
{
return v___x_4815_;
}
}
}
}
else
{
lean_object* v_a_4818_; lean_object* v___x_4820_; uint8_t v_isShared_4821_; uint8_t v_isSharedCheck_4825_; 
lean_dec_ref(v_b_4763_);
lean_dec_ref(v_a_4762_);
v_a_4818_ = lean_ctor_get(v___x_4777_, 0);
v_isSharedCheck_4825_ = !lean_is_exclusive(v___x_4777_);
if (v_isSharedCheck_4825_ == 0)
{
v___x_4820_ = v___x_4777_;
v_isShared_4821_ = v_isSharedCheck_4825_;
goto v_resetjp_4819_;
}
else
{
lean_inc(v_a_4818_);
lean_dec(v___x_4777_);
v___x_4820_ = lean_box(0);
v_isShared_4821_ = v_isSharedCheck_4825_;
goto v_resetjp_4819_;
}
v_resetjp_4819_:
{
lean_object* v___x_4823_; 
if (v_isShared_4821_ == 0)
{
v___x_4823_ = v___x_4820_;
goto v_reusejp_4822_;
}
else
{
lean_object* v_reuseFailAlloc_4824_; 
v_reuseFailAlloc_4824_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4824_, 0, v_a_4818_);
v___x_4823_ = v_reuseFailAlloc_4824_;
goto v_reusejp_4822_;
}
v_reusejp_4822_:
{
return v___x_4823_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewIntModuleEq___boxed(lean_object* v_a_4826_, lean_object* v_b_4827_, lean_object* v_a_4828_, lean_object* v_a_4829_, lean_object* v_a_4830_, lean_object* v_a_4831_, lean_object* v_a_4832_, lean_object* v_a_4833_, lean_object* v_a_4834_, lean_object* v_a_4835_, lean_object* v_a_4836_, lean_object* v_a_4837_, lean_object* v_a_4838_, lean_object* v_a_4839_){
_start:
{
lean_object* v_res_4840_; 
v_res_4840_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewIntModuleEq(v_a_4826_, v_b_4827_, v_a_4828_, v_a_4829_, v_a_4830_, v_a_4831_, v_a_4832_, v_a_4833_, v_a_4834_, v_a_4835_, v_a_4836_, v_a_4837_, v_a_4838_);
lean_dec(v_a_4838_);
lean_dec_ref(v_a_4837_);
lean_dec(v_a_4836_);
lean_dec_ref(v_a_4835_);
lean_dec(v_a_4834_);
lean_dec_ref(v_a_4833_);
lean_dec(v_a_4832_);
lean_dec_ref(v_a_4831_);
lean_dec(v_a_4830_);
lean_dec(v_a_4829_);
lean_dec(v_a_4828_);
return v_res_4840_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewNatModuleEq_x27(lean_object* v_a_4841_, lean_object* v_b_4842_, lean_object* v_a_4843_, lean_object* v_a_4844_, lean_object* v_a_4845_, lean_object* v_a_4846_, lean_object* v_a_4847_, lean_object* v_a_4848_, lean_object* v_a_4849_, lean_object* v_a_4850_, lean_object* v_a_4851_, lean_object* v_a_4852_, lean_object* v_a_4853_){
_start:
{
lean_object* v___x_4855_; 
v___x_4855_ = l_Lean_Meta_Grind_Arith_Linear_getNatStruct(v_a_4843_, v_a_4844_, v_a_4845_, v_a_4846_, v_a_4847_, v_a_4848_, v_a_4849_, v_a_4850_, v_a_4851_, v_a_4852_, v_a_4853_);
if (lean_obj_tag(v___x_4855_) == 0)
{
lean_object* v_a_4856_; lean_object* v___x_4857_; 
v_a_4856_ = lean_ctor_get(v___x_4855_, 0);
lean_inc(v_a_4856_);
lean_dec_ref_known(v___x_4855_, 1);
lean_inc_ref(v_a_4841_);
v___x_4857_ = l_Lean_Meta_Grind_Arith_Linear_ofNatModule(v_a_4841_, v_a_4843_, v_a_4844_, v_a_4845_, v_a_4846_, v_a_4847_, v_a_4848_, v_a_4849_, v_a_4850_, v_a_4851_, v_a_4852_, v_a_4853_);
if (lean_obj_tag(v___x_4857_) == 0)
{
lean_object* v_a_4858_; lean_object* v_fst_4859_; lean_object* v___x_4860_; 
v_a_4858_ = lean_ctor_get(v___x_4857_, 0);
lean_inc(v_a_4858_);
lean_dec_ref_known(v___x_4857_, 1);
v_fst_4859_ = lean_ctor_get(v_a_4858_, 0);
lean_inc(v_fst_4859_);
lean_dec(v_a_4858_);
lean_inc_ref(v_b_4842_);
v___x_4860_ = l_Lean_Meta_Grind_Arith_Linear_ofNatModule(v_b_4842_, v_a_4843_, v_a_4844_, v_a_4845_, v_a_4846_, v_a_4847_, v_a_4848_, v_a_4849_, v_a_4850_, v_a_4851_, v_a_4852_, v_a_4853_);
if (lean_obj_tag(v___x_4860_) == 0)
{
lean_object* v_a_4861_; lean_object* v_fst_4862_; lean_object* v___x_4864_; uint8_t v_isShared_4865_; uint8_t v_isSharedCheck_4925_; 
v_a_4861_ = lean_ctor_get(v___x_4860_, 0);
lean_inc(v_a_4861_);
lean_dec_ref_known(v___x_4860_, 1);
v_fst_4862_ = lean_ctor_get(v_a_4861_, 0);
v_isSharedCheck_4925_ = !lean_is_exclusive(v_a_4861_);
if (v_isSharedCheck_4925_ == 0)
{
lean_object* v_unused_4926_; 
v_unused_4926_ = lean_ctor_get(v_a_4861_, 1);
lean_dec(v_unused_4926_);
v___x_4864_ = v_a_4861_;
v_isShared_4865_ = v_isSharedCheck_4925_;
goto v_resetjp_4863_;
}
else
{
lean_inc(v_fst_4862_);
lean_dec(v_a_4861_);
v___x_4864_ = lean_box(0);
v_isShared_4865_ = v_isSharedCheck_4925_;
goto v_resetjp_4863_;
}
v_resetjp_4863_:
{
lean_object* v_id_4866_; lean_object* v_structId_4867_; uint8_t v___x_4868_; lean_object* v___x_4869_; 
v_id_4866_ = lean_ctor_get(v_a_4856_, 0);
lean_inc(v_id_4866_);
v_structId_4867_ = lean_ctor_get(v_a_4856_, 1);
lean_inc(v_structId_4867_);
lean_dec(v_a_4856_);
v___x_4868_ = 0;
v___x_4869_ = l_Lean_Meta_Grind_Arith_Linear_reify_x3f(v_fst_4859_, v___x_4868_, v_structId_4867_, v_a_4844_, v_a_4845_, v_a_4846_, v_a_4847_, v_a_4848_, v_a_4849_, v_a_4850_, v_a_4851_, v_a_4852_, v_a_4853_);
if (lean_obj_tag(v___x_4869_) == 0)
{
lean_object* v_a_4870_; lean_object* v___x_4872_; uint8_t v_isShared_4873_; uint8_t v_isSharedCheck_4916_; 
v_a_4870_ = lean_ctor_get(v___x_4869_, 0);
v_isSharedCheck_4916_ = !lean_is_exclusive(v___x_4869_);
if (v_isSharedCheck_4916_ == 0)
{
v___x_4872_ = v___x_4869_;
v_isShared_4873_ = v_isSharedCheck_4916_;
goto v_resetjp_4871_;
}
else
{
lean_inc(v_a_4870_);
lean_dec(v___x_4869_);
v___x_4872_ = lean_box(0);
v_isShared_4873_ = v_isSharedCheck_4916_;
goto v_resetjp_4871_;
}
v_resetjp_4871_:
{
if (lean_obj_tag(v_a_4870_) == 1)
{
lean_object* v_val_4874_; lean_object* v___x_4875_; 
lean_del_object(v___x_4872_);
v_val_4874_ = lean_ctor_get(v_a_4870_, 0);
lean_inc(v_val_4874_);
lean_dec_ref_known(v_a_4870_, 1);
v___x_4875_ = l_Lean_Meta_Grind_Arith_Linear_reify_x3f(v_fst_4862_, v___x_4868_, v_structId_4867_, v_a_4844_, v_a_4845_, v_a_4846_, v_a_4847_, v_a_4848_, v_a_4849_, v_a_4850_, v_a_4851_, v_a_4852_, v_a_4853_);
if (lean_obj_tag(v___x_4875_) == 0)
{
lean_object* v_a_4876_; lean_object* v___x_4878_; uint8_t v_isShared_4879_; uint8_t v_isSharedCheck_4903_; 
v_a_4876_ = lean_ctor_get(v___x_4875_, 0);
v_isSharedCheck_4903_ = !lean_is_exclusive(v___x_4875_);
if (v_isSharedCheck_4903_ == 0)
{
v___x_4878_ = v___x_4875_;
v_isShared_4879_ = v_isSharedCheck_4903_;
goto v_resetjp_4877_;
}
else
{
lean_inc(v_a_4876_);
lean_dec(v___x_4875_);
v___x_4878_ = lean_box(0);
v_isShared_4879_ = v_isSharedCheck_4903_;
goto v_resetjp_4877_;
}
v_resetjp_4877_:
{
if (lean_obj_tag(v_a_4876_) == 1)
{
lean_object* v_val_4880_; lean_object* v___x_4882_; 
v_val_4880_ = lean_ctor_get(v_a_4876_, 0);
lean_inc_n(v_val_4880_, 2);
lean_dec_ref_known(v_a_4876_, 1);
lean_inc(v_val_4874_);
if (v_isShared_4865_ == 0)
{
lean_ctor_set_tag(v___x_4864_, 3);
lean_ctor_set(v___x_4864_, 1, v_val_4880_);
lean_ctor_set(v___x_4864_, 0, v_val_4874_);
v___x_4882_ = v___x_4864_;
goto v_reusejp_4881_;
}
else
{
lean_object* v_reuseFailAlloc_4898_; 
v_reuseFailAlloc_4898_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4898_, 0, v_val_4874_);
lean_ctor_set(v_reuseFailAlloc_4898_, 1, v_val_4880_);
v___x_4882_ = v_reuseFailAlloc_4898_;
goto v_reusejp_4881_;
}
v_reusejp_4881_:
{
lean_object* v___x_4883_; lean_object* v___x_4884_; uint8_t v___x_4885_; 
v___x_4883_ = l_Lean_Grind_Linarith_Expr_norm(v___x_4882_);
v___x_4884_ = lean_box(0);
v___x_4885_ = l_Lean_Grind_Linarith_instBEqPoly_beq(v___x_4883_, v___x_4884_);
if (v___x_4885_ == 0)
{
lean_object* v___x_4886_; lean_object* v___x_4887_; lean_object* v___x_4888_; 
lean_del_object(v___x_4878_);
lean_inc(v_val_4880_);
lean_inc(v_val_4874_);
lean_inc(v_id_4866_);
lean_inc_ref(v_b_4842_);
lean_inc_ref(v_a_4841_);
v___x_4886_ = lean_alloc_ctor(11, 5, 0);
lean_ctor_set(v___x_4886_, 0, v_a_4841_);
lean_ctor_set(v___x_4886_, 1, v_b_4842_);
lean_ctor_set(v___x_4886_, 2, v_id_4866_);
lean_ctor_set(v___x_4886_, 3, v_val_4874_);
lean_ctor_set(v___x_4886_, 4, v_val_4880_);
lean_inc(v___x_4883_);
v___x_4887_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_4887_, 0, v___x_4883_);
lean_ctor_set(v___x_4887_, 1, v___x_4886_);
lean_ctor_set_uint8(v___x_4887_, sizeof(void*)*2, v___x_4868_);
v___x_4888_ = l_Lean_Meta_Grind_Arith_Linear_IneqCnstr_assert(v___x_4887_, v_structId_4867_, v_a_4844_, v_a_4845_, v_a_4846_, v_a_4847_, v_a_4848_, v_a_4849_, v_a_4850_, v_a_4851_, v_a_4852_, v_a_4853_);
if (lean_obj_tag(v___x_4888_) == 0)
{
lean_object* v___x_4889_; lean_object* v___x_4890_; lean_object* v___x_4891_; lean_object* v___x_4892_; lean_object* v___x_4893_; 
lean_dec_ref_known(v___x_4888_, 1);
v___x_4889_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq_x27___closed__0, &l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq_x27___closed__0_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq_x27___closed__0);
v___x_4890_ = l_Lean_Grind_Linarith_Poly_mul(v___x_4883_, v___x_4889_);
v___x_4891_ = lean_alloc_ctor(11, 5, 0);
lean_ctor_set(v___x_4891_, 0, v_b_4842_);
lean_ctor_set(v___x_4891_, 1, v_a_4841_);
lean_ctor_set(v___x_4891_, 2, v_id_4866_);
lean_ctor_set(v___x_4891_, 3, v_val_4880_);
lean_ctor_set(v___x_4891_, 4, v_val_4874_);
v___x_4892_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_4892_, 0, v___x_4890_);
lean_ctor_set(v___x_4892_, 1, v___x_4891_);
lean_ctor_set_uint8(v___x_4892_, sizeof(void*)*2, v___x_4868_);
v___x_4893_ = l_Lean_Meta_Grind_Arith_Linear_IneqCnstr_assert(v___x_4892_, v_structId_4867_, v_a_4844_, v_a_4845_, v_a_4846_, v_a_4847_, v_a_4848_, v_a_4849_, v_a_4850_, v_a_4851_, v_a_4852_, v_a_4853_);
lean_dec(v_structId_4867_);
return v___x_4893_;
}
else
{
lean_dec(v___x_4883_);
lean_dec(v_val_4880_);
lean_dec(v_val_4874_);
lean_dec(v_structId_4867_);
lean_dec(v_id_4866_);
lean_dec_ref(v_b_4842_);
lean_dec_ref(v_a_4841_);
return v___x_4888_;
}
}
else
{
lean_object* v___x_4894_; lean_object* v___x_4896_; 
lean_dec(v___x_4883_);
lean_dec(v_val_4880_);
lean_dec(v_val_4874_);
lean_dec(v_structId_4867_);
lean_dec(v_id_4866_);
lean_dec_ref(v_b_4842_);
lean_dec_ref(v_a_4841_);
v___x_4894_ = lean_box(0);
if (v_isShared_4879_ == 0)
{
lean_ctor_set(v___x_4878_, 0, v___x_4894_);
v___x_4896_ = v___x_4878_;
goto v_reusejp_4895_;
}
else
{
lean_object* v_reuseFailAlloc_4897_; 
v_reuseFailAlloc_4897_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4897_, 0, v___x_4894_);
v___x_4896_ = v_reuseFailAlloc_4897_;
goto v_reusejp_4895_;
}
v_reusejp_4895_:
{
return v___x_4896_;
}
}
}
}
else
{
lean_object* v___x_4899_; lean_object* v___x_4901_; 
lean_dec(v_a_4876_);
lean_dec(v_val_4874_);
lean_dec(v_structId_4867_);
lean_dec(v_id_4866_);
lean_del_object(v___x_4864_);
lean_dec_ref(v_b_4842_);
lean_dec_ref(v_a_4841_);
v___x_4899_ = lean_box(0);
if (v_isShared_4879_ == 0)
{
lean_ctor_set(v___x_4878_, 0, v___x_4899_);
v___x_4901_ = v___x_4878_;
goto v_reusejp_4900_;
}
else
{
lean_object* v_reuseFailAlloc_4902_; 
v_reuseFailAlloc_4902_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4902_, 0, v___x_4899_);
v___x_4901_ = v_reuseFailAlloc_4902_;
goto v_reusejp_4900_;
}
v_reusejp_4900_:
{
return v___x_4901_;
}
}
}
}
else
{
lean_object* v_a_4904_; lean_object* v___x_4906_; uint8_t v_isShared_4907_; uint8_t v_isSharedCheck_4911_; 
lean_dec(v_val_4874_);
lean_dec(v_structId_4867_);
lean_dec(v_id_4866_);
lean_del_object(v___x_4864_);
lean_dec_ref(v_b_4842_);
lean_dec_ref(v_a_4841_);
v_a_4904_ = lean_ctor_get(v___x_4875_, 0);
v_isSharedCheck_4911_ = !lean_is_exclusive(v___x_4875_);
if (v_isSharedCheck_4911_ == 0)
{
v___x_4906_ = v___x_4875_;
v_isShared_4907_ = v_isSharedCheck_4911_;
goto v_resetjp_4905_;
}
else
{
lean_inc(v_a_4904_);
lean_dec(v___x_4875_);
v___x_4906_ = lean_box(0);
v_isShared_4907_ = v_isSharedCheck_4911_;
goto v_resetjp_4905_;
}
v_resetjp_4905_:
{
lean_object* v___x_4909_; 
if (v_isShared_4907_ == 0)
{
v___x_4909_ = v___x_4906_;
goto v_reusejp_4908_;
}
else
{
lean_object* v_reuseFailAlloc_4910_; 
v_reuseFailAlloc_4910_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4910_, 0, v_a_4904_);
v___x_4909_ = v_reuseFailAlloc_4910_;
goto v_reusejp_4908_;
}
v_reusejp_4908_:
{
return v___x_4909_;
}
}
}
}
else
{
lean_object* v___x_4912_; lean_object* v___x_4914_; 
lean_dec(v_a_4870_);
lean_dec(v_structId_4867_);
lean_dec(v_id_4866_);
lean_del_object(v___x_4864_);
lean_dec(v_fst_4862_);
lean_dec_ref(v_b_4842_);
lean_dec_ref(v_a_4841_);
v___x_4912_ = lean_box(0);
if (v_isShared_4873_ == 0)
{
lean_ctor_set(v___x_4872_, 0, v___x_4912_);
v___x_4914_ = v___x_4872_;
goto v_reusejp_4913_;
}
else
{
lean_object* v_reuseFailAlloc_4915_; 
v_reuseFailAlloc_4915_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4915_, 0, v___x_4912_);
v___x_4914_ = v_reuseFailAlloc_4915_;
goto v_reusejp_4913_;
}
v_reusejp_4913_:
{
return v___x_4914_;
}
}
}
}
else
{
lean_object* v_a_4917_; lean_object* v___x_4919_; uint8_t v_isShared_4920_; uint8_t v_isSharedCheck_4924_; 
lean_dec(v_structId_4867_);
lean_dec(v_id_4866_);
lean_del_object(v___x_4864_);
lean_dec(v_fst_4862_);
lean_dec_ref(v_b_4842_);
lean_dec_ref(v_a_4841_);
v_a_4917_ = lean_ctor_get(v___x_4869_, 0);
v_isSharedCheck_4924_ = !lean_is_exclusive(v___x_4869_);
if (v_isSharedCheck_4924_ == 0)
{
v___x_4919_ = v___x_4869_;
v_isShared_4920_ = v_isSharedCheck_4924_;
goto v_resetjp_4918_;
}
else
{
lean_inc(v_a_4917_);
lean_dec(v___x_4869_);
v___x_4919_ = lean_box(0);
v_isShared_4920_ = v_isSharedCheck_4924_;
goto v_resetjp_4918_;
}
v_resetjp_4918_:
{
lean_object* v___x_4922_; 
if (v_isShared_4920_ == 0)
{
v___x_4922_ = v___x_4919_;
goto v_reusejp_4921_;
}
else
{
lean_object* v_reuseFailAlloc_4923_; 
v_reuseFailAlloc_4923_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4923_, 0, v_a_4917_);
v___x_4922_ = v_reuseFailAlloc_4923_;
goto v_reusejp_4921_;
}
v_reusejp_4921_:
{
return v___x_4922_;
}
}
}
}
}
else
{
lean_object* v_a_4927_; lean_object* v___x_4929_; uint8_t v_isShared_4930_; uint8_t v_isSharedCheck_4934_; 
lean_dec(v_fst_4859_);
lean_dec(v_a_4856_);
lean_dec_ref(v_b_4842_);
lean_dec_ref(v_a_4841_);
v_a_4927_ = lean_ctor_get(v___x_4860_, 0);
v_isSharedCheck_4934_ = !lean_is_exclusive(v___x_4860_);
if (v_isSharedCheck_4934_ == 0)
{
v___x_4929_ = v___x_4860_;
v_isShared_4930_ = v_isSharedCheck_4934_;
goto v_resetjp_4928_;
}
else
{
lean_inc(v_a_4927_);
lean_dec(v___x_4860_);
v___x_4929_ = lean_box(0);
v_isShared_4930_ = v_isSharedCheck_4934_;
goto v_resetjp_4928_;
}
v_resetjp_4928_:
{
lean_object* v___x_4932_; 
if (v_isShared_4930_ == 0)
{
v___x_4932_ = v___x_4929_;
goto v_reusejp_4931_;
}
else
{
lean_object* v_reuseFailAlloc_4933_; 
v_reuseFailAlloc_4933_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4933_, 0, v_a_4927_);
v___x_4932_ = v_reuseFailAlloc_4933_;
goto v_reusejp_4931_;
}
v_reusejp_4931_:
{
return v___x_4932_;
}
}
}
}
else
{
lean_object* v_a_4935_; lean_object* v___x_4937_; uint8_t v_isShared_4938_; uint8_t v_isSharedCheck_4942_; 
lean_dec(v_a_4856_);
lean_dec_ref(v_b_4842_);
lean_dec_ref(v_a_4841_);
v_a_4935_ = lean_ctor_get(v___x_4857_, 0);
v_isSharedCheck_4942_ = !lean_is_exclusive(v___x_4857_);
if (v_isSharedCheck_4942_ == 0)
{
v___x_4937_ = v___x_4857_;
v_isShared_4938_ = v_isSharedCheck_4942_;
goto v_resetjp_4936_;
}
else
{
lean_inc(v_a_4935_);
lean_dec(v___x_4857_);
v___x_4937_ = lean_box(0);
v_isShared_4938_ = v_isSharedCheck_4942_;
goto v_resetjp_4936_;
}
v_resetjp_4936_:
{
lean_object* v___x_4940_; 
if (v_isShared_4938_ == 0)
{
v___x_4940_ = v___x_4937_;
goto v_reusejp_4939_;
}
else
{
lean_object* v_reuseFailAlloc_4941_; 
v_reuseFailAlloc_4941_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4941_, 0, v_a_4935_);
v___x_4940_ = v_reuseFailAlloc_4941_;
goto v_reusejp_4939_;
}
v_reusejp_4939_:
{
return v___x_4940_;
}
}
}
}
else
{
lean_object* v_a_4943_; lean_object* v___x_4945_; uint8_t v_isShared_4946_; uint8_t v_isSharedCheck_4950_; 
lean_dec_ref(v_b_4842_);
lean_dec_ref(v_a_4841_);
v_a_4943_ = lean_ctor_get(v___x_4855_, 0);
v_isSharedCheck_4950_ = !lean_is_exclusive(v___x_4855_);
if (v_isSharedCheck_4950_ == 0)
{
v___x_4945_ = v___x_4855_;
v_isShared_4946_ = v_isSharedCheck_4950_;
goto v_resetjp_4944_;
}
else
{
lean_inc(v_a_4943_);
lean_dec(v___x_4855_);
v___x_4945_ = lean_box(0);
v_isShared_4946_ = v_isSharedCheck_4950_;
goto v_resetjp_4944_;
}
v_resetjp_4944_:
{
lean_object* v___x_4948_; 
if (v_isShared_4946_ == 0)
{
v___x_4948_ = v___x_4945_;
goto v_reusejp_4947_;
}
else
{
lean_object* v_reuseFailAlloc_4949_; 
v_reuseFailAlloc_4949_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4949_, 0, v_a_4943_);
v___x_4948_ = v_reuseFailAlloc_4949_;
goto v_reusejp_4947_;
}
v_reusejp_4947_:
{
return v___x_4948_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewNatModuleEq_x27___boxed(lean_object* v_a_4951_, lean_object* v_b_4952_, lean_object* v_a_4953_, lean_object* v_a_4954_, lean_object* v_a_4955_, lean_object* v_a_4956_, lean_object* v_a_4957_, lean_object* v_a_4958_, lean_object* v_a_4959_, lean_object* v_a_4960_, lean_object* v_a_4961_, lean_object* v_a_4962_, lean_object* v_a_4963_, lean_object* v_a_4964_){
_start:
{
lean_object* v_res_4965_; 
v_res_4965_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewNatModuleEq_x27(v_a_4951_, v_b_4952_, v_a_4953_, v_a_4954_, v_a_4955_, v_a_4956_, v_a_4957_, v_a_4958_, v_a_4959_, v_a_4960_, v_a_4961_, v_a_4962_, v_a_4963_);
lean_dec(v_a_4963_);
lean_dec_ref(v_a_4962_);
lean_dec(v_a_4961_);
lean_dec_ref(v_a_4960_);
lean_dec(v_a_4959_);
lean_dec_ref(v_a_4958_);
lean_dec(v_a_4957_);
lean_dec_ref(v_a_4956_);
lean_dec(v_a_4955_);
lean_dec(v_a_4954_);
lean_dec(v_a_4953_);
return v_res_4965_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewNatModuleEq(lean_object* v_a_4966_, lean_object* v_b_4967_, lean_object* v_a_4968_, lean_object* v_a_4969_, lean_object* v_a_4970_, lean_object* v_a_4971_, lean_object* v_a_4972_, lean_object* v_a_4973_, lean_object* v_a_4974_, lean_object* v_a_4975_, lean_object* v_a_4976_, lean_object* v_a_4977_, lean_object* v_a_4978_){
_start:
{
lean_object* v___x_4980_; 
v___x_4980_ = l_Lean_Meta_Grind_Arith_Linear_getNatStruct(v_a_4968_, v_a_4969_, v_a_4970_, v_a_4971_, v_a_4972_, v_a_4973_, v_a_4974_, v_a_4975_, v_a_4976_, v_a_4977_, v_a_4978_);
if (lean_obj_tag(v___x_4980_) == 0)
{
lean_object* v_a_4981_; lean_object* v___x_4982_; 
v_a_4981_ = lean_ctor_get(v___x_4980_, 0);
lean_inc(v_a_4981_);
lean_dec_ref_known(v___x_4980_, 1);
lean_inc_ref(v_a_4966_);
v___x_4982_ = l_Lean_Meta_Grind_Arith_Linear_ofNatModule(v_a_4966_, v_a_4968_, v_a_4969_, v_a_4970_, v_a_4971_, v_a_4972_, v_a_4973_, v_a_4974_, v_a_4975_, v_a_4976_, v_a_4977_, v_a_4978_);
if (lean_obj_tag(v___x_4982_) == 0)
{
lean_object* v_a_4983_; lean_object* v_fst_4984_; lean_object* v___x_4986_; uint8_t v_isShared_4987_; uint8_t v_isSharedCheck_5060_; 
v_a_4983_ = lean_ctor_get(v___x_4982_, 0);
lean_inc(v_a_4983_);
lean_dec_ref_known(v___x_4982_, 1);
v_fst_4984_ = lean_ctor_get(v_a_4983_, 0);
v_isSharedCheck_5060_ = !lean_is_exclusive(v_a_4983_);
if (v_isSharedCheck_5060_ == 0)
{
lean_object* v_unused_5061_; 
v_unused_5061_ = lean_ctor_get(v_a_4983_, 1);
lean_dec(v_unused_5061_);
v___x_4986_ = v_a_4983_;
v_isShared_4987_ = v_isSharedCheck_5060_;
goto v_resetjp_4985_;
}
else
{
lean_inc(v_fst_4984_);
lean_dec(v_a_4983_);
v___x_4986_ = lean_box(0);
v_isShared_4987_ = v_isSharedCheck_5060_;
goto v_resetjp_4985_;
}
v_resetjp_4985_:
{
lean_object* v___x_4988_; 
lean_inc_ref(v_b_4967_);
v___x_4988_ = l_Lean_Meta_Grind_Arith_Linear_ofNatModule(v_b_4967_, v_a_4968_, v_a_4969_, v_a_4970_, v_a_4971_, v_a_4972_, v_a_4973_, v_a_4974_, v_a_4975_, v_a_4976_, v_a_4977_, v_a_4978_);
if (lean_obj_tag(v___x_4988_) == 0)
{
lean_object* v_a_4989_; lean_object* v_fst_4990_; lean_object* v___x_4992_; uint8_t v_isShared_4993_; uint8_t v_isSharedCheck_5050_; 
v_a_4989_ = lean_ctor_get(v___x_4988_, 0);
lean_inc(v_a_4989_);
lean_dec_ref_known(v___x_4988_, 1);
v_fst_4990_ = lean_ctor_get(v_a_4989_, 0);
v_isSharedCheck_5050_ = !lean_is_exclusive(v_a_4989_);
if (v_isSharedCheck_5050_ == 0)
{
lean_object* v_unused_5051_; 
v_unused_5051_ = lean_ctor_get(v_a_4989_, 1);
lean_dec(v_unused_5051_);
v___x_4992_ = v_a_4989_;
v_isShared_4993_ = v_isSharedCheck_5050_;
goto v_resetjp_4991_;
}
else
{
lean_inc(v_fst_4990_);
lean_dec(v_a_4989_);
v___x_4992_ = lean_box(0);
v_isShared_4993_ = v_isSharedCheck_5050_;
goto v_resetjp_4991_;
}
v_resetjp_4991_:
{
lean_object* v_id_4994_; lean_object* v_structId_4995_; uint8_t v___x_4996_; lean_object* v___x_4997_; 
v_id_4994_ = lean_ctor_get(v_a_4981_, 0);
lean_inc(v_id_4994_);
v_structId_4995_ = lean_ctor_get(v_a_4981_, 1);
lean_inc(v_structId_4995_);
lean_dec(v_a_4981_);
v___x_4996_ = 0;
v___x_4997_ = l_Lean_Meta_Grind_Arith_Linear_reify_x3f(v_fst_4984_, v___x_4996_, v_structId_4995_, v_a_4969_, v_a_4970_, v_a_4971_, v_a_4972_, v_a_4973_, v_a_4974_, v_a_4975_, v_a_4976_, v_a_4977_, v_a_4978_);
if (lean_obj_tag(v___x_4997_) == 0)
{
lean_object* v_a_4998_; lean_object* v___x_5000_; uint8_t v_isShared_5001_; uint8_t v_isSharedCheck_5041_; 
v_a_4998_ = lean_ctor_get(v___x_4997_, 0);
v_isSharedCheck_5041_ = !lean_is_exclusive(v___x_4997_);
if (v_isSharedCheck_5041_ == 0)
{
v___x_5000_ = v___x_4997_;
v_isShared_5001_ = v_isSharedCheck_5041_;
goto v_resetjp_4999_;
}
else
{
lean_inc(v_a_4998_);
lean_dec(v___x_4997_);
v___x_5000_ = lean_box(0);
v_isShared_5001_ = v_isSharedCheck_5041_;
goto v_resetjp_4999_;
}
v_resetjp_4999_:
{
if (lean_obj_tag(v_a_4998_) == 1)
{
lean_object* v_val_5002_; lean_object* v___x_5003_; 
lean_del_object(v___x_5000_);
v_val_5002_ = lean_ctor_get(v_a_4998_, 0);
lean_inc(v_val_5002_);
lean_dec_ref_known(v_a_4998_, 1);
v___x_5003_ = l_Lean_Meta_Grind_Arith_Linear_reify_x3f(v_fst_4990_, v___x_4996_, v_structId_4995_, v_a_4969_, v_a_4970_, v_a_4971_, v_a_4972_, v_a_4973_, v_a_4974_, v_a_4975_, v_a_4976_, v_a_4977_, v_a_4978_);
if (lean_obj_tag(v___x_5003_) == 0)
{
lean_object* v_a_5004_; lean_object* v___x_5006_; uint8_t v_isShared_5007_; uint8_t v_isSharedCheck_5028_; 
v_a_5004_ = lean_ctor_get(v___x_5003_, 0);
v_isSharedCheck_5028_ = !lean_is_exclusive(v___x_5003_);
if (v_isSharedCheck_5028_ == 0)
{
v___x_5006_ = v___x_5003_;
v_isShared_5007_ = v_isSharedCheck_5028_;
goto v_resetjp_5005_;
}
else
{
lean_inc(v_a_5004_);
lean_dec(v___x_5003_);
v___x_5006_ = lean_box(0);
v_isShared_5007_ = v_isSharedCheck_5028_;
goto v_resetjp_5005_;
}
v_resetjp_5005_:
{
if (lean_obj_tag(v_a_5004_) == 1)
{
lean_object* v_val_5008_; lean_object* v___x_5010_; 
v_val_5008_ = lean_ctor_get(v_a_5004_, 0);
lean_inc_n(v_val_5008_, 2);
lean_dec_ref_known(v_a_5004_, 1);
lean_inc(v_val_5002_);
if (v_isShared_4993_ == 0)
{
lean_ctor_set_tag(v___x_4992_, 3);
lean_ctor_set(v___x_4992_, 1, v_val_5008_);
lean_ctor_set(v___x_4992_, 0, v_val_5002_);
v___x_5010_ = v___x_4992_;
goto v_reusejp_5009_;
}
else
{
lean_object* v_reuseFailAlloc_5023_; 
v_reuseFailAlloc_5023_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5023_, 0, v_val_5002_);
lean_ctor_set(v_reuseFailAlloc_5023_, 1, v_val_5008_);
v___x_5010_ = v_reuseFailAlloc_5023_;
goto v_reusejp_5009_;
}
v_reusejp_5009_:
{
lean_object* v___x_5011_; lean_object* v___x_5012_; uint8_t v___x_5013_; 
v___x_5011_ = l_Lean_Grind_Linarith_Expr_norm(v___x_5010_);
v___x_5012_ = lean_box(0);
v___x_5013_ = l_Lean_Grind_Linarith_instBEqPoly_beq(v___x_5011_, v___x_5012_);
if (v___x_5013_ == 0)
{
lean_object* v___x_5014_; lean_object* v___x_5016_; 
lean_del_object(v___x_5006_);
v___x_5014_ = lean_alloc_ctor(2, 5, 0);
lean_ctor_set(v___x_5014_, 0, v_a_4966_);
lean_ctor_set(v___x_5014_, 1, v_b_4967_);
lean_ctor_set(v___x_5014_, 2, v_id_4994_);
lean_ctor_set(v___x_5014_, 3, v_val_5002_);
lean_ctor_set(v___x_5014_, 4, v_val_5008_);
if (v_isShared_4987_ == 0)
{
lean_ctor_set(v___x_4986_, 1, v___x_5014_);
lean_ctor_set(v___x_4986_, 0, v___x_5011_);
v___x_5016_ = v___x_4986_;
goto v_reusejp_5015_;
}
else
{
lean_object* v_reuseFailAlloc_5018_; 
v_reuseFailAlloc_5018_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5018_, 0, v___x_5011_);
lean_ctor_set(v_reuseFailAlloc_5018_, 1, v___x_5014_);
v___x_5016_ = v_reuseFailAlloc_5018_;
goto v_reusejp_5015_;
}
v_reusejp_5015_:
{
lean_object* v___x_5017_; 
v___x_5017_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_EqCnstr_assert(v___x_5016_, v_structId_4995_, v_a_4969_, v_a_4970_, v_a_4971_, v_a_4972_, v_a_4973_, v_a_4974_, v_a_4975_, v_a_4976_, v_a_4977_, v_a_4978_);
lean_dec(v_structId_4995_);
return v___x_5017_;
}
}
else
{
lean_object* v___x_5019_; lean_object* v___x_5021_; 
lean_dec(v___x_5011_);
lean_dec(v_val_5008_);
lean_dec(v_val_5002_);
lean_dec(v_structId_4995_);
lean_dec(v_id_4994_);
lean_del_object(v___x_4986_);
lean_dec_ref(v_b_4967_);
lean_dec_ref(v_a_4966_);
v___x_5019_ = lean_box(0);
if (v_isShared_5007_ == 0)
{
lean_ctor_set(v___x_5006_, 0, v___x_5019_);
v___x_5021_ = v___x_5006_;
goto v_reusejp_5020_;
}
else
{
lean_object* v_reuseFailAlloc_5022_; 
v_reuseFailAlloc_5022_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5022_, 0, v___x_5019_);
v___x_5021_ = v_reuseFailAlloc_5022_;
goto v_reusejp_5020_;
}
v_reusejp_5020_:
{
return v___x_5021_;
}
}
}
}
else
{
lean_object* v___x_5024_; lean_object* v___x_5026_; 
lean_dec(v_a_5004_);
lean_dec(v_val_5002_);
lean_dec(v_structId_4995_);
lean_dec(v_id_4994_);
lean_del_object(v___x_4992_);
lean_del_object(v___x_4986_);
lean_dec_ref(v_b_4967_);
lean_dec_ref(v_a_4966_);
v___x_5024_ = lean_box(0);
if (v_isShared_5007_ == 0)
{
lean_ctor_set(v___x_5006_, 0, v___x_5024_);
v___x_5026_ = v___x_5006_;
goto v_reusejp_5025_;
}
else
{
lean_object* v_reuseFailAlloc_5027_; 
v_reuseFailAlloc_5027_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5027_, 0, v___x_5024_);
v___x_5026_ = v_reuseFailAlloc_5027_;
goto v_reusejp_5025_;
}
v_reusejp_5025_:
{
return v___x_5026_;
}
}
}
}
else
{
lean_object* v_a_5029_; lean_object* v___x_5031_; uint8_t v_isShared_5032_; uint8_t v_isSharedCheck_5036_; 
lean_dec(v_val_5002_);
lean_dec(v_structId_4995_);
lean_dec(v_id_4994_);
lean_del_object(v___x_4992_);
lean_del_object(v___x_4986_);
lean_dec_ref(v_b_4967_);
lean_dec_ref(v_a_4966_);
v_a_5029_ = lean_ctor_get(v___x_5003_, 0);
v_isSharedCheck_5036_ = !lean_is_exclusive(v___x_5003_);
if (v_isSharedCheck_5036_ == 0)
{
v___x_5031_ = v___x_5003_;
v_isShared_5032_ = v_isSharedCheck_5036_;
goto v_resetjp_5030_;
}
else
{
lean_inc(v_a_5029_);
lean_dec(v___x_5003_);
v___x_5031_ = lean_box(0);
v_isShared_5032_ = v_isSharedCheck_5036_;
goto v_resetjp_5030_;
}
v_resetjp_5030_:
{
lean_object* v___x_5034_; 
if (v_isShared_5032_ == 0)
{
v___x_5034_ = v___x_5031_;
goto v_reusejp_5033_;
}
else
{
lean_object* v_reuseFailAlloc_5035_; 
v_reuseFailAlloc_5035_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5035_, 0, v_a_5029_);
v___x_5034_ = v_reuseFailAlloc_5035_;
goto v_reusejp_5033_;
}
v_reusejp_5033_:
{
return v___x_5034_;
}
}
}
}
else
{
lean_object* v___x_5037_; lean_object* v___x_5039_; 
lean_dec(v_a_4998_);
lean_dec(v_structId_4995_);
lean_dec(v_id_4994_);
lean_del_object(v___x_4992_);
lean_dec(v_fst_4990_);
lean_del_object(v___x_4986_);
lean_dec_ref(v_b_4967_);
lean_dec_ref(v_a_4966_);
v___x_5037_ = lean_box(0);
if (v_isShared_5001_ == 0)
{
lean_ctor_set(v___x_5000_, 0, v___x_5037_);
v___x_5039_ = v___x_5000_;
goto v_reusejp_5038_;
}
else
{
lean_object* v_reuseFailAlloc_5040_; 
v_reuseFailAlloc_5040_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5040_, 0, v___x_5037_);
v___x_5039_ = v_reuseFailAlloc_5040_;
goto v_reusejp_5038_;
}
v_reusejp_5038_:
{
return v___x_5039_;
}
}
}
}
else
{
lean_object* v_a_5042_; lean_object* v___x_5044_; uint8_t v_isShared_5045_; uint8_t v_isSharedCheck_5049_; 
lean_dec(v_structId_4995_);
lean_dec(v_id_4994_);
lean_del_object(v___x_4992_);
lean_dec(v_fst_4990_);
lean_del_object(v___x_4986_);
lean_dec_ref(v_b_4967_);
lean_dec_ref(v_a_4966_);
v_a_5042_ = lean_ctor_get(v___x_4997_, 0);
v_isSharedCheck_5049_ = !lean_is_exclusive(v___x_4997_);
if (v_isSharedCheck_5049_ == 0)
{
v___x_5044_ = v___x_4997_;
v_isShared_5045_ = v_isSharedCheck_5049_;
goto v_resetjp_5043_;
}
else
{
lean_inc(v_a_5042_);
lean_dec(v___x_4997_);
v___x_5044_ = lean_box(0);
v_isShared_5045_ = v_isSharedCheck_5049_;
goto v_resetjp_5043_;
}
v_resetjp_5043_:
{
lean_object* v___x_5047_; 
if (v_isShared_5045_ == 0)
{
v___x_5047_ = v___x_5044_;
goto v_reusejp_5046_;
}
else
{
lean_object* v_reuseFailAlloc_5048_; 
v_reuseFailAlloc_5048_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5048_, 0, v_a_5042_);
v___x_5047_ = v_reuseFailAlloc_5048_;
goto v_reusejp_5046_;
}
v_reusejp_5046_:
{
return v___x_5047_;
}
}
}
}
}
else
{
lean_object* v_a_5052_; lean_object* v___x_5054_; uint8_t v_isShared_5055_; uint8_t v_isSharedCheck_5059_; 
lean_del_object(v___x_4986_);
lean_dec(v_fst_4984_);
lean_dec(v_a_4981_);
lean_dec_ref(v_b_4967_);
lean_dec_ref(v_a_4966_);
v_a_5052_ = lean_ctor_get(v___x_4988_, 0);
v_isSharedCheck_5059_ = !lean_is_exclusive(v___x_4988_);
if (v_isSharedCheck_5059_ == 0)
{
v___x_5054_ = v___x_4988_;
v_isShared_5055_ = v_isSharedCheck_5059_;
goto v_resetjp_5053_;
}
else
{
lean_inc(v_a_5052_);
lean_dec(v___x_4988_);
v___x_5054_ = lean_box(0);
v_isShared_5055_ = v_isSharedCheck_5059_;
goto v_resetjp_5053_;
}
v_resetjp_5053_:
{
lean_object* v___x_5057_; 
if (v_isShared_5055_ == 0)
{
v___x_5057_ = v___x_5054_;
goto v_reusejp_5056_;
}
else
{
lean_object* v_reuseFailAlloc_5058_; 
v_reuseFailAlloc_5058_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5058_, 0, v_a_5052_);
v___x_5057_ = v_reuseFailAlloc_5058_;
goto v_reusejp_5056_;
}
v_reusejp_5056_:
{
return v___x_5057_;
}
}
}
}
}
else
{
lean_object* v_a_5062_; lean_object* v___x_5064_; uint8_t v_isShared_5065_; uint8_t v_isSharedCheck_5069_; 
lean_dec(v_a_4981_);
lean_dec_ref(v_b_4967_);
lean_dec_ref(v_a_4966_);
v_a_5062_ = lean_ctor_get(v___x_4982_, 0);
v_isSharedCheck_5069_ = !lean_is_exclusive(v___x_4982_);
if (v_isSharedCheck_5069_ == 0)
{
v___x_5064_ = v___x_4982_;
v_isShared_5065_ = v_isSharedCheck_5069_;
goto v_resetjp_5063_;
}
else
{
lean_inc(v_a_5062_);
lean_dec(v___x_4982_);
v___x_5064_ = lean_box(0);
v_isShared_5065_ = v_isSharedCheck_5069_;
goto v_resetjp_5063_;
}
v_resetjp_5063_:
{
lean_object* v___x_5067_; 
if (v_isShared_5065_ == 0)
{
v___x_5067_ = v___x_5064_;
goto v_reusejp_5066_;
}
else
{
lean_object* v_reuseFailAlloc_5068_; 
v_reuseFailAlloc_5068_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5068_, 0, v_a_5062_);
v___x_5067_ = v_reuseFailAlloc_5068_;
goto v_reusejp_5066_;
}
v_reusejp_5066_:
{
return v___x_5067_;
}
}
}
}
else
{
lean_object* v_a_5070_; lean_object* v___x_5072_; uint8_t v_isShared_5073_; uint8_t v_isSharedCheck_5077_; 
lean_dec_ref(v_b_4967_);
lean_dec_ref(v_a_4966_);
v_a_5070_ = lean_ctor_get(v___x_4980_, 0);
v_isSharedCheck_5077_ = !lean_is_exclusive(v___x_4980_);
if (v_isSharedCheck_5077_ == 0)
{
v___x_5072_ = v___x_4980_;
v_isShared_5073_ = v_isSharedCheck_5077_;
goto v_resetjp_5071_;
}
else
{
lean_inc(v_a_5070_);
lean_dec(v___x_4980_);
v___x_5072_ = lean_box(0);
v_isShared_5073_ = v_isSharedCheck_5077_;
goto v_resetjp_5071_;
}
v_resetjp_5071_:
{
lean_object* v___x_5075_; 
if (v_isShared_5073_ == 0)
{
v___x_5075_ = v___x_5072_;
goto v_reusejp_5074_;
}
else
{
lean_object* v_reuseFailAlloc_5076_; 
v_reuseFailAlloc_5076_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5076_, 0, v_a_5070_);
v___x_5075_ = v_reuseFailAlloc_5076_;
goto v_reusejp_5074_;
}
v_reusejp_5074_:
{
return v___x_5075_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewNatModuleEq___boxed(lean_object* v_a_5078_, lean_object* v_b_5079_, lean_object* v_a_5080_, lean_object* v_a_5081_, lean_object* v_a_5082_, lean_object* v_a_5083_, lean_object* v_a_5084_, lean_object* v_a_5085_, lean_object* v_a_5086_, lean_object* v_a_5087_, lean_object* v_a_5088_, lean_object* v_a_5089_, lean_object* v_a_5090_, lean_object* v_a_5091_){
_start:
{
lean_object* v_res_5092_; 
v_res_5092_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewNatModuleEq(v_a_5078_, v_b_5079_, v_a_5080_, v_a_5081_, v_a_5082_, v_a_5083_, v_a_5084_, v_a_5085_, v_a_5086_, v_a_5087_, v_a_5088_, v_a_5089_, v_a_5090_);
lean_dec(v_a_5090_);
lean_dec_ref(v_a_5089_);
lean_dec(v_a_5088_);
lean_dec_ref(v_a_5087_);
lean_dec(v_a_5086_);
lean_dec_ref(v_a_5085_);
lean_dec(v_a_5084_);
lean_dec_ref(v_a_5083_);
lean_dec(v_a_5082_);
lean_dec(v_a_5081_);
lean_dec(v_a_5080_);
return v_res_5092_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_processNewEq(lean_object* v_a_5093_, lean_object* v_b_5094_, lean_object* v_a_5095_, lean_object* v_a_5096_, lean_object* v_a_5097_, lean_object* v_a_5098_, lean_object* v_a_5099_, lean_object* v_a_5100_, lean_object* v_a_5101_, lean_object* v_a_5102_, lean_object* v_a_5103_, lean_object* v_a_5104_){
_start:
{
size_t v___x_5106_; size_t v___x_5107_; uint8_t v___x_5108_; 
v___x_5106_ = lean_ptr_addr(v_a_5093_);
v___x_5107_ = lean_ptr_addr(v_b_5094_);
v___x_5108_ = lean_usize_dec_eq(v___x_5106_, v___x_5107_);
if (v___x_5108_ == 0)
{
lean_object* v___x_5109_; 
v___x_5109_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_inSameStruct_x3f___redArg(v_a_5093_, v_b_5094_, v_a_5095_, v_a_5103_);
if (lean_obj_tag(v___x_5109_) == 0)
{
lean_object* v_a_5110_; 
v_a_5110_ = lean_ctor_get(v___x_5109_, 0);
lean_inc(v_a_5110_);
lean_dec_ref_known(v___x_5109_, 1);
if (lean_obj_tag(v_a_5110_) == 1)
{
lean_object* v_val_5111_; lean_object* v___x_5112_; 
v_val_5111_ = lean_ctor_get(v_a_5110_, 0);
lean_inc(v_val_5111_);
lean_dec_ref_known(v_a_5110_, 1);
v___x_5112_ = l_Lean_Meta_Grind_Arith_Linear_isOrderedAdd(v_val_5111_, v_a_5095_, v_a_5096_, v_a_5097_, v_a_5098_, v_a_5099_, v_a_5100_, v_a_5101_, v_a_5102_, v_a_5103_, v_a_5104_);
if (lean_obj_tag(v___x_5112_) == 0)
{
lean_object* v_a_5113_; uint8_t v___x_5114_; 
v_a_5113_ = lean_ctor_get(v___x_5112_, 0);
lean_inc(v_a_5113_);
lean_dec_ref_known(v___x_5112_, 1);
v___x_5114_ = lean_unbox(v_a_5113_);
lean_dec(v_a_5113_);
if (v___x_5114_ == 0)
{
lean_object* v___x_5115_; 
v___x_5115_ = l_Lean_Meta_Grind_Arith_Linear_isCommRing(v_val_5111_, v_a_5095_, v_a_5096_, v_a_5097_, v_a_5098_, v_a_5099_, v_a_5100_, v_a_5101_, v_a_5102_, v_a_5103_, v_a_5104_);
if (lean_obj_tag(v___x_5115_) == 0)
{
lean_object* v_a_5116_; uint8_t v___x_5117_; 
v_a_5116_ = lean_ctor_get(v___x_5115_, 0);
lean_inc(v_a_5116_);
lean_dec_ref_known(v___x_5115_, 1);
v___x_5117_ = lean_unbox(v_a_5116_);
lean_dec(v_a_5116_);
if (v___x_5117_ == 0)
{
lean_object* v___x_5118_; 
v___x_5118_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewIntModuleEq(v_a_5093_, v_b_5094_, v_val_5111_, v_a_5095_, v_a_5096_, v_a_5097_, v_a_5098_, v_a_5099_, v_a_5100_, v_a_5101_, v_a_5102_, v_a_5103_, v_a_5104_);
lean_dec(v_val_5111_);
return v___x_5118_;
}
else
{
lean_object* v___x_5119_; 
lean_dec(v_val_5111_);
v___x_5119_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq___redArg(v_a_5093_, v_b_5094_, v_a_5101_, v_a_5102_, v_a_5103_, v_a_5104_);
return v___x_5119_;
}
}
else
{
lean_object* v_a_5120_; lean_object* v___x_5122_; uint8_t v_isShared_5123_; uint8_t v_isSharedCheck_5127_; 
lean_dec(v_val_5111_);
lean_dec_ref(v_b_5094_);
lean_dec_ref(v_a_5093_);
v_a_5120_ = lean_ctor_get(v___x_5115_, 0);
v_isSharedCheck_5127_ = !lean_is_exclusive(v___x_5115_);
if (v_isSharedCheck_5127_ == 0)
{
v___x_5122_ = v___x_5115_;
v_isShared_5123_ = v_isSharedCheck_5127_;
goto v_resetjp_5121_;
}
else
{
lean_inc(v_a_5120_);
lean_dec(v___x_5115_);
v___x_5122_ = lean_box(0);
v_isShared_5123_ = v_isSharedCheck_5127_;
goto v_resetjp_5121_;
}
v_resetjp_5121_:
{
lean_object* v___x_5125_; 
if (v_isShared_5123_ == 0)
{
v___x_5125_ = v___x_5122_;
goto v_reusejp_5124_;
}
else
{
lean_object* v_reuseFailAlloc_5126_; 
v_reuseFailAlloc_5126_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5126_, 0, v_a_5120_);
v___x_5125_ = v_reuseFailAlloc_5126_;
goto v_reusejp_5124_;
}
v_reusejp_5124_:
{
return v___x_5125_;
}
}
}
}
else
{
lean_object* v___x_5128_; 
v___x_5128_ = l_Lean_Meta_Grind_Arith_Linear_isCommRing(v_val_5111_, v_a_5095_, v_a_5096_, v_a_5097_, v_a_5098_, v_a_5099_, v_a_5100_, v_a_5101_, v_a_5102_, v_a_5103_, v_a_5104_);
if (lean_obj_tag(v___x_5128_) == 0)
{
lean_object* v_a_5129_; uint8_t v___x_5130_; 
v_a_5129_ = lean_ctor_get(v___x_5128_, 0);
lean_inc(v_a_5129_);
lean_dec_ref_known(v___x_5128_, 1);
v___x_5130_ = lean_unbox(v_a_5129_);
lean_dec(v_a_5129_);
if (v___x_5130_ == 0)
{
lean_object* v___x_5131_; 
v___x_5131_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewIntModuleEq_x27(v_a_5093_, v_b_5094_, v_val_5111_, v_a_5095_, v_a_5096_, v_a_5097_, v_a_5098_, v_a_5099_, v_a_5100_, v_a_5101_, v_a_5102_, v_a_5103_, v_a_5104_);
lean_dec(v_val_5111_);
return v___x_5131_;
}
else
{
lean_object* v___x_5132_; 
v___x_5132_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingEq_x27(v_a_5093_, v_b_5094_, v_val_5111_, v_a_5095_, v_a_5096_, v_a_5097_, v_a_5098_, v_a_5099_, v_a_5100_, v_a_5101_, v_a_5102_, v_a_5103_, v_a_5104_);
lean_dec(v_val_5111_);
return v___x_5132_;
}
}
else
{
lean_object* v_a_5133_; lean_object* v___x_5135_; uint8_t v_isShared_5136_; uint8_t v_isSharedCheck_5140_; 
lean_dec(v_val_5111_);
lean_dec_ref(v_b_5094_);
lean_dec_ref(v_a_5093_);
v_a_5133_ = lean_ctor_get(v___x_5128_, 0);
v_isSharedCheck_5140_ = !lean_is_exclusive(v___x_5128_);
if (v_isSharedCheck_5140_ == 0)
{
v___x_5135_ = v___x_5128_;
v_isShared_5136_ = v_isSharedCheck_5140_;
goto v_resetjp_5134_;
}
else
{
lean_inc(v_a_5133_);
lean_dec(v___x_5128_);
v___x_5135_ = lean_box(0);
v_isShared_5136_ = v_isSharedCheck_5140_;
goto v_resetjp_5134_;
}
v_resetjp_5134_:
{
lean_object* v___x_5138_; 
if (v_isShared_5136_ == 0)
{
v___x_5138_ = v___x_5135_;
goto v_reusejp_5137_;
}
else
{
lean_object* v_reuseFailAlloc_5139_; 
v_reuseFailAlloc_5139_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5139_, 0, v_a_5133_);
v___x_5138_ = v_reuseFailAlloc_5139_;
goto v_reusejp_5137_;
}
v_reusejp_5137_:
{
return v___x_5138_;
}
}
}
}
}
else
{
lean_object* v_a_5141_; lean_object* v___x_5143_; uint8_t v_isShared_5144_; uint8_t v_isSharedCheck_5148_; 
lean_dec(v_val_5111_);
lean_dec_ref(v_b_5094_);
lean_dec_ref(v_a_5093_);
v_a_5141_ = lean_ctor_get(v___x_5112_, 0);
v_isSharedCheck_5148_ = !lean_is_exclusive(v___x_5112_);
if (v_isSharedCheck_5148_ == 0)
{
v___x_5143_ = v___x_5112_;
v_isShared_5144_ = v_isSharedCheck_5148_;
goto v_resetjp_5142_;
}
else
{
lean_inc(v_a_5141_);
lean_dec(v___x_5112_);
v___x_5143_ = lean_box(0);
v_isShared_5144_ = v_isSharedCheck_5148_;
goto v_resetjp_5142_;
}
v_resetjp_5142_:
{
lean_object* v___x_5146_; 
if (v_isShared_5144_ == 0)
{
v___x_5146_ = v___x_5143_;
goto v_reusejp_5145_;
}
else
{
lean_object* v_reuseFailAlloc_5147_; 
v_reuseFailAlloc_5147_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5147_, 0, v_a_5141_);
v___x_5146_ = v_reuseFailAlloc_5147_;
goto v_reusejp_5145_;
}
v_reusejp_5145_:
{
return v___x_5146_;
}
}
}
}
else
{
lean_object* v___x_5149_; 
lean_dec(v_a_5110_);
v___x_5149_ = l_Lean_Meta_Grind_Arith_Linear_inSameNatStruct_x3f___redArg(v_a_5093_, v_b_5094_, v_a_5095_, v_a_5103_);
if (lean_obj_tag(v___x_5149_) == 0)
{
lean_object* v_a_5150_; lean_object* v___x_5152_; uint8_t v_isShared_5153_; uint8_t v_isSharedCheck_5172_; 
v_a_5150_ = lean_ctor_get(v___x_5149_, 0);
v_isSharedCheck_5172_ = !lean_is_exclusive(v___x_5149_);
if (v_isSharedCheck_5172_ == 0)
{
v___x_5152_ = v___x_5149_;
v_isShared_5153_ = v_isSharedCheck_5172_;
goto v_resetjp_5151_;
}
else
{
lean_inc(v_a_5150_);
lean_dec(v___x_5149_);
v___x_5152_ = lean_box(0);
v_isShared_5153_ = v_isSharedCheck_5172_;
goto v_resetjp_5151_;
}
v_resetjp_5151_:
{
if (lean_obj_tag(v_a_5150_) == 1)
{
lean_object* v_val_5154_; lean_object* v___x_5155_; 
lean_del_object(v___x_5152_);
v_val_5154_ = lean_ctor_get(v_a_5150_, 0);
lean_inc(v_val_5154_);
lean_dec_ref_known(v_a_5150_, 1);
v___x_5155_ = l_Lean_Meta_Grind_Arith_Linear_getNatStruct(v_val_5154_, v_a_5095_, v_a_5096_, v_a_5097_, v_a_5098_, v_a_5099_, v_a_5100_, v_a_5101_, v_a_5102_, v_a_5103_, v_a_5104_);
if (lean_obj_tag(v___x_5155_) == 0)
{
lean_object* v_a_5156_; lean_object* v_orderedAddInst_x3f_5157_; 
v_a_5156_ = lean_ctor_get(v___x_5155_, 0);
lean_inc(v_a_5156_);
lean_dec_ref_known(v___x_5155_, 1);
v_orderedAddInst_x3f_5157_ = lean_ctor_get(v_a_5156_, 9);
lean_inc(v_orderedAddInst_x3f_5157_);
lean_dec(v_a_5156_);
if (lean_obj_tag(v_orderedAddInst_x3f_5157_) == 0)
{
lean_object* v___x_5158_; 
v___x_5158_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewNatModuleEq(v_a_5093_, v_b_5094_, v_val_5154_, v_a_5095_, v_a_5096_, v_a_5097_, v_a_5098_, v_a_5099_, v_a_5100_, v_a_5101_, v_a_5102_, v_a_5103_, v_a_5104_);
lean_dec(v_val_5154_);
return v___x_5158_;
}
else
{
lean_object* v___x_5159_; 
lean_dec_ref_known(v_orderedAddInst_x3f_5157_, 1);
v___x_5159_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewNatModuleEq_x27(v_a_5093_, v_b_5094_, v_val_5154_, v_a_5095_, v_a_5096_, v_a_5097_, v_a_5098_, v_a_5099_, v_a_5100_, v_a_5101_, v_a_5102_, v_a_5103_, v_a_5104_);
lean_dec(v_val_5154_);
return v___x_5159_;
}
}
else
{
lean_object* v_a_5160_; lean_object* v___x_5162_; uint8_t v_isShared_5163_; uint8_t v_isSharedCheck_5167_; 
lean_dec(v_val_5154_);
lean_dec_ref(v_b_5094_);
lean_dec_ref(v_a_5093_);
v_a_5160_ = lean_ctor_get(v___x_5155_, 0);
v_isSharedCheck_5167_ = !lean_is_exclusive(v___x_5155_);
if (v_isSharedCheck_5167_ == 0)
{
v___x_5162_ = v___x_5155_;
v_isShared_5163_ = v_isSharedCheck_5167_;
goto v_resetjp_5161_;
}
else
{
lean_inc(v_a_5160_);
lean_dec(v___x_5155_);
v___x_5162_ = lean_box(0);
v_isShared_5163_ = v_isSharedCheck_5167_;
goto v_resetjp_5161_;
}
v_resetjp_5161_:
{
lean_object* v___x_5165_; 
if (v_isShared_5163_ == 0)
{
v___x_5165_ = v___x_5162_;
goto v_reusejp_5164_;
}
else
{
lean_object* v_reuseFailAlloc_5166_; 
v_reuseFailAlloc_5166_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5166_, 0, v_a_5160_);
v___x_5165_ = v_reuseFailAlloc_5166_;
goto v_reusejp_5164_;
}
v_reusejp_5164_:
{
return v___x_5165_;
}
}
}
}
else
{
lean_object* v___x_5168_; lean_object* v___x_5170_; 
lean_dec(v_a_5150_);
lean_dec_ref(v_b_5094_);
lean_dec_ref(v_a_5093_);
v___x_5168_ = lean_box(0);
if (v_isShared_5153_ == 0)
{
lean_ctor_set(v___x_5152_, 0, v___x_5168_);
v___x_5170_ = v___x_5152_;
goto v_reusejp_5169_;
}
else
{
lean_object* v_reuseFailAlloc_5171_; 
v_reuseFailAlloc_5171_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5171_, 0, v___x_5168_);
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
else
{
lean_object* v_a_5173_; lean_object* v___x_5175_; uint8_t v_isShared_5176_; uint8_t v_isSharedCheck_5180_; 
lean_dec_ref(v_b_5094_);
lean_dec_ref(v_a_5093_);
v_a_5173_ = lean_ctor_get(v___x_5149_, 0);
v_isSharedCheck_5180_ = !lean_is_exclusive(v___x_5149_);
if (v_isSharedCheck_5180_ == 0)
{
v___x_5175_ = v___x_5149_;
v_isShared_5176_ = v_isSharedCheck_5180_;
goto v_resetjp_5174_;
}
else
{
lean_inc(v_a_5173_);
lean_dec(v___x_5149_);
v___x_5175_ = lean_box(0);
v_isShared_5176_ = v_isSharedCheck_5180_;
goto v_resetjp_5174_;
}
v_resetjp_5174_:
{
lean_object* v___x_5178_; 
if (v_isShared_5176_ == 0)
{
v___x_5178_ = v___x_5175_;
goto v_reusejp_5177_;
}
else
{
lean_object* v_reuseFailAlloc_5179_; 
v_reuseFailAlloc_5179_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5179_, 0, v_a_5173_);
v___x_5178_ = v_reuseFailAlloc_5179_;
goto v_reusejp_5177_;
}
v_reusejp_5177_:
{
return v___x_5178_;
}
}
}
}
}
else
{
lean_object* v_a_5181_; lean_object* v___x_5183_; uint8_t v_isShared_5184_; uint8_t v_isSharedCheck_5188_; 
lean_dec_ref(v_b_5094_);
lean_dec_ref(v_a_5093_);
v_a_5181_ = lean_ctor_get(v___x_5109_, 0);
v_isSharedCheck_5188_ = !lean_is_exclusive(v___x_5109_);
if (v_isSharedCheck_5188_ == 0)
{
v___x_5183_ = v___x_5109_;
v_isShared_5184_ = v_isSharedCheck_5188_;
goto v_resetjp_5182_;
}
else
{
lean_inc(v_a_5181_);
lean_dec(v___x_5109_);
v___x_5183_ = lean_box(0);
v_isShared_5184_ = v_isSharedCheck_5188_;
goto v_resetjp_5182_;
}
v_resetjp_5182_:
{
lean_object* v___x_5186_; 
if (v_isShared_5184_ == 0)
{
v___x_5186_ = v___x_5183_;
goto v_reusejp_5185_;
}
else
{
lean_object* v_reuseFailAlloc_5187_; 
v_reuseFailAlloc_5187_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5187_, 0, v_a_5181_);
v___x_5186_ = v_reuseFailAlloc_5187_;
goto v_reusejp_5185_;
}
v_reusejp_5185_:
{
return v___x_5186_;
}
}
}
}
else
{
lean_object* v___x_5189_; lean_object* v___x_5190_; 
lean_dec_ref(v_b_5094_);
lean_dec_ref(v_a_5093_);
v___x_5189_ = lean_box(0);
v___x_5190_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5190_, 0, v___x_5189_);
return v___x_5190_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_processNewEq___boxed(lean_object* v_a_5191_, lean_object* v_b_5192_, lean_object* v_a_5193_, lean_object* v_a_5194_, lean_object* v_a_5195_, lean_object* v_a_5196_, lean_object* v_a_5197_, lean_object* v_a_5198_, lean_object* v_a_5199_, lean_object* v_a_5200_, lean_object* v_a_5201_, lean_object* v_a_5202_, lean_object* v_a_5203_){
_start:
{
lean_object* v_res_5204_; 
v_res_5204_ = l_Lean_Meta_Grind_Arith_Linear_processNewEq(v_a_5191_, v_b_5192_, v_a_5193_, v_a_5194_, v_a_5195_, v_a_5196_, v_a_5197_, v_a_5198_, v_a_5199_, v_a_5200_, v_a_5201_, v_a_5202_);
lean_dec(v_a_5202_);
lean_dec_ref(v_a_5201_);
lean_dec(v_a_5200_);
lean_dec_ref(v_a_5199_);
lean_dec(v_a_5198_);
lean_dec_ref(v_a_5197_);
lean_dec(v_a_5196_);
lean_dec_ref(v_a_5195_);
lean_dec(v_a_5194_);
lean_dec(v_a_5193_);
return v_res_5204_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingDiseq(lean_object* v_a_5205_, lean_object* v_b_5206_, lean_object* v_a_5207_, lean_object* v_a_5208_, lean_object* v_a_5209_, lean_object* v_a_5210_, lean_object* v_a_5211_, lean_object* v_a_5212_, lean_object* v_a_5213_, lean_object* v_a_5214_, lean_object* v_a_5215_, lean_object* v_a_5216_, lean_object* v_a_5217_){
_start:
{
uint8_t v___x_5219_; lean_object* v___x_5220_; lean_object* v___x_5221_; lean_object* v___x_5222_; 
v___x_5219_ = 0;
v___x_5220_ = lean_box(v___x_5219_);
lean_inc_ref(v_a_5205_);
v___x_5221_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Arith_CommRing_reify_x3f___boxed), 14, 2);
lean_closure_set(v___x_5221_, 0, v_a_5205_);
lean_closure_set(v___x_5221_, 1, v___x_5220_);
v___x_5222_ = l_Lean_Meta_Grind_Arith_Linear_withRingM___redArg(v___x_5221_, v_a_5207_, v_a_5208_, v_a_5209_, v_a_5210_, v_a_5211_, v_a_5212_, v_a_5213_, v_a_5214_, v_a_5215_, v_a_5216_, v_a_5217_);
if (lean_obj_tag(v___x_5222_) == 0)
{
lean_object* v_a_5223_; lean_object* v___x_5225_; uint8_t v_isShared_5226_; uint8_t v_isSharedCheck_5324_; 
v_a_5223_ = lean_ctor_get(v___x_5222_, 0);
v_isSharedCheck_5324_ = !lean_is_exclusive(v___x_5222_);
if (v_isSharedCheck_5324_ == 0)
{
v___x_5225_ = v___x_5222_;
v_isShared_5226_ = v_isSharedCheck_5324_;
goto v_resetjp_5224_;
}
else
{
lean_inc(v_a_5223_);
lean_dec(v___x_5222_);
v___x_5225_ = lean_box(0);
v_isShared_5226_ = v_isSharedCheck_5324_;
goto v_resetjp_5224_;
}
v_resetjp_5224_:
{
if (lean_obj_tag(v_a_5223_) == 1)
{
lean_object* v_val_5227_; lean_object* v___x_5228_; lean_object* v___x_5229_; lean_object* v___x_5230_; 
lean_del_object(v___x_5225_);
v_val_5227_ = lean_ctor_get(v_a_5223_, 0);
lean_inc(v_val_5227_);
lean_dec_ref_known(v_a_5223_, 1);
v___x_5228_ = lean_box(v___x_5219_);
lean_inc_ref(v_b_5206_);
v___x_5229_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Arith_CommRing_reify_x3f___boxed), 14, 2);
lean_closure_set(v___x_5229_, 0, v_b_5206_);
lean_closure_set(v___x_5229_, 1, v___x_5228_);
v___x_5230_ = l_Lean_Meta_Grind_Arith_Linear_withRingM___redArg(v___x_5229_, v_a_5207_, v_a_5208_, v_a_5209_, v_a_5210_, v_a_5211_, v_a_5212_, v_a_5213_, v_a_5214_, v_a_5215_, v_a_5216_, v_a_5217_);
if (lean_obj_tag(v___x_5230_) == 0)
{
lean_object* v_a_5231_; lean_object* v___x_5233_; uint8_t v_isShared_5234_; uint8_t v_isSharedCheck_5311_; 
v_a_5231_ = lean_ctor_get(v___x_5230_, 0);
v_isSharedCheck_5311_ = !lean_is_exclusive(v___x_5230_);
if (v_isSharedCheck_5311_ == 0)
{
v___x_5233_ = v___x_5230_;
v_isShared_5234_ = v_isSharedCheck_5311_;
goto v_resetjp_5232_;
}
else
{
lean_inc(v_a_5231_);
lean_dec(v___x_5230_);
v___x_5233_ = lean_box(0);
v_isShared_5234_ = v_isSharedCheck_5311_;
goto v_resetjp_5232_;
}
v_resetjp_5232_:
{
if (lean_obj_tag(v_a_5231_) == 1)
{
lean_object* v_val_5235_; lean_object* v___x_5236_; lean_object* v___x_5237_; lean_object* v___x_5238_; lean_object* v___x_5239_; lean_object* v___x_5240_; 
lean_del_object(v___x_5233_);
v_val_5235_ = lean_ctor_get(v_a_5231_, 0);
lean_inc_n(v_val_5235_, 2);
lean_dec_ref_known(v_a_5231_, 1);
lean_inc(v_val_5227_);
v___x_5236_ = lean_alloc_ctor(6, 2, 0);
lean_ctor_set(v___x_5236_, 0, v_val_5227_);
lean_ctor_set(v___x_5236_, 1, v_val_5235_);
v___x_5237_ = l_Lean_Grind_CommRing_Expr_toPoly(v___x_5236_);
lean_inc_ref(v_b_5206_);
lean_inc_ref(v_a_5205_);
v___x_5238_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_5238_, 0, v_a_5205_);
lean_ctor_set(v___x_5238_, 1, v_b_5206_);
lean_ctor_set(v___x_5238_, 2, v_val_5227_);
lean_ctor_set(v___x_5238_, 3, v_val_5235_);
v___x_5239_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5239_, 0, v___x_5237_);
lean_ctor_set(v___x_5239_, 1, v___x_5238_);
v___x_5240_ = l_Lean_Meta_Grind_Arith_Linear_RingDiseqCnstr_cleanupDenominators(v___x_5239_, v_a_5207_, v_a_5208_, v_a_5209_, v_a_5210_, v_a_5211_, v_a_5212_, v_a_5213_, v_a_5214_, v_a_5215_, v_a_5216_, v_a_5217_);
if (lean_obj_tag(v___x_5240_) == 0)
{
lean_object* v_a_5241_; lean_object* v_p_5242_; lean_object* v___x_5243_; 
v_a_5241_ = lean_ctor_get(v___x_5240_, 0);
lean_inc(v_a_5241_);
lean_dec_ref_known(v___x_5240_, 1);
v_p_5242_ = lean_ctor_get(v_a_5241_, 0);
v___x_5243_ = l_Lean_Meta_Grind_getGeneration___redArg(v_a_5205_, v_a_5208_);
lean_dec_ref(v_a_5205_);
if (lean_obj_tag(v___x_5243_) == 0)
{
lean_object* v_a_5244_; lean_object* v___x_5245_; 
v_a_5244_ = lean_ctor_get(v___x_5243_, 0);
lean_inc(v_a_5244_);
lean_dec_ref_known(v___x_5243_, 1);
v___x_5245_ = l_Lean_Meta_Grind_getGeneration___redArg(v_b_5206_, v_a_5208_);
lean_dec_ref(v_b_5206_);
if (lean_obj_tag(v___x_5245_) == 0)
{
lean_object* v_a_5246_; lean_object* v___y_5248_; uint8_t v___x_5282_; 
v_a_5246_ = lean_ctor_get(v___x_5245_, 0);
lean_inc(v_a_5246_);
lean_dec_ref_known(v___x_5245_, 1);
v___x_5282_ = lean_nat_dec_le(v_a_5244_, v_a_5246_);
if (v___x_5282_ == 0)
{
lean_dec(v_a_5246_);
v___y_5248_ = v_a_5244_;
goto v___jp_5247_;
}
else
{
lean_dec(v_a_5244_);
v___y_5248_ = v_a_5246_;
goto v___jp_5247_;
}
v___jp_5247_:
{
lean_object* v___x_5249_; 
lean_inc_ref(v_p_5242_);
v___x_5249_ = l_Lean_Grind_CommRing_Poly_toIntModuleExpr(v_p_5242_, v___y_5248_, v_a_5207_, v_a_5208_, v_a_5209_, v_a_5210_, v_a_5211_, v_a_5212_, v_a_5213_, v_a_5214_, v_a_5215_, v_a_5216_, v_a_5217_);
if (lean_obj_tag(v___x_5249_) == 0)
{
lean_object* v_a_5250_; lean_object* v___x_5251_; 
v_a_5250_ = lean_ctor_get(v___x_5249_, 0);
lean_inc(v_a_5250_);
lean_dec_ref_known(v___x_5249_, 1);
v___x_5251_ = l_Lean_Meta_Grind_Arith_Linear_reify_x3f(v_a_5250_, v___x_5219_, v_a_5207_, v_a_5208_, v_a_5209_, v_a_5210_, v_a_5211_, v_a_5212_, v_a_5213_, v_a_5214_, v_a_5215_, v_a_5216_, v_a_5217_);
if (lean_obj_tag(v___x_5251_) == 0)
{
lean_object* v_a_5252_; lean_object* v___x_5254_; uint8_t v_isShared_5255_; uint8_t v_isSharedCheck_5265_; 
v_a_5252_ = lean_ctor_get(v___x_5251_, 0);
v_isSharedCheck_5265_ = !lean_is_exclusive(v___x_5251_);
if (v_isSharedCheck_5265_ == 0)
{
v___x_5254_ = v___x_5251_;
v_isShared_5255_ = v_isSharedCheck_5265_;
goto v_resetjp_5253_;
}
else
{
lean_inc(v_a_5252_);
lean_dec(v___x_5251_);
v___x_5254_ = lean_box(0);
v_isShared_5255_ = v_isSharedCheck_5265_;
goto v_resetjp_5253_;
}
v_resetjp_5253_:
{
if (lean_obj_tag(v_a_5252_) == 1)
{
lean_object* v_val_5256_; lean_object* v___x_5257_; lean_object* v___x_5258_; lean_object* v___x_5259_; lean_object* v___x_5260_; 
lean_del_object(v___x_5254_);
v_val_5256_ = lean_ctor_get(v_a_5252_, 0);
lean_inc_n(v_val_5256_, 2);
lean_dec_ref_known(v_a_5252_, 1);
v___x_5257_ = l_Lean_Grind_Linarith_Expr_norm(v_val_5256_);
v___x_5258_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5258_, 0, v_a_5241_);
lean_ctor_set(v___x_5258_, 1, v_val_5256_);
v___x_5259_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5259_, 0, v___x_5257_);
lean_ctor_set(v___x_5259_, 1, v___x_5258_);
v___x_5260_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert(v___x_5259_, v_a_5207_, v_a_5208_, v_a_5209_, v_a_5210_, v_a_5211_, v_a_5212_, v_a_5213_, v_a_5214_, v_a_5215_, v_a_5216_, v_a_5217_);
return v___x_5260_;
}
else
{
lean_object* v___x_5261_; lean_object* v___x_5263_; 
lean_dec(v_a_5252_);
lean_dec(v_a_5241_);
v___x_5261_ = lean_box(0);
if (v_isShared_5255_ == 0)
{
lean_ctor_set(v___x_5254_, 0, v___x_5261_);
v___x_5263_ = v___x_5254_;
goto v_reusejp_5262_;
}
else
{
lean_object* v_reuseFailAlloc_5264_; 
v_reuseFailAlloc_5264_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5264_, 0, v___x_5261_);
v___x_5263_ = v_reuseFailAlloc_5264_;
goto v_reusejp_5262_;
}
v_reusejp_5262_:
{
return v___x_5263_;
}
}
}
}
else
{
lean_object* v_a_5266_; lean_object* v___x_5268_; uint8_t v_isShared_5269_; uint8_t v_isSharedCheck_5273_; 
lean_dec(v_a_5241_);
v_a_5266_ = lean_ctor_get(v___x_5251_, 0);
v_isSharedCheck_5273_ = !lean_is_exclusive(v___x_5251_);
if (v_isSharedCheck_5273_ == 0)
{
v___x_5268_ = v___x_5251_;
v_isShared_5269_ = v_isSharedCheck_5273_;
goto v_resetjp_5267_;
}
else
{
lean_inc(v_a_5266_);
lean_dec(v___x_5251_);
v___x_5268_ = lean_box(0);
v_isShared_5269_ = v_isSharedCheck_5273_;
goto v_resetjp_5267_;
}
v_resetjp_5267_:
{
lean_object* v___x_5271_; 
if (v_isShared_5269_ == 0)
{
v___x_5271_ = v___x_5268_;
goto v_reusejp_5270_;
}
else
{
lean_object* v_reuseFailAlloc_5272_; 
v_reuseFailAlloc_5272_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5272_, 0, v_a_5266_);
v___x_5271_ = v_reuseFailAlloc_5272_;
goto v_reusejp_5270_;
}
v_reusejp_5270_:
{
return v___x_5271_;
}
}
}
}
else
{
lean_object* v_a_5274_; lean_object* v___x_5276_; uint8_t v_isShared_5277_; uint8_t v_isSharedCheck_5281_; 
lean_dec(v_a_5241_);
v_a_5274_ = lean_ctor_get(v___x_5249_, 0);
v_isSharedCheck_5281_ = !lean_is_exclusive(v___x_5249_);
if (v_isSharedCheck_5281_ == 0)
{
v___x_5276_ = v___x_5249_;
v_isShared_5277_ = v_isSharedCheck_5281_;
goto v_resetjp_5275_;
}
else
{
lean_inc(v_a_5274_);
lean_dec(v___x_5249_);
v___x_5276_ = lean_box(0);
v_isShared_5277_ = v_isSharedCheck_5281_;
goto v_resetjp_5275_;
}
v_resetjp_5275_:
{
lean_object* v___x_5279_; 
if (v_isShared_5277_ == 0)
{
v___x_5279_ = v___x_5276_;
goto v_reusejp_5278_;
}
else
{
lean_object* v_reuseFailAlloc_5280_; 
v_reuseFailAlloc_5280_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5280_, 0, v_a_5274_);
v___x_5279_ = v_reuseFailAlloc_5280_;
goto v_reusejp_5278_;
}
v_reusejp_5278_:
{
return v___x_5279_;
}
}
}
}
}
else
{
lean_object* v_a_5283_; lean_object* v___x_5285_; uint8_t v_isShared_5286_; uint8_t v_isSharedCheck_5290_; 
lean_dec(v_a_5244_);
lean_dec(v_a_5241_);
v_a_5283_ = lean_ctor_get(v___x_5245_, 0);
v_isSharedCheck_5290_ = !lean_is_exclusive(v___x_5245_);
if (v_isSharedCheck_5290_ == 0)
{
v___x_5285_ = v___x_5245_;
v_isShared_5286_ = v_isSharedCheck_5290_;
goto v_resetjp_5284_;
}
else
{
lean_inc(v_a_5283_);
lean_dec(v___x_5245_);
v___x_5285_ = lean_box(0);
v_isShared_5286_ = v_isSharedCheck_5290_;
goto v_resetjp_5284_;
}
v_resetjp_5284_:
{
lean_object* v___x_5288_; 
if (v_isShared_5286_ == 0)
{
v___x_5288_ = v___x_5285_;
goto v_reusejp_5287_;
}
else
{
lean_object* v_reuseFailAlloc_5289_; 
v_reuseFailAlloc_5289_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5289_, 0, v_a_5283_);
v___x_5288_ = v_reuseFailAlloc_5289_;
goto v_reusejp_5287_;
}
v_reusejp_5287_:
{
return v___x_5288_;
}
}
}
}
else
{
lean_object* v_a_5291_; lean_object* v___x_5293_; uint8_t v_isShared_5294_; uint8_t v_isSharedCheck_5298_; 
lean_dec(v_a_5241_);
lean_dec_ref(v_b_5206_);
v_a_5291_ = lean_ctor_get(v___x_5243_, 0);
v_isSharedCheck_5298_ = !lean_is_exclusive(v___x_5243_);
if (v_isSharedCheck_5298_ == 0)
{
v___x_5293_ = v___x_5243_;
v_isShared_5294_ = v_isSharedCheck_5298_;
goto v_resetjp_5292_;
}
else
{
lean_inc(v_a_5291_);
lean_dec(v___x_5243_);
v___x_5293_ = lean_box(0);
v_isShared_5294_ = v_isSharedCheck_5298_;
goto v_resetjp_5292_;
}
v_resetjp_5292_:
{
lean_object* v___x_5296_; 
if (v_isShared_5294_ == 0)
{
v___x_5296_ = v___x_5293_;
goto v_reusejp_5295_;
}
else
{
lean_object* v_reuseFailAlloc_5297_; 
v_reuseFailAlloc_5297_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5297_, 0, v_a_5291_);
v___x_5296_ = v_reuseFailAlloc_5297_;
goto v_reusejp_5295_;
}
v_reusejp_5295_:
{
return v___x_5296_;
}
}
}
}
else
{
lean_object* v_a_5299_; lean_object* v___x_5301_; uint8_t v_isShared_5302_; uint8_t v_isSharedCheck_5306_; 
lean_dec_ref(v_b_5206_);
lean_dec_ref(v_a_5205_);
v_a_5299_ = lean_ctor_get(v___x_5240_, 0);
v_isSharedCheck_5306_ = !lean_is_exclusive(v___x_5240_);
if (v_isSharedCheck_5306_ == 0)
{
v___x_5301_ = v___x_5240_;
v_isShared_5302_ = v_isSharedCheck_5306_;
goto v_resetjp_5300_;
}
else
{
lean_inc(v_a_5299_);
lean_dec(v___x_5240_);
v___x_5301_ = lean_box(0);
v_isShared_5302_ = v_isSharedCheck_5306_;
goto v_resetjp_5300_;
}
v_resetjp_5300_:
{
lean_object* v___x_5304_; 
if (v_isShared_5302_ == 0)
{
v___x_5304_ = v___x_5301_;
goto v_reusejp_5303_;
}
else
{
lean_object* v_reuseFailAlloc_5305_; 
v_reuseFailAlloc_5305_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5305_, 0, v_a_5299_);
v___x_5304_ = v_reuseFailAlloc_5305_;
goto v_reusejp_5303_;
}
v_reusejp_5303_:
{
return v___x_5304_;
}
}
}
}
else
{
lean_object* v___x_5307_; lean_object* v___x_5309_; 
lean_dec(v_a_5231_);
lean_dec(v_val_5227_);
lean_dec_ref(v_b_5206_);
lean_dec_ref(v_a_5205_);
v___x_5307_ = lean_box(0);
if (v_isShared_5234_ == 0)
{
lean_ctor_set(v___x_5233_, 0, v___x_5307_);
v___x_5309_ = v___x_5233_;
goto v_reusejp_5308_;
}
else
{
lean_object* v_reuseFailAlloc_5310_; 
v_reuseFailAlloc_5310_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5310_, 0, v___x_5307_);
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
lean_object* v_a_5312_; lean_object* v___x_5314_; uint8_t v_isShared_5315_; uint8_t v_isSharedCheck_5319_; 
lean_dec(v_val_5227_);
lean_dec_ref(v_b_5206_);
lean_dec_ref(v_a_5205_);
v_a_5312_ = lean_ctor_get(v___x_5230_, 0);
v_isSharedCheck_5319_ = !lean_is_exclusive(v___x_5230_);
if (v_isSharedCheck_5319_ == 0)
{
v___x_5314_ = v___x_5230_;
v_isShared_5315_ = v_isSharedCheck_5319_;
goto v_resetjp_5313_;
}
else
{
lean_inc(v_a_5312_);
lean_dec(v___x_5230_);
v___x_5314_ = lean_box(0);
v_isShared_5315_ = v_isSharedCheck_5319_;
goto v_resetjp_5313_;
}
v_resetjp_5313_:
{
lean_object* v___x_5317_; 
if (v_isShared_5315_ == 0)
{
v___x_5317_ = v___x_5314_;
goto v_reusejp_5316_;
}
else
{
lean_object* v_reuseFailAlloc_5318_; 
v_reuseFailAlloc_5318_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5318_, 0, v_a_5312_);
v___x_5317_ = v_reuseFailAlloc_5318_;
goto v_reusejp_5316_;
}
v_reusejp_5316_:
{
return v___x_5317_;
}
}
}
}
else
{
lean_object* v___x_5320_; lean_object* v___x_5322_; 
lean_dec(v_a_5223_);
lean_dec_ref(v_b_5206_);
lean_dec_ref(v_a_5205_);
v___x_5320_ = lean_box(0);
if (v_isShared_5226_ == 0)
{
lean_ctor_set(v___x_5225_, 0, v___x_5320_);
v___x_5322_ = v___x_5225_;
goto v_reusejp_5321_;
}
else
{
lean_object* v_reuseFailAlloc_5323_; 
v_reuseFailAlloc_5323_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5323_, 0, v___x_5320_);
v___x_5322_ = v_reuseFailAlloc_5323_;
goto v_reusejp_5321_;
}
v_reusejp_5321_:
{
return v___x_5322_;
}
}
}
}
else
{
lean_object* v_a_5325_; lean_object* v___x_5327_; uint8_t v_isShared_5328_; uint8_t v_isSharedCheck_5332_; 
lean_dec_ref(v_b_5206_);
lean_dec_ref(v_a_5205_);
v_a_5325_ = lean_ctor_get(v___x_5222_, 0);
v_isSharedCheck_5332_ = !lean_is_exclusive(v___x_5222_);
if (v_isSharedCheck_5332_ == 0)
{
v___x_5327_ = v___x_5222_;
v_isShared_5328_ = v_isSharedCheck_5332_;
goto v_resetjp_5326_;
}
else
{
lean_inc(v_a_5325_);
lean_dec(v___x_5222_);
v___x_5327_ = lean_box(0);
v_isShared_5328_ = v_isSharedCheck_5332_;
goto v_resetjp_5326_;
}
v_resetjp_5326_:
{
lean_object* v___x_5330_; 
if (v_isShared_5328_ == 0)
{
v___x_5330_ = v___x_5327_;
goto v_reusejp_5329_;
}
else
{
lean_object* v_reuseFailAlloc_5331_; 
v_reuseFailAlloc_5331_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5331_, 0, v_a_5325_);
v___x_5330_ = v_reuseFailAlloc_5331_;
goto v_reusejp_5329_;
}
v_reusejp_5329_:
{
return v___x_5330_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingDiseq___boxed(lean_object* v_a_5333_, lean_object* v_b_5334_, lean_object* v_a_5335_, lean_object* v_a_5336_, lean_object* v_a_5337_, lean_object* v_a_5338_, lean_object* v_a_5339_, lean_object* v_a_5340_, lean_object* v_a_5341_, lean_object* v_a_5342_, lean_object* v_a_5343_, lean_object* v_a_5344_, lean_object* v_a_5345_, lean_object* v_a_5346_){
_start:
{
lean_object* v_res_5347_; 
v_res_5347_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingDiseq(v_a_5333_, v_b_5334_, v_a_5335_, v_a_5336_, v_a_5337_, v_a_5338_, v_a_5339_, v_a_5340_, v_a_5341_, v_a_5342_, v_a_5343_, v_a_5344_, v_a_5345_);
lean_dec(v_a_5345_);
lean_dec_ref(v_a_5344_);
lean_dec(v_a_5343_);
lean_dec_ref(v_a_5342_);
lean_dec(v_a_5341_);
lean_dec_ref(v_a_5340_);
lean_dec(v_a_5339_);
lean_dec_ref(v_a_5338_);
lean_dec(v_a_5337_);
lean_dec(v_a_5336_);
lean_dec(v_a_5335_);
return v_res_5347_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewIntModuleDiseq(lean_object* v_a_5348_, lean_object* v_b_5349_, lean_object* v_a_5350_, lean_object* v_a_5351_, lean_object* v_a_5352_, lean_object* v_a_5353_, lean_object* v_a_5354_, lean_object* v_a_5355_, lean_object* v_a_5356_, lean_object* v_a_5357_, lean_object* v_a_5358_, lean_object* v_a_5359_, lean_object* v_a_5360_){
_start:
{
uint8_t v___x_5362_; lean_object* v___x_5363_; 
v___x_5362_ = 0;
lean_inc_ref(v_a_5348_);
v___x_5363_ = l_Lean_Meta_Grind_Arith_Linear_reify_x3f(v_a_5348_, v___x_5362_, v_a_5350_, v_a_5351_, v_a_5352_, v_a_5353_, v_a_5354_, v_a_5355_, v_a_5356_, v_a_5357_, v_a_5358_, v_a_5359_, v_a_5360_);
if (lean_obj_tag(v___x_5363_) == 0)
{
lean_object* v_a_5364_; lean_object* v___x_5366_; uint8_t v_isShared_5367_; uint8_t v_isSharedCheck_5397_; 
v_a_5364_ = lean_ctor_get(v___x_5363_, 0);
v_isSharedCheck_5397_ = !lean_is_exclusive(v___x_5363_);
if (v_isSharedCheck_5397_ == 0)
{
v___x_5366_ = v___x_5363_;
v_isShared_5367_ = v_isSharedCheck_5397_;
goto v_resetjp_5365_;
}
else
{
lean_inc(v_a_5364_);
lean_dec(v___x_5363_);
v___x_5366_ = lean_box(0);
v_isShared_5367_ = v_isSharedCheck_5397_;
goto v_resetjp_5365_;
}
v_resetjp_5365_:
{
if (lean_obj_tag(v_a_5364_) == 1)
{
lean_object* v_val_5368_; lean_object* v___x_5369_; 
lean_del_object(v___x_5366_);
v_val_5368_ = lean_ctor_get(v_a_5364_, 0);
lean_inc(v_val_5368_);
lean_dec_ref_known(v_a_5364_, 1);
lean_inc_ref(v_b_5349_);
v___x_5369_ = l_Lean_Meta_Grind_Arith_Linear_reify_x3f(v_b_5349_, v___x_5362_, v_a_5350_, v_a_5351_, v_a_5352_, v_a_5353_, v_a_5354_, v_a_5355_, v_a_5356_, v_a_5357_, v_a_5358_, v_a_5359_, v_a_5360_);
if (lean_obj_tag(v___x_5369_) == 0)
{
lean_object* v_a_5370_; lean_object* v___x_5372_; uint8_t v_isShared_5373_; uint8_t v_isSharedCheck_5384_; 
v_a_5370_ = lean_ctor_get(v___x_5369_, 0);
v_isSharedCheck_5384_ = !lean_is_exclusive(v___x_5369_);
if (v_isSharedCheck_5384_ == 0)
{
v___x_5372_ = v___x_5369_;
v_isShared_5373_ = v_isSharedCheck_5384_;
goto v_resetjp_5371_;
}
else
{
lean_inc(v_a_5370_);
lean_dec(v___x_5369_);
v___x_5372_ = lean_box(0);
v_isShared_5373_ = v_isSharedCheck_5384_;
goto v_resetjp_5371_;
}
v_resetjp_5371_:
{
if (lean_obj_tag(v_a_5370_) == 1)
{
lean_object* v_val_5374_; lean_object* v___x_5375_; lean_object* v___x_5376_; lean_object* v___x_5377_; lean_object* v___x_5378_; lean_object* v___x_5379_; 
lean_del_object(v___x_5372_);
v_val_5374_ = lean_ctor_get(v_a_5370_, 0);
lean_inc_n(v_val_5374_, 2);
lean_dec_ref_known(v_a_5370_, 1);
lean_inc(v_val_5368_);
v___x_5375_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_5375_, 0, v_val_5368_);
lean_ctor_set(v___x_5375_, 1, v_val_5374_);
v___x_5376_ = l_Lean_Grind_Linarith_Expr_norm(v___x_5375_);
v___x_5377_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_5377_, 0, v_a_5348_);
lean_ctor_set(v___x_5377_, 1, v_b_5349_);
lean_ctor_set(v___x_5377_, 2, v_val_5368_);
lean_ctor_set(v___x_5377_, 3, v_val_5374_);
v___x_5378_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5378_, 0, v___x_5376_);
lean_ctor_set(v___x_5378_, 1, v___x_5377_);
v___x_5379_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert(v___x_5378_, v_a_5350_, v_a_5351_, v_a_5352_, v_a_5353_, v_a_5354_, v_a_5355_, v_a_5356_, v_a_5357_, v_a_5358_, v_a_5359_, v_a_5360_);
return v___x_5379_;
}
else
{
lean_object* v___x_5380_; lean_object* v___x_5382_; 
lean_dec(v_a_5370_);
lean_dec(v_val_5368_);
lean_dec_ref(v_b_5349_);
lean_dec_ref(v_a_5348_);
v___x_5380_ = lean_box(0);
if (v_isShared_5373_ == 0)
{
lean_ctor_set(v___x_5372_, 0, v___x_5380_);
v___x_5382_ = v___x_5372_;
goto v_reusejp_5381_;
}
else
{
lean_object* v_reuseFailAlloc_5383_; 
v_reuseFailAlloc_5383_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5383_, 0, v___x_5380_);
v___x_5382_ = v_reuseFailAlloc_5383_;
goto v_reusejp_5381_;
}
v_reusejp_5381_:
{
return v___x_5382_;
}
}
}
}
else
{
lean_object* v_a_5385_; lean_object* v___x_5387_; uint8_t v_isShared_5388_; uint8_t v_isSharedCheck_5392_; 
lean_dec(v_val_5368_);
lean_dec_ref(v_b_5349_);
lean_dec_ref(v_a_5348_);
v_a_5385_ = lean_ctor_get(v___x_5369_, 0);
v_isSharedCheck_5392_ = !lean_is_exclusive(v___x_5369_);
if (v_isSharedCheck_5392_ == 0)
{
v___x_5387_ = v___x_5369_;
v_isShared_5388_ = v_isSharedCheck_5392_;
goto v_resetjp_5386_;
}
else
{
lean_inc(v_a_5385_);
lean_dec(v___x_5369_);
v___x_5387_ = lean_box(0);
v_isShared_5388_ = v_isSharedCheck_5392_;
goto v_resetjp_5386_;
}
v_resetjp_5386_:
{
lean_object* v___x_5390_; 
if (v_isShared_5388_ == 0)
{
v___x_5390_ = v___x_5387_;
goto v_reusejp_5389_;
}
else
{
lean_object* v_reuseFailAlloc_5391_; 
v_reuseFailAlloc_5391_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5391_, 0, v_a_5385_);
v___x_5390_ = v_reuseFailAlloc_5391_;
goto v_reusejp_5389_;
}
v_reusejp_5389_:
{
return v___x_5390_;
}
}
}
}
else
{
lean_object* v___x_5393_; lean_object* v___x_5395_; 
lean_dec(v_a_5364_);
lean_dec_ref(v_b_5349_);
lean_dec_ref(v_a_5348_);
v___x_5393_ = lean_box(0);
if (v_isShared_5367_ == 0)
{
lean_ctor_set(v___x_5366_, 0, v___x_5393_);
v___x_5395_ = v___x_5366_;
goto v_reusejp_5394_;
}
else
{
lean_object* v_reuseFailAlloc_5396_; 
v_reuseFailAlloc_5396_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5396_, 0, v___x_5393_);
v___x_5395_ = v_reuseFailAlloc_5396_;
goto v_reusejp_5394_;
}
v_reusejp_5394_:
{
return v___x_5395_;
}
}
}
}
else
{
lean_object* v_a_5398_; lean_object* v___x_5400_; uint8_t v_isShared_5401_; uint8_t v_isSharedCheck_5405_; 
lean_dec_ref(v_b_5349_);
lean_dec_ref(v_a_5348_);
v_a_5398_ = lean_ctor_get(v___x_5363_, 0);
v_isSharedCheck_5405_ = !lean_is_exclusive(v___x_5363_);
if (v_isSharedCheck_5405_ == 0)
{
v___x_5400_ = v___x_5363_;
v_isShared_5401_ = v_isSharedCheck_5405_;
goto v_resetjp_5399_;
}
else
{
lean_inc(v_a_5398_);
lean_dec(v___x_5363_);
v___x_5400_ = lean_box(0);
v_isShared_5401_ = v_isSharedCheck_5405_;
goto v_resetjp_5399_;
}
v_resetjp_5399_:
{
lean_object* v___x_5403_; 
if (v_isShared_5401_ == 0)
{
v___x_5403_ = v___x_5400_;
goto v_reusejp_5402_;
}
else
{
lean_object* v_reuseFailAlloc_5404_; 
v_reuseFailAlloc_5404_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5404_, 0, v_a_5398_);
v___x_5403_ = v_reuseFailAlloc_5404_;
goto v_reusejp_5402_;
}
v_reusejp_5402_:
{
return v___x_5403_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewIntModuleDiseq___boxed(lean_object* v_a_5406_, lean_object* v_b_5407_, lean_object* v_a_5408_, lean_object* v_a_5409_, lean_object* v_a_5410_, lean_object* v_a_5411_, lean_object* v_a_5412_, lean_object* v_a_5413_, lean_object* v_a_5414_, lean_object* v_a_5415_, lean_object* v_a_5416_, lean_object* v_a_5417_, lean_object* v_a_5418_, lean_object* v_a_5419_){
_start:
{
lean_object* v_res_5420_; 
v_res_5420_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewIntModuleDiseq(v_a_5406_, v_b_5407_, v_a_5408_, v_a_5409_, v_a_5410_, v_a_5411_, v_a_5412_, v_a_5413_, v_a_5414_, v_a_5415_, v_a_5416_, v_a_5417_, v_a_5418_);
lean_dec(v_a_5418_);
lean_dec_ref(v_a_5417_);
lean_dec(v_a_5416_);
lean_dec_ref(v_a_5415_);
lean_dec(v_a_5414_);
lean_dec_ref(v_a_5413_);
lean_dec(v_a_5412_);
lean_dec_ref(v_a_5411_);
lean_dec(v_a_5410_);
lean_dec(v_a_5409_);
lean_dec(v_a_5408_);
return v_res_5420_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewNatModuleDiseq(lean_object* v_a_5421_, lean_object* v_b_5422_, lean_object* v_a_5423_, lean_object* v_a_5424_, lean_object* v_a_5425_, lean_object* v_a_5426_, lean_object* v_a_5427_, lean_object* v_a_5428_, lean_object* v_a_5429_, lean_object* v_a_5430_, lean_object* v_a_5431_, lean_object* v_a_5432_, lean_object* v_a_5433_){
_start:
{
lean_object* v___x_5435_; 
v___x_5435_ = l_Lean_Meta_Grind_Arith_Linear_getNatStruct(v_a_5423_, v_a_5424_, v_a_5425_, v_a_5426_, v_a_5427_, v_a_5428_, v_a_5429_, v_a_5430_, v_a_5431_, v_a_5432_, v_a_5433_);
if (lean_obj_tag(v___x_5435_) == 0)
{
lean_object* v_a_5436_; lean_object* v_addRightCancelInst_x3f_5437_; 
v_a_5436_ = lean_ctor_get(v___x_5435_, 0);
lean_inc(v_a_5436_);
lean_dec_ref_known(v___x_5435_, 1);
v_addRightCancelInst_x3f_5437_ = lean_ctor_get(v_a_5436_, 11);
if (lean_obj_tag(v_addRightCancelInst_x3f_5437_) == 0)
{
lean_object* v___x_5438_; 
lean_dec(v_a_5436_);
v___x_5438_ = l_Lean_Meta_Grind_Arith_Linear_normNatModuleDiseq(v_a_5421_, v_b_5422_, v_a_5423_, v_a_5424_, v_a_5425_, v_a_5426_, v_a_5427_, v_a_5428_, v_a_5429_, v_a_5430_, v_a_5431_, v_a_5432_, v_a_5433_);
return v___x_5438_;
}
else
{
lean_object* v_id_5439_; lean_object* v_structId_5440_; lean_object* v___x_5441_; 
v_id_5439_ = lean_ctor_get(v_a_5436_, 0);
lean_inc(v_id_5439_);
v_structId_5440_ = lean_ctor_get(v_a_5436_, 1);
lean_inc(v_structId_5440_);
lean_dec(v_a_5436_);
lean_inc_ref(v_a_5421_);
v___x_5441_ = l_Lean_Meta_Grind_Arith_Linear_ofNatModule(v_a_5421_, v_a_5423_, v_a_5424_, v_a_5425_, v_a_5426_, v_a_5427_, v_a_5428_, v_a_5429_, v_a_5430_, v_a_5431_, v_a_5432_, v_a_5433_);
if (lean_obj_tag(v___x_5441_) == 0)
{
lean_object* v_a_5442_; lean_object* v_fst_5443_; lean_object* v___x_5445_; uint8_t v_isShared_5446_; uint8_t v_isSharedCheck_5511_; 
v_a_5442_ = lean_ctor_get(v___x_5441_, 0);
lean_inc(v_a_5442_);
lean_dec_ref_known(v___x_5441_, 1);
v_fst_5443_ = lean_ctor_get(v_a_5442_, 0);
v_isSharedCheck_5511_ = !lean_is_exclusive(v_a_5442_);
if (v_isSharedCheck_5511_ == 0)
{
lean_object* v_unused_5512_; 
v_unused_5512_ = lean_ctor_get(v_a_5442_, 1);
lean_dec(v_unused_5512_);
v___x_5445_ = v_a_5442_;
v_isShared_5446_ = v_isSharedCheck_5511_;
goto v_resetjp_5444_;
}
else
{
lean_inc(v_fst_5443_);
lean_dec(v_a_5442_);
v___x_5445_ = lean_box(0);
v_isShared_5446_ = v_isSharedCheck_5511_;
goto v_resetjp_5444_;
}
v_resetjp_5444_:
{
lean_object* v___x_5447_; 
lean_inc_ref(v_b_5422_);
v___x_5447_ = l_Lean_Meta_Grind_Arith_Linear_ofNatModule(v_b_5422_, v_a_5423_, v_a_5424_, v_a_5425_, v_a_5426_, v_a_5427_, v_a_5428_, v_a_5429_, v_a_5430_, v_a_5431_, v_a_5432_, v_a_5433_);
if (lean_obj_tag(v___x_5447_) == 0)
{
lean_object* v_a_5448_; lean_object* v_fst_5449_; lean_object* v___x_5451_; uint8_t v_isShared_5452_; uint8_t v_isSharedCheck_5501_; 
v_a_5448_ = lean_ctor_get(v___x_5447_, 0);
lean_inc(v_a_5448_);
lean_dec_ref_known(v___x_5447_, 1);
v_fst_5449_ = lean_ctor_get(v_a_5448_, 0);
v_isSharedCheck_5501_ = !lean_is_exclusive(v_a_5448_);
if (v_isSharedCheck_5501_ == 0)
{
lean_object* v_unused_5502_; 
v_unused_5502_ = lean_ctor_get(v_a_5448_, 1);
lean_dec(v_unused_5502_);
v___x_5451_ = v_a_5448_;
v_isShared_5452_ = v_isSharedCheck_5501_;
goto v_resetjp_5450_;
}
else
{
lean_inc(v_fst_5449_);
lean_dec(v_a_5448_);
v___x_5451_ = lean_box(0);
v_isShared_5452_ = v_isSharedCheck_5501_;
goto v_resetjp_5450_;
}
v_resetjp_5450_:
{
uint8_t v___x_5453_; lean_object* v___x_5454_; 
v___x_5453_ = 0;
v___x_5454_ = l_Lean_Meta_Grind_Arith_Linear_reify_x3f(v_fst_5443_, v___x_5453_, v_structId_5440_, v_a_5424_, v_a_5425_, v_a_5426_, v_a_5427_, v_a_5428_, v_a_5429_, v_a_5430_, v_a_5431_, v_a_5432_, v_a_5433_);
if (lean_obj_tag(v___x_5454_) == 0)
{
lean_object* v_a_5455_; lean_object* v___x_5457_; uint8_t v_isShared_5458_; uint8_t v_isSharedCheck_5492_; 
v_a_5455_ = lean_ctor_get(v___x_5454_, 0);
v_isSharedCheck_5492_ = !lean_is_exclusive(v___x_5454_);
if (v_isSharedCheck_5492_ == 0)
{
v___x_5457_ = v___x_5454_;
v_isShared_5458_ = v_isSharedCheck_5492_;
goto v_resetjp_5456_;
}
else
{
lean_inc(v_a_5455_);
lean_dec(v___x_5454_);
v___x_5457_ = lean_box(0);
v_isShared_5458_ = v_isSharedCheck_5492_;
goto v_resetjp_5456_;
}
v_resetjp_5456_:
{
if (lean_obj_tag(v_a_5455_) == 1)
{
lean_object* v_val_5459_; lean_object* v___x_5460_; 
lean_del_object(v___x_5457_);
v_val_5459_ = lean_ctor_get(v_a_5455_, 0);
lean_inc(v_val_5459_);
lean_dec_ref_known(v_a_5455_, 1);
v___x_5460_ = l_Lean_Meta_Grind_Arith_Linear_reify_x3f(v_fst_5449_, v___x_5453_, v_structId_5440_, v_a_5424_, v_a_5425_, v_a_5426_, v_a_5427_, v_a_5428_, v_a_5429_, v_a_5430_, v_a_5431_, v_a_5432_, v_a_5433_);
if (lean_obj_tag(v___x_5460_) == 0)
{
lean_object* v_a_5461_; lean_object* v___x_5463_; uint8_t v_isShared_5464_; uint8_t v_isSharedCheck_5479_; 
v_a_5461_ = lean_ctor_get(v___x_5460_, 0);
v_isSharedCheck_5479_ = !lean_is_exclusive(v___x_5460_);
if (v_isSharedCheck_5479_ == 0)
{
v___x_5463_ = v___x_5460_;
v_isShared_5464_ = v_isSharedCheck_5479_;
goto v_resetjp_5462_;
}
else
{
lean_inc(v_a_5461_);
lean_dec(v___x_5460_);
v___x_5463_ = lean_box(0);
v_isShared_5464_ = v_isSharedCheck_5479_;
goto v_resetjp_5462_;
}
v_resetjp_5462_:
{
if (lean_obj_tag(v_a_5461_) == 1)
{
lean_object* v_val_5465_; lean_object* v___x_5467_; 
lean_del_object(v___x_5463_);
v_val_5465_ = lean_ctor_get(v_a_5461_, 0);
lean_inc_n(v_val_5465_, 2);
lean_dec_ref_known(v_a_5461_, 1);
lean_inc(v_val_5459_);
if (v_isShared_5452_ == 0)
{
lean_ctor_set_tag(v___x_5451_, 3);
lean_ctor_set(v___x_5451_, 1, v_val_5465_);
lean_ctor_set(v___x_5451_, 0, v_val_5459_);
v___x_5467_ = v___x_5451_;
goto v_reusejp_5466_;
}
else
{
lean_object* v_reuseFailAlloc_5474_; 
v_reuseFailAlloc_5474_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5474_, 0, v_val_5459_);
lean_ctor_set(v_reuseFailAlloc_5474_, 1, v_val_5465_);
v___x_5467_ = v_reuseFailAlloc_5474_;
goto v_reusejp_5466_;
}
v_reusejp_5466_:
{
lean_object* v___x_5468_; lean_object* v___x_5469_; lean_object* v___x_5471_; 
v___x_5468_ = l_Lean_Grind_Linarith_Expr_norm(v___x_5467_);
v___x_5469_ = lean_alloc_ctor(2, 5, 0);
lean_ctor_set(v___x_5469_, 0, v_a_5421_);
lean_ctor_set(v___x_5469_, 1, v_b_5422_);
lean_ctor_set(v___x_5469_, 2, v_id_5439_);
lean_ctor_set(v___x_5469_, 3, v_val_5459_);
lean_ctor_set(v___x_5469_, 4, v_val_5465_);
if (v_isShared_5446_ == 0)
{
lean_ctor_set(v___x_5445_, 1, v___x_5469_);
lean_ctor_set(v___x_5445_, 0, v___x_5468_);
v___x_5471_ = v___x_5445_;
goto v_reusejp_5470_;
}
else
{
lean_object* v_reuseFailAlloc_5473_; 
v_reuseFailAlloc_5473_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5473_, 0, v___x_5468_);
lean_ctor_set(v_reuseFailAlloc_5473_, 1, v___x_5469_);
v___x_5471_ = v_reuseFailAlloc_5473_;
goto v_reusejp_5470_;
}
v_reusejp_5470_:
{
lean_object* v___x_5472_; 
v___x_5472_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_DiseqCnstr_assert(v___x_5471_, v_structId_5440_, v_a_5424_, v_a_5425_, v_a_5426_, v_a_5427_, v_a_5428_, v_a_5429_, v_a_5430_, v_a_5431_, v_a_5432_, v_a_5433_);
lean_dec(v_structId_5440_);
return v___x_5472_;
}
}
}
else
{
lean_object* v___x_5475_; lean_object* v___x_5477_; 
lean_dec(v_a_5461_);
lean_dec(v_val_5459_);
lean_del_object(v___x_5451_);
lean_del_object(v___x_5445_);
lean_dec(v_structId_5440_);
lean_dec(v_id_5439_);
lean_dec_ref(v_b_5422_);
lean_dec_ref(v_a_5421_);
v___x_5475_ = lean_box(0);
if (v_isShared_5464_ == 0)
{
lean_ctor_set(v___x_5463_, 0, v___x_5475_);
v___x_5477_ = v___x_5463_;
goto v_reusejp_5476_;
}
else
{
lean_object* v_reuseFailAlloc_5478_; 
v_reuseFailAlloc_5478_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5478_, 0, v___x_5475_);
v___x_5477_ = v_reuseFailAlloc_5478_;
goto v_reusejp_5476_;
}
v_reusejp_5476_:
{
return v___x_5477_;
}
}
}
}
else
{
lean_object* v_a_5480_; lean_object* v___x_5482_; uint8_t v_isShared_5483_; uint8_t v_isSharedCheck_5487_; 
lean_dec(v_val_5459_);
lean_del_object(v___x_5451_);
lean_del_object(v___x_5445_);
lean_dec(v_structId_5440_);
lean_dec(v_id_5439_);
lean_dec_ref(v_b_5422_);
lean_dec_ref(v_a_5421_);
v_a_5480_ = lean_ctor_get(v___x_5460_, 0);
v_isSharedCheck_5487_ = !lean_is_exclusive(v___x_5460_);
if (v_isSharedCheck_5487_ == 0)
{
v___x_5482_ = v___x_5460_;
v_isShared_5483_ = v_isSharedCheck_5487_;
goto v_resetjp_5481_;
}
else
{
lean_inc(v_a_5480_);
lean_dec(v___x_5460_);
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
else
{
lean_object* v___x_5488_; lean_object* v___x_5490_; 
lean_dec(v_a_5455_);
lean_del_object(v___x_5451_);
lean_dec(v_fst_5449_);
lean_del_object(v___x_5445_);
lean_dec(v_structId_5440_);
lean_dec(v_id_5439_);
lean_dec_ref(v_b_5422_);
lean_dec_ref(v_a_5421_);
v___x_5488_ = lean_box(0);
if (v_isShared_5458_ == 0)
{
lean_ctor_set(v___x_5457_, 0, v___x_5488_);
v___x_5490_ = v___x_5457_;
goto v_reusejp_5489_;
}
else
{
lean_object* v_reuseFailAlloc_5491_; 
v_reuseFailAlloc_5491_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5491_, 0, v___x_5488_);
v___x_5490_ = v_reuseFailAlloc_5491_;
goto v_reusejp_5489_;
}
v_reusejp_5489_:
{
return v___x_5490_;
}
}
}
}
else
{
lean_object* v_a_5493_; lean_object* v___x_5495_; uint8_t v_isShared_5496_; uint8_t v_isSharedCheck_5500_; 
lean_del_object(v___x_5451_);
lean_dec(v_fst_5449_);
lean_del_object(v___x_5445_);
lean_dec(v_structId_5440_);
lean_dec(v_id_5439_);
lean_dec_ref(v_b_5422_);
lean_dec_ref(v_a_5421_);
v_a_5493_ = lean_ctor_get(v___x_5454_, 0);
v_isSharedCheck_5500_ = !lean_is_exclusive(v___x_5454_);
if (v_isSharedCheck_5500_ == 0)
{
v___x_5495_ = v___x_5454_;
v_isShared_5496_ = v_isSharedCheck_5500_;
goto v_resetjp_5494_;
}
else
{
lean_inc(v_a_5493_);
lean_dec(v___x_5454_);
v___x_5495_ = lean_box(0);
v_isShared_5496_ = v_isSharedCheck_5500_;
goto v_resetjp_5494_;
}
v_resetjp_5494_:
{
lean_object* v___x_5498_; 
if (v_isShared_5496_ == 0)
{
v___x_5498_ = v___x_5495_;
goto v_reusejp_5497_;
}
else
{
lean_object* v_reuseFailAlloc_5499_; 
v_reuseFailAlloc_5499_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5499_, 0, v_a_5493_);
v___x_5498_ = v_reuseFailAlloc_5499_;
goto v_reusejp_5497_;
}
v_reusejp_5497_:
{
return v___x_5498_;
}
}
}
}
}
else
{
lean_object* v_a_5503_; lean_object* v___x_5505_; uint8_t v_isShared_5506_; uint8_t v_isSharedCheck_5510_; 
lean_del_object(v___x_5445_);
lean_dec(v_fst_5443_);
lean_dec(v_structId_5440_);
lean_dec(v_id_5439_);
lean_dec_ref(v_b_5422_);
lean_dec_ref(v_a_5421_);
v_a_5503_ = lean_ctor_get(v___x_5447_, 0);
v_isSharedCheck_5510_ = !lean_is_exclusive(v___x_5447_);
if (v_isSharedCheck_5510_ == 0)
{
v___x_5505_ = v___x_5447_;
v_isShared_5506_ = v_isSharedCheck_5510_;
goto v_resetjp_5504_;
}
else
{
lean_inc(v_a_5503_);
lean_dec(v___x_5447_);
v___x_5505_ = lean_box(0);
v_isShared_5506_ = v_isSharedCheck_5510_;
goto v_resetjp_5504_;
}
v_resetjp_5504_:
{
lean_object* v___x_5508_; 
if (v_isShared_5506_ == 0)
{
v___x_5508_ = v___x_5505_;
goto v_reusejp_5507_;
}
else
{
lean_object* v_reuseFailAlloc_5509_; 
v_reuseFailAlloc_5509_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5509_, 0, v_a_5503_);
v___x_5508_ = v_reuseFailAlloc_5509_;
goto v_reusejp_5507_;
}
v_reusejp_5507_:
{
return v___x_5508_;
}
}
}
}
}
else
{
lean_object* v_a_5513_; lean_object* v___x_5515_; uint8_t v_isShared_5516_; uint8_t v_isSharedCheck_5520_; 
lean_dec(v_structId_5440_);
lean_dec(v_id_5439_);
lean_dec_ref(v_b_5422_);
lean_dec_ref(v_a_5421_);
v_a_5513_ = lean_ctor_get(v___x_5441_, 0);
v_isSharedCheck_5520_ = !lean_is_exclusive(v___x_5441_);
if (v_isSharedCheck_5520_ == 0)
{
v___x_5515_ = v___x_5441_;
v_isShared_5516_ = v_isSharedCheck_5520_;
goto v_resetjp_5514_;
}
else
{
lean_inc(v_a_5513_);
lean_dec(v___x_5441_);
v___x_5515_ = lean_box(0);
v_isShared_5516_ = v_isSharedCheck_5520_;
goto v_resetjp_5514_;
}
v_resetjp_5514_:
{
lean_object* v___x_5518_; 
if (v_isShared_5516_ == 0)
{
v___x_5518_ = v___x_5515_;
goto v_reusejp_5517_;
}
else
{
lean_object* v_reuseFailAlloc_5519_; 
v_reuseFailAlloc_5519_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5519_, 0, v_a_5513_);
v___x_5518_ = v_reuseFailAlloc_5519_;
goto v_reusejp_5517_;
}
v_reusejp_5517_:
{
return v___x_5518_;
}
}
}
}
}
else
{
lean_object* v_a_5521_; lean_object* v___x_5523_; uint8_t v_isShared_5524_; uint8_t v_isSharedCheck_5528_; 
lean_dec_ref(v_b_5422_);
lean_dec_ref(v_a_5421_);
v_a_5521_ = lean_ctor_get(v___x_5435_, 0);
v_isSharedCheck_5528_ = !lean_is_exclusive(v___x_5435_);
if (v_isSharedCheck_5528_ == 0)
{
v___x_5523_ = v___x_5435_;
v_isShared_5524_ = v_isSharedCheck_5528_;
goto v_resetjp_5522_;
}
else
{
lean_inc(v_a_5521_);
lean_dec(v___x_5435_);
v___x_5523_ = lean_box(0);
v_isShared_5524_ = v_isSharedCheck_5528_;
goto v_resetjp_5522_;
}
v_resetjp_5522_:
{
lean_object* v___x_5526_; 
if (v_isShared_5524_ == 0)
{
v___x_5526_ = v___x_5523_;
goto v_reusejp_5525_;
}
else
{
lean_object* v_reuseFailAlloc_5527_; 
v_reuseFailAlloc_5527_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5527_, 0, v_a_5521_);
v___x_5526_ = v_reuseFailAlloc_5527_;
goto v_reusejp_5525_;
}
v_reusejp_5525_:
{
return v___x_5526_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewNatModuleDiseq___boxed(lean_object* v_a_5529_, lean_object* v_b_5530_, lean_object* v_a_5531_, lean_object* v_a_5532_, lean_object* v_a_5533_, lean_object* v_a_5534_, lean_object* v_a_5535_, lean_object* v_a_5536_, lean_object* v_a_5537_, lean_object* v_a_5538_, lean_object* v_a_5539_, lean_object* v_a_5540_, lean_object* v_a_5541_, lean_object* v_a_5542_){
_start:
{
lean_object* v_res_5543_; 
v_res_5543_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewNatModuleDiseq(v_a_5529_, v_b_5530_, v_a_5531_, v_a_5532_, v_a_5533_, v_a_5534_, v_a_5535_, v_a_5536_, v_a_5537_, v_a_5538_, v_a_5539_, v_a_5540_, v_a_5541_);
lean_dec(v_a_5541_);
lean_dec_ref(v_a_5540_);
lean_dec(v_a_5539_);
lean_dec_ref(v_a_5538_);
lean_dec(v_a_5537_);
lean_dec_ref(v_a_5536_);
lean_dec(v_a_5535_);
lean_dec_ref(v_a_5534_);
lean_dec(v_a_5533_);
lean_dec(v_a_5532_);
lean_dec(v_a_5531_);
return v_res_5543_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_processNewDiseq(lean_object* v_a_5544_, lean_object* v_b_5545_, lean_object* v_a_5546_, lean_object* v_a_5547_, lean_object* v_a_5548_, lean_object* v_a_5549_, lean_object* v_a_5550_, lean_object* v_a_5551_, lean_object* v_a_5552_, lean_object* v_a_5553_, lean_object* v_a_5554_, lean_object* v_a_5555_){
_start:
{
lean_object* v___x_5557_; 
v___x_5557_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_inSameStruct_x3f___redArg(v_a_5544_, v_b_5545_, v_a_5546_, v_a_5554_);
if (lean_obj_tag(v___x_5557_) == 0)
{
lean_object* v_a_5558_; 
v_a_5558_ = lean_ctor_get(v___x_5557_, 0);
lean_inc(v_a_5558_);
lean_dec_ref_known(v___x_5557_, 1);
if (lean_obj_tag(v_a_5558_) == 1)
{
lean_object* v_val_5559_; lean_object* v___x_5560_; 
v_val_5559_ = lean_ctor_get(v_a_5558_, 0);
lean_inc(v_val_5559_);
lean_dec_ref_known(v_a_5558_, 1);
v___x_5560_ = l_Lean_Meta_Grind_Arith_Linear_isCommRing(v_val_5559_, v_a_5546_, v_a_5547_, v_a_5548_, v_a_5549_, v_a_5550_, v_a_5551_, v_a_5552_, v_a_5553_, v_a_5554_, v_a_5555_);
if (lean_obj_tag(v___x_5560_) == 0)
{
lean_object* v_a_5561_; uint8_t v___x_5562_; 
v_a_5561_ = lean_ctor_get(v___x_5560_, 0);
lean_inc(v_a_5561_);
lean_dec_ref_known(v___x_5560_, 1);
v___x_5562_ = lean_unbox(v_a_5561_);
lean_dec(v_a_5561_);
if (v___x_5562_ == 0)
{
lean_object* v___x_5563_; 
v___x_5563_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewIntModuleDiseq(v_a_5544_, v_b_5545_, v_val_5559_, v_a_5546_, v_a_5547_, v_a_5548_, v_a_5549_, v_a_5550_, v_a_5551_, v_a_5552_, v_a_5553_, v_a_5554_, v_a_5555_);
lean_dec(v_val_5559_);
return v___x_5563_;
}
else
{
lean_object* v___x_5564_; 
v___x_5564_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewCommRingDiseq(v_a_5544_, v_b_5545_, v_val_5559_, v_a_5546_, v_a_5547_, v_a_5548_, v_a_5549_, v_a_5550_, v_a_5551_, v_a_5552_, v_a_5553_, v_a_5554_, v_a_5555_);
lean_dec(v_val_5559_);
return v___x_5564_;
}
}
else
{
lean_object* v_a_5565_; lean_object* v___x_5567_; uint8_t v_isShared_5568_; uint8_t v_isSharedCheck_5572_; 
lean_dec(v_val_5559_);
lean_dec_ref(v_b_5545_);
lean_dec_ref(v_a_5544_);
v_a_5565_ = lean_ctor_get(v___x_5560_, 0);
v_isSharedCheck_5572_ = !lean_is_exclusive(v___x_5560_);
if (v_isSharedCheck_5572_ == 0)
{
v___x_5567_ = v___x_5560_;
v_isShared_5568_ = v_isSharedCheck_5572_;
goto v_resetjp_5566_;
}
else
{
lean_inc(v_a_5565_);
lean_dec(v___x_5560_);
v___x_5567_ = lean_box(0);
v_isShared_5568_ = v_isSharedCheck_5572_;
goto v_resetjp_5566_;
}
v_resetjp_5566_:
{
lean_object* v___x_5570_; 
if (v_isShared_5568_ == 0)
{
v___x_5570_ = v___x_5567_;
goto v_reusejp_5569_;
}
else
{
lean_object* v_reuseFailAlloc_5571_; 
v_reuseFailAlloc_5571_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5571_, 0, v_a_5565_);
v___x_5570_ = v_reuseFailAlloc_5571_;
goto v_reusejp_5569_;
}
v_reusejp_5569_:
{
return v___x_5570_;
}
}
}
}
else
{
lean_object* v___x_5573_; 
lean_dec(v_a_5558_);
v___x_5573_ = l_Lean_Meta_Grind_Arith_Linear_inSameNatStruct_x3f___redArg(v_a_5544_, v_b_5545_, v_a_5546_, v_a_5554_);
if (lean_obj_tag(v___x_5573_) == 0)
{
lean_object* v_a_5574_; lean_object* v___x_5576_; uint8_t v_isShared_5577_; uint8_t v_isSharedCheck_5584_; 
v_a_5574_ = lean_ctor_get(v___x_5573_, 0);
v_isSharedCheck_5584_ = !lean_is_exclusive(v___x_5573_);
if (v_isSharedCheck_5584_ == 0)
{
v___x_5576_ = v___x_5573_;
v_isShared_5577_ = v_isSharedCheck_5584_;
goto v_resetjp_5575_;
}
else
{
lean_inc(v_a_5574_);
lean_dec(v___x_5573_);
v___x_5576_ = lean_box(0);
v_isShared_5577_ = v_isSharedCheck_5584_;
goto v_resetjp_5575_;
}
v_resetjp_5575_:
{
if (lean_obj_tag(v_a_5574_) == 1)
{
lean_object* v_val_5578_; lean_object* v___x_5579_; 
lean_del_object(v___x_5576_);
v_val_5578_ = lean_ctor_get(v_a_5574_, 0);
lean_inc(v_val_5578_);
lean_dec_ref_known(v_a_5574_, 1);
v___x_5579_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq_0__Lean_Meta_Grind_Arith_Linear_processNewNatModuleDiseq(v_a_5544_, v_b_5545_, v_val_5578_, v_a_5546_, v_a_5547_, v_a_5548_, v_a_5549_, v_a_5550_, v_a_5551_, v_a_5552_, v_a_5553_, v_a_5554_, v_a_5555_);
lean_dec(v_val_5578_);
return v___x_5579_;
}
else
{
lean_object* v___x_5580_; lean_object* v___x_5582_; 
lean_dec(v_a_5574_);
lean_dec_ref(v_b_5545_);
lean_dec_ref(v_a_5544_);
v___x_5580_ = lean_box(0);
if (v_isShared_5577_ == 0)
{
lean_ctor_set(v___x_5576_, 0, v___x_5580_);
v___x_5582_ = v___x_5576_;
goto v_reusejp_5581_;
}
else
{
lean_object* v_reuseFailAlloc_5583_; 
v_reuseFailAlloc_5583_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5583_, 0, v___x_5580_);
v___x_5582_ = v_reuseFailAlloc_5583_;
goto v_reusejp_5581_;
}
v_reusejp_5581_:
{
return v___x_5582_;
}
}
}
}
else
{
lean_object* v_a_5585_; lean_object* v___x_5587_; uint8_t v_isShared_5588_; uint8_t v_isSharedCheck_5592_; 
lean_dec_ref(v_b_5545_);
lean_dec_ref(v_a_5544_);
v_a_5585_ = lean_ctor_get(v___x_5573_, 0);
v_isSharedCheck_5592_ = !lean_is_exclusive(v___x_5573_);
if (v_isSharedCheck_5592_ == 0)
{
v___x_5587_ = v___x_5573_;
v_isShared_5588_ = v_isSharedCheck_5592_;
goto v_resetjp_5586_;
}
else
{
lean_inc(v_a_5585_);
lean_dec(v___x_5573_);
v___x_5587_ = lean_box(0);
v_isShared_5588_ = v_isSharedCheck_5592_;
goto v_resetjp_5586_;
}
v_resetjp_5586_:
{
lean_object* v___x_5590_; 
if (v_isShared_5588_ == 0)
{
v___x_5590_ = v___x_5587_;
goto v_reusejp_5589_;
}
else
{
lean_object* v_reuseFailAlloc_5591_; 
v_reuseFailAlloc_5591_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5591_, 0, v_a_5585_);
v___x_5590_ = v_reuseFailAlloc_5591_;
goto v_reusejp_5589_;
}
v_reusejp_5589_:
{
return v___x_5590_;
}
}
}
}
}
else
{
lean_object* v_a_5593_; lean_object* v___x_5595_; uint8_t v_isShared_5596_; uint8_t v_isSharedCheck_5600_; 
lean_dec_ref(v_b_5545_);
lean_dec_ref(v_a_5544_);
v_a_5593_ = lean_ctor_get(v___x_5557_, 0);
v_isSharedCheck_5600_ = !lean_is_exclusive(v___x_5557_);
if (v_isSharedCheck_5600_ == 0)
{
v___x_5595_ = v___x_5557_;
v_isShared_5596_ = v_isSharedCheck_5600_;
goto v_resetjp_5594_;
}
else
{
lean_inc(v_a_5593_);
lean_dec(v___x_5557_);
v___x_5595_ = lean_box(0);
v_isShared_5596_ = v_isSharedCheck_5600_;
goto v_resetjp_5594_;
}
v_resetjp_5594_:
{
lean_object* v___x_5598_; 
if (v_isShared_5596_ == 0)
{
v___x_5598_ = v___x_5595_;
goto v_reusejp_5597_;
}
else
{
lean_object* v_reuseFailAlloc_5599_; 
v_reuseFailAlloc_5599_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5599_, 0, v_a_5593_);
v___x_5598_ = v_reuseFailAlloc_5599_;
goto v_reusejp_5597_;
}
v_reusejp_5597_:
{
return v___x_5598_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_processNewDiseq___boxed(lean_object* v_a_5601_, lean_object* v_b_5602_, lean_object* v_a_5603_, lean_object* v_a_5604_, lean_object* v_a_5605_, lean_object* v_a_5606_, lean_object* v_a_5607_, lean_object* v_a_5608_, lean_object* v_a_5609_, lean_object* v_a_5610_, lean_object* v_a_5611_, lean_object* v_a_5612_, lean_object* v_a_5613_){
_start:
{
lean_object* v_res_5614_; 
v_res_5614_ = l_Lean_Meta_Grind_Arith_Linear_processNewDiseq(v_a_5601_, v_b_5602_, v_a_5603_, v_a_5604_, v_a_5605_, v_a_5606_, v_a_5607_, v_a_5608_, v_a_5609_, v_a_5610_, v_a_5611_, v_a_5612_);
lean_dec(v_a_5612_);
lean_dec_ref(v_a_5611_);
lean_dec(v_a_5610_);
lean_dec_ref(v_a_5609_);
lean_dec(v_a_5608_);
lean_dec_ref(v_a_5607_);
lean_dec(v_a_5606_);
lean_dec_ref(v_a_5605_);
lean_dec(v_a_5604_);
lean_dec(v_a_5603_);
return v_res_5614_;
}
}
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Arith_Linear_LinearM(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Arith_CommRing_Reify(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Arith_Linear_Den(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Arith_Linear_Reify(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Arith_Linear_IneqCnstr(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Arith_Linear_Proof(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Tactic_Grind_Arith_Linear_LinearM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_Arith_CommRing_Reify(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_Arith_Linear_Den(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_Arith_Linear_Reify(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_Arith_Linear_IneqCnstr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_Arith_Linear_Proof(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Tactic_Grind_Arith_Linear_LinearM(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Grind_Arith_CommRing_Reify(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Grind_Arith_Linear_Den(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Grind_Arith_Linear_Reify(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Grind_Arith_Linear_IneqCnstr(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Grind_Arith_Linear_Proof(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Tactic_Grind_Arith_Linear_LinearM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Grind_Arith_CommRing_Reify(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Grind_Arith_Linear_Den(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Grind_Arith_Linear_Reify(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Grind_Arith_Linear_IneqCnstr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Grind_Arith_Linear_Proof(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Tactic_Grind_Arith_Linear_PropagateEq(builtin);
}
#ifdef __cplusplus
}
#endif
